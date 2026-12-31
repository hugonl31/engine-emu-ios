#include "game.hpp"
// glows 10915
Value f110(Value q2_8417, Value soft9_8406) { 
Value f4_8418 = get(q2_8417, NM(27), SITE(793));
return ({ const bool t1128 = (!equal(Value(kindOf(f4_8418)), TX(112)) && !!truthy(f4_8418)); !t1128 ? Value(t1128) : ({ const Value t1127 = get(f4_8418, NM(240), SITE(794)); truthy(t1127) ? t1127 : ({ const Value t1125 = soft9_8406; ({ const Value t1126[] = {f4_8418}; invoke(t1125, NM(58), SITE(795), t1126, uint32_t(1)); }); }); }); });
}
Value w110(const Call& c) { (void)c; const Value soft9_8406 = c.fn->held_()[0]; return Value(f110(c[0], soft9_8406)); }
// run9 20427
double f327(Value h4_10253, Value V5_10249, Value R5_10175) { 
return Jmax(900.0, ({ double t5028 = (1.5 * std::fabs((num(h4_10253) - num(V5_10249)))); (t5028 / ((num(get(R5_10175, NM(251), SITE(3205))) / 100.0) * 0.7)); }));
}
// function 20360
Value w400(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_10544 = c.fn->held_()[1]; Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_10545 = element(JOURNEYS_10109->v, f397(j_10544, JOURNEYS_10109, seed2_10105)); Value raw_10546 = ({ const Value t5349 = list6_10545; ({ const Value t5350[] = {Value(function(w401, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_10105), 0), j_10544}, 2))}; invoke(t5349, NM(16), SITE(3423), t5350, uint32_t(1)); }); }); Value sum5_10547 = ({ const Value t5351 = raw_10546; ({ const Value t5352[] = {Value(function(w402, "", 2, {}, 2))}; invoke(t5351, NM(470), SITE(3424), t5352, uint32_t(1)); }); }); Value out10_10548 = Value(array());
Box* s2_10549 = box(Value((num(j_10544) * G.J2_803)));
(void)({ const Value t5353 = list6_10545; ({ const Value t5354[] = {Value(function(w403, "", 2, {raw_10546, sum5_10547, out10_10548, Value(reinterpret_cast<uint64_t>(s2_10549), 0), j_10544}, 2))}; invoke(t5353, NM(21), SITE(3425), t5354, uint32_t(1)); }); });
(void)({ Value t5358 = element(out10_10548, (num(lengthOf(out10_10548, SITE(3428))) - 1.0)); ({ const double t5357 = ({ double t5356 = ({ Value t5355 = add(j_10544, Value(1.0)); (num(t5355) * G.J2_803); }); (t5356 - num(get(element(out10_10548, (num(lengthOf(out10_10548, SITE(3426))) - 1.0)), NM(129), SITE(3427)))); }); set(t5358, NM(192), Value(t5357), SITE(3429)); t5357; }); });
return out10_10548;
}
// function 20406
Value w430(const Call& c) { (void)c;   const Value q2_10614 = c.fn->held_()[0];  Value o_10615 = c[0]; 
return Value((({ double t5447 = ({ Value t5446 = get(q2_10614, NM(129), SITE(3491)); (num(t5446) - num(get(o_10615, NM(129), SITE(3492)))); }); (t5447 - num(get(o_10615, NM(192), SITE(3493)))); }) > 120000.0));
}
// blind 20883
Value f450(Value s2_10687, Box* find2_10146, Box* here3_10145, Box* journeys9_10115, Box* JOURNEYS_10109, Box* seed2_10105, Box* N8_10123, Box* chapters_10117, Box* build9_10141) { Globals& G = *now_; 
Value c2_10688 = f436(s2_10687, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141); double k_10689 = std::floor(((num(s2_10687) - num(get(c2_10688, NM(129), SITE(3614)))) / 20.0)); Value m3_10690 = ({ const Value t5549 = c2_10688; Value t5548 = get(t5549, NM(430), SITE(3615)); if (!truthy(t5548)) { t5548 = construct(global(NM(423), SITE(3617)), nullptr, uint32_t(0)); set(t5549, NM(430), t5548, SITE(3616)); } t5548; });
Value v_10691 = ({ const Value t5550 = m3_10690; ({ const Value t5551[] = {Value(k_10689)}; invoke(t5550, NM(197), SITE(3618), t5551, uint32_t(1)); }); });
if (({ Value t5552 = v_10691; equal(t5552, ({ 0.0; undefined; })); })) {
{
Value x_10692 = ({ const Value t5553[] = {Value(((k_10689 * 20.0) + 10.0)), Value(0.0), get(c2_10688, NM(192), SITE(3619))}; call(G.clamp4_256, undefined, t5553, uint32_t(3)); });
(void)({ const Value t5554 = m3_10690; ({ const Value t5555[] = {Value(k_10689), (v_10691 = Value(((std::fabs(num(element(({ const Value t5556 = c2_10688; ({ const Value t5557[] = {x_10692}; invoke(t5556, NM(465), SITE(3620), t5557, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5558 = c2_10688; ({ const Value t5559[] = {x_10692}; invoke(t5558, NM(455), SITE(3621), t5559, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5554, NM(200), SITE(3622), t5555, uint32_t(2)); }); });
}
}
return v_10691;
}
Value w450(const Call& c) { (void)c; Box* find2_10146 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_10145 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_10115 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_10109 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_10105 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_10123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_10117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_10141 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f450(c[0], find2_10146, here3_10145, journeys9_10115, JOURNEYS_10109, seed2_10105, N8_10123, chapters_10117, build9_10141)); }
// card4 21467
Value f504(Value n3_11048, double x_11049, Value y_11050, double z_11051, double w_11052, double h4_11053, Value put7_10939, Value uv_10946) { 
(void)({ Value t5934 = listed({listed({Value((x_11049 - w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)})}); f495(n3_11048, t5934, listed({f503((-1.0), 0.72), f503((-1.0), 0.78)}), 6.0, MISSING, put7_10939, uv_10946); });
(void)({ Value t5935 = listed({listed({Value((x_11049 + w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), Value((num(y_11050) - h4_11053)), Value(z_11051)}), listed({Value((x_11049 - w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)}), listed({Value((x_11049 + w_11052)), add(y_11050, Value(h4_11053)), Value(z_11051)})}); f495(n3_11048, t5935, listed({f503(1.0, 0.72), f503(1.0, 0.78)}), 6.0, MISSING, put7_10939, uv_10946); });
return undefined;
}
// make6 22523
Value f530(Value at15_11272, Value d_11263, Value p_11264, Value foot8_11265, double s2_11266, Value gloss_11268, Value key7_11269) { Globals& G = *now_; 
Value q2_11273 = null;
{ try {
(void)(q2_11273 = f533(d_11263, p_11264, foot8_11265, s2_11266, gloss_11268));
}
 catch (Thrown& t6276) { (void)t6276; 
(void)(q2_11273 = null);
} }
if (truthy(q2_11273)) {
{
(void)({ Value t6279 = q2_11273; ({ const Value t6278 = (truthy(at15_11272) ? ({ const Value t6277 = global(NM(576), SITE(4027)); invoke(t6277, NM(577), SITE(4028), nullptr, uint32_t(0)); }) : Value(0.0)); set(t6279, NM(54), t6278, SITE(4029)); t6278; }); });
(void)({ Value t6281 = q2_11273; ({ const double t6280 = (truthy(at15_11272) ? 0.0 : 1.0); set(t6281, NM(132), Value(t6280), SITE(4030)); t6280; }); });
}
}
(void)({ const Value t6282 = G.kept3_896; ({ const Value t6283[] = {key7_11269, q2_11273}; invoke(t6282, NM(200), SITE(4031), t6283, uint32_t(2)); }); });
(void)call(G.room_899, undefined, nullptr, uint32_t(0));
return q2_11273;
}
Value w530(const Call& c) { (void)c; const Value d_11263 = c.fn->held_()[0]; const Value p_11264 = c.fn->held_()[1]; const Value foot8_11265 = c.fn->held_()[2]; const double s2_11266 = num(c.fn->held_()[3]); const Value gloss_11268 = c.fn->held_()[4]; const Value key7_11269 = c.fn->held_()[5]; return Value(f530(c[0], d_11263, p_11264, foot8_11265, s2_11266, gloss_11268, key7_11269)); }
// function 23308
Value w553(const Call& c) { (void)c;     Value a2_11540 = c[0]; Value b_11541 = c[1]; 
return add(a2_11540, b_11541);
}
// fowl 35626
Value f932(Value c2_13776, Value name_13777, Value x_13778, Value y_13779, Value m0_13780, Value o_13781) { Globals& G = *now_; if (missing(o_13781)) o_13781 = Value(object()); 
Value q2_13782 = element(G.FOWL_1263, name_13777); double m3_13783 = (num(m0_13780) * num(({ const Value t13771 = get(o_13781, NM(164), SITE(9132)); truthy(t13771) ? t13771 : Value(1.0); }))); Value chick_13784 = ({ const bool t13773 = less(({ const Value t13772 = get(o_13781, NM(164), SITE(9133)); truthy(t13772) ? t13772 : Value(1.0); }), Value(0.5), 0); !t13773 ? Value(t13773) : get(q2_13782, NM(961), SITE(9134)); }); Value H6_13785 = ({ Value t13774 = element(get(q2_13782, NM(203), SITE(9135)), 1.0); add(t13774, element(get(q2_13782, NM(203), SITE(9136)), 2.0)); }); double px3_13786 = (num(H6_13785) * m3_13783); Value id_13787 = ({ const Value t13775[] = {o_13781}; call(G.seedOf_1254, undefined, t13775, uint32_t(1)); }); Value T5_13788 = ({ const Value t13776 = get(o_13781, NM(154), SITE(9137)); !t13776.none() ? t13776 : Value(0.0); }); bool fine_13789 = (px3_13786 > 9.0); bool near13_13790 = (px3_13786 > 17.0); bool close3_13791 = (px3_13786 > 34.0); double lw_13792 = (num(({ const Value t13777 = get(o_13781, NM(4), SITE(9138)); truthy(t13777) ? t13777 : Value(0.8); })) / m3_13783); Value line9_13793 = ({ const Value t13778 = get(o_13781, NM(49), SITE(9139)); truthy(t13778) ? t13778 : G.INK3_1260; }); Value w_13794 = ({ const Value t13779[] = {({ const Value t13780 = get(o_13781, NM(662), SITE(9140)); truthy(t13780) ? t13780 : Value(0.0); })}; call(G.clamp4_256, undefined, t13779, uint32_t(1)); }); Value fly3_13795 = ({ const Value t13781[] = {w_13794, Value(0.15), Value(0.8)}; call(G.ease_259, undefined, t13781, uint32_t(3)); }); bool step4_13796 = (({ Value t13782 = get(o_13781, NM(142), SITE(9141)); !equal(t13782, ({ 0.0; undefined; })); }) && less(w_13794, Value(0.3), 0)); Value sexy_13797 = ({ const Value t13783[] = {id_13787, Value(71.0)}; call(G.hash_260, undefined, t13783, uint32_t(2)); });
Value suit2_13798 = get(o_13781, NM(798), SITE(9142)); Value coat3_13799 = ({ const Value t13791 = ({ const Value t13786 = ({ const Value t13785 = ({ const bool t13784 = !truthy(suit2_13798); !t13784 ? Value(t13784) : get(o_13781, NM(318), SITE(9143)); }); !truthy(t13785) ? t13785 : Value(!truthy(chick_13784)); }); !truthy(t13786) ? t13786 : Value(!truthy(get(o_13781, NM(911), SITE(9144)))); }); !truthy(t13791) ? t13791 : ({ Value t13790 = get(q2_13782, NM(962), SITE(9145)); element(t13790, ({ const Value t13787[] = {Value(({ Value t13789 = ({ const Value t13788[] = {id_13787, Value(41.0)}; call(G.hash_260, undefined, t13788, uint32_t(2)); }); (num(t13789) * num(lengthOf(get(q2_13782, NM(962), SITE(9146)), SITE(9147)))); }))}; call(G.floor_1222, undefined, t13787, uint32_t(1)); })); }); }); Value C6_13800 = (truthy(chick_13784) ? listed({({ const Value t13792 = get(o_13781, NM(182), SITE(9148)); truthy(t13792) ? t13792 : TX(862); }), TX(863), TX(864), ({ const Value t13793 = get(o_13781, NM(182), SITE(9149)); truthy(t13793) ? t13793 : TX(862); })}) : (truthy(coat3_13799) ? ({ const Value t13794 = coat3_13799; ({ const Value t13795[] = {Value(function(w933, "", 1, {o_13781}, 2))}; invoke(t13794, NM(16), SITE(9150), t13795, uint32_t(1)); }); }) : (truthy(({ const Value t13802 = suit2_13798; truthy(t13802) ? t13802 : ({ const bool t13801 = less(lengthOf(get(q2_13782, NM(962), SITE(9158)), SITE(9159)), Value(1.0), 1); !t13801 ? Value(t13801) : get(o_13781, NM(182), SITE(9160)); }); })) ? listed({get(o_13781, NM(182), SITE(9151)), ({ const Value t13796[] = {get(o_13781, NM(182), SITE(9152)), TX(865), Value(0.22)}; call(G.blend3_1228, undefined, t13796, uint32_t(3)); }), ({ const Value t13797[] = {get(o_13781, NM(182), SITE(9153)), TX(865), Value(0.6)}; call(G.blend3_1228, undefined, t13797, uint32_t(3)); }), ({ const Value t13798 = get(o_13781, NM(667), SITE(9154)); truthy(t13798) ? t13798 : get(o_13781, NM(182), SITE(9155)); })}) : ({ const Value t13799 = element(get(q2_13782, NM(962), SITE(9156)), 0.0); ({ const Value t13800[] = {Value(function(w934, "", 1, {o_13781}, 2))}; invoke(t13799, NM(16), SITE(9157), t13800, uint32_t(1)); }); })))); Value base10_13802 = element(C6_13800, 0.0); Value back5_13803 = element(C6_13800, 1.0); Value tipc_13804 = element(C6_13800, 2.0); Value headc_13805 = element(C6_13800, 3.0); Value breast_13806 = ({ const Value t13803 = element(C6_13800, 4.0); truthy(t13803) ? t13803 : element(C6_13800, 0.0); }); Value out10_13807 = ({ const Value t13804[] = {base10_13802, TX(775), Value(0.8)}; call(G.blend3_1228, undefined, t13804, uint32_t(3)); });
const Value t13805 = listOf(get(q2_13782, NM(127), SITE(9161))); Value bx3_13808 = element(t13805, 0.0); Value by0_13809 = element(t13805, 1.0); Value a2_13810 = element(t13805, 2.0); Value b_13811 = element(t13805, 3.0); Value tilt0_13812 = element(t13805, 4.0); double crouch_13813 = (({ Value t13807 = ({ const Value t13806 = get(o_13781, NM(795), SITE(9162)); truthy(t13806) ? t13806 : Value(0.0); }); (num(t13807) * num(element(get(q2_13782, NM(679), SITE(9163)), 1.0))); }) * 0.5); Value flare_13814 = ({ const Value t13808 = get(o_13781, NM(963), SITE(9164)); truthy(t13808) ? t13808 : Value(0.0); }); double by3_13815 = ({ double t13811 = (num(by0_13809) - crouch_13813); (t13811 + (step4_13796 ? ((num(({ const Value t13809[] = {({ const Value t13810[] = {get(o_13781, NM(142), SITE(9165))}; call(G.sin3_1214, undefined, t13810, uint32_t(1)); })}; call(G.abs2_1218, undefined, t13809, uint32_t(1)); })) * 0.012) * num(H6_13785)) : 0.0)); }); Value tilt2_13816 = ({ Value t13817 = ({ Value t13814 = ({ const Value t13812[] = {tilt0_13812, Value((0.04 + (num(({ const Value t13813 = get(o_13781, NM(964), SITE(9166)); truthy(t13813) ? t13813 : Value(0.0); })) * 0.35))), fly3_13795}; call(G.mix3_257, undefined, t13812, uint32_t(3)); }); add(t13814, Value((num(flare_13814) * 0.85))); }); add(t13817, Value((truthy(({ const bool t13816 = step4_13796; !t13816 ? Value(t13816) : get(q2_13782, NM(965), SITE(9168)); })) ? (0.05 * num(({ const Value t13815[] = {get(o_13781, NM(142), SITE(9167))}; call(G.sin3_1214, undefined, t13815, uint32_t(1)); }))) : 0.0))); }); Value ct_13817 = ({ const Value t13818[] = {tilt2_13816}; call(G.cos3_1215, undefined, t13818, uint32_t(1)); }); Value st4_13818 = ({ const Value t13819[] = {tilt2_13816}; call(G.sin3_1214, undefined, t13819, uint32_t(1)); }); Value legs_13820 = ({ const Value t13820 = get(o_13781, NM(98), SITE(9169)); !t13820.none() ? t13820 : Value((less(w_13794, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_13821 = ({ const Value t13821[] = {({ const Value t13822 = get(o_13781, NM(916), SITE(9170)); truthy(t13822) ? t13822 : Value(0.0); })}; call(G.clamp4_256, undefined, t13821, uint32_t(1)); }); Value jerk_13822 = ((((near13_13790 && !step4_13796) && !truthy(eat_13821)) && !truthy(w_13794)) ? ({ const Value t13823[] = {id_13787, ({ const Value t13824[] = {Value(({ double t13825 = (num(T5_13788) * 0.9); (t13825 + (num(id_13787) * 0.3)); }))}; call(G.floor_1222, undefined, t13824, uint32_t(1)); }), Value(72.0)}; call(G.hash_260, undefined, t13823, uint32_t(3)); }) : Value(0.5)); double bob_13823 = (truthy(({ const bool t13830 = step4_13796; !t13830 ? Value(t13830) : get(q2_13782, NM(173), SITE(9172)); })) ? ({ double t13829 = (0.035 * num(H6_13785)); (t13829 * num(({ const Value t13826 = Value(function(w937, "", 1, {}, 2)); ({ const Value t13827[] = {Value(Jmod(({ Value t13828 = get(o_13781, NM(142), SITE(9171)); (num(t13828) / num(G.PI4_1223)); }), 1.0))}; call(t13826, undefined, t13827, uint32_t(1)); }); }))); }) : 0.0); double pick6_13824 = (truthy(eat_13821) ? (0.5 + (0.5 * num(({ const Value t13831[] = {add(Value((num(T5_13788) * 9.0)), id_13787)}; call(G.sin3_1214, undefined, t13831, uint32_t(1)); })))) : 0.0); Value preen_13825 = ((((near13_13790 && !step4_13796) && !truthy(eat_13821)) && !truthy(w_13794)) ? ({ const Value t13832[] = {T5_13788, id_13787, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1253, undefined, t13832, uint32_t(8)); }) : Value(0.0));
Value hx7_13826 = add(element(get(q2_13782, NM(203), SITE(9173)), 0.0), Value(bob_13823)); Value hy2_13827 = Value((num(element(get(q2_13782, NM(203), SITE(9174)), 1.0)) - crouch_13813)); Value ha_13828 = Value(((num(jerk_13822) - 0.5) * 0.3));
const Value t13834 = listOf(({ Value t13833 = element(get(q2_13782, NM(966), SITE(9175)), 0.0); f936(t13833, element(get(q2_13782, NM(966), SITE(9176)), 1.0), bx3_13808, ct_13817, st4_13818, by3_13815); })); Value fx2_13829 = element(t13834, 0.0); Value fy2_13830 = element(t13834, 1.0);
(void)(hx7_13826 = ({ const Value t13835[] = {hx7_13826, fx2_13829, fly3_13795}; call(G.mix3_257, undefined, t13835, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13836[] = {hy2_13827, fy2_13830, fly3_13795}; call(G.mix3_257, undefined, t13836, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13837[] = {ha_13828, Value(({ double t13838 = (num(tilt2_13816) * 0.3); (t13838 + (truthy(flare_13814) ? ((-0.35) * num(flare_13814)) : 0.0)); })), fly3_13795}; call(G.mix3_257, undefined, t13837, uint32_t(3)); }));
if (truthy(eat_13821)) {
{
(void)(hx7_13826 = ({ const Value t13839[] = {hx7_13826, ({ Value t13841 = ({ Value t13840 = add(bx3_13808, Value((num(a2_13810) * 0.75))); add(t13840, Value((num(element(get(q2_13782, NM(967), SITE(9177)), 0.0)) * 0.4))); }); add(t13841, Value((0.1 * num(H6_13785)))); }), eat_13821}; call(G.mix3_257, undefined, t13839, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13842[] = {hy2_13827, Value(({ double t13844 = ({ double t13843 = (num(element(get(q2_13782, NM(967), SITE(9178)), 0.0)) * 0.8); (t13843 + (num(element(get(q2_13782, NM(203), SITE(9179)), 2.0)) * 0.6)); }); (t13844 + ((0.1 * num(H6_13785)) * (1.0 - pick6_13824))); })), eat_13821}; call(G.mix3_257, undefined, t13842, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13845[] = {ha_13828, Value((-1.15)), eat_13821}; call(G.mix3_257, undefined, t13845, uint32_t(3)); }));
}
}
if (truthy(preen_13825)) {
{
(void)(hx7_13826 = ({ const Value t13846[] = {hx7_13826, add(bx3_13808, Value((num(a2_13810) * 0.15))), preen_13825}; call(G.mix3_257, undefined, t13846, uint32_t(3)); }));
(void)(hy2_13827 = ({ const Value t13847[] = {hy2_13827, Value((by3_13815 + (num(b_13811) * 1.35))), preen_13825}; call(G.mix3_257, undefined, t13847, uint32_t(3)); }));
(void)(ha_13828 = ({ const Value t13848[] = {ha_13828, Value((-0.7)), preen_13825}; call(G.mix3_257, undefined, t13848, uint32_t(3)); }));
}
}
double turned3_13831 = (less(preen_13825, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t13849 = c2_13776; invoke(t13849, NM(35), SITE(9180), nullptr, uint32_t(0)); });
(void)({ const Value t13850 = c2_13776; ({ const Value t13851[] = {x_13778, y_13779}; invoke(t13850, NM(201), SITE(9181), t13851, uint32_t(2)); }); });
if (truthy(get(o_13781, NM(190), SITE(9182)))) {
(void)({ const Value t13852 = c2_13776; ({ const Value t13853[] = {Value((-num(get(o_13781, NM(190), SITE(9183)))))}; invoke(t13852, NM(650), SITE(9184), t13853, uint32_t(1)); }); });
}
(void)({ const Value t13854 = c2_13776; ({ const Value t13855[] = {Value((num(({ const Value t13856 = get(o_13781, NM(145), SITE(9185)); truthy(t13856) ? t13856 : Value(1.0); })) * m3_13783)), Value((-m3_13783))}; invoke(t13854, NM(176), SITE(9186), t13855, uint32_t(2)); }); });
(void)({ const Value t13858 = ({ const Value t13857 = TX(91); set(c2_13776, NM(178), t13857, SITE(9187)); t13857; }); set(c2_13776, NM(177), t13858, SITE(9188)); t13858; });
Value al_13832 = get(c2_13776, NM(30), SITE(9189));
if (truthy(({ const bool t13859 = step4_13796; !t13859 ? Value(t13859) : get(q2_13782, NM(968), SITE(9190)); }))) {
(void)({ const Value t13860 = c2_13776; ({ const Value t13861[] = {Value(0.0), Value((0.035 * num(({ const Value t13862[] = {({ const Value t13863[] = {get(o_13781, NM(142), SITE(9191))}; call(G.sin3_1214, undefined, t13863, uint32_t(1)); })}; call(G.abs2_1218, undefined, t13862, uint32_t(1)); }))))}; invoke(t13860, NM(201), SITE(9192), t13861, uint32_t(2)); }); });
}
const Value t13864 = listOf(get(q2_13782, NM(679), SITE(9193))); Value lx2_13834 = element(t13864, 0.0); Value heel_13835 = element(t13864, 1.0); Value lt_13836 = element(t13864, 2.0); Value lcol_13837 = element(t13864, 3.0); double hipY_13838 = (num(by0_13809) - (num(b_13811) * 0.55)); Value LEG_13839 = (truthy(suit2_13798) ? get(suit2_13798, NM(677), SITE(9194)) : (truthy(chick_13784) ? TX(866) : f935(lcol_13837, o_13781)));
double L3_13841 = ((num(get(q2_13782, NM(189), SITE(9195))) / 2.0) * 0.9); Value f3_13842 = ({ const Value t13865 = get(o_13781, NM(969), SITE(9196)); truthy(t13865) ? t13865 : Value(0.0); }); Value amp_13843 = ({ const Value t13866 = get(o_13781, NM(504), SITE(9197)); !t13866.none() ? t13866 : Value(0.9); }); double rise_13844 = (less(({ const Value t13868[] = {f3_13842}; call(G.cos3_1215, undefined, t13868, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t13867[] = {f3_13842}; call(G.cos3_1215, undefined, t13867, uint32_t(1)); }))) * num(amp_13843))) : 1.0); Value ph1_13845 = ({ const Value t13869[] = {({ Value t13872 = ({ const Value t13870 = get(q2_13782, NM(970), SITE(9198)); truthy(t13870) ? t13870 : Value(0.1); }); add(t13872, Value((num(amp_13843) * (0.12 + (0.85 * num(({ const Value t13871[] = {f3_13842}; call(G.sin3_1214, undefined, t13871, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t13873[] = {f3_13842}; call(G.sin3_1214, undefined, t13873, uint32_t(1)); }))))), flare_13814}; call(G.mix3_257, undefined, t13869, uint32_t(3)); }); Value ph2_13846 = ({ const Value t13874[] = {Value(({ double t13877 = (num(({ const Value t13875 = get(q2_13782, NM(970), SITE(9199)); truthy(t13875) ? t13875 : Value(0.05); })) * 1.2); (t13877 + (num(amp_13843) * (0.05 + (0.95 * num(({ const Value t13876[] = {Value((num(f3_13842) - 0.75))}; call(G.sin3_1214, undefined, t13876, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t13878[] = {Value((num(f3_13842) - 0.9))}; call(G.sin3_1214, undefined, t13878, uint32_t(1)); }))))), flare_13814}; call(G.mix3_257, undefined, t13874, uint32_t(3)); }); Value S110_13847 = ({ double t13879 = (num(a2_13810) * 0.5); f936(Value(t13879), Value((num(b_13811) * 0.45)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value S210_13848 = ({ double t13880 = ((-num(a2_13810)) * 0.5); f936(Value(t13880), Value((num(b_13811) * 0.3)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value F7_13849 = ({ double t13881 = ((-num(a2_13810)) * 1.12); f936(Value(t13881), Value((num(b_13811) * 0.1)), bx3_13808, ct_13817, st4_13818, by3_13815); });


if (less(w_13794, Value(0.02), 1)) {
(void)f940(true, L3_13841, rise_13844, S110_13847, a2_13810, flare_13814, ph1_13845, ph2_13846, w_13794, b_13811, F7_13849, q2_13782, S210_13848, c2_13776, near13_13790, back5_13803, fine_13789, tipc_13804, lw_13792, al_13832, line9_13793, o_13781);
}
(void)f939(true, lx2_13834, bx3_13808, b_13811, H6_13785, legs_13820, q2_13782, a2_13810, heel_13835, by3_13815, hipY_13838, step4_13796, o_13781, crouch_13813, LEG_13839, c2_13776, lt_13836, chick_13784, m3_13783, fine_13789, ct_13817, st4_13818);
(void)f941(q2_13782, flare_13814, fly3_13795, a2_13810, b_13811, w_13794, tilt2_13816, c2_13776, name_13777, base10_13802, tipc_13804, back5_13803, near13_13790, lw_13792, bx3_13808, ct_13817, st4_13818, by3_13815, fine_13789, al_13832, line9_13793);
(void)f939(false, lx2_13834, bx3_13808, b_13811, H6_13785, legs_13820, q2_13782, a2_13810, heel_13835, by3_13815, hipY_13838, step4_13796, o_13781, crouch_13813, LEG_13839, c2_13776, lt_13836, chick_13784, m3_13783, fine_13789, ct_13817, st4_13818);
Value N1_13852 = ({ double t13882 = (num(a2_13810) * 0.62); f936(Value(t13882), Value((num(b_13811) * 0.28)), bx3_13808, ct_13817, st4_13818, by3_13815); }); double hr_13853 = ({ Value t13883 = element(get(q2_13782, NM(203), SITE(9200)), 2.0); (num(t13883) * (truthy(chick_13784) ? 1.25 : 1.0)); }); Value ends4_13854 = listed({Value((num(hx7_13826) - ((hr_13853 * 0.3) * turned3_13831))), Value((num(hy2_13827) - (hr_13853 * 0.35)))});
(void)({ const Value t13884 = c2_13776; invoke(t13884, NM(180), SITE(9201), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)f942(q2_13782, eat_13821, fly3_13795, N1_13852, ends4_13854, H6_13785, c2_13776, a2_13810, b_13811, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13885 = c2_13776; ({ const Value t13886[] = {add(hx7_13826, Value(hr_13853)), hy2_13827}; invoke(t13885, NM(187), SITE(9202), t13886, uint32_t(2)); }); });
(void)({ const Value t13887 = c2_13776; ({ const Value t13888[] = {hx7_13826, hy2_13827, Value(hr_13853), Value(0.0), Value(G.TAU17_1213)}; invoke(t13887, NM(196), SITE(9203), t13888, uint32_t(5)); }); });
(void)f938(2.0, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t13889 = c2_13776; invoke(t13889, NM(180), SITE(9204), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13890 = breast_13806; set(c2_13776, NM(27), t13890, SITE(9205)); t13890; });
(void)({ const Value t13891 = c2_13776; invoke(t13891, NM(182), SITE(9206), nullptr, uint32_t(0)); });
(void)({ const Value t13892 = c2_13776; invoke(t13892, NM(180), SITE(9207), nullptr, uint32_t(0)); });
(void)f942(q2_13782, eat_13821, fly3_13795, N1_13852, ends4_13854, H6_13785, c2_13776, a2_13810, b_13811, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13894 = (truthy(get(q2_13782, NM(822), SITE(9209))) ? headc_13805 : (truthy(({ const Value t13893 = get(q2_13782, NM(971), SITE(9208)); truthy(t13893) ? t13893 : element(C6_13800, 4.0); })) ? headc_13805 : base10_13802)); set(c2_13776, NM(27), t13894, SITE(9210)); t13894; });
(void)({ const Value t13895 = c2_13776; invoke(t13895, NM(182), SITE(9211), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13896 = get(q2_13782, NM(822), SITE(9212)); !truthy(t13896) ? t13896 : Value(fine_13789); }))) {
{
(void)({ const Value t13897 = c2_13776; invoke(t13897, NM(180), SITE(9213), nullptr, uint32_t(0)); });
Value p_13927 = ({ double t13898 = (num(a2_13810) * 0.72); f936(Value(t13898), Value((num(b_13811) * 0.5)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13899 = c2_13776; ({ const Value t13900[] = {element(p_13927, 0.0), element(p_13927, 1.0), Value((num(b_13811) * 0.42)), Value((num(b_13811) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1213)}; invoke(t13899, NM(181), SITE(9214), t13900, uint32_t(7)); }); });
(void)({ const Value t13902 = (truthy(get(q2_13782, NM(903), SITE(9215))) ? base10_13802 : ({ const Value t13901[] = {back5_13803, TX(867), Value(0.15)}; call(G.blend3_1228, undefined, t13901, uint32_t(3)); })); set(c2_13776, NM(27), t13902, SITE(9216)); t13902; });
(void)({ const Value t13903 = c2_13776; invoke(t13903, NM(182), SITE(9217), nullptr, uint32_t(0)); });
}
}
if (fine_13789) {
{
Value G17_13928 = ({ const Value t13904 = c2_13776; ({ const Value t13905[] = {Value(0.0), add(Value(by3_13815), b_13811), Value(0.0), Value((by3_13815 - num(b_13811)))}; invoke(t13904, NM(295), SITE(9218), t13905, uint32_t(4)); }); });
(void)({ const Value t13906 = G17_13928; ({ const Value t13907[] = {Value(0.0), TX(859)}; invoke(t13906, NM(45), SITE(9219), t13907, uint32_t(2)); }); });
(void)({ const Value t13908 = G17_13928; ({ const Value t13909[] = {Value(0.5), TX(792)}; invoke(t13908, NM(45), SITE(9220), t13909, uint32_t(2)); }); });
(void)({ const Value t13910 = G17_13928; ({ const Value t13911[] = {Value(1.0), TX(793)}; invoke(t13910, NM(45), SITE(9221), t13911, uint32_t(2)); }); });
(void)({ const Value t13912 = c2_13776; invoke(t13912, NM(180), SITE(9222), nullptr, uint32_t(0)); });
(void)f944(a2_13810, b_13811, c2_13776, bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13913 = G17_13928; set(c2_13776, NM(27), t13913, SITE(9223)); t13913; });
(void)({ const Value t13914 = c2_13776; invoke(t13914, NM(182), SITE(9224), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13915 = get(q2_13782, NM(903), SITE(9225)); !truthy(t13915) ? t13915 : Value(!truthy(w_13794)); }))) {
{
(void)({ const Value t13916 = c2_13776; invoke(t13916, NM(180), SITE(9226), nullptr, uint32_t(0)); });
(void)({ const Value t13917 = c2_13776; ({ const Value t13918[] = {add(element(N1_13852, 0.0), Value(0.05)), add(element(N1_13852, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1213)}; invoke(t13917, NM(181), SITE(9227), t13918, uint32_t(7)); }); });
(void)({ const Value t13919 = f935(TX(868), o_13781); set(c2_13776, NM(27), t13919, SITE(9228)); t13919; });
(void)({ const Value t13920 = c2_13776; invoke(t13920, NM(182), SITE(9229), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_13794, Value(0.45), 0)) {
{
double k_13929 = (1.0 - (num(w_13794) / 0.45)); Value s1_13930 = ({ double t13921 = (num(a2_13810) * 0.55); f936(Value(t13921), Value((num(b_13811) * 0.35)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value e_13931 = ({ double t13922 = ((-num(a2_13810)) * 1.18); f936(Value(t13922), Value(((-num(b_13811)) * 0.02)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value lo_13932 = ({ double t13923 = ((-num(a2_13810)) * 0.1); f936(Value(t13923), Value(((-num(b_13811)) * 0.62)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value hi_13933 = ({ double t13924 = ((-num(a2_13810)) * 0.1); f936(Value(t13924), Value((num(b_13811) * 0.98)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const double t13925 = (num(al_13832) * k_13929); set(c2_13776, NM(30), Value(t13925), SITE(9230)); t13925; });
(void)({ const Value t13926 = c2_13776; invoke(t13926, NM(180), SITE(9231), nullptr, uint32_t(0)); });
(void)({ const Value t13927 = c2_13776; ({ Arr* t13928 = array(1); spread(t13928, s1_13930); const Value t13928r = invoke(t13927, NM(187), SITE(9232), t13928->a, uint32_t(t13928->n)); keep(t13928); t13928r; }); });
(void)({ const Value t13929[] = {c2_13776, element(hi_13933, 0.0), element(hi_13933, 1.0), e_13931}; call(G.curveTo_1264, undefined, t13929, uint32_t(4)); });
(void)({ const Value t13930[] = {c2_13776, element(lo_13932, 0.0), element(lo_13932, 1.0), s1_13930}; call(G.curveTo_1264, undefined, t13930, uint32_t(4)); });
(void)({ const Value t13931 = c2_13776; invoke(t13931, NM(185), SITE(9233), nullptr, uint32_t(0)); });
(void)({ const Value t13932 = back5_13803; set(c2_13776, NM(27), t13932, SITE(9234)); t13932; });
(void)({ const Value t13933 = c2_13776; invoke(t13933, NM(182), SITE(9235), nullptr, uint32_t(0)); });
if (fine_13789) {
{
(void)({ const Value t13934 = c2_13776; invoke(t13934, NM(35), SITE(9236), nullptr, uint32_t(0)); });
(void)({ const Value t13935 = c2_13776; invoke(t13935, NM(317), SITE(9237), nullptr, uint32_t(0)); });
Value d_13934 = f936(Value(((-num(a2_13810)) * 0.55)), Value(0.0), bx3_13808, ct_13817, st4_13818, by3_13815);
(void)({ const Value t13936 = c2_13776; invoke(t13936, NM(180), SITE(9238), nullptr, uint32_t(0)); });
(void)({ const Value t13937 = c2_13776; ({ Arr* t13938 = array(1); spread(t13938, d_13934); const Value t13938r = invoke(t13937, NM(187), SITE(9239), t13938->a, uint32_t(t13938->n)); keep(t13938); t13938r; }); });
(void)({ const Value t13939 = c2_13776; ({ Arr* t13940 = array(1); spread(t13940, ({ double t13941 = ((-num(a2_13810)) * 1.3); f936(Value(t13941), Value((num(b_13811) * 0.7)), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t13940r = invoke(t13939, NM(186), SITE(9240), t13940->a, uint32_t(t13940->n)); keep(t13940); t13940r; }); });
(void)({ const Value t13942 = c2_13776; ({ Arr* t13943 = array(1); spread(t13943, ({ double t13944 = ((-num(a2_13810)) * 1.3); f936(Value(t13944), Value(((-num(b_13811)) * 0.7)), bx3_13808, ct_13817, st4_13818, by3_13815); })); const Value t13943r = invoke(t13942, NM(186), SITE(9241), t13943->a, uint32_t(t13943->n)); keep(t13943); t13943r; }); });
(void)({ const Value t13945 = c2_13776; invoke(t13945, NM(185), SITE(9242), nullptr, uint32_t(0)); });
(void)({ const Value t13946 = tipc_13804; set(c2_13776, NM(27), t13946, SITE(9243)); t13946; });
(void)({ const Value t13947 = c2_13776; invoke(t13947, NM(182), SITE(9244), nullptr, uint32_t(0)); });
if (near13_13790) {
{
(void)({ const Value t13948 = TX(869); set(c2_13776, NM(179), t13948, SITE(9245)); t13948; });
(void)({ const double t13949 = lw_13792; set(c2_13776, NM(183), Value(t13949), SITE(9246)); t13949; });
(void)({ const Value t13950 = c2_13776; invoke(t13950, NM(180), SITE(9247), nullptr, uint32_t(0)); });
for (Walk t13951(listed({Value(0.42), Value(0.12), Value((-0.16))})); t13951.next();) { Value v_13935 = t13951.now();
{
Value p_13936 = ({ double t13952 = (num(a2_13810) * 0.3); f936(Value(t13952), Value((num(b_13811) * num(v_13935))), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value r_13937 = ({ double t13953 = ((-num(a2_13810)) * 0.3); f936(Value(t13953), Value((num(b_13811) * (num(v_13935) - 0.12))), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value z_13938 = ({ double t13954 = ((-num(a2_13810)) * 1.05); f936(Value(t13954), Value((num(b_13811) * ((num(v_13935) * 0.25) - 0.02))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13955 = c2_13776; ({ Arr* t13956 = array(1); spread(t13956, p_13936); const Value t13956r = invoke(t13955, NM(187), SITE(9248), t13956->a, uint32_t(t13956->n)); keep(t13956); t13956r; }); });
(void)({ const Value t13957[] = {c2_13776, element(r_13937, 0.0), element(r_13937, 1.0), z_13938}; call(G.curveTo_1264, undefined, t13957, uint32_t(4)); });
}
}
(void)({ const Value t13958 = c2_13776; invoke(t13958, NM(184), SITE(9249), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13959 = c2_13776; invoke(t13959, NM(40), SITE(9250), nullptr, uint32_t(0)); });
(void)f938(0.9, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
}
}
(void)({ const Value t13960 = al_13832; set(c2_13776, NM(30), t13960, SITE(9251)); t13960; });
}
}
if (truthy(({ const Value t13961 = get(q2_13782, NM(972), SITE(9252)); !truthy(t13961) ? t13961 : Value(near13_13790); }))) {
{
(void)({ const Value t13962 = TX(870); set(c2_13776, NM(27), t13962, SITE(9253)); t13962; });
(void)({ const Value t13963 = c2_13776; invoke(t13963, NM(180), SITE(9254), nullptr, uint32_t(0)); });
{ double i_13939 = 0.0;
for (; (i_13939 < 34.0); (i_13939 = (i_13939 + 1.0))) {
{
Value p_13940 = ({ double t13967 = (num(a2_13810) * ((-0.85) + (1.5 * num(({ const Value t13965[] = {Value(3.0), Value(i_13939)}; call(G.hash_260, undefined, t13965, uint32_t(2)); }))))); f936(Value(t13967), Value((num(b_13811) * ((-0.7) + (1.4 * num(({ const Value t13966[] = {Value(4.0), Value(i_13939)}; call(G.hash_260, undefined, t13966, uint32_t(2)); })))))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13968 = c2_13776; ({ const Value t13969[] = {add(element(p_13940, 0.0), Value(0.007)), element(p_13940, 1.0)}; invoke(t13968, NM(187), SITE(9255), t13969, uint32_t(2)); }); });
(void)({ const Value t13970 = c2_13776; ({ const Value t13971[] = {element(p_13940, 0.0), element(p_13940, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1213)}; invoke(t13970, NM(196), SITE(9256), t13971, uint32_t(5)); }); });
}
} }
(void)({ const Value t13972 = c2_13776; invoke(t13972, NM(182), SITE(9257), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t13974 = ({ const Value t13973 = get(q2_13782, NM(973), SITE(9258)); truthy(t13973) ? t13973 : get(q2_13782, NM(951), SITE(9259)); }); !truthy(t13974) ? t13974 : Value(near13_13790); }))) {
{
(void)({ const Value t13975 = TX(871); set(c2_13776, NM(179), t13975, SITE(9260)); t13975; });
(void)({ const double t13976 = 0.008; set(c2_13776, NM(183), Value(t13976), SITE(9261)); t13976; });
(void)({ const Value t13977 = c2_13776; invoke(t13977, NM(180), SITE(9262), nullptr, uint32_t(0)); });
{ double i_13941 = 0.0;
for (; (i_13941 < 12.0); (i_13941 = (i_13941 + 1.0))) {
{
Value p_13942 = ({ double t13981 = (num(a2_13810) * ((-0.6) + (1.1 * num(({ const Value t13979[] = {Value(3.0), Value(i_13941)}; call(G.hash_260, undefined, t13979, uint32_t(2)); }))))); f936(Value(t13981), Value((num(b_13811) * ((-0.3) + (0.8 * num(({ const Value t13980[] = {Value(4.0), Value(i_13941)}; call(G.hash_260, undefined, t13980, uint32_t(2)); })))))), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t13982 = c2_13776; ({ const Value t13983[] = {element(p_13942, 0.0), element(p_13942, 1.0)}; invoke(t13982, NM(187), SITE(9263), t13983, uint32_t(2)); }); });
(void)({ const Value t13984 = c2_13776; ({ const Value t13985[] = {Value((num(element(p_13942, 0.0)) - 0.02)), Value((num(element(p_13942, 1.0)) - 0.004))}; invoke(t13984, NM(186), SITE(9264), t13985, uint32_t(2)); }); });
}
} }
(void)({ const Value t13986 = c2_13776; invoke(t13986, NM(184), SITE(9265), nullptr, uint32_t(0)); });
}
}
Value hd_13857 = ha_13828;
(void)({ const Value t13987 = c2_13776; invoke(t13987, NM(35), SITE(9266), nullptr, uint32_t(0)); });
(void)({ const Value t13988 = c2_13776; ({ const Value t13989[] = {hx7_13826, hy2_13827}; invoke(t13988, NM(201), SITE(9267), t13989, uint32_t(2)); }); });
(void)({ const Value t13990 = c2_13776; ({ const Value t13991[] = {Value(turned3_13831), Value(1.0)}; invoke(t13990, NM(176), SITE(9268), t13991, uint32_t(2)); }); });
(void)({ const Value t13992 = c2_13776; ({ const Value t13993[] = {hd_13857}; invoke(t13992, NM(650), SITE(9269), t13993, uint32_t(1)); }); });
const Value t13994 = listOf(get(q2_13782, NM(967), SITE(9270))); Value bl0_13858 = element(t13994, 0.0); Value bh_13859 = element(t13994, 1.0); Value bk_13860 = element(t13994, 2.0); Value bc_13861 = element(t13994, 3.0); Value bl_13862 = (truthy(chick_13784) ? Value((num(bl0_13858) * 1.4)) : bl0_13858); Value BC_13863 = (truthy(suit2_13798) ? ({ const Value t13995[] = {f935(bc_13861, o_13781), TX(386), Value(0.1)}; call(G.blend3_1228, undefined, t13995, uint32_t(3)); }) : (truthy(chick_13784) ? TX(872) : f935(bc_13861, o_13781))); double X02_13864 = (hr_13853 * 0.72);
(void)({ const Value t13996 = c2_13776; invoke(t13996, NM(180), SITE(9271), nullptr, uint32_t(0)); });
if (equal(bk_13860, TX(873))) {
{
(void)({ const Value t13997 = c2_13776; ({ const Value t13998[] = {Value(X02_13864), Value((num(bh_13859) * 0.7))}; invoke(t13997, NM(187), SITE(9272), t13998, uint32_t(2)); }); });
(void)({ const Value t13999 = c2_13776; ({ const Value t14000[] = {add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.15))}; invoke(t13999, NM(186), SITE(9273), t14000, uint32_t(2)); }); });
(void)({ const Value t14001 = c2_13776; ({ const Value t14002[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.7))}; invoke(t14001, NM(186), SITE(9274), t14002, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(874))) {
{
(void)({ const Value t14003 = c2_13776; ({ const Value t14004[] = {Value(X02_13864), Value((num(bh_13859) * 0.5))}; invoke(t14003, NM(187), SITE(9275), t14004, uint32_t(2)); }); });
(void)({ const Value t14005 = c2_13776; ({ const Value t14006[] = {Value((X02_13864 + (num(bl_13862) * 0.8))), Value((num(bh_13859) * 0.55)), add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.35))}; invoke(t14005, NM(243), SITE(9276), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = c2_13776; ({ const Value t14008[] = {Value((X02_13864 + (num(bl_13862) * 0.8))), Value(((-num(bh_13859)) * 0.4))}; invoke(t14007, NM(186), SITE(9277), t14008, uint32_t(2)); }); });
(void)({ const Value t14009 = c2_13776; ({ const Value t14010[] = {Value((X02_13864 + (num(bl_13862) * 0.7))), Value(((-num(bh_13859)) * 0.7))}; invoke(t14009, NM(186), SITE(9278), t14010, uint32_t(2)); }); });
(void)({ const Value t14011 = c2_13776; ({ const Value t14012[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.5))}; invoke(t14011, NM(186), SITE(9279), t14012, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(808))) {
{
(void)({ const Value t14013 = c2_13776; ({ const Value t14014[] = {Value((X02_13864 * 0.8)), Value((num(bh_13859) * 0.75))}; invoke(t14013, NM(187), SITE(9280), t14014, uint32_t(2)); }); });
(void)({ const Value t14015 = c2_13776; ({ const Value t14016[] = {Value((X02_13864 + (num(bl_13862) * 1.1))), Value((num(bh_13859) * 0.8)), Value((X02_13864 + (num(bl_13862) * 0.85))), Value(((-num(bh_13859)) * 0.95))}; invoke(t14015, NM(243), SITE(9281), t14016, uint32_t(4)); }); });
(void)({ const Value t14017 = c2_13776; ({ const Value t14018[] = {Value((X02_13864 + (num(bl_13862) * 0.5))), Value(((-num(bh_13859)) * 0.3))}; invoke(t14017, NM(186), SITE(9282), t14018, uint32_t(2)); }); });
(void)({ const Value t14019 = c2_13776; ({ const Value t14020[] = {Value((X02_13864 * 0.8)), Value(((-num(bh_13859)) * 0.6))}; invoke(t14019, NM(186), SITE(9283), t14020, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(875))) {
{
(void)({ const Value t14021 = c2_13776; ({ const Value t14022[] = {Value(X02_13864), Value((num(bh_13859) * 0.6))}; invoke(t14021, NM(187), SITE(9284), t14022, uint32_t(2)); }); });
(void)({ const Value t14023 = c2_13776; ({ const Value t14024[] = {add(Value(X02_13864), bl_13862), Value(((-num(bh_13859)) * 0.3))}; invoke(t14023, NM(186), SITE(9285), t14024, uint32_t(2)); }); });
(void)({ const Value t14025 = c2_13776; ({ const Value t14026[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.6))}; invoke(t14025, NM(186), SITE(9286), t14026, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(876))) {
{
(void)({ const Value t14027 = c2_13776; ({ const Value t14028[] = {Value((X02_13864 * 0.9)), Value((num(bh_13859) * 0.7))}; invoke(t14027, NM(187), SITE(9287), t14028, uint32_t(2)); }); });
(void)({ const Value t14029 = c2_13776; ({ const Value t14030[] = {Value((X02_13864 + (num(bl_13862) * 0.7))), Value((num(bh_13859) * 0.8)), add(Value(X02_13864), bl_13862), Value(((-num(bl_13862)) * 0.42))}; invoke(t14029, NM(243), SITE(9288), t14030, uint32_t(4)); }); });
(void)({ const Value t14031 = c2_13776; ({ const Value t14032[] = {Value((X02_13864 + (num(bl_13862) * 0.5))), Value(((-num(bh_13859)) * 0.4)), Value((X02_13864 * 0.9)), Value(((-num(bh_13859)) * 0.7))}; invoke(t14031, NM(243), SITE(9289), t14032, uint32_t(4)); }); });
}
}
if (equal(bk_13860, TX(194))) {
{
(void)({ const Value t14033 = c2_13776; ({ const Value t14034[] = {Value((X02_13864 * 0.85)), Value((num(bh_13859) * 0.75))}; invoke(t14033, NM(187), SITE(9290), t14034, uint32_t(2)); }); });
(void)({ const Value t14035 = c2_13776; ({ const Value t14036[] = {Value((X02_13864 + (num(bl_13862) * 0.4))), Value(((-num(bh_13859)) * 0.05)), add(Value(X02_13864), bl_13862), Value((num(bh_13859) * 0.02))}; invoke(t14035, NM(243), SITE(9291), t14036, uint32_t(4)); }); });
(void)({ const Value t14037 = c2_13776; ({ const Value t14038[] = {Value((X02_13864 + (num(bl_13862) * 1.12))), Value(((-num(bh_13859)) * 0.4)), Value((X02_13864 + (num(bl_13862) * 0.9))), Value(((-num(bh_13859)) * 0.5))}; invoke(t14037, NM(243), SITE(9292), t14038, uint32_t(4)); }); });
(void)({ const Value t14039 = c2_13776; ({ const Value t14040[] = {Value((X02_13864 * 0.85)), Value(((-num(bh_13859)) * 0.65))}; invoke(t14039, NM(186), SITE(9293), t14040, uint32_t(2)); }); });
}
}
if (equal(bk_13860, TX(877))) {
{
double d_13943 = (((-0.62) * (1.0 - num(fly3_13795))) - 0.18);
(void)({ const Value t14041 = c2_13776; ({ const Value t14042[] = {Value((d_13943 * (truthy(eat_13821) ? 0.3 : 1.0)))}; invoke(t14041, NM(650), SITE(9294), t14042, uint32_t(1)); }); });
(void)({ const Value t14043 = c2_13776; ({ const Value t14044[] = {Value((X02_13864 * 0.6)), Value((num(bh_13859) * 0.5))}; invoke(t14043, NM(187), SITE(9295), t14044, uint32_t(2)); }); });
(void)({ const Value t14045 = c2_13776; ({ const Value t14046[] = {add(Value(X02_13864), bl_13862), Value((num(bh_13859) * 0.1))}; invoke(t14045, NM(186), SITE(9296), t14046, uint32_t(2)); }); });
(void)({ const Value t14047 = c2_13776; ({ const Value t14048[] = {Value((X02_13864 + (num(bl_13862) * 1.02))), Value(((-num(bh_13859)) * 0.3))}; invoke(t14047, NM(186), SITE(9297), t14048, uint32_t(2)); }); });
(void)({ const Value t14049 = c2_13776; ({ const Value t14050[] = {Value((X02_13864 + (num(bl_13862) * 0.35))), Value(((-num(bh_13859)) * 1.5)), Value((X02_13864 * 0.4)), Value(((-num(bh_13859)) * 0.9))}; invoke(t14049, NM(243), SITE(9298), t14050, uint32_t(4)); }); });
}
}
(void)({ const Value t14051 = c2_13776; invoke(t14051, NM(185), SITE(9299), nullptr, uint32_t(0)); });
(void)f938(1.7, fine_13789, al_13832, c2_13776, line9_13793, lw_13792);
(void)({ const Value t14052 = BC_13863; set(c2_13776, NM(27), t14052, SITE(9300)); t14052; });
(void)({ const Value t14053 = c2_13776; invoke(t14053, NM(182), SITE(9301), nullptr, uint32_t(0)); });
if ((near13_13790 && !equal(bk_13860, TX(873)))) {
{
(void)({ const Value t14054 = c2_13776; invoke(t14054, NM(180), SITE(9302), nullptr, uint32_t(0)); });
(void)({ const Value t14055 = c2_13776; ({ const Value t14056[] = {Value(X02_13864), Value(((-num(bh_13859)) * 0.05))}; invoke(t14055, NM(187), SITE(9303), t14056, uint32_t(2)); }); });
if (equal(bk_13860, TX(876))) {
(void)({ const Value t14057 = c2_13776; ({ const Value t14058[] = {Value((X02_13864 + (num(bl_13862) * 0.6))), Value((num(bh_13859) * 0.15)), Value((X02_13864 + (num(bl_13862) * 0.95))), Value(((-num(bl_13862)) * 0.36))}; invoke(t14057, NM(243), SITE(9304), t14058, uint32_t(4)); }); });
} else {
(void)({ const Value t14059 = c2_13776; ({ const Value t14060[] = {Value((X02_13864 + (num(bl_13862) * 0.9))), Value(((-num(bh_13859)) * 0.2))}; invoke(t14059, NM(186), SITE(9305), t14060, uint32_t(2)); }); });
}
(void)({ const Value t14061 = TX(878); set(c2_13776, NM(179), t14061, SITE(9306)); t14061; });
(void)({ const double t14062 = (lw_13792 * 0.9); set(c2_13776, NM(183), Value(t14062), SITE(9307)); t14062; });
(void)({ const Value t14063 = c2_13776; invoke(t14063, NM(184), SITE(9308), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_13860, TX(874)) && near13_13790)) {
{
(void)({ const Value t14064 = c2_13776; invoke(t14064, NM(180), SITE(9309), nullptr, uint32_t(0)); });
(void)({ const Value t14065 = c2_13776; ({ const Value t14066[] = {Value((X02_13864 + (num(bl_13862) * 0.74))), Value(((-num(bh_13859)) * 0.4)), Value((num(bh_13859) * 0.22)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14065, NM(196), SITE(9310), t14066, uint32_t(5)); }); });
(void)({ const Value t14067 = f935(TX(879), o_13781); set(c2_13776, NM(27), t14067, SITE(9311)); t14067; });
(void)({ const Value t14068 = c2_13776; invoke(t14068, NM(182), SITE(9312), nullptr, uint32_t(0)); });
}
}
if (equal(bk_13860, TX(877))) {
(void)({ const Value t14069 = c2_13776; ({ const Value t14070[] = {Value(({ double t14071 = (-(((-0.62) * (1.0 - num(fly3_13795))) - 0.18)); (t14071 * (truthy(eat_13821) ? 0.3 : 1.0)); }))}; invoke(t14069, NM(650), SITE(9313), t14070, uint32_t(1)); }); });
}
(void)({ const Value t14072 = c2_13776; invoke(t14072, NM(180), SITE(9314), nullptr, uint32_t(0)); });
(void)({ const Value t14073 = c2_13776; ({ const Value t14074[] = {Value(((-hr_13853) * 0.05)), Value(0.0), Value((hr_13853 * 1.06)), Value((hr_13853 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14073, NM(181), SITE(9315), t14074, uint32_t(7)); }); });
(void)({ const Value t14075 = headc_13805; set(c2_13776, NM(27), t14075, SITE(9316)); t14075; });
(void)({ const Value t14076 = c2_13776; invoke(t14076, NM(182), SITE(9317), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14077 = get(q2_13782, NM(801), SITE(9318)); !truthy(t14077) ? t14077 : Value(near13_13790); }))) {
{
(void)({ const Value t14078 = c2_13776; invoke(t14078, NM(180), SITE(9319), nullptr, uint32_t(0)); });
(void)({ const Value t14079 = c2_13776; ({ const Value t14080[] = {Value((hr_13853 * 0.35)), Value(((-hr_13853) * 0.05)), Value((hr_13853 * 0.5)), Value((hr_13853 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14079, NM(181), SITE(9320), t14080, uint32_t(7)); }); });
(void)({ const Value t14081 = f935(TX(880), o_13781); set(c2_13776, NM(27), t14081, SITE(9321)); t14081; });
(void)({ const Value t14082 = c2_13776; invoke(t14082, NM(182), SITE(9322), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_13782, NM(109), SITE(9323)))) {
{
(void)({ const Value t14083 = c2_13776; invoke(t14083, NM(180), SITE(9324), nullptr, uint32_t(0)); });
(void)({ const Value t14084 = c2_13776; ({ const Value t14085[] = {Value((hr_13853 * 0.25)), Value((hr_13853 * 0.5)), Value((hr_13853 * 0.75)), Value((hr_13853 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14084, NM(181), SITE(9325), t14085, uint32_t(7)); }); });
(void)({ const Value t14086 = f935(get(q2_13782, NM(109), SITE(9326)), o_13781); set(c2_13776, NM(27), t14086, SITE(9327)); t14086; });
(void)({ const Value t14087 = c2_13776; invoke(t14087, NM(182), SITE(9328), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14089 = ({ const Value t14088 = get(q2_13782, NM(961), SITE(9329)); !truthy(t14088) ? t14088 : Value(!truthy(chick_13784)); }); !truthy(t14089) ? t14089 : Value(fine_13789); }))) {
{
bool rooster2_13944 = less(sexy_13797, Value(0.25), 0); double z_13945 = (rooster2_13944 ? 1.5 : 0.85);
(void)({ const Value t14090 = f935(TX(881), o_13781); set(c2_13776, NM(27), t14090, SITE(9330)); t14090; });
(void)({ const Value t14091 = c2_13776; invoke(t14091, NM(180), SITE(9331), nullptr, uint32_t(0)); });
for (Walk t14092(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t14092.next();) { const Value t14093 = listOf(t14092.now()); Value X_13946 = element(t14093, 0.0); Value Y_13947 = element(t14093, 1.0); Value r_13948 = element(t14093, 2.0);
{
(void)({ const Value t14094 = c2_13776; ({ const Value t14095[] = {Value(({ double t14096 = (num(X_13946) * hr_13853); (t14096 + ((num(r_13948) * hr_13853) * z_13945)); })), Value(((num(Y_13947) * hr_13853) * (0.9 + (z_13945 * 0.1))))}; invoke(t14094, NM(187), SITE(9332), t14095, uint32_t(2)); }); });
(void)({ const Value t14097 = c2_13776; ({ const Value t14098[] = {Value((num(X_13946) * hr_13853)), Value(((num(Y_13947) * hr_13853) * (0.9 + (z_13945 * 0.1)))), Value(((num(r_13948) * hr_13853) * z_13945)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14097, NM(196), SITE(9333), t14098, uint32_t(5)); }); });
}
}
(void)({ const Value t14099 = c2_13776; ({ const Value t14100[] = {Value((hr_13853 * 0.85)), Value(((-hr_13853) * 0.85)), Value(((hr_13853 * 0.28) * z_13945)), Value(((hr_13853 * 0.45) * z_13945)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14099, NM(181), SITE(9334), t14100, uint32_t(7)); }); });
(void)({ const Value t14101 = c2_13776; invoke(t14101, NM(182), SITE(9335), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14102 = get(q2_13782, NM(974), SITE(9336)); !truthy(t14102) ? t14102 : Value(fine_13789); }))) {
{
(void)({ const Value t14103 = f935(TX(882), o_13781); set(c2_13776, NM(27), t14103, SITE(9337)); t14103; });
(void)({ const Value t14104 = c2_13776; invoke(t14104, NM(180), SITE(9338), nullptr, uint32_t(0)); });
(void)({ const Value t14105 = c2_13776; ({ const Value t14106[] = {Value((hr_13853 * 0.5)), Value(((-hr_13853) * 1.1)), Value((hr_13853 * 0.3)), Value((hr_13853 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1213)}; invoke(t14105, NM(181), SITE(9339), t14106, uint32_t(7)); }); });
(void)({ const Value t14107 = c2_13776; invoke(t14107, NM(182), SITE(9340), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t14108 = get(q2_13782, NM(732), SITE(9341)); !truthy(t14108) ? t14108 : Value(fine_13789); }))) {
{
(void)({ const Value t14109 = c2_13776; invoke(t14109, NM(180), SITE(9342), nullptr, uint32_t(0)); });
(void)({ const Value t14110 = c2_13776; ({ const Value t14111[] = {Value((hr_13853 * 0.3)), Value((hr_13853 * 0.85))}; invoke(t14110, NM(187), SITE(9343), t14111, uint32_t(2)); }); });
(void)({ const Value t14112 = c2_13776; ({ const Value t14113[] = {Value((-hr_13853)), Value((hr_13853 * 1.3)), Value(((-hr_13853) * 2.4)), Value((hr_13853 * (truthy(get(q2_13782, NM(973), SITE(9344))) ? 1.3 : 0.35)))}; invoke(t14112, NM(243), SITE(9345), t14113, uint32_t(4)); }); });
(void)({ const Value t14114 = c2_13776; ({ const Value t14115[] = {Value(((-hr_13853) * 1.2)), Value((hr_13853 * 0.5)), Value(((-hr_13853) * 0.6)), Value((hr_13853 * 0.3))}; invoke(t14114, NM(243), SITE(9346), t14115, uint32_t(4)); }); });
(void)({ const Value t14116 = c2_13776; invoke(t14116, NM(185), SITE(9347), nullptr, uint32_t(0)); });
(void)({ const Value t14117 = (truthy(get(q2_13782, NM(973), SITE(9348))) ? back5_13803 : tipc_13804); set(c2_13776, NM(27), t14117, SITE(9349)); t14117; });
(void)({ const Value t14118 = c2_13776; invoke(t14118, NM(182), SITE(9350), nullptr, uint32_t(0)); });
}
}
if (fine_13789) {
{
double X_13949 = (hr_13853 * 0.32); double Y_13950 = (hr_13853 * 0.18); Value r_13951 = ({ const Value t14119[] = {Value((hr_13853 * (truthy(chick_13784) ? 0.22 : 0.17))), Value((0.55 / m3_13783))}; call(G.max3_1217, undefined, t14119, uint32_t(2)); });
if (((Jmod(({ double t14120 = (num(T5_13788) * 0.31); (t14120 + (num(id_13787) * 0.211)); }), 1.0) < 0.025) && near13_13790)) {
{
(void)({ const Value t14121 = c2_13776; invoke(t14121, NM(180), SITE(9351), nullptr, uint32_t(0)); });
(void)({ const Value t14122 = c2_13776; ({ const Value t14123[] = {Value((X_13949 - num(r_13951))), Value(Y_13950)}; invoke(t14122, NM(187), SITE(9352), t14123, uint32_t(2)); }); });
(void)({ const Value t14124 = c2_13776; ({ const Value t14125[] = {add(Value(X_13949), r_13951), Value(Y_13950)}; invoke(t14124, NM(186), SITE(9353), t14125, uint32_t(2)); }); });
(void)({ const Value t14126 = out10_13807; set(c2_13776, NM(179), t14126, SITE(9354)); t14126; });
(void)({ const double t14127 = (num(r_13951) * 0.6); set(c2_13776, NM(183), Value(t14127), SITE(9355)); t14127; });
(void)({ const Value t14128 = c2_13776; invoke(t14128, NM(184), SITE(9356), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_13791) {
{
(void)({ const Value t14129 = c2_13776; invoke(t14129, NM(180), SITE(9357), nullptr, uint32_t(0)); });
(void)({ const Value t14130 = c2_13776; ({ const Value t14131[] = {Value(X_13949), Value(Y_13950), Value((num(r_13951) * 1.45)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14130, NM(196), SITE(9358), t14131, uint32_t(5)); }); });
(void)({ const Value t14133 = (truthy(({ const Value t14132 = get(q2_13782, NM(975), SITE(9359)); truthy(t14132) ? t14132 : get(q2_13782, NM(971), SITE(9360)); })) ? f935(TX(883), o_13781) : TX(884)); set(c2_13776, NM(27), t14133, SITE(9361)); t14133; });
(void)({ const Value t14134 = c2_13776; invoke(t14134, NM(182), SITE(9362), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14135 = c2_13776; invoke(t14135, NM(180), SITE(9363), nullptr, uint32_t(0)); });
(void)({ const Value t14136 = c2_13776; ({ const Value t14137[] = {Value(X_13949), Value(Y_13950), r_13951, Value(0.0), Value(G.TAU17_1213)}; invoke(t14136, NM(196), SITE(9364), t14137, uint32_t(5)); }); });
(void)({ const Value t14138 = TX(885); set(c2_13776, NM(27), t14138, SITE(9365)); t14138; });
(void)({ const Value t14139 = c2_13776; invoke(t14139, NM(182), SITE(9366), nullptr, uint32_t(0)); });
if (close3_13791) {
{
(void)({ const Value t14140 = c2_13776; invoke(t14140, NM(180), SITE(9367), nullptr, uint32_t(0)); });
(void)({ const Value t14141 = c2_13776; ({ const Value t14142[] = {Value((X_13949 + (num(r_13951) * 0.35))), Value((Y_13950 + (num(r_13951) * 0.35))), Value((num(r_13951) * 0.32)), Value(0.0), Value(G.TAU17_1213)}; invoke(t14141, NM(196), SITE(9368), t14142, uint32_t(5)); }); });
(void)({ const Value t14143 = TX(886); set(c2_13776, NM(27), t14143, SITE(9369)); t14143; });
(void)({ const Value t14144 = c2_13776; invoke(t14144, NM(182), SITE(9370), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_13798)) {
{
Value r_13952 = ({ const Value t14145[] = {Value((hr_13853 * 1.6)), Value((num(add(Value(X02_13864), bl_13862)) * 0.8))}; call(G.max3_1217, undefined, t14145, uint32_t(2)); });
(void)({ const Value t14146 = c2_13776; invoke(t14146, NM(180), SITE(9371), nullptr, uint32_t(0)); });
(void)({ const Value t14147 = c2_13776; ({ const Value t14148[] = {Value((num(bl_13862) * 0.3)), Value(0.0), r_13952, Value(0.0), Value(G.TAU17_1213)}; invoke(t14147, NM(196), SITE(9372), t14148, uint32_t(5)); }); });
(void)({ const Value t14149 = TX(848); set(c2_13776, NM(27), t14149, SITE(9373)); t14149; });
(void)({ const Value t14150 = c2_13776; invoke(t14150, NM(182), SITE(9374), nullptr, uint32_t(0)); });
(void)({ const Value t14151 = TX(656); set(c2_13776, NM(179), t14151, SITE(9375)); t14151; });
(void)({ const Value t14153 = ({ const Value t14152[] = {Value(0.01), Value((0.8 / m3_13783))}; call(G.max3_1217, undefined, t14152, uint32_t(2)); }); set(c2_13776, NM(183), t14153, SITE(9376)); t14153; });
(void)({ const Value t14154 = c2_13776; invoke(t14154, NM(184), SITE(9377), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t14155 = c2_13776; invoke(t14155, NM(40), SITE(9378), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14156 = suit2_13798; !truthy(t14156) ? t14156 : Value(!truthy(w_13794)); }))) {
{
Value p_13953 = ({ double t14157 = ((-num(a2_13810)) * 0.4); f936(Value(t14157), Value((num(b_13811) * 0.9)), bx3_13808, ct_13817, st4_13818, by3_13815); }); Value r_13954 = ({ double t14158 = (num(a2_13810) * 0.15); f936(Value(t14158), Value((num(b_13811) * 1.0)), bx3_13808, ct_13817, st4_13818, by3_13815); });
(void)({ const Value t14159 = c2_13776; invoke(t14159, NM(180), SITE(9379), nullptr, uint32_t(0)); });
(void)({ const Value t14160 = c2_13776; ({ Arr* t14161 = array(1); spread(t14161, p_13953); const Value t14161r = invoke(t14160, NM(187), SITE(9380), t14161->a, uint32_t(t14161->n)); keep(t14161); t14161r; }); });
(void)({ const Value t14162 = c2_13776; ({ Arr* t14163 = array(1); spread(t14163, r_13954); const Value t14163r = invoke(t14162, NM(186), SITE(9381), t14163->a, uint32_t(t14163->n)); keep(t14163); t14163r; }); });
(void)({ const Value t14164 = get(suit2_13798, NM(169), SITE(9382)); set(c2_13776, NM(179), t14164, SITE(9383)); t14164; });
(void)({ const double t14165 = ((0.05 * num(H6_13785)) + 0.01); set(c2_13776, NM(183), Value(t14165), SITE(9384)); t14165; });
(void)({ const Value t14166 = c2_13776; invoke(t14166, NM(184), SITE(9385), nullptr, uint32_t(0)); });
}
}
if (less(w_13794, Value(0.02), 1)) {
(void)f940(false, L3_13841, rise_13844, S110_13847, a2_13810, flare_13814, ph1_13845, ph2_13846, w_13794, b_13811, F7_13849, q2_13782, S210_13848, c2_13776, near13_13790, back5_13803, fine_13789, tipc_13804, lw_13792, al_13832, line9_13793, o_13781);
}
(void)({ const Value t14167 = c2_13776; invoke(t14167, NM(40), SITE(9386), nullptr, uint32_t(0)); });
return undefined;
}
// r 38068
Value w1009(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_14503 = c.fn->held_()[0];  Value l_14528 = restArgs(c, 0); 
return ({ Arr* t16525 = array(2); t16525->push(seed2_14503); spread(t16525, l_14528); const Value t16525r = call(G.hash2_1398, undefined, t16525->a, uint32_t(t16525->n)); keep(t16525); t16525r; });
}
// slabPosts 38835
Value f1050(Value B13_14763, Value T5_14764, Value S37_14765) { 
Value y_14766 = ({ const Value t16816 = S37_14765; ({ const Value t16817[] = {Value(11.8)}; invoke(t16816, NM(203), SITE(10960), t16817, uint32_t(1)); }); });
for (Walk t16818(get(S37_14765, NM(1021), SITE(10961))); t16818.next();) { const Value t16819 = listOf(t16818.now()); Value x_14767 = element(t16819, 0.0); Value u_14768 = element(t16819, 1.0); Value q2_14769 = element(t16819, 2.0); Value w_14770 = element(t16819, 3.0);
{
if ((std::fabs((num(u_14768) - num(x_14767))) > 0.4)) {
{
(void)({ const Value t16820 = B13_14763; ({ const Value t16821[] = {listed({listed({Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14)}), listed({Value((num(u_14768) - (num(w_14770) / 2.0))), y_14766}), listed({add(u_14768, Value((num(w_14770) / 2.0))), y_14766}), listed({add(x_14767, Value((num(w_14770) / 2.0))), Value(0.14)})}), ({ const Value t16822 = T5_14764; ({ const Value t16823[] = {q2_14769}; invoke(t16822, NM(794), SITE(10962), t16823, uint32_t(1)); }); })}; invoke(t16820, NM(307), SITE(10963), t16821, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t16824 = B13_14763; ({ const Value t16825[] = {listed({listed({Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14)}), listed({Value((num(u_14768) - (num(w_14770) / 2.0))), y_14766}), listed({add(u_14768, Value((num(w_14770) / 2.0))), y_14766}), listed({add(x_14767, Value((num(w_14770) / 2.0))), Value(0.14)})}), ({ const Value t16826 = T5_14764; ({ const Value t16827[] = {q2_14769}; invoke(t16826, NM(794), SITE(10964), t16827, uint32_t(1)); }); })}; invoke(t16824, NM(307), SITE(10965), t16825, uint32_t(2)); }); });
if (truthy(get(S37_14765, NM(209), SITE(10966)))) {
(void)({ const Value t16828 = B13_14763; ({ const Value t16829[] = {Value((num(x_14767) - (num(w_14770) / 2.0))), Value(0.14), w_14770, element(get(S37_14765, NM(209), SITE(10967)), 1.0), ({ const Value t16830 = T5_14764; ({ const Value t16831[] = {element(get(S37_14765, NM(209), SITE(10968)), 0.0)}; invoke(t16830, NM(794), SITE(10969), t16831, uint32_t(1)); }); })}; invoke(t16828, NM(245), SITE(10970), t16829, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 39048
Value w1087(const Call& c) { (void)c;   const Value K_14943 = c.fn->held_()[0]; const Value i_14944 = c.fn->held_()[1]; const Value B13_14969 = c.fn->held_()[2]; const Value T5_14961 = c.fn->held_()[3]; const Value look7_14958 = c.fn->held_()[4]; const Value me_14945 = c.fn->held_()[5];   
return f1090(K_14943, i_14944, B13_14969, T5_14961, look7_14958, me_14945);
}
// function 39955
Value w1148(const Call& c) { (void)c;     Value v_15279 = c[0]; 
return Value((num(v_15279) * 0.8));
}
// function 40397
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_15383 = c[0]; 
Value l_15384 = ({ const Value t18562[] = {S37_15383, listed({TX(1276), TX(1042), TX(996), TX(1045)}), Value(3.0)}; call(G.group2_1475, undefined, t18562, uint32_t(3)); }); Value b_15385 = ({ const Value t18563 = S37_15383; ({ const Value t18564[] = {TX(1277), get(S37_15383, NM(7), SITE(12009)), Value((num(get(S37_15383, NM(139), SITE(12010))) - 0.1))}; invoke(t18563, NM(684), SITE(12011), t18564, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18565 = S37_15383; ({ Arr* t18566 = array(1); spread(t18566, ({ const Value t18567 = l_15384; ({ const Value t18568[] = {Value(function(w1180, "", 2, {S37_15383}, 2))}; invoke(t18567, NM(16), SITE(12012), t18568, uint32_t(1)); }); })); const Value t18566r = invoke(t18565, NM(300), SITE(12013), t18566->a, uint32_t(t18566->n)); keep(t18566); t18566r; }); })});
double at15_15386 = 0.0;
{ double i_15389 = 0.0;
for (; (i_15389 < 9.0); (i_15389 = (i_15389 + 1.0))) {
{
double to2_15390 = Jmod(({ double t18572 = (at15_15386 + 1.0); (t18572 + (truthy(({ const Value t18570 = S37_15383; ({ const Value t18571[] = {Value(0.5)}; invoke(t18570, NM(254), SITE(12014), t18571, uint32_t(1)); }); })) ? 1.0 : 0.0)); }), 3.0); Value p_15391 = element(l_15384, at15_15386); Value q2_15392 = element(l_15384, to2_15390);
(void)(co_await Each{({ const Value t18573 = p_15391; ({ const Value t18574[] = {({ Value t18576 = get(b_15385, NM(7), SITE(12015)); add(t18576, Value((({ Value t18575 = get(q2_15392, NM(7), SITE(12016)); less(t18575, get(p_15391, NM(7), SITE(12017)), 1); }) ? (-0.4) : 0.4))); }), get(S37_15383, NM(139), SITE(12018)), made(SHAPE(240), {Value(true)})}; invoke(t18573, NM(1062), SITE(12019), t18574, uint32_t(3)); }); })});
(void)({ const double t18578 = (({ Value t18577 = get(q2_15392, NM(7), SITE(12020)); less(t18577, get(p_15391, NM(7), SITE(12021)), 1); }) ? 1.0 : (-1.0)); set(p_15391, NM(145), Value(t18578), SITE(12022)); t18578; });
(void)({ const Value t18579 = S37_15383; ({ const Value t18580[] = {TX(1277), Value((-20.0)), p_15391}; invoke(t18579, NM(1048), SITE(12023), t18580, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18581 = p_15391; ({ const Value t18582[] = {TX(1089), Value(0.5)}; invoke(t18581, NM(1066), SITE(12024), t18582, uint32_t(2)); }); })});
Value x02_15393 = get(b_15385, NM(7), SITE(12025));
double t_15394 = 0.0;
while ((t_15394 < 1.0)) {
{
(void)(t_15394 = ({ double t18583 = t_15394; (t18583 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t18586 = add(x02_15393, Value(({ double t18585 = (({ Value t18584 = get(q2_15392, NM(7), SITE(12026)); (num(t18584) - (less(get(q2_15392, NM(7), SITE(12027)), x02_15393, 1) ? 0.4 : (-0.4))); }) - num(x02_15393)); (t18585 * Jmin(1.0, t_15394)); }))); set(b_15385, NM(7), t18586, SITE(12028)); t18586; });
(void)({ const double t18591 = Jmax(0.0, ({ double t18590 = ({ double t18589 = (num(({ const Value t18587 = S37_15383; ({ const Value t18588[] = {Value(0.9), Value(1.0)}; invoke(t18587, NM(146), SITE(12029), t18588, uint32_t(2)); }); })) * 2.2); (t18589 * t_15394); }); (t18590 * (1.0 - t_15394)); })); set(b_15385, NM(664), Value(t18591), SITE(12030)); t18591; });
}
}
(void)({ const double t18592 = 0.0; set(b_15385, NM(664), Value(t18592), SITE(12031)); t18592; });
(void)(at15_15386 = to2_15390);
if (truthy(({ const Value t18593 = S37_15383; ({ const Value t18594[] = {Value(0.12)}; invoke(t18593, NM(254), SITE(12032), t18594, uint32_t(1)); }); }))) {
{
(void)({ const Value t18595 = S37_15383; ({ const Value t18596[] = {TX(1113), Value((-18.0)), q2_15392}; invoke(t18595, NM(1048), SITE(12033), t18596, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18597 = q2_15392; ({ const Value t18598[] = {TX(1113), Value(2.0)}; invoke(t18597, NM(1066), SITE(12034), t18598, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const bool t18599 = true; set(b_15385, NM(1070), Value(t18599), SITE(12035)); t18599; });
(void)(co_await Each{({ const Value t18600 = S37_15383; ({ Arr* t18601 = array(1); spread(t18601, ({ const Value t18602 = l_15384; ({ const Value t18603[] = {Value(function(w1181, "", 1, {}, 2))}; invoke(t18602, NM(16), SITE(12036), t18603, uint32_t(1)); }); })); const Value t18601r = invoke(t18600, NM(300), SITE(12037), t18601->a, uint32_t(t18601->n)); keep(t18601); t18601r; }); })});
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40542
static Sleeper g1216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15451 = c[0]; 
Value o_15452 = ({ const Value t18880 = S37_15451; ({ const Value t18881[] = {TX(1083), TX(13)}; invoke(t18880, NM(1064), SITE(12218), t18881, uint32_t(2)); }); }); Value h4_15453 = ({ const Value t18882 = S37_15451; ({ const Value t18883[] = {TX(1309), o_15452, made(SHAPE(244), {({ const Value t18884 = S37_15451; ({ const Value t18885[] = {TX(1310), TX(1311), TX(1312)}; invoke(t18884, NM(1063), SITE(12219), t18885, uint32_t(3)); }); }), TX(1313)})}; invoke(t18882, NM(1065), SITE(12220), t18883, uint32_t(3)); }); });
(void)({ const double t18886 = (-1.6); set(h4_15453, NM(1080), Value(t18886), SITE(12221)); t18886; });
(void)(co_await Each{({ const Value t18887 = o_15452; ({ const Value t18888[] = {add(get(S37_15451, NM(7), SITE(12222)), Value(1.8)), get(S37_15451, NM(139), SITE(12223)), made(SHAPE(229), {Value(1.0)})}; invoke(t18887, NM(1062), SITE(12224), t18888, uint32_t(3)); }); })});
(void)({ const double t18889 = (-1.0); set(o_15452, NM(145), Value(t18889), SITE(12225)); t18889; });
Value b_15454 = ({ const Value t18890 = S37_15451; ({ const Value t18891[] = {TX(1314), add(get(S37_15451, NM(7), SITE(12226)), Value(0.9)), Value((num(get(S37_15451, NM(139), SITE(12227))) - 0.05))}; invoke(t18890, NM(684), SITE(12228), t18891, uint32_t(3)); }); });
(void)({ const Value t18892 = S37_15451; ({ const Value t18893[] = {TX(1315), Value((-22.0)), b_15454}; invoke(t18892, NM(1048), SITE(12229), t18893, uint32_t(3)); }); });
(void)({ const bool t18894 = true; set(h4_15453, NM(1067), Value(t18894), SITE(12230)); t18894; });
(void)(co_await Each{({ const Value t18895 = h4_15453; ({ const Value t18896[] = {Value((num(get(S37_15451, NM(7), SITE(12231))) - 0.35)), Value((num(get(S37_15451, NM(139), SITE(12232))) - 0.08)), made(SHAPE(229), {Value(0.7)})}; invoke(t18895, NM(1062), SITE(12233), t18896, uint32_t(3)); }); })});
(void)({ const double t18897 = 1.0; set(h4_15453, NM(145), Value(t18897), SITE(12234)); t18897; });
(void)({ const double t18898 = 1.0; set(h4_15453, NM(916), Value(t18898), SITE(12235)); t18898; });
(void)(co_await Each{({ const Value t18899 = o_15452; ({ const Value t18900[] = {TX(1086), ({ const Value t18901 = S37_15451; ({ const Value t18902[] = {Value(8.0), Value(14.0)}; invoke(t18901, NM(146), SITE(12236), t18902, uint32_t(2)); }); })}; invoke(t18899, NM(1066), SITE(12237), t18900, uint32_t(2)); }); })});
if (truthy(({ const Value t18903 = S37_15451; ({ const Value t18904[] = {Value(0.6)}; invoke(t18903, NM(254), SITE(12238), t18904, uint32_t(1)); }); }))) {
(void)({ const Value t18905 = S37_15451; ({ const Value t18906[] = {TX(1309), Value((-14.0)), h4_15453}; invoke(t18905, NM(1048), SITE(12239), t18906, uint32_t(3)); }); });
}
(void)({ const double t18907 = 0.0; set(h4_15453, NM(916), Value(t18907), SITE(12240)); t18907; });
if (truthy(({ const Value t18908 = S37_15451; ({ const Value t18909[] = {Value(0.5)}; invoke(t18908, NM(254), SITE(12241), t18909, uint32_t(1)); }); }))) {
{
Value p_15455 = ({ const Value t18910 = S37_15451; ({ const Value t18911[] = {TX(29), Value((num(get(h4_15453, NM(7), SITE(12242))) - 1.0)), get(S37_15451, NM(139), SITE(12243)), Value(160.0), made(SHAPE(245), {Value(2.2)})}; invoke(t18910, NM(1075), SITE(12244), t18911, uint32_t(5)); }); });
(void)({ p_15455; undefined; });
(void)({ const Value t18912 = S37_15451; ({ const Value t18913[] = {TX(1316), Value((-26.0)), h4_15453}; invoke(t18912, NM(1048), SITE(12245), t18913, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18914 = o_15452; ({ const Value t18915[] = {TX(1114), Value(2.0)}; invoke(t18914, NM(1066), SITE(12246), t18915, uint32_t(2)); }); })});
}
}
(void)({ const bool t18916 = true; set(b_15454, NM(1070), Value(t18916), SITE(12247)); t18916; });
(void)({ const bool t18917 = false; set(h4_15453, NM(1067), Value(t18917), SITE(12248)); t18917; });
(void)(co_await Each{({ const Value t18918 = o_15452; ({ const Value t18919[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t18918, NM(581), SITE(12249), t18919, uint32_t(2)); }); })});
co_return undefined;
}
Value w1216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41045
Value w1296(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value d_15621 = c[0]; Value i_15622 = c[1]; 
return ({ const Value t19951 = d_15621; ({ const Value t19952[] = {Value(({ double t19953 = (num(get(S37_15617, NM(7), SITE(12977))) - 2.0); (t19953 + (num(i_15622) * 0.42)); })), get(d_15621, NM(139), SITE(12978)), made(SHAPE(229), {Value(0.8)})}; invoke(t19951, NM(1062), SITE(12979), t19952, uint32_t(3)); }); });
}
// function 41428
static Sleeper g1360(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15753 = c[0]; 
Value v_15754 = (co_await Each{({ const Value t20792 = S37_15753; ({ const Value t20793[] = {made(SHAPE(277), {TX(1439)})}; invoke(t20792, NM(1072), SITE(13507), t20793, uint32_t(1)); }); })});
if (!truthy(v_15754)) {
co_return undefined;
}
Value s2_15755 = ({ const Value t20794 = S37_15753; ({ const Value t20795[] = {TX(1087), Value((num(get(v_15754, NM(387), SITE(13508))) - 0.8)), Value((num(get(v_15754, NM(139), SITE(13509))) - 0.1)), made(SHAPE(278), {Value(0.9), Value(0.5)})}; invoke(t20794, NM(684), SITE(13510), t20795, uint32_t(4)); }); }); Value a2_15756 = ({ const Value t20796 = v_15754; ({ const Value t20797[] = {TX(1008)}; invoke(t20796, NM(581), SITE(13511), t20797, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20798 = a2_15756; ({ const Value t20799[] = {Value((num(get(v_15754, NM(387), SITE(13512))) - 0.7)), get(v_15754, NM(115), SITE(13513)), made(SHAPE(240), {Value(true)})}; invoke(t20798, NM(1062), SITE(13514), t20799, uint32_t(3)); }); })});
(void)({ const Value t20800 = S37_15753; ({ const Value t20801[] = {TX(1440), Value((-14.0)), a2_15756}; invoke(t20800, NM(1048), SITE(13515), t20801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20802 = a2_15756; ({ const Value t20803[] = {TX(1259), Value(2.4)}; invoke(t20802, NM(1066), SITE(13516), t20803, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20804 = a2_15756; ({ const Value t20805[] = {TX(1119), Value(4.0), made(SHAPE(140), {TX(259)})}; invoke(t20804, NM(1066), SITE(13517), t20805, uint32_t(3)); }); })});
Value b_15757 = ({ const Value t20806 = S37_15753; ({ const Value t20807[] = {TX(1319), TX(250)}; invoke(t20806, NM(1064), SITE(13518), t20807, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20808 = b_15757; ({ const Value t20809[] = {add(get(v_15754, NM(387), SITE(13519)), Value(0.5)), get(v_15754, NM(115), SITE(13520))}; invoke(t20808, NM(1062), SITE(13521), t20809, uint32_t(2)); }); })});
(void)({ const Value t20810 = TX(1017); set(b_15757, NM(58), t20810, SITE(13522)); t20810; });
(void)(co_await Each{({ const Value t20811 = S37_15753; ({ const Value t20812[] = {({ const Value t20813 = b_15757; ({ const Value t20814[] = {TX(1441), Value(6.0), made(SHAPE(235), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t20813, NM(1066), SITE(13523), t20814, uint32_t(3)); }); }), ({ const Value t20815 = a2_15756; ({ const Value t20816[] = {TX(1086), Value(6.0)}; invoke(t20815, NM(1066), SITE(13524), t20816, uint32_t(2)); }); })}; invoke(t20811, NM(300), SITE(13525), t20812, uint32_t(2)); }); })});
(void)({ const Value t20817 = S37_15753; ({ const Value t20818[] = {TX(1315), Value((-16.0)), b_15757}; invoke(t20817, NM(1048), SITE(13526), t20818, uint32_t(3)); }); });
(void)({ const double t20819 = 0.9; set(s2_15755, NM(1092), Value(t20819), SITE(13527)); t20819; });
(void)(co_await Each{({ const Value t20820 = S37_15753; ({ const Value t20821[] = {({ const Value t20822 = b_15757; ({ const Value t20823[] = {TX(678), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1136)})}; invoke(t20822, NM(1066), SITE(13528), t20823, uint32_t(3)); }); }), ({ const Value t20824 = a2_15756; ({ const Value t20825[] = {TX(354), Value(3.0)}; invoke(t20824, NM(1066), SITE(13529), t20825, uint32_t(2)); }); })}; invoke(t20820, NM(300), SITE(13530), t20821, uint32_t(2)); }); })});
(void)({ const bool t20826 = true; set(s2_15755, NM(1070), Value(t20826), SITE(13531)); t20826; });
(void)(co_await Each{({ const Value t20827 = S37_15753; ({ const Value t20828[] = {({ const Value t20829 = b_15757; ({ const Value t20830[] = {TX(1138), Value(2.0)}; invoke(t20829, NM(1066), SITE(13532), t20830, uint32_t(2)); }); }), ({ const Value t20831 = a2_15756; ({ const Value t20832[] = {TX(1056), Value(2.0)}; invoke(t20831, NM(1066), SITE(13533), t20832, uint32_t(2)); }); })}; invoke(t20827, NM(300), SITE(13534), t20828, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20833 = S37_15753; ({ const Value t20834[] = {({ const Value t20835 = a2_15756; ({ const Value t20836[] = {TX(1442), Value(1.6)}; invoke(t20835, NM(1066), SITE(13535), t20836, uint32_t(2)); }); }), ({ const Value t20837 = b_15757; ({ const Value t20838[] = {TX(1442), Value(1.6)}; invoke(t20837, NM(1066), SITE(13536), t20838, uint32_t(2)); }); })}; invoke(t20833, NM(300), SITE(13537), t20834, uint32_t(2)); }); })});
(void)({ const Value t20839 = S37_15753; ({ const Value t20840[] = {({ const Value t20841 = b_15757; invoke(t20841, NM(476), SITE(13538), nullptr, uint32_t(0)); })}; invoke(t20839, NM(343), SITE(13539), t20840, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20842 = v_15754; ({ const Value t20843[] = {a2_15756}; invoke(t20842, NM(1073), SITE(13540), t20843, uint32_t(1)); }); })});
(void)({ const Value t20844 = v_15754; invoke(t20844, NM(1074), SITE(13541), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20845 = S37_15753; ({ const Value t20846[] = {Value(1.6)}; invoke(t20845, NM(1001), SITE(13542), t20846, uint32_t(1)); }); })});
(void)({ const Value t20847 = v_15754; invoke(t20847, NM(1075), SITE(13543), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1360(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1360(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41764
Value w1399(const Call& c) { (void)c;   const Value S37_15843 = c.fn->held_()[0];  Value a2_15852 = c[0]; 
return ({ const Value t21592 = a2_15852; ({ const Value t21593[] = {Value((-1.0)), made(SHAPE(240), {({ const Value t21594 = S37_15843; ({ const Value t21595[] = {Value(0.5)}; invoke(t21594, NM(254), SITE(14043), t21595, uint32_t(1)); }); })})}; invoke(t21592, NM(581), SITE(14044), t21593, uint32_t(2)); }); });
}
// function 41876
Value w1421(const Call& c) { (void)c;   const Value n3_15883 = c.fn->held_()[0]; const Value l_15884 = c.fn->held_()[1];  Value a2_15900 = c[0]; 
(void)({ const double t21947 = 0.0; set(a2_15900, NM(487), Value(t21947), SITE(14300)); t21947; });
(void)({ const Value t21948 = ((equal(n3_15883, Value(1.0)) || !equal(a2_15900, element(l_15884, 0.0))) ? TX(1473) : TX(1469)); set(a2_15900, NM(58), t21948, SITE(14301)); t21948; });
return undefined;
}
// function 42256
static Sleeper g1447(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_15963 = c.fn->held_()[0]; const Value s2_15960 = c.fn->held_()[1]; const Value S37_15959 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t22618 = g_15963; ({ const Value t22619[] = {(less(s2_15960, Value(0.0), 1) ? Value((num(element(get(S37_15959, NM(348), SITE(14762)), 0.0)) - 4.0)) : add(element(get(S37_15959, NM(348), SITE(14763)), 1.0), Value(4.0))), get(g_15963, NM(139), SITE(14764)), made(SHAPE(229), {Value(4.4)})}; invoke(t22618, NM(1062), SITE(14765), t22619, uint32_t(3)); }); })});
(void)({ const bool t22620 = true; set(g_15963, NM(1070), Value(t22620), SITE(14766)); t22620; });
co_return undefined;
}
Value w1447(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1447(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42296
Value w1452(const Call& c) { (void)c;   const Value S37_15969 = c.fn->held_()[0];   
return ({ const bool t22719 = less(get(get(S37_15969, NM(577), SITE(14842)), NM(1088), SITE(14843)), Value(0.4), 1); t22719 ? Value(t22719) : get(get(S37_15969, NM(577), SITE(14844)), NM(939), SITE(14845)); });
}
// function 45299
static Sleeper g1671(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16625 = c[0]; 
Value l_16626 = ({ const Value t26766[] = {S37_16625, listed({TX(996), TX(1219), TX(1003)}), Value(3.0), TX(13), Value(1.2)}; call(G.group5_1506, undefined, t26766, uint32_t(5)); });
(void)(co_await Each{({ const Value t26767 = S37_16625; ({ Arr* t26768 = array(1); spread(t26768, ({ const Value t26769 = l_16626; ({ const Value t26770[] = {Value(function(w1672, "", 2, {S37_16625}, 2))}; invoke(t26769, NM(16), SITE(17470), t26770, uint32_t(1)); }); })); const Value t26768r = invoke(t26767, NM(300), SITE(17471), t26768->a, uint32_t(t26768->n)); keep(t26768); t26768r; }); })});
(void)(co_await Each{({ const Value t26771 = element(l_16626, 0.0); ({ const Value t26772[] = {TX(800), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26771, NM(1066), SITE(17472), t26772, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26773 = S37_16625; ({ Arr* t26774 = array(1); spread(t26774, ({ const Value t26775 = l_16626; ({ const Value t26776[] = {Value(function(w1673, "", 1, {}, 2))}; invoke(t26775, NM(16), SITE(17473), t26776, uint32_t(1)); }); })); const Value t26774r = invoke(t26773, NM(300), SITE(17474), t26774->a, uint32_t(t26774->n)); keep(t26774); t26774r; }); })});
(void)(co_await Each{({ const Value t26777 = S37_16625; ({ const Value t26778[] = {({ const Value t26779 = element(l_16626, 0.0); ({ const Value t26780[] = {TX(800), Value(3.0)}; invoke(t26779, NM(1066), SITE(17475), t26780, uint32_t(2)); }); }), ({ const Value t26781 = element(l_16626, 1.0); ({ const Value t26782[] = {TX(946), Value(5.0), made(SHAPE(140), {TX(950)})}; invoke(t26781, NM(1066), SITE(17476), t26782, uint32_t(3)); }); }), ({ const Value t26783 = element(l_16626, 2.0); ({ const Value t26784[] = {TX(1114), Value(3.0)}; invoke(t26783, NM(1066), SITE(17477), t26784, uint32_t(2)); }); })}; invoke(t26777, NM(300), SITE(17478), t26778, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26785 = S37_16625; ({ Arr* t26786 = array(1); spread(t26786, ({ const Value t26787 = l_16626; ({ const Value t26788[] = {Value(function(w1674, "", 1, {}, 2))}; invoke(t26787, NM(16), SITE(17479), t26788, uint32_t(1)); }); })); const Value t26786r = invoke(t26785, NM(300), SITE(17480), t26786->a, uint32_t(t26786->n)); keep(t26786); t26786r; }); })});
(void)(co_await Each{({ const Value t26789[] = {S37_16625, element(l_16626, 0.0), element(l_16626, 1.0), Value(9.0)}; call(G.chat_6633, undefined, t26789, uint32_t(4)); })});
(void)(co_await Each{({ const Value t26790 = S37_16625; ({ Arr* t26791 = array(1); spread(t26791, ({ const Value t26792 = l_16626; ({ const Value t26793[] = {Value(function(w1675, "", 1, {}, 2))}; invoke(t26792, NM(16), SITE(17481), t26793, uint32_t(1)); }); })); const Value t26791r = invoke(t26790, NM(300), SITE(17482), t26791->a, uint32_t(t26791->n)); keep(t26791); t26791r; }); })});
co_return undefined;
}
Value w1671(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1671(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45540
static Sleeper g1713(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16719 = c.fn->held_()[0]; const Value a2_16720 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27363 = S37_16719; ({ const Value t27364[] = {Value(1.0)}; invoke(t27363, NM(1001), SITE(17878), t27364, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27365 = a2_16720; ({ const Value t27366[] = {Value((-1.0)), made(SHAPE(240), {Value(true)})}; invoke(t27365, NM(581), SITE(17879), t27366, uint32_t(2)); }); })});
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45554
Value w1717(const Call& c) { (void)c;     Value a2_16729 = c[0]; 
return ({ const Value t27404 = a2_16729; ({ const Value t27405[] = {TX(1137), Value(2.2)}; invoke(t27404, NM(1066), SITE(17899), t27405, uint32_t(2)); }); });
}
// fly 47494
Value f1753(Value K_16934, Value g_16935) { Globals& G = *now_; 
const Value t27860 = K_16934; needObject(t27860); Value c2_16936 = get(t27860, NM(160), SITE(18279)); Value PX_16937 = get(t27860, NM(323), SITE(18280)); Value PY_16938 = get(t27860, NM(324), SITE(18281)); Value css12_16939 = get(t27860, NM(263), SITE(18282)); Value mixc17_16940 = get(t27860, NM(264), SITE(18283)); Value L3_16941 = get(t27860, NM(192), SITE(18284)); Value f3_16942 = get(t27860, NM(202), SITE(18285)); Value dz_16943 = get(t27860, NM(314), SITE(18286)); Value time_16944 = get(t27860, NM(154), SITE(18287)); Value q2_16945 = get(g_16935, NM(1130), SITE(18288)); double m3_16946 = (num(f3_16942) / num(add(get(g_16935, NM(139), SITE(18289)), dz_16943))); double air_16947 = (1.0 - std::exp(({ double t27861 = ((-3.912) * num(get(g_16935, NM(139), SITE(18290)))); (t27861 / num(get(get(K_16934, NM(151), SITE(18291)), NM(205), SITE(18292)))); }))); Value col_16948 = Value(function(w1754, "col", 1, {css12_16939, mixc17_16940, L3_16941, Value(air_16947)}, 2));
if (truthy(get(q2_16945, NM(1131), SITE(18293)))) {
{
{ double i_16953 = 0.0;
for (; ({ double t27863 = i_16953; less(Value(t27863), get(g_16935, NM(146), SITE(18294)), 0); }); (i_16953 = (i_16953 + 1.0))) {
{
Value a2_16954 = ({ Value t27864 = get(g_16935, NM(126), SITE(18295)); add(t27864, Value((i_16953 * 2.1))); }); Value x_16955 = ({ const Value t27865[] = {({ Value t27867 = f1755(i_16953, g_16935, q2_16945); add(t27867, Value(({ double t27866 = (std::cos(num(a2_16954)) * num(get(g_16935, NM(121), SITE(18296)))); (t27866 * num(get(g_16935, NM(160), SITE(18297)))); }))); }), get(g_16935, NM(139), SITE(18298))}; call(PX_16937, undefined, t27865, uint32_t(2)); }); Value y_16956 = ({ const Value t27868[] = {({ Value t27872 = get(g_16935, NM(221), SITE(18299)); add(t27872, Value((({ double t27871 = (num(({ const Value t27869[] = {get(g_16935, NM(50), SITE(18300)), Value(i_16953), Value(2.0)}; call(G.hash_260, undefined, t27869, uint32_t(3)); })) - 0.5); (t27871 * num(({ const Value t27870 = get(q2_16945, NM(485), SITE(18301)); truthy(t27870) ? t27870 : Value(0.0); }))); }) * 0.3))); }), get(g_16935, NM(139), SITE(18302))}; call(PY_16938, undefined, t27868, uint32_t(2)); }); Value dir_16957 = (less(get(g_16935, NM(160), SITE(18306)), Value(0.5), 1) ? Value(({ double t27873 = ((((-std::sin(num(a2_16954))) * num(get(g_16935, NM(685), SITE(18303)))) >= 0.0) ? 1.0 : (-1.0)); (t27873 * (less(get(g_16935, NM(145), SITE(18304)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_16935, NM(145), SITE(18305)));
(void)({ const Value t27874 = G.CRAFT_1562; const Value t27875 = element(t27874, get(q2_16945, NM(1131), SITE(18307))); ({ const Value t27876[] = {c2_16936, x_16955, y_16956, Value(m3_16946), dir_16957, made(SHAPE(331), {add(time_16944, Value(i_16953)), col_16948, ({ const Value t27877[] = {({ const Value t27878[] = {({ const Value t27879[] = {get(K_16934, NM(49), SITE(18308)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_16940, undefined, t27879, uint32_t(3)); }), get(L3_16941, NM(303), SITE(18309)), Value((air_16947 * 0.8))}; call(mixc17_16940, undefined, t27878, uint32_t(3)); }), Value(0.9)}; call(css12_16939, undefined, t27877, uint32_t(2)); }), get(L3_16941, NM(224), SITE(18310)), Value((num(get(g_16935, NM(160), SITE(18311))) * std::fabs(std::cos(num(a2_16954))))), ({ const Value t27880[] = {get(g_16935, NM(50), SITE(18312)), Value(i_16953), Value(3.0)}; call(G.hash_260, undefined, t27880, uint32_t(3)); }), css12_16939})}; call(t27875, t27874, t27876, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t27881 = c2_16936; invoke(t27881, NM(180), SITE(18313), nullptr, uint32_t(0)); });
double R5_16950 = ({ double t27882 = (num(get(q2_16945, NM(158), SITE(18314))) * m3_16946); (t27882 * (less(get(g_16935, NM(139), SITE(18315)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_16958 = 0.0;
for (; ({ double t27884 = i_16958; less(Value(t27884), get(g_16935, NM(146), SITE(18316)), 0); }); (i_16958 = (i_16958 + 1.0))) {
{
Value x_16959 = undefined; Value y_16960 = undefined; double bank7_16961 = 0.0; Value way3_16962 = get(g_16935, NM(145), SITE(18317));
Value h1_16963 = ({ const Value t27885[] = {get(g_16935, NM(50), SITE(18318)), Value(i_16958)}; call(G.hash_260, undefined, t27885, uint32_t(2)); }); Value h22_16964 = ({ const Value t27886[] = {get(g_16935, NM(50), SITE(18319)), Value(i_16958), Value(2.0)}; call(G.hash_260, undefined, t27886, uint32_t(3)); }); Value t_16965 = ({ Value t27887 = get(g_16935, NM(153), SITE(18320)); add(t27887, Value((num(h22_16964) * 9.0))); });
if (truthy(({ const Value t27888 = get(q2_16945, NM(970), SITE(18321)); truthy(t27888) ? t27888 : get(q2_16945, NM(49), SITE(18322)); }))) {
{
double e_16968 = double(i32((i_16958 + 1.0)) >> (u32(1.0) & 31)); double s2_16969 = (truthy(double(i32(i_16958) & i32(1.0))) ? 1.0 : (-1.0)); double far7_16970 = (truthy(get(q2_16945, NM(49), SITE(18323))) ? i_16958 : e_16968);
(void)(x_16959 = ({ const Value t27889[] = {Value(({ Value t27892 = get(g_16935, NM(114), SITE(18324)); (num(t27892) - ({ double t27891 = ({ double t27890 = ((num(get(g_16935, NM(145), SITE(18325))) * far7_16970) * 2.1); (t27890 * num(get(q2_16945, NM(158), SITE(18326)))); }); (t27891 * (truthy(get(q2_16945, NM(49), SITE(18327))) ? 1.3 : 1.25)); })); })), get(g_16935, NM(139), SITE(18328))}; call(PX_16937, undefined, t27889, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27893[] = {({ Value t27897 = get(g_16935, NM(221), SITE(18329)); add(t27897, Value((truthy(get(q2_16945, NM(49), SITE(18331))) ? (0.5 * std::sin(({ double t27894 = (num(time_16944) * 0.9); (t27894 - (i_16958 * 0.5)); }))) : ({ double t27896 = ((((s2_16969 * e_16968) * 0.42) * num(get(q2_16945, NM(158), SITE(18330)))) * 1.6); (t27896 + (0.25 * std::sin(({ double t27895 = (num(time_16944) * 0.8); (t27895 + i_16958); })))); })))); }), get(g_16935, NM(139), SITE(18332))}; call(PY_16938, undefined, t27893, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_16945, NM(1133), SITE(18333)))) {
{
Value a2_16971 = ({ Value t27898 = get(g_16935, NM(126), SITE(18334)); add(t27898, Value((num(h1_16963) * 6.0))); });
(void)(x_16959 = ({ const Value t27899[] = {({ Value t27903 = ({ double t27901 = ({ Value t27900 = f1755(i_16958, g_16935, q2_16945); (num(t27900) * (less(get(g_16935, NM(146), SITE(18335)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t27901), (less(get(g_16935, NM(146), SITE(18337)), Value(1.0), 1) ? Value(0.0) : get(g_16935, NM(114), SITE(18336)))); }); add(t27903, Value(({ double t27902 = (std::cos(num(a2_16971)) * num(get(g_16935, NM(121), SITE(18338)))); (t27902 * num(get(g_16935, NM(160), SITE(18339)))); }))); }), get(g_16935, NM(139), SITE(18340))}; call(PX_16937, undefined, t27899, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27904[] = {({ Value t27907 = ({ Value t27905 = get(g_16935, NM(221), SITE(18341)); add(t27905, Value((i_16958 * 5.0))); }); add(t27907, Value(({ double t27906 = ((std::sin(num(a2_16971)) * num(get(g_16935, NM(121), SITE(18342)))) * 0.16); (t27906 * num(get(g_16935, NM(160), SITE(18343)))); }))); }), get(g_16935, NM(139), SITE(18344))}; call(PY_16938, undefined, t27904, uint32_t(2)); }));
(void)(bank7_16961 = (((-std::sin(num(a2_16971))) * num(get(g_16935, NM(160), SITE(18345)))) * 0.9));
(void)(way3_16962 = ({ const Value t27908[] = {get(g_16935, NM(145), SITE(18346)), Value(({ const double t27909 = ((-std::sin(num(a2_16971))) * num(get(g_16935, NM(685), SITE(18347)))); truthy(t27909) ? t27909 : 0.01; })), get(g_16935, NM(160), SITE(18348))}; call(G.mix3_257, undefined, t27908, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_16945, NM(207), SITE(18349)))) {
{
double a2_16972 = (num(h1_16963) * 6.28); double r_16973 = ({ double t27910 = (std::sqrt(num(h22_16964)) * num(get(q2_16945, NM(485), SITE(18350)))); (t27910 * (1.0 + (0.3 * std::sin((num(get(g_16935, NM(153), SITE(18351))) * 0.5))))); });
(void)(x_16959 = ({ const Value t27911[] = {({ Value t27912 = get(g_16935, NM(114), SITE(18352)); add(t27912, Value(((std::cos((a2_16972 + (num(get(g_16935, NM(153), SITE(18353))) * 0.15))) * r_16973) * 1.5))); }), get(g_16935, NM(139), SITE(18354))}; call(PX_16937, undefined, t27911, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27913[] = {({ Value t27917 = ({ Value t27914 = get(g_16935, NM(221), SITE(18355)); add(t27914, Value(((std::sin((a2_16972 + (num(get(g_16935, NM(153), SITE(18356))) * 0.15))) * r_16973) * 0.35))); }); add(t27917, Value(({ Value t27916 = get(q2_16945, NM(173), SITE(18357)); (num(t27916) * std::sin(({ double t27915 = (num(get(g_16935, NM(153), SITE(18358))) * 0.6); (t27915 + ((std::cos((a2_16972 + (num(get(g_16935, NM(153), SITE(18359))) * 0.15))) * r_16973) * 0.05)); }))); }))); }), get(g_16935, NM(139), SITE(18360))}; call(PY_16938, undefined, t27913, uint32_t(2)); }));
}
} else {
{
(void)(x_16959 = ({ const Value t27918[] = {({ Value t27919 = f1755(i_16958, g_16935, q2_16945); add(t27919, Value((3.0 * std::sin((num(t_16965) * 0.7))))); }), get(g_16935, NM(139), SITE(18361))}; call(PX_16937, undefined, t27918, uint32_t(2)); }));
(void)(y_16960 = ({ const Value t27920[] = {({ Value t27926 = ({ Value t27923 = get(g_16935, NM(221), SITE(18362)); add(t27923, Value((({ double t27922 = (num(({ const Value t27921[] = {get(g_16935, NM(50), SITE(18363)), Value(i_16958), Value(3.0)}; call(G.hash_260, undefined, t27921, uint32_t(3)); })) - 0.5); (t27922 * num(get(q2_16945, NM(485), SITE(18364)))); }) * 0.35))); }); add(t27926, Value(({ Value t27925 = get(q2_16945, NM(173), SITE(18365)); (num(t27925) * std::sin(((num(t_16965) * num(({ const Value t27924 = get(q2_16945, NM(391), SITE(18366)); truthy(t27924) ? t27924 : Value(0.5); }))) * 1.7))); }))); }), get(g_16935, NM(139), SITE(18367))}; call(PY_16938, undefined, t27920, uint32_t(2)); }));
(void)(bank7_16961 = (truthy(get(q2_16945, NM(391), SITE(18369))) ? (0.5 * std::cos(((num(t_16965) * num(get(q2_16945, NM(391), SITE(18368)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_16966 = (less(get(q2_16945, NM(1134), SITE(18373)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_16945, NM(1134), SITE(18372)), Value(0.0), 2) ? Value(1.0) : ({ const Value t27927[] = {Value(std::sin(({ double t27928 = (num(t_16965) * 0.8); (t27928 + (num(h1_16963) * 6.0)); }))), Value(((num(get(q2_16945, NM(1134), SITE(18370))) * 2.0) - 1.18)), Value(((num(get(q2_16945, NM(1134), SITE(18371))) * 2.0) - 0.82))}; call(G.ease_259, undefined, t27927, uint32_t(3)); }))); bool glide_16967 = less(beats2_16966, Value(0.5), 0);
if ((R5_16950 < 1.6)) {
{
(void)({ const Value t27929 = c2_16936; ({ const Value t27930[] = {Value((num(x_16959) - R5_16950)), Value(({ Value t27931 = y_16960; (num(t27931) - (glide_16967 ? 0.0 : ((std::sin((num(t_16965) * num(get(q2_16945, NM(969), SITE(18374))))) * R5_16950) * 0.5))); }))}; invoke(t27929, NM(187), SITE(18375), t27930, uint32_t(2)); }); });
(void)({ const Value t27932 = c2_16936; ({ const Value t27933[] = {x_16959, y_16960}; invoke(t27932, NM(186), SITE(18376), t27933, uint32_t(2)); }); });
(void)({ const Value t27934 = c2_16936; ({ const Value t27935[] = {add(x_16959, Value(R5_16950)), Value(({ Value t27936 = y_16960; (num(t27936) - (glide_16967 ? 0.0 : ((std::sin((num(t_16965) * num(get(q2_16945, NM(969), SITE(18377))))) * R5_16950) * 0.5))); }))}; invoke(t27934, NM(186), SITE(18378), t27935, uint32_t(2)); }); });
}
} else {
(void)({ Value t27938 = x_16959; Value t27939 = y_16960; double t27940 = (num(t_16965) * num(({ const Value t27937 = get(q2_16945, NM(969), SITE(18379)); truthy(t27937) ? t27937 : Value(16.0); }))); double t27941 = bank7_16961; Value t27942 = get(q2_16945, NM(662), SITE(18380)); Value t27943 = way3_16962; f981(c2_16936, t27938, t27939, Value(R5_16950), Value(t27940), beats2_16966, Value(t27941), t27942, t27943, get(q2_16945, NM(1135), SITE(18381))); });
}
}
} }
(void)({ const Value t27945 = ({ const Value t27944 = f1754(get(q2_16945, NM(194), SITE(18382)), css12_16939, mixc17_16940, L3_16941, air_16947); set(c2_16936, NM(27), t27944, SITE(18383)); t27944; }); set(c2_16936, NM(179), t27945, SITE(18384)); t27945; });
if ((R5_16950 > 3.0)) {
(void)({ const Value t27946 = c2_16936; invoke(t27946, NM(182), SITE(18385), nullptr, uint32_t(0)); });
}
(void)({ const Value t27949 = ((R5_16950 > 3.0) ? ({ const Value t27947[] = {Value((R5_16950 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_256, undefined, t27947, uint32_t(3)); }) : ({ const Value t27948[] = {Value((R5_16950 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_256, undefined, t27948, uint32_t(3)); })); set(c2_16936, NM(183), t27949, SITE(18386)); t27949; });
(void)({ const Value t27951 = ({ const Value t27950 = TX(91); set(c2_16936, NM(177), t27950, SITE(18387)); t27950; }); set(c2_16936, NM(178), t27951, SITE(18388)); t27951; });
(void)({ const Value t27952 = c2_16936; invoke(t27952, NM(184), SITE(18389), nullptr, uint32_t(0)); });
(void)({ const Value t27953 = TX(320); set(c2_16936, NM(178), t27953, SITE(18390)); t27953; });
(void)({ const Value t27954 = TX(1669); set(c2_16936, NM(177), t27954, SITE(18391)); t27954; });
return undefined;
}
// h4 56302
Value f1968(double e_19024, Value hash3_18975, Value sd_18980, Box* i_19018) { 
return ({ const Value t31873[] = {sd_18980, Value((1762.0 + e_19024)), i_19018->v}; call(hash3_18975, undefined, t31873, uint32_t(3)); });
}
// function 56395
Value w1986(const Call& c) { (void)c;   const Value rim1_19065 = c.fn->held_()[0]; const Value Q6_19039 = c.fn->held_()[1];  Value i_19139 = c[0]; 
return Value(f1983(element(Q6_19039, i_19139)));
}
// curb 56520
Value f2027(Value K_19227, Value R5_19228) { Globals& G = *now_; 
const Value t32139 = K_19227; needObject(t32139); Value c2_19229 = get(t32139, NM(160), SITE(20944)); Value css12_19230 = get(t32139, NM(263), SITE(20945)); Value mixc17_19231 = get(t32139, NM(264), SITE(20946)); Value L3_19232 = get(t32139, NM(192), SITE(20947)); Value WHITE34_19233 = get(t32139, NM(1162), SITE(20948)); Value on13_19234 = Value(function(w2028, "on13", 1, {R5_19228}, 2));
for (Walk t32140(listed({listed({Value(function(w2029, "", 1, {R5_19228}, 2)), Value(0.7)}), listed({Value(function(w2030, "", 1, {R5_19228}, 2)), Value(0.95)})})); t32140.next();) { const Value t32141 = listOf(t32140.now()); Value z_19238 = element(t32141, 0.0); Value a2_19239 = element(t32141, 1.0);
{
(void)({ const Value t32142 = c2_19229; invoke(t32142, NM(180), SITE(20949), nullptr, uint32_t(0)); });
(void)({ const Value t32143[] = {K_19227, R5_19228, z_19238, on13_19234, Value(0.06)}; call(G.path2_1878, undefined, t32143, uint32_t(5)); });
(void)({ const Value t32148 = ({ const Value t32144[] = {({ const Value t32145[] = {({ const Value t32146 = L3_19232; ({ const Value t32147[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t32146, NM(297), SITE(20950), t32147, uint32_t(1)); }); }), WHITE34_19233, Value(0.1)}; call(mixc17_19231, undefined, t32145, uint32_t(3)); }), a2_19239}; call(css12_19230, undefined, t32144, uint32_t(2)); }); set(c2_19229, NM(179), t32148, SITE(20951)); t32148; });
(void)({ const double t32149 = 1.7; set(c2_19229, NM(183), Value(t32149), SITE(20952)); t32149; });
(void)({ const Value t32150 = c2_19229; invoke(t32150, NM(184), SITE(20953), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// q3 57054
Value f2051(Value p_19598, Value u_19599, double b_19596) { Globals& G = *now_; 
return ({ const Value t32944[] = {({ const Value t32945[] = {element(p_19598, 0.0), Value((num(element(u_19599, 0.0)) * 0.86)), Value(b_19596)}; call(G.mix3_257, undefined, t32945, uint32_t(3)); }), ({ const Value t32946[] = {element(p_19598, 1.0), Value(((num(element(u_19599, 1.0)) * 0.7) + 0.004)), Value(b_19596)}; call(G.mix3_257, undefined, t32946, uint32_t(3)); }), ({ const Value t32947[] = {element(p_19598, 2.0), Value(Jmin(num(element(u_19599, 2.0)), (-0.034))), Value(b_19596)}; call(G.mix3_257, undefined, t32947, uint32_t(3)); })}; call(G.rgb5_1908, undefined, t32944, uint32_t(3)); });
}
// share9 57064
double f2053(double s2_19602, double k_19603) { 
return (s2_19602 / (s2_19602 + k_19603));
}
// function 59493
Value w2137(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t35692 = c2_19900->v; invoke(t35692, NM(182), SITE(23020), nullptr, uint32_t(0)); });
}
// h5 60693
double f2225(double k2_21327, double gy_21309, Value M1_21310) { 
return (gy_21309 + ((num(element(M1_21310, 1.0)) - gy_21309) * k2_21327));
}
// little 60857
Value f2235(Value q2_21388, Box* rests_19904, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* land2_19918, Box* line9_19996, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* here3_19928, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* white2_19951, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Value st4_19903, Box* carX_19931, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { 
(void)(rests_19904->v = ({ const Value t37812 = get(q2_21388, NM(1423), SITE(24191)); truthy(t37812) ? t37812 : Value(0.0); }));
{ Finally fin_37813([&] {
(void)(rests_19904->v = Value(0.0));
});
{
(void)f2236(q2_21388, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, rests_19904, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
return undefined;
}
// function 62095
Value w2327(const Call& c) { (void)c;   Box* o_22021 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22022 = c.fn->held_()[1]; const Value H6_22023 = c.fn->held_()[2]; const Value beam2_22024 = c.fn->held_()[3]; Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_19902 = c.fn->held_()[6]; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_19907 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* need3_19965 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* facing_19944 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* w_19905 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19903 = c.fn->held_()[25]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value box10_19901 = c.fn->held_()[32]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[87].b);   
return f2328(o_22021->v, z_22022, H6_22023, beam2_22024, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, c2_19900, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
// function 62130
Value w2335(const Call& c) { (void)c;     Value v2_22061 = c[0]; 
return Value(double(i32(num(v2_22061)) | i32(0.0)));
}
// function 62130
Value w2338(const Call& c) { (void)c;   Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_22026 = c.fn->held_()[1]; Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_22064 = c[0]; 
return Value(f2365(h5_22064, z_22026, yh_19933, H0_19930, f3_19921, dz_19913));
}
// paved3 62284
bool f2349(double X_22144, bool town2_22119, Value open__22120, Box* stop2_20048) { 
return (town2_22119 && !truthy(({ const Value t40222 = open__22120; !truthy(t40222) ? t40222 : Value(less(Value(std::fabs((X_22144 - num(get(stop2_20048->v, NM(78), SITE(25642)))))), open__22120, 0)); })));
}
// dry6 58322
Value f2382(Value q2_22357, Value world_19902, Box* bare6_19948, Box* doy_19946, Box* here3_19928) { Globals& G = *now_; 
return (truthy(get(get(world_19902, NM(79), SITE(25687)), NM(996), SITE(25688))) ? q2_22357 : ({ const Value t40318[] = {get(get(world_19902, NM(79), SITE(25684)), NM(50), SITE(25685)), ({ const Value t40319[] = {q2_22357, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_19948->v) * 0.3))}; call(G.mixc2_1897, undefined, t40319, uint32_t(3)); }), doy_19946->v, get(here3_19928->v, NM(42), SITE(25686))}; call(G.straw_828, undefined, t40318, uint32_t(4)); }));
}
Value w2382(const Call& c) { (void)c; const Value world_19902 = c.fn->held_()[0]; Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2382(c[0], world_19902, bare6_19948, doy_19946, here3_19928)); }
// function 62170
Value w2470(const Call& c) { (void)c;   const Value world_19902 = c.fn->held_()[0]; const Value g_22758 = c.fn->held_()[1]; const Value st4_19903 = c.fn->held_()[2]; Box* keep4_20011 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* big3_20004 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* turn6_19917 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19942 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* view10_19938 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* along3_20118 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* inTunnel_20017 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value box10_19901 = c.fn->held_()[11]; Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19910 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19909 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19920 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19936 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19937 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19930 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19933 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19934 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_20035 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_20036 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line9_19996 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19995 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19955 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19915 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19939 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19970 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19967 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare2_19974 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19976 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19979 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19975 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_20003 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19946 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19940 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19948 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19947 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19949 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19952 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19953 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19954 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19914 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19982 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19908 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19919 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_20016 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_20025 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_20030 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_20031 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_20076 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19990 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19991 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19994 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_20001 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_20155 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_20157 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_20111 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_20107 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_20115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_20113 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_20112 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_20110 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_20116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_20117 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_20159 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_20044 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_20051 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__20007 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return ({ Value t40731; t40731 = ({ const Value t40732 = get(world_19902, NM(79), SITE(25931)); const Value t40733 = get(t40732, NM(1421), SITE(25932)); if (t40733.none()) goto L40730; ({ const Value t40734[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), g_22758, Value(true)}; call(t40733, t40732, t40734, uint32_t(3)); }); }); L40730: t40731; });
}
// function 66245
Value w2574(const Call& c) { (void)c;   const Value x_23397 = c.fn->held_()[0]; const double w_23398 = num(c.fn->held_()[1]); Box* y_23402 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_23401 = num(c.fn->held_()[3]);  const Value t42076 = listOf(c[0]); Value a2_23405 = element(t42076, 0.0); Value b_23406 = element(t42076, 1.0); 
return listed({add(x_23397, Value((num(a2_23405) * w_23398))), add(({ Value t42077 = y_23402->v; add(t42077, Value((num(a2_23405) * tilt2_23401))); }), b_23406)});
}
// function 67822
Value w2625(const Call& c) { (void)c;     Value p_23783 = c[0]; Value q2_23784 = c[1]; 
return Value(({ Value t42876 = element(p_23783, 1.0); (num(t42876) - num(element(q2_23784, 1.0))); }));
}
// function 68155
Value w2660(const Call& c) { Globals& G = *now_; (void)c;   const Value x_23999 = c.fn->held_()[0]; const Value y_24000 = c.fn->held_()[1]; const double m3_23990 = num(c.fn->held_()[2]); const Value z_23983 = c.fn->held_()[3]; const Value r_23995 = c.fn->held_()[4];  Value K2_24008 = c[0]; 
return f139(K2_24008, made(SHAPE(38), {x_23999, y_24000, Value(m3_23990), ({ const Value t43255[] = {K2_24008, z_23983}; call(G.near23_2096, undefined, t43255, uint32_t(2)); }), ({ const Value t43256 = K2_24008; ({ const Value t43257[] = {({ const Value t43258 = K2_24008; ({ const Value t43259[] = {get(K2_24008, NM(49), SITE(27627)), get(get(K2_24008, NM(192), SITE(27628)), NM(303), SITE(27629)), ({ const Value t43260 = K2_24008; ({ const Value t43261[] = {z_23983}; invoke(t43260, NM(319), SITE(27630), t43261, uint32_t(1)); }); })}; invoke(t43258, NM(264), SITE(27631), t43259, uint32_t(3)); }); }), Value(0.6)}; invoke(t43256, NM(263), SITE(27632), t43257, uint32_t(2)); }); }), r_23995}), undefined);
}
// kraalRing 73750
Value f2752(Value K_24582, Value P15_24583, Value mat5_24584, double x_24585, double r_24586, Value s2_24587) { 
Value wood4_24588 = ({ const Value t44673[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_24584, undefined, t44673, uint32_t(1)); });
return made(SHAPE(461), {Value(function(w2754, "back", 0, {Value(x_24585), Value(r_24586), s2_24587, P15_24583, wood4_24588}, 2)), Value(function(w2755, "front", 0, {Value(x_24585), Value(r_24586), s2_24587, P15_24583, wood4_24588}, 2))});
}
// function 73957
Value w2762(const Call& c) { (void)c;   const Value cl_24694 = c.fn->held_()[0];  Value e_24701 = c[0]; 
return ({ const Value t44896[] = {({ const Value t44897 = cl_24694; ({ const Value t44898[] = {e_24701, add(e_24701, Value(2.0))}; invoke(t44897, NM(232), SITE(28611), t44898, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(28610)), undefined, t44896, uint32_t(2)); });
}
// Q6 74547
Value f2770(Value a2_24749, Value K_24739, Value X_24740, Value z_24741) { Globals& G = *now_; 
return ({ const Value t44998[] = {K_24739, add(X_24740, a2_24749), z_24741}; call(G.spot_2430, undefined, t44998, uint32_t(3)); });
}
Value w2770(const Call& c) { (void)c; const Value K_24739 = c.fn->held_()[0]; const Value X_24740 = c.fn->held_()[1]; const Value z_24741 = c.fn->held_()[2]; return Value(f2770(c[0], K_24739, X_24740, z_24741)); }
// water3 77169
Value f2880(Value K_25531) { Globals& G = *now_; 
const Value t46586 = K_25531; needObject(t46586); Value c2_25532 = get(t46586, NM(160), SITE(29637)); Value L3_25533 = get(t46586, NM(192), SITE(29638)); Value world_25534 = get(t46586, NM(150), SITE(29639)); Value PX_25535 = get(t46586, NM(323), SITE(29640)); Value PY_25536 = get(t46586, NM(324), SITE(29641)); Value css12_25537 = get(t46586, NM(263), SITE(29642)); Value mixc17_25538 = get(t46586, NM(264), SITE(29643)); Value tone3_25539 = get(t46586, NM(313), SITE(29644)); Value box10_25540 = get(t46586, NM(113), SITE(29645)); Value right_25541 = get(t46586, NM(327), SITE(29646)); Value f3_25542 = get(t46586, NM(202), SITE(29647)); Value dz_25543 = get(t46586, NM(314), SITE(29648)); Value R5_25544 = get((less(({ Value t46590; t46590 = ({ const Value t46592 = get(({ Value t46591 = get(K_25531, NM(400), SITE(29653)); element(t46591, get(K_25531, NM(401), SITE(29654))); }), NM(448), SITE(29655)); if (t46592.none()) goto L46589; get(t46592, NM(449), SITE(29656)); }); L46589: t46590; }), Value(1.0), 1) ? ({ Value t46587 = get(K_25531, NM(400), SITE(29649)); element(t46587, get(K_25531, NM(401), SITE(29650))); }) : ({ Value t46588 = get(K_25531, NM(400), SITE(29651)); element(t46588, get(K_25531, NM(403), SITE(29652))); })), NM(448), SITE(29657)); Value top3_25545 = Value(array()); double step4_25546 = 8.0;
bool any2_25547 = false;
{ double i_25556 = std::floor((num(({ Value t46597 = get(K_25531, NM(78), SITE(29658)); add(t46597, Value((({ double t46596 = ({ double t46595 = (num(get(box10_25540, NM(7), SITE(29659))) - 20.0); (t46595 - num(({ const Value t46594[] = {get(K_25531, NM(78), SITE(29660)), Value(300.0)}; call(PX_25535, undefined, t46594, uint32_t(2)); }))); }); (t46596 * num(add(Value(300.0), dz_25543))); }) / num(f3_25542)))); })) / step4_25546)); Value x_25557 = Value((-9000000000.0));
for (; ({ Value t46598 = x_25557; less(t46598, add(right_25541, Value(20.0)), 2); }); (i_25556 = (i_25556 + 1.0))) {
{
(void)(x_25557 = ({ const Value t46599[] = {Value((i_25556 * step4_25546)), Value(300.0)}; call(PX_25535, undefined, t46599, uint32_t(2)); }));
Value zf_25558 = Value(300.0);
{ double e_25559 = 0.0;
for (; (e_25559 < 2.0); (e_25559 = (e_25559 + 1.0))) {
(void)(zf_25558 = ({ const Value t46601[] = {world_25534, ({ Value t46605 = get(K_25531, NM(78), SITE(29661)); add(t46605, Value((({ double t46604 = ({ Value t46603 = x_25557; (num(t46603) - num(({ const Value t46602[] = {get(K_25531, NM(78), SITE(29662)), Value(30.0)}; call(PX_25535, undefined, t46602, uint32_t(2)); }))); }); (t46604 * num(add(zf_25558, dz_25543))); }) / num(f3_25542)))); })}; call(G.far2_543, undefined, t46601, uint32_t(2)); }));
} }
if (less(({ const Value t46606 = world_25534; ({ const Value t46607[] = {({ Value t46611 = get(K_25531, NM(78), SITE(29663)); add(t46611, Value((({ double t46610 = ({ Value t46609 = x_25557; (num(t46609) - num(({ const Value t46608[] = {get(K_25531, NM(78), SITE(29664)), Value(30.0)}; call(PX_25535, undefined, t46608, uint32_t(2)); }))); }); (t46610 * num(add(Value(120.0), dz_25543))); }) / num(f3_25542)))); })}; invoke(t46606, NM(42), SITE(29665), t46607, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_25558 = Value(78.0));
}
if (less(zf_25558, Value(84.0), 1)) {
(void)(any2_25547 = true);
}
(void)({ const Value t46612 = top3_25545; ({ const Value t46613[] = {listed({x_25557, ({ const Value t46614[] = {get(R5_25544, NM(449), SITE(29666)), zf_25558}; call(PY_25536, undefined, t46614, uint32_t(2)); })})}; invoke(t46612, NM(2), SITE(29667), t46613, uint32_t(1)); }); });
}
} }
if (!any2_25547) {
return undefined;
}
Value y12_25548 = ({ const Value t46615[] = {get(R5_25544, NM(449), SITE(29668)), Value(78.0)}; call(PY_25536, undefined, t46615, uint32_t(2)); }); double y02_25549 = num(({ const Value t46616 = global(NM(14), SITE(29669)); ({ Arr* t46617 = array(1); spread(t46617, ({ const Value t46618 = top3_25545; ({ const Value t46619[] = {Value(function(w2881, "", 1, {}, 2))}; invoke(t46618, NM(16), SITE(29670), t46619, uint32_t(1)); }); })); const Value t46617r = invoke(t46616, NM(252), SITE(29671), t46617->a, uint32_t(t46617->n)); keep(t46617); t46617r; }); })); Value g_25550 = ({ const Value t46620 = c2_25532; ({ const Value t46621[] = {Value(0.0), Value(y02_25549), Value(0.0), Value(Jmax(num(y12_25548), (y02_25549 + 4.0)))}; invoke(t46620, NM(295), SITE(29672), t46621, uint32_t(4)); }); }); Value wood4_25551 = ({ const Value t46622[] = {({ const Value t46623[] = {Value(500.0), ({ const Value t46624 = L3_25533; ({ const Value t46625[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t46624, NM(297), SITE(29673), t46625, uint32_t(1)); }); })}; call(tone3_25539, undefined, t46623, uint32_t(2)); }), get(L3_25533, NM(79), SITE(29674)), Value(0.3)}; call(mixc17_25538, undefined, t46622, uint32_t(3)); }); Value sky2_25552 = ({ const Value t46626[] = {get(L3_25533, NM(13), SITE(29675)), get(L3_25533, NM(303), SITE(29676)), Value(0.7)}; call(mixc17_25538, undefined, t46626, uint32_t(3)); }); Value deep4_25553 = ({ const Value t46627[] = {sky2_25552, ({ const Value t46628 = L3_25533; ({ const Value t46629[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t46628, NM(297), SITE(29677), t46629, uint32_t(1)); }); }), Value(0.42)}; call(mixc17_25538, undefined, t46627, uint32_t(3)); });
(void)({ const Value t46630 = g_25550; ({ const Value t46631[] = {Value(0.0), ({ const Value t46632[] = {({ const Value t46633[] = {wood4_25551, deep4_25553, Value(0.3)}; call(mixc17_25538, undefined, t46633, uint32_t(3)); })}; call(css12_25537, undefined, t46632, uint32_t(1)); })}; invoke(t46630, NM(45), SITE(29678), t46631, uint32_t(2)); }); });
(void)({ const Value t46634 = g_25550; ({ const Value t46635[] = {Value(0.28), ({ const Value t46636[] = {({ const Value t46637[] = {wood4_25551, deep4_25553, Value(0.75)}; call(mixc17_25538, undefined, t46637, uint32_t(3)); })}; call(css12_25537, undefined, t46636, uint32_t(1)); })}; invoke(t46634, NM(45), SITE(29679), t46635, uint32_t(2)); }); });
(void)({ const Value t46638 = g_25550; ({ const Value t46639[] = {Value(0.7), ({ const Value t46640[] = {deep4_25553}; call(css12_25537, undefined, t46640, uint32_t(1)); })}; invoke(t46638, NM(45), SITE(29680), t46639, uint32_t(2)); }); });
(void)({ const Value t46641 = g_25550; ({ const Value t46642[] = {Value(1.0), ({ const Value t46643[] = {({ const Value t46644[] = {deep4_25553, get(L3_25533, NM(79), SITE(29681)), Value(0.3)}; call(mixc17_25538, undefined, t46644, uint32_t(3)); })}; call(css12_25537, undefined, t46643, uint32_t(1)); })}; invoke(t46641, NM(45), SITE(29682), t46642, uint32_t(2)); }); });
(void)f2882(c2_25532, top3_25545, y12_25548);
(void)({ const Value t46645 = g_25550; set(c2_25532, NM(27), t46645, SITE(29683)); t46645; });
(void)({ const Value t46646 = c2_25532; invoke(t46646, NM(182), SITE(29684), nullptr, uint32_t(0)); });
(void)f191(K_25531, 0.7);
(void)({ const Value t46647 = c2_25532; invoke(t46647, NM(180), SITE(29685), nullptr, uint32_t(0)); });
(void)({ const Value t46648 = top3_25545; ({ const Value t46649[] = {Value(function(w2883, "", 2, {c2_25532}, 2))}; invoke(t46648, NM(21), SITE(29686), t46649, uint32_t(1)); }); });
(void)({ const Value t46652 = ({ const Value t46650[] = {({ const Value t46651[] = {get(K_25531, NM(49), SITE(29687)), wood4_25551, Value(0.3)}; call(mixc17_25538, undefined, t46651, uint32_t(3)); }), Value(0.6)}; call(css12_25537, undefined, t46650, uint32_t(2)); }); set(c2_25532, NM(179), t46652, SITE(29688)); t46652; });
(void)({ const double t46653 = 0.9; set(c2_25532, NM(183), Value(t46653), SITE(29689)); t46653; });
(void)({ const Value t46654 = c2_25532; invoke(t46654, NM(184), SITE(29690), nullptr, uint32_t(0)); });
(void)({ const Value t46655 = c2_25532; invoke(t46655, NM(35), SITE(29691), nullptr, uint32_t(0)); });
(void)f2882(c2_25532, top3_25545, y12_25548);
(void)({ const Value t46656 = c2_25532; invoke(t46656, NM(317), SITE(29692), nullptr, uint32_t(0)); });
(void)({ const Value t46657[] = {K_25531, made(SHAPE(466), {get(R5_25544, NM(449), SITE(29693)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_6457, undefined, t46657, uint32_t(2)); });
(void)({ const Value t46658 = c2_25532; invoke(t46658, NM(180), SITE(29694), nullptr, uint32_t(0)); });
double T5_25555 = (num(get(K_25531, NM(154), SITE(29695))) * 0.5);
for (Walk t46659(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t46659.next();) { Value zz_25566 = t46659.now();
{
double G17_25567 = (46.0 + (num(zz_25566) * 0.2)); double m3_25568 = (num(f3_25542) / num(add(zz_25566, dz_25543))); Value y_25569 = ({ const Value t46660[] = {get(R5_25544, NM(449), SITE(29696)), zz_25566}; call(PY_25536, undefined, t46660, uint32_t(2)); });
{ double i_25570 = (std::floor(((({ Value t46662 = get(K_25531, NM(78), SITE(29697)); (num(t46662) - ((40.0 * num(zz_25566)) / 30.0)); }) - T5_25555) / G17_25567)) - 1.0);
for (; ({ double t46664 = i_25570; (t46664 <= (std::ceil(((num(({ Value t46663 = get(K_25531, NM(78), SITE(29698)); add(t46663, Value(((60.0 * num(zz_25566)) / 30.0))); })) - T5_25555) / G17_25567)) + 1.0)); }); (i_25570 = (i_25570 + 1.0))) {
{
if (less(({ const Value t46665[] = {get(world_25534, NM(137), SITE(29699)), Value(1460.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46665, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_25571 = ((num(({ double t46667 = i_25570; add(Value(t46667), ({ const Value t46666[] = {get(world_25534, NM(137), SITE(29700)), Value(1461.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46666, uint32_t(4)); })); })) * G17_25567) + T5_25555); Value x_25572 = ({ const Value t46668[] = {Value(X_25571), zz_25566}; call(PX_25535, undefined, t46668, uint32_t(2)); }); double w_25573 = ((1.6 + (5.0 * num(({ const Value t46669[] = {get(world_25534, NM(137), SITE(29701)), Value(1462.0), Value(i_25570), zz_25566}; call(G.hash_260, undefined, t46669, uint32_t(4)); })))) * m3_25568);
if ((less(x_25572, Value((num(get(box10_25540, NM(7), SITE(29702))) - 60.0)), 0) || less(x_25572, add(right_25541, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t46670 = c2_25532; ({ const Value t46671[] = {add(x_25572, Value(w_25573)), y_25569}; invoke(t46670, NM(187), SITE(29703), t46671, uint32_t(2)); }); });
(void)({ const Value t46672 = c2_25532; ({ const Value t46673[] = {x_25572, y_25569, Value(w_25573), Value(Jmax(0.9, (0.2 * m3_25568))), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t46672, NM(181), SITE(29704), t46673, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t46678 = ({ const Value t46674[] = {({ const Value t46675[] = {({ const Value t46676 = L3_25533; ({ const Value t46677[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46676, NM(297), SITE(29705), t46677, uint32_t(1)); }); }), get(L3_25533, NM(79), SITE(29706)), Value(0.25)}; call(mixc17_25538, undefined, t46675, uint32_t(3)); }), Value(0.9)}; call(css12_25537, undefined, t46674, uint32_t(2)); }); set(c2_25532, NM(27), t46678, SITE(29707)); t46678; });
(void)({ const Value t46679 = c2_25532; invoke(t46679, NM(182), SITE(29708), nullptr, uint32_t(0)); });
(void)({ const Value t46680 = c2_25532; invoke(t46680, NM(40), SITE(29709), nullptr, uint32_t(0)); });
return undefined;
}
// hut6 81228
Value f3005(Value K_26695, Value x_26696, Value y_26697, Value m3_26698, Value o_26699) { Globals& G = *now_; 
Value R5_26700 = get(get(({ const Value t49066 = get(K_26695, NM(150), SITE(31030)); ({ const Value t49067[] = {get(o_26699, NM(114), SITE(31031))}; invoke(t49066, NM(118), SITE(31032), t49067, uint32_t(1)); }); }), NM(121), SITE(31033)), NM(1453), SITE(31034));
if (!truthy(R5_26700)) {
return ({ const Value t49068 = G.view4_2471; ({ const Value t49069[] = {K_26695, x_26696, y_26697, m3_26698, o_26699}; invoke(t49068, NM(1453), SITE(31035), t49069, uint32_t(5)); }); });
}
const Value t49070 = o_26699; needObject(t49070); Value i_26701 = get(t49070, NM(141), SITE(31036)); Value n3_26702 = get(t49070, NM(146), SITE(31037)); Value z_26703 = get(t49070, NM(139), SITE(31038)); Value lit7_26704 = get(t49070, NM(225), SITE(31039)); Value P15_26705 = ({ const Value t49071[] = {K_26695, x_26696, y_26697, m3_26698, ({ const Value t49072 = K_26695; ({ const Value t49073[] = {({ const Value t49074 = K_26695; ({ const Value t49075[] = {({ const Value t49076 = K_26695; ({ const Value t49077[] = {get(get(K_26695, NM(192), SITE(31040)), NM(79), SITE(31041)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t49076, NM(264), SITE(31042), t49077, uint32_t(3)); }); }), get(get(K_26695, NM(192), SITE(31043)), NM(303), SITE(31044)), ({ const Value t49078 = K_26695; ({ const Value t49079[] = {z_26703}; invoke(t49078, NM(319), SITE(31045), t49079, uint32_t(1)); }); })}; invoke(t49074, NM(264), SITE(31046), t49075, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t49080 = K_26695; ({ const Value t49081[] = {z_26703}; invoke(t49080, NM(319), SITE(31047), t49081, uint32_t(1)); }); })))))}; invoke(t49072, NM(263), SITE(31048), t49073, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t49071, uint32_t(5)); }); Value mat5_26706 = Value(function(w3006, "mat5", 1, {K_26695, z_26703}, 2)); Value r_26707 = Value(function(w3007, "r", 1, {i_26701, n3_26702}, 2));
(void)({ const double t49082 = 0.7; set(get(K_26695, NM(160), SITE(31049)), NM(183), Value(t49082), SITE(31050)); t49082; });
(void)({ lit7_26704; undefined; });
if (equal(R5_26700, TX(2100))) {
(void)({ double t49083 = (13.0 + (5.0 * num(f3007(Value(1.0), i_26701, n3_26702)))); f3003(K_26695, P15_26705, mat5_26706, r_26707, t49083, double(i32((num(f3007(Value(2.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R5_26700, TX(1830))) {
{ Box* e_26710 = box(Value(0.0));
for (bool t49084 = false;; t49084 = true) { if (t49084) { e_26710 = box(e_26710->v); (e_26710->v = Value((num(e_26710->v) + 1.0)));
 } if (!({ Value t49085 = e_26710->v; less(t49085, Value((1.0 + double(i32((num(f3007(Value(3.0), i_26701, n3_26702)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q6_26711 = ({ const Value t49086[] = {K_26695, add(x_26696, Value(((num(e_26710->v) * 8.0) * num(m3_26698)))), y_26697, m3_26698, get(P15_26705, NM(269), SITE(31051))}; call(G.pen5_2513, undefined, t49086, uint32_t(5)); });
(void)({ Value t49088 = Value(function(w3008, "", 1, {r_26707, Value(reinterpret_cast<uint64_t>(e_26710), 0), i_26701, n3_26702}, 2)); double t49089 = (5.0 + (3.0 * num(f3007(add(Value(4.0), e_26710->v), i_26701, n3_26702)))); double t49090 = (3.0 + (2.6 * num(f3007(add(Value(9.0), e_26710->v), i_26701, n3_26702)))); Value t49091 = ({ Value t49087 = G.MUD_2644; element(t49087, double(i32((num(f3007(Value(20.0), i_26701, n3_26702)) * 4.0)) | i32(0.0))); }); f3004(K_26695, Q6_26711, mat5_26706, t49088, Value(t49089), Value(t49090), t49091, less(m3_26698, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t49092[] = {K_26695, P15_26705, mat5_26706, Value((num(i_26701) * 5.0)), made(SHAPE(477), {Value((-4.0)), Value((8.0 + (4.0 * num(f3007(Value(5.0), i_26701, n3_26702))))), ({ Value t49093 = G.LIME_2645; element(t49093, double(i32((num(f3007(Value(6.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); }), ({ Value t49094 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t49094, double(i32((num(f3007(Value(7.0), i_26701, n3_26702)) * 3.0)) | i32(0.0))); }), lit7_26704, Value(less(f3007(Value(8.0), i_26701, n3_26702), Value(0.5), 0))})}; call(G.tinhouse_6782, undefined, t49092, uint32_t(5)); });
}
}
return undefined;
}
Value w3005(const Call& c) { (void)c;  return Value(f3005(c[0], c[1], c[2], c[3], c[4])); }
// function 87264
Value w3088(const Call& c) { (void)c;     Value x_27468 = c[0]; 
return listed({listed({x_27468, Value(0.0)}), listed({x_27468, Value(0.8)})});
}
// function 87282
Value w3090(const Call& c) { (void)c;   const double a2_27458 = num(c.fn->held_()[0]); const double w_27459 = num(c.fn->held_()[1]);  Value __27475 = c[0]; Value e_27476 = c[1]; 
return Value(((a2_27458 - 0.5) + ((num(e_27476) * (w_27459 + 1.0)) / 4.0)));
}
// P15 90966
Value f3149(Value i2_28056, Value lo_28051, Value q2_28049, Value hi_28052, Value S37_28050) { 
return (less(i2_28056, Value(0.0), 0) ? lo_28051 : (less(i2_28056, get(q2_28049, NM(1623), SITE(32681)), 3) ? hi_28052 : element(get(S37_28050, NM(254), SITE(32680)), i2_28056)));
}
// function 93711
Value w3311(const Call& c) { Globals& G = *now_; (void)c;   const double w_29060 = num(c.fn->held_()[0]); const double h4_29061 = num(c.fn->held_()[1]); const double sd_29059 = num(c.fn->held_()[2]);  Value B13_29063 = c[0]; 
return ({ const Value t54546 = G.TOWER2_2979; ({ const Value t54547[] = {B13_29063, Value(w_29060), Value(h4_29061), Value(sd_29059)}; invoke(t54546, NM(291), SITE(34222), t54547, uint32_t(4)); }); });
}
// apron 94064
Value f3345(Value K_29325, Value t_29326) { 
for (Walk t55248(get(t_29326, NM(77), SITE(34649))); t55248.next();) { Value h4_29327 = t55248.now();
(void)f3346(K_29325, h4_29327);
}
return undefined;
}
Value w3345(const Call& c) { (void)c;  return Value(f3345(c[0], c[1])); }
// function 94180
Value w3356(const Call& c) { (void)c;   const Value q2_29417 = c.fn->held_()[0];  Value v_29428 = c[0]; Value i2_29429 = c[1]; 
return Value((num(add(v_29428, element(q2_29417, i2_29429))) / 2.0));
}
// function 94361
Value w3390(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29560 = c.fn->held_()[0];   
return ({ const Value t55730[] = {Value(std::tan(({ Value t55732 = ({ const Value t55731[] = {e_29560, Value(0.0), Value(60.0)}; call(G.clamp4_256, undefined, t55731, uint32_t(3)); }); (num(t55732) * G.RAD8_3065); })))}; call(G.space_3069, undefined, t55730, uint32_t(1)); });
}
// tea 98293
Value f3537(Value K_30785, Value n3_30786, Value z_30787, Value i0_30788, Value N8_30789, Value x02_30790, Value dx_30791, Value SP_30792, Value Y_30793) { Globals& G = *now_; 
const Value t58315 = K_30785; needObject(t58315); Value c2_30794 = get(t58315, NM(160), SITE(36585)); Value L3_30795 = get(t58315, NM(192), SITE(36586)); Value css12_30796 = get(t58315, NM(263), SITE(36587)); Value mixc17_30797 = get(t58315, NM(264), SITE(36588)); Value world_30798 = get(t58315, NM(150), SITE(36589)); Value land2_30799 = get(t58315, NM(79), SITE(36590)); Value PY_30800 = get(t58315, NM(324), SITE(36591)); Value tone3_30801 = get(t58315, NM(313), SITE(36592)); Value z2_30802 = ({ Value t58316 = G.ROWS5_3228; element(t58316, add(n3_30786, Value(1.0))); }); Value sd_30803 = get(world_30798, NM(137), SITE(36593)); double dx2_30804 = ({ double t58317 = (num(get(K_30785, NM(1506), SITE(36594))) * num(z2_30802)); (t58317 / num(get(K_30785, NM(202), SITE(36595)))); }); Value flush2_30805 = ({ const Value t58318[] = {({ const Value t58319[] = {K_30785}; call(G.dayOf2_3230, undefined, t58319, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_3234, undefined, t58318, uint32_t(5)); }); Value H22_30806 = Value(array()); Value ok2_30807 = Value(array()); Value here3_30808 = Value(array());
bool any2_30809 = false;
{ double i_30817 = 0.0;
for (; less(Value(i_30817), N8_30789, 0); (i_30817 = (i_30817 + 1.0))) {
{
double X_30818 = (num(add(i0_30788, Value(i_30817))) * num(dx_30791)); Value x_30819 = add(x02_30790, Value((i_30817 * num(SP_30792)))); Value X2_30820 = ({ Value t58325 = get(K_30785, NM(78), SITE(36596)); add(t58325, Value(({ double t58324 = ({ double t58323 = (num(x_30819) - num(({ const Value t58321 = K_30785; ({ const Value t58322[] = {get(K_30785, NM(78), SITE(36597)), z2_30802}; invoke(t58321, NM(323), SITE(36598), t58322, uint32_t(2)); }); }))); (t58323 * num(add(z2_30802, get(K_30785, NM(314), SITE(36599))))); }); (t58324 / num(get(K_30785, NM(202), SITE(36600)))); }))); });
(void)({ double t58330 = i_30817; ({ const Value t58329 = ({ const Value t58326[] = {({ const Value t58327 = land2_30799; ({ const Value t58328[] = {add(n3_30786, Value(1.0)), get(K_30785, NM(202), SITE(36601)), Value((num(X2_30820) / dx2_30804))}; invoke(t58327, NM(1414), SITE(36602), t58328, uint32_t(3)); }); }), z2_30802}; call(PY_30800, undefined, t58326, uint32_t(2)); }); put(H22_30806, Value(t58330), t58329); t58329; }); });
Value a2_30821 = ({ const Value t58331 = world_30798; ({ const Value t58332[] = {Value(X_30818), Value(function(w3538, "", 1, {}, 2))}; invoke(t58331, NM(329), SITE(36603), t58332, uint32_t(2)); }); });
(void)({ double t58337 = i_30817; ({ const Value t58336 = (less(a2_30821, Value(0.5), 1) ? ({ const Value t58333[] = {({ Value t58335 = ({ const Value t58334[] = {sd_30803, add(Value(3500.0), n3_30786), Value((X_30818 / (90.0 + (num(z_30787) * 0.5))))}; call(G.noise_261, undefined, t58334, uint32_t(3)); }); add(t58335, Value((num(a2_30821) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_259, undefined, t58333, uint32_t(3)); }) : Value(0.0)); put(here3_30808, Value(t58337), t58336); t58336; }); });
(void)({ double t58340 = i_30817; ({ const Value t58339 = (({ Value t58338 = element(H22_30806, i_30817); less(t58338, add(element(Y_30793, i_30817), Value(2.5)), 1); }) ? element(here3_30808, i_30817) : Value(0.0)); put(ok2_30807, Value(t58340), t58339); t58339; }); });
if (less(element(ok2_30807, i_30817), Value(0.0), 1)) {
(void)(any2_30809 = true);
}
}
} }
if (!any2_30809) {
return undefined;
}
Value col_30811 = ({ const Value t58341[] = {z_30787, ({ const Value t58342 = K_30785; ({ const Value t58343[] = {({ const Value t58344 = L3_30795; ({ const Value t58345[] = {({ const Value t58346[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_30805)))}; call(G.rgb7_3237, undefined, t58346, uint32_t(3)); })}; invoke(t58344, NM(297), SITE(36604), t58345, uint32_t(1)); }); }), Value(1.0)}; invoke(t58342, NM(310), SITE(36605), t58343, uint32_t(2)); }); })}; call(tone3_30801, undefined, t58341, uint32_t(2)); }); Value dk_30812 = ({ const Value t58347[] = {({ const Value t58348[] = {({ const Value t58349[] = {z_30787, ({ const Value t58350 = L3_30795; ({ const Value t58351[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t58350, NM(297), SITE(36606), t58351, uint32_t(1)); }); })}; call(tone3_30801, undefined, t58349, uint32_t(2)); }), get(L3_30795, NM(79), SITE(36607)), Value(0.2)}; call(mixc17_30797, undefined, t58348, uint32_t(3)); })}; call(css12_30796, undefined, t58347, uint32_t(1)); }); Value top3_30813 = ({ const Value t58352[] = {({ const Value t58353[] = {col_30811, ({ const Value t58354 = L3_30795; ({ const Value t58355[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t58354, NM(225), SITE(36608), t58355, uint32_t(1)); }); }), Value((0.28 * num(get(L3_30795, NM(293), SITE(36609)))))}; call(mixc17_30797, undefined, t58353, uint32_t(3)); })}; call(css12_30796, undefined, t58352, uint32_t(1)); });

(void)f3539(Value(function(w3541, "", 1, {N8_30789, c2_30794, x02_30790, SP_30792, Y_30793, H22_30806, css12_30796, col_30811, here3_30808}, 2)), N8_30789, ok2_30807);
Value G17_30815 = ({ const Value t58356[] = {Value(Jround((({ double t58357 = (less(z2_30802, Value(60.0), 0) ? 9.0 : 7.0); (t58357 * ((num(z_30787) / num(z2_30802)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp4_256, undefined, t58356, uint32_t(3)); });
for (Walk t58358(listed({listed({Value(0.0), dk_30812, Value(1.0)}), listed({Value((-0.32)), top3_30813, Value(0.55)})})); t58358.next();) { const Value t58359 = listOf(t58358.now()); Value o_30840 = element(t58359, 0.0); Value st4_30841 = element(t58359, 1.0); Value w_30842 = element(t58359, 2.0);
{
(void)({ const Value t58360 = c2_30794; invoke(t58360, NM(180), SITE(36610), nullptr, uint32_t(0)); });
(void)f3539(Value(function(w3543, "", 1, {G17_30815, o_30840, H22_30806, Y_30793, c2_30794, x02_30790, SP_30792, sd_30803, n3_30786, i0_30788, dx_30791, z_30787, here3_30808}, 2)), N8_30789, ok2_30807);
(void)({ const Value t58361 = st4_30841; set(c2_30794, NM(179), t58361, SITE(36611)); t58361; });
(void)({ const double t58362 = (truthy(o_30840) ? 0.5 : 0.75); set(c2_30794, NM(30), Value(t58362), SITE(36612)); t58362; });
(void)({ const double t58366 = (num(({ const Value t58363[] = {Value((({ double t58365 = ({ double t58364 = (truthy(o_30840) ? 0.34 : 0.5); (t58364 * num(get(K_30785, NM(202), SITE(36613)))); }); (t58365 / num(add(z2_30802, get(K_30785, NM(314), SITE(36614))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp4_256, undefined, t58363, uint32_t(3)); })) * num(w_30842)); set(c2_30794, NM(183), Value(t58366), SITE(36615)); t58366; });
(void)({ const Value t58367 = c2_30794; invoke(t58367, NM(184), SITE(36616), nullptr, uint32_t(0)); });
(void)({ const double t58368 = 1.0; set(c2_30794, NM(30), Value(t58368), SITE(36617)); t58368; });
}
}
if (less(z_30787, Value(480.0), 2)) {
{
double m3_30853 = ({ Value t58369 = get(K_30785, NM(202), SITE(36618)); (num(t58369) / num(add(z_30787, get(K_30785, NM(314), SITE(36619))))); }); double Q6_30854 = 46.0;
{ double j_30855 = std::floor(((num(i0_30788) * num(dx_30791)) / Q6_30854));
for (; ({ double t58371 = j_30855; (t58371 <= (((num(add(i0_30788, N8_30789)) * num(dx_30791)) / Q6_30854) + 1.0)); }); (j_30855 = (j_30855 + 1.0))) {
{
double X_30856 = (({ double t58373 = j_30855; (t58373 + (0.6 * num(({ const Value t58372[] = {sd_30803, add(Value(3520.0), n3_30786), Value(j_30855)}; call(G.hash_260, undefined, t58372, uint32_t(3)); })))); }) * Q6_30854); double i_30857 = (Jround((X_30856 / num(dx_30791))) - num(i0_30788));
if ((((i_30857 < 1.0) || (i_30857 >= (num(N8_30789) - 1.0))) || less(element(ok2_30807, i_30857), Value(0.5), 0))) {
continue;
}
Value P15_30858 = ({ const Value t58374[] = {K_30785, add(x02_30790, Value((i_30857 * num(SP_30792)))), add(element(Y_30793, i_30857), Value(2.0)), Value((m3_30853 * num(({ const Value t58375[] = {Value(((({ Value t58376 = element(H22_30806, i_30857); (num(t58376) - num(element(Y_30793, i_30857))); }) - 2.5) / 3.0))}; call(G.clamp4_256, undefined, t58375, uint32_t(1)); })))), ({ const Value t58377[] = {get(K_30785, NM(49), SITE(36620)), Value(0.5)}; call(css12_30796, undefined, t58377, uint32_t(2)); })}; call(G.pen6_3233, undefined, t58374, uint32_t(5)); }); Value q2_30859 = ({ const Value t58378[] = {({ const Value t58379[] = {z_30787, ({ const Value t58380 = L3_30795; ({ const Value t58381[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t58380, NM(297), SITE(36621), t58381, uint32_t(1)); }); })}; call(tone3_30801, undefined, t58379, uint32_t(2)); })}; call(css12_30796, undefined, t58378, uint32_t(1)); }); Value a2_30860 = ({ const Value t58382 = K_30785; ({ const Value t58383[] = {add(add(add(TX(1166), Value(j_30855)), TX(129)), n3_30786), Value((1.4 * (less(get(get(K_30785, NM(151), SITE(36622)), NM(135), SITE(36623)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t58382, NM(391), SITE(36624), t58383, uint32_t(2)); }); });
(void)({ const Value t58384 = P15_30858; ({ const Value t58385[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_30859, Value(Jmax(1.0, (0.16 * m3_30853)))}; invoke(t58384, NM(276), SITE(36625), t58385, uint32_t(3)); }); });
if ((m3_30853 > 1.2)) {
(void)({ const Value t58386 = P15_30858; ({ const Value t58387[] = {({ const Value t58388 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t58389[] = {Value(function(w3544, "", 1, {a2_30860}, 2))}; invoke(t58388, NM(16), SITE(36626), t58389, uint32_t(1)); }); }), q2_30859, Value(Jmax(0.8, (0.1 * m3_30853)))}; invoke(t58386, NM(276), SITE(36627), t58387, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 98299
Value w3538(const Call& c) { (void)c;     Value q2_30822 = c[0]; 
return ({ const Value t58390 = get(q2_30822, NM(1591), SITE(36628)); truthy(t58390) ? t58390 : Value(0.0); });
}
// back5 99351
double f3648(double Zf_31547) { 
return Zf_31547;
}
Value w3648(const Call& c) { (void)c; const double Zf_31547 = num(c.fn->held_()[0]); return Value(f3648(Zf_31547)); }
// function 99361
Value w3651(const Call& c) { (void)c;   const double H6_31548 = num(c.fn->held_()[0]); const Value a0_31571 = c.fn->held_()[1]; const Value b0_31572 = c.fn->held_()[2];  Value X_31606 = c[0]; 
return Value((f3641(X_31606, H6_31548, a0_31571, b0_31572) < 4.4));
}
// free4 99613
Value f3668(double p_31783, Value q2_31784, Value K_31764) { Globals& G = *now_; 
return ({ const Value t60734 = ({ const Value t60731 = ({ const Value t60724 = listed({TX(1990), TX(647), TX(2279), TX(2280), TX(2281), TX(1985)}); ({ const Value t60725[] = {({ Value t60727; t60727 = ({ const Value t60729 = ({ const Value t60728[] = {K_31764, Value(p_31783)}; call(G.lookAt2_3299, undefined, t60728, uint32_t(2)); }); if (t60729.none()) goto L60726; get(t60729, NM(122), SITE(37781)); }); L60726: t60727; })}; invoke(t60724, NM(306), SITE(37782), t60725, uint32_t(1)); }); }); !truthy(t60731) ? t60731 : ({ const Value t60730[] = {K_31764, q2_31784}; call(G.lookAt2_3299, undefined, t60730, uint32_t(2)); }); }); !truthy(t60734) ? t60734 : Value(!truthy(({ const Value t60732 = get(K_31764, NM(218), SITE(37783)); ({ const Value t60733[] = {Value(function(w3669, "", 1, {Value(p_31783), q2_31784}, 2))}; invoke(t60732, NM(56), SITE(37784), t60733, uint32_t(1)); }); }))); });
}
// shrine2 99891
Value f3700(Value K_31950, Value P15_31951, double x_31952, double w_31953, Value o_31954) { Globals& G = *now_; if (missing(o_31954)) o_31954 = Value(object()); 
Value f3_31955 = ({ const Value t61071[] = {K_31950}; call(G.near6_2510, undefined, t61071, uint32_t(1)); }); Value s2_31956 = ({ const Value t61072 = get(o_31954, NM(78), SITE(38018)); truthy(t61072) ? t61072 : Value(1.0); }); Value red_31957 = get(o_31954, NM(24), SITE(38019)); Value wood4_31958 = ({ const Value t61073[] = {(truthy(red_31957) ? G.VERM_3227 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_31955, undefined, t61073, uint32_t(1)); }); Value top3_31959 = ({ const Value t61074[] = {({ const Value t61077 = get(o_31954, NM(279), SITE(38020)); truthy(t61077) ? t61077 : ({ Value t61076 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3340, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t61076, ({ const Value t61075[] = {s2_31956, Value(3.0)}; call(G.mod2_3296, undefined, t61075, uint32_t(2)); })); }); })}; call(f3_31955, undefined, t61074, uint32_t(1)); }); double h4_31960 = (w_31953 * 0.3);
(void)({ const Value t61078 = P15_31951; ({ const Value t61079[] = {Value(((x_31952 - (w_31953 / 2.0)) - 0.6)), Value(0.0), Value((w_31953 + 1.2)), Value(0.8), ({ const Value t61080[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31955, undefined, t61080, uint32_t(1)); })}; invoke(t61078, NM(113), SITE(38021), t61079, uint32_t(5)); }); });
(void)({ const Value t61081 = P15_31951; ({ const Value t61082[] = {listed({listed({Value((x_31952 - (w_31953 * 0.18))), Value(0.0)}), listed({Value((x_31952 - (w_31953 * 0.16))), Value(0.8)}), listed({Value((x_31952 + (w_31953 * 0.16))), Value(0.8)}), listed({Value((x_31952 + (w_31953 * 0.18))), Value(0.0)})}), ({ const Value t61083[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_31955, undefined, t61083, uint32_t(1)); })}; invoke(t61081, NM(275), SITE(38022), t61082, uint32_t(2)); }); });
(void)({ const Value t61084[] = {K_31950, P15_31951, Value(x_31952), Value(w_31953), Value(0.8), Value(h4_31960), Value(5.0), red_31957, s2_31956}; call(G.bays_3345, undefined, t61084, uint32_t(9)); });
(void)({ const Value t61085[] = {K_31950, P15_31951, Value(x_31952), Value(w_31953), Value((h4_31960 + 0.8)), Value((w_31953 * 0.32)), top3_31959, made(SHAPE(574), {TX(190), Value((w_31953 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_3251, undefined, t61085, uint32_t(8)); });
(void)({ const Value t61086[] = {K_31950, P15_31951, Value(x_31952), Value((w_31953 * 0.52)), Value(((h4_31960 + 0.8) + (w_31953 * 0.32))), wood4_31958, Value((w_31953 * 0.07))}; call(G.chigi_3252, undefined, t61086, uint32_t(7)); });
(void)({ const Value t61087 = P15_31951; ({ const Value t61088[] = {listed({listed({Value((x_31952 - (w_31953 * 0.24))), Value((h4_31960 + 1.0))}), listed({Value((x_31952 - (w_31953 * 0.02))), Value(((h4_31960 + 1.0) + (w_31953 * 0.12)))}), listed({Value(x_31952), Value(((h4_31960 + 1.1) + (w_31953 * 0.13)))}), listed({Value((x_31952 + (w_31953 * 0.02))), Value(((h4_31960 + 1.0) + (w_31953 * 0.12)))}), listed({Value((x_31952 + (w_31953 * 0.24))), Value((h4_31960 + 1.0))})}), top3_31959}; invoke(t61087, NM(275), SITE(38023), t61088, uint32_t(2)); }); });
(void)({ const Value t61089[] = {K_31950, P15_31951, Value((x_31952 - (w_31953 * 0.2))), Value((x_31952 + (w_31953 * 0.2))), Value((h4_31960 + 0.9)), Value(0.5)}; call(G.rope_3254, undefined, t61089, uint32_t(6)); });
(void)({ const Value t61090 = P15_31951; ({ const Value t61091[] = {Value((x_31952 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t61092[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_31955, undefined, t61092, uint32_t(1)); })}; invoke(t61090, NM(113), SITE(38024), t61091, uint32_t(5)); }); });
(void)({ const Value t61093 = P15_31951; ({ const Value t61094[] = {listed({listed({listed({Value(x_31952), Value((h4_31960 + 0.8))}), listed({Value((x_31952 + (0.04 * std::sin(num(get(K_31950, NM(154), SITE(38025))))))), Value(1.8)})})}), ({ const Value t61095[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_31955, undefined, t61095, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P15_31951, NM(265), SITE(38026))))))}; invoke(t61093, NM(276), SITE(38027), t61094, uint32_t(3)); }); });
if (!equal(get(o_31954, NM(1642), SITE(38028)), Value(false))) {
{
(void)({ const Value t61096[] = {K_31950, P15_31951, Value((x_31952 - (w_31953 * 0.62))), Value(1.0)}; call(G.komainu_3344, undefined, t61096, uint32_t(4)); });
(void)({ const Value t61097[] = {K_31950, P15_31951, Value((x_31952 + (w_31953 * 0.62))), Value((-1.0))}; call(G.komainu_3344, undefined, t61097, uint32_t(4)); });
}
}
return undefined;
}
// function 100007
Value w3712(const Call& c) { (void)c;   const Value G17_32039 = c.fn->held_()[0];  Value __32042 = c[0]; Value e_32043 = c[1]; 
return listed({listed({Value(((num(e_32043) * num(G17_32039)) / 8.0)), Value(0.0)}), listed({Value(((num(e_32043) * num(G17_32039)) / 8.0)), Value(1.2)})});
}
// function 100272
Value w3725(const Call& c) { (void)c;     Value __32158 = c[0]; Value e_32159 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_32159) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_32159) * 3.0))), Value(9.5)})});
}
// templehall 100345
Value f3731(Value K_32203, Value i_32204, Value T5_32205) { Globals& G = *now_; 
Value P15_32206 = ({ const Value t61871[] = {K_32203, T5_32205}; call(G.at7_3349, undefined, t61871, uint32_t(2)); }); Value s2_32207 = get(i_32204, NM(137), SITE(38333)); double w_32208 = (20.0 + (8.0 * num(({ const Value t61872 = T5_32205; ({ const Value t61873[] = {Value(1.0)}; invoke(t61872, NM(158), SITE(38334), t61873, uint32_t(1)); }); }))));
(void)({ const Value t61874[] = {K_32203, P15_32206, listed({listed({Value(((-w_32208) * 0.82)), Value(11.0), TX(2318)}), listed({Value((w_32208 * 0.8)), Value(10.0), TX(2365)}), listed({Value((w_32208 * 1.02)), Value(8.0), TX(2326)})}), s2_32207}; call(G.trees_3354, undefined, t61874, uint32_t(4)); });
(void)f3691(K_32203, P15_32206, 0.0, w_32208, made(SHAPE(583), {s2_32207, Value(less(({ const Value t61875 = T5_32205; ({ const Value t61876[] = {Value(2.0)}; invoke(t61875, NM(158), SITE(38335), t61876, uint32_t(1)); }); }), Value(0.3), 0)), ({ Value t61878 = listed({TX(2385), TX(2386), TX(2387), TX(2388)}); element(t61878, ({ const Value t61877[] = {s2_32207, Value(4.0)}; call(G.mod2_3296, undefined, t61877, uint32_t(2)); })); })}));
for (Walk t61879(listed({Value(((-w_32208) * 0.56)), Value((w_32208 * 0.56))})); t61879.next();) { Value a2_32210 = t61879.now();
(void)({ const Value t61880[] = {K_32203, P15_32206, a2_32210, Value(2.4)}; call(G.lantern_3343, undefined, t61880, uint32_t(4)); });
}
(void)f3732(K_32203, P15_32206, ((-w_32208) * 0.98), s2_32207);
Value t_32209 = ({ const Value t61881[] = {K_32203}; call(G.hourOf_3231, undefined, t61881, uint32_t(1)); });
if ((less(t_32209, Value(6.0), 1) && less(t_32209, Value(18.0), 0))) {
(void)({ const Value t61882[] = {K_32203, add(get(i_32204, NM(78), SITE(38336)), Value(3.0)), Value((num(get(i_32204, NM(139), SITE(38337))) - 0.4)), Value(3.0), s2_32207, Value((w_32208 * 0.6))}; call(G.crowd_3351, undefined, t61882, uint32_t(6)); });
}
return undefined;
}
Value w3731(const Call& c) { (void)c;  return Value(f3731(c[0], c[1], c[2])); }
// function 103160
Value w3792(const Call& c) { Globals& G = *now_; (void)c;   const Value z_32737 = c.fn->held_()[0]; const Value K_32735 = c.fn->held_()[1]; const Value n3_32736 = c.fn->held_()[2]; const Value i0_32738 = c.fn->held_()[3]; const Value N8_32739 = c.fn->held_()[4]; const Value x02_32740 = c.fn->held_()[5]; const Value dx_32741 = c.fn->held_()[6]; const Value SP_32742 = c.fn->held_()[7]; const Value Y_32743 = c.fn->held_()[8]; const Value A3_32744 = c.fn->held_()[9]; const Value B13_32745 = c.fn->held_()[10];   
if (truthy(({ const bool t63423 = equal(z_32737, Value(15000.0)); !t63423 ? Value(t63423) : ({ const Value t63422 = f3791(TX(2447), A3_32744, B13_32745); truthy(t63422) ? t63422 : f3791(TX(2448), A3_32744, B13_32745); }); }))) {
(void)f3523(K_32735);
}
if (truthy(({ const bool t63424 = (less(z_32737, Value(1800.0), 2) && less(z_32737, Value(95.0), 3)); !t63424 ? Value(t63424) : f3791(TX(2449), A3_32744, B13_32745); }))) {
(void)f3546(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
if (truthy(({ const Value t63425 = element(G.FIELD4_3419, z_32737); !truthy(t63425) ? t63425 : f3791(TX(2066), A3_32744, B13_32745); }))) {
(void)f3530(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
if (truthy(({ const Value t63426 = element(G.FIELD4_3419, z_32737); !truthy(t63426) ? t63426 : f3791(TX(1166), A3_32744, B13_32745); }))) {
(void)f3537(K_32735, n3_32736, z_32737, i0_32738, N8_32739, x02_32740, dx_32741, SP_32742, Y_32743);
}
return undefined;
}
// foot8 104947
Value f3836(Value a2_33101, double b_33102, Box* y02_33079, Value sc_33040, Value out10_33042, Value q2_33065, Value v_33077, Value side7_33056, double X_33061) { 
return f3835(a2_33101, b_33102, Value(Jmin((-0.3), (({ Value t63860 = f3834(a2_33101, Value(b_33102), sc_33040, out10_33042, q2_33065, v_33077, side7_33056, X_33061); (num(t63860) - num(y02_33079->v)); }) - 0.8))), q2_33065, v_33077, side7_33056, y02_33079, out10_33042);
}
// function 105039
Value w3841(const Call& c) { (void)c;   const Value sc_33154 = c.fn->held_()[0]; const double X_33159 = num(c.fn->held_()[1]); const double z_33160 = num(c.fn->held_()[2]); const Value side7_33157 = c.fn->held_()[3];  Value v_33188 = c[0]; Value i_33189 = c[1]; 
return Value((({ double t64023 = (0.72 * num(v_33188)); (t64023 + (0.28 * num(element(({ const Value t64021 = sc_33154; ({ const Value t64022[] = {Value(X_33159), Value(z_33160), side7_33157}; invoke(t64021, NM(1450), SITE(39404), t64022, uint32_t(3)); }); }), i_33189)))); }) * 0.94));
}
// function 105223
Value w3871(const Call& c) { (void)c;   Box* s2_33475 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_33491 = c[0]; 
return Value((({ Value t64502 = s2_33475->v; less(t64502, Value((num(get(q2_33491, NM(78), SITE(39710))) - 14.0)), 1); }) && ({ Value t64503 = s2_33475->v; less(t64503, add(get(q2_33491, NM(76), SITE(39711)), Value(14.0)), 0); })));
}
// stream4 105377
Value f3899(Value sc_33689, Value L3_33690, Value out10_33691, Value col_33692, Value bank7_33693) { Globals& G = *now_; 
Value w_33694 = get(sc_33689, NM(4), SITE(39858));
for (Walk t64775(({ const Value t64776 = w_33694; ({ const Value t64777[] = {Value((num(get(out10_33691, NM(78), SITE(39859))) - 700.0)), add(({ Value t64778 = get(out10_33691, NM(78), SITE(39860)); add(t64778, get(out10_33691, NM(59), SITE(39861))); }), Value(700.0)), TX(65)}; invoke(t64776, NM(75), SITE(39862), t64777, uint32_t(3)); }); })); t64775.next();) { Value b_33695 = t64775.now();
{
if (truthy(({ const Value t64780 = ({ const bool t64779 = less(get(b_33695, NM(480), SITE(39863)), Value(15.0), 0); t64779 ? Value(t64779) : get(b_33695, NM(399), SITE(39864)); }); truthy(t64780) ? t64780 : get(get(w_33694, NM(79), SITE(39865)), NM(996), SITE(39866)); }))) {
continue;
}
bool dry6_33696 = (equal(get(get(w_33694, NM(79), SITE(39867)), NM(50), SITE(39868)), TX(62)) || equal(get(get(w_33694, NM(79), SITE(39869)), NM(50), SITE(39870)), TX(35))); bool alp2_33697 = equal(get(get(w_33694, NM(79), SITE(39871)), NM(50), SITE(39872)), TX(43)); Value bed3_33698 = (alp2_33697 ? ({ const Value t64781 = sc_33689; ({ const Value t64782[] = {listed({Value(158.0), Value(196.0), Value(150.0)}), Value(0.5)}; invoke(t64781, NM(310), SITE(39873), t64782, uint32_t(2)); }); }) : (dry6_33696 ? ({ const Value t64785 = ({ const Value t64783[] = {Value((num(({ Value t64784 = get(b_33695, NM(78), SITE(39874)); add(t64784, get(b_33695, NM(76), SITE(39875))); })) / 2.0))}; call(bank7_33693, undefined, t64783, uint32_t(1)); }); ({ const Value t64786[] = {Value(function(w3900, "", 2, {}, 2))}; invoke(t64785, NM(16), SITE(39876), t64786, uint32_t(1)); }); }) : col_33692)); double c0_33699 = (num(({ Value t64787 = get(b_33695, NM(78), SITE(39877)); add(t64787, get(b_33695, NM(76), SITE(39878))); })) / 2.0); Value bend3_33700 = ({ const Value t64788[] = {b_33695}; call(G.winds_3534, undefined, t64788, uint32_t(1)); });
Value Z6_33703 = listed({Value(38.0)});
while (less(element(Z6_33703, (num(lengthOf(Z6_33703, SITE(39879))) - 1.0)), Value(900.0), 0)) {
(void)({ const Value t64789 = Z6_33703; ({ const Value t64790[] = {Value((num(element(Z6_33703, (num(lengthOf(Z6_33703, SITE(39880))) - 1.0))) * 1.09))}; invoke(t64789, NM(2), SITE(39881), t64790, uint32_t(1)); }); });
}
for (Walk t64791(listed({Value((-1.0)), Value(1.0)})); t64791.next();) { Value side7_33715 = t64791.now();
{
Box* last4_33716 = box(null);
{ Box* i_33717 = box(Value(0.0));
for (bool t64792 = false;; t64792 = true) { if (t64792) { i_33717 = box(i_33717->v); (i_33717->v = Value((num(i_33717->v) + 1.0)));
 } if (!({ Value t64793 = i_33717->v; less(t64793, lengthOf(Z6_33703, SITE(39882)), 0); })) break;
{
Value z_33718 = element(Z6_33703, i_33717->v); Value X_33719 = f3901(z_33718, side7_33715, c0_33699, sc_33689, b_33695, bend3_33700);
if (({ Value t64796 = ({ const Value t64794 = get(sc_33689, NM(79), SITE(39883)); ({ const Value t64795[] = {X_33719, z_33718, side7_33715}; invoke(t64794, NM(333), SITE(39884), t64795, uint32_t(3)); }); }); less(t64796, Value((num(get(b_33695, NM(480), SITE(39885))) * 0.45)), 0); })) {
break;
}
if (({ double t64798 = std::fabs(({ double t64797 = (num(X_33719) - num(get(out10_33691, NM(78), SITE(39886)))); (t64797 - (num(get(out10_33691, NM(59), SITE(39887))) / 2.0)); })); (t64798 > ((num(get(out10_33691, NM(59), SITE(39888))) / 2.0) + 60.0)); })) {
{
(void)(last4_33716->v = null);
continue;
}
}
double wild3_33720 = (alp2_33697 ? 2.1 : 1.5); double bar3_33721 = (alp2_33697 ? 17.0 : 4.6); double wl_33722 = (3.8 + (wild3_33720 * num(({ const Value t64799[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39889)))) | i32(0.0))), Value(1741.0), Value((num(i_33717->v) / 2.3))}; call(G.noise_261, undefined, t64799, uint32_t(3)); })))); double wr_33723 = (3.8 + (wild3_33720 * num(({ const Value t64800[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39890)))) | i32(0.0))), Value(1742.0), Value((num(i_33717->v) / 2.7))}; call(G.noise_261, undefined, t64800, uint32_t(3)); })))); Value q2_33724 = ({ const Value t64803 = listed({Value(((-wl_33722) - (bar3_33721 * (1.0 + (0.45 * num(({ const Value t64801[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39891)))) | i32(0.0))), Value(1743.0), Value((num(i_33717->v) / 1.7))}; call(G.noise_261, undefined, t64801, uint32_t(3)); }))))))), Value((-wl_33722)), Value(wr_33723), Value((wr_33723 + (bar3_33721 * (1.0 + (0.45 * num(({ const Value t64802[] = {Value(double(i32(num(get(b_33695, NM(78), SITE(39892)))) | i32(0.0))), Value(1744.0), Value((num(i_33717->v) / 1.9))}; call(G.noise_261, undefined, t64802, uint32_t(3)); })))))))}); ({ const Value t64804[] = {Value(function(w3903, "", 1, {X_33719, z_33718, side7_33715, sc_33689, out10_33691}, 2))}; invoke(t64803, NM(16), SITE(39893), t64804, uint32_t(1)); }); });
for (Walk t64805(listed({listed({Value(0.0), Value(1.0), Value(wl_33722)}), listed({Value(3.0), Value(2.0), Value(wr_33723)})})); t64805.next();) { const Value t64806 = listOf(t64805.now()); Value a2_33732 = element(t64806, 0.0); Value b__33733 = element(t64806, 1.0); Value w0_33734 = element(t64806, 2.0);
{
double e_33735 = bar3_33721;
while (((e_33735 > 1.2) && (std::fabs(({ Value t64807 = get(element(q2_33724, a2_33732), NM(203), SITE(39894)); (num(t64807) - num(get(element(q2_33724, b__33733), NM(203), SITE(39895)))); })) > 2.2))) {
{
(void)(e_33735 = (e_33735 * 0.5));
(void)({ const Value t64809 = f3902(add(X_33719, Value(({ double t64808 = (truthy(a2_33732) ? 1.0 : (-1.0)); (t64808 * num(add(w0_33734, Value(e_33735)))); }))), z_33718, side7_33715, sc_33689, out10_33691); put(q2_33724, a2_33732, t64809); t64809; });
}
}
}
}
Value n3_33725 = (({ Value t64812 = add(i_33717->v, Value(1.0)); less(t64812, lengthOf(Z6_33703, SITE(39897)), 0); }) ? ({ const Value t64810 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t64811[] = {Value(function(w3904, "", 1, {z_33718, Z6_33703, Value(reinterpret_cast<uint64_t>(i_33717), 0), side7_33715, Value(c0_33699), sc_33689, b_33695, bend3_33700, out10_33691}, 2))}; invoke(t64810, NM(16), SITE(39896), t64811, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t64813 = sc_33689; ({ const Value t64814[] = {X_33719, z_33718, get(element(q2_33724, 1.0), NM(203), SITE(39898))}; invoke(t64813, NM(1509), SITE(39899), t64814, uint32_t(3)); }); }), null)) {
{
(void)(last4_33716->v = null);
continue;
}
}
Value g_33726 = ({ const Value t64815[] = {X_33719}; call(bank7_33693, undefined, t64815, uint32_t(1)); });
double y_33728 = (({ Value t64826 = ({ const Value t64816 = global(NM(14), SITE(39900)); ({ Arr* t64817 = array(2); spread(t64817, ({ const Value t64818 = q2_33724; ({ const Value t64819[] = {Value(function(w3906, "", 1, {}, 2))}; invoke(t64818, NM(16), SITE(39901), t64819, uint32_t(1)); }); })); spread(t64817, ({ const Value t64820 = n3_33725; ({ const Value t64821[] = {Value(function(w3907, "", 1, {}, 2))}; invoke(t64820, NM(16), SITE(39902), t64821, uint32_t(1)); }); })); const Value t64817r = invoke(t64816, NM(251), SITE(39903), t64817->a, uint32_t(t64817->n)); keep(t64817); t64817r; }); }); Jmin(num(t64826), num(add(({ const Value t64822 = global(NM(14), SITE(39904)); ({ Arr* t64823 = array(1); spread(t64823, ({ const Value t64824 = q2_33724; ({ const Value t64825[] = {Value(function(w3908, "", 1, {}, 2))}; invoke(t64824, NM(16), SITE(39905), t64825, uint32_t(1)); }); })); const Value t64823r = invoke(t64822, NM(252), SITE(39906), t64823->a, uint32_t(t64823->n)); keep(t64823); t64823r; }); }), Value(3.0)))); }) + 0.2); Value now4_33730 = made(SHAPE(602), {X_33719, Value(y_33728), f3909(element(q2_33724, 1.0), y_33728, out10_33691), f3909(element(q2_33724, 2.0), y_33728, out10_33691), ({ Value t64827 = element(q2_33724, 0.0); f3909(t64827, (num(get(element(q2_33724, 0.0), NM(203), SITE(39907))) - 0.6), out10_33691); }), ({ Value t64828 = element(q2_33724, 3.0); f3909(t64828, (num(get(element(q2_33724, 3.0), NM(203), SITE(39908))) - 0.6), out10_33691); }), z_33718, q2_33724, f3905(element(q2_33724, 0.0), sc_33689, X_33719, z_33718, side7_33715), f3905(element(q2_33724, 3.0), sc_33689, X_33719, z_33718, side7_33715)});
if (truthy(({ const Value t64831 = ({ const Value t64829 = last4_33716->v; !truthy(t64829) ? t64829 : Value(less(X_33719, get(out10_33691, NM(78), SITE(39909)), 3)); }); !truthy(t64831) ? t64831 : Value(less(X_33719, ({ Value t64830 = get(out10_33691, NM(78), SITE(39910)); add(t64830, get(out10_33691, NM(59), SITE(39911))); }), 0)); }))) {
{

(void)({ const Value t64832 = L3_33690; ({ const Value t64833[] = {get(last4_33716->v, NM(204), SITE(39912)), get(last4_33716->v, NM(158), SITE(39913)), get(now4_33730, NM(158), SITE(39914)), get(now4_33730, NM(204), SITE(39915)), bed3_33698, Value((dry6_33696 ? 0.0 : 1.0)), f3910(0.0, X_33719, z_33718), f3910(8.0, X_33719, z_33718), listed({Value((Jmod(num(X_33719), 4000.0) + 8.0)), add(z_33718, Value(9.0))}), listed({Value(Jmod(num(X_33719), 4000.0)), add(z_33718, Value(9.0))})}; invoke(t64832, NM(1663), SITE(39916), t64833, uint32_t(10)); }); });
Value m3_33745 = (dry6_33696 ? bed3_33698 : g_33726);
(void)f3912(TX(351), TX(2450), last4_33716, now4_33730, L3_33690, m3_33745);
(void)f3912(TX(325), TX(2451), last4_33716, now4_33730, L3_33690, m3_33745);
}
}
(void)(last4_33716->v = now4_33730);
}
} }
}
}
}
}
return undefined;
}
// function 105757
Value w3987(const Call& c) { (void)c;     Value e_34070 = c[0]; 
return get(get(e_34070, NM(1130), SITE(40567)), NM(158), SITE(40568));
}
// build4 106555
Value f4038(Value sc_34514, Value L3_34515, Value out10_34516, Value step4_34517, Value fine_34518) { Globals& G = *now_; 
Value w_34519 = get(sc_34514, NM(4), SITE(41033)); Value S03_34520 = get(out10_34516, NM(78), SITE(41034)); Value S110_34521 = add(S03_34520, get(out10_34516, NM(59), SITE(41035)));
for (Walk t66219(get(out10_34516, NM(75), SITE(41036))); t66219.next();) { Value g_34522 = t66219.now();
{
if (((!equal(get(g_34522, NM(57), SITE(41037)), TX(49)) || less(get(g_34522, NM(76), SITE(41038)), S03_34520, 2)) || less(get(g_34522, NM(78), SITE(41039)), S110_34521, 3))) {
continue;
}
double a2_34523 = Jmax(num(get(g_34522, NM(78), SITE(41040))), num(S03_34520)); double b_34524 = Jmin(num(get(g_34522, NM(76), SITE(41041))), num(S110_34521)); Value l_34525 = listed({Value(a2_34523)});
{ Value s2_34534 = add(S03_34520, step4_34517);
for (; less(s2_34534, Value(b_34524), 0); (void)(s2_34534 = add(s2_34534, step4_34517))) {
if (less(s2_34534, Value((a2_34523 + 0.5)), 1)) {
(void)({ const Value t66221 = l_34525; ({ const Value t66222[] = {s2_34534}; invoke(t66221, NM(2), SITE(41042), t66222, uint32_t(1)); }); });
}
} }
(void)({ const Value t66223 = l_34525; ({ const Value t66224[] = {Value(b_34524)}; invoke(t66223, NM(2), SITE(41043), t66224, uint32_t(1)); }); });
Value C6_34526 = construct(global(NM(423), SITE(41044)), nullptr, uint32_t(0)); Value lo_34529 = Value(function(w4041, "lo", 1, {}, 2)); Value ro_34530 = Value(function(w4042, "ro", 1, {}, 2)); Value roof5_34532 = (less(get(sc_34514, NM(358), SITE(41045)), Value(0.2), 1) ? f4043(({ const Value t66225[] = {G.CON_3601, Value(0.9)}; call(G.dim5_3602, undefined, t66225, uint32_t(2)); }), sc_34514) : listed({Value(108.0), Value(114.0), Value(82.0)})); Value shade8_34533 = ({ const Value t66226[] = {G.CON_3601, Value(0.42)}; call(G.dim5_3602, undefined, t66226, uint32_t(2)); });
{ double i_34543 = 0.0;
for (; ({ double t66228 = (i_34543 + 1.0); less(Value(t66228), lengthOf(l_34525, SITE(41046)), 0); }); (i_34543 = (i_34543 + 1.0))) {
{
Value p_34544 = f4039(element(l_34525, i_34543), C6_34526, sc_34514, out10_34516); Value q2_34545 = f4039(element(l_34525, (i_34543 + 1.0)), C6_34526, sc_34514, out10_34516);
(void)f4044(lo_34529, (-0.4), lo_34529, G.ROOF4_3598, shade8_34533, MISSING, L3_34515, p_34544, q2_34545, out10_34516);
(void)({ double t66230 = G.ROOF4_3598; double t66231 = G.ROOF4_3598; f4044(lo_34529, t66230, ro_34530, t66231, ({ const Value t66229[] = {G.CON_3601, Value(0.32)}; call(G.dim5_3602, undefined, t66229, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ double t66233 = G.ROOF4_3598; double t66234 = (G.ROOF4_3598 + 1.0); f4044(ro_34530, t66233, ro_34530, t66234, ({ const Value t66232[] = {G.CON_3601, Value(0.8)}; call(G.dim5_3602, undefined, t66232, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66235 = Value(function(w4045, "", 1, {ro_34530}, 2)); double t66236 = G.ROOF4_3598; Value t66237 = Value(function(w4046, "", 1, {ro_34530}, 2)); double t66238 = (G.ROOF4_3598 + 1.0); f4044(t66235, t66236, t66237, t66238, G.CON_3601, MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ double t66240 = G.ROOF4_3598; Value t66241 = Value(function(w4047, "", 1, {ro_34530}, 2)); double t66242 = G.ROOF4_3598; f4044(ro_34530, t66240, t66241, t66242, ({ const Value t66239[] = {G.CON_3601, Value(0.3)}; call(G.dim5_3602, undefined, t66239, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66243 = Value(function(w4048, "", 1, {ro_34530}, 2)); double t66244 = (G.ROOF4_3598 + 1.0); Value t66245 = Value(function(w4049, "", 1, {lo_34529}, 2)); double t66246 = (G.TOP4_3599 + 0.3); f4044(t66243, t66244, t66245, t66246, roof5_34532, (less(get(sc_34514, NM(358), SITE(41047)), Value(0.2), 1) ? 3.0 : 0.0), L3_34515, p_34544, q2_34545, out10_34516); });
(void)({ Value t66248 = Value(function(w4050, "", 1, {lo_34529}, 2)); f4044(lo_34529, 0.0, t66248, 0.16, ({ const Value t66247[] = {G.CON_3601, Value(0.5)}; call(G.dim5_3602, undefined, t66247, uint32_t(2)); }), MISSING, L3_34515, p_34544, q2_34545, out10_34516); });
}
} }
for (Walk t66249(listed({get(g_34522, NM(78), SITE(41048)), get(g_34522, NM(76), SITE(41049))})); t66249.next();) { Value s2_34559 = t66249.now();
if ((less(s2_34559, S03_34520, 3) && less(s2_34559, S110_34521, 0))) {
{
Value p_34560 = f4039(s2_34559, C6_34526, sc_34514, out10_34516); Value r_34562 = add(f4042(p_34560), Value(0.4)); double k_34563 = f4041(p_34560);
(void)({ double t66250 = G.ROOF4_3598; double t66251 = G.ROOF4_3598; double t66252 = (G.ROOF4_3598 + 1.0); double t66253 = (G.TOP4_3599 + 0.1); f4051((k_34563 - 0.5), t66250, r_34562, t66251, t66252, t66253, G.CON_3601, L3_34515, p_34560, out10_34516); });
(void)({ double t66254 = G.ROOF4_3598; double t66255 = G.ROOF4_3598; f4051((k_34563 - 0.5), (-1.0), Value(k_34563), (-1.0), t66254, t66255, G.CON_3601, L3_34515, p_34560, out10_34516); });
(void)({ double t66257 = (G.TOP4_3599 + 0.5); double t66258 = (G.TOP4_3599 + 3.6); f4051((k_34563 - 7.0), (-1.0), Value((k_34563 - 0.5)), (-1.0), t66257, t66258, ({ const Value t66256[] = {G.CON_3601, Value(0.94)}; call(G.dim5_3602, undefined, t66256, uint32_t(2)); }), L3_34515, p_34560, out10_34516); });
(void)({ double t66259 = (num(r_34562) - 0.6); double t66260 = G.ROOF4_3598; double t66261 = G.ROOF4_3598; f4051(t66259, 0.0, r_34562, 0.0, t66260, t66261, G.CON_3601, L3_34515, p_34560, out10_34516); });
}
}
}
if (!truthy(fine_34518)) {
continue;
}
{ double s2_34571 = ({ double t66264 = std::ceil((a2_34523 / G.BAY2_3600)); (t66264 * G.BAY2_3600); });
for (; (s2_34571 < b_34524); (void)(s2_34571 = ({ double t66262 = s2_34571; (t66262 + G.BAY2_3600); }))) {
{
Value p_34572 = f4039(Value(s2_34571), C6_34526, sc_34514, out10_34516);
(void)({ const Value t66265 = sc_34514; ({ const Value t66266[] = {L3_34515, p_34572, Value(function(w4052, "", 3, {out10_34516}, 2)), add(f4042(p_34572), Value(0.2)), Value(0.44), Value(G.ROOF4_3598), Value(0.55), G.CON_3601}; invoke(t66265, NM(1031), SITE(41050), t66266, uint32_t(8)); }); });
(void)({ const Value t66267 = L3_34515; ({ const Value t66268[] = {f4040(p_34572, Value((f4041(p_34572) + 0.03)), 0.0, out10_34516), ({ Value t66269 = f4039(Value(Jmin(b_34524, (s2_34571 + 0.5))), C6_34526, sc_34514, out10_34516); f4040(t66269, Value((f4041(p_34572) + 0.03)), 0.0, out10_34516); }), ({ Value t66270 = f4039(Value(Jmin(b_34524, (s2_34571 + 0.5))), C6_34526, sc_34514, out10_34516); double t66271 = (f4041(p_34572) + 0.03); f4040(t66270, Value(t66271), G.ROOF4_3598, out10_34516); }), ({ double t66272 = (f4041(p_34572) + 0.03); f4040(p_34572, Value(t66272), G.ROOF4_3598, out10_34516); }), ({ const Value t66273[] = {G.CON_3601, Value(0.54)}; call(G.dim5_3602, undefined, t66273, uint32_t(2)); }), Value(3.0)}; invoke(t66267, NM(1663), SITE(41051), t66268, uint32_t(6)); }); });
double y_34573 = (G.ROOF4_3598 - 0.05);
for (Walk t66274(listed({listed({Value(f4041(p_34572)), f4042(p_34572)})})); t66274.next();) { const Value t66275 = listOf(t66274.now()); Value o_34577 = element(t66275, 0.0); Value e_34578 = element(t66275, 1.0);
(void)({ const Value t66276 = L3_34515; ({ const Value t66277[] = {f4040(p_34572, o_34577, (y_34573 - 0.28), out10_34516), f4040(p_34572, e_34578, (y_34573 - 0.28), out10_34516), f4040(p_34572, e_34578, y_34573, out10_34516), f4040(p_34572, o_34577, y_34573, out10_34516), ({ const Value t66278[] = {G.CON_3601, Value(0.46)}; call(G.dim5_3602, undefined, t66278, uint32_t(2)); }), Value(3.0)}; invoke(t66276, NM(1663), SITE(41052), t66277, uint32_t(6)); }); });
}
}
} }
{ double s2_34579 = (std::ceil((a2_34523 / 14.0)) * 14.0);
for (; (s2_34579 < b_34524); (void)(s2_34579 = (s2_34579 + 14.0))) {
{
Value p_34580 = f4039(Value(s2_34579), C6_34526, sc_34514, out10_34516); double o_34581 = ((-num(get(p_34580, NM(1698), SITE(41053)))) + 1.4);
(void)({ const Value t66280 = L3_34515; ({ const Value t66281[] = {f4040(p_34580, Value((o_34581 - 0.3)), (G.ROOF4_3598 - 0.3), out10_34516), f4040(p_34580, Value((o_34581 + 0.3)), (G.ROOF4_3598 - 0.3), out10_34516), ({ Value t66282 = f4039(Value(Jmin(b_34524, (s2_34579 + 1.4))), C6_34526, sc_34514, out10_34516); f4040(t66282, Value((o_34581 + 0.3)), (G.ROOF4_3598 - 0.3), out10_34516); }), ({ Value t66283 = f4039(Value(Jmin(b_34524, (s2_34579 + 1.4))), C6_34526, sc_34514, out10_34516); f4040(t66283, Value((o_34581 - 0.3)), (G.ROOF4_3598 - 0.3), out10_34516); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(3.0)}; invoke(t66280, NM(1663), SITE(41054), t66281, uint32_t(6)); }); });
(void)({ const Value t66284 = get(out10_34516, NM(288), SITE(41055)); ({ const Value t66285[] = {made(SHAPE(608), {f4040(p_34580, Value(o_34581), (G.ROOF4_3598 - 0.4), out10_34516), Value(2.4), listed({Value(1.0), Value(0.82), Value(0.56)}), Value(0.5), f4040(p_34580, Value((o_34581 + 1.5)), 0.05, out10_34516)})}; invoke(t66284, NM(2), SITE(41056), t66285, uint32_t(1)); }); });
}
} }
}
}
return undefined;
}
// function 109941
Value w4174(const Call& c) { (void)c;   const Value out10_35325 = c.fn->held_()[0]; const Value L3_35326 = c.fn->held_()[1]; const Value R5_35327 = c.fn->held_()[2];  Value i_35568 = c[0]; Value X_35569 = c[1]; Value h4_35570 = c[2]; 
if (less(({ const Value t67837[] = {Value(0.0)}; call(h4_35570, undefined, t67837, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t67838 = out10_35325; ({ const Value t67839[] = {made(SHAPE(617), {listed({listed({X_35569, add(L3_35326, Value(0.5))}), listed({add(X_35569, Value(1.0)), Value((-2.0))}), listed({add(X_35569, Value(0.4)), R5_35327})}), Value(0.05), listed({Value(0.62), Value(0.62), Value(0.62)})})}; invoke(t67838, NM(2), SITE(41716), t67839, uint32_t(1)); }); });
}
return undefined;
}
// steps2 112495
Value f4272(Value s2_36384) { Globals& G = *now_; 
if (truthy(({ const Value t69343 = ({ const Value t69342 = get(s2_36384, NM(1781), SITE(42805)); !truthy(t69342) ? t69342 : Value(equal(get(s2_36384, NM(57), SITE(42806)), TX(2491))); }); !truthy(t69343) ? t69343 : Value(less(get(s2_36384, NM(1006), SITE(42807)), Value(3.0), 1)); }))) {
{
double m4_36395 = (num(({ Value t69344 = get(s2_36384, NM(255), SITE(42808)); add(t69344, get(s2_36384, NM(256), SITE(42809))); })) / 2.0); Value a3_36396 = add(get(s2_36384, NM(255), SITE(42810)), Value(0.06)); double b2_36397 = (num(get(s2_36384, NM(256), SITE(42811))) - 0.06);
double y2_36398 = (num(get(s2_36384, NM(258), SITE(42812))) - 0.5);
for (Walk t69345(get(s2_36384, NM(254), SITE(42813))); t69345.next();) { const Value t69346 = listOf(t69345.now()); Value x_36400 = element(t69346, 0.0); Value v_36401 = element(t69346, 1.0);
{
double e_36402 = ({ double t69347 = (num(x_36400) - num(a3_36396)); Jmin(t69347, (b2_36397 - num(x_36400))); });
if (((e_36402 > 0.3) && (e_36402 < ((m4_36395 - num(a3_36396)) - 0.2)))) {
(void)(y2_36398 = ({ double t69351 = y2_36398; Jmin(t69351, num(({ Value t69350 = get(s2_36384, NM(257), SITE(42814)); add(t69350, Value((({ double t69349 = Jmax(0.1, ({ double t69348 = (num(v_36401) - 0.12); (t69348 - num(get(s2_36384, NM(257), SITE(42815)))); })); (t69349 * (m4_36395 - num(a3_36396))); }) / e_36402))); }))); }));
}
}
}
if (({ double t69352 = y2_36398; less(Value(t69352), add(get(s2_36384, NM(257), SITE(42816)), Value(0.5)), 0); })) {
return null;
}
Value D11_36399 = get(s2_36384, NM(1006), SITE(42817));
(void)({ const double t69353 = 0.45; set(s2_36384, NM(1006), Value(t69353), SITE(42818)); t69353; });
(void)({ const double t69354 = 1.0; set(s2_36384, NM(370), Value(t69354), SITE(42819)); t69354; });
return ({ Obj* t69355 = object(15); copyInto(t69355, s2_36384); t69355->put(NM(254), listed({listed({a3_36396, get(s2_36384, NM(257), SITE(42820))}), listed({Value(b2_36397), get(s2_36384, NM(257), SITE(42821))}), listed({Value(m4_36395), Value(y2_36398)})})); t69355->put(NM(255), a3_36396); t69355->put(NM(256), Value(b2_36397)); t69355->put(NM(258), Value(y2_36398)); t69355->put(NM(203), Value(({ double t69356 = y2_36398; (t69356 - num(get(s2_36384, NM(257), SITE(42822)))); }))); t69355->put(NM(13), Value(0.0)); t69355->put(NM(479), Value((b2_36397 - num(a3_36396)))); t69355->put(NM(127), add(get(s2_36384, NM(127), SITE(42823)), Value(0.3))); t69355->put(NM(1006), Value((num(D11_36399) - 0.3))); t69355->put(NM(146), Value((num(get(s2_36384, NM(146), SITE(42824))) - 0.5))); t69355->put(NM(1783), Value(1.0)); t69355->put(NM(370), Value(0.0)); t69355->put(NM(1781), Value(0.0)); t69355->put(NM(284), Value(array())); Value{t69355}; });
}
}
if (truthy(({ const Value t69365 = ({ const Value t69364 = ({ const Value t69363 = ({ const Value t69362 = ({ const Value t69361 = ({ const Value t69359 = ({ const Value t69358 = ({ const bool t69357 = !equal(get(s2_36384, NM(57), SITE(42825)), TX(2491)); t69357 ? Value(t69357) : get(s2_36384, NM(279), SITE(42826)); }); truthy(t69358) ? t69358 : get(s2_36384, NM(1205), SITE(42827)); }); truthy(t69359) ? t69359 : Value(equal(get(s2_36384, NM(1777), SITE(42828)), TX(2489))); }); truthy(t69361) ? t69361 : Value(({ Value t69360 = get(s2_36384, NM(13), SITE(42829)); less(t69360, Value((0.5 * num(get(s2_36384, NM(479), SITE(42830))))), 1); })); }); truthy(t69362) ? t69362 : Value(less(lengthOf(get(s2_36384, NM(254), SITE(42831)), SITE(42832)), Value(8.0), 0)); }); truthy(t69363) ? t69363 : Value(less(get(s2_36384, NM(4), SITE(42833)), Value(3.0), 0)); }); truthy(t69364) ? t69364 : Value(less(get(s2_36384, NM(4), SITE(42834)), Value(30.0), 1)); }); truthy(t69365) ? t69365 : Value(less(get(s2_36384, NM(1006), SITE(42835)), Value(3.0), 0)); }))) {
return null;
}
Value p_36385 = ({ const Value t69366[] = {get(s2_36384, NM(254), SITE(42836))}; call(G.ccw_3803, undefined, t69366, uint32_t(1)); });
double n3_36386 = 0.0;
{ double i_36403 = 0.0;
for (; ({ double t69368 = i_36403; less(Value(t69368), lengthOf(p_36385, SITE(42837)), 0); }); (i_36403 = (i_36403 + 1.0))) {
{
Value a3_36404 = element(p_36385, i_36403); Value b2_36405 = element(p_36385, ({ double t69369 = (i_36403 + 1.0); Jmod(t69369, num(lengthOf(p_36385, SITE(42838)))); }));
if (((less(({ const Value t69370[] = {Value(({ Value t69371 = element(a3_36404, 1.0); (num(t69371) - num(element(b2_36405, 1.0))); }))}; call(G.abs10_3787, undefined, t69370, uint32_t(1)); }), Value(0.06), 0) && less(({ const Value t69372[] = {Value(({ Value t69373 = element(a3_36404, 0.0); (num(t69373) - num(element(b2_36405, 0.0))); }))}; call(G.abs10_3787, undefined, t69372, uint32_t(1)); }), Value(0.15), 1)) && ({ Value t69374 = element(a3_36404, 1.0); less(t69374, add(get(s2_36384, NM(257), SITE(42839)), Value(0.1)), 1); }))) {
(n3_36386 = (n3_36386 + 1.0));
}
}
} }
if ((n3_36386 < 4.0)) {
return null;
}
double ya_36387 = (-1000000000.0); double yb_36388 = (-1000000000.0);
for (Walk t69375(p_36385); t69375.next();) { Value q2_36406 = t69375.now();
{
if (less(({ const Value t69376[] = {Value(({ Value t69377 = element(q2_36406, 0.0); (num(t69377) - num(get(s2_36384, NM(255), SITE(42840)))); }))}; call(G.abs10_3787, undefined, t69376, uint32_t(1)); }), Value(0.12), 0)) {
(void)(ya_36387 = ({ double t69378 = ya_36387; Jmax(t69378, num(element(q2_36406, 1.0))); }));
}
if (less(({ const Value t69379[] = {Value(({ Value t69380 = element(q2_36406, 0.0); (num(t69380) - num(get(s2_36384, NM(256), SITE(42841)))); }))}; call(G.abs10_3787, undefined, t69379, uint32_t(1)); }), Value(0.12), 0)) {
(void)(yb_36388 = ({ double t69381 = yb_36388; Jmax(t69381, num(element(q2_36406, 1.0))); }));
}
}
}
double y_36389 = (({ double t69382 = ya_36387; Jmin(t69382, yb_36388); }) - 0.25); double m3_36390 = (num(({ Value t69383 = get(s2_36384, NM(255), SITE(42842)); add(t69383, get(s2_36384, NM(256), SITE(42843))); })) / 2.0); Value a2_36391 = add(get(s2_36384, NM(255), SITE(42844)), Value(0.06)); double b_36392 = (num(get(s2_36384, NM(256), SITE(42845))) - 0.06);
if ((less(Value(y_36389), add(get(s2_36384, NM(257), SITE(42846)), Value(0.05)), 0) || (y_36389 > (num(get(s2_36384, NM(258), SITE(42847))) - 1.0)))) {
return null;
}
Value D10_36393 = get(s2_36384, NM(1006), SITE(42848));
(void)({ const double t69384 = 0.5; set(s2_36384, NM(1006), Value(t69384), SITE(42849)); t69384; });
(void)({ const double t69385 = 1.0; set(s2_36384, NM(370), Value(t69385), SITE(42850)); t69385; });
Value h4_36394 = ({ Obj* t69386 = object(10); copyInto(t69386, s2_36384); t69386->put(NM(254), listed({listed({a2_36391, get(s2_36384, NM(257), SITE(42851))}), listed({Value(b_36392), get(s2_36384, NM(257), SITE(42852))}), listed({Value(b_36392), Value(y_36389)}), listed({Value(m3_36390), Value((num(get(s2_36384, NM(258), SITE(42853))) - 0.55))}), listed({a2_36391, Value(y_36389)})})); t69386->put(NM(255), a2_36391); t69386->put(NM(256), Value(b_36392)); t69386->put(NM(258), Value((num(get(s2_36384, NM(258), SITE(42854))) - 0.55))); t69386->put(NM(127), add(get(s2_36384, NM(127), SITE(42855)), Value(0.3))); t69386->put(NM(1006), Value((num(D10_36393) - 0.3))); t69386->put(NM(146), Value((num(get(s2_36384, NM(146), SITE(42856))) - 0.5))); t69386->put(NM(1783), Value(1.0)); t69386->put(NM(370), Value(0.0)); Value{t69386}; });
return h4_36394;
}
// push 112531
Value f4276(Value s2_36416, Value x_36417, double d_36418) { 
(void)({ const Value t69400 = ({ const Value t69398 = get(s2_36416, NM(254), SITE(42867)); ({ const Value t69399[] = {Value(function(w4277, "", 1, {x_36417, Value(d_36418)}, 2))}; invoke(t69398, NM(16), SITE(42868), t69399, uint32_t(1)); }); }); set(s2_36416, NM(254), t69400, SITE(42869)); t69400; });
return undefined;
}
// sideWindows 112751
Value f4291(Value s2_36470, Value D10_36471) { Globals& G = *now_; 
Value e_36472 = get(s2_36470, NM(284), SITE(43071)); Value k_36473 = ({ const Value t69571 = e_36472; ({ const Value t69572[] = {Value(function(w4292, "", 1, {}, 2))}; invoke(t69571, NM(53), SITE(43072), t69572, uint32_t(1)); }); }); Value m3_36474 = (less(lengthOf(k_36473, SITE(43073)), Value(1.0), 1) ? k_36473 : e_36472); Value w_36475 = ({ const Value t69573[] = {({ const Value t69574 = m3_36474; ({ const Value t69575[] = {Value(function(w4293, "", 1, {}, 2))}; invoke(t69574, NM(16), SITE(43074), t69575, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69573, uint32_t(1)); }); Value h4_36476 = ({ const Value t69576[] = {({ const Value t69577 = m3_36474; ({ const Value t69578[] = {Value(function(w4294, "", 1, {}, 2))}; invoke(t69577, NM(16), SITE(43075), t69578, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69576, uint32_t(1)); }); Value ys_36477 = ({ const Value t69585 = ({ Arr* t69579 = array(1); spread(t69579, ({ const Value t69580[] = {({ const Value t69583 = ({ const Value t69581 = e_36472; ({ const Value t69582[] = {Value(function(w4295, "", 1, {h4_36476}, 2))}; invoke(t69581, NM(53), SITE(43076), t69582, uint32_t(1)); }); }); ({ const Value t69584[] = {Value(function(w4296, "", 1, {}, 2))}; invoke(t69583, NM(16), SITE(43077), t69584, uint32_t(1)); }); })}; construct(global(NM(483), SITE(43078)), t69580, uint32_t(1)); })); Value{t69579}; }); ({ const Value t69586[] = {Value(function(w4297, "", 2, {}, 2))}; invoke(t69585, NM(68), SITE(43079), t69586, uint32_t(1)); }); }); Value st4_36478 = ({ const Value t69587 = ys_36477; ({ const Value t69588[] = {Value(function(w4298, "", 2, {ys_36477}, 2))}; invoke(t69587, NM(53), SITE(43080), t69588, uint32_t(1)); }); }); Value xs_36479 = ({ const Value t69591 = ({ const Value t69589 = e_36472; ({ const Value t69590[] = {Value(function(w4299, "", 1, {}, 2))}; invoke(t69589, NM(16), SITE(43081), t69590, uint32_t(1)); }); }); ({ const Value t69592[] = {Value(function(w4300, "", 2, {}, 2))}; invoke(t69591, NM(68), SITE(43082), t69592, uint32_t(1)); }); }); Value g_36480 = ({ const Value t69595 = ({ const Value t69593 = xs_36479; ({ const Value t69594[] = {Value(function(w4301, "", 2, {xs_36479}, 2))}; invoke(t69593, NM(16), SITE(43083), t69594, uint32_t(1)); }); }); ({ const Value t69596[] = {Value(function(w4302, "", 1, {w_36475}, 2))}; invoke(t69595, NM(53), SITE(43084), t69596, uint32_t(1)); }); });
Value dy_36481 = ({ const Value t69597[] = {(less(lengthOf(st4_36478, SITE(43087)), Value(1.0), 1) ? ({ const Value t69598[] = {({ const Value t69601 = ({ const Value t69599 = st4_36478; ({ const Value t69600[] = {Value(1.0)}; invoke(t69599, NM(232), SITE(43085), t69600, uint32_t(1)); }); }); ({ const Value t69602[] = {Value(function(w4303, "", 2, {st4_36478}, 2))}; invoke(t69601, NM(16), SITE(43086), t69602, uint32_t(1)); }); })}; call(G.mid22_3819, undefined, t69598, uint32_t(1)); }) : Value(3.0)), Value(Jmax(2.3, (num(h4_36476) * 1.5))), Value(6.0)}; call(G.clamp4_256, undefined, t69597, uint32_t(3)); });
Value dx_36482 = ({ const Value t69603[] = {(truthy(lengthOf(g_36480, SITE(43088))) ? ({ const Value t69604[] = {g_36480}; call(G.mid22_3819, undefined, t69604, uint32_t(1)); }) : Value(3.0)), Value((num(w_36475) * 1.5)), Value(6.0)}; call(G.clamp4_256, undefined, t69603, uint32_t(3)); });
double nc_36483 = Jmax(1.0, Jround(((num(D10_36471) - 0.8) / num(dx_36482))));
double y02_36484 = ({ Value t69605 = element(ys_36477, 0.0); (num(t69605) - (0.3 * num(dy_36481))); });
return made(SHAPE(635), {Value(y02_36484), dy_36481, Value(nc_36483), listed({Value((255.0 * Jmin(0.8, ((num(w_36475) * nc_36483) / num(D10_36471))))), Value((255.0 * Jmin(0.66, (num(h4_36476) / num(dy_36481))))), Value(Jmax(1.0, Jmin(200.0, Jround(((num(get(s2_36470, NM(258), SITE(43089))) - y02_36484) / num(dy_36481)))))), Value((num(({ const Value t69606[] = {get(s2_36470, NM(146), SITE(43090)), Value(Jround((num(get(s2_36470, NM(4), SITE(43091))) * 9.0)))}; call(G.hash_260, undefined, t69606, uint32_t(2)); })) * 255.0))})});
}
// round14 112858
Value w4328(const Call& c) { Globals& G = *now_; (void)c;   Box* B13_36536 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D10_36537 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_36505 = c.fn->held_()[2]; const Value U2_36514 = c.fn->held_()[3]; const Value card4_36503 = c.fn->held_()[4]; const Value V5_36506 = c.fn->held_()[5]; Box* at15_36530 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_36512 = num(c.fn->held_()[7]); const double T5_36513 = num(c.fn->held_()[8]); Box* ex_36531 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_36532 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_36642 = c[0]; Value q2_36643 = c[1]; Value tube7_36644 = c[2]; 
double xs_36645 = (num(({ Value t69906 = get(q2_36643, NM(255), SITE(43338)); add(t69906, get(q2_36643, NM(256), SITE(43339))); })) / 2.0); Value z_36646 = add(B13_36536->v, Value((num(D10_36537->v) / 2.0))); double N8_36647 = (less(get(q2_36643, NM(4), SITE(43341)), Value(2.5), 0) ? 8.0 : (less(get(q2_36643, NM(4), SITE(43340)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_36648 = (truthy(get(q2_36643, NM(15), SITE(43343))) ? (less(get(q2_36643, NM(4), SITE(43342)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_36649 = ({ const Value t69918 = ({ const Value t69916 = ({ Arr* t69907 = array(1); spread(t69907, ({ const Value t69908[] = {({ const Value t69914 = ({ Arr* t69909 = array(2); spread(t69909, ({ const Value t69910 = p_36642; ({ const Value t69911[] = {Value(function(w4329, "", 1, {}, 2))}; invoke(t69910, NM(16), SITE(43344), t69911, uint32_t(1)); }); })); spread(t69909, ({ const Value t69912 = global(NM(175), SITE(43345)); ({ const Value t69913[] = {made(SHAPE(12), {Value((nl_36648 + 1.0))}), Value(function(w4330, "", 2, {q2_36643, Value(nl_36648)}, 2))}; invoke(t69912, NM(131), SITE(43346), t69913, uint32_t(2)); }); })); Value{t69909}; }); ({ const Value t69915[] = {Value(function(w4331, "", 1, {}, 2))}; invoke(t69914, NM(16), SITE(43347), t69915, uint32_t(1)); }); })}; construct(global(NM(483), SITE(43348)), t69908, uint32_t(1)); })); Value{t69907}; }); ({ const Value t69917[] = {Value(function(w4332, "", 2, {}, 2))}; invoke(t69916, NM(68), SITE(43349), t69917, uint32_t(1)); }); }); ({ const Value t69919[] = {Value(function(w4333, "", 3, {q2_36643}, 2))}; invoke(t69918, NM(53), SITE(43350), t69919, uint32_t(1)); }); }); Value lv_36651 = ({ const Value t69920 = ys_36649; ({ const Value t69921[] = {Value(function(w4335, "", 1, {p_36642, q2_36643}, 2))}; invoke(t69920, NM(16), SITE(43351), t69921, uint32_t(1)); }); });
Value c2_36652 = ({ const Value t69925 = get(q2_36643, NM(160), SITE(43352)); truthy(t69925) ? t69925 : ({ const Value t69922 = tone3_36505; ({ const Value t69923[] = {Value((xs_36645 - (0.1 * num(get(q2_36643, NM(4), SITE(43353)))))), ({ Value t69924 = get(q2_36643, NM(257), SITE(43354)); add(t69924, Value((0.4 * num(get(q2_36643, NM(203), SITE(43355)))))); })}; invoke(t69922, NM(1063), SITE(43356), t69923, uint32_t(2)); }); }); });

{ double k_36676 = 0.0;
for (; ({ double t69927 = (k_36676 + 1.0); less(Value(t69927), lengthOf(lv_36651, SITE(43357)), 0); }); (k_36676 = (k_36676 + 1.0))) {
{
const Value t69928 = listOf(element(lv_36651, k_36676)); Value ya_36677 = element(t69928, 0.0); Value a2_36678 = element(t69928, 1.0); const Value t69929 = listOf(element(lv_36651, (k_36676 + 1.0))); Value yb_36679 = element(t69929, 0.0); Value b_36680 = element(t69929, 1.0); double sl_36681 = ({ double t69930 = (num(a2_36678) - num(b_36680)); (t69930 / Jmax(0.05, (num(yb_36679) - num(ya_36677)))); });
{ double e_36682 = 0.0;
for (; (e_36682 < N8_36647); (e_36682 = (e_36682 + 1.0))) {
{
double t0_36683 = ((e_36682 / N8_36647) * 6.2832); double t1_36684 = (((e_36682 + 1.0) / N8_36647) * 6.2832); Value l_36686 = listed({listed({Value(t0_36683), a2_36678, ya_36677}), listed({Value(t1_36684), a2_36678, ya_36677}), listed({Value(t1_36684), b_36680, yb_36679}), listed({Value(t0_36683), a2_36678, ya_36677}), listed({Value(t1_36684), b_36680, yb_36679}), listed({Value(t0_36683), b_36680, yb_36679})});
for (Walk t69932(l_36686); t69932.next();) { const Value t69933 = listOf(t69932.now()); Value t_36688 = element(t69933, 0.0); Value w2_36689 = element(t69933, 1.0); Value y2_36690 = element(t69933, 2.0);
{
Value q3_36691 = f4336(t_36688, Jmin(num(get(card4_36503, NM(258), SITE(43358))), num(y2_36690)), w2_36689, U2_36514, xs_36645, tube7_36644, card4_36503, W9_36512, T5_36513);
(void)({ const Value t69934 = V5_36506; ({ const Value t69935[] = {({ Arr* t69936 = array(1); spread(t69936, f4337(t_36688, w2_36689, y2_36690, xs_36645, z_36646)); const Value t69936r = call(at15_36530->v, undefined, t69936->a, uint32_t(t69936->n)); keep(t69936); t69936r; }), q3_36691, c2_36652, Value(((less(element(q3_36691, 0.0), Value(0.0), 0) || less(element(q3_36691, 0.0), Value(1.0), 1)) ? G.PLAIN5_3817 : G.SKIN7_3814)), f4338(t_36688, sl_36681, ex_36531, eb_36532)}; invoke(t69934, NM(477), SITE(43359), t69935, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t69937 = listOf(element(lv_36651, (num(lengthOf(lv_36651, SITE(43360))) - 1.0))); Value y_36655 = element(t69937, 0.0); Value w_36656 = element(t69937, 1.0);
if (less(w_36656, Value(0.25), 1)) {
{ double e_36692 = 0.0;
for (; (e_36692 < N8_36647); (e_36692 = (e_36692 + 1.0))) {
(void)({ Value t69941 = listed({listed({Value(xs_36645), y_36655, z_36646}), f4337(Value(((e_36692 / N8_36647) * 6.2832)), w_36656, y_36655, xs_36645, z_36646), f4337(Value((((e_36692 + 1.0) / N8_36647) * 6.2832)), w_36656, y_36655, xs_36645, z_36646)}); double t69942 = G.PLAIN5_3817; Value t69943 = ({ const Value t69940 = get(tone3_36505, NM(273), SITE(43361)); truthy(t69940) ? t69940 : ({ const Value t69939[] = {c2_36652, Value(0.85)}; call(G.dark3_3820, undefined, t69939, uint32_t(2)); }); }); f4342(t69941, t69942, t69943, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_36506, at15_36530); });
} }
}
return undefined;
}
// drawn2 113084
double f4384(Value p_36918, Value q2_36919, double near24_36893, double near13_36892) { Globals& G = *now_; 
double n3_36920 = (truthy(({ const Value t70242 = get(p_36918, NM(265), SITE(43600)); !truthy(t70242) ? t70242 : get(q2_36919, NM(265), SITE(43601)); })) ? near24_36893 : near13_36892);
if (less(({ const Value t70243[] = {get(p_36918, NM(7), SITE(43602)), get(q2_36919, NM(7), SITE(43603))}; call(G.apartX_3823, undefined, t70243, uint32_t(2)); }), Value(n3_36920), 1)) {
return 9000000000.0;
}
if (truthy(({ const Value t70244 = get(p_36918, NM(78), SITE(43604)); !truthy(t70244) ? t70244 : Value(!truthy(get(q2_36919, NM(78), SITE(43605)))); }))) {
(void)({ const Value t70245 = listed({q2_36919, p_36918}); const Value t70246 = listOf(t70245); p_36918 = element(t70246, 0.0); q2_36919 = element(t70246, 1.0); t70245; });
}
double g_36921 = 1000000000.0;
for (Walk t70247(f4381(p_36918)); t70247.next();) { Value l_36922 = t70247.now();
if (truthy(get(q2_36919, NM(265), SITE(43606)))) {
{
for (Walk t70248(get(get(q2_36919, NM(265), SITE(43607)), NM(204), SITE(43608))); t70248.next();) { Value e_36923 = t70248.now();
(void)(g_36921 = ({ double t70250 = g_36921; Jmin(t70250, num(({ const Value t70249[] = {l_36922, e_36923}; call(G.apartX_3823, undefined, t70249, uint32_t(2)); }))); }));
}
}
} else {
for (Walk t70251(listed({get(get(q2_36919, NM(78), SITE(43609)), NM(254), SITE(43610)), ({ Value t70253; t70253 = ({ const Value t70254 = get(get(q2_36919, NM(78), SITE(43611)), NM(279), SITE(43612)); if (t70254.none()) goto L70252; get(t70254, NM(254), SITE(43613)); }); L70252: t70253; }), ({ Value t70256; t70256 = ({ const Value t70257 = get(get(q2_36919, NM(78), SITE(43614)), NM(1205), SITE(43615)); if (t70257.none()) goto L70255; get(t70257, NM(254), SITE(43616)); }); L70255: t70256; })})); t70251.next();) { Value e_36924 = t70251.now();
if (truthy(e_36924)) {
(void)(g_36921 = ({ double t70259 = g_36921; Jmin(t70259, num(({ const Value t70258[] = {e_36924, l_36922}; call(G.beside3_3822, undefined, t70258, uint32_t(2)); }))); }));
}
}
}
}
return ((g_36921 > n3_36920) ? 9000000000.0 : g_36921);
}
// function 113359
Value w4412(const Call& c) { (void)c;     Value s2_37101 = c[0]; Value i_37102 = c[1]; 
(void)({ const Value t70510 = i_37102; set(s2_37101, NM(1793), t70510, SITE(43821)); t70510; });
return undefined;
}
// stand5 114237
Value f4478(Value K_37552, Value l_37553) { Globals& G = *now_; 
if (less(get(K_37552, NM(78), SITE(44403)), Value(0.0), 1)) {
{
if (equal(get(K_37552, NM(146), SITE(44404)), Value((-1.0)))) {
(void)({ Value t71225 = get(K_37552, NM(202), SITE(44407)); ({ const double t71224 = ({ const double t71223 = 0.0; set(get(K_37552, NM(157), SITE(44405)), NM(55), Value(t71223), SITE(44406)); t71223; }); set(t71225, NM(55), Value(t71224), SITE(44408)); t71224; }); });
}
return undefined;
}
}
for (Walk t71226(l_37553); t71226.next();) { Value q2_37554 = t71226.now();
if (({ double t71228 = std::floor(({ Value t71227 = add(get(q2_37554, NM(114), SITE(44409)), Value(5.0)); (num(t71227) / G.G11_3668); })); equal(Value(t71228), get(K_37552, NM(146), SITE(44410))); })) {
{
Value i0_37555 = lengthOf(get(K_37552, NM(202), SITE(44411)), SITE(44412));
(void)({ const Value t71229 = q2_37554; ({ const Value t71230[] = {K_37552, q2_37554}; invoke(t71229, NM(477), SITE(44413), t71230, uint32_t(2)); }); });
if (truthy(get(q2_37554, NM(391), SITE(44414)))) {
(void)({ Value t71231 = get(q2_37554, NM(114), SITE(44415)); f4479(K_37552, i0_37555, t71231, get(q2_37554, NM(248), SITE(44416)), (-0.95)); });
}
}
}
}
return undefined;
}
// function 114350
Value w4489(const Call& c) { (void)c;     Value f3_37626 = c[0]; Value i_37627 = c[1]; 
return ({ const Value t71419 = i_37627; set(f3_37626, NM(141), t71419, SITE(44560)); t71419; });
}
// blind 114657
Value w4511(const Call& c) { (void)c;      
return Value(false);
}
// slim4 119194
Value f4779(double x_39366, Value y_39367, Value z_39368, Value E2_39069) { Globals& G = *now_; 
Value g_39369 = get(E2_39069, NM(1845), SITE(46461));
if ((!truthy(g_39369) || less(z_39368, element(({ const Value t74656 = get(g_39369, NM(54), SITE(46462)); ({ const Value t74657[] = {Value((-1.0))}; invoke(t74656, NM(54), SITE(46463), t74657, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_39366);
}
double f3_39370 = ({ Value t74662 = ({ const Value t74658[] = {g_39369, y_39367}; call(G.round9_4014, undefined, t74658, uint32_t(2)); }); (num(t74662) * num(({ const Value t74659[] = {Value(((num(element(({ const Value t74660 = get(g_39369, NM(54), SITE(46464)); ({ const Value t74661[] = {Value((-1.0))}; invoke(t74660, NM(54), SITE(46465), t74661, uint32_t(1)); }); }), 0.0)) - num(z_39368)) / 14.0))}; call(G.clamp4_256, undefined, t74659, uint32_t(1)); }))); });
return (truthy(f3_39370) ? ({ const Value t74663[] = {Value(x_39366), Value(Jmin(x_39366, num(({ const Value t74664[] = {get(g_39369, NM(54), SITE(46466)), z_39368}; call(G.line4_4018, undefined, t74664, uint32_t(2)); })))), Value(f3_39370)}; call(G.mix3_257, undefined, t74663, uint32_t(3)); }) : Value(x_39366));
}
// of3 119360
Value f4821(Value l_39526, Value base10_39317) { 
return Value(function(w4822, "", 1, {base10_39317, l_39526}, 2));
}
// function 119603
Value w4868(const Call& c) { (void)c;   const Value s2_39871 = c.fn->held_()[0];  const Value t75089 = listOf(c[0]); Value y_39874 = element(t75089, 0.0); Value a2_39875 = element(t75089, 1.0); Value b_39876 = element(t75089, 2.0); Value e_39877 = element(t75089, 3.0); Value f3_39878 = element(t75089, 4.0); 
return listed({listed({Value((num(s2_39871) * num(a2_39875))), y_39874, e_39877}), listed({Value((num(s2_39871) * num(b_39876))), y_39874, e_39877}), listed({Value((num(s2_39871) * num(b_39876))), y_39874, f3_39878}), listed({Value((num(s2_39871) * num(a2_39875))), y_39874, f3_39878})});
}
// function 119832
Value w4910(const Call& c) { (void)c;     Value p_40082 = c[0]; 
return element(p_40082, 1.0);
}
// eye2 119844
Value f4912(Value P15_40091, Value d_40092, Value y02_40093, Value y12_40094, Value x_40095, Value y_40096, double r_40097, Value col_40098) { Globals& G = *now_; if (missing(col_40098)) col_40098 = listed({Value(120.0), Value(131.0), Value(138.0)}); 
(void)({ const Value t75230 = P15_40091; ({ const Value t75231[] = {TX(212), d_40092, col_40098}; invoke(t75230, NM(287), SITE(46710), t75231, uint32_t(3)); }); });
if (truthy(({ const Value t75232[] = {P15_40091}; call(G.dim12_4034, undefined, t75232, uint32_t(1)); }))) {
{
(void)({ const Value t75233 = P15_40091; ({ const Value t75234[] = {d_40092, y02_40093, y12_40094, listed({listed({Value(0.0), TX(242), Value(0.42)}), listed({Value(0.5), TX(242), Value(0.1)}), listed({Value(0.85), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.22)})})}; invoke(t75233, NM(1869), SITE(46711), t75234, uint32_t(4)); }); });
if (truthy(r_40097)) {
{
(void)({ const Value t75235 = P15_40091; ({ const Value t75236[] = {({ const Value t75237[] = {x_40095, y_40096, Value(r_40097)}; call(G.ov2_4026, undefined, t75237, uint32_t(3)); }), TX(1681), Value(0.8)}; invoke(t75235, NM(127), SITE(46712), t75236, uint32_t(3)); }); });
(void)({ const Value t75238 = P15_40091; ({ const Value t75239[] = {({ const Value t75240[] = {x_40095, y_40096, Value(r_40097)}; call(G.ov2_4026, undefined, t75240, uint32_t(3)); }), Value(0.6), TX(2581), Value(0.7)}; invoke(t75238, NM(570), SITE(46713), t75239, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t75241 = P15_40091; ({ const Value t75242[] = {d_40092, Value(0.8), TX(242), Value(0.85)}; invoke(t75241, NM(570), SITE(46714), t75242, uint32_t(4)); }); });
return undefined;
}
// over19 136950
Value f4969(Value P15_40406, Value place9_40407) { Globals& G = *now_; 
Value w_40408 = ({ Value t76312; t76312 = ({ const Value t76313 = element(G.OUT2_1851, place9_40407); if (t76313.none()) goto L76311; element(t76313, 0.0); }); L76311: t76312; });
if (equal(w_40408, TX(2118))) {
{
Value top3_40409 = TX(2652);
(void)({ const Value t76314 = P15_40406; ({ const Value t76315[] = {add(top3_40409, TX(2653)), Value((-21.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(27.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(70.0), Value(77.0), Value(80.0)})})})}; invoke(t76314, NM(266), SITE(47196), t76315, uint32_t(4)); }); });
(void)({ const Value t76316 = P15_40406; ({ const Value t76317[] = {top3_40409, Value(0.35), TX(242), Value(0.9)}; invoke(t76316, NM(204), SITE(47197), t76317, uint32_t(4)); }); });
(void)({ const Value t76318 = P15_40406; ({ const Value t76319[] = {TX(2654), Value(0.3), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.5)}; invoke(t76318, NM(204), SITE(47198), t76319, uint32_t(4)); }); });
}
}
if (equal(w_40408, TX(2655))) {
{
(void)({ const Value t76320 = P15_40406; ({ const Value t76321[] = {TX(2656), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t76320, NM(202), SITE(47199), t76321, uint32_t(2)); }); });
{ double q2_40411 = (-2.0);
for (; (q2_40411 <= 2.0); (q2_40411 = (q2_40411 + 1.0))) {
{
double a2_40412 = (q2_40411 * 0.7); double X_40413 = (30.0 + (std::sin(a2_40412) * 34.0)); double Y_40414 = ((-13.0) + (std::cos(a2_40412) * 34.0)); double S37_40415 = std::sin(a2_40412); double C6_40416 = std::cos(a2_40412);
(void)({ const Value t76323 = P15_40406; ({ const Value t76324[] = {glue({TX(260), f4970(12.0, (-6.4), S37_40415, C6_40416), TX(241), f4970(34.0, (-6.4), S37_40415, C6_40416), TX(241), f4970(34.0, 6.4, S37_40415, C6_40416), TX(241), f4970(12.0, 6.4, S37_40415, C6_40416), TX(262)}), TX(2602)}; invoke(t76323, NM(202), SITE(47200), t76324, uint32_t(2)); }); });
{ double e_40420 = 14.0;
for (; (e_40420 < 34.0); (void)(e_40420 = (e_40420 + 2.4))) {
(void)({ const Value t76326 = P15_40406; ({ const Value t76327[] = {glue({TX(260), f4970(e_40420, (-6.6), S37_40415, C6_40416), TX(241), f4970(e_40420, 6.6, S37_40415, C6_40416)}), Value(0.8), TX(242), Value(0.6)}; invoke(t76326, NM(204), SITE(47201), t76327, uint32_t(4)); }); });
} }
(void)({ const Value t76328 = P15_40406; ({ const Value t76329[] = {glue({TX(260), f4970(33.0, (-6.0), S37_40415, C6_40416), TX(241), f4970(43.0, (-7.6), S37_40415, C6_40416), TX(241), f4970(43.0, 7.6, S37_40415, C6_40416), TX(241), f4970(33.0, 6.0, S37_40415, C6_40416), TX(262)}), TX(2603)}; invoke(t76328, NM(202), SITE(47202), t76329, uint32_t(2)); }); });
(void)({ const Value t76330 = P15_40406; ({ const Value t76331[] = {glue({TX(260), f4970(33.0, (-6.0), S37_40415, C6_40416), TX(241), f4970(43.0, (-7.6), S37_40415, C6_40416), TX(241), f4970(43.0, 7.6, S37_40415, C6_40416), TX(241), f4970(33.0, 6.0, S37_40415, C6_40416), TX(262)}), Value(0.4), TX(242), Value(0.8)}; invoke(t76330, NM(204), SITE(47203), t76331, uint32_t(4)); }); });
(void)({ X_40413; undefined; });
(void)({ Y_40414; undefined; });
}
} }

(void)f4971(14.6, TX(242), P15_40406);
(void)f4971(13.8, listed({Value(92.0), Value(101.0), Value(107.0)}), P15_40406);
(void)f4971(9.0, listed({Value(70.0), Value(78.0), Value(83.0)}), P15_40406);
{ double q2_40423 = 0.0;
for (; (q2_40423 < 12.0); (q2_40423 = (q2_40423 + 1.0))) {
{
double a2_40424 = (({ double t76333 = q2_40423; (t76333 * G.TAU58_4373); }) / 12.0); double u_40425 = (30.0 + (std::sin(a2_40424) * 11.4)); double v_40426 = ((-13.0) + (std::cos(a2_40424) * 11.4));
(void)({ const Value t76334 = P15_40406; ({ const Value t76335[] = {glue({TX(260), Value((u_40425 - 0.6)), TX(1), Value(v_40426), TX(2657), Value((u_40425 + 0.6)), TX(1), Value(v_40426), TX(2657), Value((u_40425 - 0.6)), TX(1), Value(v_40426), TX(262)}), TX(2619)}; invoke(t76334, NM(202), SITE(47204), t76335, uint32_t(2)); }); });
}
} }
}
}
if (equal(w_40408, TX(2658))) {
{
(void)({ const Value t76336 = P15_40406; ({ const Value t76337[] = {TX(2659), TX(242), Value(0.9)}; invoke(t76336, NM(202), SITE(47205), t76337, uint32_t(3)); }); });
(void)({ const Value t76338 = P15_40406; ({ const Value t76339[] = {TX(2660), Value((-9.0)), Value((-5.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(46.0), Value(49.0)})}), listed({Value(1.0), listed({Value(104.0), Value(113.0), Value(118.0)})})})}; invoke(t76338, NM(266), SITE(47206), t76339, uint32_t(4)); }); });
double far7_40427 = 0.46; Value ring7_40428 = listed({listed({Value((-7.0)), Value((-7.0))}), listed({Value((-7.2)), Value(1.0)}), listed({Value((-5.8)), Value(3.6)}), listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)}), listed({Value(5.8), Value(3.6)}), listed({Value(7.2), Value(1.0)}), listed({Value(7.0), Value((-7.0))})});
for (Walk t76340(listed({listed({Value(41.0), Value(1.0)}), listed({Value(11.0), Value((-1.0))})})); t76340.next();) { const Value t76341 = listOf(t76340.now()); Value x_40429 = element(t76341, 0.0); Value d_40430 = element(t76341, 1.0);
{
Value at15_40431 = Value(function(w4972, "at15", 2, {x_40429, d_40430}, 2));
{ double n3_40438 = (less(d_40430, Value(0.0), 0) ? 5.0 : 0.0);
for (; (n3_40438 >= 0.0); (n3_40438 = (n3_40438 - 1.0))) {
{
double k_40439 = (1.0 / (1.0 + ((n3_40438 + 0.4) * 0.2))); double X_40440 = (num(add(x_40429, Value((num(d_40430) * 8.6)))) * k_40439); double Y_40441 = ((-9.6) * k_40439);
(void)({ const Value t76343 = P15_40406; ({ const Value t76344[] = {glue({TX(260), Value((X_40440 - ((num(d_40430) * 2.8) * k_40439))), TX(1), Value((Y_40441 - (2.8 * k_40439))), TX(241), Value(X_40440), TX(1), Value(Y_40441), TX(241), Value((X_40440 + ((num(d_40430) * 1.4) * k_40439))), TX(1), Value((Y_40441 + (2.2 * k_40439)))}), Value((2.6 * k_40439)), listed({Value(92.0), Value(72.0), Value(58.0)}), Value(1.0)}; invoke(t76343, NM(204), SITE(47207), t76344, uint32_t(4)); }); });
(void)({ const Value t76345 = P15_40406; ({ const Value t76346[] = {glue({TX(260), Value((X_40440 + ((num(d_40430) * 0.2) * k_40439))), TX(1), Value((Y_40441 + (2.3 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 2.7) * k_40439))), TX(1), Value((Y_40441 + (1.7 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 2.4) * k_40439))), TX(1), Value((Y_40441 + (2.9 * k_40439))), TX(241), Value((X_40440 + ((num(d_40430) * 0.5) * k_40439))), TX(1), Value((Y_40441 + (3.1 * k_40439))), TX(262)}), TX(242)}; invoke(t76345, NM(202), SITE(47208), t76346, uint32_t(2)); }); });
}
} }
{
Value l_40442 = listed({({ const Value t76347[] = {Value((-7.0)), Value((-7.0)), Value(far7_40427)}; call(at15_40431, undefined, t76347, uint32_t(3)); }), ({ const Value t76348[] = {Value(7.0), Value((-7.0)), Value(far7_40427)}; call(at15_40431, undefined, t76348, uint32_t(3)); }), ({ const Value t76349[] = {Value((-7.0)), Value((-7.0))}; call(at15_40431, undefined, t76349, uint32_t(2)); }), ({ const Value t76350[] = {Value(7.0), Value((-7.0))}; call(at15_40431, undefined, t76350, uint32_t(2)); })}); Value xs_40443 = ({ const Value t76351 = l_40442; ({ const Value t76352[] = {Value(function(w4974, "", 1, {}, 2))}; invoke(t76351, NM(16), SITE(47209), t76352, uint32_t(1)); }); }); double a2_40444 = num(({ const Value t76353 = global(NM(14), SITE(47210)); ({ Arr* t76354 = array(1); spread(t76354, xs_40443); const Value t76354r = invoke(t76353, NM(252), SITE(47211), t76354->a, uint32_t(t76354->n)); keep(t76354); t76354r; }); })); double b_40445 = num(({ const Value t76355 = global(NM(14), SITE(47212)); ({ Arr* t76356 = array(1); spread(t76356, xs_40443); const Value t76356r = invoke(t76355, NM(251), SITE(47213), t76356->a, uint32_t(t76356->n)); keep(t76356); t76356r; }); })); Value hi_40446 = (({ Value t76357 = element(element(l_40442, 0.0), 0.0); less(t76357, element(element(l_40442, 1.0), 0.0), 0); }) ? listed({element(l_40442, 0.0), element(l_40442, 1.0)}) : listed({element(l_40442, 1.0), element(l_40442, 0.0)}));
(void)({ const Value t76358 = P15_40406; ({ const Value t76359[] = {glue({TX(260), Value(a2_40444), TX(2661), f4973((less(element(element(hi_40446, 0.0), 0.0), Value((a2_40444 + 0.01)), 2) ? element(hi_40446, 0.0) : listed({Value(a2_40444), Value((-9.0))}))), TX(241), f4973(element(hi_40446, 0.0)), TX(241), f4973(element(hi_40446, 1.0)), TX(241), f4973((less(element(element(hi_40446, 1.0), 0.0), Value((b_40445 - 0.01)), 3) ? element(hi_40446, 1.0) : listed({Value(b_40445), Value((-9.0))}))), TX(241), Value(b_40445), TX(2662)}), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t76358, NM(202), SITE(47214), t76359, uint32_t(2)); }); });
}
{ double j_40448 = 0.0;
for (; (j_40448 < 7.0); (j_40448 = (j_40448 + 1.0))) {
{
const Value t76361 = listOf(listed({element(ring7_40428, j_40448), element(ring7_40428, (j_40448 + 1.0))})); Value a2_40449 = element(t76361, 0.0); Value b_40450 = element(t76361, 1.0); double top3_40451 = ({ double t76364 = (num(({ Value t76362 = element(a2_40449, 1.0); add(t76362, element(b_40450, 1.0)); })) / 2.0); (t76364 - (num(({ Value t76363 = element(a2_40449, 0.0); add(t76363, element(b_40450, 0.0)); })) * 0.18)); });
(void)({ const Value t76365 = P15_40406; ({ const Value t76366[] = {glue({TX(260), f4973(({ Arr* t76367 = array(1); spread(t76367, a2_40449); const Value t76367r = call(at15_40431, undefined, t76367->a, uint32_t(t76367->n)); keep(t76367); t76367r; })), TX(241), f4973(({ Arr* t76368 = array(1); spread(t76368, b_40450); const Value t76368r = call(at15_40431, undefined, t76368->a, uint32_t(t76368->n)); keep(t76368); t76368r; })), TX(241), f4973(({ Arr* t76369 = array(2); spread(t76369, b_40450); t76369->push(Value(far7_40427)); const Value t76369r = call(at15_40431, undefined, t76369->a, uint32_t(t76369->n)); keep(t76369); t76369r; })), TX(241), f4973(({ Arr* t76370 = array(2); spread(t76370, a2_40449); t76370->push(Value(far7_40427)); const Value t76370r = call(at15_40431, undefined, t76370->a, uint32_t(t76370->n)); keep(t76370); t76370r; })), TX(262)}), ({ const Value t76371 = listed({Value(22.0), Value(25.0), Value(27.0)}); ({ const Value t76372[] = {Value(function(w4975, "", 1, {Value(top3_40451)}, 2))}; invoke(t76371, NM(16), SITE(47215), t76372, uint32_t(1)); }); })}; invoke(t76365, NM(202), SITE(47216), t76366, uint32_t(2)); }); });
}
} }
Value f3_40433 = add(add(TX(260), ({ const Value t76375 = ({ const Value t76373 = ring7_40428; ({ const Value t76374[] = {Value(function(w4976, "", 1, {at15_40431}, 2))}; invoke(t76373, NM(16), SITE(47217), t76374, uint32_t(1)); }); }); ({ const Value t76376[] = {TX(241)}; invoke(t76375, NM(17), SITE(47218), t76376, uint32_t(1)); }); })), TX(262));
(void)({ const Value t76377 = P15_40406; ({ const Value t76378[] = {f3_40433, Value((-12.0)), Value((-1.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.6), listed({Value(36.0), Value(40.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(73.0), Value(77.0)})})})}; invoke(t76377, NM(266), SITE(47219), t76378, uint32_t(4)); }); });
(void)({ const Value t76379 = P15_40406; ({ const Value t76380[] = {f3_40433, Value(0.35), TX(242), Value(0.9)}; invoke(t76379, NM(204), SITE(47220), t76380, uint32_t(4)); }); });
for (Walk t76381(listed({listed({Value((-5.4)), Value(1.6)}), listed({Value(0.0), Value(3.0)}), listed({Value(5.4), Value(1.6)}), listed({Value((-5.6)), Value((-2.6))}), listed({Value(5.6), Value((-2.6))})})); t76381.next();) { Value q2_40454 = t76381.now();
{
const Value t76383 = listOf(({ Arr* t76382 = array(1); spread(t76382, q2_40454); const Value t76382r = call(at15_40431, undefined, t76382->a, uint32_t(t76382->n)); keep(t76382); t76382r; })); Value X_40455 = element(t76383, 0.0); Value Y_40456 = element(t76383, 1.0);
(void)({ const Value t76384 = P15_40406; ({ const Value t76385[] = {glue({TX(260), Value((num(X_40455) - 0.4)), TX(1), Y_40456, TX(2663), add(X_40455, Value(0.4)), TX(1), Y_40456, TX(2663), Value((num(X_40455) - 0.4)), TX(1), Y_40456, TX(262)}), TX(2619)}; invoke(t76384, NM(202), SITE(47221), t76385, uint32_t(2)); }); });
}
}
}
}
}
}
return undefined;
}
// h4 137879
Value f4995(double i_40544, Value w_40508, double e_40526, Box* f3_40524, Box* j_40528) { Globals& G = *now_; 
return ({ const Value t76510[] = {get(w_40508, NM(137), SITE(47327)), Value(((7850.0 + i_40544) + e_40526)), f3_40524->v, j_40528->v}; call(G.hash_260, undefined, t76510, uint32_t(4)); });
}
// inset 141461
Value f5038(Value a2_40972, Value e_40973) { 
if (!truthy(e_40973)) {
return a2_40972;
}
Value n3_40974 = lengthOf(a2_40972, SITE(47984));
return ({ const Value t77402 = a2_40972; ({ const Value t77403[] = {Value(function(w5039, "", 2, {a2_40972, n3_40974, e_40973}, 2))}; invoke(t77402, NM(16), SITE(47985), t77403, uint32_t(1)); }); });
}
// function 147223
Value w5086(const Call& c) { (void)c;   const Value x_41346 = c.fn->held_()[0]; const Value o_41374 = c.fn->held_()[1]; const Value cx_41349 = c.fn->held_()[2]; const Value k_41348 = c.fn->held_()[3]; const Value cy_41350 = c.fn->held_()[4];  const Value t78243 = listOf(c[0]); Value a2_41378 = element(t78243, 0.0); Value b_41379 = element(t78243, 1.0); Value i_41380 = c[1]; 
return ({ const Value t78244 = x_41346; const Value t78245 = element(t78244, (truthy(i_41380) ? TX(116) : TX(117))); ({ Arr* t78246 = array(1); spread(t78246, ({ Value t78247 = add(a2_41378, o_41374); f5084(t78247, Value((num(b_41379) - num(o_41374))), cx_41349, k_41348, cy_41350); })); const Value t78246r = call(t78245, t78244, t78246->a, uint32_t(t78246->n)); keep(t78246); t78246r; }); });
}
// function 148340
Value w5098(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41451 = c[0]; 
return glue({TX(2780), ({ const Value t78397[] = {f3_41451}; call(G.esc_4753, undefined, t78397, uint32_t(1)); }), TX(2722)});
}
// function 148525
Value w5116(const Call& c) { (void)c;   const Value el2_41504 = c.fn->held_()[0]; const Value i_41505 = c.fn->held_()[1]; const Value o_41506 = c.fn->held_()[2];   
return f5114(el2_41504, i_41505, o_41506);
}
// function 158808
Value w5280(const Call& c) { (void)c;     Value t2_42180 = c[0]; 
return get(t2_42180, NM(65), SITE(49974));
}
// short 159953
Value w5322(const Call& c) { (void)c;     Value s2_42332 = c[0]; 
return Value(!truthy(({ Value t80245; t80245 = ({ const Value t80246 = get(s2_42332, NM(2062), SITE(50280)); if (t80246.none()) goto L80244; get(t80246, NM(49), SITE(50281)); }); L80244: t80245; })));
}
// level 159953
Value w5324(const Call& c) { (void)c;   Box* n3_42197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42196 = c.fn->held_()[1];  Value s2_42335 = c[0]; 
return Value((!!truthy(({ Value t80253; t80253 = get(({ const Value t80254 = get(s2_42335, NM(2062), SITE(50285)); if (t80254.none()) goto L80252; get(t80254, NM(202), SITE(50286)); }), NM(449), SITE(50287)); L80252: t80253; })) || (f5307(s2_42335, D10_42196) > 8.0)));
}
// function 160934
Value w5421(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_42674 = c.fn->held_()[0]; const Value s2_42673 = c.fn->held_()[1];  Value k2_42680 = c[0]; 
return ({ const bool t81385 = (!truthy(get(element(G.SITS2_5239, k2_42680), NM(439), SITE(51235))) && !truthy(({ const Value t81381 = seen2_42674; ({ const Value t81382[] = {k2_42680}; invoke(t81381, NM(306), SITE(51236), t81382, uint32_t(1)); }); }))); !t81385 ? Value(t81385) : ({ const Value t81383 = element(G.SITS2_5239, k2_42680); ({ const Value t81384[] = {s2_42673}; invoke(t81383, NM(1251), SITE(51237), t81384, uint32_t(1)); }); }); });
}
// finish 160973
Value f5425(Value s2_42702, Value car3_42703, Value what_42704, Value chance_42705, Value who3_42706) { Globals& G = *now_; 
Value c2_42707 = ({ Value t81430 = G.CARS4_5070; element(t81430, get(car3_42703, NM(141), SITE(51276))); }); Value f3_42708 = element(G.FAULTS_5092, what_42704); Value bad_42709 = ({ const Value t81431[] = {s2_42702, chance_42705}; call(G.hit_5066, undefined, t81431, uint32_t(2)); }); double top3_42710 = (truthy(bad_42709) ? 80.0 : 97.0);
Value t_42711 = TX(2);
Value g_42712 = ({ const Value t81437 = ({ Value t81433; t81433 = ({ const Value t81436 = ({ const Value t81434 = get(car3_42703, NM(1992), SITE(51277)); ({ const Value t81435[] = {Value(function(w5426, "", 1, {what_42704}, 2))}; invoke(t81434, NM(381), SITE(51278), t81435, uint32_t(1)); }); }); if (t81436.none()) goto L81432; get(t81436, NM(266), SITE(51279)); }); L81432: t81433; }); !t81437.none() ? t81437 : Value(1.0); });
if (truthy(({ const Value t81438 = listed({TX(3273), TX(3264), TX(3263)}); ({ const Value t81439[] = {what_42704}; invoke(t81438, NM(306), SITE(51280), t81439, uint32_t(1)); }); }))) {
(void)({ const double t81440 = 0.0; set(car3_42703, NM(611), Value(t81440), SITE(51281)); t81440; });
}

if (truthy(f3_42708)) {
{
(void)({ const Value t81443 = ({ const Value t81441 = get(car3_42703, NM(1992), SITE(51282)); ({ const Value t81442[] = {Value(function(w5429, "", 1, {what_42704}, 2))}; invoke(t81441, NM(53), SITE(51283), t81442, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81443, SITE(51284)); t81443; });
if (equal(what_42704, TX(2820))) {
(void)({ const double t81444 = top3_42710; set(car3_42703, NM(1999), Value(t81444), SITE(51285)); t81444; });
}
if (equal(what_42704, TX(1550))) {
(void)({ const double t81445 = top3_42710; set(car3_42703, NM(2001), Value(t81445), SITE(51286)); t81445; });
}
if (equal(what_42704, TX(3098))) {
(void)({ const double t81447 = Jround(({ Value t81446 = get(car3_42703, NM(1917), SITE(51287)); Jmax(num(t81446), (44.0 + (18.0 * num(g_42712)))); })); set(car3_42703, NM(1917), Value(t81447), SITE(51288)); t81447; });
}
(void)(t_42711 = glue({get(({ const Value t81448[] = {what_42704, get(car3_42703, NM(141), SITE(51289))}; call(G.faultOf_5102, undefined, t81448, uint32_t(2)); }), NM(65), SITE(51290)), TX(3274)}));
}
}
if (equal(what_42704, TX(3273))) {
{
(void)f5427(TX(2823), car3_42703);
(void)({ const double t81450 = Jround(({ Value t81449 = get(car3_42703, NM(1917), SITE(51291)); Jmax(num(t81449), (truthy(bad_42709) ? 66.0 : 80.0)); })); set(car3_42703, NM(1917), Value(t81450), SITE(51292)); t81450; });
if (!equal(get(c2_42707, NM(57), SITE(51293)), TX(1491))) {
(void)({ const double t81451 = Jmax(0.0, Jmin(num(get(car3_42703, NM(1538), SITE(51294))), 550.0)); set(car3_42703, NM(1538), Value(t81451), SITE(51295)); t81451; });
}
(void)(t_42711 = (equal(get(c2_42707, NM(57), SITE(51296)), TX(1491)) ? TX(3275) : TX(3276)));
}
}
if (equal(what_42704, TX(3264))) {
{
(void)f5427(TX(2823), car3_42703);
(void)({ const double t81452 = (truthy(bad_42709) ? 88.0 : 100.0); set(car3_42703, NM(1917), Value(t81452), SITE(51297)); t81452; });
(void)({ const double t81453 = (equal(get(c2_42707, NM(57), SITE(51298)), TX(1491)) ? 9999.0 : 0.0); set(car3_42703, NM(1538), Value(t81453), SITE(51299)); t81453; });
(void)({ const Value t81454 = null; set(car3_42703, NM(750), t81454, SITE(51300)); t81454; });
(void)(t_42711 = (equal(get(c2_42707, NM(57), SITE(51302)), TX(1491)) ? TX(3277) : glue({TX(3278), ({ const Value t81455[] = {get(car3_42703, NM(141), SITE(51301)), TX(3279), TX(3280)}; call(G.by2_5087, undefined, t81455, uint32_t(3)); }), TX(2873)})));
}
}
if (equal(what_42704, TX(3263))) {
{
(void)f5427(TX(2823), car3_42703);
(void)eraseName(car3_42703, NM(2039));
(void)({ const Value t81456 = null; set(car3_42703, NM(750), t81456, SITE(51303)); t81456; });
(void)({ const double t81458 = Jround(num(({ const Value t81457[] = {s2_42702, Value(42.0), Value(78.0)}; call(G.between5_5065, undefined, t81457, uint32_t(3)); }))); set(car3_42703, NM(1917), Value(t81458), SITE(51304)); t81458; });
(void)({ const double t81459 = 9999.0; set(car3_42703, NM(1538), Value(t81459), SITE(51305)); t81459; });
if (truthy(({ const Value t81460[] = {s2_42702, Value(0.3)}; call(G.hit_5066, undefined, t81460, uint32_t(2)); }))) {
(void)({ const Value t81461 = get(car3_42703, NM(1992), SITE(51306)); ({ const Value t81462[] = {made(SHAPE(739), {({ const Value t81463[] = {s2_42702, (truthy(({ const Value t81464 = get(get(G.FAULTS_5092, NM(1871), SITE(51307)), NM(322), SITE(51308)); ({ const Value t81465[] = {({ const Value t81466[] = {get(car3_42703, NM(141), SITE(51309))}; call(G.engineOf_120, undefined, t81466, uint32_t(1)); })}; invoke(t81464, NM(306), SITE(51310), t81465, uint32_t(1)); }); })) ? listed({TX(3281), TX(3098)}) : listed({TX(3282), TX(3283), TX(1087), TX(3098)}))}; call(G.pick4_5064, undefined, t81463, uint32_t(2)); }), Value(false)})}; invoke(t81461, NM(2), SITE(51311), t81462, uint32_t(1)); }); });
}
if (truthy(({ const Value t81467[] = {car3_42703, TX(3098)}; call(G.has8_5141, undefined, t81467, uint32_t(2)); }))) {
(void)({ const double t81468 = Jmin(num(get(car3_42703, NM(1917), SITE(51312))), 40.0); set(car3_42703, NM(1917), Value(t81468), SITE(51313)); t81468; });
}
(void)(t_42711 = TX(3284));
}
}
if (equal(what_42704, TX(60))) {
{
(void)f5427(TX(60), car3_42703);
(void)({ const double t81469 = top3_42710; set(car3_42703, NM(1924), Value(t81469), SITE(51314)); t81469; });
(void)(t_42711 = TX(3285));
}
}
if (equal(what_42704, TX(2801))) {
{
(void)f5427(TX(2980), car3_42703);
(void)({ const double t81470 = top3_42710; set(car3_42703, NM(1999), Value(t81470), SITE(51315)); t81470; });
(void)(t_42711 = TX(3286));
}
}
if (equal(what_42704, TX(2799))) {
{
(void)f5427(TX(2824), car3_42703);
(void)({ const double t81471 = top3_42710; set(car3_42703, NM(2001), Value(t81471), SITE(51316)); t81471; });
(void)(t_42711 = TX(3287));
}
}
if (equal(what_42704, TX(387))) {
{
(void)({ const double t81474 = ({ Value t81473 = get(car3_42703, NM(6), SITE(51317)); Jmax(num(t81473), (truthy(({ const bool t81472 = equal(who3_42706, TX(2956)); t81472 ? Value(t81472) : bad_42709; })) ? 78.0 : 92.0)); }); set(car3_42703, NM(6), Value(t81474), SITE(51318)); t81474; });
(void)({ const Value t81477 = ({ const Value t81475 = get(car3_42703, NM(1992), SITE(51319)); ({ const Value t81476[] = {Value(function(w5430, "", 1, {}, 2))}; invoke(t81475, NM(53), SITE(51320), t81476, uint32_t(1)); }); }); set(car3_42703, NM(1992), t81477, SITE(51321)); t81477; });
(void)(t_42711 = TX(3288));
}
}
if (truthy(({ const Value t81478 = listed({TX(3273), TX(3264), TX(3263)}); ({ const Value t81479[] = {what_42704}; invoke(t81478, NM(306), SITE(51322), t81479, uint32_t(1)); }); }))) {
(void)({ const double t81480 = (equal(who3_42706, TX(2958)) ? 0.8 : ((equal(who3_42706, TX(2952)) && less(get(s2_42702, NM(2050), SITE(51323)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_42703, NM(2000), Value(t81480), SITE(51324)); t81480; });
}
if (truthy(bad_42709)) {
(void)({ const Value t81481 = get(car3_42703, NM(1992), SITE(51325)); ({ const Value t81482[] = {made(SHAPE(739), {TX(3289), Value(false)})}; invoke(t81481, NM(2), SITE(51326), t81482, uint32_t(1)); }); });
}
(void)({ const Value t81483[] = {s2_42702, who3_42706, get(car3_42703, NM(141), SITE(51327)), get(({ const Value t81484[] = {what_42704, get(car3_42703, NM(141), SITE(51328))}; call(G.jobOf_5103, undefined, t81484, uint32_t(2)); }), NM(65), SITE(51329)), ({ const Value t81485 = element(G.BENCH2_5242, what_42704); truthy(t81485) ? t81485 : listed({TX(3290)}); }), Value((5.0 + (3.0 * num(({ const Value t81486 = listed({TX(3264), TX(3263), TX(60), TX(387)}); ({ const Value t81487[] = {what_42704}; invoke(t81486, NM(306), SITE(51330), t81487, uint32_t(1)); }); }))))), bad_42709}; call(G.show3_5243, undefined, t81483, uint32_t(7)); });
return t_42711;
}
// sky2 163608
Value f5579(Value a2_43210, Value b_43211, Value p2_43201, double x02_43195, double y02_43196, double W9_43193, double H6_43194) { 
return ({ const Value t83721 = p2_43201; ({ const Value t83722[] = {Value(x02_43195), Value(y02_43196), Value(W9_43193), Value(H6_43194), ({ const Value t83723 = p2_43201; ({ const Value t83724[] = {Value(0.0), Value(y02_43196), Value(0.0), Value((y02_43196 + H6_43194)), listed({Value(0.0), b_43211}), listed({Value(1.0), a2_43210})}; invoke(t83723, NM(266), SITE(53560), t83724, uint32_t(6)); }); }), Value(0.0)}; invoke(t83721, NM(158), SITE(53561), t83722, uint32_t(6)); }); });
}
// function 167111
Value w5891(const Call& c) { (void)c;     Value p2_44293 = c[0]; 
return ({ const Value t86478 = p2_44293; ({ const Value t86479[] = {Value(0.0), Value(0.0), Value(function(w5892, "", 1, {}, 2)), Value((-0.02))}; invoke(t86478, NM(458), SITE(55089), t86479, uint32_t(4)); }); });
}
// function 167332
Value w5899(const Call& c) { (void)c;     Value p2_44319 = c[0]; 
(void)({ const Value t86535 = p2_44319; ({ const Value t86536[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.26), TX(4329)}; invoke(t86535, NM(158), SITE(55142), t86536, uint32_t(5)); }); });
(void)({ const Value t86537 = p2_44319; ({ const Value t86538[] = {Value(0.02), Value(0.02), Value(0.36), Value(0.22), TX(4383), Value(0.0)}; invoke(t86537, NM(158), SITE(55143), t86538, uint32_t(6)); }); });
(void)({ const Value t86539 = listed({listed({TX(3903), Value(0.1), TX(4384)}), listed({TX(4385), Value(0.2), TX(4386)}), listed({TX(4387), Value(0.3), TX(4150)})}); ({ const Value t86540[] = {Value(function(w5900, "", 1, {p2_44319}, 2))}; invoke(t86539, NM(21), SITE(55144), t86540, uint32_t(1)); }); });
(void)({ const Value t86541 = p2_44319; ({ const Value t86542[] = {TX(4388), Value(0.2), Value((-0.035)), Value(0.034), TX(4246)}; invoke(t86541, NM(153), SITE(55145), t86542, uint32_t(5)); }); });
return undefined;
}
// function 168579
Value w6068(const Call& c) { (void)c;   const Value P15_44801 = c.fn->held_()[0];  Value p_44826 = c[0]; 
(void)({ const Value t87564 = p_44826; ({ const Value t87565[] = {glue({TX(260), Value((num(get(P15_44801, NM(12), SITE(55769))) - 0.2)), TX(4499), Value((num(get(P15_44801, NM(160), SITE(55770))) - 2.7)), TX(4500), Value((num(get(P15_44801, NM(160), SITE(55771))) - 1.9)), TX(4501), get(P15_44801, NM(160), SITE(55772)), TX(4502), add(get(P15_44801, NM(327), SITE(55773)), Value(1.0)), TX(4503), Value((num(get(P15_44801, NM(12), SITE(55774))) - 0.2)), TX(3766)}), TX(4504), Value(0.0)}; invoke(t87564, NM(248), SITE(55775), t87565, uint32_t(3)); }); });
return undefined;
}
// function 168785
Value w6110(const Call& c) { (void)c;   const Value X_44990 = c.fn->held_()[0]; const double py2_44991 = num(c.fn->held_()[1]); const Value hot3_44989 = c.fn->held_()[2];  Value x_44997 = c[0]; Value V5_44998 = c[1]; Value X__44999 = c[2]; 
(void)({ const Value t87870 = x_44997; invoke(t87870, NM(35), SITE(55992), nullptr, uint32_t(0)); });
(void)({ const Value t87871 = TX(623); set(x_44997, NM(238), t87871, SITE(55993)); t87871; });
Value cx_45000 = ({ const Value t87872[] = {Value((num(X_44990) - 1.05))}; call(X__44999, undefined, t87872, uint32_t(1)); }); double y_45001 = ({ Value t87873 = get(V5_44998, NM(8), SITE(55994)); (num(t87873) - ((py2_44991 - 0.3) * num(get(V5_44998, NM(164), SITE(55995))))); });
(void)({ double t87874 = (0.85 * num(get(V5_44998, NM(164), SITE(55996)))); double t87875 = (0.5 * num(get(V5_44998, NM(164), SITE(55997)))); Value t87876 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1856(x_44997, cx_45000, Value(y_45001), Value(t87874), Value(t87875), t87876, Value((0.4 * num(hot3_44989)))); });
(void)({ double t87878 = ({ Value t87877 = get(V5_44998, NM(8), SITE(55998)); (num(t87877) - ((py2_44991 - 0.06) * num(get(V5_44998, NM(164), SITE(55999))))); }); double t87879 = (0.55 * num(get(V5_44998, NM(164), SITE(56000)))); double t87880 = (0.12 * num(get(V5_44998, NM(164), SITE(56001)))); Value t87881 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1856(x_44997, cx_45000, Value(t87878), Value(t87879), Value(t87880), t87881, Value((0.55 * num(hot3_44989)))); });
(void)({ const Value t87882 = x_44997; invoke(t87882, NM(40), SITE(56002), nullptr, uint32_t(0)); });
return undefined;
}
// function 169128
Value w6186(const Call& c) { (void)c;   const bool gas_45279 = truthy(c.fn->held_()[0]);  Value p2_45287 = c[0]; 
if (gas_45279) {
{
(void)({ const Value t88434 = p2_45287; ({ const Value t88435[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t88436 = p2_45287; ({ const Value t88437[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4581)}), listed({Value(0.6), TX(1821)}), listed({Value(1.0), TX(4582)})}; invoke(t88436, NM(266), SITE(56281), t88437, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t88434, NM(158), SITE(56282), t88435, uint32_t(7)); }); });
(void)({ const Value t88438 = p2_45287; ({ const Value t88439[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(3908)}; invoke(t88438, NM(158), SITE(56283), t88439, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t88440 = p2_45287; ({ const Value t88441[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1716), Value(1.0), Value(0.015)}; invoke(t88440, NM(158), SITE(56284), t88441, uint32_t(7)); }); });
(void)({ const Value t88442 = p2_45287; ({ const Value t88443[] = {Value(0.03), Value(0.005), Value(0.03), TX(668)}; invoke(t88442, NM(143), SITE(56285), t88443, uint32_t(4)); }); });
(void)({ const Value t88444 = p2_45287; ({ const Value t88445[] = {TX(4584), Value(0.0), TX(4045), Value(0.014)}; invoke(t88444, NM(248), SITE(56286), t88445, uint32_t(4)); }); });
}
}
return undefined;
}
// patch4 169183
Value f6193(Value c2_45315) { Globals& G = *now_; 
if (truthy(({ const Value t88475 = ({ const Value t88472 = G.NOSTEEL_5611; ({ const Value t88473[] = {({ const Value t88474[] = {get(get(c2_45315, NM(452), SITE(56311)), NM(141), SITE(56312))}; call(G.bodyOf_119, undefined, t88474, uint32_t(1)); })}; invoke(t88472, NM(58), SITE(56313), t88473, uint32_t(1)); }); }); truthy(t88475) ? t88475 : get(get(c2_45315, NM(452), SITE(56314)), NM(93), SITE(56315)); }))) {
return f6190(c2_45315);
}
const Value t88476 = c2_45315; needObject(t88476); Value G17_45316 = get(t88476, NM(452), SITE(56316)); Value wx_45317 = add(get(G17_45316, NM(160), SITE(56317)), Value(0.1)); Value wy_45318 = add(get(G17_45316, NM(713), SITE(56318)), Value(0.07)); double mx_45319 = (num(wx_45317) - 0.62);
return made(SHAPE(891), {TX(788), listed({wx_45317, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_45315, NM(696), SITE(56319)), TX(788)})}), listed({listed({Value(0.5), TX(2214), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(2214), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4591), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w6194, "at", 1, {wx_45317, c2_45315, Value(mx_45319), wy_45318}, 0))});
}
Value w6193(const Call& c) { (void)c;  return Value(f6193(c[0])); }
// at 169234
Value w6207(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45368 = c.fn->held_()[0]; const Value d_45372 = c.fn->held_()[1]; const Value G17_45371 = c.fn->held_()[2]; const Value far7_45380 = c.fn->held_()[3]; const double y02_45376 = num(c.fn->held_()[4]); const double y12_45377 = num(c.fn->held_()[5]); const double s2_45378 = num(c.fn->held_()[6]); const double away3_45381 = num(c.fn->held_()[7]); const Value mx_45379 = c.fn->held_()[8]; const double F7_45374 = num(c.fn->held_()[9]); const Value X_45375 = c.fn->held_()[10]; const double up6_45373 = num(c.fn->held_()[11]); const Value i1_45369 = c.fn->held_()[12]; const Value i2_45370 = c.fn->held_()[13];  Value t_45383 = c[0]; 
bool old3_45384 = less(t_45383, Value(3.75), 0); Value o_45385 = ({ const Value t88571[] = {t_45383, c2_45368, d_45372, Value(({ Value t88572 = (less(d_45372, Value(0.0), 1) ? get(G17_45371, NM(665), SITE(56379)) : get(G17_45371, NM(716), SITE(56380))); (num(t88572) - (num(d_45372) * 0.5)); }))}; call(G.onlooker_5615, undefined, t88571, uint32_t(4)); }); bool run9_45386 = less(t_45383, Value(10.6), 1); Value turn6_45387 = ({ const Value t88573[] = {t_45383, Value(9.7), Value(10.6)}; call(G.on8_5602, undefined, t88573, uint32_t(3)); });
if (less(t_45383, Value(8.7), 3)) {
return made(SHAPE(1033), {made(SHAPE(1034), {Value((truthy(turn6_45387) ? (std::sin((num(t_45383) * 24.0)) * 0.018) : (run9_45386 ? ({ double t88574 = (std::sin((num(t_45383) * 61.0)) * 0.012); (t88574 * (1.0 + (2.0 * std::exp(((-(num(t_45383) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_45386)}), listed({({ const Value t88575[] = {t_45383, c2_45368, far7_45380, d_45372}; call(G.standBack_5614, undefined, t88575, uint32_t(4)); }), o_45385}), (run9_45386 ? made(SHAPE(814), {Value((num(t_45383) - 10.6))}) : null)});
}
Value y_45388 = (old3_45384 ? ({ const Value t88576[] = {Value(y02_45376), Value(y12_45377), ({ const Value t88577[] = {t_45383, Value(0.9), Value(2.1)}; call(G.S21_5601, undefined, t88577, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88576, uint32_t(3)); }) : ({ const Value t88578[] = {Value(y12_45377), Value(y02_45376), Value((num(({ Value t88583 = ({ Value t88581 = ({ const Value t88579[] = {t_45383, Value(5.14), Value(5.5)}; call(G.S21_5601, undefined, t88579, uint32_t(3)); }); add(t88581, ({ const Value t88580[] = {t_45383, Value(5.6), Value(5.96)}; call(G.S21_5601, undefined, t88580, uint32_t(3)); })); }); add(t88583, ({ const Value t88582[] = {t_45383, Value(6.06), Value(6.42)}; call(G.S21_5601, undefined, t88582, uint32_t(3)); })); })) / 3.0))}; call(G.mix27_5597, undefined, t88578, uint32_t(3)); })); double u_45389 = ((s2_45378 * away3_45381) * num((old3_45384 ? ({ const Value t88584[] = {t_45383, Value(2.3), Value(3.6)}; call(G.S21_5601, undefined, t88584, uint32_t(3)); }) : Value((1.0 - num(({ const Value t88585[] = {t_45383, Value(3.8), Value(5.0)}; call(G.S21_5601, undefined, t88585, uint32_t(3)); }))))))); double jack2_45390 = ((old3_45384 || less(t_45383, Value(7.9), 0)) ? 0.0 : ((num(({ const Value t88586[] = {t_45383, Value(7.9), Value(8.5)}; call(G.S21_5601, undefined, t88586, uint32_t(3)); })) * s2_45378) * 0.5)); bool bolts2_45391 = (old3_45384 ? less(t_45383, Value(0.85), 0) : less(t_45383, Value(6.7), 1)); Value m3_45392 = made(SHAPE(1035), {get(c2_45368, NM(696), SITE(56381)), add(add(mx_45379, Value(u_45389)), Value(jack2_45390)), Value((-s2_45378)), t_45383, Value(F7_45374), (bolts2_45391 ? TX(358) : TX(4152)), (bolts2_45391 ? TX(4002) : ({ 0.0; undefined; }))});
if (bolts2_45391) {
(void)({ Value t88588 = add(X_45375, Value((s2_45378 * 0.24))); f5680(m3_45392, t88588, Value((Jmin((y02_45376 + 0.06), (F7_45374 + 1.9)) + (0.035 * num(({ const Value t88587[] = {t_45383, Value((old3_45384 ? 0.02 : 6.72))}; call(G.swing2_5378, undefined, t88587, uint32_t(2)); }))))), undefined); });
} else {
(void)({ Value t88589 = add(add(X_45375, Value(u_45389)), Value((s2_45378 * 0.42))); Value t88590 = add(y_45388, Value(0.14)); f5680(m3_45392, t88589, t88590, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t88593 = ({ const Value t88591[] = {t_45383, Value(2.3), Value(3.6)}; call(G.on8_5602, undefined, t88591, uint32_t(3)); }); truthy(t88593) ? t88593 : ({ const Value t88592[] = {t_45383, Value(3.8), Value(5.0)}; call(G.on8_5602, undefined, t88592, uint32_t(3)); }); }))) {
(void)({ const double t88594 = ((-u_45389) * 4.2); set(m3_45392, NM(142), Value(t88594), SITE(56382)); t88594; });
}
return made(SHAPE(1012), {made(SHAPE(294), {Value(up6_45373)}), Value(up6_45373), Value(!truthy(up6_45373)), listed({m3_45392, o_45385}), listed({Value(function(w6208, "", 1, {X_45375, Value(u_45389), Value(jack2_45390), Value(F7_45374), Value(y02_45376), Value(y12_45377), t_45383, y_45388, Value(old3_45384), i1_45369, i2_45370, c2_45368, G17_45371}, 2))})});
}
// function 169243
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_45384 = truthy(c.fn->held_()[0]); const Value i1_45369 = c.fn->held_()[1]; const Value i2_45370 = c.fn->held_()[2]; const Value c2_45368 = c.fn->held_()[3]; const Value G17_45371 = c.fn->held_()[4];  Value p2_45395 = c[0]; 
return f1863(p2_45395, (old3_45384 ? i1_45369 : i2_45370), made(SHAPE(926), {Value(0.0), Value(((old3_45384 && equal(get(c2_45368, NM(696), SITE(56385)), TX(2956))) && equal(i1_45369, ({ const Value t88602[] = {get(G17_45371, NM(141), SITE(56386))}; call(G.bodyOf_119, undefined, t88602, uint32_t(1)); }))))}));
}
// describe 179928
Value f6371(Value i_46088, Value mode_46089) { Globals& G = *now_; 
Value c2_46090 = element(G.cars5_6017, i_46088); Value v_46091 = element(c2_46090, (equal(mode_46089, TX(39)) ? TX(39) : TX(4807))); Value t_46092 = ({ const Value t89989[] = {i_46088}; call(G.tuneOf_6047, undefined, t89989, uint32_t(1)); }); Value tuned_46093 = ({ const Value t89990[] = {i_46088}; call(G.curveOf_6048, undefined, t89990, uint32_t(1)); }); Value d_46094 = ({ const Value t89991 = tuned_46093; truthy(t89991) ? t89991 : get(c2_46090, NM(2003), SITE(57439)); }); double grow3_46095 = ({ Value t89992 = (equal(get(v_46091, NM(2099), SITE(57441)), TX(1203)) ? Value(1.0) : get(t_46092, NM(1994), SITE(57440))); (num(t89992) * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57442))))); });
Value ratio_46096 = ({ const Value t89993 = get(v_46091, NM(1942), SITE(57443)); ({ const Value t89994[] = {Value(function(w6372, "", 2, {t_46092}, 2))}; invoke(t89993, NM(16), SITE(57444), t89994, uint32_t(1)); }); }); double kw_46097 = num(({ const Value t89995 = global(NM(14), SITE(57445)); ({ Arr* t89996 = array(1); spread(t89996, ({ const Value t89997 = get(d_46094, NM(0), SITE(57446)); ({ const Value t89998[] = {Value(function(w6373, "", 2, {d_46094}, 2))}; invoke(t89997, NM(16), SITE(57447), t89998, uint32_t(1)); }); })); const Value t89996r = invoke(t89995, NM(251), SITE(57448), t89996->a, uint32_t(t89996->n)); keep(t89996); t89996r; }); })); double nm_46098 = num(({ const Value t89999 = global(NM(14), SITE(57449)); ({ Arr* t90000 = array(1); spread(t90000, get(d_46094, NM(1), SITE(57450))); const Value t90000r = invoke(t89999, NM(251), SITE(57451), t90000->a, uint32_t(t90000->n)); keep(t90000); t90000r; }); }));
return ({ Obj* t90001 = object(15); t90001->put(NM(141), i_46088); copyInto(t90001, v_46091); t90001->put(NM(65), (truthy(get(G.S36_6039, NM(1847), SITE(57456))) ? ({ const Value t90002 = get(get(get(G.S36_6039, NM(1847), SITE(57452)), NM(1072), SITE(57453)), NM(65), SITE(57454)); truthy(t90002) ? t90002 : get(v_46091, NM(65), SITE(57455)); }) : ({ const Value t90003[] = {c2_46090}; call(G.called_4785, undefined, t90003, uint32_t(1)); }))); t90001->put(NM(1480), Value(equal(mode_46089, TX(2273)))); t90001->put(NM(2195), t_46092); t90001->put(NM(1942), ratio_46096); t90001->put(NM(2376), ({ Value t90004 = get(v_46091, NM(1922), SITE(57457)); f1(d_46094, ratio_46096, t90004, get(t_46092, NM(1923), SITE(57458))); })); t90001->put(NM(2377), Value((({ double t90005 = (kw_46097 * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57459))))); Jmax(t90005, num(get(c2_46090, NM(1919), SITE(57460)))); }) * 1.2))); t90001->put(NM(2378), Value((({ double t90006 = (nm_46098 * num(add(Value(1.0), get(t_46092, NM(2129), SITE(57461))))); Jmax(t90006, num(get(c2_46090, NM(1), SITE(57462)))); }) * 1.2))); t90001->put(NM(2379), Value(((num(({ const Value t90007 = global(NM(14), SITE(57463)); ({ Arr* t90008 = array(1); spread(t90008, get(get(c2_46090, NM(2003), SITE(57464)), NM(2380), SITE(57465))); const Value t90008r = invoke(t90007, NM(251), SITE(57466), t90008->a, uint32_t(t90008->n)); keep(t90008); t90008r; }); })) * 1.5) * grow3_46095))); t90001->put(NM(2381), Value((equal(mode_46089, TX(39)) ? (num(get(({ Value t90009 = get(c2_46090, NM(1374), SITE(57467)); element(t90009, get(G.S36_6039, NM(1374), SITE(57468))); }), NM(1939), SITE(57469))) * 1.25) : ({ double t90012 = (num(get(v_46091, NM(1928), SITE(57470))) * 1.05); Jmax(Jmax(60.0, t90012), num((less(i_46088, Value((-10.0)), 0) ? get(({ const Value t90010 = get(c2_46090, NM(1374), SITE(57471)); ({ const Value t90011[] = {Value((-1.0))}; invoke(t90010, NM(54), SITE(57472), t90011, uint32_t(1)); }); }), NM(1939), SITE(57473)) : Value(0.0)))); })))); t90001->put(NM(2003), get(c2_46090, NM(2003), SITE(57474))); t90001->put(NM(2382), tuned_46093); t90001->put(NM(548), ({ const Value t90013[] = {v_46091}; call(G.tankOf_27, undefined, t90013, uint32_t(1)); })); t90001->put(NM(1471), ({ const Value t90014[] = {i_46088}; call(G.track2_6044, undefined, t90014, uint32_t(1)); })); Value{t90001}; });
}
Value w6371(const Call& c) { (void)c;  return Value(f6371(c[0], c[1])); }
// function 179930
Value w6372(const Call& c) { (void)c;   const Value t_46092 = c.fn->held_()[0];  Value r_46099 = c[0]; Value g_46100 = c[1]; 
return Value(({ double t90016 = (num(r_46099) * num(get(t_46092, NM(2215), SITE(57475)))); (t90016 * num(({ const Value t90015 = element(get(t_46092, NM(2383), SITE(57476)), g_46100); !t90015.none() ? t90015 : Value(1.0); }))); }));
}
// function 180130
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_46127 = c.fn->held_()[0]; Box* ran3_46128 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_46129 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_46130 = (num(({ const Value t90196 = global(NM(576), SITE(57730)); invoke(t90196, NM(577), SITE(57731), nullptr, uint32_t(0)); })) - num(t0_46127)); Value t_46131 = get(G.host3_6020, NM(577), SITE(57732));
if (!equal(get(G.S36_6039, NM(348), SITE(57733)), TX(223))) {
return f6386(undefined);
}
if (truthy(ran3_46128->v)) {
{
double q2_46132 = ({ Value t90198 = ({ const Value t90197 = global(NM(576), SITE(57734)); invoke(t90197, NM(577), SITE(57735), nullptr, uint32_t(0)); }); (num(t90198) - num(ran3_46128->v)); });
(void)({ const Value t90199 = G.host3_6020; ({ const Value t90200[] = {TX(4815), made(SHAPE(1102), {Value((((q2_46132 > 1100.0) && (q2_46132 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t90199, NM(2387), SITE(57736), t90200, uint32_t(2)); }); });
if ((q2_46132 > 4200.0)) {
(void)f6386(Value(true));
}
return undefined;
}
}
if (((at15_46130 > 400.0) && !truthy(key7_46129->v))) {
{
(void)(key7_46129->v = Value(true));
(void)({ const Value t90201 = G.host3_6020; ({ const Value t90202[] = {TX(1475), made(SHAPE(67), {Value(true)})}; invoke(t90201, NM(2387), SITE(57737), t90202, uint32_t(2)); }); });
}
}
if (((at15_46130 > 700.0) && less(get(t_46131, NM(2391), SITE(57738)), Value(0.0), 1))) {
{
(void)(ran3_46128->v = ({ const Value t90203 = global(NM(576), SITE(57739)); invoke(t90203, NM(577), SITE(57740), nullptr, uint32_t(0)); }));
(void)({ const Value t90204 = G.host3_6020; ({ const Value t90205[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t90204, NM(2387), SITE(57741), t90205, uint32_t(2)); }); });
}
} else {
if (((at15_46130 > 9000.0) || ((at15_46130 > 700.0) && less(get(t_46131, NM(1917), SITE(57742)), Value(0.0), 2)))) {
(void)f6386(Value(true));
}
}
return undefined;
}
// restage 180535
Value f6401() { Globals& G = *now_; 
if (truthy(get(G.S36_6039, NM(1847), SITE(57962)))) {
{
if (truthy(({ Value t90422; t90422 = ({ const Value t90423 = get(G.S36_6039, NM(362), SITE(57963)); if (t90423.none()) goto L90421; get(t90423, NM(355), SITE(57964)); }); L90421: t90422; }))) {
(void)f6426(TX(4868), undefined);
}
return undefined;
}
}
(void)({ Value t90426 = G.S36_6039; ({ const double t90425 = ({ const double t90424 = 0.0; set(G.S36_6039, NM(1943), Value(t90424), SITE(57965)); t90424; }); set(t90426, NM(666), Value(t90425), SITE(57966)); t90425; }); });
(void)call(G.pedals_6087, undefined, nullptr, uint32_t(0));
Value t_46199 = get(G.host3_6020, NM(577), SITE(57967)); bool dead2_46200 = less(get(t_46199, NM(1917), SITE(57968)), Value(0.0), 2);
(void)({ const Value t90427 = G.host3_6020; ({ const Value t90428[] = {TX(4869)}; invoke(t90427, NM(2387), SITE(57969), t90428, uint32_t(1)); }); });
if ((less(get(get(G.S36_6039, NM(2396), SITE(57970)), NM(2397), SITE(57971)), Value(2.0), 0) && (((less(get(t_46199, NM(1917), SITE(57972)), Value(100.0), 0) || less(get(t_46199, NM(1924), SITE(57973)), Value(100.0), 0)) || less(get(t_46199, NM(1755), SITE(57974)), Value(100.0), 0)) || less(get(t_46199, NM(2001), SITE(57975)), Value(0.0), 1)))) {
{
(void)f6381();
if ((equal(get(get(G.S36_6039, NM(2396), SITE(57976)), NM(2397), SITE(57977)), Value(0.0)) && dead2_46200)) {
(void)({ const Value t90429 = G.host3_6020; ({ const Value t90430[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90429, NM(2387), SITE(57978), t90430, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_6039, NM(2396), SITE(57979)), NM(2397), SITE(57980)), Value(0.0)) && !dead2_46200) && equal(get(t_46199, NM(1820), SITE(57981)), Value(5.0))) && !less(get(t_46199, NM(1434), SITE(57982)), Value(0.0), 1))) {
(void)({ const Value t90431 = G.host3_6020; ({ const Value t90432[] = {TX(3248), made(SHAPE(1097), {Value(false)})}; invoke(t90431, NM(2387), SITE(57983), t90432, uint32_t(2)); }); });
}
(void)f6390();
if (({ ({ Value t90435 = G.S36_6039; ({ const Value t90434 = add(({ const Value t90433 = get(G.S36_6039, NM(1488), SITE(57984)); truthy(t90433) ? t90433 : Value(0.0); }), Value(1.0)); set(t90435, NM(1488), t90434, SITE(57985)); t90434; }); }); ((Jmod(num(get(G.S36_6039, NM(1488), SITE(57986))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t90437; t90437 = ({ const Value t90438 = get(G.S36_6039, NM(2411), SITE(57987)); if (t90438.none()) goto L90436; get(t90438, NM(141), SITE(57988)); }); L90436: t90437; }), null) && ({ Value t90439 = get(get(G.S36_6039, NM(2411), SITE(57989)), NM(141), SITE(57990)); !equal(t90439, get(G.S36_6039, NM(141), SITE(57991))); }))) {
{
(void)({ const Value t90440 = G.pa_6021; ({ const Value t90441[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90442[] = {get(G.S36_6039, NM(141), SITE(57992))}; call(G.engineOf_120, undefined, t90442, uint32_t(1)); }))}; invoke(t90440, NM(1108), SITE(57993), t90441, uint32_t(4)); }); });
(void)({ const Value t90443 = G.pa_6021; ({ const Value t90444[] = {Value(1.0), Value(0.3), TX(4870), add(TX(2596), ({ const Value t90445[] = {get(get(G.S36_6039, NM(2411), SITE(57994)), NM(141), SITE(57995))}; call(G.engineOf_120, undefined, t90445, uint32_t(1)); }))}; invoke(t90443, NM(1108), SITE(57996), t90444, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t90448 = Jmod(num(get(G.S36_6039, NM(1488), SITE(57997))), 2.0); !truthy(t90448) ? Value(t90448) : ({ const Value t90446 = G.pa_6021; ({ const Value t90447[] = {add(TX(4871), get(G.S36_6039, NM(141), SITE(57998)))}; invoke(t90446, NM(58), SITE(57999), t90447, uint32_t(1)); }); }); }))) {
(void)({ const Value t90449 = G.pa_6021; ({ const Value t90450[] = {Value(1.0), Value(0.4), add(TX(4871), get(G.S36_6039, NM(141), SITE(58000)))}; invoke(t90449, NM(1108), SITE(58001), t90450, uint32_t(3)); }); });
} else {
(void)({ const Value t90451 = G.pa_6021; ({ const Value t90452[] = {Value(1.0), Value(0.4), TX(27), add(TX(2596), ({ const Value t90453[] = {get(G.S36_6039, NM(141), SITE(58002))}; call(G.engineOf_120, undefined, t90453, uint32_t(1)); }))}; invoke(t90451, NM(1108), SITE(58003), t90452, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6401(const Call& c) { (void)c;  return Value(f6401()); }
// still 183417
Value w6457(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(get(get(G.S36_6039, NM(585), SITE(59614)), NM(2435), SITE(59615))));
}
// ink 406
Value w6520(const Call& c) { Globals& G = *now_; (void)c;     Value x_46508 = c[0]; Value s2_46509 = c[1]; Value X_46510 = c[2]; Value y_46511 = c[3]; Value t92320 = c[4]; if (t92320.undef()) t92320 = Value(1.0); Value n3_46512 = t92320; 
(void)({ const Value t92321 = x_46508; ({ const Value t92322[] = {s2_46509, X_46510, y_46511}; invoke(t92321, NM(33), SITE(60075), t92322, uint32_t(3)); }); });
Value more8_46513 = ({ const Value t92323[] = {x_46508}; call(G.firm_49, undefined, t92323, uint32_t(1)); });
if (less(more8_46513, Value(0.0), 1)) {
{
Value a2_46514 = get(x_46508, NM(30), SITE(60076));
(void)({ const double t92324 = (num(a2_46514) * num(more8_46513)); set(x_46508, NM(30), Value(t92324), SITE(60077)); t92324; });
{ double i_46515 = 0.0;
for (; less(Value(i_46515), n3_46512, 0); (i_46515 = (i_46515 + 1.0))) {
(void)({ const Value t92326 = x_46508; ({ const Value t92327[] = {s2_46509, X_46510, y_46511}; invoke(t92326, NM(33), SITE(60078), t92327, uint32_t(3)); }); });
} }
(void)({ const Value t92328 = a2_46514; set(x_46508, NM(30), t92328, SITE(60079)); t92328; });
}
}
return undefined;
}
// raced 721
Value w6569(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46666 = c[0]; Value t_46667 = c[1]; Value calm2_46668 = c[2]; Value all__46669 = c[3]; 
Value id_46670 = ({ Value t92653 = ({ Value t92650 = ({ Value t92647 = get(G.U_21, NM(1158), SITE(60374)); add(t92647, get(G.U_21, NM(146), SITE(60375))); }); add(t92650, ({ const Value t92648 = G.U_21; ({ const Value t92649[] = {TX(5037)}; invoke(t92648, NM(65), SITE(60376), t92649, uint32_t(1)); }); })); }); add(t92653, ({ const Value t92651 = G.U_21; ({ const Value t92652[] = {TX(2742)}; invoke(t92651, NM(65), SITE(60377), t92652, uint32_t(1)); }); })); });
if ((!equal(({ Value t92655; t92655 = ({ const Value t92656 = G.ran_85; if (t92656.none()) goto L92654; get(t92656, NM(1072), SITE(60378)); }); L92654: t92655; }), car3_46666) || !equal(get(G.ran_85, NM(50), SITE(60379)), id_46670))) {
{
Value all6_46673 = ({ const Value t92657[] = {car3_46666}; call(G.byKey_81, undefined, t92657, uint32_t(1)); });
(void)(G.ran_85 = made(SHAPE(1131), {car3_46666, id_46670, ({ const Value t92660 = ({ const Value t92658 = G.RUN_83; ({ const Value t92659[] = {Value(0.0), Value(4.0)}; invoke(t92658, NM(232), SITE(60380), t92659, uint32_t(2)); }); }); ({ const Value t92661[] = {Value(function(w6570, "", 1, {all6_46673}, 2))}; invoke(t92660, NM(16), SITE(60381), t92661, uint32_t(1)); }); })}));
}
}
Value dry6_46671 = ({ const Value t92662[] = {t_46667, car3_46666}; call(G.thirsty_84, undefined, t92662, uint32_t(2)); }); double n3_46672 = (equal(get(G.HUD_66, NM(249), SITE(60383)), Value(0.0)) ? 4.0 : (truthy(({ const bool t92663 = equal(get(G.HUD_66, NM(249), SITE(60382)), Value(1.0)); t92663 ? Value(t92663) : all__46669; })) ? 2.0 : 0.0));
return ({ Arr* t92664 = array(2); spread(t92664, ({ const Value t92667 = ({ const Value t92665 = get(G.ran_85, NM(192), SITE(60384)); ({ const Value t92666[] = {Value(0.0), Value(n3_46672)}; invoke(t92665, NM(232), SITE(60385), t92666, uint32_t(2)); }); }); ({ const Value t92668[] = {Value(function(w6571, "", 1, {t_46667, calm2_46668}, 2))}; invoke(t92667, NM(16), SITE(60386), t92668, uint32_t(1)); }); })); spread(t92664, (truthy(({ const Value t92673 = ({ const bool t92672 = (n3_46672 == 4.0); t92672 ? Value(t92672) : dry6_46671; }); truthy(t92673) ? t92673 : get(G.HUD_66, NM(1652), SITE(60391)); })) ? listed({listed({TX(4959), ({ const Value t92669[] = {get(t_46667, NM(2447), SITE(60387))}; call(G.litres_82, undefined, t92669, uint32_t(1)); }), ({ const Value t92670 = G.U_21; ({ const Value t92671[] = {TX(5062)}; invoke(t92670, NM(65), SITE(60388), t92671, uint32_t(1)); }); }), (truthy(dry6_46671) ? get(G.C_30, NM(32), SITE(60389)) : get(G.C_30, NM(39), SITE(60390))), TX(5174)})}) : Value(array()))); Value{t92664}; });
}
// function 1060
Value w6627(const Call& c) { (void)c;   const double dot3_46926 = num(c.fn->held_()[0]); const double minus_46927 = num(c.fn->held_()[1]); const double n3_46925 = num(c.fn->held_()[2]); const double fs_46920 = num(c.fn->held_()[3]); const Value cw_46916 = c.fn->held_()[4]; const Value x_46910 = c.fn->held_()[5];  const Value t93183 = listOf(c[0]); Value unit3_46928 = element(t93183, 2.0); Value dec_46929 = element(t93183, 3.0); Value top3_46930 = element(t93183, 4.0); Value t93184 = element(t93183, 7.0); if (t93184.undef()) t93184 = Value(0.0); Value low9_46931 = t93184; 

return Value(Jmin(fs_46920, ({ double t93188 = ((num(cw_46916) - num(get(({ const Value t93185 = x_46910; ({ const Value t93186[] = {unit3_46928}; invoke(t93185, NM(28), SITE(60872), t93186, uint32_t(1)); }); }), NM(29), SITE(60873)))) - 11.0); (t93188 / ({ Value t93187 = f6628(top3_46930, dec_46929, dot3_46926, minus_46927, n3_46925); Jmax(num(t93187), num(f6628(low9_46931, dec_46929, dot3_46926, minus_46927, n3_46925))); })); })));
}
// function 1586
Value w6701(const Call& c) { (void)c;   const Value p_47334 = c.fn->held_()[0]; const Value clamp54_47194 = c.fn->held_()[1];  const Value t93971 = listOf(c[0]); Value n3_47341 = element(t93971, 0.0); Value s2_47342 = element(t93971, 1.0); Value f3_47343 = element(t93971, 2.0); Value c2_47344 = element(t93971, 3.0); Value i_47345 = c[1]; 
double y_47346 = ((-51.0) + (num(i_47345) * 27.0));
(void)({ const Value t93972 = p_47334; ({ const Value t93973[] = {n3_47341, Value(58.0), Value(y_47346), Value(9.0), TX(5306), made(SHAPE(1169), {TX(13), Value(47.0)})}; invoke(t93972, NM(39), SITE(61493), t93973, uint32_t(6)); }); });
(void)({ const Value t93974 = p_47334; ({ const Value t93975[] = {s2_47342, Value(140.0), Value(y_47346), Value(9.0), TX(5307), made(SHAPE(1170), {TX(9), Value(700.0), Value(33.0)})}; invoke(t93974, NM(39), SITE(61494), t93975, uint32_t(6)); }); });
(void)({ const Value t93976 = p_47334; ({ const Value t93977[] = {Value(58.0), Value((y_47346 + 9.0)), Value(82.0), Value(4.6), TX(5308)}; invoke(t93976, NM(245), SITE(61495), t93977, uint32_t(5)); }); });
(void)({ const Value t93978 = p_47334; ({ const Value t93979[] = {Value(58.0), Value((y_47346 + 9.0)), Value((82.0 * num(({ const Value t93980[] = {f3_47343}; call(clamp54_47194, undefined, t93980, uint32_t(1)); })))), Value(4.6), c2_47344}; invoke(t93978, NM(245), SITE(61496), t93979, uint32_t(5)); }); });
return undefined;
}
// back 2236
Value w6746(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_47205 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value TAU87_47202 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4]; const Value figured_47222 = c.fn->held_()[5]; const Value LEAN0_47212 = c.fn->held_()[6];  Value p_47641 = c[0]; Value S37_47642 = c[1]; Value D10_47643 = c[2]; 
Value x_47644 = get(p_47641, NM(7), SITE(62008)); Value W9_47645 = TX(5540);
(void)({ const Value t94877 = p_47641; ({ const Value t94878[] = {row({-150.0, 99.5, -150.0, -60.0, -128.0, -96.0, -30.0, -100.0, 30.0, -100.0, 128.0, -96.0, 150.0, -60.0, 150.0, 99.5}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t94879 = p_47641; ({ const Value t94880[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(5430), TX(5541), TX(5542)}; invoke(t94879, NM(618), SITE(62009), t94880, uint32_t(7)); }); }), TX(5280), Value(1.4)}; invoke(t94877, NM(307), SITE(62010), t94878, uint32_t(5)); }); });
for (Walk t94881(listed({Value((-70.0)), Value(70.0)})); t94881.next();) { Value X_47646 = t94881.now();
{
(void)({ const Value t94882 = p_47641; ({ const Value t94883[] = {X_47646, Value((-30.0)), Value(68.0), TX(4615)}; invoke(t94882, NM(262), SITE(62011), t94883, uint32_t(4)); }); });
(void)({ const Value t94884 = p_47641; ({ const Value t94885[] = {X_47646, Value((-30.0)), Value(66.6), Value(2.0), TX(5543)}; invoke(t94884, NM(48), SITE(62012), t94885, uint32_t(5)); }); });
(void)({ const Value t94886 = p_47641; ({ const Value t94887[] = {X_47646, Value((-30.0)), Value(63.0), TX(5544), TX(5263)}; invoke(t94886, NM(838), SITE(62013), t94887, uint32_t(5)); }); });
}
}
(void)({ const Value t94888 = p_47641; ({ const Value t94889[] = {S37_47642, Value(59.0), made(SHAPE(1162), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W9_47645, W9_47645, TX(5545)}), TX(5266)})}; invoke(t94888, NM(2583), SITE(62014), t94889, uint32_t(3)); }); });
(void)({ const Value t94890 = p_47641; ({ const Value t94891[] = {S37_47642, get(S37_47642, NM(24), SITE(62015)), get(S37_47642, NM(251), SITE(62016)), Value(47.5), Value(7.0), TX(5546)}; invoke(t94890, NM(1047), SITE(62017), t94891, uint32_t(6)); }); });
(void)({ const Value t94892 = p_47641; ({ const Value t94893[] = {S37_47642, Value(42.6), Value(9.6), W9_47645, made(SHAPE(1163), {DIN3_47205, TX(5267)})}; invoke(t94892, NM(2584), SITE(62018), t94893, uint32_t(5)); }); });
(void)({ const Value t94894 = p_47641; ({ const Value t94895[] = {add(TX(5517), get(S37_47642, NM(2585), SITE(62019))), Value(70.0), Value((-48.0)), Value(6.6), TX(5269), made(SHAPE(1166), {Value(40.0)})}; invoke(t94894, NM(109), SITE(62020), t94895, uint32_t(6)); }); });
(void)f6692(p_47641, (-70.0), (-30.0), 59.0, f6681(D10_47643, TOP13_47214, bodyOf3_47204), undefined, figured_47222, LEAN0_47212, U2_47203);
(void)({ const Value t94896 = p_47641; ({ const Value t94897[] = {get(U2_47203, NM(146), SITE(62021)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(5269)}; invoke(t94896, NM(109), SITE(62022), t94897, uint32_t(5)); }); });
(void)({ const Value t94898 = p_47641; ({ const Value t94899[] = {Value(70.0), Value(6.0), Value(17.5), TX(5435)}; invoke(t94898, NM(262), SITE(62023), t94899, uint32_t(4)); }); });
(void)({ const Value t94900 = p_47641; ({ const Value t94901[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5547)}; invoke(t94900, NM(48), SITE(62024), t94901, uint32_t(5)); }); });
{ double i_47647 = 0.0;
for (; (i_47647 < 12.0); (i_47647 = (i_47647 + 1.0))) {
{
double a2_47648 = ((i_47647 * num(TAU87_47202)) / 12.0); double c2_47649 = std::cos(a2_47648); double t_47650 = std::sin(a2_47648);
(void)({ const Value t94903 = p_47641; ({ const Value t94904[] = {W9_47645, Value((truthy(Jmod(i_47647, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_47649 * 15.6))), Value((6.0 + (t_47650 * 15.6))), Value((70.0 + (c2_47649 * (truthy(Jmod(i_47647, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_47650 * (truthy(Jmod(i_47647, 3.0)) ? 13.0 : 11.6))))}; invoke(t94903, NM(49), SITE(62025), t94904, uint32_t(6)); }); });
}
} }
(void)({ const Value t94905 = p_47641; ({ const Value t94906[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(48.0), Value(3.0), ({ const Value t94907 = p_47641; ({ const Value t94908[] = {Value(0.0), Value(48.0), Value(0.0), Value(96.0), TX(5548), TX(5549), TX(5550)}; invoke(t94907, NM(618), SITE(62026), t94908, uint32_t(7)); }); }), TX(5263), Value(1.2)}; invoke(t94905, NM(113), SITE(62027), t94906, uint32_t(8)); }); });
(void)({ const Value t94909 = x_47644; invoke(t94909, NM(35), SITE(62028), nullptr, uint32_t(0)); });
(void)({ const Value t94910 = x_47644; invoke(t94910, NM(317), SITE(62029), nullptr, uint32_t(0)); });
{ double i_47651 = 0.0;
for (; (i_47651 < 24.0); (i_47651 = (i_47651 + 1.0))) {
(void)({ const Value t94912 = p_47641; ({ const Value t94913[] = {TX(5551), Value(0.8), Value((-146.0)), Value((49.0 + (i_47651 * 2.2))), Value(146.0), Value((49.0 + (i_47651 * 2.2)))}; invoke(t94912, NM(49), SITE(62030), t94913, uint32_t(6)); }); });
} }
{ double i_47652 = 0.0;
for (; (i_47652 < 134.0); (i_47652 = (i_47652 + 1.0))) {
(void)({ const Value t94915 = p_47641; ({ const Value t94916[] = {TX(5552), Value(0.7), Value(((-146.0) + (i_47652 * 2.2))), Value(48.0), Value(((-146.0) + (i_47652 * 2.2))), Value(100.0)}; invoke(t94915, NM(49), SITE(62031), t94916, uint32_t(6)); }); });
} }
(void)({ const Value t94917 = x_47644; invoke(t94917, NM(40), SITE(62032), nullptr, uint32_t(0)); });
for (Walk t94918(get(self, NM(1191), SITE(62033))); t94918.next();) { const Value t94919 = listOf(t94918.now()); Value X_47653 = element(t94919, 0.0); Value y_47654 = element(t94919, 1.0); Value n3_47655 = element(t94919, 2.0);
{
(void)({ const Value t94920 = p_47641; ({ const Value t94921[] = {X_47653, y_47654, Value(22.6), TX(5263)}; invoke(t94920, NM(262), SITE(62034), t94921, uint32_t(4)); }); });
(void)({ const Value t94922 = p_47641; ({ const Value t94923[] = {X_47653, y_47654, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1164), {Value(4.0), n3_47655, TX(5263), Value(1.6), W9_47645, Value(7.2), Value(0.5), (equal(n3_47655, TX(5230)) ? TX(5266) : null)})}; invoke(t94922, NM(93), SITE(62035), t94923, uint32_t(6)); }); });
}
}
(void)({ const Value t94924 = p_47641; ({ const Value t94925[] = {Value(0.0), Value(72.0), Value(13.0), TX(5509)}; invoke(t94924, NM(262), SITE(62036), t94925, uint32_t(4)); }); });
(void)({ const Value t94926 = p_47641; ({ const Value t94927[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5553)}; invoke(t94926, NM(48), SITE(62037), t94927, uint32_t(5)); }); });
(void)({ const Value t94928 = p_47641; ({ const Value t94929[] = {TX(5554), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t94928, NM(49), SITE(62038), t94929, uint32_t(6)); }); });
return undefined;
}
// function 2328
Value w6753(const Call& c) { (void)c;   const Value p_47687 = c.fn->held_()[0];  const Value t95034 = listOf(c[0]); Value c2_47698 = element(t95034, 0.0); Value on13_47699 = element(t95034, 1.0); Value i_47700 = c[1]; 
return ({ const Value t95035 = p_47687; ({ const Value t95036[] = {Value(((-64.0) + (num(i_47700) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_47699) ? c2_47698 : TX(5571))}; invoke(t95035, NM(113), SITE(62105), t95036, uint32_t(6)); }); });
}
// function 3030
Value w6812(const Call& c) { (void)c;     Value q2_48134 = c[0]; 
return listed({element(q2_48134, 0.0), element(q2_48134, 1.0), add(element(q2_48134, 5.0), Value(2.0))});
}
// function 3279
Value w6835(const Call& c) { (void)c;   const Value clk2_47192 = c.fn->held_()[0]; const Value p_48290 = c.fn->held_()[1]; const Value W9_48293 = c.fn->held_()[2]; const Value st4_48294 = c.fn->held_()[3];  const Value t96494 = listOf(c[0]); Value X_48297 = element(t96494, 0.0); Value y_48298 = element(t96494, 1.0); Value a2_48299 = element(t96494, 2.0); Value b_48300 = element(t96494, 3.0); Value i_48301 = c[1]; 
{ double k_48302 = 0.0;
for (; (k_48302 <= 4.0); (k_48302 = (k_48302 + 1.0))) {
{
Value w_48303 = ({ const Value t96496[] = {Value(((-56.0) + (k_48302 * 28.0)))}; call(clk2_47192, undefined, t96496, uint32_t(1)); }); double c2_48304 = std::cos(num(w_48303)); double s2_48305 = std::sin(num(w_48303));
(void)({ const Value t96497 = p_48290; ({ const Value t96498[] = {W9_48293, Value((truthy(Jmod(k_48302, 2.0)) ? 1.0 : 2.2)), add(X_48297, Value((c2_48304 * 22.0))), add(y_48298, Value((s2_48305 * 22.0))), add(X_48297, Value((c2_48304 * 17.0))), add(y_48298, Value((s2_48305 * 17.0)))}; invoke(t96497, NM(49), SITE(62947), t96498, uint32_t(6)); }); });
}
} }
(void)({ const Value t96499 = p_48290; ({ const Value t96500[] = {a2_48299, Value((num(X_48297) - 15.0)), Value((num(y_48298) - 3.0)), Value(6.4), W9_48293, st4_48294}; invoke(t96499, NM(2582), SITE(62948), t96500, uint32_t(6)); }); });
(void)({ const Value t96501 = p_48290; ({ const Value t96502[] = {b_48300, add(X_48297, Value(15.0)), Value((num(y_48298) - 3.0)), Value(6.4), W9_48293, st4_48294}; invoke(t96501, NM(2582), SITE(62949), t96502, uint32_t(6)); }); });
(void)({ const Value t96503 = p_48290; ({ const Value t96504[] = {element(listed({TX(5226), TX(5227), TX(3907)}), i_48301), X_48297, add(y_48298, Value(13.0)), Value(5.8), TX(5804), made(SHAPE(1166), {Value(26.0)})}; invoke(t96503, NM(109), SITE(62950), t96504, uint32_t(6)); }); });
return undefined;
}
// seg 4361
Value w6891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_48571 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_48649 = box(c[0]); Value px3_48650 = c[1]; Value py2_48651 = c[2]; Value h4_48652 = c[3]; Value on13_48653 = c[4]; Value ghost2_48654 = c[5]; Value t97173 = c[6]; if (t97173.undef()) t97173 = Value(object()); Value o_48655 = t97173; 
if (truthy(({ const Value t97174 = get(self, NM(2181), SITE(63355)); !truthy(t97174) ? t97174 : Value(equal(s2_48649->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(547), SITE(63356)))) {
(void)({ const Value t97175 = self; ({ const Value t97176[] = {s2_48649->v, px3_48650, py2_48651}; invoke(t97175, NM(2047), SITE(63357), t97176, uint32_t(3)); }); });
}
if (truthy(({ const Value t97178 = get(self, NM(125), SITE(63358)); !truthy(t97178) ? t97178 : ({ const Value t97177[] = {on13_48653}; call(G.bright_142, undefined, t97177, uint32_t(1)); }); }))) {
(void)({ const Value t97179 = get(self, NM(125), SITE(63359)); ({ const Value t97180[] = {Value(function(w6892, "", 0, {Value(reinterpret_cast<uint64_t>(s2_48649), 0), px3_48650, py2_48651, h4_48652, on13_48653, o_48655, self}, 2))}; invoke(t97179, NM(2), SITE(63360), t97180, uint32_t(1)); }); });
}
Value x_48656 = get(self, NM(7), SITE(63361)); Value n3_48657 = ({ const Value t97181 = get(o_48655, NM(1648), SITE(63362)); truthy(t97181) ? t97181 : Value(0.0); }); Value sl_48658 = ({ const Value t97182 = get(o_48655, NM(2559), SITE(63363)); !t97182.none() ? t97182 : Value(0.1); });
(void)(s2_48649->v = Value(toStr(s2_48649->v)));
if (truthy(n3_48657)) {
(void)(s2_48649->v = ({ const Value t97183 = s2_48649->v; ({ const Value t97184[] = {n3_48657, TX(231)}; invoke(t97183, NM(1129), SITE(63364), t97184, uint32_t(2)); }); }));
}
double w_48659 = (num(h4_48652) * num(({ const Value t97185 = get(o_48655, NM(4), SITE(63365)); truthy(t97185) ? t97185 : Value(0.54); }))); double g_48660 = (num(h4_48652) * 0.2); double th2_48661 = (num(h4_48652) * num(({ const Value t97186 = get(o_48655, NM(153), SITE(63366)); truthy(t97186) ? t97186 : Value(0.13); }))); double W9_48662 = ((num(lengthOf(s2_48649->v, SITE(63367))) * (w_48659 + g_48660)) - g_48660); double sx_48663 = (truthy(get(o_48655, NM(2433), SITE(63369))) ? Jmin(1.0, ({ Value t97187 = get(o_48655, NM(2433), SITE(63368)); (num(t97187) / (W9_48662 + (num(h4_48652) * num(sl_48658)))); })) : 1.0); Value al_48664 = ({ const Value t97188 = get(o_48655, NM(301), SITE(63370)); truthy(t97188) ? t97188 : Value(0.0); });
(void)({ const Value t97189 = x_48656; invoke(t97189, NM(35), SITE(63371), nullptr, uint32_t(0)); });
(void)({ const Value t97190 = x_48656; ({ const Value t97191[] = {px3_48650, py2_48651}; invoke(t97190, NM(201), SITE(63372), t97191, uint32_t(2)); }); });
(void)({ const Value t97192 = x_48656; ({ const Value t97193[] = {Value(sx_48663), Value(1.0)}; invoke(t97192, NM(176), SITE(63373), t97193, uint32_t(2)); }); });
(void)({ const Value t97194 = x_48656; ({ const Value t97195[] = {Value(1.0), Value(0.0), Value((-num(sl_48658))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t97194, NM(1536), SITE(63374), t97195, uint32_t(6)); }); });
double p0_48665 = (truthy(al_48664) ? (less(al_48664, Value(0.0), 1) ? (-W9_48662) : 0.0) : ((-W9_48662) / 2.0));
(void)({ const Value t97196 = TX(320); set(x_48656, NM(178), t97196, SITE(63375)); t97196; });
(void)({ const double t97197 = th2_48661; set(x_48656, NM(183), Value(t97197), SITE(63376)); t97197; });
for (Walk t97198(listed({Value(0.0), Value(1.0)})); t97198.next();) { Value lit7_48666 = t97198.now();
{
Value col_48667 = (truthy(lit7_48666) ? on13_48653 : ghost2_48654);
if (!truthy(col_48667)) {
continue;
}
(void)({ const Value t97199 = col_48667; set(x_48656, NM(179), t97199, SITE(63377)); t97199; });
(void)({ const Value t97200 = x_48656; invoke(t97200, NM(180), SITE(63378), nullptr, uint32_t(0)); });
double p_48668 = p0_48665;
for (Walk t97201(s2_48649->v); t97201.next();) { Value ch2_48669 = t97201.now();
{
Value m3_48670 = ({ const Value t97202 = element(G.SEG_134, ch2_48669); !t97202.none() ? t97202 : Value(0.0); }); double t_48671 = (((-num(h4_48652)) / 2.0) + (th2_48661 / 2.0)); double b_48672 = ((num(h4_48652) / 2.0) - (th2_48661 / 2.0)); double l_48673 = (p_48668 + (th2_48661 / 2.0)); double r_48674 = ((p_48668 + w_48659) - (th2_48661 / 2.0)); double e_48675 = (th2_48661 * 0.58); Value z_48676 = listed({listed({Value(l_48673), Value(t_48671), Value(r_48674), Value(t_48671)}), listed({Value(r_48674), Value(t_48671), Value(r_48674), Value(0.0)}), listed({Value(r_48674), Value(0.0), Value(r_48674), Value(b_48672)}), listed({Value(l_48673), Value(b_48672), Value(r_48674), Value(b_48672)}), listed({Value(l_48673), Value(0.0), Value(l_48673), Value(b_48672)}), listed({Value(l_48673), Value(t_48671), Value(l_48673), Value(0.0)}), listed({Value(l_48673), Value(0.0), Value(r_48674), Value(0.0)})});
{ double i_48677 = 0.0;
for (; (i_48677 < 7.0); (i_48677 = (i_48677 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_48670)) >> (u32(i_48677) & 31))) & i32(1.0))), lit7_48666)) {
{
const Value t97204 = listOf(element(z_48676, i_48677)); Value ax2_48678 = element(t97204, 0.0); Value ay2_48679 = element(t97204, 1.0); Value bx3_48680 = element(t97204, 2.0); Value by3_48681 = element(t97204, 3.0); double dx_48682 = (equal(ax2_48678, bx3_48680) ? 0.0 : e_48675); double dy_48683 = (equal(ay2_48679, by3_48681) ? 0.0 : e_48675);
(void)({ const Value t97205 = x_48656; ({ const Value t97206[] = {add(ax2_48678, Value(dx_48682)), add(ay2_48679, Value(dy_48683))}; invoke(t97205, NM(187), SITE(63379), t97206, uint32_t(2)); }); });
(void)({ const Value t97207 = x_48656; ({ const Value t97208[] = {Value((num(bx3_48680) - dx_48682)), Value((num(by3_48681) - dy_48683))}; invoke(t97207, NM(186), SITE(63380), t97208, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t97209 = lit7_48666; !truthy(t97209) ? t97209 : Value(equal(ch2_48669, TX(17))); }))) {
{
(void)({ const Value t97210 = x_48656; ({ const Value t97211[] = {Value(((l_48673 + r_48674) / 2.0)), Value((e_48675 * 0.6))}; invoke(t97210, NM(187), SITE(63381), t97211, uint32_t(2)); }); });
(void)({ const Value t97212 = x_48656; ({ const Value t97213[] = {Value((r_48674 - (th2_48661 * 0.1))), Value((b_48672 + (th2_48661 / 2.0)))}; invoke(t97212, NM(186), SITE(63382), t97213, uint32_t(2)); }); });
}
}
(void)(p_48668 = (p_48668 + (w_48659 + g_48660)));
}
}
(void)({ const Value t97214 = x_48656; invoke(t97214, NM(184), SITE(63383), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_48655, NM(2603), SITE(63384)))) {
(void)({ Value t97216; t97216 = ({ const Value t97217 = _Pen_48571->v; const Value t97218 = get(t97217, NM(507), SITE(63385)); if (t97218.none()) goto L97215; ({ const Value t97219[] = {x_48656, ({ const Value t97220 = s2_48649->v; invoke(t97220, NM(611), SITE(63386), nullptr, uint32_t(0)); }), Value((p0_48665 + (({ Value t97222 = lengthOf(s2_48649->v, SITE(63387)); (num(t97222) - num(lengthOf(({ const Value t97221 = s2_48649->v; invoke(t97221, NM(2604), SITE(63388), nullptr, uint32_t(0)); }), SITE(63389)))); }) * (w_48659 + g_48660)))), Value(((-num(h4_48652)) / 2.0)), Value(((num(lengthOf(({ const Value t97223 = s2_48649->v; invoke(t97223, NM(611), SITE(63390), nullptr, uint32_t(0)); }), SITE(63391))) * (w_48659 + g_48660)) - g_48660)), h4_48652}; call(t97218, t97217, t97219, uint32_t(6)); }); }); L97215: t97216; });
}
(void)({ const Value t97224 = x_48656; invoke(t97224, NM(40), SITE(63392), nullptr, uint32_t(0)); });
return undefined;
}
// back 4883
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value p_49054 = c[0]; Value S37_49055 = c[1]; 
(void)({ const Value t97864 = p_49054; ({ const Value t97865[] = {Value(0.0), Value(0.0), Value(100.0), TX(5881)}; invoke(t97864, NM(262), SITE(63837), t97865, uint32_t(4)); }); });
(void)({ const Value t97866 = p_49054; ({ const Value t97867[] = {Value(0.0), Value(0.0), Value(98.0), TX(3849), TX(5882)}; invoke(t97866, NM(838), SITE(63838), t97867, uint32_t(5)); }); });
(void)({ const Value t97868 = p_49054; ({ const Value t97869[] = {S37_49055, get(S37_49055, NM(24), SITE(63839)), get(S37_49055, NM(251), SITE(63840)), Value(93.0), Value(5.0), TX(391)}; invoke(t97868, NM(1047), SITE(63841), t97869, uint32_t(6)); }); });
(void)({ const Value t97870 = p_49054; ({ const Value t97871[] = {S37_49055, Value(95.0), made(SHAPE(921), {listed({TX(507), TX(5883), TX(5884)})})}; invoke(t97870, NM(2583), SITE(63842), t97871, uint32_t(3)); }); });
(void)({ const Value t97872 = p_49054; ({ const Value t97873[] = {S37_49055, Value(71.0), Value(13.0), TX(507), made(SHAPE(1163), {G.DIN_159, TX(391)})}; invoke(t97872, NM(2584), SITE(63843), t97873, uint32_t(5)); }); });
(void)({ const Value t97874 = p_49054; ({ const Value t97875[] = {add(TX(5532), get(S37_49055, NM(2585), SITE(63844))), Value(0.0), Value((-36.0)), Value(8.0), TX(5885)}; invoke(t97874, NM(109), SITE(63845), t97875, uint32_t(5)); }); });
return undefined;
}
// function 7864
Value w7257(const Call& c) { (void)c;     Value c2_50453 = c[0]; 
Value a2_50454 = (truthy(get(c2_50453, NM(113), SITE(66856))) ? Value((num(element(get(c2_50453, NM(113), SITE(66852)), 0.0)) / 2.0)) : (truthy(get(c2_50453, NM(4), SITE(66855))) ? Value((num(get(c2_50453, NM(4), SITE(66853))) / 2.0)) : ({ const Value t101857 = get(c2_50453, NM(158), SITE(66854)); truthy(t101857) ? t101857 : Value(0.0); }))); Value b_50455 = (truthy(get(c2_50453, NM(113), SITE(66869))) ? Value((num(element(get(c2_50453, NM(113), SITE(66857)), 1.0)) / 2.0)) : (truthy(get(c2_50453, NM(4), SITE(66868))) ? Value((num(get(c2_50453, NM(203), SITE(66858))) / 2.0)) : (truthy(({ const Value t101864 = ({ const Value t101859 = get(c2_50453, NM(305), SITE(66860)); !truthy(t101859) ? t101859 : get(c2_50453, NM(126), SITE(66861)); }); !truthy(t101864) ? t101864 : Value(less(({ const Value t101860 = global(NM(14), SITE(66862)); ({ Arr* t101861 = array(1); spread(t101861, ({ const Value t101862 = get(c2_50453, NM(126), SITE(66863)); ({ const Value t101863[] = {get(global(NM(14), SITE(66864)), NM(1724), SITE(66865))}; invoke(t101862, NM(16), SITE(66866), t101863, uint32_t(1)); }); })); const Value t101861r = invoke(t101860, NM(251), SITE(66867), t101861->a, uint32_t(t101861->n)); keep(t101861); t101861r; }); }), Value(90.0), 0)); })) ? Value(0.4) : ({ const Value t101858 = get(c2_50453, NM(158), SITE(66859)); truthy(t101858) ? t101858 : Value(0.0); }))));
return listed({Value((num(get(c2_50453, NM(7), SITE(66870))) - num(a2_50454))), add(get(c2_50453, NM(7), SITE(66871)), a2_50454), Value((num(get(c2_50453, NM(8), SITE(66872))) - num(b_50455))), ({ Value t101866 = get(c2_50453, NM(8), SITE(66873)); add(t101866, (truthy(get(c2_50453, NM(4), SITE(66877))) ? Value((num(get(c2_50453, NM(203), SITE(66874))) / 2.0)) : (truthy(get(c2_50453, NM(113), SITE(66876))) ? b_50455 : ({ const Value t101865 = get(c2_50453, NM(158), SITE(66875)); truthy(t101865) ? t101865 : Value(0.0); })))); })});
}
// function 7887
Value w7262(const Call& c) { (void)c;   const Value put7_50479 = c.fn->held_()[0];  Value c3_50483 = c[0]; 
return Value(({ Value t101901 = get(c3_50483, NM(164), SITE(66921)); equal(t101901, element(put7_50479, 3.0)); }));
}
// function 8483
Value w7329(const Call& c) { (void)c;     Value q2_50843 = c[0]; 
return ({ const Value t102863 = ({ const Value t102860 = ({ Value t102855; t102855 = ({ const Value t102856 = q2_50843; if (t102856.none()) goto L102854; get(t102856, NM(1529), SITE(67848)); }); L102854: t102855; }); truthy(t102860) ? t102860 : ({ Value t102858; t102858 = ({ const Value t102859 = q2_50843; if (t102859.none()) goto L102857; get(t102859, NM(2667), SITE(67849)); }); L102857: t102858; }); }); truthy(t102863) ? t102863 : (equal(Value(kindOf(q2_50843)), TX(114)) ? ({ const Value t102861 = global(NM(2668), SITE(67850)); ({ const Value t102862[] = {q2_50843}; invoke(t102861, NM(2669), SITE(67851), t102862, uint32_t(1)); }); }) : Value(toStr(q2_50843))); });
}
// line 8632
Value w7351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(68027)))) {
return undefined;
}
Value G17_50889 = get(self, NM(1343), SITE(68028)); Value n3_50890 = lengthOf(G17_50889, SITE(68029));
if (less(n3_50890, Value(3.0), 1)) {
{
Value s2_50892 = ({ const Value t103060 = G17_50889; ({ const Value t103061[] = {Value(function(w7352, "", 2, {}, 2)), Value(0.0)}; invoke(t103060, NM(470), SITE(68030), t103061, uint32_t(2)); }); });
Value at15_50893 = undefined; Value chip3_50894 = Value(object());
{ try {
(void)(at15_50893 = ({ const Value t103063 = self; invoke(t103063, NM(550), SITE(68031), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t103062) { (void)t103062; 
} }
{ try {
const Value t103066 = ({ const Value t103065 = self; invoke(t103065, NM(2654), SITE(68032), nullptr, uint32_t(0)); }); needObject(t103066); Value F7_50897 = get(t103066, NM(312), SITE(68033)); Value A3_50898 = get(t103066, NM(1425), SITE(68034)); Value ride6_50899 = get(t103066, NM(1512), SITE(68035)); Value pace5_50900 = get(t103066, NM(512), SITE(68036));
double tex2_50901 = 0.0;
if (truthy(F7_50897)) {
for (Walk t103067(({ const Value t103068 = get(F7_50897, NM(1358), SITE(68037)); invoke(t103068, NM(1333), SITE(68038), nullptr, uint32_t(0)); })); t103067.next();) { Value q2_50902 = t103067.now();
(void)(tex2_50901 = ({ double t103071 = tex2_50901; (t103071 + ({ double t103070 = (({ Value t103069 = get(q2_50902, NM(924), SITE(68039)); (num(t103069) * num(get(q2_50902, NM(221), SITE(68040)))); }) * 4.0); (t103070 * (truthy(get(q2_50902, NM(2692), SITE(68041))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_50894 = made(SHAPE(1267), {({ const Value t103072[] = {({ const Value t103073 = pace5_50900; !t103073.none() ? t103073 : Value(0.0); })}; call(G.r1_236, undefined, t103072, uint32_t(1)); }), (truthy(({ Value t103076; t103076 = ({ const Value t103077 = F7_50897; if (t103077.none()) goto L103075; get(t103077, NM(2267), SITE(68052)); }); L103075: t103076; })) ? listed({get(get(F7_50897, NM(792), SITE(68042)), NM(29), SITE(68043)), get(get(F7_50897, NM(792), SITE(68044)), NM(42), SITE(68045)), get(get(F7_50897, NM(2683), SITE(68046)), NM(2514), SITE(68047)), get(get(F7_50897, NM(2683), SITE(68048)), NM(188), SITE(68049)), get(get(F7_50897, NM(1358), SITE(68050)), NM(198), SITE(68051)), ({ const Value t103074[] = {Value((tex2_50901 / 1000000.0))}; call(G.r1_236, undefined, t103074, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_50898) ? listed({get(get(A3_50898, NM(792), SITE(68053)), NM(29), SITE(68054)), get(get(A3_50898, NM(792), SITE(68055)), NM(42), SITE(68056)), get(get(A3_50898, NM(339), SITE(68057)), NM(2693), SITE(68058)), lengthOf(get(get(A3_50898, NM(1731), SITE(68059)), NM(726), SITE(68060)), SITE(68061)), get(get(get(A3_50898, NM(1731), SITE(68062)), NM(143), SITE(68063)), NM(198), SITE(68064)), get(get(get(A3_50898, NM(1731), SITE(68065)), NM(1431), SITE(68066)), NM(198), SITE(68067)), ({ const Value t103078[] = {Value((num(({ const Value t103079 = get(get(A3_50898, NM(339), SITE(68068)), NM(2694), SITE(68069)); truthy(t103079) ? t103079 : Value(0.0); })) / 1000000.0))}; call(G.r1_236, undefined, t103078, uint32_t(1)); }), Value((truthy(({ Value t103081; t103081 = ({ const Value t103082 = ride6_50899; if (t103082.none()) goto L103080; get(t103082, NM(2472), SITE(68070)); }); L103080: t103081; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t103064) { (void)t103064; 
} }
(void)({ const Value t103083 = self; ({ const Value t103084[] = {({ Obj* t103085 = object(15); t103085->put(NM(164), TX(4530)); t103085->put(NM(54), at15_50893); t103085->put(NM(2695), ({ const Value t103086[] = {Value(((num(n3_50890) / num(s2_50892)) * 1000.0))}; call(G.r1_236, undefined, t103086, uint32_t(1)); })); t103085->put(NM(1678), lengthOf(({ const Value t103087 = G17_50889; ({ const Value t103088[] = {Value(function(w7353, "", 1, {}, 2))}; invoke(t103087, NM(53), SITE(68071), t103088, uint32_t(1)); }); }), SITE(68072))); t103085->put(NM(146), n3_50890); t103085->put(NM(203), ({ const Value t103089 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t103090[] = {Value(function(w7354, "", 3, {G17_50889}, 2))}; invoke(t103089, NM(16), SITE(68073), t103090, uint32_t(1)); }); })); t103085->put(NM(251), Value(Jround(num(({ const Value t103091 = global(NM(14), SITE(68074)); ({ Arr* t103092 = array(1); spread(t103092, G17_50889); const Value t103092r = invoke(t103091, NM(251), SITE(68075), t103092->a, uint32_t(t103092->n)); keep(t103092); t103092r; }); }))))); t103085->put(NM(125), listed({({ const Value t103093[] = {get(self, NM(125), SITE(68076)), Value(0.5)}; call(G.mid_237, undefined, t103093, uint32_t(2)); }), ({ const Value t103094[] = {get(self, NM(125), SITE(68077)), Value(0.95)}; call(G.mid_237, undefined, t103094, uint32_t(2)); }), ({ const Value t103095[] = {get(self, NM(125), SITE(68078)), Value(1.0)}; call(G.mid_237, undefined, t103095, uint32_t(2)); })})); t103085->put(NM(715), ({ const Value t103096 = global(NM(51), SITE(68079)); ({ const Value t103097[] = {({ const Value t103100 = ({ const Value t103098 = global(NM(51), SITE(68080)); ({ const Value t103099[] = {get(self, NM(715), SITE(68081))}; invoke(t103098, NM(52), SITE(68082), t103099, uint32_t(1)); }); }); ({ const Value t103101[] = {Value(function(w7356, "", 1, {self}, 2))}; invoke(t103100, NM(16), SITE(68083), t103101, uint32_t(1)); }); })}; invoke(t103096, NM(642), SITE(68084), t103097, uint32_t(1)); }); })); t103085->put(NM(2645), (truthy(lengthOf(get(self, NM(2645), SITE(68087)), SITE(68088))) ? listed({({ const Value t103102[] = {get(self, NM(2645), SITE(68085)), Value(0.5)}; call(G.mid_237, undefined, t103102, uint32_t(2)); }), ({ const Value t103103[] = {get(self, NM(2645), SITE(68086)), Value(1.0)}; call(G.mid_237, undefined, t103103, uint32_t(2)); })}) : Value(0.0))); t103085->put(NM(1422), get(self, NM(1422), SITE(68089))); t103085->put(NM(664), ({ const Value t103104[] = {Value((num(get(self, NM(664), SITE(68090))) / 1000000.0))}; call(G.r1_236, undefined, t103104, uint32_t(1)); })); t103085->put(NM(2646), get(self, NM(2646), SITE(68091))); t103085->put(NM(1089), get(self, NM(1089), SITE(68092))); copyInto(t103085, chip3_50894); Value{t103085}; })}; invoke(t103083, NM(2), SITE(68093), t103084, uint32_t(1)); }); });
}
}
Value held6_50891 = get(self, NM(1482), SITE(68094));
(void)({ const Value t103105 = self; invoke(t103105, NM(199), SITE(68095), nullptr, uint32_t(0)); });
(void)({ const Value t103106 = held6_50891; set(self, NM(1482), t103106, SITE(68096)); t103106; });
return undefined;
}
// function 14795
Value w7872(const Call& c) { (void)c;     Value p_53371 = c[0]; Value q2_53372 = c[1]; 
return Value(({ Value t108552 = element(q2_53372, 1.0); (num(t108552) - num(element(p_53371, 1.0))); }));
}
// function 15054
Value w7908(const Call& c) { (void)c;     Value p_53579 = c[0]; 
return element(p_53579, 0.0);
}
// function 15058
Value w7911(const Call& c) { (void)c;   const Value c2_53566 = c.fn->held_()[0];  Value p_53584 = c[0]; 
return ({ const Value t109121 = c2_53566; ({ const Value t109122[] = {({ Value t109123 = element(p_53584, 0.0); add(t109123, Value((num(element(p_53584, 2.0)) / 2.0))); }), element(p_53584, 1.0)}; invoke(t109121, NM(186), SITE(72216), t109122, uint32_t(2)); }); });
}
// photo 16123
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value K_54044 = c[0]; Value q2_54045 = c[1]; 
(void)({ const Value t110670 = K_54044; ({ const Value t110671[] = {get(q2_54045, NM(78), SITE(73383)), get(q2_54045, NM(139), SITE(73384)), ({ Obj* t110672 = object(4); copyInto(t110672, ({ const Value t110673 = K_54044; ({ const Value t110674[] = {get(q2_54045, NM(141), SITE(73385))}; invoke(t110673, NM(379), SITE(73386), t110674, uint32_t(1)); }); })); t110672->put(NM(58), TX(950)); t110672->put(NM(145), Value(1.0)); t110672->put(NM(104), Value(1.0)); Value{t110672}; })}; invoke(t110670, NM(157), SITE(73387), t110671, uint32_t(3)); }); });
(void)({ const Value t110675 = K_54044; ({ const Value t110676[] = {add(get(q2_54045, NM(78), SITE(73388)), Value(3.2)), get(q2_54045, NM(139), SITE(73389)), ({ Obj* t110677 = object(3); copyInto(t110677, ({ const Value t110678 = K_54044; ({ const Value t110679[] = {add(get(q2_54045, NM(141), SITE(73390)), Value(1.0))}; invoke(t110678, NM(379), SITE(73391), t110679, uint32_t(1)); }); })); t110677->put(NM(144), TX(1291)); t110677->put(NM(145), Value((-1.0))); Value{t110677}; })}; invoke(t110675, NM(157), SITE(73392), t110676, uint32_t(3)); }); });
(void)({ const Value t110680 = K_54044; ({ const Value t110681[] = {add(get(q2_54045, NM(78), SITE(73393)), Value(4.0)), get(q2_54045, NM(139), SITE(73394)), ({ const Value t110682[] = {K_54044, add(get(q2_54045, NM(141), SITE(73395)), Value(2.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kid_694, undefined, t110682, uint32_t(3)); })}; invoke(t110680, NM(157), SITE(73396), t110681, uint32_t(3)); }); });
(void)({ const Value t110683 = K_54044; ({ const Value t110684[] = {made(SHAPE(462), {({ Value t110685 = listed({TX(639), TX(2133), TX(1618), TX(6673)}); element(t110685, Jmod(std::fabs(num(get(q2_54045, NM(141), SITE(73397)))), 4.0)); }), Value((num(get(q2_54045, NM(78), SITE(73398))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6689), Value(0.0), Value(1.0), Value(true)}), get(q2_54045, NM(139), SITE(73399)), get(get(K_54044, NM(150), SITE(73400)), NM(42), SITE(73401))}; invoke(t110683, NM(1513), SITE(73402), t110684, uint32_t(3)); }); });
return undefined;
}
// ruin 17464
Value w8042(const Call& c) { (void)c;     Value K_54704 = c[0]; Value i_54705 = c[1]; Value T5_54706 = c[2]; 
double g_54707 = (num(({ const Value t112665 = K_54704; ({ const Value t112666[] = {Value(0.5), get(T5_54706, NM(265), SITE(74621))}; invoke(t112665, NM(34), SITE(74622), t112666, uint32_t(2)); }); })) * 1.2); Value P15_54708 = f139(K_54704, T5_54706, made(SHAPE(1332), {Value(g_54707), Value((less(({ const Value t112667 = T5_54706; ({ const Value t112668[] = {Value(1.0)}; invoke(t112667, NM(158), SITE(74623), t112668, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_54709 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t112669 = P15_54708; ({ const Value t112670[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T5_54706, NM(1327), SITE(74624))}; invoke(t112669, NM(275), SITE(74625), t112670, uint32_t(2)); }); });
(void)({ const Value t112671 = P15_54708; ({ const Value t112672[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_54709}; invoke(t112671, NM(275), SITE(74626), t112672, uint32_t(2)); }); });
(void)({ const Value t112673 = P15_54708; ({ const Value t112674[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_54709}; invoke(t112673, NM(275), SITE(74627), t112674, uint32_t(2)); }); });
(void)({ const Value t112675 = P15_54708; ({ const Value t112676[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_54709}; invoke(t112675, NM(275), SITE(74628), t112676, uint32_t(2)); }); });
(void)({ const Value t112677 = P15_54708; ({ const Value t112678[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1336), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t112677, NM(284), SITE(74629), t112678, uint32_t(10)); }); });
(void)({ const Value t112679 = P15_54708; ({ const Value t112680[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1336), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t112679, NM(284), SITE(74630), t112680, uint32_t(10)); }); });
(void)({ const Value t112681 = P15_54708; ({ const Value t112682[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1336), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t112681, NM(284), SITE(74631), t112682, uint32_t(10)); }); });
(void)({ const Value t112683 = P15_54708; ({ const Value t112684[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t112683, NM(280), SITE(74632), t112684, uint32_t(2)); }); });
(void)({ const Value t112685 = P15_54708; ({ const Value t112686[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(91), Value(2.0)}; invoke(t112685, NM(291), SITE(74633), t112686, uint32_t(5)); }); });
(void)({ const Value t112687 = P15_54708; ({ const Value t112688[] = {Value(30.0), Value(0.0), Value(8.0), TX(91), Value(4.0)}; invoke(t112687, NM(291), SITE(74634), t112688, uint32_t(5)); }); });
(void)({ const Value t112689 = P15_54708; ({ const Value t112690[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P15_54708, NM(269), SITE(74635)), Value(0.8)}; invoke(t112689, NM(276), SITE(74636), t112690, uint32_t(3)); }); });
double t_54710 = (num(get(K_54704, NM(154), SITE(74637))) * 3.0);
(void)({ const Value t112691 = P15_54708; ({ const Value t112692[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_54710))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_54710))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t112691, NM(275), SITE(74638), t112692, uint32_t(2)); }); });
(void)({ const Value t112693 = P15_54708; ({ const Value t112694[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t112693, NM(282), SITE(74639), t112694, uint32_t(3)); }); });
return undefined;
}
// function 18463
Value w8131(const Call& c) { Globals& G = *now_; (void)c;   const Value world_55261 = c.fn->held_()[0];  Value X_55270 = c[0]; 
Value t2_55271 = ({ const Value t114014 = world_55261; ({ const Value t114015[] = {X_55270}; invoke(t114014, NM(118), SITE(75424), t114015, uint32_t(1)); }); });
return (truthy(({ const Value t114022 = ({ Value t114018; t114018 = ({ const Value t114019 = get(t2_55271, NM(121), SITE(75425)); if (t114019.none()) goto L114017; get(t114019, NM(130), SITE(75426)); }); L114017: t114018; }); truthy(t114022) ? t114022 : ({ const Value t114020 = regex(TX(61), ""); ({ const Value t114021[] = {get(t2_55271, NM(120), SITE(75427))}; invoke(t114020, NM(231), SITE(75428), t114021, uint32_t(1)); }); }); })) ? ({ const Value t114016[] = {world_55261, X_55270, Value(0.0)}; call(G.lookOf2_746, undefined, t114016, uint32_t(3)); }) : null);
}
// species 19070
Value w8173(const Call& c) { (void)c;     Value r_55366 = c[0]; 
return (less(r_55366, Value(0.5), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : (less(r_55366, Value(0.62), 0) ? listed({TX(1857), Value(13.0), Value(20.0)}) : listed({TX(97), Value(1.5), Value(4.0)})));
}
// quayanglers 19234
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value K_55461 = c[0]; Value q2_55462 = c[1]; Value T5_55463 = c[2]; 
Value P15_55464 = f139(K_55461, T5_55463, undefined); Value R5_55465 = ({ const Value t114414 = get(({ Value t114412 = get(K_55461, NM(400), SITE(75703)); element(t114412, get(K_55461, NM(401), SITE(75704))); }), NM(448), SITE(75705)); truthy(t114414) ? t114414 : get(({ Value t114413 = get(K_55461, NM(400), SITE(75706)); element(t114413, get(K_55461, NM(403), SITE(75707))); }), NM(448), SITE(75708)); });
if (((!truthy(({ const Value t114415[] = {K_55461}; call(G.out_781, undefined, t114415, uint32_t(1)); })) || !truthy(R5_55465)) || ({ Value t114418 = ({ const Value t114416 = get(K_55461, NM(79), SITE(75709)); ({ const Value t114417[] = {get(q2_55462, NM(78), SITE(75710)), Value(100.0)}; invoke(t114416, NM(54), SITE(75711), t114417, uint32_t(2)); }); }); less(t114418, add(get(R5_55465, NM(449), SITE(75712)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_55467 = 0.0;
for (; (e_55467 < 3.0); (e_55467 = (e_55467 + 1.0))) {
{
double a2_55468 = ((e_55467 - 1.0) * 4.4);
(void)({ const Value t114420[] = {K_55461, q2_55462, Value(a2_55468), made(SHAPE(1350), {(truthy(double(i32(e_55467) & i32(1.0))) ? TX(107) : TX(1197)), TX(60), Value((-1.0)), Value((1.0 + double(i32(e_55467) & i32(1.0)))), ({ Value t114421 = listed({TX(713), TX(6714), TX(1389)}); element(t114421, e_55467); })}), Value(e_55467)}; call(G.one2_783, undefined, t114420, uint32_t(5)); });
(void)({ const Value t114422 = P15_55464; ({ const Value t114423[] = {listed({listed({listed({Value((a2_55468 - 0.4)), Value(0.9)}), listed({Value((a2_55468 - 2.4)), Value(3.1)}), listed({Value((a2_55468 - 3.6)), Value(3.4)})})}), get(P15_55464, NM(269), SITE(75713)), Value(0.9)}; invoke(t114422, NM(276), SITE(75714), t114423, uint32_t(3)); }); });
(void)({ const Value t114424 = P15_55464; ({ const Value t114425[] = {Value((a2_55468 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t114424, NM(113), SITE(75715), t114425, uint32_t(5)); }); });
}
} }
const Value t114426 = K_55461; needObject(t114426); Value c2_55466 = get(t114426, NM(160), SITE(75716));
(void)({ const Value t114427 = c2_55466; invoke(t114427, NM(180), SITE(75717), nullptr, uint32_t(0)); });
{ double e_55469 = 0.0;
for (; (e_55469 < 4.0); (e_55469 = (e_55469 + 1.0))) {
(void)({ const Value t114429 = K_55461; ({ const Value t114430[] = {c2_55466, ({ const Value t114431 = P15_55464; ({ const Value t114432[] = {Value((std::sin(({ double t114433 = (num(get(K_55461, NM(154), SITE(75718))) * 0.5); (t114433 + (e_55469 * 2.0)); })) * 6.0))}; invoke(t114431, NM(114), SITE(75719), t114432, uint32_t(1)); }); }), ({ const Value t114434 = P15_55464; ({ const Value t114435[] = {Value((6.0 + (1.5 * std::sin(({ double t114436 = (num(get(K_55461, NM(154), SITE(75720))) * 0.8); (t114436 + e_55469); })))))}; invoke(t114434, NM(271), SITE(75721), t114435, uint32_t(1)); }); }), Value((0.55 * num(get(P15_55464, NM(265), SITE(75722))))), Value(({ double t114437 = (num(get(K_55461, NM(154), SITE(75723))) * 19.0); (t114437 + e_55469); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t114429, NM(1521), SITE(75724), t114430, uint32_t(8)); }); });
} }
(void)({ const Value t114438 = get(T5_55463, NM(269), SITE(75725)); set(c2_55466, NM(179), t114438, SITE(75726)); t114438; });
(void)({ const double t114439 = 1.1; set(c2_55466, NM(183), Value(t114439), SITE(75727)); t114439; });
(void)({ const Value t114440 = c2_55466; invoke(t114440, NM(184), SITE(75728), nullptr, uint32_t(0)); });
return undefined;
}
// scots 19964
Value w8257(const Call& c) { (void)c;     Value set8_55885 = c[0]; Value h4_55886 = c[1]; 
return ({ const Value t115629[] = {Value(6.0), Value(function(w8258, "", 1, {h4_55886}, 2))}; call(set8_55885, undefined, t115629, uint32_t(2)); });
}
// stray 21269
Value w8300(const Call& c) { Globals& G = *now_; (void)c;     Value o_56018 = c[0]; Value town2_56019 = c[1]; 
return Value((!truthy(town2_56019) && equal(({ const Value t115778[] = {o_56018}; call(G.carried_855, undefined, t115778, uint32_t(1)); }), TX(258))));
}
// paintOf 23078
Value w8377(const Call& c) { Globals& G = *now_; (void)c;     Value i_56353 = c[0]; Value t116343 = c[1]; if (t116343.undef()) t116343 = Value(0.0); Value v_56354 = t116343; 
return (equal(Value(kindOf(v_56354)), TX(112)) ? (truthy(({ const Value t116352 = v_56354; ({ const Value t116353[] = {TX(4529)}; invoke(t116352, NM(380), SITE(76760), t116353, uint32_t(1)); }); })) ? ({ const Value t116347 = ({ Value t116346 = G.WILD_915; element(t116346, ({ const Value t116344 = v_56354; ({ const Value t116345[] = {Value(2.0)}; invoke(t116344, NM(232), SITE(76758), t116345, uint32_t(1)); }); })); }); truthy(t116347) ? t116347 : element(element(G.PAINTS_912, i_56353), 0.0); }) : ({ const Value t116348[] = {i_56353, ({ const Value t116351 = ({ const Value t116349 = G.PLAIN2_917; ({ const Value t116350[] = {Value(function(w8378, "", 1, {v_56354}, 2))}; invoke(t116349, NM(381), SITE(76759), t116350, uint32_t(1)); }); }); truthy(t116351) ? t116351 : made(SHAPE(1372), {TX(6847), v_56354, G.SILVER_903, TX(6784)}); })}; call(G.keeps_918, undefined, t116348, uint32_t(2)); })) : ({ const Value t116360 = ({ Value t116355; t116355 = ({ const Value t116356 = element(G.PAINTS_912, i_56353); if (t116356.none()) goto L116354; element(t116356, v_56354); }); L116354: t116355; }); truthy(t116360) ? t116360 : ({ Value t116358; t116358 = ({ const Value t116359 = element(G.PAINTS_912, i_56353); if (t116359.none()) goto L116357; element(t116359, 0.0); }); L116357: t116358; }); }));
}
// function 26319
Value w8427(const Call& c) { (void)c;     Value q2_56525 = c[0]; 
Value n3_56526 = ({ const Value t116704 = ({ const Value t116703 = ({ const Value t116701 = q2_56525; ({ const Value t116702[] = {regex(TX(335), "g")}; invoke(t116701, NM(598), SITE(76949), t116702, uint32_t(1)); }); }); truthy(t116703) ? t116703 : Value(array()); }); ({ const Value t116705[] = {Value(function(w8428, "", 1, {}, 2))}; invoke(t116704, NM(16), SITE(76950), t116705, uint32_t(1)); }); }); Value x_56527 = ({ const Value t116706 = n3_56526; ({ const Value t116707[] = {Value(function(w8429, "", 1, {}, 2))}; invoke(t116706, NM(16), SITE(76951), t116707, uint32_t(1)); }); }); Value y_56528 = ({ const Value t116708 = n3_56526; ({ const Value t116709[] = {Value(function(w8430, "", 1, {}, 2))}; invoke(t116708, NM(16), SITE(76952), t116709, uint32_t(1)); }); });
return listed({({ const Value t116710 = global(NM(14), SITE(76953)); ({ Arr* t116711 = array(1); spread(t116711, x_56527); const Value t116711r = invoke(t116710, NM(252), SITE(76954), t116711->a, uint32_t(t116711->n)); keep(t116711); t116711r; }); }), ({ const Value t116712 = global(NM(14), SITE(76955)); ({ Arr* t116713 = array(1); spread(t116713, y_56528); const Value t116713r = invoke(t116712, NM(252), SITE(76956), t116713->a, uint32_t(t116713->n)); keep(t116713); t116713r; }); }), ({ const Value t116714 = global(NM(14), SITE(76957)); ({ Arr* t116715 = array(1); spread(t116715, x_56527); const Value t116715r = invoke(t116714, NM(251), SITE(76958), t116715->a, uint32_t(t116715->n)); keep(t116715); t116715r; }); }), ({ const Value t116716 = global(NM(14), SITE(76959)); ({ Arr* t116717 = array(1); spread(t116717, y_56528); const Value t116717r = invoke(t116716, NM(251), SITE(76960), t116717->a, uint32_t(t116717->n)); keep(t116717); t116717r; }); })});
}
// function 26371
Value w8460(const Call& c) { (void)c;   const double n3_56589 = num(c.fn->held_()[0]); const Value q2_56585 = c.fn->held_()[1]; const Value L3_56591 = c.fn->held_()[2];  const Value t116907 = listOf(c[0]); Value x_56606 = element(t116907, 0.0); Value y_56607 = element(t116907, 1.0); Value r_56608 = element(t116907, 2.0); Value i_56609 = c[1]; 
const Value t116908 = listOf(f8459((num(i_56609) / n3_56589), L3_56591)); Value X_56610 = element(t116908, 0.0); Value Y_56611 = element(t116908, 1.0);
return listed({add(x_56606, Value(({ double t116909 = (num(X_56610) - num(x_56606)); (t116909 * num(get(q2_56585, NM(664), SITE(77053)))); }))), add(y_56607, Value(({ double t116910 = (num(Y_56611) - num(y_56607)); (t116910 * num(get(q2_56585, NM(664), SITE(77054)))); }))), r_56608});
}
// function 28742
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value n3_56730 = c[0]; Value i_56731 = c[1]; 
(void)({ const Value t117136 = i_56731; put(G.number_1051, n3_56730, t117136); t117136; });
return undefined;
}
// now4 28846
bool f8518(Value l_56777, Value was_56774, double ttc_56773) { 
return (less(was_56774, l_56777, 1) && less(Value(ttc_56773), l_56777, 2));
}
// function 29372
Value w8553(const Call& c) { (void)c;   const Value s2_56866 = c.fn->held_()[0];  Value o_56879 = c[0]; 
return ({ const Value t117578 = ({ const Value t117576 = ({ const Value t117575 = ({ const Value t117574 = ({ const Value t117573 = get(o_56879, NM(2794), SITE(77634)); !truthy(t117573) ? t117573 : Value(less(get(o_56879, NM(145), SITE(77635)), Value(0.0), 1)); }); !truthy(t117574) ? t117574 : Value(!truthy(get(o_56879, NM(553), SITE(77636)))); }); !truthy(t117575) ? t117575 : Value(((num(get(o_56879, NM(78), SITE(77637))) - num(s2_56866)) < 260.0)); }); !truthy(t117576) ? t117576 : Value(((num(get(o_56879, NM(78), SITE(77638))) - num(s2_56866)) > (-650.0))); }); !truthy(t117578) ? t117578 : Value((({ Value t117577 = get(o_56879, NM(78), SITE(77639)); less(t117577, add(s2_56866, Value(30.0)), 0); }) || less(get(o_56879, NM(54), SITE(77640)), Value(0.1), 1))); });
}
// put7 29497
Value f8563(Value k_56967, Value x_56968, Value prep_56969, Value T5_56943, double dir_56955, Value moto2_56951, Value st4_56942, Value L3_56960, Value V5_56954) { 
Value o_56970 = ({ const Value t117821 = T5_56943; ({ const Value t117822[] = {x_56968, Value(dir_56955), ({ const Value t117823 = get(T5_56943, NM(4), SITE(77883)); ({ const Value t117824[] = {x_56968, Value(0.0)}; invoke(t117823, NM(54), SITE(77884), t117824, uint32_t(2)); }); }), Value((truthy(moto2_56951) ? 1.0 : 0.0)), get(st4_56942, NM(1433), SITE(77885)), listed({k_56967, Value(1.0), Value(1.0)}), Value(function(w8564, "", 1, {prep_56969, L3_56960, V5_56954, moto2_56951}, 2))}; invoke(t117821, NM(241), SITE(77886), t117822, uint32_t(7)); }); });
if (truthy(o_56970)) {
(void)({ const Value t117825 = L3_56960; ({ const Value t117826[] = {o_56970}; invoke(t117825, NM(2), SITE(77887), t117826, uint32_t(1)); }); });
}
return o_56970;
}
// lane 29730
Value w8599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57089 = c[0]; 
return (equal(o_57089, get(self, NM(562), SITE(78238))) ? Value(({ Value t118166 = get(o_57089, NM(581), SITE(78230)); Jmax(num(t118166), num((less(get(o_57089, NM(581), SITE(78232)), Value(0.0), 0) ? get(o_57089, NM(581), SITE(78231)) : Value(0.0)))); })) : (less(get(o_57089, NM(145), SITE(78237)), Value(0.0), 1) ? get(o_57089, NM(54), SITE(78233)) : ({ Value t118167 = get(o_57089, NM(54), SITE(78234)); add(t118167, get(get(o_57089, NM(726), SITE(78235)), NM(265), SITE(78236))); })));
}
// ridden 30459
Value w8662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57437 = c[0]; Value d_57438 = c[1]; Value dz_57439 = c[2]; Value a2_57440 = c[3]; 
double m3_57441 = (num(dz_57439) * num(get(o_57437, NM(145), SITE(79174))));
return ((std::fabs(m3_57441) < 0.02) ? Value(0.0) : add(f489(f488(o_57437, m3_57441, a2_57440, ({ Value t119036 = ({ const Value t119033 = self; ({ const Value t119034[] = {o_57437}; invoke(t119033, NM(1627), SITE(79175), t119034, uint32_t(1)); }); }); Jmin(num(t119036), num(({ const Value t119035[] = {o_57437}; call(G.slide_1142, undefined, t119035, uint32_t(1)); }))); })), d_57438, m3_57441), Value(0.06)));
}
// soon 30987
Value w8719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t119743 = c[0]; if (t119743.undef()) t119743 = get(get(self, NM(562), SITE(79855)), NM(188), SITE(79856)); Value v_57760 = t119743; 
return ({ const Value t119744[] = {Value(((22.0 - std::fabs(num(v_57760))) / 11.0))}; call(G.clamp4_256, undefined, t119744, uint32_t(1)); });
}
// column 31614
Value w8766(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58043 = c[0]; Value dir_58044 = c[1]; 
Value near13_58045 = Value(function(w8767, "near13", 1, {dir_58044, s2_58043}, 2));
return ({ const Value t120712 = ({ const bool t120708 = ({ double t120705 = std::fabs((num(s2_58043) - num(({ Value t120704 = get(self, NM(1473), SITE(80884)); element(t120704, (less(dir_58044, Value(0.0), 1) ? 0.0 : 1.0)); })))); (t120705 < G.APART2_1162); }); t120708 ? Value(t120708) : ({ const Value t120706 = get(self, NM(204), SITE(80885)); ({ const Value t120707[] = {near13_58045}; invoke(t120706, NM(56), SITE(80886), t120707, uint32_t(1)); }); }); }); truthy(t120712) ? t120712 : ({ const bool t120711 = less(dir_58044, Value(0.0), 1); !t120711 ? Value(t120711) : ({ const Value t120709 = get(get(self, NM(1956), SITE(80887)), NM(204), SITE(80888)); ({ const Value t120710[] = {near13_58045}; invoke(t120709, NM(56), SITE(80889), t120710, uint32_t(1)); }); }); }); });
}
// lead 32007
Value w8805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_58254 = null;
double me_58255 = Jmax(0.0, num(({ const Value t121352 = self; ({ const Value t121353[] = {get(self, NM(581), SITE(81589))}; invoke(t121352, NM(511), SITE(81590), t121353, uint32_t(1)); }); }))); double to2_58256 = Jmax(0.0, num(({ const Value t121354 = self; ({ const Value t121355[] = {({ const Value t121356 = get(self, NM(564), SITE(81591)); !t121356.none() ? t121356 : get(self, NM(581), SITE(81592)); })}; invoke(t121354, NM(511), SITE(81593), t121355, uint32_t(1)); }); })));
for (Walk t121357(get(self, NM(204), SITE(81594))); t121357.next();) { Value o_58257 = t121357.now();
if (((((less(get(o_58257, NM(145), SITE(81595)), Value(0.0), 1) && !truthy(get(o_58257, NM(553), SITE(81596)))) && ({ Value t121358 = get(o_58257, NM(78), SITE(81597)); less(t121358, get(self, NM(78), SITE(81598)), 1); })) && (({ Value t121359 = get(o_58257, NM(78), SITE(81599)); (num(t121359) - num(get(self, NM(78), SITE(81600)))); }) < 90.0)) && !truthy(({ const Value t121360 = get(get(self, NM(15), SITE(81601)), NM(696), SITE(81602)); !truthy(t121360) ? t121360 : Value(equal(get(o_58257, NM(164), SITE(81603)), TX(2048))); })))) {
{
Value y_58258 = get(o_58257, NM(54), SITE(81604)); double w_58259 = ({ double t121364 = (num(({ const Value t121361 = self; ({ const Value t121362[] = {o_58257}; invoke(t121361, NM(1363), SITE(81605), t121362, uint32_t(1)); }); })) - 0.04); (t121364 + (truthy(({ const Value t121363 = get(get(self, NM(15), SITE(81606)), NM(1678), SITE(81607)); !truthy(t121363) ? t121363 : Value(equal(get(o_58257, NM(164), SITE(81608)), TX(2048))); })) ? 0.25 : 0.0)); }); bool away3_58260 = ((std::fabs((to2_58256 - me_58255)) > 0.5) && (std::fabs((num(y_58258) - to2_58256)) > w_58259));
if ((away3_58260 || (((std::fabs((num(y_58258) - me_58255)) > w_58259) && (std::fabs((num(y_58258) - to2_58256)) > w_58259)) && !(((({ Value t121365 = get(o_58257, NM(534), SITE(81609)); !equal(t121365, ({ 0.0; undefined; })); }) && ({ Value t121366 = get(o_58257, NM(2804), SITE(81610)); equal(t121366, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_58257, NM(534), SITE(81611))) - me_58255)) < w_58259)) && (std::fabs((num(y_58258) - me_58255)) < (w_58259 + 0.35)))))) {
continue;
}
double d_58261 = ({ double t121369 = ({ Value t121367 = get(o_58257, NM(78), SITE(81612)); (num(t121367) - num(get(self, NM(78), SITE(81613)))); }); (t121369 - (num(({ Value t121368 = get(o_58257, NM(59), SITE(81614)); add(t121368, get(self, NM(59), SITE(81615))); })) / 2.0)); });
if (((d_58261 > (-1.0)) && (!truthy(r_58254) || less(Value(d_58261), get(r_58254, NM(248), SITE(81616)), 0)))) {
(void)(r_58254 = made(SHAPE(1432), {Value(d_58261), get(o_58257, NM(188), SITE(81617)), o_58257}));
}
}
}
}
return r_58254;
}
// squeeze 33166
Value w8884(const Call& c) { Globals& G = *now_; (void)c;     Value t_58636 = c[0]; 
double u_58637 = (0.5 + (0.5 * num(({ const Value t122687[] = {Value((num(t_58636) * 2.6))}; call(G.sin2_1192, undefined, t122687, uint32_t(1)); }))));
return made(SHAPE(1461), {listed({Value(0.16), Value((-0.3))}), listed({Value((0.3 + (0.14 * u_58637))), Value((-0.26))}), Value((0.08 * num(({ const Value t122688[] = {Value((num(t_58636) * 5.0))}; call(G.sin2_1192, undefined, t122688, uint32_t(1)); })))), Value((0.03 * num(({ const Value t122689[] = {Value((num(t_58636) * 2.6))}; call(G.sin2_1192, undefined, t122689, uint32_t(1)); }))))});
}
// keep 37315
Value w9029(const Call& c) { Globals& G = *now_; (void)c;     Value m3_59016 = c[0]; Value k_59017 = c[1]; Value f3_59018 = c[2]; 
Value v_59019 = ({ const Value t123306 = m3_59016; ({ const Value t123307[] = {k_59017}; invoke(t123306, NM(197), SITE(83346), t123307, uint32_t(1)); }); });
if (({ Value t123308 = v_59019; equal(t123308, ({ 0.0; undefined; })); })) {
{
if (({ Value t123309 = get(m3_59016, NM(198), SITE(83347)); less(t123309, Value(G.KEEP2_1326), 1); })) {
(void)({ const Value t123310 = m3_59016; invoke(t123310, NM(199), SITE(83348), nullptr, uint32_t(0)); });
}
(void)({ const Value t123311 = m3_59016; ({ const Value t123312[] = {k_59017, (v_59019 = call(f3_59018, undefined, nullptr, uint32_t(0)))}; invoke(t123311, NM(200), SITE(83349), t123312, uint32_t(2)); }); });
}
}
return v_59019;
}
// function 37715
Value w9088(const Call& c) { (void)c;   const double mid5_59266 = num(c.fn->held_()[0]);  Value t_59282 = c[0]; 
return ({ Obj* t123860 = object(2); copyInto(t123860, t_59282); t123860->put(NM(113), ({ Obj* t123861 = object(3); copyInto(t123861, get(t_59282, NM(113), SITE(83758))); t123861->put(NM(7), Value(((2.0 * mid5_59266) - num(get(get(t_59282, NM(113), SITE(83759)), NM(7), SITE(83760)))))); t123861->put(NM(78), Value((-num(get(get(t_59282, NM(113), SITE(83761)), NM(78), SITE(83762)))))); Value{t123861}; })); Value{t123860}; });
}
// clamp6 37779
Value w9101(const Call& c) { (void)c;     Value x_59301 = c[0]; Value t123899 = c[1]; if (t123899.undef()) t123899 = Value(0.0); Value a2_59302 = t123899; Value t123900 = c[2]; if (t123900.undef()) t123900 = Value(1.0); Value b_59303 = t123900; 
return (less(x_59301, a2_59302, 0) ? a2_59302 : (less(x_59301, b_59303, 1) ? b_59303 : x_59301));
}
// inside12 37960
Value f9128(Value S37_59368, Value k_59371) { 
return lengthOf(({ const Value t124159 = get(S37_59368, NM(204), SITE(84039)); ({ const Value t124160[] = {Value(function(w9129, "", 1, {k_59371}, 2))}; invoke(t124159, NM(53), SITE(84040), t124160, uint32_t(1)); }); }), SITE(84041));
}
// pot 38367
Value w9143(const Call& c) { (void)c;     Value B13_59435 = c[0]; Value T5_59436 = c[1]; Value x_59437 = c[2]; Value w_59438 = c[3]; Value c2_59439 = c[4]; Value f3_59440 = c[5]; 
(void)({ const Value t124384 = B13_59435; ({ const Value t124385[] = {x_59437, Value(0.0), w_59438, Value(((0.5 * num(w_59438)) + 0.14)), ({ const Value t124386 = T5_59436; ({ const Value t124387[] = {c2_59439}; invoke(t124386, NM(794), SITE(84199), t124387, uint32_t(1)); }); })}; invoke(t124384, NM(245), SITE(84200), t124385, uint32_t(5)); }); });
{ double e_59441 = 0.0;
for (; (e_59441 < 6.0); (e_59441 = (e_59441 + 1.0))) {
(void)({ const Value t124389 = B13_59435; ({ const Value t124390[] = {add(x_59437, Value((num(w_59438) * (0.1 + (e_59441 * 0.16))))), Value(({ double t124391 = ((0.6 * num(w_59438)) + 0.22); (t124391 + (0.1 * double(i32(e_59441) & i32(1.0)))); })), Value(((0.2 * num(w_59438)) + 0.02)), ({ const Value t124392 = T5_59436; ({ const Value t124393[] = {(truthy(Jmod(e_59441, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_59440)}; invoke(t124392, NM(794), SITE(84201), t124393, uint32_t(1)); }); })}; invoke(t124389, NM(262), SITE(84202), t124390, uint32_t(4)); }); });
} }
return undefined;
}
// function 38721
Value w9173(const Call& c) { (void)c;     Value __59653 = c[0]; Value e_59654 = c[1]; 
return listed({listed({Value((5.3 + (num(e_59654) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_59654) * 0.72))), Value(1.5)})});
}
// function 45038
static Sleeper g9402(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60417 = c[0]; 
Value s2_60418 = ({ const Value t128835 = S37_60417; ({ const Value t128836[] = {TX(13), TX(9)}; invoke(t128835, NM(1063), SITE(87404), t128836, uint32_t(2)); }); }); Value a2_60419 = ({ const Value t128837 = S37_60417; ({ const Value t128838[] = {({ const Value t128839 = S37_60417; ({ const Value t128840[] = {TX(40), TX(996), TX(1240)}; invoke(t128839, NM(1063), SITE(87405), t128840, uint32_t(3)); }); }), s2_60418}; invoke(t128837, NM(1064), SITE(87406), t128838, uint32_t(2)); }); });
(void)({ const Value t128841 = S37_60417; ({ const Value t128842[] = {TX(1550), Value((-20.0)), a2_60419}; invoke(t128841, NM(1048), SITE(87407), t128842, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128843 = a2_60419; ({ const Value t128844[] = {get(S37_60417, NM(7), SITE(87408)), get(S37_60417, NM(139), SITE(87409)), made(SHAPE(229), {Value(0.9)})}; invoke(t128843, NM(1062), SITE(87410), t128844, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128845 = a2_60419; ({ const Value t128846[] = {TX(1273), Value(4.0)}; invoke(t128845, NM(1066), SITE(87411), t128846, uint32_t(2)); }); })});
(void)({ const Value t128847 = S37_60417; ({ const Value t128848[] = {TX(1550), Value((-20.0)), a2_60419}; invoke(t128847, NM(1048), SITE(87412), t128848, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128849 = a2_60419; ({ const Value t128850[] = {Value((equal(s2_60418, TX(13)) ? 1.0 : (-1.0))), made(SHAPE(229), {Value(0.9)})}; invoke(t128849, NM(581), SITE(87413), t128850, uint32_t(2)); }); })});
co_return undefined;
}
Value w9402(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9402(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 46301
Value w9479(const Call& c) { (void)c; Value self = c.self;  const Value g_60669 = c.fn->held_()[0];   
return ({ Value t129735 = get(self, NM(7), SITE(88127)); add(t129735, Value(({ double t129734 = (num(get(g_60669, NM(59), SITE(88128))) / 2.0); (t129734 * num(({ const Value t129733 = get(g_60669, NM(145), SITE(88129)); truthy(t129733) ? t129733 : Value(1.0); }))); }))); });
}
// function 46588
Value w9515(const Call& c) { (void)c;     Value g_60787 = c[0]; 
return ({ const Value t130210 = get(g_60787, NM(1313), SITE(88615)); !truthy(t130210) ? t130210 : Value(!truthy(get(g_60787, NM(1070), SITE(88616)))); });
}
// constructor 47417
Value w9664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_61594 = c[0]; 
(void)({ const Value t131590 = w_61594; set(self, NM(4), t131590, SITE(89547)); t131590; });
(void)({ const Value t131591 = Value(array()); set(self, NM(204), t131591, SITE(89548)); t131591; });
(void)({ const double t131592 = 0.0; set(self, NM(146), Value(t131592), SITE(89549)); t131592; });
(void)({ const Value t131593 = Value(array()); set(self, NM(1311), t131593, SITE(89550)); t131593; });
(void)({ const double t131594 = 2.0; set(self, NM(1001), Value(t131594), SITE(89551)); t131594; });
(void)({ const Value t131595 = Value(array()); set(self, NM(1373), t131595, SITE(89552)); t131595; });
return self;
}
// function 47463
Value w9668(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value st4_61603 = c.fn->held_()[0];  const Value t131744 = listOf(c[0]); Value k2_61619 = element(t131744, 0.0); 
Value K2_61620 = element(G.KIND8_1558, k2_61619);
return Value((((!truthy(({ const Value t131745 = get(self, NM(1311), SITE(89712)); ({ const Value t131746[] = {k2_61619}; invoke(t131745, NM(306), SITE(89713), t131746, uint32_t(1)); }); })) && (truthy(get(K2_61620, NM(1131), SITE(89718))) ? (({ Value t131747 = get(st4_61603, NM(224), SITE(89714)); less(t131747, Value((equal(k2_61619, TX(7063)) ? 1.1 : 0.35)), 0); }) && less(get(st4_61603, NM(134), SITE(89715)), Value(0.1), 0)) : (less(get(st4_61603, NM(224), SITE(89716)), Value(0.5), 0) && less(get(st4_61603, NM(134), SITE(89717)), Value(0.3), 0)))) && ((!equal(k2_61619, TX(1908)) || less(get(st4_61603, NM(309), SITE(89719)), Value(0.25), 1)) || (less(get(st4_61603, NM(1397), SITE(89720)), Value(0.3), 0) && less(get(st4_61603, NM(1397), SITE(89721)), Value(0.05), 1)))) && ((!equal(k2_61619, TX(6603)) && !equal(k2_61619, TX(7064))) || less(get(st4_61603, NM(1397), SITE(89722)), Value(0.55), 1))));
}
// function 47468
Value w9669(const Call& c) { (void)c;     Value q2_61621 = c[0]; Value r_61622 = c[1]; 
return add(q2_61621, element(r_61622, 1.0));
}
// function 49314
Value w9856(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62019 = num(c.fn->held_()[0]); const Value someLane_62033 = c.fn->held_()[1]; const Value on13_62045 = c.fn->held_()[2]; const Value area5_62025 = c.fn->held_()[3]; const Value w_62017 = c.fn->held_()[4]; const Value free4_62027 = c.fn->held_()[5]; const Value N8_62020 = c.fn->held_()[6]; const Value out10_62016 = c.fn->held_()[7];  Value h4_62131 = c[0]; 
double X_62132 = (S03_62019 + (5.0 * num(({ const Value t133024[] = {Value((1.0 + (9.0 * num(({ const Value t133025[] = {Value(0.0)}; call(h4_62131, undefined, t133025, uint32_t(1)); })))))}; call(G.floor4_1599, undefined, t133024, uint32_t(1)); })))); double o_62133 = ({ double t133030 = f9847(Value(X_62132), ({ const Value t133026[] = {Value(1.0)}; call(h4_62131, undefined, t133026, uint32_t(1)); }), w_62017); (t133030 + ({ double t133029 = (less(({ const Value t133027[] = {Value(2.0)}; call(h4_62131, undefined, t133027, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133029 * (1.25 + (0.3 * num(({ const Value t133028[] = {Value(3.0)}; call(h4_62131, undefined, t133028, uint32_t(1)); }))))); })); }); double a2_62134 = (0.3 + (0.4 * num(({ const Value t133031[] = {Value(4.0)}; call(h4_62131, undefined, t133031, uint32_t(1)); })))); double b_62135 = (0.25 + (0.3 * num(({ const Value t133032[] = {Value(5.0)}; call(h4_62131, undefined, t133032, uint32_t(1)); }))));
if (truthy(f9854(Value((X_62132 - 2.0)), Value((X_62132 + 2.0)), free4_62027, N8_62020))) {
(void)f9837(listed({listed({Value((X_62132 - a2_62134)), Value((o_62133 - b_62135))}), listed({Value((X_62132 + (a2_62134 * 0.8))), Value((o_62133 - (b_62135 * 0.9)))}), listed({Value((X_62132 + a2_62134)), Value((o_62133 + (b_62135 * 0.8)))}), listed({Value((X_62132 - (a2_62134 * 0.7))), Value((o_62133 + b_62135))})}), Value(0.66), undefined, out10_62016);
}
return undefined;
}
// skids 49424
Value w9872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_62246 = c[0]; Value S03_62247 = c[1]; Value K_62248 = c[2]; Value throwN_62249 = c[3]; Value on13_62250 = c[4]; Value line9_62251 = c[5]; Value someLane_62252 = c[6]; 
(void)({ const Value t133223[] = {get(K_62248, NM(2943), SITE(90709)), Value(10.0), Value(function(w9873, "", 1, {S03_62247, someLane_62252, on13_62250, line9_62251, self}, 2))}; call(throwN_62249, undefined, t133223, uint32_t(3)); });
return undefined;
}
// herd 52936
Value w10120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_63756 = c[0]; 
Value q2_63757 = ({ const Value t136944 = get(self, NM(726), SITE(93167)); truthy(t136944) ? t136944 : ({ const Value t136942 = self; ({ const Value t136943[] = {o_63756}; invoke(t136942, NM(550), SITE(93168), t136943, uint32_t(1)); }); }); });
return made(SHAPE(1621), {({ const Value t136945[] = {Value(({ Value t136949 = ({ const Value t136946[] = {get(q2_63757, NM(152), SITE(93169)), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t136946, uint32_t(3)); }); Jmax(num(t136949), (0.9 * num(({ const Value t136947[] = {({ Value t136948 = get(q2_63757, NM(134), SITE(93170)); add(t136948, get(q2_63757, NM(273), SITE(93171))); }), Value(0.35), Value(0.75)}; call(G.ease_259, undefined, t136947, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t136945, uint32_t(1)); }), Value((less(get(o_63756, NM(302), SITE(93172)), Value(0.0), 1) ? (-1.0) : 1.0))});
}
// function 53063
Value w10134(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63826 = c.fn->held_()[0]; const Value z_63833 = c.fn->held_()[1];  Value col_63836 = c[0]; Value a2_63837 = c[1]; 
return ({ const Value t137148 = self; ({ const Value t137149[] = {K_63826, z_63833, col_63836, a2_63837}; invoke(t137148, NM(297), SITE(93381), t137149, uint32_t(4)); }); });
}
// function 53733
Value w10191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_64325 = c.fn->held_()[0]; const double X_64362 = num(c.fn->held_()[1]);   
const Value t138185 = K_64325; needObject(t138185); Value c3_64363 = get(t138185, NM(160), SITE(94274)); Value was_64364 = get(c3_64363, NM(30), SITE(94275));
(void)({ const double t138187 = (num(was_64364) * num(({ const Value t138186[] = {get(get(get(self, NM(924), SITE(94276)), NM(392), SITE(94277)), NM(282), SITE(94278)), Value(3.0), Value(7.0)}; call(G.ease_259, undefined, t138186, uint32_t(3)); }))); set(c3_64363, NM(30), Value(t138187), SITE(94279)); t138187; });
(void)({ const Value t138188 = self; ({ const Value t138189[] = {K_64325, Value(X_64362)}; invoke(t138188, NM(407), SITE(94280), t138189, uint32_t(2)); }); });
(void)({ const Value t138190 = was_64364; set(c3_64363, NM(30), t138190, SITE(94281)); t138190; });
return undefined;
}
// t 54304
Value w10233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_64827 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value text2_64910 = c[0]; Value a2_64911 = c[1]; Value b_64912 = c[2]; Value size2_64913 = c[3]; Value col_64914 = c[4]; Value t139021 = c[5]; if (t139021.undef()) t139021 = TX(11); Value al_64915 = t139021; Value t139022 = c[6]; if (t139022.undef()) t139022 = Value(700.0); Value w_64916 = t139022; 
Value x_64917 = get(self, NM(7), SITE(94949)); double z_64918 = ({ double t139023 = (num(get(self, NM(164), SITE(94950))) * num(size2_64913)); (t139023 * num(get(_Pen_64827->v, NM(139), SITE(94951)))); });
if ((z_64918 < 2.2)) {
{
if ((z_64918 > 1.1)) {
{
double l_64919 = ((num(lengthOf(text2_64910, SITE(94952))) * num(size2_64913)) * 0.4);
(void)({ const Value t139024 = self; ({ const Value t139025[] = {(equal(al_64915, TX(13)) ? a2_64911 : Value((equal(al_64915, TX(9)) ? (num(a2_64911) - l_64919) : (num(a2_64911) - (l_64919 / 2.0))))), add(b_64912, Value((num(size2_64913) * 0.18))), Value(l_64919), Value((num(size2_64913) * 0.3)), col_64914, Value(0.0)}; invoke(t139024, NM(158), SITE(94953), t139025, uint32_t(6)); }); });
}
}
return undefined;
}
}
(void)({ const Value t139026 = x_64917; invoke(t139026, NM(35), SITE(94954), nullptr, uint32_t(0)); });
(void)({ const Value t139027 = x_64917; ({ const Value t139028[] = {a2_64911, b_64912}; invoke(t139027, NM(201), SITE(94955), t139028, uint32_t(2)); }); });
(void)({ const Value t139029 = x_64917; ({ const Value t139030[] = {Value((num(size2_64913) / 20.0)), Value(((-num(size2_64913)) / 20.0))}; invoke(t139029, NM(176), SITE(94956), t139030, uint32_t(2)); }); });
(void)({ const Value t139031 = glue({w_64916, TX(7124)}); set(x_64917, NM(26), t139031, SITE(94957)); t139031; });
(void)({ const Value t139032 = al_64915; set(x_64917, NM(31), t139032, SITE(94958)); t139032; });
(void)({ const Value t139033 = col_64914; set(x_64917, NM(27), t139033, SITE(94959)); t139033; });
(void)({ const Value t139034 = x_64917; ({ const Value t139035[] = {text2_64910, Value(0.0), Value(0.0)}; invoke(t139034, NM(33), SITE(94960), t139035, uint32_t(3)); }); });
(void)({ const Value t139036 = x_64917; invoke(t139036, NM(40), SITE(94961), nullptr, uint32_t(0)); });
return undefined;
}
// drum 54733
Value w10276(const Call& c) { (void)c;     Value p_65072 = c[0]; Value t139514 = c[1]; if (t139514.undef()) t139514 = Value(object()); Value s2_65073 = t139514; 
(void)({ const Value t139515 = p_65072; ({ const Value t139516[] = {Value(0.29), Value(0.36), Value(0.55)}; invoke(t139515, NM(341), SITE(95221), t139516, uint32_t(3)); }); });
Value C6_65074 = ({ const Value t139517 = get(s2_65073, NM(160), SITE(95222)); truthy(t139517) ? t139517 : TX(7190); });
(void)({ const Value t139518 = p_65072; ({ const Value t139519[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.88), ({ const Value t139520 = p_65072; ({ const Value t139521[] = {Value(0.0), Value(0.0), Value(0.585), Value(0.0), listed({Value(0.0), TX(7191)}), listed({Value(0.3), C6_65074}), listed({Value(0.42), TX(3925)}), listed({Value(1.0), TX(7192)})}; invoke(t139520, NM(266), SITE(95223), t139521, uint32_t(8)); }); }), Value(1.0), Value(0.015)}; invoke(t139518, NM(158), SITE(95224), t139519, uint32_t(7)); }); });
for (Walk t139522(listed({Value(0.29), Value(0.59)})); t139522.next();) { Value y_65075 = t139522.now();
{
(void)({ const Value t139523 = p_65072; ({ const Value t139524[] = {listed({listed({Value(0.0), y_65075}), listed({Value(0.585), y_65075})}), TX(7193), Value(0.022)}; invoke(t139523, NM(204), SITE(95225), t139524, uint32_t(3)); }); });
(void)({ const Value t139525 = p_65072; ({ const Value t139526[] = {listed({listed({Value(0.01), add(y_65075, Value(0.012))}), listed({Value(0.575), add(y_65075, Value(0.012))})}), TX(7194), Value(0.008)}; invoke(t139525, NM(204), SITE(95226), t139526, uint32_t(3)); }); });
}
}
if (truthy(get(s2_65073, NM(1222), SITE(95227)))) {
{
(void)({ const Value t139527 = p_65072; ({ const Value t139528[] = {TX(7195), Value(0.29), Value(0.5), Value(0.05), TX(7196), TX(11), Value(600.0)}; invoke(t139527, NM(153), SITE(95228), t139528, uint32_t(7)); }); });
double l_65076 = (less(lengthOf(get(s2_65073, NM(1222), SITE(95229)), SITE(95230)), Value(15.0), 1) ? 0.042 : 0.062);
(void)({ const Value t139529 = p_65072; ({ const Value t139530[] = {get(s2_65073, NM(1222), SITE(95231)), Value(0.29), Value(0.42), Value(l_65076), TX(7196)}; invoke(t139529, NM(153), SITE(95232), t139530, uint32_t(5)); }); });
}
}
(void)({ const Value t139531 = p_65072; ({ const Value t139532[] = {TX(7197), TX(7198), Value(0.0)}; invoke(t139531, NM(248), SITE(95233), t139532, uint32_t(3)); }); });
return undefined;
}
// spud 55019
Value w10327(const Call& c) { Globals& G = *now_; (void)c;     Value p_65215 = c[0]; Value t139971 = c[1]; if (t139971.undef()) t139971 = Value(0.05); Value r_65216 = t139971; Value done2_65217 = c[2]; 
(void)({ const Value t139972 = p_65215; ({ const Value t139973[] = {Value(0.0), Value(0.0), Value((num(r_65216) * 1.25)), r_65216, (truthy(done2_65217) ? TX(7291) : G.SPUD_1834), G.INK5_1829, Value(0.004)}; invoke(t139972, NM(247), SITE(95474), t139973, uint32_t(7)); }); });
for (Walk t139974(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t139974.next();) { const Value t139975 = listOf(t139974.now()); Value a2_65218 = element(t139975, 0.0); Value b_65219 = element(t139975, 1.0);
(void)({ const Value t139976 = p_65215; ({ const Value t139977[] = {Value((num(a2_65218) * num(r_65216))), Value((num(b_65219) * num(r_65216))), Value((num(r_65216) * 0.1)), (truthy(done2_65217) ? TX(6374) : TX(7292)), Value(0.0)}; invoke(t139976, NM(143), SITE(95475), t139977, uint32_t(5)); }); });
}
return undefined;
}
// function 55397
Value w10373(const Call& c) { Globals& G = *now_; (void)c;     Value m3_65367 = c[0]; 
(void)(G.W3_1853 = m3_65367);
return m3_65367;
}
// g 56048
Value f10409(Value z_65580, Value X_65581) { 
return (equal(Value(kindOf(z_65580)), TX(1839)) ? z_65580 : ({ const Value t140678[] = {X_65581}; call(z_65580, undefined, t140678, uint32_t(1)); }));
}
// function 56800
Value w10435(const Call& c) { Globals& G = *now_; (void)c;     Value r_65709 = c[0]; 
Value o_65710 = Value(array());
{ double i_65711 = 1.0;
for (; ({ double t140859 = i_65711; less(Value(t140859), lengthOf(r_65709, SITE(96027)), 0); }); (void)(i_65711 = (i_65711 + 3.0))) {
(void)({ const Value t140860 = o_65710; ({ const Value t140861[] = {element(r_65709, i_65711), Value(({ Value t140863 = element(r_65709, (i_65711 + 1.0)); (num(t140863) * std::cos(({ Value t140862 = element(r_65709, (i_65711 + 2.0)); (num(t140862) * G.RAD6_1899); }))); })), Value(({ Value t140865 = element(r_65709, (i_65711 + 1.0)); (num(t140865) * std::sin(({ Value t140864 = element(r_65709, (i_65711 + 2.0)); (num(t140864) * G.RAD6_1899); }))); }))}; invoke(t140860, NM(2), SITE(96028), t140861, uint32_t(3)); }); });
} }
return o_65710;
}
// function 57651
Value w10471(const Call& c) { (void)c;      
return made(SHAPE(1639), {({ const Value t141172 = ({ const Value t141171[] = {Value(1024.0)}; construct(global(NM(1325), SITE(96263)), t141171, uint32_t(1)); }); ({ const Value t141173[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141172, NM(182), SITE(96264), t141173, uint32_t(1)); }); }), ({ const Value t141174[] = {Value(1024.0)}; construct(global(NM(540), SITE(96265)), t141174, uint32_t(1)); }), ({ const Value t141175[] = {Value(1024.0)}; construct(global(NM(1174), SITE(96266)), t141175, uint32_t(1)); })});
}
// crown 57974
Value w10502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66086 = c[0]; Value w_66087 = c[1]; Value lo_66088 = c[2]; 
Value l_66089 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66088, Value(0.08))})}); Value cy_66090 = add(lo_66088, Value(((1.0 - num(lo_66088)) * 0.46))); double ry_66091 = ((1.0 - num(lo_66088)) * 0.54); double nb_66092 = (6.0 + Jmod(num(s2_66086), 3.0)); Value B13_66093 = Value(array());
{ double i_66094 = 0.0;
for (; (i_66094 < nb_66092); (i_66094 = (i_66094 + 1.0))) {
{
double a2_66095 = (({ double t141743 = G.TAU34_1959; (t141743 * ({ double t141742 = i_66094; (t141742 + (0.6 * num(({ const Value t141741[] = {s2_66086, Value(i_66094)}; call(G.hash_260, undefined, t141741, uint32_t(2)); })))); })); }) / nb_66092); double d_66096 = (0.42 + (0.16 * num(({ const Value t141744[] = {s2_66086, Value(i_66094), Value(2.0)}; call(G.hash_260, undefined, t141744, uint32_t(3)); }))));
(void)({ const Value t141745 = B13_66093; ({ const Value t141746[] = {listed({Value((std::cos(a2_66095) * d_66096)), Value(((std::sin(a2_66095) * d_66096) * 0.95)), Value((0.4 + (0.16 * num(({ const Value t141747[] = {s2_66086, Value(i_66094), Value(3.0)}; call(G.hash_260, undefined, t141747, uint32_t(3)); })))))})}; invoke(t141745, NM(2), SITE(96642), t141746, uint32_t(1)); }); });
}
} }
{ double i_66097 = 0.0;
for (; (i_66097 <= 30.0); (i_66097 = (i_66097 + 1.0))) {
{
double a2_66098 = ((((-M_PI) / 2.0) - 0.16) - (({ double t141749 = (G.TAU34_1959 - 0.32); (t141749 * i_66097); }) / 30.0)); double u_66099 = std::cos(a2_66098); double v_66100 = std::sin(a2_66098);
double r_66101 = 0.5;
for (Walk t141750(B13_66093); t141750.next();) { const Value t141751 = listOf(t141750.now()); Value x_66102 = element(t141751, 0.0); Value y_66103 = element(t141751, 1.0); Value q2_66104 = element(t141751, 2.0);
{
double p_66105 = ({ double t141752 = (num(x_66102) * u_66099); (t141752 + (num(y_66103) * v_66100)); }); double e_66106 = ({ double t141754 = (num(q2_66104) * num(q2_66104)); (t141754 - (({ double t141753 = (num(x_66102) * num(x_66102)); (t141753 + (num(y_66103) * num(y_66103))); }) - (p_66105 * p_66105))); });
if ((e_66106 > 0.0)) {
(void)(r_66101 = Jmax(r_66101, (p_66105 + std::sqrt(e_66106))));
}
}
}
(void)({ const Value t141755 = l_66089; ({ const Value t141756[] = {listed({Value((({ double t141757 = (u_66099 * num(w_66087)); (t141757 * r_66101); }) * 1.05)), add(cy_66090, Value((((v_66100 * ry_66091) * r_66101) * ((v_66100 < 0.0) ? 0.86 : 1.0))))})}; invoke(t141755, NM(2), SITE(96643), t141756, uint32_t(1)); }); });
}
} }
(void)({ const Value t141758 = l_66089; ({ const Value t141759[] = {listed({Value(0.02), add(lo_66088, Value(0.08))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}; invoke(t141758, NM(2), SITE(96644), t141759, uint32_t(3)); }); });
(void)({ const Value t141760 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), Value(0.04)}), listed({Value((-0.02)), add(lo_66088, Value(0.05))}), listed({Value(0.02), add(lo_66088, Value(0.05))}), listed({Value(0.022), Value(0.04)}), listed({Value(0.034), Value(0.0)})}); set(l_66089, NM(230), t141760, SITE(96645)); t141760; });
return l_66089;
}
// icefall 63361
Value w10582(const Call& c) { Globals& G = *now_; (void)c;     Value K_66620 = c[0]; Value i_66621 = c[1]; Value T5_66622 = c[2]; 
Value g_66623 = ({ const Value t142939 = K_66620; ({ const Value t142940[] = {Value(0.34), get(T5_66622, NM(265), SITE(97282))}; invoke(t142939, NM(34), SITE(97283), t142940, uint32_t(2)); }); }); Value P15_66624 = f139(K_66620, T5_66622, made(SHAPE(1332), {g_66623, Value((less(({ const Value t142941 = T5_66622; ({ const Value t142942[] = {Value(1.0)}; invoke(t142941, NM(158), SITE(97284), t142942, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t142943 = K_66620; needObject(t142943); Value c2_66625 = get(t142943, NM(160), SITE(97285)); Value css12_66626 = get(t142943, NM(263), SITE(97286)); Value mixc17_66627 = get(t142943, NM(264), SITE(97287)); Value L3_66628 = get(t142943, NM(192), SITE(97288)); double w_66629 = 330.0; double h4_66630 = 190.0; Value ice_66631 = ({ const Value t142944 = L3_66628; ({ const Value t142945[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t142944, NM(297), SITE(97289), t142945, uint32_t(1)); }); }); Value snow2_66632 = ({ const Value t142946[] = {({ const Value t142947 = K_66620; ({ const Value t142948[] = {get(i_66621, NM(139), SITE(97290)), ({ const Value t142949 = K_66620; ({ const Value t142950[] = {({ const Value t142951 = L3_66628; ({ const Value t142952[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t142951, NM(297), SITE(97291), t142952, uint32_t(1)); }); }), Value(1.0)}; invoke(t142949, NM(310), SITE(97292), t142950, uint32_t(2)); }); })}; invoke(t142947, NM(313), SITE(97293), t142948, uint32_t(2)); }); })}; call(css12_66626, undefined, t142946, uint32_t(1)); }); Value firn_66633 = listed({listed({Value((-250.0)), Value((h4_66630 - 60.0))}), listed({Value((-196.0)), Value((h4_66630 + 40.0))}), listed({Value((-150.0)), Value((h4_66630 + 66.0))}), listed({Value((-104.0)), Value((h4_66630 + 118.0))}), listed({Value((-64.0)), Value((h4_66630 + 128.0))}), listed({Value((-22.0)), Value((h4_66630 + 172.0))}), listed({Value(16.0), Value((h4_66630 + 146.0))}), listed({Value(58.0), Value((h4_66630 + 134.0))}), listed({Value(104.0), Value((h4_66630 + 92.0))}), listed({Value(160.0), Value((h4_66630 + 70.0))}), listed({Value(214.0), Value((h4_66630 + 22.0))}), listed({Value(250.0), Value((h4_66630 - 60.0))})});
(void)({ const Value t142953 = P15_66624; ({ const Value t142954[] = {firn_66633, snow2_66632}; invoke(t142953, NM(275), SITE(97294), t142954, uint32_t(2)); }); });
(void)({ const Value t142955 = P15_66624; ({ const Value t142956[] = {listed({listed({Value((-22.0)), Value((h4_66630 + 172.0))}), listed({Value(16.0), Value((h4_66630 + 146.0))}), listed({Value(58.0), Value((h4_66630 + 134.0))}), listed({Value(104.0), Value((h4_66630 + 92.0))}), listed({Value(160.0), Value((h4_66630 + 70.0))}), listed({Value(214.0), Value((h4_66630 + 22.0))}), listed({Value(250.0), Value((h4_66630 - 60.0))}), listed({Value(60.0), Value((h4_66630 - 40.0))}), listed({Value(34.0), Value((h4_66630 + 60.0))}), listed({Value((-4.0)), Value((h4_66630 + 108.0))})}), Value(0.1)}; invoke(t142955, NM(280), SITE(97295), t142956, uint32_t(2)); }); });
for (Walk t142957(listed({Value((-1.0)), Value(1.0)})); t142957.next();) { Value d_66636 = t142957.now();
{
Value at15_66637 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_66630 + 4.0))}), listed({Value(150.0), Value(((h4_66630 + 46.0) + (30.0 * num(({ const Value t142958 = T5_66622; ({ const Value t142959[] = {Value(3.0), d_66636}; invoke(t142958, NM(158), SITE(97296), t142959, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_66630 + 14.0))}), listed({Value(236.0), Value((h4_66630 + (34.0 * num(({ const Value t142960 = T5_66622; ({ const Value t142961[] = {Value(4.0), d_66636}; invoke(t142960, NM(158), SITE(97297), t142961, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_66630 * 0.74))}), listed({Value(360.0), Value((h4_66630 * 0.56))}), listed({Value(430.0), Value((h4_66630 * 0.3))}), listed({Value(520.0), Value((h4_66630 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_66638 = Value(array());
(void)({ const Value t142962 = at15_66637; ({ const Value t142963[] = {Value(function(w10583, "", 2, {at15_66637, l_66638, d_66636, i_66621}, 2))}; invoke(t142962, NM(21), SITE(97298), t142963, uint32_t(1)); }); });
(void)({ const Value t142964 = P15_66624; ({ const Value t142965[] = {l_66638, ({ const Value t142966 = K_66620; ({ const Value t142967[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t142966, NM(310), SITE(97299), t142967, uint32_t(2)); }); })}; invoke(t142964, NM(275), SITE(97300), t142965, uint32_t(2)); }); });
Value top3_66639 = ({ const Value t142968 = l_66638; ({ const Value t142969[] = {Value(14.0), Value(34.0)}; invoke(t142968, NM(232), SITE(97301), t142969, uint32_t(2)); }); });
(void)({ const Value t142970 = P15_66624; ({ const Value t142971[] = {({ Arr* t142972 = array(4); spread(t142972, ({ const Value t142973 = top3_66639; ({ const Value t142974[] = {Value(function(w10584, "", 1, {}, 2))}; invoke(t142973, NM(16), SITE(97302), t142974, uint32_t(1)); }); })); t142972->push(listed({Value((num(d_66636) * 470.0)), Value((-30.0))})); t142972->push(listed({Value((num(d_66636) * (less(d_66636, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t142972->push(listed({Value((num(d_66636) * 176.0)), Value(100.0)})); Value{t142972}; }), Value(0.13)}; invoke(t142970, NM(280), SITE(97303), t142971, uint32_t(2)); }); });
Value cap4_66640 = ({ const Value t142975 = l_66638; ({ const Value t142976[] = {Value(16.0), Value(48.0)}; invoke(t142975, NM(232), SITE(97304), t142976, uint32_t(2)); }); }); double deep4_66641 = (12.0 + (52.0 * num(get(K_66620, NM(358), SITE(97305)))));
(void)({ const Value t142977 = P15_66624; ({ const Value t142978[] = {({ Arr* t142979 = array(2); spread(t142979, cap4_66640); spread(t142979, ({ const Value t142982 = ({ const Value t142981 = ({ const Value t142980 = cap4_66640; invoke(t142980, NM(232), SITE(97306), nullptr, uint32_t(0)); }); invoke(t142981, NM(222), SITE(97307), nullptr, uint32_t(0)); }); ({ const Value t142983[] = {Value(function(w10585, "", 2, {d_66636, i_66621, Value(deep4_66641), Value(h4_66630)}, 2))}; invoke(t142982, NM(16), SITE(97308), t142983, uint32_t(1)); }); })); Value{t142979}; }), snow2_66632, Value(false)}; invoke(t142977, NM(275), SITE(97309), t142978, uint32_t(3)); }); });
Value v_66642 = Value(array()); Value s__66643 = Value(array());
{ double e_66656 = 0.0;
for (; (e_66656 < 16.0); (e_66656 = (e_66656 + 1.0))) {
{
double x_66657 = (130.0 + (330.0 * num(({ const Value t142985[] = {get(i_66621, NM(137), SITE(97310)), Value(e_66656), add(d_66636, Value(3.0))}; call(G.hash_260, undefined, t142985, uint32_t(3)); })))); double y_66658 = ({ Value t142988 = ({ const Value t142986[] = {Value((h4_66630 * 0.95)), Value(26.0), Value(((x_66657 - 130.0) / 370.0))}; call(G.mix3_257, undefined, t142986, uint32_t(3)); }); (num(t142988) * (0.4 + (0.55 * num(({ const Value t142987[] = {get(i_66621, NM(137), SITE(97311)), Value(e_66656), add(d_66636, Value(4.0))}; call(G.hash_260, undefined, t142987, uint32_t(3)); }))))); });
(void)({ const Value t142989 = v_66642; ({ const Value t142990[] = {listed({listed({Value((num(d_66636) * x_66657)), Value(y_66658)}), listed({Value((num(d_66636) * (x_66657 + 7.0))), Value((y_66658 - 22.0))})})}; invoke(t142989, NM(2), SITE(97312), t142990, uint32_t(1)); }); });
if ((e_66656 < 11.0)) {
(void)({ const Value t142991 = s__66643; ({ const Value t142992[] = {listed({Value((num(d_66636) * x_66657)), Value(y_66658)})}; invoke(t142991, NM(2), SITE(97313), t142992, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t142993 = P15_66624; ({ const Value t142994[] = {v_66642, ({ const Value t142995[] = {G.BLACK2_461, Value(0.3)}; call(css12_66626, undefined, t142995, uint32_t(2)); }), Value(0.8)}; invoke(t142993, NM(276), SITE(97314), t142994, uint32_t(3)); }); });
for (Walk t142996(s__66643); t142996.next();) { const Value t142997 = listOf(t142996.now()); Value x_66659 = element(t142997, 0.0); Value y_66660 = element(t142997, 1.0);
{
double k_66661 = ({ double t142999 = (0.7 + (0.9 * num(({ const Value t142998[] = {get(i_66621, NM(137), SITE(97315)), Value(double(i32(num(x_66659)) | i32(0.0)))}; call(G.hash_260, undefined, t142998, uint32_t(2)); })))); (t142999 * (1.0 + (0.8 * num(get(K_66620, NM(358), SITE(97316)))))); });
(void)({ const Value t143000 = P15_66624; ({ const Value t143001[] = {listed({listed({Value((num(x_66659) - ((num(d_66636) * 15.0) * k_66661))), add(y_66660, Value((11.0 * k_66661)))}), listed({Value((num(x_66659) - ((num(d_66636) * 2.0) * k_66661))), add(y_66660, Value((9.0 * k_66661)))}), listed({add(x_66659, Value(((num(d_66636) * 13.0) * k_66661))), Value((num(y_66660) - (3.0 * k_66661)))}), listed({add(x_66659, Value(((num(d_66636) * 7.0) * k_66661))), Value((num(y_66660) - (3.5 * k_66661)))}), listed({Value((num(x_66659) - ((num(d_66636) * 4.0) * k_66661))), add(y_66660, Value((4.0 * k_66661)))})}), snow2_66632, Value(false)}; invoke(t143000, NM(275), SITE(97317), t143001, uint32_t(3)); }); });
}
}
}
}
Value I2_66634 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_66630 + 6.0))}), listed({Value((-96.0)), Value((h4_66630 + 20.0))}), listed({Value((-50.0)), Value((h4_66630 + 31.0))}), listed({Value(10.0), Value((h4_66630 + 27.0))}), listed({Value(64.0), Value((h4_66630 + 33.0))}), listed({Value(104.0), Value((h4_66630 + 18.0))}), listed({Value(130.0), Value((h4_66630 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t143002 = P15_66624; ({ const Value t143003[] = {I2_66634}; invoke(t143002, NM(274), SITE(97318), t143003, uint32_t(1)); }); });
Value G17_66635 = ({ const Value t143004 = c2_66625; ({ const Value t143005[] = {Value(0.0), ({ const Value t143006 = P15_66624; ({ const Value t143007[] = {Value((h4_66630 + 20.0))}; invoke(t143006, NM(271), SITE(97319), t143007, uint32_t(1)); }); }), Value(0.0), ({ const Value t143008 = P15_66624; ({ const Value t143009[] = {Value((-8.0))}; invoke(t143008, NM(271), SITE(97320), t143009, uint32_t(1)); }); })}; invoke(t143004, NM(295), SITE(97321), t143005, uint32_t(4)); }); });
(void)({ const Value t143010 = G17_66635; ({ const Value t143011[] = {Value(0.0), ({ const Value t143012[] = {({ const Value t143013 = K_66620; ({ const Value t143014[] = {({ const Value t143015[] = {ice_66631, ({ const Value t143016 = get(L3_66628, NM(363), SITE(97322)); truthy(t143016) ? t143016 : get(L3_66628, NM(303), SITE(97323)); }), Value(0.28)}; call(mixc17_66627, undefined, t143015, uint32_t(3)); }), Value(0.8)}; invoke(t143013, NM(310), SITE(97324), t143014, uint32_t(2)); }); })}; call(css12_66626, undefined, t143012, uint32_t(1)); })}; invoke(t143010, NM(45), SITE(97325), t143011, uint32_t(2)); }); });
(void)({ const Value t143017 = G17_66635; ({ const Value t143018[] = {Value(0.6), ({ const Value t143019[] = {({ const Value t143020 = K_66620; ({ const Value t143021[] = {({ const Value t143022[] = {({ const Value t143023 = L3_66628; ({ const Value t143024[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t143023, NM(297), SITE(97326), t143024, uint32_t(1)); }); }), get(L3_66628, NM(303), SITE(97327)), Value(0.16)}; call(mixc17_66627, undefined, t143022, uint32_t(3)); }), Value(0.75)}; invoke(t143020, NM(310), SITE(97328), t143021, uint32_t(2)); }); })}; call(css12_66626, undefined, t143019, uint32_t(1)); })}; invoke(t143017, NM(45), SITE(97329), t143018, uint32_t(2)); }); });
(void)({ const Value t143025 = G17_66635; ({ const Value t143026[] = {Value(1.0), ({ const Value t143027[] = {({ const Value t143028 = K_66620; ({ const Value t143029[] = {({ const Value t143030 = L3_66628; ({ const Value t143031[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t143030, NM(297), SITE(97330), t143031, uint32_t(1)); }); }), Value(0.65)}; invoke(t143028, NM(310), SITE(97331), t143029, uint32_t(2)); }); })}; call(css12_66626, undefined, t143027, uint32_t(1)); })}; invoke(t143025, NM(45), SITE(97332), t143026, uint32_t(2)); }); });
(void)({ const Value t143032 = G17_66635; set(c2_66625, NM(27), t143032, SITE(97333)); t143032; });
(void)({ const Value t143033 = c2_66625; invoke(t143033, NM(182), SITE(97334), nullptr, uint32_t(0)); });
(void)({ const Value t143034 = get(P15_66624, NM(269), SITE(97335)); set(c2_66625, NM(179), t143034, SITE(97336)); t143034; });
(void)({ const double t143035 = 0.8; set(c2_66625, NM(183), Value(t143035), SITE(97337)); t143035; });
(void)({ const Value t143036 = c2_66625; invoke(t143036, NM(184), SITE(97338), nullptr, uint32_t(0)); });
{
Value l_66662 = Value(array()); double al_66663 = (1.0 - (0.75 * num(get(K_66620, NM(358), SITE(97339)))));
{ double e_66665 = 0.0;
for (; (e_66665 < 15.0); (e_66665 = (e_66665 + 1.0))) {
{
double b_66666 = (6.0 + (e_66665 * 13.4)); double u_66667 = (b_66666 / h4_66630); double W9_66668 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_66667) * M_PI) * 0.5)))) + 6.0);
{ double q2_66669 = 0.0;
for (; (q2_66669 < 4.0); (q2_66669 = (q2_66669 + 1.0))) {
{
double a2_66670 = ((-W9_66668) + (((2.0 * W9_66668) * ({ double t143040 = (q2_66669 + 0.2); (t143040 + (0.6 * num(({ const Value t143039[] = {get(i_66621, NM(137), SITE(97340)), Value(e_66665), Value(q2_66669)}; call(G.hash_260, undefined, t143039, uint32_t(3)); })))); })) / 4.0)); double s2_66671 = (W9_66668 * 0.2);
(void)({ const Value t143041 = l_66662; ({ const Value t143042[] = {listed({listed({Value((a2_66670 - s2_66671)), Value((b_66666 - 3.0))}), listed({Value(a2_66670), Value(((b_66666 + 3.0) + (3.0 * num(({ const Value t143043[] = {Value(e_66665), Value(q2_66669)}; call(G.hash_260, undefined, t143043, uint32_t(2)); })))))}), listed({Value((a2_66670 + s2_66671)), Value((b_66666 - 2.0))})})}; invoke(t143041, NM(2), SITE(97341), t143042, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t143044 = P15_66624; ({ const Value t143045[] = {l_66662, ({ const Value t143046[] = {({ const Value t143047 = L3_66628; ({ const Value t143048[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t143047, NM(297), SITE(97342), t143048, uint32_t(1)); }); }), Value((0.75 * al_66663))}; call(css12_66626, undefined, t143046, uint32_t(2)); }), Value(0.9)}; invoke(t143044, NM(276), SITE(97343), t143045, uint32_t(3)); }); });
Value m22_66664 = Value(array());
for (Walk t143049(listed({Value((-0.32)), Value(0.3)})); t143049.next();) { Value d_66672 = t143049.now();
(void)({ const Value t143050 = m22_66664; ({ const Value t143051[] = {listed({listed({Value((num(d_66672) * 60.0)), Value((h4_66630 + 20.0))}), listed({Value((num(d_66672) * 150.0)), Value(120.0)}), listed({Value((num(d_66672) * 170.0)), Value(60.0)}), listed({Value((num(d_66672) * 260.0)), Value(4.0)})})}; invoke(t143050, NM(2), SITE(97344), t143051, uint32_t(1)); }); });
}
(void)({ const Value t143052 = P15_66624; ({ const Value t143053[] = {m22_66664, ({ const Value t143054[] = {({ const Value t143055 = L3_66628; ({ const Value t143056[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t143055, NM(297), SITE(97345), t143056, uint32_t(1)); }); }), Value((0.7 * al_66663))}; call(css12_66626, undefined, t143054, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_66624, NM(265), SITE(97346))))))}; invoke(t143052, NM(276), SITE(97347), t143053, uint32_t(3)); }); });
}
(void)({ const Value t143057 = P15_66624; ({ const Value t143058[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t143059[] = {({ const Value t143060 = L3_66628; ({ const Value t143061[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t143060, NM(297), SITE(97348), t143061, uint32_t(1)); }); })}; call(css12_66626, undefined, t143059, uint32_t(1)); })}; invoke(t143057, NM(275), SITE(97349), t143058, uint32_t(2)); }); });
(void)({ const Value t143062[] = {K_66620, P15_66624, Value((w_66629 + 60.0)), Value(12.0), add(get(i_66621, NM(137), SITE(97350)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2048, undefined, t143062, uint32_t(6)); });
(void)({ const Value t143063 = P15_66624; ({ const Value t143064[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t143065[] = {({ const Value t143066[] = {get(L3_66628, NM(303), SITE(97351)), G.WHITE2_459, Value(0.4)}; call(mixc17_66627, undefined, t143066, uint32_t(3)); }), Value(0.8)}; call(css12_66626, undefined, t143065, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_66624, NM(265), SITE(97352))))))}; invoke(t143063, NM(276), SITE(97353), t143064, uint32_t(3)); }); });
return undefined;
}
// shape5 63776
Value w10618(const Call& c) { Globals& G = *now_; (void)c;     Value X_66895 = c[0]; Value z_66896 = c[1]; Value base10_66897 = c[2]; Value k_66898 = c[3]; Value sd_66899 = c[4]; 
Value n3_66900 = ({ const Value t143738[] = {sd_66899, add(Value(1460.0), k_66898), Value((num(X_66895) / ((num(z_66896) * 0.4) + 160.0)))}; call(G.noise_261, undefined, t143738, uint32_t(3)); }); Value g_66901 = ({ const Value t143739[] = {sd_66899, add(Value(1461.0), k_66898), Value((num(X_66895) / ((num(z_66896) * 0.1) + 40.0)))}; call(G.noise_261, undefined, t143739, uint32_t(3)); }); double off3_66902 = Jmax(0.0, (num(z_66896) - 62.0)); double a2_66903 = ((0.185 * Jmin(off3_66902, 170.0)) + ((1.4 * num(n3_66900)) * Jmin(1.0, (off3_66902 / 60.0)))); double b_66904 = ({ double t143741 = ({ double t143740 = Jmax(0.0, (num(z_66896) - 250.0)); (t143740 * (0.15 + (0.09 * num(n3_66900)))); }); (t143741 + ((0.02 * Jmin(num(z_66896), 900.0)) * num(g_66901))); });
return (less(z_66896, Value(62.0), 0) ? base10_66897 : ({ Value t143742 = add(base10_66897, Value(a2_66903)); add(t143742, Value(Jmin(b_66904, (90.0 + (40.0 * num(n3_66900)))))); }));
}
// shape6 65296
Value w10803(const Call& c) { (void)c;     Value up6_67704 = c[0]; Value down5_67705 = c[1]; Value flat11_67706 = c[2]; Value tall2_67707 = c[3]; 
return Value(function(w10804, "", 5, {up6_67704, down5_67705, flat11_67706, tall2_67707}, 2));
}
// firs 65303
Value w10805(const Call& c) { (void)c;     Value r_67720 = c[0]; Value d_67721 = c[1]; Value H6_67722 = c[2]; 
return (less(H6_67722, Value(1650.0), 1) ? (less(r_67720, Value(0.42), 0) ? listed({TX(1858), Value(9.0), Value(18.0)}) : (less(r_67720, Value(0.6), 0) ? listed({TX(119), Value(7.0), Value(14.0)}) : (less(r_67720, Value(0.8), 0) ? listed({TX(7510), Value(0.9), Value(2.0)}) : listed({TX(124), Value(0.8), Value(2.6)})))) : (less(r_67720, Value(0.6), 0) ? listed({TX(119), Value(12.0), Value(26.0)}) : (less(r_67720, Value(0.8), 0) ? listed({TX(1858), Value(12.0), Value(24.0)}) : (less(r_67720, Value(0.87), 0) ? listed({TX(91), Value(8.0), Value(15.0)}) : (less(r_67720, Value(0.92), 0) ? listed({TX(97), Value(1.2), Value(3.0)}) : listed({TX(124), Value(0.8), Value(2.4)}))))));
}
// trunk 65829
Value w10855(const Call& c) { (void)c;     Value x_67894 = c[0]; Value y02_67895 = c[1]; Value y12_67896 = c[2]; Value w_67897 = c[3]; 
Value l_67898 = listed({listed({Value((num(x_67894) - num(w_67897))), y02_67895})});
{ double i_67899 = 0.0;
for (; (i_67899 <= 5.0); (i_67899 = (i_67899 + 1.0))) {
{
double a2_67900 = (M_PI * (1.0 - (i_67899 / 5.0)));
(void)({ const Value t145858 = l_67898; ({ const Value t145859[] = {listed({add(x_67894, Value((std::cos(a2_67900) * num(w_67897)))), Value(({ double t145860 = (num(y12_67896) - num(w_67897)); (t145860 + (std::sin(a2_67900) * num(w_67897))); }))})}; invoke(t145858, NM(2), SITE(99115), t145859, uint32_t(1)); }); });
}
} }
(void)({ const Value t145861 = l_67898; ({ const Value t145862[] = {listed({add(x_67894, w_67897), y02_67895})}; invoke(t145861, NM(2), SITE(99116), t145862, uint32_t(1)); }); });
return l_67898;
}
// cowboy 66928
Value w10929(const Call& c) { Globals& G = *now_; (void)c;     Value K_68361 = c[0]; Value s2_68362 = c[1]; 
return ({ Obj* t147380 = object(3); copyInto(t147380, ({ const Value t147381 = K_68361; ({ const Value t147382[] = {s2_68362}; invoke(t147381, NM(379), SITE(100016), t147382, uint32_t(1)); }); })); t147380->put(NM(104), Value(2.0)); t147380->put(NM(105), ({ Value t147383 = G.HATS2_2203; element(t147383, Jmod(num(s2_68362), 4.0)); })); Value{t147380}; });
}
// highland 67573
Value w11010(const Call& c) { Globals& G = *now_; (void)c;     Value X_68786 = c[0]; Value z_68787 = c[1]; Value base10_68788 = c[2]; Value k_68789 = c[3]; Value sd_68790 = c[4]; 
double off3_68791 = Jmax(0.0, (num(z_68787) - 36.0)); Value R5_68792 = ({ const Value t148455[] = {sd_68790, add(Value(1430.0), k_68789), Value((num(X_68786) / ((num(z_68787) * 0.9) + 320.0)))}; call(G.noise_261, undefined, t148455, uint32_t(3)); }); Value q2_68793 = ({ const Value t148456[] = {sd_68790, add(Value(1440.0), k_68789), Value((num(X_68786) / ((num(z_68787) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t148456, uint32_t(3)); });
if (less(z_68787, Value(1200.0), 0)) {
return Value(({ Value t148459 = ({ Value t148457 = add(base10_68788, Value((off3_68791 * (0.03 + (0.06 * num(R5_68792)))))); add(t148457, Value(((1.0 + (off3_68791 * 0.01)) * num(q2_68793)))); }); (num(t148459) - (2.0 * num(({ const Value t148458[] = {Value(off3_68791), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148458, uint32_t(3)); })))); }));
}
return ({ Value t148460 = add(base10_68788, Value((less(z_68787, Value(2500.0), 0) ? (120.0 + (90.0 * num(R5_68792))) : (less(z_68787, Value(5000.0), 0) ? (270.0 + (170.0 * num(R5_68792))) : (420.0 + (330.0 * num(R5_68792))))))); add(t148460, Value((16.0 * num(q2_68793)))); });
}
// cells2 68219
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value K_68980 = c[0]; Value type_68981 = c[1]; Value z_68982 = c[2]; Value G17_68983 = c[3]; Value key7_68984 = c[4]; Value f3_68985 = c[5]; 
double m3_68986 = ({ Value t148737 = get(K_68980, NM(202), SITE(100867)); (num(t148737) / num(add(z_68982, get(K_68980, NM(314), SITE(100868))))); }); Value sd_68987 = get(get(K_68980, NM(150), SITE(100869)), NM(137), SITE(100870)); Value xl_68988 = ({ const Value t148738 = K_68980; ({ const Value t148739[] = {get(K_68980, NM(78), SITE(100871)), z_68982}; invoke(t148738, NM(323), SITE(100872), t148739, uint32_t(2)); }); }); double a2_68989 = (std::floor((({ Value t148740 = get(K_68980, NM(78), SITE(100873)); (num(t148740) - ((num(xl_68988) - num(get(get(K_68980, NM(113), SITE(100874)), NM(7), SITE(100875)))) / m3_68986)); }) / num(G17_68983))) - 1.0); double b_68990 = std::ceil((num(({ Value t148741 = get(K_68980, NM(78), SITE(100876)); add(t148741, Value(((num(get(K_68980, NM(327), SITE(100877))) - num(xl_68988)) / m3_68986))); })) / num(G17_68983))); Value ink2_68991 = ({ const Value t148742 = K_68980; ({ const Value t148743[] = {get(K_68980, NM(49), SITE(100878)), Value(0.75)}; invoke(t148742, NM(263), SITE(100879), t148743, uint32_t(2)); }); });
{ Box* i_68992 = box(Value(a2_68989));
for (bool t148744 = false;; t148744 = true) { if (t148744) { i_68992 = box(i_68992->v); (i_68992->v = Value((num(i_68992->v) + 1.0)));
 } if (!less(i_68992->v, Value(b_68990), 2)) break;
{
double X_68993 = (num(i_68992->v) * num(G17_68983)); Value t_68994 = ({ const Value t148745[] = {K_68980, Value(X_68993), add(Value(X_68993), G17_68983)}; call(G.homeAt_374, undefined, t148745, uint32_t(3)); });
if (truthy(({ const bool t148751 = ((!truthy(t_68994) || !equal(({ const Value t148746[] = {K_68980, t_68994}; call(G.typeOf_2261, undefined, t148746, uint32_t(2)); }), type_68981)) || !truthy(({ const Value t148747 = K_68980; ({ const Value t148748[] = {Value((X_68993 + (num(G17_68983) / 2.0))), Value(((num(G17_68983) / 2.0) + 18.0))}; invoke(t148747, NM(332), SITE(100880), t148748, uint32_t(2)); }); }))); t148751 ? Value(t148751) : ({ const Value t148749 = get(K_68980, NM(218), SITE(100881)); ({ const Value t148750[] = {Value(function(w11059, "", 1, {Value(X_68993), G17_68983}, 2))}; invoke(t148749, NM(56), SITE(100882), t148750, uint32_t(1)); }); }); }))) {
continue;
}
Value r_68995 = Value(function(w11060, "r", 1, {sd_68987, key7_68984, Value(reinterpret_cast<uint64_t>(i_68992), 0)}, 2)); Value x_68996 = ({ const Value t148752 = K_68980; ({ const Value t148753[] = {Value(X_68993), z_68982}; invoke(t148752, NM(323), SITE(100883), t148753, uint32_t(2)); }); }); Value y_68997 = add(({ const Value t148754 = K_68980; ({ const Value t148755[] = {({ const Value t148756 = get(K_68980, NM(150), SITE(100884)); ({ const Value t148757[] = {Value((X_68993 + (num(G17_68983) / 2.0)))}; invoke(t148756, NM(42), SITE(100885), t148757, uint32_t(1)); }); }), z_68982}; invoke(t148754, NM(324), SITE(100886), t148755, uint32_t(2)); }); }), Value(2.0));
Value on13_68998 = ({ const Value t148758[] = {K_68980, i_68992->v}; call(G.flick_2169, undefined, t148758, uint32_t(2)); });
(void)({ const Value t148759 = K_68980; ({ const Value t148760[] = {glue({type_68981, on13_68998, TX(129), i_68992->v}), x_68996, y_68997, Value(m3_68986), listed({Value((-4.0)), Value(26.0), add(G17_68983, Value(5.0)), Value(2.5)}), Value(function(w11061, "", 2, {f3_68985, r_68995, Value(reinterpret_cast<uint64_t>(i_68992), 0), Value(X_68993), on13_68998}, 2)), Value(function(w11062, "", 1, {x_68996, y_68997, Value(m3_68986), ink2_68991, r_68995}, 2))}; invoke(t148759, NM(673), SITE(100887), t148760, uint32_t(7)); }); });
}
} }
return undefined;
}
// sternwheeler 70341
Value w11217(const Call& c) { Globals& G = *now_; (void)c;     Value K_69761 = c[0]; Value i_69762 = c[1]; Value T5_69763 = c[2]; 
Value o_69764 = ({ const Value t150648[] = {K_69761, i_69762, T5_69763, Value(2.6), Value(900.0)}; call(G.afloat2_2040, undefined, t150648, uint32_t(5)); });
if (!truthy(o_69764)) {
return undefined;
}
Value P15_69765 = ({ const Value t150649[] = {K_69761, get(o_69764, NM(562), SITE(102025)), made(SHAPE(1646), {get(o_69764, NM(145), SITE(102026)), Value(Jmax(1.0, (1.5 / num(get(o_69764, NM(265), SITE(102027))))))})}; call(G.kit3_2317, undefined, t150649, uint32_t(3)); }); Value W9_69766 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t150650 = P15_69765; ({ const Value t150651[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_69766}; invoke(t150650, NM(275), SITE(102028), t150651, uint32_t(2)); }); });
(void)({ const Value t150652 = P15_69765; ({ const Value t150653[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_69766}; invoke(t150652, NM(113), SITE(102029), t150653, uint32_t(5)); }); });
(void)({ const Value t150654 = P15_69765; ({ const Value t150655[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_69766}; invoke(t150654, NM(113), SITE(102030), t150655, uint32_t(5)); }); });
(void)({ const Value t150656 = P15_69765; ({ const Value t150657[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_69766}; invoke(t150656, NM(113), SITE(102031), t150657, uint32_t(5)); }); });
for (Walk t150658(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t150658.next();) { const Value t150659 = listOf(t150658.now()); Value a2_69768 = element(t150659, 0.0); Value b_69769 = element(t150659, 1.0); Value n3_69770 = element(t150659, 2.0);
(void)({ const Value t150660 = P15_69765; ({ const Value t150661[] = {a2_69768, b_69769, n3_69770, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_69762, NM(137), SITE(102032)), n3_69770), made(SHAPE(460), {Value(0.95)})}; invoke(t150660, NM(284), SITE(102033), t150661, uint32_t(10)); }); });
}
for (Walk t150662(listed({Value(4.1), Value(6.5)})); t150662.next();) { Value b_69771 = t150662.now();
(void)({ const Value t150663 = P15_69765; ({ const Value t150664[] = {({ Arr* t150665 = array(3); t150665->push(listed({listed({Value((-16.0)), b_69771}), listed({Value(14.0), b_69771})})); t150665->push(listed({listed({Value((-16.0)), add(b_69771, Value(0.9))}), listed({Value(14.0), add(b_69771, Value(0.9))})})); spread(t150665, ({ const Value t150666 = global(NM(175), SITE(102034)); ({ const Value t150667[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11218, "", 2, {b_69771}, 2))}; invoke(t150666, NM(131), SITE(102035), t150667, uint32_t(2)); }); })); Value{t150665}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t150663, NM(276), SITE(102036), t150664, uint32_t(3)); }); });
}
for (Walk t150668(listed({Value(1.0), Value(5.0)})); t150668.next();) { Value a2_69774 = t150668.now();
{
(void)({ const Value t150669 = P15_69765; ({ const Value t150670[] = {a2_69774, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150669, NM(285), SITE(102037), t150670, uint32_t(5)); }); });
(void)({ const Value t150671 = P15_69765; ({ const Value t150672[] = {listed({listed({Value((num(a2_69774) - 0.4)), Value(14.1)}), listed({Value((num(a2_69774) - 0.1)), Value(14.8)}), listed({add(a2_69774, Value(1.2)), Value(14.8)}), listed({add(a2_69774, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150671, NM(275), SITE(102038), t150672, uint32_t(2)); }); });
}
}
if (less(get(get(K_69761, NM(151), SITE(102039)), NM(134), SITE(102040)), Value(0.5), 0)) {
(void)({ const Value t150673 = P15_69765; ({ const Value t150674[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t150673, NM(290), SITE(102041), t150674, uint32_t(7)); }); });
}
double w_69767 = (num(get(K_69761, NM(154), SITE(102042))) * 1.3);
(void)({ const Value t150675 = P15_69765; ({ const Value t150676[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t150675, NM(262), SITE(102043), t150676, uint32_t(4)); }); });
(void)({ const Value t150677 = P15_69765; ({ const Value t150678[] = {({ const Value t150679 = global(NM(175), SITE(102044)); ({ const Value t150680[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11219, "", 2, {Value(w_69767)}, 2))}; invoke(t150679, NM(131), SITE(102045), t150680, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t150677, NM(276), SITE(102046), t150678, uint32_t(3)); }); });
{ double e_69777 = 0.0;
for (; (e_69777 < 9.0); (e_69777 = (e_69777 + 1.0))) {
(void)({ const Value t150682 = P15_69765; ({ const Value t150683[] = {Value(((-14.0) + (e_69777 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t150682, NM(287), SITE(102047), t150683, uint32_t(4)); }); });
} }
(void)({ const Value t150684[] = {K_69761, P15_69765, Value((-22.0)), Value(26.0)}; call(G.wake3_2041, undefined, t150684, uint32_t(4)); });
(void)({ const Value t150685[] = {K_69761, P15_69765, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_471, undefined, t150685, uint32_t(5)); });
(void)({ const double t150686 = 1.0; set(get(K_69761, NM(160), SITE(102048)), NM(30), Value(t150686), SITE(102049)); t150686; });
return undefined;
}
// rvbreak 72084
Value w11418(const Call& c) { Globals& G = *now_; (void)c;     Value K_70900 = c[0]; Value q2_70901 = c[1]; Value T5_70902 = c[2]; 
Value P15_70903 = f139(K_70900, T5_70902, undefined);
(void)({ const Value t153538 = T5_70902; ({ const Value t153539[] = {get(T5_70902, NM(7), SITE(103810)), get(T5_70902, NM(8), SITE(103811)), Value(5.4)}; invoke(t153538, NM(341), SITE(103812), t153539, uint32_t(3)); }); });
(void)({ const Value t153540 = P15_70903; ({ const Value t153541[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t153540, NM(275), SITE(103813), t153541, uint32_t(2)); }); });
(void)({ const Value t153542 = P15_70903; ({ const Value t153543[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t153544 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t153544, Jmod(std::fabs(num(get(q2_70901, NM(141), SITE(103814)))), 3.0)); }), Value(false)}; invoke(t153542, NM(275), SITE(103815), t153543, uint32_t(3)); }); });
(void)({ const Value t153545 = P15_70903; ({ const Value t153546[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_70901, NM(141), SITE(103816)), made(SHAPE(455), {Value(1.0)})}; invoke(t153545, NM(284), SITE(103817), t153546, uint32_t(10)); }); });
(void)({ const Value t153547 = P15_70903; ({ const Value t153548[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t153547, NM(275), SITE(103818), t153548, uint32_t(2)); }); });
for (Walk t153549(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t153549.next();) { Value a2_70904 = t153549.now();
{
(void)({ const Value t153550 = P15_70903; ({ const Value t153551[] = {a2_70904, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t153550, NM(262), SITE(103819), t153551, uint32_t(4)); }); });
(void)({ const Value t153552 = P15_70903; ({ const Value t153553[] = {a2_70904, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t153552, NM(262), SITE(103820), t153553, uint32_t(4)); }); });
}
}
(void)({ const Value t153554 = P15_70903; ({ const Value t153555[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t153554, NM(275), SITE(103821), t153555, uint32_t(2)); }); });
if (less(get(get(K_70900, NM(151), SITE(103822)), NM(134), SITE(103823)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t153556[] = {K_70900, q2_70901, Value((-3.6)), made(SHAPE(4), {TX(1197), Value(1.0)})}; call(G.one4_2343, undefined, t153556, uint32_t(4)); });
(void)({ const Value t153557[] = {K_70900, q2_70901, Value((-1.6)), made(SHAPE(1663), {TX(1197), Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one4_2343, undefined, t153557, uint32_t(5)); });
(void)({ const Value t153558 = K_70900; ({ const Value t153559[] = {TX(841), add(get(q2_70901, NM(78), SITE(103824)), Value(0.6)), Value((num(get(q2_70901, NM(139), SITE(103825))) - 0.5)), made(SHAPE(1767), {Value((-1.0)), Value(0.6), TX(54), Value((num(get(K_70900, NM(154), SITE(103826))) * 8.0))})}; invoke(t153558, NM(1087), SITE(103827), t153559, uint32_t(4)); }); });
return undefined;
}
// bakkie 74347
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value K_72102 = c[0]; Value q2_72103 = c[1]; Value T5_72104 = c[2]; 
(void)({ const Value t156107[] = {K_72102, q2_72103, made(SHAPE(1806), {TX(1617), get(q2_72103, NM(78), SITE(105248)), Value((less(({ const Value t156108 = T5_72104; ({ const Value t156109[] = {Value(1.0)}; invoke(t156108, NM(158), SITE(105249), t156109, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t156112 = listed({TX(694), TX(8118), TX(8119)}); element(t156112, double(i32((num(({ const Value t156110 = T5_72104; ({ const Value t156111[] = {Value(2.0)}; invoke(t156110, NM(158), SITE(105250), t156111, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t156115 = listed({TX(7500), TX(8120), TX(3717)}); element(t156115, double(i32((num(({ const Value t156113 = T5_72104; ({ const Value t156114[] = {Value(3.0)}; invoke(t156113, NM(158), SITE(105251), t156114, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2450, undefined, t156107, uint32_t(3)); });
(void)({ const Value t156116 = K_72102; ({ const Value t156117[] = {add(get(q2_72103, NM(78), SITE(105252)), Value(3.4)), get(q2_72103, NM(139), SITE(105253)), ({ Obj* t156118 = object(3); copyInto(t156118, ({ const Value t156119 = K_72102; ({ const Value t156120[] = {get(q2_72103, NM(141), SITE(105254))}; invoke(t156119, NM(379), SITE(105255), t156120, uint32_t(1)); }); })); t156118->put(NM(104), Value(2.0)); t156118->put(NM(105), TX(8121)); Value{t156118}; })}; invoke(t156116, NM(157), SITE(105256), t156117, uint32_t(3)); }); });
return undefined;
}
// onPavement 75854
Value w11802(const Call& c) { (void)c;     Value K_72872 = c[0]; 
Value Q6_72873 = ({ const Value t158540 = global(NM(51), SITE(106899)); ({ const Value t158541[] = {K_72872}; invoke(t158540, NM(1525), SITE(106900), t158541, uint32_t(1)); }); });
(void)({ const Value t158542 = Value(function(w11804, "", 3, {K_72872}, 2)); set(Q6_72873, NM(157), t158542, SITE(106901)); t158542; });
(void)({ const Value t158543 = Value(function(w11807, "", 4, {K_72872}, 2)); set(Q6_72873, NM(1087), t158543, SITE(106902)); t158543; });
if (truthy(get(K_72872, NM(673), SITE(106903)))) {
(void)({ const Value t158544 = Value(function(w11810, "", 7, {K_72872}, 2)); set(Q6_72873, NM(673), t158544, SITE(106904)); t158544; });
}
return Q6_72873;
}
// function 76145
Value w11843(const Call& c) { (void)c;   const Value K_72995 = c.fn->held_()[0]; const Value S37_72992 = c.fn->held_()[1]; const Value P15_72993 = c.fn->held_()[2]; const Value mat5_72994 = c.fn->held_()[3];   
(void)({ const Value t158857 = K_72995; ({ const Value t158858[] = {made(SHAPE(1647), {Value((num(get(S37_72992, NM(114), SITE(107073))) - 0.2)), get(S37_72992, NM(139), SITE(107074)), Value(double(i32(num(get(S37_72992, NM(141), SITE(107075)))) & i32(4095.0))), get(S37_72992, NM(158), SITE(107076))}), TX(1019), made(SHAPE(1311), {Value(4.0), Value(4.4)})}; invoke(t158857, NM(1485), SITE(107077), t158858, uint32_t(3)); }); });
(void)f2822(S37_72992, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t158859 = P15_72993; ({ const Value t158860[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t158861[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_72994, undefined, t158861, uint32_t(1)); })}; invoke(t158859, NM(275), SITE(107078), t158860, uint32_t(2)); }); });
(void)({ const Value t158862 = P15_72993; ({ const Value t158863[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t158864 = K_72995; ({ const Value t158865[] = {({ const Value t158866 = K_72995; ({ const Value t158867[] = {get(get(K_72995, NM(192), SITE(107079)), NM(303), SITE(107080)), get(get(K_72995, NM(192), SITE(107081)), NM(13), SITE(107082)), Value(0.4)}; invoke(t158866, NM(264), SITE(107083), t158867, uint32_t(3)); }); })}; invoke(t158864, NM(263), SITE(107084), t158865, uint32_t(1)); }); }), Value(false)}; invoke(t158862, NM(113), SITE(107085), t158863, uint32_t(6)); }); });
(void)({ const Value t158868 = K_72995; ({ const Value t158869[] = {add(get(S37_72992, NM(114), SITE(107086)), Value(3.0)), Value((num(get(S37_72992, NM(139), SITE(107087))) - 0.4)), ({ Obj* t158870 = object(5); copyInto(t158870, ({ const Value t158871 = K_72995; ({ const Value t158872[] = {Value(double(i32(num(get(S37_72992, NM(141), SITE(107088)))) & i32(1023.0)))}; invoke(t158871, NM(379), SITE(107089), t158872, uint32_t(1)); }); })); t158870->put(NM(58), TX(1266)); t158870->put(NM(145), Value((-1.0))); t158870->put(NM(104), Value(2.0)); t158870->put(NM(105), TX(2056)); Value{t158870}; })}; invoke(t158868, NM(157), SITE(107090), t158869, uint32_t(3)); }); });
return undefined;
}
// function 76271
Value w11861(const Call& c) { (void)c;   const Value S37_73050 = c.fn->held_()[0];   
(void)f2822(S37_73050, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f2822(S37_73050, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t159080 = S37_73050; ({ const Value t159081[] = {Value(2.4), made(SHAPE(1828), {Value(0.1), TX(951), Value((-1.0))})}; invoke(t159080, NM(157), SITE(107206), t159081, uint32_t(2)); }); });
return undefined;
}
// oranges 76296
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73061 = c[0]; 
const Value t159106 = S37_73061; needObject(t159106); Value P15_73062 = get(t159106, NM(794), SITE(107217)); Value mat5_73063 = get(t159106, NM(270), SITE(107218));
(void)({ const Value t159107 = P15_73062; ({ const Value t159108[] = {Value((-1.7)), Value(0.55), Value(3.2), Value(0.4), ({ const Value t159109[] = {listed({Value(112.0), Value(142.0), Value(120.0)})}; call(mat5_73063, undefined, t159109, uint32_t(1)); })}; invoke(t159107, NM(113), SITE(107219), t159108, uint32_t(5)); }); });
for (Walk t159110(listed({Value((-1.1)), Value(0.9)})); t159110.next();) { Value a2_73064 = t159110.now();
{
(void)({ const Value t159111 = P15_73062; ({ const Value t159112[] = {a2_73064, Value(0.36), Value(0.36), get(S37_73061, NM(269), SITE(107220)), Value(false)}; invoke(t159111, NM(262), SITE(107221), t159112, uint32_t(5)); }); });
(void)({ const Value t159113 = P15_73062; ({ const Value t159114[] = {a2_73064, Value(0.36), Value(0.28), ({ const Value t159115[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(mat5_73063, undefined, t159115, uint32_t(1)); }), Value(false)}; invoke(t159113, NM(262), SITE(107222), t159114, uint32_t(5)); }); });
}
}
(void)({ const Value t159116 = P15_73062; ({ const Value t159117[] = {listed({listed({listed({Value(1.5), Value(0.8)}), listed({Value(2.3), Value(0.95)})})}), get(S37_73061, NM(785), SITE(107223)), get(S37_73061, NM(679), SITE(107224))}; invoke(t159116, NM(276), SITE(107225), t159117, uint32_t(3)); }); });
(void)({ const Value t159118 = S37_73061; ({ const Value t159119[] = {Value(function(w11865, "", 0, {S37_73061}, 2))}; invoke(t159118, NM(585), SITE(107226), t159119, uint32_t(1)); }); });
(void)({ const Value t159120[] = {S37_73061, listed({Value((-0.6))})}; call(G.buyers_2492, undefined, t159120, uint32_t(2)); });
(void)({ const Value t159121[] = {S37_73061, Value(0.0), ({ const Value t159122 = S37_73061; ({ const Value t159123[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159122, NM(1063), SITE(107227), t159123, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t159121, uint32_t(4)); });
(void)({ const Value t159124 = S37_73061; ({ const Value t159125[] = {Value(0.0), Value(2.0)}; invoke(t159124, NM(1584), SITE(107228), t159125, uint32_t(2)); }); });
return undefined;
}
// sunSide2 76623
Value w11904(const Call& c) { (void)c;     Value K_73216 = c[0]; 
return Value(((std::sin(({ Value t159526 = get(get(get(K_73216, NM(347), SITE(107486)), NM(292), SITE(107487)), NM(353), SITE(107488)); (num(t159526) - (num(({ const Value t159524 = get(K_73216, NM(150), SITE(107489)); ({ const Value t159525[] = {get(K_73216, NM(78), SITE(107490))}; invoke(t159524, NM(438), SITE(107491), t159525, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// SHORE 76624
Value w11905(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73217 = c[0]; Value X_73218 = c[1]; 
return Value(({ double t159529 = (104.0 + (7.0 * num(({ const Value t159527[] = {sd_73217, Value(620.0), Value((num(X_73218) / 900.0))}; call(G.noise_261, undefined, t159527, uint32_t(3)); })))); (t159529 + (2.5 * num(({ const Value t159528[] = {sd_73217, Value(621.0), Value((num(X_73218) / 170.0))}; call(G.noise_261, undefined, t159528, uint32_t(3)); })))); }));
}
// mat5 79059
Value f12073(Value q2_74499, Value K_74486, Value T5_74489) { 
return ({ const Value t163049 = K_74486; ({ const Value t163050[] = {({ const Value t163051 = T5_74489; ({ const Value t163052[] = {q2_74499}; invoke(t163051, NM(794), SITE(109761), t163052, uint32_t(1)); }); })}; invoke(t163049, NM(263), SITE(109762), t163050, uint32_t(1)); }); });
}
// P0 79162
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74511 = c[0]; Value T5_74512 = c[1]; Value t163053 = c[2]; if (t163053.undef()) t163053 = Value(1.0); Value dir_74513 = t163053; Value t163054 = c[3]; if (t163054.undef()) t163054 = Value(1.0); Value up6_74514 = t163054; 
(void)({ const double t163055 = 0.9; set(get(K_74511, NM(160), SITE(109763)), NM(183), Value(t163055), SITE(109764)); t163055; });
return ({ const Value t163056[] = {K_74511, get(T5_74512, NM(114), SITE(109765)), add(get(T5_74512, NM(8), SITE(109766)), up6_74514), get(T5_74512, NM(265), SITE(109767)), get(T5_74512, NM(49), SITE(109768)), dir_74513}; call(G.pen5_2513, undefined, t163056, uint32_t(6)); });
}
// cones 79212
Value w12087(const Call& c) { (void)c;     Value sd_74548 = c[0]; Value X_74549 = c[1]; 
double i_74550 = std::floor((num(X_74549) / 19000.0));
return ({ const Value t163112 = listed({Value((i_74550 - 1.0)), Value(i_74550), Value((i_74550 + 1.0))}); ({ const Value t163113[] = {Value(function(w12088, "", 1, {sd_74548}, 2))}; invoke(t163112, NM(16), SITE(109793), t163113, uint32_t(1)); }); });
}
// ring7 80371
Value f12150(double k_75052, Value c2_75027, Value sd_75036, Value i_75025, double zn_75034, double zf_75033, Value K_75024, Value X_75032, Value H6_75035) { Globals& G = *now_; 
(void)({ const Value t164626 = c2_75027; invoke(t164626, NM(180), SITE(110663), nullptr, uint32_t(0)); });
{ double e_75053 = 0.0;
for (; (e_75053 <= 48.0); (e_75053 = (e_75053 + 1.0))) {
{
double g2_75054 = ({ double t164628 = (e_75053 / 48.0); (t164628 * G.TAU41_2584); }); double q2_75055 = (k_75052 * (1.0 + (0.1 * num(({ const Value t164629[] = {sd_75036, Value(double(i32(num(get(i_75025, NM(78), SITE(110664)))) | i32(0.0))), Value((((std::cos(g2_75054) * 1.7) + 9.0) + std::sin(g2_75054)))}; call(G.noise_261, undefined, t164629, uint32_t(3)); }))))); const Value t164632 = listOf(f12149(((std::cos(g2_75054) * 58.0) * q2_75055), ({ const Value t164630[] = {Value(zn_75034), Value(zf_75033), ({ const Value t164631[] = {Value((0.5 + ((0.5 * std::sin(g2_75054)) * q2_75055))), Value((-0.04)), Value(1.06)}; call(G.clamp4_256, undefined, t164631, uint32_t(3)); })}; call(G.mix3_257, undefined, t164630, uint32_t(3)); }), K_75024, X_75032, H6_75035)); Value x_75056 = element(t164632, 0.0); Value y_75057 = element(t164632, 1.0);
(void)({ const Value t164633 = c2_75027; const Value t164634 = element(t164633, (truthy(e_75053) ? TX(116) : TX(117))); ({ const Value t164635[] = {x_75056, y_75057}; call(t164634, t164633, t164635, uint32_t(2)); }); });
}
} }
(void)({ const Value t164636 = c2_75027; invoke(t164636, NM(185), SITE(110665), nullptr, uint32_t(0)); });
return undefined;
}
// function 80793
Value w12181(const Call& c) { (void)c;      
return null;
}
// bootdancers 82371
Value w12312(const Call& c) { Globals& G = *now_; (void)c;     Value K_76228 = c[0]; Value q2_76229 = c[1]; Value T5_76230 = c[2]; 
double w_76231 = (num(get(K_76228, NM(154), SITE(112690))) * 5.0);
{ double j_76232 = 0.0;
for (; (j_76232 < 5.0); (j_76232 = (j_76232 + 1.0))) {
{
Value X_76233 = ({ Value t167967 = get(q2_76229, NM(78), SITE(112691)); add(t167967, Value(((j_76232 - 2.0) * 1.3))); }); double up6_76234 = (Jmax(0.0, std::sin((w_76231 + ((truthy(double(i32(j_76232) & i32(1.0))) ? M_PI : 0.0) * 0.0)))) * 0.12); const Value t167969 = listOf(({ const Value t167968[] = {K_76228, X_76233, get(q2_76229, NM(139), SITE(112692))}; call(G.foot4_2560, undefined, t167968, uint32_t(3)); })); Value x_76235 = element(t167969, 0.0); Value y_76236 = element(t167969, 1.0); Value m3_76237 = element(t167969, 2.0); const Value t167970 = K_76228; needObject(t167970); Value c2_76238 = get(t167970, NM(160), SITE(112693));
(void)({ const Value t167971 = c2_76238; invoke(t167971, NM(35), SITE(112694), nullptr, uint32_t(0)); });
(void)({ const Value t167972 = c2_76238; ({ const Value t167973[] = {Value(0.0), Value(((-up6_76234) * num(m3_76237)))}; invoke(t167972, NM(201), SITE(112695), t167973, uint32_t(2)); }); });
(void)({ const Value t167974 = K_76228; ({ const Value t167975[] = {X_76233, get(q2_76229, NM(139), SITE(112696)), ({ Obj* t167976 = object(4); copyInto(t167976, ({ const Value t167977 = K_76228; ({ const Value t167978[] = {({ Value t167979 = get(q2_76229, NM(141), SITE(112697)); add(t167979, Value(j_76232)); })}; invoke(t167977, NM(379), SITE(112698), t167978, uint32_t(1)); }); })); t167976->put(NM(92), ({ Value t167980 = listed({TX(8260), TX(8261)}); element(t167980, double(i32(num(get(q2_76229, NM(141), SITE(112699)))) & i32(1.0))); })); t167976->put(NM(144), ((std::sin((w_76231 * 0.5)) > 0.0) ? TX(951) : TX(1291))); t167976->put(NM(145), Value(((std::sin((w_76231 * 0.125)) > 0.0) ? 1.0 : (-1.0)))); Value{t167976}; })}; invoke(t167974, NM(157), SITE(112700), t167975, uint32_t(3)); }); });
Value P15_76239 = ({ const Value t167981[] = {K_76228, x_76235, y_76236, m3_76237, get(T5_76230, NM(269), SITE(112701))}; call(G.pen5_2513, undefined, t167981, uint32_t(5)); });
(void)({ const Value t167982 = P15_76239; ({ const Value t167983[] = {Value((-0.17)), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167984 = T5_76230; ({ const Value t167985[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167984, NM(182), SITE(112702), t167985, uint32_t(1)); }); })}; invoke(t167982, NM(113), SITE(112703), t167983, uint32_t(5)); }); });
(void)({ const Value t167986 = P15_76239; ({ const Value t167987[] = {Value(0.04), Value(0.0), Value(0.14), Value(0.4), ({ const Value t167988 = T5_76230; ({ const Value t167989[] = {listed({Value(54.0), Value(56.0), Value(60.0)})}; invoke(t167988, NM(182), SITE(112704), t167989, uint32_t(1)); }); })}; invoke(t167986, NM(113), SITE(112705), t167987, uint32_t(5)); }); });
(void)({ const Value t167990 = c2_76238; invoke(t167990, NM(40), SITE(112706), nullptr, uint32_t(0)); });
}
} }
{ double j_76240 = 0.0;
for (; (j_76240 < 4.0); (j_76240 = (j_76240 + 1.0))) {
(void)({ const Value t167992 = K_76228; ({ const Value t167993[] = {({ Value t167995 = get(q2_76229, NM(78), SITE(112707)); add(t167995, Value(({ double t167994 = (truthy(double(i32(j_76240) & i32(1.0))) ? 1.0 : (-1.0)); (t167994 * (4.4 + (j_76240 * 0.5))); }))); }), get(q2_76229, NM(139), SITE(112708)), ({ Obj* t167996 = object(3); copyInto(t167996, ({ const Value t167997 = K_76228; ({ const Value t167998[] = {({ Value t167999 = add(get(q2_76229, NM(141), SITE(112709)), Value(9.0)); add(t167999, Value(j_76240)); })}; invoke(t167997, NM(379), SITE(112710), t167998, uint32_t(1)); }); })); t167996->put(NM(145), Value((truthy(double(i32(j_76240) & i32(1.0))) ? (-1.0) : 1.0))); t167996->put(NM(58), ((j_76240 == 2.0) ? TX(950) : ({ 0.0; undefined; }))); Value{t167996}; })}; invoke(t167992, NM(157), SITE(112711), t167993, uint32_t(3)); }); });
} }
return undefined;
}
// harvest 82461
Value w12341(const Call& c) { Globals& G = *now_; (void)c;     Value e_76366 = c[0]; 
return ({ const Value t168143 = ({ const Value t168141[] = {e_76366}; call(G.dryDay2_2666, undefined, t168141, uint32_t(1)); }); !truthy(t168143) ? t168143 : Value((({ Value t168142 = get(e_76366, NM(359), SITE(112740)); equal(t168142, ({ 0.0; undefined; })); }) || (less(get(e_76366, NM(359), SITE(112741)), Value(22.0), 1) && less(get(e_76366, NM(359), SITE(112742)), Value(105.0), 0)))); });
}
// fronts10 84035
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value K_76568 = c[0]; Value look7_76569 = c[1]; 
Value sd_76570 = get(get(K_76568, NM(150), SITE(113045)), NM(137), SITE(113046));
if (equal(look7_76569, TX(8281))) {
{
(void)({ const Value t168643[] = {K_76568, Value(60.0), Value(4.4), Value(function(w12435, "", 3, {K_76568, sd_76570}, 2))}; call(G.each2_2706, undefined, t168643, uint32_t(4)); });
}
} else {
(void)({ const Value t168644[] = {K_76568, Value(60.0), Value(5.2), Value(function(w12436, "", 3, {K_76568, sd_76570}, 2))}; call(G.each2_2706, undefined, t168644, uint32_t(4)); });
}
(void)f2929(K_76568);
return undefined;
}
// night5 84199
Value w12456(const Call& c) { (void)c;     Value e_76677 = c[0]; 
return Value(less(get(e_76677, NM(224), SITE(113199)), Value(0.75), 1));
}
// blimp 86154
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_77359 = c[0]; Value i_77360 = c[1]; Value T5_77361 = c[2]; 
const Value t170646 = K_77359; needObject(t170646); Value c2_77362 = get(t170646, NM(160), SITE(114139)); Value css12_77363 = get(t170646, NM(263), SITE(114140)); Value L3_77364 = get(t170646, NM(192), SITE(114141)); Value time_77365 = get(t170646, NM(154), SITE(114142)); Value z_77366 = get(i_77360, NM(139), SITE(114143)); const Value t170650 = listOf(({ const Value t170647[] = {add(time_77365, Value((num(({ const Value t170648 = T5_77361; ({ const Value t170649[] = {Value(2.0)}; invoke(t170648, NM(158), SITE(114144), t170649, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2311, undefined, t170647, uint32_t(4)); })); Value u_77367 = element(t170650, 0.0); Value off3_77368 = element(t170650, 1.0); Value h4_77369 = element(t170650, 2.0); double dir_77370 = (less(h4_77369, Value(0.0), 0) ? (-1.0) : 1.0); double m3_77371 = ({ Value t170652 = get(K_77359, NM(202), SITE(114145)); (num(t170652) / num(({ Value t170651 = add(z_77366, off3_77368); add(t170651, get(K_77359, NM(314), SITE(114146))); }))); }); Value x_77372 = ({ const Value t170653 = K_77359; ({ const Value t170654[] = {add(get(i_77360, NM(78), SITE(114147)), u_77367), add(z_77366, off3_77368)}; invoke(t170653, NM(323), SITE(114148), t170654, uint32_t(2)); }); }); double calm2_77373 = (1.0 - num(({ const Value t170655[] = {get(get(K_77359, NM(151), SITE(114149)), NM(345), SITE(114150)), Value(13.0), Value(15.0)}; call(G.ease_259, undefined, t170655, uint32_t(3)); }))); double y_77374 = ({ Value t170661 = add(get(get(K_77359, NM(113), SITE(114151)), NM(8), SITE(114152)), Value(104.0)); Jmax(num(t170661), ({ Value t170660 = ({ const Value t170656 = K_77359; ({ const Value t170657[] = {add(({ const Value t170658 = get(K_77359, NM(150), SITE(114153)); ({ const Value t170659[] = {get(i_77360, NM(78), SITE(114154))}; invoke(t170658, NM(42), SITE(114155), t170659, uint32_t(1)); }); }), Value(10.0)), z_77366}; invoke(t170656, NM(324), SITE(114156), t170657, uint32_t(2)); }); }); (num(t170660) - ((0.062 * num(z_77366)) * m3_77371)); })); }); Value P15_77375 = ({ const Value t170662[] = {K_77359, Value(0.0), Value(0.0), Value(Jmax((m3_77371 * 1.5), 1.0)), get(T5_77361, NM(49), SITE(114157)), Value(dir_77370)}; call(G.pen5_2513, undefined, t170662, uint32_t(6)); });
if (((less(x_77372, Value(({ Value t170663 = get(get(K_77359, NM(113), SITE(114158)), NM(7), SITE(114159)); (num(t170663) - (40.0 * num(get(P15_77375, NM(265), SITE(114160))))); })), 0) || less(x_77372, ({ Value t170664 = get(K_77359, NM(327), SITE(114161)); add(t170664, Value((40.0 * num(get(P15_77375, NM(265), SITE(114162)))))); }), 1)) || (calm2_77373 < 0.02))) {
return undefined;
}
(void)({ const Value t170665 = c2_77362; invoke(t170665, NM(35), SITE(114163), nullptr, uint32_t(0)); });
(void)({ const Value t170666 = c2_77362; ({ const Value t170667[] = {x_77372, Value((y_77374 + (2.0 * std::sin((num(time_77365) * 0.3)))))}; invoke(t170666, NM(201), SITE(114164), t170667, uint32_t(2)); }); });
(void)({ const Value t170668 = c2_77362; ({ const Value t170669[] = {Value(Jmax(0.3, std::fabs(num(h4_77369)))), Value(1.0)}; invoke(t170668, NM(176), SITE(114165), t170669, uint32_t(2)); }); });
(void)({ const double t170670 = calm2_77373; set(c2_77362, NM(30), Value(t170670), SITE(114166)); t170670; });
(void)({ const double t170671 = 0.9; set(c2_77362, NM(183), Value(t170671), SITE(114167)); t170671; });
for (Walk t170672(listed({Value((-1.0)), Value(1.0)})); t170672.next();) { Value d_77377 = t170672.now();
(void)({ const Value t170673 = P15_77375; ({ const Value t170674[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_77377)))}), listed({Value((-27.0)), Value((10.6 * num(d_77377)))}), listed({Value((-33.0)), Value((10.6 * num(d_77377)))}), listed({Value((-30.5)), Value((2.0 * num(d_77377)))}), listed({Value((-22.0)), Value((2.0 * num(d_77377)))})}), ({ const Value t170675 = T5_77361; ({ const Value t170676[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t170675, NM(270), SITE(114168), t170676, uint32_t(1)); }); })}; invoke(t170673, NM(275), SITE(114169), t170674, uint32_t(2)); }); });
}
(void)({ const Value t170677 = c2_77362; invoke(t170677, NM(180), SITE(114170), nullptr, uint32_t(0)); });
(void)({ const Value t170678 = c2_77362; ({ const Value t170679[] = {({ const Value t170680 = P15_77375; ({ const Value t170681[] = {Value(0.0)}; invoke(t170680, NM(114), SITE(114171), t170681, uint32_t(1)); }); }), ({ const Value t170682 = P15_77375; ({ const Value t170683[] = {Value(0.0)}; invoke(t170682, NM(271), SITE(114172), t170683, uint32_t(1)); }); }), Value((30.0 * num(get(P15_77375, NM(265), SITE(114173))))), Value((8.4 * num(get(P15_77375, NM(265), SITE(114174))))), Value(0.0), Value(0.0), Value(G.TAU43_2746)}; invoke(t170678, NM(181), SITE(114175), t170679, uint32_t(7)); }); });
Value g_77376 = ({ const Value t170684 = c2_77362; ({ const Value t170685[] = {Value(0.0), ({ const Value t170686 = P15_77375; ({ const Value t170687[] = {Value(8.0)}; invoke(t170686, NM(271), SITE(114176), t170687, uint32_t(1)); }); }), Value(0.0), ({ const Value t170688 = P15_77375; ({ const Value t170689[] = {Value((-8.0))}; invoke(t170688, NM(271), SITE(114177), t170689, uint32_t(1)); }); })}; invoke(t170684, NM(295), SITE(114178), t170685, uint32_t(4)); }); });
(void)({ const Value t170690 = g_77376; ({ const Value t170691[] = {Value(0.0), ({ const Value t170692 = T5_77361; ({ const Value t170693[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t170692, NM(270), SITE(114179), t170693, uint32_t(1)); }); })}; invoke(t170690, NM(45), SITE(114180), t170691, uint32_t(2)); }); });
(void)({ const Value t170694 = g_77376; ({ const Value t170695[] = {Value(1.0), ({ const Value t170696[] = {({ const Value t170697 = K_77359; ({ const Value t170698[] = {({ const Value t170699 = L3_77364; ({ const Value t170700[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t170699, NM(297), SITE(114181), t170700, uint32_t(1)); }); }), get(L3_77364, NM(79), SITE(114182)), Value(0.25)}; invoke(t170697, NM(264), SITE(114183), t170698, uint32_t(3)); }); })}; call(css12_77363, undefined, t170696, uint32_t(1)); })}; invoke(t170694, NM(45), SITE(114184), t170695, uint32_t(2)); }); });
(void)({ const Value t170701 = g_77376; set(c2_77362, NM(27), t170701, SITE(114185)); t170701; });
(void)({ const Value t170702 = c2_77362; invoke(t170702, NM(182), SITE(114186), nullptr, uint32_t(0)); });
(void)({ const Value t170703 = get(P15_77375, NM(269), SITE(114187)); set(c2_77362, NM(179), t170703, SITE(114188)); t170703; });
(void)({ const Value t170704 = c2_77362; invoke(t170704, NM(184), SITE(114189), nullptr, uint32_t(0)); });
(void)({ const Value t170705 = P15_77375; ({ const Value t170706[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t170707 = T5_77361; ({ const Value t170708[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t170707, NM(270), SITE(114190), t170708, uint32_t(1)); }); })}; invoke(t170705, NM(113), SITE(114191), t170706, uint32_t(5)); }); });
(void)({ const Value t170709 = P15_77375; ({ const Value t170710[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t170711[] = {get(K_77359, NM(49), SITE(114192)), Value(0.25)}; call(css12_77363, undefined, t170711, uint32_t(2)); }), Value(0.7)}; invoke(t170709, NM(276), SITE(114193), t170710, uint32_t(3)); }); });
if (less(get(L3_77364, NM(224), SITE(114194)), Value(0.1), 1)) {
(void)({ const Value t170712[] = {K_77359, P15_77375, ({ Value t170714 = listed({TX(8427), TX(8428), TX(8429)}); element(t170714, Jmod(std::floor(num(({ double t170713 = (num(time_77365) / 6.0); add(Value(t170713), get(i_77360, NM(137), SITE(114195))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_2508, NM(1042), SITE(114196))}; call(G.neonText2_2516, undefined, t170712, uint32_t(7)); });
}
(void)({ const Value t170715[] = {K_77359, P15_77375, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_2569, undefined, t170715, uint32_t(4)); });
(void)({ const Value t170716 = c2_77362; invoke(t170716, NM(40), SITE(114197), nullptr, uint32_t(0)); });
return undefined;
}
// slough 87577
Value w12725(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78237 = c[0]; Value X_78238 = c[1]; 
Value q2_78239 = ({ const Value t173200[] = {sd_78237, Value(std::floor((num(X_78238) / G.POOL2_2845)))}; call(G.pool3_2846, undefined, t173200, uint32_t(2)); });
return Value((truthy(q2_78239) ? Jmax(0.0, (1.0 - (({ double t173201 = std::fabs((num(X_78238) - num(element(q2_78239, 0.0)))); (t173201 / num(element(q2_78239, 1.0))); }) / 0.9))) : 0.0));
}
// function 88316
Value w12752(const Call& c) { (void)c;     Value __78421 = c[0]; Value e_78422 = c[1]; 
return listed({listed({Value(((-20.8) + (num(e_78422) * 1.6))), Value(4.0)}), listed({Value(((-19.0) + (num(e_78422) * 1.46))), Value(5.7)})});
}
// species 90185
Value w12937(const Call& c) { (void)c;     Value r_79520 = c[0]; 
return (less(r_79520, Value(0.34), 0) ? listed({TX(8547), Value(6.0), Value(13.0)}) : (less(r_79520, Value(0.6), 0) ? listed({TX(2134), Value(4.0), Value(9.0)}) : (less(r_79520, Value(0.84), 0) ? listed({TX(8580), Value(1.4), Value(2.4)}) : listed({TX(2170), Value(2.0), Value(4.0)}))));
}
// painter 92318
Value w13146(const Call& c) { (void)c;     Value E2_80376 = c[0]; 
if ((less(get(E2_80376, NM(1067), SITE(118777)), Value(0.35), 0) || !truthy(get(E2_80376, NM(293), SITE(118778))))) {
return undefined;
}
(void)({ const Value t178721 = E2_80376; ({ const Value t178722[] = {TX(8670), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t178721, NM(477), SITE(118779), t178722, uint32_t(5)); }); });
(void)({ const Value t178723 = E2_80376; ({ const Value t178724[] = {Value(1.0), Value((-0.95)), made(SHAPE(1911), {TX(1253), Value(1.0), Value(2.0), TX(8671), Value(0.0)})}; invoke(t178723, NM(696), SITE(118780), t178724, uint32_t(3)); }); });
if (less(({ const Value t178725 = E2_80376; ({ const Value t178726[] = {Value(4.0)}; invoke(t178725, NM(158), SITE(118781), t178726, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t178727 = E2_80376; ({ const Value t178728[] = {Value(2.0), Value((-2.0)), made(SHAPE(4), {TX(1086), Value(1.0)})}; invoke(t178727, NM(696), SITE(118782), t178728, uint32_t(3)); }); });
}
return undefined;
}
// crates 92364
Value w13152(const Call& c) { (void)c;     Value E2_80397 = c[0]; 
(void)({ const Value t178786 = E2_80397; ({ const Value t178787[] = {TX(2213), Value(0.0), Value(0.0), Value(3.4), Value(1.5), Value(double(i32(num(get(E2_80397, NM(141), SITE(118829)))) & i32(3.0)))}; invoke(t178786, NM(477), SITE(118830), t178787, uint32_t(6)); }); });
if (less(get(E2_80397, NM(1067), SITE(118831)), Value(0.3), 1)) {
(void)({ const Value t178788 = E2_80397; ({ const Value t178789[] = {Value(1.0), Value(1.9), made(SHAPE(1915), {TX(1252), TX(1261), Value((-1.0)), TX(6685), Value(0.0)})}; invoke(t178788, NM(696), SITE(118832), t178789, uint32_t(3)); }); });
}
return undefined;
}
// iceworks 95634
Value w13318(const Call& c) { Globals& G = *now_; (void)c;     Value K_80985 = c[0]; Value i_80986 = c[1]; Value T5_80987 = c[2]; 
Value P15_80988 = ({ const Value t180025[] = {K_80985, i_80986, T5_80987}; call(G.begin2_3176, undefined, t180025, uint32_t(3)); }); Value mat5_80989 = ({ const Value t180026[] = {K_80985, T5_80987}; call(G.matOf_3193, undefined, t180026, uint32_t(2)); }); const Value t180027 = K_80985; needObject(t180027); Value L3_80990 = get(t180027, NM(192), SITE(119606)); Value c2_80991 = get(t180027, NM(160), SITE(119607)); Value time_80992 = get(t180027, NM(154), SITE(119608));
{ double e_80993 = 0.0;
for (; (e_80993 < 4.0); (e_80993 = (e_80993 + 1.0))) {
{
double x_80994 = ((-26.0) + (e_80993 * 9.0)); double R5_80995 = 3.8;
(void)({ const Value t180029 = P15_80988; ({ const Value t180030[] = {Value(x_80994), Value(5.2), Value(R5_80995), ({ const Value t180031[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_80989, undefined, t180031, uint32_t(1)); }), Value(true)}; invoke(t180029, NM(262), SITE(119609), t180030, uint32_t(5)); }); });
(void)({ const Value t180032 = P15_80988; ({ const Value t180033[] = {listed({listed({listed({Value((x_80994 - 3.0)), Value(0.0)}), listed({Value((x_80994 - 2.0)), Value(2.4)})}), listed({listed({Value((x_80994 + 3.0)), Value(0.0)}), listed({Value((x_80994 + 2.0)), Value(2.4)})}), listed({listed({Value((x_80994 - R5_80995)), Value(5.2)}), listed({Value((x_80994 + R5_80995)), Value(5.2)})})}), null, Value(1.0)}; invoke(t180032, NM(276), SITE(119610), t180033, uint32_t(3)); }); });
}
} }
(void)({ const Value t180034 = P15_80988; ({ const Value t180035[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t180036[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_80989, undefined, t180036, uint32_t(1)); })}; invoke(t180034, NM(113), SITE(119611), t180035, uint32_t(5)); }); });
(void)({ const Value t180037 = P15_80988; ({ const Value t180038[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t180039 = K_80985; ({ const Value t180040[] = {({ const Value t180041 = K_80985; ({ const Value t180042[] = {({ const Value t180043 = mat5_80989; ({ const Value t180044[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t180043, NM(1664), SITE(119612), t180044, uint32_t(1)); }); }), G.WARM20_2962, Value((0.8 * num(get(L3_80990, NM(224), SITE(119613)))))}; invoke(t180041, NM(264), SITE(119614), t180042, uint32_t(3)); }); })}; invoke(t180039, NM(263), SITE(119615), t180040, uint32_t(1)); }); })}; invoke(t180037, NM(113), SITE(119616), t180038, uint32_t(5)); }); });
(void)({ const Value t180045 = P15_80988; ({ const Value t180046[] = {f3501(P15_80988, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t180045, NM(276), SITE(119617), t180046, uint32_t(3)); }); });
(void)({ const Value t180047 = P15_80988; ({ const Value t180048[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t180049[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_80989, undefined, t180049, uint32_t(1)); }), Value(1.8)}; invoke(t180047, NM(276), SITE(119618), t180048, uint32_t(3)); }); });
(void)({ const Value t180050 = P15_80988; ({ const Value t180051[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t180052[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_80989, undefined, t180052, uint32_t(1)); })}; invoke(t180050, NM(513), SITE(119619), t180051, uint32_t(2)); }); });
{ double e_80996 = 0.0;
for (; (e_80996 < 6.0); (e_80996 = (e_80996 + 1.0))) {
{
double u_80997 = Jmod(({ double t180054 = (num(time_80992) * 0.12); (t180054 + (e_80996 / 6.0)); }), 1.0);
(void)({ const Value t180055 = P15_80988; ({ const Value t180056[] = {({ const Value t180057[] = {Value((-40.0)), Value(12.0), Value(u_80997)}; call(G.mix3_257, undefined, t180057, uint32_t(3)); }), ({ const Value t180058[] = {Value(3.4), Value(8.8), Value(u_80997)}; call(G.mix3_257, undefined, t180058, uint32_t(3)); }), Value(0.5), ({ const Value t180059[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_80989, undefined, t180059, uint32_t(1)); }), Value(false)}; invoke(t180055, NM(262), SITE(119620), t180056, uint32_t(5)); }); });
}
} }
(void)({ const Value t180060[] = {K_80985, P15_80988, Value(32.0), Value(25.6)}; call(G.blinker_3194, undefined, t180060, uint32_t(4)); });
if (less(get(L3_80990, NM(224), SITE(119621)), Value(0.02), 1)) {
for (Walk t180061(listed({Value((-10.0)), Value(20.0)})); t180061.next();) { Value x_80998 = t180061.now();
(void)({ const Value t180062[] = {K_80985, ({ const Value t180063 = P15_80988; ({ const Value t180064[] = {x_80998}; invoke(t180063, NM(114), SITE(119622), t180064, uint32_t(1)); }); }), ({ const Value t180065 = P15_80988; ({ const Value t180066[] = {Value(6.0)}; invoke(t180065, NM(271), SITE(119623), t180066, uint32_t(1)); }); }), Value((18.0 * num(get(P15_80988, NM(265), SITE(119624))))), G.COOL2_2963, Value((0.3 * num(get(L3_80990, NM(224), SITE(119625)))))}; call(G.glow3_2514, undefined, t180062, uint32_t(6)); });
}
}
(void)({ const double t180067 = 1.0; set(c2_80991, NM(30), Value(t180067), SITE(119626)); t180067; });
return undefined;
}
// q2 98669
double f13570(double z_82435) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t183365[] = {Value(z_82435)}; call(G.clamp4_256, undefined, t183365, uint32_t(1)); }))));
}
// function 100979
Value w13649(const Call& c) { (void)c;     Value __82877 = c[0]; Value e_82878 = c[1]; 
return listed({listed({Value(((-108.0) + (num(e_82878) * 18.0))), Value(70.0)}), listed({Value(((-88.0) + (num(e_82878) * 14.6))), Value(0.0)})});
}
// solid2 101685
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value K_83395 = c[0]; Value X_83396 = c[1]; 
Value w_83397 = get(K_83395, NM(150), SITE(122702)); Value R5_83398 = get(({ const Value t185863 = w_83397; ({ const Value t185864[] = {X_83396}; invoke(t185863, NM(54), SITE(122703), t185864, uint32_t(1)); }); }), NM(404), SITE(122704)); Value r_83399 = element(get(get(w_83397, NM(79), SITE(122705)), NM(419), SITE(122706)), R5_83398);
if (truthy(({ const Value t185866 = ({ const bool t185865 = !truthy(r_83399); t185865 ? Value(t185865) : get(r_83399, NM(441), SITE(122707)); }); truthy(t185866) ? t185866 : Value(less(get(r_83399, NM(428), SITE(122708)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_83400 = (truthy(get(r_83399, NM(3159), SITE(122712))) ? Value(1.0) : ({ const Value t185867 = get(r_83399, NM(3158), SITE(122709)); !t185867.none() ? t185867 : Value((truthy(get(r_83399, NM(130), SITE(122711))) ? 0.22 : (truthy(get(r_83399, NM(1044), SITE(122710))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t185868[] = {get(w_83397, NM(137), SITE(122713)), Value(4801.0), Value(std::floor(((num(X_83396) / G.G10_3378) / 7.0)))}; call(G.hash_260, undefined, t185868, uint32_t(3)); }), p_83400, 0));
}
// mikoshi 102265
Value w13772(const Call& c) { Globals& G = *now_; (void)c;     Value K_83737 = c[0]; Value q2_83738 = c[1]; Value T5_83739 = c[2]; 
double dir_83740 = (less(({ const Value t186774 = T5_83739; ({ const Value t186775[] = {Value(1.0)}; invoke(t186774, NM(158), SITE(123222), t186775, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t186779 = listOf(({ const Value t186776[] = {get(K_83737, NM(154), SITE(123223)), Value(0.55), Value(60.0), Value((num(({ const Value t186777 = T5_83739; ({ const Value t186778[] = {Value(2.0)}; invoke(t186777, NM(158), SITE(123224), t186778, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3293, undefined, t186776, uint32_t(5)); })); Value u_83741 = element(t186779, 0.0); Value a2_83742 = element(t186779, 1.0); Value g_83743 = get(get(K_83737, NM(160), SITE(123225)), NM(30), SITE(123226)); double bob_83744 = (0.07 * std::sin((num(get(K_83737, NM(154), SITE(123227))) * 6.2))); Value X_83745 = ({ Value t186780 = get(q2_83738, NM(78), SITE(123228)); add(t186780, Value((dir_83740 * num(u_83741)))); }); Value x_83746 = ({ const Value t186781 = K_83737; ({ const Value t186782[] = {X_83745, get(q2_83738, NM(139), SITE(123229))}; invoke(t186781, NM(323), SITE(123230), t186782, uint32_t(2)); }); }); Value y_83747 = ({ const Value t186783 = K_83737; ({ const Value t186784[] = {({ const Value t186785 = get(K_83737, NM(150), SITE(123231)); ({ const Value t186786[] = {X_83745}; invoke(t186785, NM(42), SITE(123232), t186786, uint32_t(1)); }); }), get(q2_83738, NM(139), SITE(123233))}; invoke(t186783, NM(324), SITE(123234), t186784, uint32_t(2)); }); }); Value P15_83748 = ({ const Value t186787[] = {K_83737, x_83746, Value((num(y_83747) - (bob_83744 * num(get(T5_83739, NM(265), SITE(123235)))))), get(T5_83739, NM(265), SITE(123236)), get(T5_83739, NM(269), SITE(123237)), Value(dir_83740)}; call(G.pen6_3233, undefined, t186787, uint32_t(6)); }); Value f3_83749 = ({ const Value t186788[] = {K_83737}; call(G.near6_2510, undefined, t186788, uint32_t(1)); }); Value gold2_83750 = ({ const Value t186789[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_83749, undefined, t186789, uint32_t(1)); });
if (less(a2_83742, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t186791 = get(K_83737, NM(160), SITE(123238)); ({ const double t186790 = (num(g_83743) * num(a2_83742)); set(t186791, NM(30), Value(t186790), SITE(123239)); t186790; }); });
(void)({ const double t186792 = 0.9; set(get(K_83737, NM(160), SITE(123240)), NM(183), Value(t186792), SITE(123241)); t186792; });
Value coat3_83751 = ({ Value t186794 = listed({listed({TX(8825), TX(672)}), listed({TX(8826), TX(672)}), listed({TX(8827), TX(672)})}); element(t186794, ({ const Value t186793[] = {get(q2_83738, NM(141), SITE(123242)), Value(3.0)}; call(G.mod2_3296, undefined, t186793, uint32_t(2)); })); });
{ double j_83752 = 0.0;
for (; (j_83752 < 12.0); (j_83752 = (j_83752 + 1.0))) {
{
double e_83753 = ((-3.6) + (j_83752 * 0.62));
(void)({ const Value t186796 = K_83737; ({ const Value t186797[] = {add(X_83745, Value(e_83753)), add(get(q2_83738, NM(139), SITE(123243)), Value(0.5)), ({ Obj* t186798 = object(6); copyInto(t186798, ({ const Value t186799 = K_83737; ({ const Value t186800[] = {({ Value t186801 = get(q2_83738, NM(141), SITE(123244)); add(t186801, Value(j_83752)); })}; invoke(t186799, NM(379), SITE(123245), t186800, uint32_t(1)); }); })); t186798->put(NM(92), element(coat3_83751, 0.0)); t186798->put(NM(98), element(coat3_83751, 1.0)); t186798->put(NM(145), Value(dir_83740)); t186798->put(NM(142), Value(({ double t186802 = (num(get(K_83737, NM(154), SITE(123246))) * 3.1); (t186802 + (j_83752 * 0.9)); }))); t186798->put(NM(162), TX(89)); Value{t186798}; })}; invoke(t186796, NM(157), SITE(123247), t186797, uint32_t(3)); }); });
}
} }
(void)({ const Value t186803 = P15_83748; ({ const Value t186804[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t186805[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_83749, undefined, t186805, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_83748, NM(265), SITE(123248))))))}; invoke(t186803, NM(276), SITE(123249), t186804, uint32_t(3)); }); });
(void)({ const Value t186806 = P15_83748; ({ const Value t186807[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t186808[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83749, undefined, t186808, uint32_t(1)); })}; invoke(t186806, NM(113), SITE(123250), t186807, uint32_t(5)); }); });
(void)({ const Value t186809 = P15_83748; ({ const Value t186810[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_83750}; invoke(t186809, NM(113), SITE(123251), t186810, uint32_t(5)); }); });
(void)({ const Value t186811 = P15_83748; ({ const Value t186812[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t186813[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_83749, undefined, t186813, uint32_t(1)); }), Value(1.2)}; invoke(t186811, NM(276), SITE(123252), t186812, uint32_t(3)); }); });
(void)({ const Value t186814 = P15_83748; ({ const Value t186815[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t186816[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_83749, undefined, t186816, uint32_t(1)); })}; invoke(t186814, NM(513), SITE(123253), t186815, uint32_t(2)); }); });
(void)({ const Value t186817 = P15_83748; ({ const Value t186818[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_83750}; invoke(t186817, NM(513), SITE(123254), t186818, uint32_t(2)); }); });
(void)({ const Value t186819 = P15_83748; ({ const Value t186820[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t186821[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_83749, undefined, t186821, uint32_t(1)); }), Value(1.4)}; invoke(t186819, NM(276), SITE(123255), t186820, uint32_t(3)); }); });
{ double j_83754 = 0.0;
for (; (j_83754 < 12.0); (j_83754 = (j_83754 + 1.0))) {
{
double e_83755 = ((-3.4) + (j_83754 * 0.62));
(void)({ const Value t186823 = K_83737; ({ const Value t186824[] = {add(X_83745, Value(e_83755)), Value((num(get(q2_83738, NM(139), SITE(123256))) - 0.3)), ({ Obj* t186825 = object(6); copyInto(t186825, ({ const Value t186826 = K_83737; ({ const Value t186827[] = {({ Value t186828 = add(get(q2_83738, NM(141), SITE(123257)), Value(30.0)); add(t186828, Value(j_83754)); })}; invoke(t186826, NM(379), SITE(123258), t186827, uint32_t(1)); }); })); t186825->put(NM(92), element(coat3_83751, 0.0)); t186825->put(NM(98), element(coat3_83751, 1.0)); t186825->put(NM(145), Value(dir_83740)); t186825->put(NM(142), Value(({ double t186829 = (num(get(K_83737, NM(154), SITE(123259))) * 3.1); (t186829 + (j_83754 * 1.1)); }))); t186825->put(NM(162), TX(89)); Value{t186825}; })}; invoke(t186823, NM(157), SITE(123260), t186824, uint32_t(3)); }); });
}
} }
(void)({ const Value t186830 = K_83737; ({ const Value t186831[] = {add(X_83745, Value((dir_83740 * 5.0))), get(q2_83738, NM(139), SITE(123261)), ({ Obj* t186832 = object(6); copyInto(t186832, ({ const Value t186833 = K_83737; ({ const Value t186834[] = {add(get(q2_83738, NM(141), SITE(123262)), Value(60.0))}; invoke(t186833, NM(379), SITE(123263), t186834, uint32_t(1)); }); })); t186832->put(NM(92), element(coat3_83751, 0.0)); t186832->put(NM(98), element(coat3_83751, 1.0)); t186832->put(NM(145), Value((-dir_83740))); t186832->put(NM(144), TX(1291)); t186832->put(NM(154), Value((num(get(K_83737, NM(154), SITE(123264))) * 0.7))); Value{t186832}; })}; invoke(t186830, NM(157), SITE(123265), t186831, uint32_t(3)); }); });
for (Walk t186835(listed({Value((-3.9)), Value(3.9)})); t186835.next();) { Value a3_83756 = t186835.now();
{
(void)({ const Value t186836 = P15_83748; ({ const Value t186837[] = {listed({listed({listed({a3_83756, Value(1.5)}), listed({a3_83756, Value(2.7)})})}), ({ const Value t186838[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83749, undefined, t186838, uint32_t(1)); }), Value(1.2)}; invoke(t186836, NM(276), SITE(123266), t186837, uint32_t(3)); }); });
(void)({ const Value t186839[] = {K_83737, P15_83748, a3_83756, Value(2.0), Value(0.42), Value(0.66), TX(2320)}; call(G.chochin_3255, undefined, t186839, uint32_t(7)); });
}
}
if (less(({ const Value t186840[] = {K_83737}; call(G.eve3_3242, undefined, t186840, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t186841[] = {K_83737, ({ const Value t186842 = P15_83748; ({ const Value t186843[] = {Value(0.0)}; invoke(t186842, NM(114), SITE(123267), t186843, uint32_t(1)); }); }), ({ const Value t186844 = P15_83748; ({ const Value t186845[] = {Value(1.9)}; invoke(t186844, NM(271), SITE(123268), t186845, uint32_t(1)); }); }), Value((6.0 * num(get(P15_83748, NM(265), SITE(123269))))), G.WARM24_3223, Value((0.7 * num(({ const Value t186846[] = {K_83737}; call(G.eve3_3242, undefined, t186846, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t186841, uint32_t(6)); });
}
(void)({ const Value t186847[] = {K_83737, P15_83748, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2320)}; call(G.chochin_3255, undefined, t186847, uint32_t(7)); });
(void)({ const Value t186848 = P15_83748; ({ const Value t186849[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t186850[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83749, undefined, t186850, uint32_t(1)); }), Value(1.2)}; invoke(t186848, NM(276), SITE(123270), t186849, uint32_t(3)); }); });
(void)({ const Value t186851 = g_83743; set(get(K_83737, NM(160), SITE(123271)), NM(30), t186851, SITE(123272)); t186851; });
return undefined;
}
// one9 102297
Value f13774(Value X_83762, Value d_83763, Value u_83764, Value K_83757, Value q2_83758, bool still12_83760, Value T5_83759) { Globals& G = *now_; 
(void)({ Value t186859 = get(q2_83758, NM(139), SITE(123279)); Value t186860 = get(q2_83758, NM(141), SITE(123280)); f3782(K_83757, X_83762, t186859, t186860, made(SHAPE(1980), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_83763, (still12_83760 ? ({ 0.0; undefined; }) : ({ const Value t186858[] = {u_83764}; call(G.step3_3393, undefined, t186858, uint32_t(1)); })), made(SHAPE(205), {Value(2.0), TX(8828), TX(1266)})})); });
Value P15_83765 = ({ const Value t186861[] = {K_83757, ({ const Value t186862 = K_83757; ({ const Value t186863[] = {X_83762, get(q2_83758, NM(139), SITE(123281))}; invoke(t186862, NM(323), SITE(123282), t186863, uint32_t(2)); }); }), ({ const Value t186864 = K_83757; ({ const Value t186865[] = {({ const Value t186866 = get(K_83757, NM(150), SITE(123283)); ({ const Value t186867[] = {X_83762}; invoke(t186866, NM(42), SITE(123284), t186867, uint32_t(1)); }); }), get(q2_83758, NM(139), SITE(123285))}; invoke(t186864, NM(324), SITE(123286), t186865, uint32_t(2)); }); }), get(T5_83759, NM(265), SITE(123287)), get(T5_83759, NM(269), SITE(123288)), d_83763}; call(G.pen6_3233, undefined, t186861, uint32_t(6)); });
(void)({ const Value t186868 = P15_83765; ({ const Value t186869[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t186871 = ({ const Value t186870[] = {K_83757}; call(G.near6_2510, undefined, t186870, uint32_t(1)); }); ({ const Value t186872[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t186871, undefined, t186872, uint32_t(1)); }); })}; invoke(t186868, NM(275), SITE(123289), t186869, uint32_t(2)); }); });
if (still12_83760) {
(void)({ const Value t186873 = P15_83765; ({ const Value t186874[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t186876 = ({ const Value t186875[] = {K_83757}; call(G.near6_2510, undefined, t186875, uint32_t(1)); }); ({ const Value t186877[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t186876, undefined, t186877, uint32_t(1)); }); }), Value(false)}; invoke(t186873, NM(262), SITE(123290), t186874, uint32_t(5)); }); });
}
return undefined;
}
Value w13774(const Call& c) { (void)c; const Value K_83757 = c.fn->held_()[0]; const Value q2_83758 = c.fn->held_()[1]; const bool still12_83760 = truthy(c.fn->held_()[2]); const Value T5_83759 = c.fn->held_()[3]; return Value(f13774(c[0], c[1], c[2], K_83757, q2_83758, still12_83760, T5_83759)); }
// nobori 102461
Value w13794(const Call& c) { Globals& G = *now_; (void)c;     Value K_83883 = c[0]; Value q2_83884 = c[1]; Value T5_83885 = c[2]; 
Value P15_83886 = ({ const Value t187255[] = {K_83883, T5_83885}; call(G.at8_3388, undefined, t187255, uint32_t(2)); }); double n3_83887 = (3.0 + double(i32((num(({ const Value t187256 = T5_83885; ({ const Value t187257[] = {Value(1.0)}; invoke(t187256, NM(158), SITE(123504), t187257, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_83888 = ({ Value t187261 = listed({listed({TX(8844), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t187258[] = {K_83883}; call(G.dayOf2_3230, undefined, t187258, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t187259[] = {K_83883}; call(G.dayOf2_3230, undefined, t187259, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8845), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8846), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8847), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8848), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8849), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2289), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t187261, ({ const Value t187260[] = {get(q2_83884, NM(141), SITE(123505)), Value(6.0)}; call(G.mod2_3296, undefined, t187260, uint32_t(2)); })); });
{ double e_83889 = 0.0;
for (; (e_83889 < n3_83887); (e_83889 = (e_83889 + 1.0))) {
(void)({ double t187263 = ((e_83889 - (n3_83887 / 2.0)) * 1.5); Value t187264 = element(l_83888, 1.0); Value t187265 = element(l_83888, 0.0); f3741(K_83883, P15_83886, t187263, 2.7, t187264, t187265, get(q2_83884, NM(141), SITE(123506))); });
} }
return undefined;
}
// drummers 102579
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value K_83969 = c[0]; Value q2_83970 = c[1]; Value T5_83971 = c[2]; 
Value f3_83972 = ({ const Value t187537[] = {K_83969}; call(G.near6_2510, undefined, t187537, uint32_t(1)); }); Value P15_83973 = ({ const Value t187538[] = {K_83969, T5_83971}; call(G.at8_3388, undefined, t187538, uint32_t(2)); });
(void)({ const Value t187539 = T5_83971; ({ const Value t187540[] = {get(T5_83971, NM(7), SITE(123695)), get(T5_83971, NM(8), SITE(123696)), Value(4.0)}; invoke(t187539, NM(341), SITE(123697), t187540, uint32_t(3)); }); });
{ double e_83974 = 0.0;
for (; (e_83974 < 3.0); (e_83974 = (e_83974 + 1.0))) {
{
double a2_83975 = ((e_83974 - 1.0) * 2.6); bool big3_83976 = (e_83974 == 1.0); double r_83977 = (big3_83976 ? 0.75 : 0.5); double hit3_83978 = Jpow(Jmax(0.0, std::sin(({ double t187542 = (num(get(K_83969, NM(154), SITE(123698))) * 8.4); (t187542 + (e_83974 * 2.1)); }))), 6.0);
(void)({ const Value t187543 = P15_83973; ({ const Value t187544[] = {listed({listed({listed({Value((a2_83975 - 0.5)), Value(0.0)}), listed({Value(a2_83975), Value((r_83977 + 0.5))})}), listed({listed({Value((a2_83975 + 0.5)), Value(0.0)}), listed({Value(a2_83975), Value((r_83977 + 0.5))})})}), ({ const Value t187545[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(f3_83972, undefined, t187545, uint32_t(1)); }), Value(1.6)}; invoke(t187543, NM(276), SITE(123699), t187544, uint32_t(3)); }); });
(void)({ const Value t187546 = P15_83973; ({ const Value t187547[] = {Value(a2_83975), Value((r_83977 + 0.6)), Value(r_83977), ({ const Value t187548[] = {listed({Value(120.0), Value(48.0), Value(40.0)})}; call(f3_83972, undefined, t187548, uint32_t(1)); })}; invoke(t187546, NM(262), SITE(123700), t187547, uint32_t(4)); }); });
(void)({ const Value t187549 = P15_83973; ({ const Value t187550[] = {Value(a2_83975), Value((r_83977 + 0.6)), Value((r_83977 * 0.86)), ({ const Value t187551[] = {listed({Value(232.0), Value(218.0), Value(188.0)})}; call(f3_83972, undefined, t187551, uint32_t(1)); }), Value(false)}; invoke(t187549, NM(262), SITE(123701), t187550, uint32_t(5)); }); });
(void)({ const Value t187552 = K_83969; ({ const Value t187553[] = {Value(((num(add(get(q2_83970, NM(78), SITE(123702)), Value(a2_83975))) - r_83977) - 0.5)), get(q2_83970, NM(139), SITE(123703)), ({ Obj* t187554 = object(5); copyInto(t187554, ({ const Value t187555 = K_83969; ({ const Value t187556[] = {({ Value t187557 = get(q2_83970, NM(141), SITE(123704)); add(t187557, Value(e_83974)); })}; invoke(t187555, NM(379), SITE(123705), t187556, uint32_t(1)); }); })); t187554->put(NM(92), TX(8825)); t187554->put(NM(98), TX(89)); t187554->put(NM(145), Value(1.0)); t187554->put(NM(144), TX(107)); Value{t187554}; })}; invoke(t187552, NM(157), SITE(123706), t187553, uint32_t(3)); }); });
(void)({ const Value t187558 = P15_83973; ({ const Value t187559[] = {listed({listed({listed({Value(((a2_83975 - r_83977) - 0.1)), Value(1.2)}), listed({Value((a2_83975 - 0.2)), Value(((r_83977 + 0.75) + (0.5 * (1.0 - hit3_83978))))})})}), ({ const Value t187560[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; call(f3_83972, undefined, t187560, uint32_t(1)); }), Value(1.4)}; invoke(t187558, NM(276), SITE(123707), t187559, uint32_t(3)); }); });
}
} }
(void)({ const Value t187561[] = {K_83969, add(get(q2_83970, NM(78), SITE(123708)), Value(6.0)), get(q2_83970, NM(139), SITE(123709)), Value(5.0), get(q2_83970, NM(141), SITE(123710)), Value(4.0), made(SHAPE(231), {Value((-1.0))})}; call(G.crowd_3351, undefined, t187561, uint32_t(7)); });
return undefined;
}
// kamakura 102881
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value K_84207 = c[0]; Value q2_84208 = c[1]; Value T5_84209 = c[2]; 
Value P15_84210 = ({ const Value t188159[] = {K_84207, T5_84209}; call(G.at8_3388, undefined, t188159, uint32_t(2)); }); Value w_84211 = ({ const Value t188160 = K_84207; ({ const Value t188161[] = {({ const Value t188162 = K_84207; ({ const Value t188163[] = {({ const Value t188164 = get(K_84207, NM(192), SITE(124017)); ({ const Value t188165[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t188164, NM(297), SITE(124018), t188165, uint32_t(1)); }); }), get(get(K_84207, NM(192), SITE(124019)), NM(79), SITE(124020)), Value(0.1)}; invoke(t188162, NM(264), SITE(124021), t188163, uint32_t(3)); }); })}; invoke(t188160, NM(263), SITE(124022), t188161, uint32_t(1)); }); }); double n3_84212 = Jmax(0.25, num(({ const Value t188166[] = {K_84207}; call(G.eve3_3242, undefined, t188166, uint32_t(1)); })));
(void)({ const Value t188167 = T5_84209; ({ const Value t188168[] = {get(T5_84209, NM(7), SITE(124023)), get(T5_84209, NM(8), SITE(124024)), Value(1.7)}; invoke(t188167, NM(341), SITE(124025), t188168, uint32_t(3)); }); });
(void)({ const Value t188169 = P15_84210; ({ const Value t188170[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_84211}; invoke(t188169, NM(513), SITE(124026), t188170, uint32_t(2)); }); });
(void)({ const Value t188171 = P15_84210; ({ const Value t188172[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t188173 = K_84207; ({ const Value t188174[] = {({ const Value t188175 = K_84207; ({ const Value t188176[] = {({ const Value t188177 = get(K_84207, NM(192), SITE(124027)); ({ const Value t188178[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t188177, NM(297), SITE(124028), t188178, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_84212)}; invoke(t188175, NM(264), SITE(124029), t188176, uint32_t(3)); }); })}; invoke(t188173, NM(263), SITE(124030), t188174, uint32_t(1)); }); }), Value(false)}; invoke(t188171, NM(513), SITE(124031), t188172, uint32_t(3)); }); });
(void)({ const Value t188179[] = {K_84207, ({ const Value t188180 = P15_84210; ({ const Value t188181[] = {Value(0.0)}; invoke(t188180, NM(114), SITE(124032), t188181, uint32_t(1)); }); }), ({ const Value t188182 = P15_84210; ({ const Value t188183[] = {Value(0.6)}; invoke(t188182, NM(271), SITE(124033), t188183, uint32_t(1)); }); }), Value((2.6 * num(get(P15_84210, NM(265), SITE(124034))))), G.WARM24_3223, Value(((0.6 * n3_84212) * num(({ const Value t188184[] = {K_84207}; call(G.eve3_3242, undefined, t188184, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t188179, uint32_t(6)); });
(void)({ const Value t188185[] = {K_84207, get(q2_84208, NM(78), SITE(124035)), get(q2_84208, NM(139), SITE(124036)), ({ Obj* t188186 = object(4); copyInto(t188186, ({ const Value t188187 = K_84207; ({ const Value t188188[] = {get(q2_84208, NM(141), SITE(124037))}; invoke(t188187, NM(379), SITE(124038), t188188, uint32_t(1)); }); })); t188186->put(NM(164), Value(0.62)); t188186->put(NM(144), TX(8672)); t188186->put(NM(92), TX(8882)); Value{t188186}; })}; call(G.onFloor_3387, undefined, t188185, uint32_t(4)); });
return undefined;
}
// paint 105964
Value w14054(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85080 = c[0]; Value sc_85081 = c[1]; Value L3_85082 = c[2]; Value i_85083 = c[3]; 
const Value t189639 = T5_85080; needObject(t189639); Value box10_85084 = get(t189639, NM(113), SITE(124975)); Value flat11_85085 = get(t189639, NM(573), SITE(124976)); Value m3_85086 = get(i_85083, NM(78), SITE(124977)); double x_85087 = 14.6; double o0_85088 = 7.2; double o1_85089 = 18.2; double y_85090 = 4.45; double t_85091 = 5.8; Value w_85092 = listed({Value(232.0), Value(224.0), Value(202.0)}); const Value t189641 = listOf(({ const Value t189640[] = {get(sc_85081, NM(4), SITE(124978)), m3_85086}; call(G.bandsOf_648, undefined, t189640, uint32_t(2)); })); Value c0_85093 = element(t189641, 0.0); Value c1_85094 = element(t189641, 1.0);
(void)({ const Value t189642[] = {Value((num(m3_85086) - x_85087)), add(m3_85086, Value(x_85087)), Value(o0_85088), Value(o1_85089), Value(y_85090), Value(t_85091), w_85092, Value(3.0), Value(10.0)}; call(box10_85084, undefined, t189642, uint32_t(9)); });
if (less(get(sc_85081, NM(358), SITE(124979)), Value(0.2), 1)) {
(void)({ const Value t189643[] = {Value((num(m3_85086) - x_85087)), add(m3_85086, Value(x_85087)), Value(o0_85088), Value(o1_85089), ({ const Value t189644 = sc_85081; ({ const Value t189645[] = {w_85092}; invoke(t189644, NM(310), SITE(124980), t189645, uint32_t(1)); }); }), Value((t_85091 + 0.01))}; call(flat11_85085, undefined, t189643, uint32_t(6)); });
}
(void)({ const Value t189646[] = {T5_85080, L3_85082, Value(((num(m3_85086) - x_85087) - 0.03)), add(add(m3_85086, Value(x_85087)), Value(0.03)), Value((o0_85088 - 0.03)), Value((o1_85089 + 0.03)), Value(y_85090), Value((y_85090 + 0.24)), c0_85093}; call(G.ring3_3575, undefined, t189646, uint32_t(9)); });
(void)({ const Value t189647[] = {T5_85080, L3_85082, Value(((num(m3_85086) - x_85087) - 0.03)), add(add(m3_85086, Value(x_85087)), Value(0.03)), Value((o0_85088 - 0.03)), Value((o1_85089 + 0.03)), Value((t_85091 - 0.16)), Value((t_85091 + 0.02)), c1_85094}; call(G.ring3_3575, undefined, t189647, uint32_t(9)); });
for (Walk t189648(listed({Value((-9.9)), Value(9.9)})); t189648.next();) { Value s2_85100 = t189648.now();
{
(void)({ const Value t189649[] = {Value((num(add(m3_85086, s2_85100)) - 0.3)), add(add(m3_85086, s2_85100), Value(0.3)), Value((G.P13_3567 - 0.3)), Value((G.P13_3567 + 0.3)), Value(0.15), Value(y_85090), w_85092}; call(box10_85084, undefined, t189649, uint32_t(7)); });
(void)({ const Value t189650[] = {Value((num(add(m3_85086, s2_85100)) - 0.32)), add(add(m3_85086, s2_85100), Value(0.32)), Value((G.P13_3567 - 0.32)), Value((G.P13_3567 + 0.32)), Value(0.15), Value(1.3), c0_85093}; call(box10_85084, undefined, t189650, uint32_t(7)); });
}
}
Value hue3_85096 = listed({c1_85094, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_85093}); double b_85097 = (y_85090 + 0.3); double h4_85098 = (y_85090 + 1.02); double d_85099 = 0.04;
{ double e_85105 = 0.0;
for (; (e_85105 < 18.0); (e_85105 = (e_85105 + 1.0))) {
{
double s2_85106 = ({ double t189652 = (num(m3_85086) - 13.5); (t189652 + (1.5 * e_85105)); });
if ((std::fabs(((s2_85106 + 0.75) - num(m3_85086))) > 3.4)) {
(void)({ Value t189659 = ({ const Value t189653 = T5_85080; ({ const Value t189654[] = {Value((s2_85106 + 1.5)), Value((o0_85088 - d_85099)), Value(b_85097)}; invoke(t189653, NM(126), SITE(124981), t189654, uint32_t(3)); }); }); Value t189660 = ({ const Value t189655 = T5_85080; ({ const Value t189656[] = {Value(s2_85106), Value((o0_85088 - d_85099)), Value(b_85097)}; invoke(t189655, NM(126), SITE(124982), t189656, uint32_t(3)); }); }); Value t189661 = ({ const Value t189657 = T5_85080; ({ const Value t189658[] = {Value((s2_85106 + 0.75)), Value((o0_85088 - d_85099)), Value(h4_85098)}; invoke(t189657, NM(126), SITE(124983), t189658, uint32_t(3)); }); }); f14055(t189659, t189660, t189661, element(hue3_85096, Jmod(e_85105, 3.0)), L3_85082); });
}
}
} }
for (Walk t189662(listed({listed({Value(7.4), Value(0.0)}), listed({Value(8.6), Value(1.0)}), listed({Value(15.6), Value(1.0)}), listed({Value(16.8), Value(2.0)})})); t189662.next();) { const Value t189663 = listOf(t189662.now()); Value o_85107 = element(t189663, 0.0); Value e_85108 = element(t189663, 1.0);
(void)({ Value t189670 = ({ const Value t189664 = T5_85080; ({ const Value t189665[] = {Value(((num(m3_85086) - x_85087) - d_85099)), o_85107, Value(b_85097)}; invoke(t189664, NM(126), SITE(124984), t189665, uint32_t(3)); }); }); Value t189671 = ({ const Value t189666 = T5_85080; ({ const Value t189667[] = {Value(((num(m3_85086) - x_85087) - d_85099)), add(o_85107, Value(1.2)), Value(b_85097)}; invoke(t189666, NM(126), SITE(124985), t189667, uint32_t(3)); }); }); Value t189672 = ({ const Value t189668 = T5_85080; ({ const Value t189669[] = {Value(((num(m3_85086) - x_85087) - d_85099)), add(o_85107, Value(0.6)), Value(h4_85098)}; invoke(t189668, NM(126), SITE(124986), t189669, uint32_t(3)); }); }); f14055(t189670, t189671, t189672, element(hue3_85096, e_85108), L3_85082); });
}
return Value(y_85090);
}
// mixc7 106991
Value w14164(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85782 = c[0]; Value b_85783 = c[1]; Value t_85784 = c[2]; 
return listed({({ const Value t190628[] = {element(a2_85782, 0.0), element(b_85783, 0.0), t_85784}; call(G.mix3_257, undefined, t190628, uint32_t(3)); }), ({ const Value t190629[] = {element(a2_85782, 1.0), element(b_85783, 1.0), t_85784}; call(G.mix3_257, undefined, t190629, uint32_t(3)); }), ({ const Value t190630[] = {element(a2_85782, 2.0), element(b_85783, 2.0), t_85784}; call(G.mix3_257, undefined, t190630, uint32_t(3)); })});
}
// hut8 109324
double f14331(Value a2_86819, double d_86820, double i_86821, Value o_86822, Value h4_86758, Value K_86744, Value WALLS_86753, Value n3_86748, bool L3_86749, Value PAINTS2_86754, Value near13_86746) { if (missing(o_86822)) o_86822 = Value(object()); 
double w_86823 = (5.4 + (2.4 * num(({ const Value t193156[] = {Value(i_86821), Value(1.0)}; call(h4_86758, undefined, t193156, uint32_t(2)); })))); double y_86824 = (2.75 + (0.5 * num(({ const Value t193157[] = {Value(i_86821), Value(2.0)}; call(h4_86758, undefined, t193157, uint32_t(2)); }))));
(void)({ const Value t193158 = K_86744; ({ const Value t193159[] = {a2_86819, Value(d_86820), Value(w_86823), Value(y_86824), element(WALLS_86753, Jmod(((((num(n3_86748) * 2.0) + i_86821) + (L3_86749 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_86754, Jmod(num(add(add(n3_86748, Value((i_86821 * 2.0))), Value(10.0))), 5.0)), o_86822}; invoke(t193158, NM(1453), SITE(126798), t193159, uint32_t(7)); }); });
if (truthy(({ const Value t193160 = get(o_86822, NM(157), SITE(126799)); !truthy(t193160) ? t193160 : Value(less(near13_86746, Value(0.2), 1)); }))) {
(void)f14330(a2_86819, w_86823, d_86820, (y_86824 + 0.1), get(o_86822, NM(157), SITE(126800)), h4_86758, near13_86746, K_86744);
}
return w_86823;
}
// sheet 111113
Value w14442(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87323 = c[0]; 
Value id_87324 = (truthy(get(q2_87323, NM(1622), SITE(127538))) ? add(TX(1973), get(q2_87323, NM(50), SITE(127534))) : ({ double t194167 = Jround(num(({ const Value t194165 = get(q2_87323, NM(126), SITE(127535)); !t194165.none() ? t194165 : get(q2_87323, NM(78), SITE(127536)); }))); add(Value(t194167), (({ Value t194166 = get(q2_87323, NM(126), SITE(127537)); !equal(t194166, ({ 0.0; undefined; })); }) ? TX(850) : TX(247))); }));
Value A3_87325 = ({ const Value t194168 = get(self, NM(2646), SITE(127539)); ({ const Value t194169[] = {id_87324}; invoke(t194168, NM(197), SITE(127540), t194169, uint32_t(1)); }); });
if (!truthy(A3_87325)) {
(void)({ const Value t194170 = get(self, NM(2646), SITE(127541)); ({ const Value t194171[] = {id_87324, (A3_87325 = (truthy(get(q2_87323, NM(1622), SITE(127542))) ? ({ const Value t194172[] = {self, id_87324, q2_87323}; construct(G.LockSheet_3786, t194172, uint32_t(3)); }) : ({ const Value t194173[] = {self, id_87324, q2_87323}; construct(G.Sheet_3785, t194173, uint32_t(3)); })))}; invoke(t194170, NM(200), SITE(127543), t194171, uint32_t(2)); }); });
}
return A3_87325;
}
// field 111206
Value w14461(const Call& c) { (void)c; Value self = c.self;    Value f3_87430 = c[0]; Value u_87431 = c[1]; Value t194300 = c[2]; if (t194300.undef()) t194300 = Value(0.0); Value d_87432 = t194300; 
return Value(function(w14462, "ARC", 2, {}, 2));
}
// function 112127
Value w14672(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88501 = c.fn->held_()[0];  Value q2_88520 = c[0]; 
return Value(({ double t195913 = std::fabs((num(get(q2_88520, NM(78), SITE(128734))) - num(s2_88501))); less(Value(t195913), add(get(G.STOP_813, NM(131), SITE(128735)), Value(20.0)), 0); }));
}
// read3 113313
Value w14737(const Call& c) { Globals& G = *now_; (void)c;     Value what_88801 = c[0]; Value ground5_88802 = c[1]; 
Value H6_88803 = (truthy(ground5_88802) ? ({ Obj* t196310 = object(2); copyInto(t196310, ({ const Value t196311[] = {what_88801}; call(G.hintOf_3829, undefined, t196311, uint32_t(1)); })); t196310->put(NM(392), ground5_88802); Value{t196310}; }) : ({ const Value t196312[] = {what_88801}; call(G.hintOf_3829, undefined, t196312, uint32_t(1)); }));
return (truthy(get(H6_88803, NM(573), SITE(129046))) ? null : Value(function(w14738, "", 1, {H6_88803}, 2)));
}
// feet 113648
Value w14758(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7223;
}
// wander 115888
Value w14875(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89200 = c[0]; Value o_89201 = c[1]; 
Value u_89202 = ({ const Value t197364[] = {o_89201, Value(120.0), Value(900.0)}; call(G.ease_259, undefined, t197364, uint32_t(3)); }); Value sd_89203 = get(get(self, NM(4), SITE(129822)), NM(137), SITE(129823));
return Value((less(u_89202, Value(0.0), 1) ? (num(u_89202) * ({ double t197369 = ({ double t197367 = (760.0 * num(({ const Value t197365[] = {sd_89203, Value(625.0), Value((num(o_89201) / 640.0)), Value((num(s2_89200) / 1900.0))}; call(G.noise2_262, undefined, t197365, uint32_t(4)); }))); (t197367 + (330.0 * num(({ const Value t197366[] = {sd_89203, Value(626.0), Value((num(o_89201) / 230.0)), Value((num(s2_89200) / 520.0))}; call(G.noise2_262, undefined, t197366, uint32_t(4)); })))); }); (t197369 + (90.0 * num(({ const Value t197368[] = {sd_89203, Value(627.0), Value((num(o_89201) / 90.0)), Value((num(s2_89200) / 200.0))}; call(G.noise2_262, undefined, t197368, uint32_t(4)); })))); })) : 0.0));
}
// inTun 116375
Value f14941(Value s2_89703, Value tun_89678) { 
return ({ const Value t198614 = tun_89678; ({ const Value t198615[] = {Value(function(w14942, "", 1, {s2_89703}, 2))}; invoke(t198614, NM(381), SITE(130844), t198615, uint32_t(1)); }); });
}
// lift6 117009
double f15067(Value X_90255, Value g_90238, Value to2_90241) { 
double u_90256 = 0.0;
if (!truthy(get(g_90238, NM(57), SITE(131631)))) {
for (Walk t199509(to2_90241); t199509.next();) { Value i_90257 = t199509.now();
(void)(u_90256 = ({ double t199510 = u_90256; Jmax(t199510, (1.0 - ((less(X_90255, add(get(i_90257, NM(78), SITE(131635)), Value(0.1)), 2) ? (num(get(i_90257, NM(78), SITE(131632))) - num(X_90255)) : (less(X_90255, Value((num(get(i_90257, NM(76), SITE(131634))) - 0.1)), 3) ? (num(X_90255) - num(get(i_90257, NM(76), SITE(131633)))) : 0.0)) / 10.0))); }));
}
}
return (0.37 * u_90256);
}
// function 117695
Value w15158(const Call& c) { (void)c;   const double k_90914 = num(c.fn->held_()[0]);  Value v_90915 = c[0]; 
return Value((num(v_90915) * k_90914));
}
// pt 117809
Value f15175(Value p_91085, Value y_91086, Value out10_91062, Value i_91061, Value off3_91068) { 
return listed({({ Value t201091 = get(p_91085, NM(7), SITE(133370)); add(t201091, Value(({ Value t201090 = get(p_91085, NM(160), SITE(133371)); (num(t201090) * num(f15173(p_91085, i_91061, off3_91068))); }))); }), add(Value(({ Value t201092 = get(p_91085, NM(221), SITE(133372)); (num(t201092) - num(get(out10_91062, NM(8), SITE(133373)))); })), y_91086), ({ Value t201094 = get(p_91085, NM(139), SITE(133374)); add(t201094, Value(({ Value t201093 = get(p_91085, NM(146), SITE(133375)); (num(t201093) * num(f15173(p_91085, i_91061, off3_91068))); }))); })});
}
// want 117858
Value w15182(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91134 = c[0]; Value most2_91135 = c[1]; Value t201130 = c[2]; if (t201130.undef()) t201130 = Value(0.0); Value lead_91136 = t201130; 
if (truthy(({ const Value t201131 = lengthOf(get(get(self, NM(152), SITE(133413)), NM(3164), SITE(133414)), SITE(133415)); !truthy(t201131) ? t201131 : Value(!truthy(get(self, NM(1482), SITE(133416)))); }))) {
return ({ const Value t201132 = get(self, NM(152), SITE(133417)); ({ const Value t201133[] = {Value(4.0)}; invoke(t201132, NM(1456), SITE(133418), t201133, uint32_t(1)); }); });
}
Box* n3_91137 = box(Value(0.0));
Value ring7_91138 = Value(function(w15183, "ring7", 5, {Value(reinterpret_cast<uint64_t>(n3_91137), 0), most2_91135, self}, 2));
Value S37_91139 = add(s2_91134, Value(Jmax(0.0, num(lead_91136)))); double B13_91140 = ((num(s2_91134) - 30.0) + Jmin(0.0, num(lead_91136)));
(void)({ const Value t201134[] = {get(self, NM(218), SITE(133419)), Value(std::floor((B13_91140 / G.PIECE_3950))), Value(std::floor(({ Value t201135 = add(S37_91139, Value(700.0)); (num(t201135) / G.PIECE_3950); }))), Value(function(w15184, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91138, undefined, t201134, uint32_t(5)); });
(void)({ const Value t201136[] = {get(self, NM(785), SITE(133420)), Value(std::floor((B13_91140 / G.WOOD6_3954))), Value(std::floor(({ Value t201137 = add(S37_91139, Value(900.0)); (num(t201137) / G.WOOD6_3954); }))), Value(function(w15185, "", 1, {self}, 2)), Value(1.0)}; call(ring7_91138, undefined, t201136, uint32_t(5)); });
double a2_91141 = std::floor((B13_91140 / G.PIECE_3950)); double e_91142 = ({ double t201139 = std::ceil(({ Value t201138 = add(S37_91139, Value(G.SEE2_3951)); (num(t201138) / G.DEEP4_3952); })); (t201139 * G.DEEP4_3952); });
(void)({ const Value t201140[] = {get(self, NM(218), SITE(133421)), Value(a2_91141), Value(((e_91142 / G.PIECE_3950) - 1.0)), Value(function(w15186, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201140, uint32_t(4)); });
(void)({ const Value t201141[] = {get(self, NM(326), SITE(133422)), Value(std::floor(({ Value t201142 = add(s2_91134, Value(G.SEE2_3951)); (num(t201142) / G.DEEP4_3952); }))), Value(std::floor(({ Value t201143 = add(S37_91139, Value(G.FAR9_3953)); (num(t201143) / G.DEEP4_3952); }))), Value(function(w15187, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201141, uint32_t(4)); });
(void)({ const Value t201144[] = {get(self, NM(785), SITE(133423)), Value(std::floor((B13_91140 / G.WOOD6_3954))), Value(std::floor(({ Value t201145 = add(S37_91139, Value(G.TREES3_3955)); (num(t201145) / G.WOOD6_3954); }))), Value(function(w15188, "", 1, {self}, 2))}; call(ring7_91138, undefined, t201144, uint32_t(4)); });
return n3_91137->v;
}
// mix10 118396
Value w15226(const Call& c) { (void)c;     Value a2_91359 = c[0]; Value b_91360 = c[1]; Value t_91361 = c[2]; 
return add(a2_91359, Value(((num(b_91360) - num(a2_91359)) * num(t_91361))));
}
// l 118444
Value w15237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91393 = c[0]; Value t202005 = c[1]; if (t202005.undef()) t202005 = Value(0.5); Value w_91394 = t202005; Value t202006 = c[2]; if (t202006.undef()) t202006 = TX(2576); Value col_91395 = t202006; Value t202007 = c[3]; if (t202007.undef()) t202007 = Value(0.8); Value a2_91396 = t202007; 
if (truthy(({ const Value t202009 = ({ const Value t202008 = get(self, NM(1203), SITE(134336)); !truthy(t202008) ? t202008 : get(self, NM(90), SITE(134337)); }); !truthy(t202009) ? t202009 : element(G.FOLD_4008, col_91395); }))) {
{
Value c2_91397 = get(self, NM(160), SITE(134338));
(void)({ const Value t202010 = c2_91397; invoke(t202010, NM(35), SITE(134339), nullptr, uint32_t(0)); });
(void)({ const Value t202011 = c2_91397; ({ const Value t202012[] = {get(self, NM(90), SITE(134340))}; invoke(t202011, NM(317), SITE(134341), t202012, uint32_t(1)); }); });
(void)({ const Value t202013 = self; ({ const Value t202014[] = {element(({ const Value t202015[] = {d_91393}; call(G.path3_4003, undefined, t202015, uint32_t(1)); }), 0.0), w_91394, col_91395, a2_91396}; invoke(t202013, NM(49), SITE(134342), t202014, uint32_t(4)); }); });
(void)({ const Value t202016 = c2_91397; invoke(t202016, NM(40), SITE(134343), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t202017 = self; ({ const Value t202018[] = {element(({ const Value t202019[] = {d_91393}; call(G.path3_4003, undefined, t202019, uint32_t(1)); }), 0.0), w_91394, col_91395, a2_91396}; invoke(t202017, NM(49), SITE(134344), t202018, uint32_t(4)); }); });
}
return undefined;
}
// lamp 118488
Value w15249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_91439 = c[0]; Value d_91440 = c[1]; Value t202085 = c[2]; if (t202085.undef()) t202085 = (equal(kind3_91439, TX(1937)) ? TX(365) : (truthy(({ const Value t202086 = regex(TX(8998), ""); ({ const Value t202087[] = {kind3_91439}; invoke(t202086, NM(231), SITE(134393), t202087, uint32_t(1)); }); })) ? TX(46) : TX(1681))); Value col_91441 = t202085; 
Value p_91442 = ({ Value t202089 = ({ const Value t202088[] = {d_91440}; call(G.path3_4003, undefined, t202088, uint32_t(1)); }); element(t202089, (equal(kind3_91439, TX(362)) ? 0.0 : 1.0)); }); Value raw_91443 = (equal(Value(kindOf(col_91441)), TX(112)) ? element(get(self, NM(164), SITE(134394)), col_91441) : col_91441); Value glass3_91444 = ({ const Value t202090[] = {raw_91443, get(get(self, NM(164), SITE(134395)), NM(6), SITE(134396)), Value(1.0)}; call(G.ruby_931, undefined, t202090, uint32_t(3)); }); bool red_91445 = !equal(glass3_91444, raw_91443); Value on13_91446 = (equal(get(get(self, NM(143), SITE(134399)), NM(225), SITE(134400)), TX(9000)) ? Value(1.0) : ({ const Value t202094 = ({ Value t202092; t202092 = ({ const Value t202093 = get(get(self, NM(143), SITE(134397)), NM(225), SITE(134398)); if (t202093.none()) goto L202091; element(t202093, (equal(kind3_91439, TX(47)) ? TX(192) : (equal(kind3_91439, TX(362)) ? TX(4964) : (equal(kind3_91439, TX(8999)) ? TX(212) : kind3_91439)))); }); L202091: t202092; }); truthy(t202094) ? t202094 : Value(0.0); }));
(void)({ const bool t202095 = true; set(self, NM(240), Value(t202095), SITE(134401)); t202095; });
(void)({ const Value t202096 = self; ({ const Value t202097[] = {p_91442, glass3_91444, Value(1.0)}; invoke(t202096, NM(3335), SITE(134402), t202097, uint32_t(3)); }); });
if (red_91445) {
(void)({ const Value t202098 = self; ({ const Value t202099[] = {p_91442, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t202098, NM(49), SITE(134403), t202099, uint32_t(4)); }); });
} else {
(void)({ const Value t202100 = self; ({ const Value t202101[] = {p_91442, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t202100, NM(49), SITE(134404), t202101, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(143), SITE(134405)), NM(507), SITE(134406)))) {
{
Value n3_91447 = ({ const Value t202102[] = {d_91440}; call(G.nums2_4004, undefined, t202102, uint32_t(1)); }); Value x_91448 = ({ const Value t202103 = n3_91447; ({ const Value t202104[] = {Value(function(w15250, "", 2, {}, 2))}; invoke(t202103, NM(53), SITE(134407), t202104, uint32_t(1)); }); }); Value y_91449 = ({ const Value t202105 = n3_91447; ({ const Value t202106[] = {Value(function(w15251, "", 2, {}, 2))}; invoke(t202105, NM(53), SITE(134408), t202106, uint32_t(1)); }); });
(void)({ const Value t202107 = get(get(self, NM(143), SITE(134409)), NM(507), SITE(134410)); ({ const Value t202108[] = {made(SHAPE(2121), {kind3_91439, ({ const Value t202119 = ({ const Value t202109 = self; ({ const Value t202110[] = {d_91440}; invoke(t202109, NM(113), SITE(134411), t202110, uint32_t(1)); }); }); truthy(t202119) ? t202119 : listed({({ const Value t202111 = global(NM(14), SITE(134412)); ({ Arr* t202112 = array(1); spread(t202112, x_91448); const Value t202112r = invoke(t202111, NM(252), SITE(134413), t202112->a, uint32_t(t202112->n)); keep(t202112); t202112r; }); }), ({ const Value t202113 = global(NM(14), SITE(134414)); ({ Arr* t202114 = array(1); spread(t202114, y_91449); const Value t202114r = invoke(t202113, NM(252), SITE(134415), t202114->a, uint32_t(t202114->n)); keep(t202114); t202114r; }); }), ({ const Value t202115 = global(NM(14), SITE(134416)); ({ Arr* t202116 = array(1); spread(t202116, x_91448); const Value t202116r = invoke(t202115, NM(251), SITE(134417), t202116->a, uint32_t(t202116->n)); keep(t202116); t202116r; }); }), ({ const Value t202117 = global(NM(14), SITE(134418)); ({ Arr* t202118 = array(1); spread(t202118, y_91449); const Value t202118r = invoke(t202117, NM(251), SITE(134419), t202118->a, uint32_t(t202118->n)); keep(t202118); t202118r; }); })}); })})}; invoke(t202107, NM(2), SITE(134420), t202108, uint32_t(1)); }); });
}
}
if (less(on13_91446, Value(0.01), 1)) {
{
(void)({ const Value t202120 = self; ({ const Value t202121[] = {p_91442, element(G.GLOW_4009, kind3_91439), on13_91446}; invoke(t202120, NM(3335), SITE(134421), t202121, uint32_t(3)); }); });
(void)({ const Value t202122 = self; ({ const Value t202123[] = {p_91442, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_91439, TX(192)) || (equal(kind3_91439, TX(47)) && !truthy(({ Value t202125; t202125 = ({ const Value t202126 = get(get(self, NM(143), SITE(134422)), NM(225), SITE(134423)); if (t202126.none()) goto L202124; get(t202126, NM(666), SITE(134424)); }); L202124: t202125; })))) ? 0.04 : 0.12) * num(on13_91446)))}; invoke(t202122, NM(3335), SITE(134425), t202123, uint32_t(3)); }); });
}
}
(void)({ const bool t202127 = false; set(self, NM(240), Value(t202127), SITE(134426)); t202127; });
return undefined;
}
// function 119747
Value w15274(const Call& c) { (void)c;   const double cr_91534 = num(c.fn->held_()[0]); const Value y02_91538 = c.fn->held_()[1]; const double sr_91535 = num(c.fn->held_()[2]);  Value v_91541 = c[0]; Value i_91542 = c[1]; 
return Value(({ double t202249 = (num(v_91541) * cr_91534); (t202249 + (num(element(y02_91538, i_91542)) * sr_91535)); }));
}
// nose 120276
Value w15322(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91691 = c[0]; 
(void)({ const Value t202685 = P15_91691; ({ const Value t202686[] = {TX(9042), Value(2.6), TX(242), Value(1.0)}; invoke(t202685, NM(570), SITE(134608), t202686, uint32_t(4)); }); });
(void)f4912(P15_91691, TX(9043), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t202687 = P15_91691; ({ const Value t202688[] = {TX(1937), ({ const Value t202689[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov2_4026, undefined, t202689, uint32_t(4)); })}; invoke(t202687, NM(287), SITE(134609), t202688, uint32_t(2)); }); });
(void)({ const Value t202690[] = {P15_91691, ({ const Value t202691[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_4027, undefined, t202691, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_4050, undefined, t202690, uint32_t(4)); });
(void)({ const Value t202692 = P15_91691; ({ const Value t202693[] = {({ const Value t202694[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov2_4026, undefined, t202694, uint32_t(4)); }), TX(242)}; invoke(t202692, NM(127), SITE(134610), t202693, uint32_t(2)); }); });
(void)f4922(P15_91691, 62.0, 32.0, 3.4);
return undefined;
}
// first 120999
Value w15376(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91838 = c[0]; Value back5_91839 = c[1]; 
if (truthy(back5_91839)) {
(void)({ const Value t203441[] = {P15_91838, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2581), Value(true)}; call(G.ears2_4041, undefined, t203441, uint32_t(7)); });
}
double y_91840 = 211.0;
(void)({ const Value t203442 = P15_91838; ({ const Value t203443[] = {({ const Value t203444[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx2_4025, undefined, t203444, uint32_t(5)); }), TX(2581)}; invoke(t203442, NM(202), SITE(134829), t203443, uint32_t(2)); }); });
(void)({ const Value t203445 = P15_91838; ({ const Value t203446[] = {({ const Value t203447[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx2_4025, undefined, t203447, uint32_t(4)); }), TX(2581)}; invoke(t203445, NM(127), SITE(134830), t203446, uint32_t(2)); }); });
Value t_91841 = ({ const Value t203448[] = {Value(y_91840), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t203448, uint32_t(7)); });
(void)({ const Value t203449 = P15_91838; ({ const Value t203450[] = {t_91841, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t203449, NM(202), SITE(134831), t203450, uint32_t(2)); }); });
(void)({ const Value t203451 = P15_91838; ({ const Value t203452[] = {t_91841, Value(y_91840), Value(248.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t203451, NM(266), SITE(134832), t203452, uint32_t(4)); }); });
(void)({ const Value t203453 = P15_91838; ({ const Value t203454[] = {glue({TX(9087)}), Value(1.0), TX(242), Value(0.5)}; invoke(t203453, NM(204), SITE(134833), t203454, uint32_t(4)); }); });
for (Walk t203455(listed({Value(36.0)})); t203455.next();) { Value x_91843 = t203455.now();
(void)({ const Value t203456 = P15_91838; ({ const Value t203457[] = {glue({TX(260), x_91843, TX(1), Value(y_91840), TX(241), x_91843, TX(9088)}), Value(1.8), TX(2581), Value(1.0)}; invoke(t203456, NM(570), SITE(134834), t203457, uint32_t(4)); }); });
}
double sd_91842 = (truthy(back5_91839) ? 1.0 : (-1.0));
(void)({ const Value t203458 = P15_91838; ({ const Value t203459[] = {({ const Value t203460[] = {Value((82.0 * sd_91842)), Value(208.0), Value(6.4)}; call(G.ov2_4026, undefined, t203460, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t203458, NM(202), SITE(134835), t203459, uint32_t(2)); }); });
(void)({ const Value t203461 = P15_91838; ({ const Value t203462[] = {({ const Value t203463[] = {Value((82.0 * sd_91842)), Value(208.0), Value(6.4)}; call(G.ov2_4026, undefined, t203463, uint32_t(3)); }), Value(0.6), TX(242), Value(0.6)}; invoke(t203461, NM(204), SITE(134836), t203462, uint32_t(4)); }); });
return undefined;
}
// nose 121235
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91865 = c[0]; 
(void)({ Value t203717 = ({ const Value t203716[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_4024, undefined, t203716, uint32_t(4)); }); f4912(P15_91865, t203717, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t203718 = P15_91865; ({ const Value t203719[] = {TX(1937), ({ const Value t203720[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_4024, undefined, t203720, uint32_t(4)); })}; invoke(t203718, NM(287), SITE(134905), t203719, uint32_t(2)); }); });
Value d_91866 = ({ const Value t203721[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4027, undefined, t203721, uint32_t(7)); });
(void)({ const Value t203722[] = {P15_91865, d_91866, Value(74.0), Value(94.0)}; call(G.hole2_4050, undefined, t203722, uint32_t(4)); });
(void)({ const Value t203723[] = {P15_91865, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(363), Value(0.85), Value(2.0)}; call(G.slats_4049, undefined, t203723, uint32_t(9)); });
(void)({ const Value t203724[] = {P15_91865, ({ const Value t203725[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_4027, undefined, t203725, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_4050, undefined, t203724, uint32_t(4)); });
(void)({ const Value t203726 = P15_91865; ({ const Value t203727[] = {({ const Value t203728[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov2_4026, undefined, t203728, uint32_t(4)); }), TX(242)}; invoke(t203726, NM(127), SITE(134906), t203727, uint32_t(2)); }); });
(void)f4922(P15_91865, 72.0, 52.0, 4.0);
return undefined;
}
// nose 122323
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92042 = c[0]; 
(void)f4945(P15_92042, made(SHAPE(2129), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(387)}), Value(function(w15474, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t204780 = P15_92042; ({ const Value t204781[] = {TX(9160), Value(0.7), TX(2576), Value(0.6)}; invoke(t204780, NM(570), SITE(135207), t204781, uint32_t(4)); }); });
(void)({ const Value t204782 = P15_92042; ({ const Value t204783[] = {TX(9161), Value(0.7), TX(2576), Value(0.6)}; invoke(t204782, NM(204), SITE(135208), t204783, uint32_t(4)); }); });
(void)({ const Value t204784 = P15_92042; ({ const Value t204785[] = {({ const Value t204786[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204786, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.4), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.5)})})}; invoke(t204784, NM(266), SITE(135209), t204785, uint32_t(4)); }); });
(void)({ const Value t204787 = P15_92042; ({ const Value t204788[] = {({ const Value t204789[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan2_4027, undefined, t204789, uint32_t(7)); }), Value(0.5), TX(2576), Value(0.5)}; invoke(t204787, NM(204), SITE(135210), t204788, uint32_t(4)); }); });
for (Walk t204790(listed({Value(82.0), Value(100.0)})); t204790.next();) { Value x_92044 = t204790.now();
(void)({ const Value t204791 = P15_92042; ({ const Value t204792[] = {({ const Value t204793[] = {Value((num(x_92044) - 5.0)), Value(370.0), add(x_92044, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx2_4025, undefined, t204793, uint32_t(5)); }), TX(365)}; invoke(t204791, NM(127), SITE(135211), t204792, uint32_t(2)); }); });
}
(void)({ const Value t204794 = P15_92042; ({ const Value t204795[] = {({ const Value t204796[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx2_4025, undefined, t204796, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t204794, NM(127), SITE(135212), t204795, uint32_t(3)); }); });
(void)({ const Value t204797 = P15_92042; ({ const Value t204798[] = {({ const Value t204799[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx2_4025, undefined, t204799, uint32_t(5)); }), TX(1681), Value(0.7)}; invoke(t204797, NM(127), SITE(135213), t204798, uint32_t(3)); }); });
for (Walk t204800(listed({Value(52.0), Value(82.0)})); t204800.next();) { Value y_92045 = t204800.now();
(void)({ const Value t204801 = P15_92042; ({ const Value t204802[] = {({ const Value t204803[] = {Value(119.0), y_92045, Value(125.0), add(y_92045, Value(5.0)), Value(1.0)}; call(G.bx2_4025, undefined, t204803, uint32_t(5)); }), TX(242), Value(0.7)}; invoke(t204801, NM(127), SITE(135214), t204802, uint32_t(3)); }); });
}
return undefined;
}
// vannose 122981
Value w15528(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92183 = c[0]; 
(void)({ const Value t205488 = P15_92183; ({ const Value t205489[] = {({ const Value t205490[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx2_4025, undefined, t205490, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t205488, NM(202), SITE(135432), t205489, uint32_t(3)); }); });
(void)({ const Value t205491[] = {P15_92183, ({ const Value t205492[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_4027, undefined, t205492, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_4068, undefined, t205491, uint32_t(5)); });
(void)({ const Value t205493 = P15_92183; ({ const Value t205494[] = {TX(9203), Value(2.6), TX(242), Value(1.0)}; invoke(t205493, NM(570), SITE(135433), t205494, uint32_t(4)); }); });
Value d_92184 = ({ const Value t205495[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_4027, undefined, t205495, uint32_t(7)); });
(void)({ const Value t205496 = P15_92183; ({ const Value t205497[] = {d_92184, Value(0.7), TX(2576), Value(0.7)}; invoke(t205496, NM(204), SITE(135434), t205497, uint32_t(4)); }); });
(void)({ const Value t205498 = P15_92183; ({ const Value t205499[] = {d_92184, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(242), Value(0.16)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205498, NM(266), SITE(135435), t205499, uint32_t(4)); }); });
(void)({ const Value t205500 = P15_92183; ({ const Value t205501[] = {({ const Value t205502[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx2_4025, undefined, t205502, uint32_t(5)); }), TX(2581)}; invoke(t205500, NM(127), SITE(135436), t205501, uint32_t(2)); }); });
(void)({ const Value t205503 = P15_92183; ({ const Value t205504[] = {({ const Value t205505[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx2_4025, undefined, t205505, uint32_t(5)); }), TX(1681)}; invoke(t205503, NM(127), SITE(135437), t205504, uint32_t(2)); }); });
(void)({ const Value t205506 = P15_92183; ({ const Value t205507[] = {({ const Value t205508[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx2_4025, undefined, t205508, uint32_t(5)); }), TX(1681)}; invoke(t205506, NM(127), SITE(135438), t205507, uint32_t(2)); }); });
(void)({ const Value t205509[] = {P15_92183}; call(G.drawbar_4121, undefined, t205509, uint32_t(1)); });
return undefined;
}
// slim2 122994
Value w15529(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92185 = c[0]; Value x_92186 = c[1]; Value y_92187 = c[2]; Value t205510 = c[3]; if (t205510.undef()) t205510 = Value(34.0); Value r_92188 = t205510; Value t205511 = c[4]; if (t205511.undef()) t205511 = TX(2621); Value col_92189 = t205511; 
(void)({ const Value t205512 = P15_92185; ({ const Value t205513[] = {({ const Value t205514[] = {Value((num(x_92186) - 2.2)), y_92187, add(x_92186, Value(2.2)), add(y_92187, Value((2.0 * num(r_92188)))), Value(2.0)}; call(G.bx2_4025, undefined, t205514, uint32_t(5)); }), col_92189}; invoke(t205512, NM(202), SITE(135439), t205513, uint32_t(2)); }); });
return undefined;
}
// first 123743
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92343 = c[0]; Value back5_92344 = c[1]; 
Value r_92345 = ({ const Value t206506[] = {listed({Value((-64.0)), Value(186.0), Value(3.0)}), listed({Value(64.0), Value(186.0), Value(3.0)}), listed({Value(62.0), Value(204.0), Value(8.0)}), listed({Value(40.0), Value(211.0), Value(14.0)}), listed({Value((-40.0)), Value(211.0), Value(14.0)}), listed({Value((-62.0)), Value(204.0), Value(8.0)})}; call(G.pp_4024, undefined, t206506, uint32_t(6)); });
(void)({ const Value t206507 = P15_92343; ({ const Value t206508[] = {({ const Value t206509[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.0), Value(190.0)}), listed({Value((-59.0)), Value(190.0)})}; call(G.pp_4024, undefined, t206509, uint32_t(4)); }), (truthy(back5_92344) ? listed({Value(26.0), Value(28.0), Value(30.0)}) : listed({Value(30.0), Value(33.0), Value(35.0)})), Value(0.96)}; invoke(t206507, NM(202), SITE(135826), t206508, uint32_t(3)); }); });
if (truthy(back5_92344)) {
{
(void)({ const Value t206510 = P15_92343; ({ const Value t206511[] = {({ const Value t206512[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4025, undefined, t206512, uint32_t(5)); }), listed({Value(92.0), Value(44.0), Value(40.0)})}; invoke(t206510, NM(202), SITE(135827), t206511, uint32_t(2)); }); });
(void)({ const Value t206513 = P15_92343; ({ const Value t206514[] = {({ const Value t206515[] = {Value((-54.0)), Value(96.0), Value(54.0), Value(140.0), Value(6.0)}; call(G.bx2_4025, undefined, t206515, uint32_t(5)); }), Value(96.0), Value(140.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t206513, NM(266), SITE(135828), t206514, uint32_t(4)); }); });
(void)({ const Value t206516[] = {P15_92343, listed({listed({Value((-26.0)), Value(160.0), Value(0.0)}), listed({Value(24.0), Value(156.0), Value(1.0)})})}; call(G.crowd2_4140, undefined, t206516, uint32_t(2)); });
(void)({ const Value t206517 = P15_92343; ({ const Value t206518[] = {({ const Value t206519[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4024, undefined, t206519, uint32_t(4)); }), TX(2632)}; invoke(t206517, NM(202), SITE(135829), t206518, uint32_t(2)); }); });
(void)({ const Value t206520 = P15_92343; ({ const Value t206521[] = {({ const Value t206522[] = {listed({Value((-60.0)), Value(96.0)}), listed({Value(60.0), Value(96.0)}), listed({Value(59.6), Value(128.0)}), listed({Value((-59.6)), Value(128.0)})}; call(G.pp_4024, undefined, t206522, uint32_t(4)); }), Value(96.0), Value(128.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), TX(263), Value(0.12)})})}; invoke(t206520, NM(266), SITE(135830), t206521, uint32_t(4)); }); });
{ double x_92346 = 0.0;
for (; (x_92346 < 60.0); (void)(x_92346 = (x_92346 + 12.0))) {
(void)({ const Value t206524 = P15_92343; ({ const Value t206525[] = {glue({TX(260), Value(x_92346), TX(9275), Value(x_92346), TX(9276)}), Value(0.6), TX(242), Value(0.4)}; invoke(t206524, NM(570), SITE(135831), t206525, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t206526 = P15_92343; ({ const Value t206527[] = {({ const Value t206528[] = {Value(57.0), Value(92.0), Value(61.0), Value(190.0), Value(1.4)}; call(G.bx2_4025, undefined, t206528, uint32_t(5)); }), TX(363)}; invoke(t206526, NM(127), SITE(135832), t206527, uint32_t(2)); }); });
(void)({ const Value t206529 = P15_92343; ({ const Value t206530[] = {TX(9277), Value(0.9), TX(242), Value(0.45)}; invoke(t206529, NM(570), SITE(135833), t206530, uint32_t(4)); }); });
(void)({ const Value t206531 = P15_92343; ({ const Value t206532[] = {r_92345, TX(387)}; invoke(t206531, NM(202), SITE(135834), t206532, uint32_t(2)); }); });
(void)({ const Value t206533 = P15_92343; ({ const Value t206534[] = {r_92345, Value(186.0), Value(211.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206533, NM(266), SITE(135835), t206534, uint32_t(4)); }); });
(void)({ const Value t206535 = P15_92343; ({ const Value t206536[] = {r_92345, Value(0.6), TX(2576), Value(0.7)}; invoke(t206535, NM(204), SITE(135836), t206536, uint32_t(4)); }); });
{ double x_92347 = 0.0;
for (; (x_92347 < 62.0); (void)(x_92347 = (x_92347 + 9.0))) {
(void)({ const Value t206538 = P15_92343; ({ const Value t206539[] = {glue({TX(260), Value(x_92347), TX(9278), Value((x_92347 + 4.5)), TX(9279), Value((((x_92347 + 9.0) > 63.0) ? 63.0 : (x_92347 + 9.0))), TX(9280)}), Value(1.2), TX(2632), Value(1.0)}; invoke(t206538, NM(570), SITE(135837), t206539, uint32_t(4)); }); });
} }
(void)({ const Value t206540 = P15_92343; ({ const Value t206541[] = {({ const Value t206542[] = {Value((-63.0)), Value(186.0), Value(63.0), Value(190.0), Value(1.0)}; call(G.bx2_4025, undefined, t206542, uint32_t(5)); }), TX(2632)}; invoke(t206540, NM(202), SITE(135838), t206541, uint32_t(2)); }); });
(void)({ const Value t206543 = P15_92343; ({ const Value t206544[] = {({ const Value t206545[] = {Value((-17.0)), Value(193.0), Value(17.0), Value(204.0), Value(2.0)}; call(G.bx2_4025, undefined, t206545, uint32_t(5)); }), listed({Value(206.0), Value(196.0), Value(120.0)})}; invoke(t206543, NM(202), SITE(135839), t206544, uint32_t(2)); }); });
(void)({ const Value t206546 = P15_92343; ({ const Value t206547[] = {({ const Value t206548[] = {Value((-14.0)), Value(197.0), Value(14.0), Value(200.0), Value(1.0)}; call(G.bx2_4025, undefined, t206548, uint32_t(5)); }), listed({Value(60.0), Value(60.0), Value(56.0)}), Value(0.7)}; invoke(t206546, NM(202), SITE(135840), t206547, uint32_t(3)); }); });
if (!truthy(back5_92344)) {
(void)({ const Value t206549[] = {P15_92343, Value(24.0), Value(12.0)}; call(G.tyre_4126, undefined, t206549, uint32_t(3)); });
}
return undefined;
}
// face 124061
Value w15594(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92398 = c[0]; 
(void)({ const Value t206906 = P15_92398; ({ const Value t206907[] = {({ const Value t206908[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx2_4025, undefined, t206908, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t206906, NM(202), SITE(135966), t206907, uint32_t(3)); }); });
return undefined;
}
// t 126954
Value f15753(Value m3_93149, Value n3_93150, Value o_93151, Value c2_93152, Value q2_93139, Value p_93138, double l_93143) { 
return (truthy(c2_93152) ? listed({Value(({ Value t212100 = element(q2_93139, 0.0); (num(t212100) - num(element(p_93138, 0.0))); })), Value(({ Value t212101 = element(q2_93139, 1.0); (num(t212101) - num(element(p_93138, 1.0))); }))}) : listed({Value((({ double t212104 = ({ Value t212102 = element(o_93151, 0.0); (num(t212102) - num(element(m3_93149, 0.0))); }); (t212104 / ({ double t212103 = f15752(m3_93149, n3_93150); (t212103 + f15752(n3_93150, o_93151)); })); }) * l_93143)), Value((({ double t212107 = ({ Value t212105 = element(o_93151, 1.0); (num(t212105) - num(element(m3_93149, 1.0))); }); (t212107 / ({ double t212106 = f15752(m3_93149, n3_93150); (t212106 + f15752(n3_93150, o_93151)); })); }) * l_93143))}));
}
// strip5 133630
Value f16041(double y02_94807, double y12_94808) { 
Value d_94809 = glue({TX(260), ({ const Value t224199 = f16040(y02_94807, 0.0); ({ const Value t224200[] = {Value(1.0)}; invoke(t224199, NM(195), SITE(142209), t224200, uint32_t(1)); }); }), TX(1), Value(y02_94807)});
{ double y_94810 = y02_94807;
for (; (y_94810 <= (y12_94808 + 0.01)); (void)(y_94810 = (y_94810 + ((y12_94808 - y02_94807) / 4.0)))) {
(void)(d_94809 = ({ Value t224206 = d_94809; add(t224206, glue({TX(241), ({ const Value t224202 = f16040(y_94810, 1.0); ({ const Value t224203[] = {Value(1.0)}; invoke(t224202, NM(195), SITE(142210), t224203, uint32_t(1)); }); }), TX(1), ({ const Value t224204 = Value(y_94810); ({ const Value t224205[] = {Value(1.0)}; invoke(t224204, NM(195), SITE(142211), t224205, uint32_t(1)); }); })})); }));
} }
{ double y_94811 = y12_94808;
for (; (y_94811 >= (y02_94807 - 0.01)); (void)(y_94811 = (y_94811 - ((y12_94808 - y02_94807) / 4.0)))) {
(void)(d_94809 = ({ Value t224212 = d_94809; add(t224212, glue({TX(241), ({ const Value t224208 = f16040(y_94811, 0.0); ({ const Value t224209[] = {Value(1.0)}; invoke(t224208, NM(195), SITE(142212), t224209, uint32_t(1)); }); }), TX(1), ({ const Value t224210 = Value(y_94811); ({ const Value t224211[] = {Value(1.0)}; invoke(t224210, NM(195), SITE(142213), t224211, uint32_t(1)); }); })})); }));
} }
return add(d_94809, TX(262));
}
// lens2 134259
Value w16061(const Call& c) { (void)c;     Value P15_94985 = c[0]; Value d_94986 = c[1]; Value y02_94987 = c[2]; Value y12_94988 = c[3]; 
return ({ const Value t225247 = P15_94985; ({ const Value t225248[] = {d_94986, y02_94987, y12_94988, listed({listed({Value(0.0), TX(242), Value(0.22)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t225247, NM(1869), SITE(142618), t225248, uint32_t(4)); }); });
}
// draw 134456
Value w16066(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95029 = c[0]; 
Value c2_95030 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t225617[] = {P15_95029, Value(3.0), Value(24.0)}; call(G.stalks_4195, undefined, t225617, uint32_t(3)); });
for (Walk t225618(listed({Value((-1.0)), Value(1.0)})); t225618.next();) { Value k_95032 = t225618.now();
{
(void)({ const Value t225619[] = {P15_95029, listed({listed({Value((num(k_95032) * 3.0)), Value(0.0)}), listed({Value((num(k_95032) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_95030}; call(G.spoke2_4193, undefined, t225619, uint32_t(5)); });
(void)({ const Value t225620 = P15_95029; ({ const Value t225621[] = {glue({TX(260), Value((num(k_95032) * 7.0)), TX(12896), Value((num(k_95032) * 15.0)), TX(12897)}), Value(0.5), TX(263), Value(0.35)}; invoke(t225620, NM(204), SITE(142743), t225621, uint32_t(4)); }); });
}
}
(void)({ const Value t225622[] = {P15_95029, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_95030}; call(G.spoke2_4193, undefined, t225622, uint32_t(5)); });
(void)({ const Value t225623[] = {P15_95029, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_4192, undefined, t225623, uint32_t(4)); });
Value h4_95031 = ({ const Value t225624[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov3_4185, undefined, t225624, uint32_t(3)); });
(void)({ const Value t225625 = P15_95029; ({ const Value t225626[] = {h4_95031, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t225625, NM(266), SITE(142744), t225626, uint32_t(4)); }); });
(void)({ const Value t225627 = P15_95029; ({ const Value t225628[] = {({ const Value t225629[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4185, undefined, t225629, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t225627, NM(266), SITE(142745), t225628, uint32_t(4)); }); });
(void)({ const Value t225630 = P15_95029; ({ const Value t225631[] = {h4_95031, Value(0.35), TX(242), Value(0.7)}; invoke(t225630, NM(204), SITE(142746), t225631, uint32_t(4)); }); });
(void)({ const Value t225632 = P15_95029; ({ const Value t225633[] = {({ const Value t225634[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov3_4185, undefined, t225634, uint32_t(3)); }), Value(0.3), TX(242), Value(0.8)}; invoke(t225632, NM(204), SITE(142747), t225633, uint32_t(4)); }); });
return undefined;
}
// function 136809
Value w16228(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_95898 = c.fn->held_()[0];  Value q2_95901 = c[0]; 
return Value(less(({ const Value t229928[] = {q2_95901, n3_95898}; call(G.dot2_4376, undefined, t229928, uint32_t(2)); }), Value(0.98), 0));
}
// function 137978
Value w16390(const Call& c) { (void)c;     Value v_96556 = c[0]; 
return Value((num(v_96556) / 255.0));
}
// past 138442
Value w16428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_96861 = c[0]; Value g_96862 = c[1]; Value st4_96863 = c[2]; Value s2_96864 = c[3]; 
Value off3_96865 = ({ const Value t232154 = get(st4_96863, NM(706), SITE(146000)); truthy(t232154) ? t232154 : Value(0.0); }); Value len2_96866 = ({ const Value t232155 = get(st4_96863, NM(59), SITE(146001)); truthy(t232155) ? t232155 : Value(4.5); });
if ((less(({ const Value t232156[] = {({ const Value t232157 = get(st4_96863, NM(188), SITE(146002)); truthy(t232157) ? t232157 : Value(0.0); })}; call(G.abs11_4440, undefined, t232156, uint32_t(1)); }), Value(0.3), 3) || less(off3_96865, Value(5.0), 0))) {
return g_96862;
}
double X_96867 = (num(s2_96864) - num(get(get(self, NM(54), SITE(146003)), NM(78), SITE(146004)))); double L3_96868 = ((num(len2_96866) / 2.0) + 0.45); double W9_96869 = 1.25; double e_96870 = (num(get(q2_96861, NM(7), SITE(146005))) - X_96867); double u_96871 = (num(get(q2_96861, NM(143), SITE(146006))) - num(off3_96865)); double side7_96872 = ((u_96871 < 0.0) ? (-1.0) : 1.0); const Value t232158 = listOf(g_96862); Value gx_96873 = element(t232158, 0.0); Value go4_96874 = element(t232158, 1.0);
if (((less(({ const Value t232159[] = {get(q2_96861, NM(7), SITE(146007)), gx_96873}; call(G.min11_4442, undefined, t232159, uint32_t(2)); }), Value((X_96867 + L3_96868)), 1) || less(({ const Value t232160[] = {get(q2_96861, NM(7), SITE(146008)), gx_96873}; call(G.max11_4443, undefined, t232160, uint32_t(2)); }), Value((X_96867 - L3_96868)), 0)) || (((num(go4_96874) - num(off3_96865)) * side7_96872) > W9_96869))) {
return g_96862;
}
if (less(({ const Value t232161[] = {Value(e_96870)}; call(G.abs11_4440, undefined, t232161, uint32_t(1)); }), Value(L3_96868), 0)) {
return ((less(({ const Value t232167[] = {Value((num(go4_96874) - num(off3_96865)))}; call(G.abs11_4440, undefined, t232167, uint32_t(1)); }), Value(W9_96869), 0) && less(({ const Value t232168[] = {Value((num(gx_96873) - X_96867))}; call(G.abs11_4440, undefined, t232168, uint32_t(1)); }), Value(L3_96868), 0)) ? listed({gx_96873, add(off3_96865, Value((side7_96872 * W9_96869)))}) : ((less(({ const Value t232162[] = {Value(u_96871)}; call(G.abs11_4440, undefined, t232162, uint32_t(1)); }), Value(W9_96869), 0) && ({ double t232166 = ({ double t232164 = ((num(len2_96866) / 2.0) + 0.1); (t232164 - num(({ const Value t232163[] = {Value(e_96870)}; call(G.abs11_4440, undefined, t232163, uint32_t(1)); }))); }); (t232166 > (W9_96869 - num(({ const Value t232165[] = {Value(u_96871)}; call(G.abs11_4440, undefined, t232165, uint32_t(1)); })))); })) ? listed({get(q2_96861, NM(7), SITE(146009)), add(off3_96865, Value((side7_96872 * W9_96869)))}) : listed({Value((X_96867 + ((((e_96870 + ((num(gx_96873) - X_96867) * 0.01)) < 0.0) ? (-1.0) : 1.0) * (L3_96868 + 0.05)))), get(q2_96861, NM(143), SITE(146010))})));
}
return listed({get(q2_96861, NM(7), SITE(146011)), ((less(({ const Value t232169[] = {Value((num(go4_96874) - num(off3_96865)))}; call(G.abs11_4440, undefined, t232169, uint32_t(1)); }), Value(W9_96869), 0) && less(({ const Value t232170[] = {Value((num(gx_96873) - X_96867))}; call(G.abs11_4440, undefined, t232170, uint32_t(1)); }), Value(L3_96868), 0)) ? add(off3_96865, Value((side7_96872 * W9_96869))) : go4_96874)});
}
// lift 138451
Value w16429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_96875 = c[0]; Value o_96876 = c[1]; 
Value i_96877 = get(self, NM(54), SITE(146012)); Value e_96878 = ({ const Value t232171[] = {i_96877, add(get(i_96877, NM(78), SITE(146013)), x_96875)}; call(G.tar4_3741, undefined, t232171, uint32_t(2)); });
if (equal(get(i_96877, NM(57), SITE(146014)), TX(42))) {
return Value((less(o_96876, add(e_96878, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t232172[] = {Value((num(o_96876) - 11.8))}; call(G.abs11_4440, undefined, t232172, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t232173[] = {x_96875}; call(G.abs11_4440, undefined, t232173, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_96876, e_96878, 1) && less(o_96876, add(e_96878, Value(1.9)), 0)) && less(({ const Value t232174[] = {e_96878, ({ const Value t232175[] = {i_96877, add(add(get(i_96877, NM(78), SITE(146015)), x_96875), Value(3.0))}; call(G.tar4_3741, undefined, t232175, uint32_t(2)); }), ({ const Value t232176[] = {i_96877, Value((num(add(get(i_96877, NM(78), SITE(146016)), x_96875)) - 3.0))}; call(G.tar4_3741, undefined, t232176, uint32_t(2)); })}; call(G.min11_4442, undefined, t232174, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R5_96879 = ({ Value t232178; t232178 = ({ const Value t232179 = get(self, NM(975), SITE(146017)); if (t232179.none()) goto L232177; get(t232179, NM(446), SITE(146018)); }); L232177: t232178; });
return Value((less(o_96876, e_96878, 1) ? (((less(o_96876, Value((G.SHOP2_3739 + 0.1)), 0) && less(x_96875, Value(((-num((truthy(R5_96879) ? get(R5_96879, NM(127), SITE(146019)) : Value(7.0)))) - 3.1)), 1)) && less(x_96875, Value((3.1 - num((truthy(R5_96879) ? get(R5_96879, NM(126), SITE(146020)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// on13 138463
Value w16431(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value s2_96882 = c.fn->held_()[0]; const Value st4_96881 = c.fn->held_()[1]; const Value len2_96887 = c.fn->held_()[2]; const Value v_96885 = c.fn->held_()[3];  Value x_96889 = c[0]; Value o_96890 = c[1]; 
double e_96891 = (num(x_96889) - num(s2_96882)); double g_96892 = (less(get(st4_96881, NM(188), SITE(146029)), Value(0.0), 0) ? (-e_96891) : e_96891);
(void)({ const double t232204 = ({ double t232203 = ({ Value t232196 = ({ const Value t232188 = get(st4_96881, NM(706), SITE(146030)); truthy(t232188) ? t232188 : Value(0.0); }); (num(t232196) * ((({ Value t232194 = ({ const Value t232193[] = {Value(e_96891)}; call(G.abs11_4440, undefined, t232193, uint32_t(1)); }); less(t232194, Value((num(len2_96887) / 2.0)), 0); }) || less(({ const Value t232195 = get(st4_96881, NM(706), SITE(146035)); truthy(t232195) ? t232195 : Value(0.0); }), Value(5.0), 0)) ? 1.0 : ({ Value t232192 = ({ const Value t232189[] = {Value((num(x_96889) - num(get(get(self, NM(54), SITE(146031)), NM(78), SITE(146032))))), Value(14.1)}; call(G.lat_1353, undefined, t232189, uint32_t(2)); }); (num(t232192) / num(({ const Value t232190[] = {Value(1.0), ({ const Value t232191[] = {Value((num(s2_96882) - num(get(get(self, NM(54), SITE(146033)), NM(78), SITE(146034))))), Value(14.1)}; call(G.lat_1353, undefined, t232191, uint32_t(2)); })}; call(G.max11_4443, undefined, t232190, uint32_t(2)); }))); }))); }); (t232203 + ((({ Value t232201 = ({ const Value t232200[] = {Value(e_96891)}; call(G.abs11_4440, undefined, t232200, uint32_t(1)); }); less(t232201, Value((num(len2_96887) / 2.0)), 0); }) || less(({ const Value t232202 = get(st4_96881, NM(706), SITE(146040)); truthy(t232202) ? t232202 : Value(0.0); }), Value(5.0), 3)) ? 0.0 : ({ Value t232199 = ({ const Value t232197[] = {Value((num(x_96889) - num(get(get(self, NM(54), SITE(146036)), NM(78), SITE(146037))))), Value(14.1)}; call(G.lat_1353, undefined, t232197, uint32_t(2)); }); (num(t232199) - num(({ const Value t232198[] = {Value((num(s2_96882) - num(get(get(self, NM(54), SITE(146038)), NM(78), SITE(146039))))), Value(14.1)}; call(G.lat_1353, undefined, t232198, uint32_t(2)); }))); }))); }); set(self, NM(549), Value(t232204), SITE(146041)); t232204; });
return Value((((g_96892 > (((-num(len2_96887)) / 2.0) - 0.4)) && (g_96892 < ({ double t232205 = ((num(len2_96887) / 2.0) + 1.2); (t232205 + (num(v_96885) * 2.5)); }))) && less(({ const Value t232206[] = {Value((num(o_96890) - num(get(self, NM(549), SITE(146042)))))}; call(G.abs11_4440, undefined, t232206, uint32_t(1)); }), Value(1.4), 0)));
}
// H6 139413
Value f16470(Value X_97147, Value w_97138) { 
return ({ const Value t233132 = w_97138; ({ const Value t233133[] = {X_97147}; invoke(t233132, NM(42), SITE(146858), t233133, uint32_t(1)); }); });
}
Value w16470(const Call& c) { (void)c; const Value w_97138 = c.fn->held_()[0]; return Value(f16470(c[0], w_97138)); }
// gusts 140836
Value w16606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_97852 = c[0]; Value e_97853 = c[1]; 
Value W9_97854 = (truthy(({ const Value t235160 = get(get(self, NM(4), SITE(148673)), NM(522), SITE(148674)); !truthy(t235160) ? t235160 : ({ Value t235158; t235158 = ({ const Value t235159 = get(get(self, NM(4), SITE(148675)), NM(437), SITE(148676)); if (t235159.none()) goto L235157; get(t235159, NM(1311), SITE(148677)); }); L235157: t235158; }); })) ? get(get(self, NM(4), SITE(148671)), NM(437), SITE(148672)) : null);
if (truthy(({ const bool t235161 = !truthy(W9_97854); t235161 ? Value(t235161) : get(self, NM(351), SITE(148678)); }))) {
return G.STILL_4559;
}
double c2_97855 = (-std::cos(num(get(W9_97854, NM(131), SITE(148679))))); double r_97856 = (-std::sin(num(get(W9_97854, NM(131), SITE(148680))))); double x_97857 = ({ double t235162 = (c2_97855 * std::sin(num(get(me_97852, NM(126), SITE(148681))))); (t235162 + (r_97856 * std::cos(num(get(me_97852, NM(126), SITE(148682)))))); }); double z_97858 = ({ double t235163 = ((-c2_97855) * std::cos(num(get(me_97852, NM(126), SITE(148683))))); (t235163 + (r_97856 * std::sin(num(get(me_97852, NM(126), SITE(148684)))))); }); double d_97859 = ({ double t235166 = (({ Value t235164 = element(e_97853, 0.0); (num(t235164) - num(get(me_97852, NM(7), SITE(148685)))); }) * x_97857); (t235166 + (({ Value t235165 = element(e_97853, 2.0); (num(t235165) - num(get(me_97852, NM(139), SITE(148686)))); }) * z_97858)); }); Value k_97860 = ({ const Value t235167 = G.GUSTS_1709; ({ const Value t235168[] = {Value(function(w16607, "", 1, {W9_97854}, 2))}; invoke(t235167, NM(16), SITE(148687), t235168, uint32_t(1)); }); });
return made(SHAPE(2240), {listed({Value(x_97857), Value(z_97858), get(W9_97854, NM(1308), SITE(148688)), get(W9_97854, NM(1827), SITE(148689))}), listed({Value(({ Value t235169 = element(get(W9_97854, NM(71), SITE(148690)), 0.0); (num(t235169) - (d_97859 * num(element(k_97860, 0.0)))); })), Value(({ Value t235170 = element(get(W9_97854, NM(71), SITE(148691)), 1.0); (num(t235170) - (d_97859 * num(element(k_97860, 1.0)))); })), element(get(W9_97854, NM(1451), SITE(148692)), 0.0), element(get(W9_97854, NM(1451), SITE(148693)), 1.0)}), listed({element(k_97860, 0.0), element(k_97860, 1.0), Value(std::cos(num(get(me_97852, NM(126), SITE(148694))))), Value(std::sin(num(get(me_97852, NM(126), SITE(148695)))))})});
}
// function 141283
Value w16657(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98261 = c.fn->held_()[0];  const Value t235985 = listOf(c[0]); Value b_98263 = element(t235985, 0.0); Value h4_98264 = element(t235985, 1.0); 
return element(({ const Value t235986 = self; ({ const Value t235987[] = {b_98263, h4_98264, o_98261}; invoke(t235986, NM(54), SITE(149318), t235987, uint32_t(3)); }); }), 1.0);
}
// also 141971
Value w16720(const Call& c) { (void)c;     Value P15_98548 = c[0]; Value near13_98549 = c[1]; Value far7_98550 = c[2]; 
Value r_98551 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t236944 = P15_98548; ({ const Value t236945[] = {({ const Value t236946 = far7_98550; ({ const Value t236947[] = {({ const Value t236950 = ({ const Value t236948 = far7_98550; ({ const Value t236949[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236948, NM(15), SITE(149813), t236949, uint32_t(3)); }); }); ({ const Value t236951[] = {Value(function(w16721, "", 2, {r_98551}, 2))}; invoke(t236950, NM(16), SITE(149814), t236951, uint32_t(1)); }); })}; invoke(t236946, NM(254), SITE(149815), t236947, uint32_t(1)); }); }), TX(2619)}; invoke(t236944, NM(202), SITE(149816), t236945, uint32_t(2)); }); });
(void)({ const Value t236952 = P15_98548; ({ const Value t236953[] = {({ const Value t236954 = far7_98550; ({ const Value t236955[] = {({ const Value t236958 = ({ const Value t236956 = far7_98550; ({ const Value t236957[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t236956, NM(15), SITE(149817), t236957, uint32_t(3)); }); }); ({ const Value t236959[] = {Value(function(w16722, "", 2, {r_98551}, 2))}; invoke(t236958, NM(16), SITE(149818), t236959, uint32_t(1)); }); })}; invoke(t236954, NM(254), SITE(149819), t236955, uint32_t(1)); }); }), TX(242)}; invoke(t236952, NM(202), SITE(149820), t236953, uint32_t(2)); }); });
for (Walk t236960(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t236960.next();) { Value y_98556 = t236960.now();
(void)({ const Value t236961 = P15_98548; ({ const Value t236962[] = {({ const Value t236963 = far7_98550; ({ const Value t236964[] = {listed({listed({Value(({ Value t236965 = element(r_98551, 0.0); (num(t236965) - std::sqrt((9.6 - (num(y_98556) * num(y_98556))))); })), add(element(r_98551, 1.0), y_98556)}), listed({({ Value t236966 = element(r_98551, 0.0); add(t236966, Value(std::sqrt((9.6 - (num(y_98556) * num(y_98556)))))); }), add(element(r_98551, 1.0), y_98556)})}), Value(false)}; invoke(t236963, NM(254), SITE(149821), t236964, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t236961, NM(204), SITE(149822), t236962, uint32_t(4)); }); });
}
return undefined;
}
// door 142680
Value w16767(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98697 = c[0]; 
(void)({ const Value t237867 = D10_98697; ({ const Value t237868[] = {TX(13802), TX(387)}; invoke(t237867, NM(202), SITE(150251), t237868, uint32_t(2)); }); });
(void)({ const Value t237869 = D10_98697; ({ const Value t237870[] = {TX(13803), Value(0.5), TX(242), Value(0.7)}; invoke(t237869, NM(204), SITE(150252), t237870, uint32_t(4)); }); });
Value I2_98698 = TX(13804);
(void)({ const Value t237871 = D10_98697; ({ const Value t237872[] = {I2_98698, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t237871, NM(202), SITE(150253), t237872, uint32_t(2)); }); });
(void)({ const Value t237873 = D10_98697; ({ const Value t237874[] = {I2_98698, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t237873, NM(48), SITE(150254), t237874, uint32_t(4)); }); });
for (Walk t237875(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t237875.next();) { const Value t237876 = listOf(t237875.now()); Value b_98699 = element(t237876, 0.0); Value h4_98700 = element(t237876, 1.0);
{
(void)({ const Value t237877 = D10_98697; ({ const Value t237878[] = {({ const Value t237879 = D10_98697; ({ const Value t237880[] = {b_98699, h4_98700, Value(1.0)}; invoke(t237879, NM(15), SITE(150255), t237880, uint32_t(3)); }); }), TX(242), Value(1.0), Value(1.0)}; invoke(t237877, NM(202), SITE(150256), t237878, uint32_t(4)); }); });
(void)({ const Value t237881 = D10_98697; ({ const Value t237882[] = {({ const Value t237883 = D10_98697; ({ const Value t237884[] = {b_98699, h4_98700, Value(1.0)}; invoke(t237883, NM(15), SITE(150257), t237884, uint32_t(3)); }); }), Value(0.3), TX(2603), Value(0.6), Value(1.0)}; invoke(t237881, NM(48), SITE(150258), t237882, uint32_t(5)); }); });
}
}
(void)({ const Value t237885[] = {D10_98697, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4588, undefined, t237885, uint32_t(6)); });
(void)({ const Value t237886 = D10_98697; ({ const Value t237887[] = {({ const Value t237888 = D10_98697; ({ const Value t237889[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t237888, NM(113), SITE(150259), t237889, uint32_t(5)); }); }), TX(242)}; invoke(t237886, NM(202), SITE(150260), t237887, uint32_t(2)); }); });
(void)({ const Value t237890 = D10_98697; ({ const Value t237891[] = {({ const Value t237892 = D10_98697; ({ const Value t237893[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t237892, NM(113), SITE(150261), t237893, uint32_t(5)); }); }), TX(2619), Value(0.8), Value(1.0)}; invoke(t237890, NM(202), SITE(150262), t237891, uint32_t(4)); }); });
(void)({ const Value t237894 = D10_98697; ({ const Value t237895[] = {TX(13805), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t237894, NM(202), SITE(150263), t237895, uint32_t(2)); }); });
(void)({ const Value t237896 = D10_98697; ({ const Value t237897[] = {TX(13806), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t237896, NM(204), SITE(150264), t237897, uint32_t(4)); }); });
(void)({ const Value t237898 = D10_98697; ({ const Value t237899[] = {TX(13807), Value(0.4), TX(242), Value(0.6)}; invoke(t237898, NM(204), SITE(150265), t237899, uint32_t(4)); }); });
return undefined;
}
// function 143306
Value w16825(const Call& c) { (void)c;   const Value cx_98922 = c.fn->held_()[0]; const Value D10_98889 = c.fn->held_()[1]; Box* q2_98886 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_98923 = num(c.fn->held_()[3]);  const Value t238796 = listOf(c[0]); Value X_98944 = element(t238796, 0.0); Value Y_98945 = element(t238796, 1.0); Value R6_98946 = element(t238796, 2.0); 
return listed({add(cx_98922, Value(({ double t238797 = (num(X_98944) - num(get(D10_98889, NM(7), SITE(151051)))); (t238797 * num(get(q2_98886->v, NM(164), SITE(151052)))); }))), Value((cy_98923 - ({ double t238798 = (num(Y_98945) - num(get(D10_98889, NM(8), SITE(151053)))); (t238798 * num(get(q2_98886->v, NM(164), SITE(151054)))); }))), Value((num(R6_98946) * num(get(q2_98886->v, NM(164), SITE(151055)))))});
}
// lensOf 143519
Value w16849(const Call& c) { Globals& G = *now_; (void)c;     Value i_99059 = c[0]; 
return ({ Value t239001; t239001 = ({ const Value t239002 = element(G.BIKES3_4628, i_99059); if (t239002.none()) goto L239000; get(t239002, NM(664), SITE(151190)); }); L239000: t239001; });
}
// waveBoth 144062
Value w16885(const Call& c) { Globals& G = *now_; (void)c;     Value o_99224 = c[0]; Value u_99225 = c[1]; 
(void)({ const Value t239248[] = {o_99224, Value(G.STAND2_4666), Value((-3.0)), Value((-10.0)), TX(1291), TX(1291)}; call(G.pose2_4682, undefined, t239248, uint32_t(6)); });
double s2_99226 = std::sin(((num(u_99225) * G.TAU62_4642) * 1.1));
(void)({ const Value t239249 = o_99224; const Value t239250 = Value(11.0); const Value t239251 = element(t239249, t239250); const Value t239252 = add(t239251, Value((0.14 * s2_99226))); put(t239249, t239250, t239252); t239252; });
(void)({ const Value t239253 = o_99224; const Value t239254 = Value(9.0); const Value t239255 = element(t239253, t239254); const Value t239256 = add(t239255, Value((0.14 * s2_99226))); put(t239253, t239254, t239256); t239256; });
(void)({ const double t239257 = 1.0; put(o_99224, Value(13.0), Value(t239257)); t239257; });
return undefined;
}
// grab 144111
Value w16894(const Call& c) { Globals& G = *now_; (void)c;     Value o_99250 = c[0]; Value u_99251 = c[1]; Value d_99252 = c[2]; 
double s2_99253 = std::sin((num(({ const Value t239313[] = {Value((num(u_99251) / num(d_99252)))}; call(G.clamp19_4647, undefined, t239313, uint32_t(1)); })) * M_PI));
(void)({ const Value t239314[] = {o_99250, Value(G.STAND2_4666), Value((4.0 * s2_99253)), Value(4.0), TX(2186), TX(2186)}; call(G.pose2_4682, undefined, t239314, uint32_t(6)); });
(void)({ const Value t239316 = ({ const Value t239315[] = {Value(0.03), Value(0.42), Value(s2_99253)}; call(G.mix13_4648, undefined, t239315, uint32_t(3)); }); put(o_99250, Value(11.0), t239316); t239316; });
(void)({ const Value t239318 = ({ const Value t239317[] = {Value((-0.6)), Value(0.1), Value(s2_99253)}; call(G.mix13_4648, undefined, t239317, uint32_t(3)); }); put(o_99250, Value(12.0), t239318); t239318; });
return undefined;
}
// hop 144141
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value o_99264 = c[0]; Value u_99265 = c[1]; 
double h4_99266 = (std::fabs(std::sin(((num(u_99265) * G.TAU62_4642) * 1.05))) * 0.07);
(void)({ const Value t239350[] = {o_99264, Value(((G.STAND2_4666 - 0.03) + h4_99266)), Value(10.0), Value(18.0), TX(13846), TX(13846)}; call(G.pose2_4682, undefined, t239350, uint32_t(6)); });
(void)({ const double t239351 = (G.AN_4662 + h4_99266); put(o_99264, Value(4.0), Value(t239351)); t239351; });
(void)({ const double t239352 = 0.24; put(o_99264, Value(6.0), Value(t239352)); t239352; });
(void)({ const double t239353 = (0.5 + h4_99266); put(o_99264, Value(7.0), Value(t239353)); t239353; });
(void)({ const double t239354 = ((-20.0) * G.D6_4643); put(o_99264, Value(8.0), Value(t239354)); t239354; });
return undefined;
}
// T5 145049
double f16960(double s2_99531, double w_99517) { 
return (s2_99531 / w_99517);
}
// brigade 145193
Value w16977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_99618 = c[0]; Value spare4_99619 = c[1]; 
if (truthy(get(self, NM(1014), SITE(152270)))) {
return undefined;
}
double near13_99620 = ({ Value t240573 = add(X_99618, get(get(self, NM(160), SITE(152271)), NM(1996), SITE(152272))); (num(t240573) - (truthy(get(self, NM(2060), SITE(152273))) ? 1.55 : 1.9)); }); Value a2_99621 = ({ const Value t240574 = self; ({ const Value t240575[] = {Value((near13_99620 - (truthy(spare4_99619) ? 15.0 : 13.0)))}; invoke(t240574, NM(3573), SITE(152274), t240575, uint32_t(1)); }); });
(void)({ const Value t240576 = TX(2704); set(a2_99621, NM(58), t240576, SITE(152275)); t240576; });
(void)({ const Value t240577 = a2_99621; ({ const Value t240578[] = {(truthy(spare4_99619) ? listed({({ const Value t240579[] = {TX(70), Value(1.6)}; call(G.act_4701, undefined, t240579, uint32_t(2)); }), ({ const Value t240580[] = {Value((near13_99620 - 0.8)), made(SHAPE(2280), {Value(1.35)})}; call(G.walk3_4697, undefined, t240580, uint32_t(2)); }), ({ const Value t240581[] = {TX(70), Value(2.5)}; call(G.act_4701, undefined, t240581, uint32_t(2)); }), ({ const Value t240582[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240582, uint32_t(2)); }), ({ const Value t240583[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240583, uint32_t(2)); }), ({ const Value t240584[] = {Value((near13_99620 - 40.0))}; call(G.walk3_4697, undefined, t240584, uint32_t(1)); })}) : listed({({ const Value t240585[] = {TX(70), Value(0.8)}; call(G.act_4701, undefined, t240585, uint32_t(2)); }), ({ const Value t240586[] = {Value(near13_99620), Value(4.2)}; call(G.run5_4699, undefined, t240586, uint32_t(2)); }), ({ const Value t240587[] = {TX(1090), Value(9.0)}; call(G.act_4701, undefined, t240587, uint32_t(2)); }), ({ const Value t240588[] = {TX(70), Value(1.5)}; call(G.act_4701, undefined, t240588, uint32_t(2)); }), ({ const Value t240589[] = {TX(210), Value(3.0)}; call(G.act_4701, undefined, t240589, uint32_t(2)); }), ({ const Value t240590[] = {Value(180.0), Value(0.4)}; call(G.turn5_4700, undefined, t240590, uint32_t(2)); }), ({ const Value t240591[] = {Value((near13_99620 - 40.0))}; call(G.walk3_4697, undefined, t240591, uint32_t(1)); })}))}; invoke(t240577, NM(3561), SITE(152276), t240578, uint32_t(1)); }); });
if (!truthy(spare4_99619)) {
(void)({ const Value t240592 = a2_99621; set(self, NM(853), t240592, SITE(152277)); t240592; });
}
return undefined;
}
// extras 145951
Value w17007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99990 = c[0]; Value v_99991 = c[1]; Value ox_99992 = c[2]; Value y_99993 = c[3]; Value k_99994 = c[4]; 
Value g_99995 = get(self, NM(3236), SITE(153441)); Value p_99996 = get(self, NM(2476), SITE(153442)); Value c2_99997 = get(self, NM(2060), SITE(153443)); Value d_99998 = get(self, NM(1005), SITE(153444)); Value t_99999 = get(self, NM(577), SITE(153445)); Value kind3_100000 = get(self, NM(57), SITE(153446));
(void)({ const Value t241810 = ({ const Value t241809 = TX(91); set(x_99990, NM(178), t241809, SITE(153447)); t241809; }); set(x_99990, NM(177), t241810, SITE(153448)); t241810; });
if (truthy(({ const bool t241811 = less(get(self, NM(3534), SITE(153449)), Value(0.02), 1); !t241811 ? Value(t241811) : get(self, NM(999), SITE(153450)); }))) {
(void)({ const Value t241812 = self; ({ const Value t241813[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241812, NM(3594), SITE(153451), t241813, uint32_t(4)); }); });
}
if (truthy(({ const bool t241814 = less(get(self, NM(1318), SITE(153452)), Value(0.02), 1); !t241814 ? Value(t241814) : get(self, NM(999), SITE(153453)); }))) {
(void)({ const Value t241815 = self; ({ const Value t241816[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241815, NM(826), SITE(153454), t241816, uint32_t(4)); }); });
}
if (truthy(({ const Value t241820 = ({ const Value t241819 = ({ const Value t241818 = ({ const Value t241817 = c2_99997; !truthy(t241817) ? t241817 : Value(less(get(c2_99997, NM(1907), SITE(153455)), Value(45.0), 1)); }); !truthy(t241818) ? t241818 : get(c2_99997, NM(3031), SITE(153456)); }); !truthy(t241819) ? t241819 : d_99998; }); !truthy(t241820) ? t241820 : Value(!equal(kind3_100000, TX(144))); }))) {
{
Value s2_100003 = get(c2_99997, NM(137), SITE(153457)); Value X_100004 = add(ox_99992, Value(((num(element(d_99998, 1.0)) - 0.02) * num(k_99994)))); double Y_100005 = (num(y_99993) - ((num(get(g_99995, NM(455), SITE(153458))) * 0.8) * num(k_99994))); double r_100006 = (0.3 * num(k_99994));
(void)({ const Value t241821 = get(G.C_30, NM(572), SITE(153459)); set(x_99990, NM(179), t241821, SITE(153460)); t241821; });
(void)({ const double t241822 = 0.7; set(x_99990, NM(30), Value(t241822), SITE(153461)); t241822; });
(void)({ const double t241823 = 0.7; set(x_99990, NM(183), Value(t241823), SITE(153462)); t241823; });
(void)({ const Value t241824 = x_99990; invoke(t241824, NM(180), SITE(153463), nullptr, uint32_t(0)); });
{ double i_100007 = 0.0;
for (; (i_100007 < 6.0); (i_100007 = (i_100007 + 1.0))) {
{
double a2_100008 = ({ double t241826 = (i_100007 * 1.05); (t241826 + (num(element(s2_100003, i_100007)) * 0.4)); }); double q2_100009 = (r_100006 * (0.55 + (0.45 * std::fabs(num(element(s2_100003, Jmod((i_100007 + 2.0), 6.0)))))));
(void)({ const Value t241827 = x_99990; ({ const Value t241828[] = {X_100004, Value(Y_100005)}; invoke(t241827, NM(187), SITE(153464), t241828, uint32_t(2)); }); });
(void)({ const Value t241829 = x_99990; ({ const Value t241830[] = {add(X_100004, Value(((std::cos(a2_100008) * q2_100009) * 0.5))), Value((Y_100005 + ((std::sin(a2_100008) * q2_100009) * 0.32)))}; invoke(t241829, NM(186), SITE(153465), t241830, uint32_t(2)); }); });
(void)({ const Value t241831 = x_99990; ({ const Value t241832[] = {add(X_100004, Value((std::cos((a2_100008 + 0.25)) * q2_100009))), Value((Y_100005 + ((std::sin((a2_100008 + 0.25)) * q2_100009) * 0.55)))}; invoke(t241831, NM(186), SITE(153466), t241832, uint32_t(2)); }); });
}
} }
(void)({ const Value t241833 = x_99990; invoke(t241833, NM(184), SITE(153467), nullptr, uint32_t(0)); });
(void)({ const double t241834 = 1.0; set(x_99990, NM(30), Value(t241834), SITE(153468)); t241834; });
}
}
if (truthy(({ const Value t241836 = ({ const Value t241835 = get(self, NM(113), SITE(153469)); !truthy(t241835) ? t241835 : Value(equal(get(get(self, NM(113), SITE(153470)), NM(1158), SITE(153471)), Value(2.0))); }); !truthy(t241836) ? t241836 : Value(!truthy(get(get(self, NM(113), SITE(153472)), NM(3555), SITE(153473)))); }))) {
{
Value b_100010 = get(self, NM(113), SITE(153474)); Value drop4_100011 = ({ const Value t241837[] = {Value((num(get(b_100010, NM(153), SITE(153475))) / 0.15))}; call(G.clamp19_4647, undefined, t241837, uint32_t(1)); }); double a0_100012 = ({ Value t241838 = get(self, NM(701), SITE(153476)); (num(t241838) * (equal(get(self, NM(1925), SITE(153477)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_100013 = add(ox_99992, Value(((num(get(self, NM(701), SITE(153478))) * 0.12) * num(k_99994)))); double y12_100014 = (num(y_99993) - (0.28 * num(k_99994))); Value x2_100015 = add(ox_99992, Value(((a0_100012 - 0.15) * num(k_99994)))); double y2_100016 = (num(y_99993) - (num(({ const Value t241839[] = {Value(0.3), get(b_100010, NM(8), SITE(153479)), drop4_100011}; call(G.mix13_4648, undefined, t241839, uint32_t(3)); })) * num(k_99994)));
(void)({ const Value t241840 = TX(320); set(x_99990, NM(178), t241840, SITE(153480)); t241840; });
for (Walk t241841(listed({listed({TX(13872), Value(0.1)}), listed({TX(13873), Value(0.07)})})); t241841.next();) { const Value t241842 = listOf(t241841.now()); Value col_100017 = element(t241842, 0.0); Value w_100018 = element(t241842, 1.0);
{
(void)({ const Value t241843 = col_100017; set(x_99990, NM(179), t241843, SITE(153481)); t241843; });
(void)({ const double t241845 = ({ double t241844 = (less(w_100018, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t241844, (num(w_100018) * num(k_99994))); }); set(x_99990, NM(183), Value(t241845), SITE(153482)); t241845; });
(void)({ const Value t241846 = x_99990; invoke(t241846, NM(180), SITE(153483), nullptr, uint32_t(0)); });
(void)({ const Value t241847 = x_99990; ({ const Value t241848[] = {x12_100013, Value(y12_100014)}; invoke(t241847, NM(187), SITE(153484), t241848, uint32_t(2)); }); });
(void)({ const Value t241849 = x_99990; ({ const Value t241850[] = {x2_100015, Value(y2_100016)}; invoke(t241849, NM(186), SITE(153485), t241850, uint32_t(2)); }); });
(void)({ const Value t241851 = x_99990; invoke(t241851, NM(184), SITE(153486), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241852 = TX(13874); set(x_99990, NM(179), t241852, SITE(153487)); t241852; });
(void)({ const double t241853 = Jmax(1.0, (0.02 * num(k_99994))); set(x_99990, NM(183), Value(t241853), SITE(153488)); t241853; });
(void)({ const Value t241854 = x_99990; invoke(t241854, NM(180), SITE(153489), nullptr, uint32_t(0)); });
(void)({ const Value t241855 = x_99990; ({ const Value t241856[] = {x12_100013, Value((y12_100014 - (0.015 * num(k_99994))))}; invoke(t241855, NM(187), SITE(153490), t241856, uint32_t(2)); }); });
(void)({ const Value t241857 = x_99990; ({ const Value t241858[] = {x2_100015, Value((y2_100016 - (0.015 * num(k_99994))))}; invoke(t241857, NM(186), SITE(153491), t241858, uint32_t(2)); }); });
(void)({ const Value t241859 = x_99990; invoke(t241859, NM(184), SITE(153492), nullptr, uint32_t(0)); });
(void)({ const Value t241860 = TX(6986); set(x_99990, NM(27), t241860, SITE(153493)); t241860; });
(void)({ const Value t241861 = x_99990; invoke(t241861, NM(180), SITE(153494), nullptr, uint32_t(0)); });
(void)({ const Value t241862 = x_99990; ({ const Value t241863[] = {x2_100015, Value(y2_100016), Value(Jmax(1.6, (0.06 * num(k_99994)))), Value(0.0), Value(G.TAU62_4642)}; invoke(t241862, NM(196), SITE(153495), t241863, uint32_t(5)); }); });
(void)({ const Value t241864 = x_99990; invoke(t241864, NM(182), SITE(153496), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t241870 = ({ const Value t241867 = ({ const bool t241865 = ((less(get(self, NM(449), SITE(153497)), Value(1.0), 1) && !truthy(c2_99997)) && !equal(kind3_100000, TX(144))); !t241865 ? Value(t241865) : get(self, NM(76), SITE(153498)); }); !truthy(t241867) ? t241867 : Value(less(({ const Value t241866 = get(t_99999, NM(1820), SITE(153499)); truthy(t241866) ? t241866 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t241870) ? t241870 : Value(less(({ Value t241869 = get(self, NM(188), SITE(153500)); add(t241869, Value(std::fabs(num(({ const Value t241868 = get(t_99999, NM(266), SITE(153501)); truthy(t241868) ? t241868 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_100019 = ({ const Value t241871[] = {Value(({ double t241876 = ({ Value t241875 = ({ const Value t241872 = get(t_99999, NM(266), SITE(153502)); truthy(t241872) ? t241872 : Value(0.0); }); (num(t241875) * num(({ const Value t241874 = ({ const Value t241873 = get(get(self, NM(160), SITE(153503)), NM(3580), SITE(153504)); truthy(t241873) ? t241873 : element(G.CG_4716, kind3_100000); }); truthy(t241874) ? t241874 : Value(0.52); }))); }); (t241876 / num(get(self, NM(701), SITE(153505)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp19_4647, undefined, t241871, uint32_t(3)); }); double st4_100020 = (truthy(get(get(self, NM(160), SITE(153512)), NM(127), SITE(153513))) ? (1.0 - ({ Value t241877 = get(get(self, NM(160), SITE(153506)), NM(127), SITE(153507)); (num(t241877) / num(get(self, NM(701), SITE(153508)))); })) : (equal(kind3_100000, TX(8976)) ? 0.64 : (equal(get(self, NM(1925), SITE(153511)), Value(1.0)) ? 0.39 : (truthy(({ const Value t241878 = G.REAR_4657; ({ const Value t241879[] = {get(self, NM(141), SITE(153509))}; invoke(t241878, NM(58), SITE(153510), t241879, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R5_100021 = ({ const Value t241880[] = {add(Value(st4_100020), move3_100019)}; call(G.clamp19_4647, undefined, t241880, uint32_t(1)); });
(void)({ const double t241881 = 2.0; set(x_99990, NM(183), Value(t241881), SITE(153514)); t241881; });
(void)({ const Value t241882 = TX(320); set(x_99990, NM(178), t241882, SITE(153515)); t241882; });
{ double i_100022 = 0.0;
for (; (i_100022 < 2.0); (i_100022 = (i_100022 + 1.0))) {
{
Value q2_100023 = (truthy(i_100022) ? Value((1.0 - num(R5_100021))) : R5_100021); Value s2_100024 = ({ Value t241884 = get(self, NM(760), SITE(153516)); element(t241884, i_100022); }); Value m3_100025 = add(ox_99992, Value((num((truthy(i_100022) ? get(g_99995, NM(387), SITE(153517)) : get(g_99995, NM(727), SITE(153518)))) * num(k_99994)))); double L3_100026 = ((num(q2_100023) * 0.8) * Jmax(num(k_99994), 11.0));
if (less(q2_100023, Value(0.02), 0)) {
continue;
}
(void)({ const Value t241885 = (equal(s2_100024, Value(2.0)) ? get(G.C_30, NM(24), SITE(153519)) : (equal(s2_100024, Value(1.0)) ? get(G.C_30, NM(32), SITE(153520)) : TX(13875))); set(x_99990, NM(179), t241885, SITE(153521)); t241885; });
(void)({ const Value t241886 = x_99990; invoke(t241886, NM(180), SITE(153522), nullptr, uint32_t(0)); });
(void)({ const Value t241887 = x_99990; ({ const Value t241888[] = {Value((num(m3_100025) - (L3_100026 * 0.5))), add(y_99993, Value(1.0))}; invoke(t241887, NM(187), SITE(153523), t241888, uint32_t(2)); }); });
(void)({ const Value t241889 = x_99990; ({ const Value t241890[] = {add(m3_100025, Value((L3_100026 * 0.5))), add(y_99993, Value(1.0))}; invoke(t241889, NM(186), SITE(153524), t241890, uint32_t(2)); }); });
(void)({ const Value t241891 = x_99990; invoke(t241891, NM(184), SITE(153525), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241892 = TX(91); set(x_99990, NM(178), t241892, SITE(153526)); t241892; });
}
}
double f3_100001 = ({ Value t241893 = get(self, NM(223), SITE(153527)); Jmax(num(t241893), num(get(self, NM(3537), SITE(153528)))); }); Value n3_100002 = (less(get(t_99999, NM(2129), SITE(153530)), Value(0.05), 1) ? get(t_99999, NM(2129), SITE(153529)) : Value(0.0));
if (truthy(({ const bool t241894 = (f3_100001 > 0.05); t241894 ? Value(t241894) : n3_100002; }))) {
{ double j_100027 = 0.0;
for (; ({ double t241896 = j_100027; less(Value(t241896), lengthOf(get(g_99995, NM(1787), SITE(153531)), SITE(153532)), 0); }); (j_100027 = (j_100027 + 1.0))) {
{
if ((less(lengthOf(get(g_99995, NM(1787), SITE(153533)), SITE(153534)), Value(4.0), 1) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_100028 = ({ Value t241897 = get(g_99995, NM(1787), SITE(153535)); element(t241897, j_100027); }); double L3_100029 = ({ double t241899 = (({ double t241898 = ((f3_100001 * 0.55) + (num(n3_100002) * 0.7)); (t241898 * (0.7 + (0.5 * num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_99994), 12.0)); (t241899 * (less(lengthOf(get(g_99995, NM(1787), SITE(153536)), SITE(153537)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W9_100030 = Jmax(1.2, (0.05 * num(k_99994)));
(void)({ const Value t241900 = x_99990; invoke(t241900, NM(35), SITE(153538), nullptr, uint32_t(0)); });
(void)({ const Value t241901 = self; ({ const Value t241902[] = {get(q2_100028, NM(7), SITE(153539)), get(q2_100028, NM(8), SITE(153540))}; invoke(t241901, NM(1071), SITE(153541), t241902, uint32_t(2)); }); });
(void)({ const Value t241903 = x_99990; ({ const Value t241904[] = {add(ox_99992, Value((num(get(self, NM(1881), SITE(153542))) * num(k_99994)))), Value((num(y_99993) - (num(get(self, NM(3511), SITE(153543))) * num(k_99994))))}; invoke(t241903, NM(201), SITE(153544), t241904, uint32_t(2)); }); });
if (equal(kind3_100000, TX(1615))) {
(void)({ const Value t241905 = x_99990; ({ const Value t241906[] = {Value((M_PI / 2.0))}; invoke(t241905, NM(650), SITE(153545), t241906, uint32_t(1)); }); });
}
{ double i_100031 = 0.0;
for (; (i_100031 < 2.0); (i_100031 = (i_100031 + 1.0))) {
{
double l_100032 = (L3_100029 * (truthy(i_100031) ? 0.55 : 1.0));
(void)({ const Value t241908 = (truthy(n3_100002) ? (truthy(i_100031) ? TX(13876) : get(G.C_30, NM(1045), SITE(153546))) : (truthy(i_100031) ? TX(402) : ((f3_100001 > 0.6) ? get(G.C_30, NM(1545), SITE(153547)) : get(G.C_30, NM(32), SITE(153548))))); set(x_99990, NM(179), t241908, SITE(153549)); t241908; });
(void)({ const double t241909 = (truthy(i_100031) ? 1.0 : 1.3); set(x_99990, NM(183), Value(t241909), SITE(153550)); t241909; });
(void)({ const Value t241910 = x_99990; invoke(t241910, NM(180), SITE(153551), nullptr, uint32_t(0)); });
(void)({ const Value t241911 = x_99990; ({ const Value t241912[] = {Value((-1.0)), Value((-W9_100030))}; invoke(t241911, NM(187), SITE(153552), t241912, uint32_t(2)); }); });
(void)({ const Value t241913 = x_99990; ({ const Value t241914[] = {Value(((-l_100032) * 0.55)), Value(((-W9_100030) * 1.8)), Value((-l_100032)), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * W9_100030))}; invoke(t241913, NM(243), SITE(153553), t241914, uint32_t(4)); }); });
(void)({ const Value t241915 = x_99990; ({ const Value t241916[] = {Value(((-l_100032) * 0.55)), Value((W9_100030 * 1.8)), Value((-1.0)), Value(W9_100030)}; invoke(t241915, NM(243), SITE(153554), t241916, uint32_t(4)); }); });
(void)({ const Value t241917 = x_99990; invoke(t241917, NM(184), SITE(153555), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241918 = x_99990; invoke(t241918, NM(40), SITE(153556), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(449), SITE(153557)), Value(1.0), 1) && !truthy(c2_99997)) && !truthy(get(self, NM(1014), SITE(153558))))) {
(void)({ const Value t241919 = self; ({ const Value t241920[] = {x_99990, ox_99992, y_99993, k_99994}; invoke(t241919, NM(538), SITE(153559), t241920, uint32_t(4)); }); });
}
return undefined;
}
// front 146463
Value w17045(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100233 = c[0]; Value v_100234 = c[1]; 
if ((!truthy(get(self, NM(449), SITE(154036))) || !truthy(get(self, NM(3236), SITE(154037))))) {
return undefined;
}
Value k_100235 = get(v_100234, NM(164), SITE(154038)); Value y_100236 = get(v_100234, NM(8), SITE(154039)); Value K_100237 = get(self, NM(1130), SITE(154040));
(void)({ const Value t242505 = x_100233; invoke(t242505, NM(35), SITE(154041), nullptr, uint32_t(0)); });
(void)({ const Value t242506 = TX(91); set(x_100233, NM(177), t242506, SITE(154042)); t242506; });
if (less(get(self, NM(1241), SITE(154043)), Value(0.02), 1)) {
(void)({ const Value t242507 = self; ({ const Value t242508[] = {x_100233, v_100234}; invoke(t242507, NM(3595), SITE(154044), t242508, uint32_t(2)); }); });
}
(void)({ const Value t242509 = self; ({ const Value t242510[] = {x_100233, v_100234, Value(1.0)}; invoke(t242509, NM(3031), SITE(154045), t242510, uint32_t(3)); }); });
{ double i_100238 = 0.0;
for (; ({ double t242512 = i_100238; less(Value(t242512), lengthOf(get(self, NM(161), SITE(154046)), SITE(154047)), 0); }); (i_100238 = (i_100238 + 1.0))) {
if (truthy(({ const Value t242517 = get(({ Value t242513 = get(self, NM(161), SITE(154048)); element(t242513, i_100238); }), NM(2538), SITE(154049)); !truthy(t242517) ? t242517 : ({ const Value t242514 = self; ({ const Value t242515[] = {({ Value t242516 = get(self, NM(161), SITE(154050)); element(t242516, i_100238); })}; invoke(t242514, NM(3596), SITE(154051), t242515, uint32_t(1)); }); }); }))) {
(void)({ const Value t242518 = self; ({ const Value t242519[] = {x_100233, v_100234, ({ Value t242520 = get(self, NM(161), SITE(154052)); element(t242520, i_100238); })}; invoke(t242518, NM(764), SITE(154053), t242519, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t242521 = less(get(self, NM(3534), SITE(154054)), Value(0.02), 1); !t242521 ? Value(t242521) : get(self, NM(999), SITE(154055)); }))) {
(void)({ const Value t242522 = self; ({ const Value t242523[] = {x_100233, ({ const Value t242524 = v_100234; ({ const Value t242525[] = {get(self, NM(255), SITE(154056))}; invoke(t242524, NM(114), SITE(154057), t242525, uint32_t(1)); }); }), y_100236, k_100235}; invoke(t242522, NM(3597), SITE(154058), t242523, uint32_t(4)); }); });
}
{ double i_100239 = 0.0;
for (; ({ double t242527 = i_100239; less(Value(t242527), lengthOf(get(self, NM(161), SITE(154059)), SITE(154060)), 0); }); (i_100239 = (i_100239 + 1.0))) {
if (truthy(({ const Value t242532 = get(({ Value t242528 = get(self, NM(161), SITE(154061)); element(t242528, i_100239); }), NM(2538), SITE(154062)); !truthy(t242532) ? t242532 : Value(!truthy(({ const Value t242529 = self; ({ const Value t242530[] = {({ Value t242531 = get(self, NM(161), SITE(154063)); element(t242531, i_100239); })}; invoke(t242529, NM(3596), SITE(154064), t242530, uint32_t(1)); }); }))); }))) {
(void)({ const Value t242533 = self; ({ const Value t242534[] = {x_100233, v_100234, ({ Value t242535 = get(self, NM(161), SITE(154065)); element(t242535, i_100239); })}; invoke(t242533, NM(764), SITE(154066), t242534, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t242536 = get(self, NM(1725), SITE(154067)); !truthy(t242536) ? t242536 : get(self, NM(1446), SITE(154068)); }))) {
{
const Value t242537 = listOf(get(self, NM(1446), SITE(154069))); Value a2_100240 = element(t242537, 0.0); Value b_100241 = element(t242537, 1.0); Value c2_100242 = element(t242537, 2.0); Value d_100243 = element(t242537, 3.0); Value X_100244 = ({ const Value t242538 = v_100234; ({ const Value t242539[] = {a2_100240}; invoke(t242538, NM(114), SITE(154070), t242539, uint32_t(1)); }); }); double Y_100245 = (num(y_100236) - (num(b_100241) * num(k_100235))); Value U2_100246 = ({ const Value t242540 = v_100234; ({ const Value t242541[] = {c2_100242}; invoke(t242540, NM(114), SITE(154071), t242541, uint32_t(1)); }); }); double W9_100247 = (num(y_100236) - (num(d_100243) * num(k_100235))); double w_100248 = (0.2 * num(k_100235)); Value G17_100249 = ({ const Value t242542 = x_100233; ({ const Value t242543[] = {X_100244, Value(Y_100245), U2_100246, Value(W9_100247)}; invoke(t242542, NM(295), SITE(154072), t242543, uint32_t(4)); }); });
(void)({ const Value t242544 = G17_100249; ({ const Value t242545[] = {Value(0.0), TX(13892)}; invoke(t242544, NM(45), SITE(154073), t242545, uint32_t(2)); }); });
(void)({ const Value t242546 = G17_100249; ({ const Value t242547[] = {Value(1.0), TX(13893)}; invoke(t242546, NM(45), SITE(154074), t242547, uint32_t(2)); }); });
(void)({ const Value t242548 = G17_100249; set(x_100233, NM(27), t242548, SITE(154075)); t242548; });
(void)({ const Value t242549 = x_100233; invoke(t242549, NM(180), SITE(154076), nullptr, uint32_t(0)); });
(void)({ const Value t242550 = x_100233; ({ const Value t242551[] = {X_100244, Value((Y_100245 - (0.02 * num(k_100235))))}; invoke(t242550, NM(187), SITE(154077), t242551, uint32_t(2)); }); });
(void)({ const Value t242552 = x_100233; ({ const Value t242553[] = {U2_100246, Value((W9_100247 - w_100248))}; invoke(t242552, NM(186), SITE(154078), t242553, uint32_t(2)); }); });
(void)({ const Value t242554 = x_100233; ({ const Value t242555[] = {U2_100246, Value((W9_100247 + w_100248))}; invoke(t242554, NM(186), SITE(154079), t242555, uint32_t(2)); }); });
(void)({ const Value t242556 = x_100233; ({ const Value t242557[] = {X_100244, Value((Y_100245 + (0.02 * num(k_100235))))}; invoke(t242556, NM(186), SITE(154080), t242557, uint32_t(2)); }); });
(void)({ const Value t242558 = x_100233; invoke(t242558, NM(185), SITE(154081), nullptr, uint32_t(0)); });
(void)({ const Value t242559 = x_100233; invoke(t242559, NM(182), SITE(154082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t242560 = self; ({ const Value t242561[] = {x_100233, v_100234}; invoke(t242560, NM(220), SITE(154083), t242561, uint32_t(2)); }); });
(void)({ const Value t242562 = self; ({ const Value t242563[] = {x_100233, v_100234}; invoke(t242562, NM(3453), SITE(154084), t242563, uint32_t(2)); }); });
(void)({ const Value t242564 = x_100233; invoke(t242564, NM(40), SITE(154085), nullptr, uint32_t(0)); });
return undefined;
}
// warm14 147293
Value w17099(const Call& c) { Globals& G = *now_; (void)c;     Value worker_100754 = c[0]; 
(void)({ const Value t243700 = G.GL2_4459; invoke(t243700, NM(538), SITE(155084), nullptr, uint32_t(0)); });
if (truthy(worker_100754)) {
(void)call(G.warm13_4400, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// len 148328
Value w17187(const Call& c) { Globals& G = *now_; (void)c;     Value mm_101218 = c[0]; 
return (less(get(G.U_21, NM(164), SITE(156780)), Value(1.0), 0) ? add(({ const Value t245320 = Value((num(mm_101218) / 25.4)); ({ const Value t245321[] = {Value(1.0)}; invoke(t245320, NM(195), SITE(156778), t245321, uint32_t(1)); }); }), TX(13951)) : add(({ const Value t245322 = Value((num(mm_101218) / 1000.0)); ({ const Value t245323[] = {Value(2.0)}; invoke(t245322, NM(195), SITE(156779), t245323, uint32_t(1)); }); }), TX(1843)));
}
// roar 149126
Value w17304(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101475 = c[0]; 
return ({ const bool t246088 = ({ Value t246085 = get(c2_101475, NM(2713), SITE(157557)); equal(t246085, Value(G.RUN5_4808)); }); t246088 ? Value(t246088) : ({ const bool t246087 = ({ Value t246086 = get(c2_101475, NM(2713), SITE(157558)); less(t246086, Value(G.RUN5_4808), 0); }); !t246087 ? Value(t246087) : get(get(get(c2_101475, NM(577), SITE(157559)), NM(2409), SITE(157560)), NM(3686), SITE(157561)); }); });
}
// pulledUp 149576
Value w17335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_101545 = c[0]; 
Value n3_101546 = get(self, NM(577), SITE(158043));
if (truthy(get(n3_101546, NM(1002), SITE(158044)))) {
return undefined;
}
if ((less(left_101545, Value(8.0), 0) && !truthy(get(n3_101546, NM(3725), SITE(158045))))) {
{
(void)({ const bool t246618 = true; set(n3_101546, NM(3725), Value(t246618), SITE(158046)); t246618; });
if (less(left_101545, Value(3.0), 0)) {
(void)({ const Value t246619 = self; ({ const Value t246620[] = {Value(2.0), TX(14126), made(SHAPE(2339), {Value(0.7)})}; invoke(t246619, NM(2841), SITE(158047), t246620, uint32_t(3)); }); });
} else {
(void)({ const Value t246621 = self; ({ const Value t246622[] = {Value(0.8), Value(2.0), listed({TX(14126), TX(1056), TX(14113)}), made(SHAPE(2339), {Value(0.5)})}; invoke(t246621, NM(3706), SITE(158048), t246622, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t246624 = ({ const Value t246623 = get(n3_101546, NM(1095), SITE(158049)); truthy(t246623) ? t246623 : get(n3_101546, NM(2010), SITE(158050)); }); !truthy(t246624) ? t246624 : Value(!truthy(get(n3_101546, NM(1241), SITE(158051)))); }))) {
return ({ const Value t246625 = self; invoke(t246625, NM(3716), SITE(158052), nullptr, uint32_t(0)); });
}
(void)({ const Value t246626 = self; ({ const Value t246627[] = {Value(0.25), Value(1.0), listed({TX(1306), TX(1550)}), made(SHAPE(2344), {Value(0.15), Value(0.6)})}; invoke(t246626, NM(3706), SITE(158053), t246627, uint32_t(4)); }); });
return undefined;
}
// function 149911
Value w17384(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t247268 = false; set(self, NM(3741), Value(t247268), SITE(158666)); t247268; });
return undefined;
}
// function 150064
Value w17401(const Call& c) { (void)c;   const Value g_101769 = c.fn->held_()[0]; const Value s2_101768 = c.fn->held_()[1];   
{ try {
(void)({ const Value t247475 = g_101769; invoke(t247475, NM(3672), SITE(158889), nullptr, uint32_t(0)); });
(void)({ const Value t247476 = s2_101768; invoke(t247476, NM(3672), SITE(158890), nullptr, uint32_t(0)); });
}
 catch (Thrown& t247474) { (void)t247474; 
} }
return undefined;
}
// function 150195
Value w17445(const Call& c) { (void)c;     Value e_101843 = c[0]; 
return Value((({ double t247901 = ({ Value t247898 = ({ const Value t247894 = e_101843; ({ const Value t247895[] = {TX(66)}; invoke(t247894, NM(54), SITE(159159), t247895, uint32_t(1)); }); }); (num(t247898) * num(({ const Value t247896 = e_101843; ({ const Value t247897[] = {Value((-2.0)), Value(4.0)}; invoke(t247896, NM(405), SITE(159160), t247897, uint32_t(2)); }); }))); }); (t247901 * num(add(Value(0.4), ({ const Value t247899 = e_101843; ({ const Value t247900[] = {Value(330.0), Value(170.0)}; invoke(t247899, NM(422), SITE(159161), t247900, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150236
Value w17482(const Call& c) { Globals& G = *now_; (void)c;     Value e_101880 = c[0]; 
return Value(({ double t248169 = ({ Value t248166 = ({ const Value t248163[] = {e_101880, TX(14156), TX(1982), TX(14157)}; call(G.at13_4830, undefined, t248163, uint32_t(4)); }); (num(t248166) * num(({ const Value t248164 = e_101880; ({ const Value t248165[] = {Value((-2.0)), Value(3.0)}; invoke(t248164, NM(405), SITE(159286), t248165, uint32_t(2)); }); }))); }); (t248169 * num((equal(get(e_101880, NM(404), SITE(159288)), TX(14157)) ? Value(0.7) : ({ const Value t248167 = e_101880; ({ const Value t248168[] = {Value(275.0), Value(105.0)}; invoke(t248167, NM(422), SITE(159287), t248168, uint32_t(2)); }); })))); }));
}
// function 150286
Value w17528(const Call& c) { (void)c;     Value e_101926 = c[0]; 
return Value((({ Value t248448 = ({ const Value t248444 = e_101926; ({ const Value t248445[] = {TX(61), TX(214), TX(3405)}; invoke(t248444, NM(54), SITE(159428), t248445, uint32_t(3)); }); }); (num(t248448) * num(({ const Value t248446 = e_101926; ({ const Value t248447[] = {Value((-1.0)), Value(3.0)}; invoke(t248446, NM(405), SITE(159429), t248447, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150356
Value w17592(const Call& c) { Globals& G = *now_; (void)c;     Value e_101990 = c[0]; 
return Value(({ double t248940 = ({ double t248937 = ({ double t248934 = ({ Value t248932 = ({ const Value t248928 = e_101990; ({ const Value t248929[] = {Value(186.0), Value(276.0)}; invoke(t248928, NM(422), SITE(159644), t248929, uint32_t(2)); }); }); (num(t248932) * num(({ const Value t248930 = e_101990; ({ const Value t248931[] = {Value(14.0), Value(28.0)}; invoke(t248930, NM(405), SITE(159645), t248931, uint32_t(2)); }); }))); }); (t248934 * num(({ const Value t248933[] = {get(e_101990, NM(135), SITE(159646)), Value(17.0), Value(22.0)}; call(G.up3_4828, undefined, t248933, uint32_t(3)); }))); }); (t248937 * num(({ const Value t248935 = e_101990; ({ const Value t248936[] = {TX(239), TX(14143), TX(14139), TX(1882)}; invoke(t248935, NM(54), SITE(159647), t248936, uint32_t(4)); }); }))); }); (t248940 * (0.4 + (0.6 * num(({ const Value t248938 = e_101990; ({ const Value t248939[] = {Value(37.0)}; invoke(t248938, NM(71), SITE(159648), t248939, uint32_t(1)); }); }))))); }));
}
// function 150374
Value w17611(const Call& c) { Globals& G = *now_; (void)c;     Value e_102012 = c[0]; 
return ({ const Value t249034[] = {get(e_102012, NM(135), SITE(159698)), Value(0.0), Value(4.0)}; call(G.up3_4828, undefined, t249034, uint32_t(3)); });
}
// function 150399
Value w17627(const Call& c) { (void)c;     Value e_102028 = c[0]; 
return Value(1.0);
}
// function 150564
Value w17738(const Call& c) { (void)c;     Value e_102144 = c[0]; 
return Value((({ double t249799 = ({ Value t249797 = ({ const Value t249795 = e_102144; ({ const Value t249796[] = {TX(61)}; invoke(t249795, NM(54), SITE(160100), t249796, uint32_t(1)); }); }); (num(t249797) * double(!equal(get(e_102144, NM(404), SITE(160101)), TX(14170)))); }); (t249799 * num(({ Value t249798 = get(e_102144, NM(293), SITE(160102)); add(t249798, get(e_102144, NM(3774), SITE(160103))); }))); }) * 0.7));
}
// gem 151052
Value w17844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102426 = c[0]; 
Value t_102427 = get(self, NM(153), SITE(161088)); Value e_102428 = get(self, NM(247), SITE(161089));
if (truthy(({ const Value t250983 = ({ const bool t250982 = less(get(self, NM(553), SITE(161090)), Value(1.0), 0); t250982 ? Value(t250982) : get(o_102426, NM(2391), SITE(161091)); }); truthy(t250983) ? t250983 : get(e_102428, NM(482), SITE(161092)); }))) {
{
(void)({ const Value t250984 = null; set(self, NM(3782), t250984, SITE(161093)); t250984; });
return undefined;
}
}
if (equal(get(self, NM(3782), SITE(161094)), null)) {
(void)({ const Value t250988 = ({ Value t250987 = add(add(t_102427, Value(Jmax(0.0, (num(add(({ const Value t250985 = get(self, NM(3804), SITE(161095)); !t250985.none() ? t250985 : Value((-1000000000.0)); }), Value(420.0))) - num(t_102427))))), Value(280.0)); add(t250987, Value((300.0 * num(({ const Value t250986 = self; invoke(t250986, NM(1305), SITE(161096), nullptr, uint32_t(0)); }))))); }); set(self, NM(3782), t250988, SITE(161097)); t250988; });
}
if (less(t_102427, get(self, NM(3782), SITE(161098)), 0)) {
return undefined;
}
Value W9_102429 = Value(array());
Value sum5_102430 = Value(0.0);
for (Keys t250989(G.VOX_4856); t250989.next();) { Value v_102432 = t250989.now();
if (truthy(({ const Value t250993 = get(element(element(G.VOX_4856, v_102432), 7.0), NM(3794), SITE(161099)); !truthy(t250993) ? t250993 : Value(((num(t_102427) - num(({ const Value t250992 = ({ const Value t250990 = get(self, NM(12), SITE(161100)); ({ const Value t250991[] = {v_102432}; invoke(t250990, NM(197), SITE(161101), t250991, uint32_t(1)); }); }); !t250992.none() ? t250992 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_102433 = ({ const Value t250994 = self; ({ const Value t250995[] = {v_102432}; invoke(t250994, NM(1969), SITE(161102), t250995, uint32_t(1)); }); });
if (less(w_102433, Value(0.1), 1)) {
{
(void)({ const Value t250996 = W9_102429; ({ const Value t250997[] = {listed({v_102432, w_102433})}; invoke(t250996, NM(2), SITE(161103), t250997, uint32_t(1)); }); });
(void)(sum5_102430 = add(sum5_102430, w_102433));
}
}
}
}
}
(void)({ const Value t250999 = add(t_102427, Value((truthy(lengthOf(W9_102429, SITE(161105))) ? (420.0 + (480.0 * num(({ const Value t250998 = self; invoke(t250998, NM(1305), SITE(161104), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(3782), t250999, SITE(161106)); t250999; });
if (!truthy(lengthOf(W9_102429, SITE(161107)))) {
return undefined;
}
double q2_102431 = ({ Value t251001 = ({ const Value t251000 = self; invoke(t251000, NM(1305), SITE(161108), nullptr, uint32_t(0)); }); (num(t251001) * num(sum5_102430)); });
for (Walk t251002(W9_102429); t251002.next();) { const Value t251003 = listOf(t251002.now()); Value v_102434 = element(t251003, 0.0); Value w_102435 = element(t251003, 1.0);
if (((q2_102431 = (q2_102431 - num(w_102435))) <= 0.0)) {
{
(void)({ const Value t251004 = get(self, NM(12), SITE(161109)); ({ const Value t251005[] = {v_102434, t_102427}; invoke(t251004, NM(200), SITE(161110), t251005, uint32_t(2)); }); });
(void)({ const Value t251006 = t_102427; set(self, NM(3804), t251006, SITE(161111)); t251006; });
(void)({ const Value t251007 = self; ({ const Value t251008[] = {v_102434, Value(1.0)}; invoke(t251007, NM(17), SITE(161112), t251008, uint32_t(2)); }); });
(void)({ Value t251010; t251010 = ({ const Value t251011 = self; const Value t251012 = get(t251011, NM(1993), SITE(161113)); if (t251012.none()) goto L251009; ({ const Value t251013[] = {made(SHAPE(2376), {t_102427, v_102434})}; call(t251012, t251011, t251013, uint32_t(1)); }); }); L251009: t251010; });
break;
}
}
}
return undefined;
}
// function 151207
Value w17857(const Call& c) { (void)c;   const Value i_102488 = c.fn->held_()[0]; const Value T5_102489 = c.fn->held_()[1];  Value q3_102503 = c[0]; 
return Value(((equal(get(q3_102503, NM(116), SITE(161412)), TX(14223)) && ({ double t251304 = std::fabs(({ Value t251303 = get(q3_102503, NM(78), SITE(161413)); (num(t251303) - num(get(i_102488, NM(78), SITE(161414)))); })); (t251304 < (num(get(T5_102489, NM(189), SITE(161415))) / 2.0)); })) && ({ Value t251305 = get(q3_102503, NM(139), SITE(161416)); less(t251305, Value((num(get(i_102488, NM(139), SITE(161417))) - 60.0)), 1); })));
}
// lim5 151227
Value w17858(const Call& c) { (void)c;     Value x_102508 = c[0]; Value t251306 = c[1]; if (t251306.undef()) t251306 = Value(0.0); Value a2_102509 = t251306; Value t251307 = c[2]; if (t251307.undef()) t251307 = Value(1.0); Value b_102510 = t251307; 
return (less(x_102508, a2_102509, 0) ? a2_102509 : (less(x_102508, b_102510, 1) ? b_102510 : x_102508));
}
// function 151686
Value w17903(const Call& c) { (void)c;   const Value H6_102668 = c.fn->held_()[0];  Value k2_102680 = c[0]; 
return element(H6_102668, k2_102680);
}
// fetch 151824
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102737 = c[0]; 
Value b_102738 = ({ const Value t252193 = get(self, NM(3035), SITE(162242)); ({ const Value t252194[] = {id_102737}; invoke(t252193, NM(197), SITE(162243), t252194, uint32_t(1)); }); });
if (truthy(b_102738)) {
{
(void)({ const Value t252195 = get(self, NM(3035), SITE(162244)); ({ const Value t252196[] = {id_102737}; invoke(t252195, NM(528), SITE(162245), t252196, uint32_t(1)); }); });
(void)({ const Value t252197 = get(self, NM(3035), SITE(162246)); ({ const Value t252198[] = {id_102737, b_102738}; invoke(t252197, NM(200), SITE(162247), t252198, uint32_t(2)); }); });
return b_102738;
}
}
(void)(b_102738 = ({ const Value t252205 = ({ const Value t252203 = ({ const Value t252201 = ({ const Value t252199[] = {({ const Value t252200[] = {glue({TX(14243), id_102737, TX(14134)}), TX(13516)}; construct(global(NM(3354), SITE(162249)), t252200, uint32_t(2)); })}; call(global(NM(1244), SITE(162248)), undefined, t252199, uint32_t(1)); }); ({ const Value t252202[] = {Value(function(w17926, "", 1, {}, 2))}; invoke(t252201, NM(1255), SITE(162250), t252202, uint32_t(1)); }); }); ({ const Value t252204[] = {Value(function(w17927, "", 0, {}, 2))}; invoke(t252203, NM(2666), SITE(162251), t252204, uint32_t(1)); }); }); ({ const Value t252206[] = {Value(function(w17928, "", 1, {id_102737, self}, 2))}; invoke(t252205, NM(1255), SITE(162252), t252206, uint32_t(1)); }); }));
(void)({ const Value t252207 = get(self, NM(3035), SITE(162253)); ({ const Value t252208[] = {id_102737, b_102738}; invoke(t252207, NM(200), SITE(162254), t252208, uint32_t(2)); }); });
if (less(get(get(self, NM(3035), SITE(162255)), NM(198), SITE(162256)), Value(90.0), 1)) {
(void)({ const Value t252209 = get(self, NM(3035), SITE(162257)); ({ const Value t252210[] = {get(({ const Value t252212 = ({ const Value t252211 = get(self, NM(3035), SITE(162258)); invoke(t252211, NM(469), SITE(162259), nullptr, uint32_t(0)); }); invoke(t252212, NM(526), SITE(162260), nullptr, uint32_t(0)); }), NM(527), SITE(162261))}; invoke(t252209, NM(528), SITE(162262), t252210, uint32_t(1)); }); });
}
return b_102738;
}
// eddies 151966
Value w17941(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102779 = c[0]; Value seed2_102780 = c[1]; Value t252370 = c[2]; if (t252370.undef()) t252370 = Value(0.0); Value h4_102781 = t252370; 
Value t_102782 = get(self, NM(153), SITE(162466)); double n3_102783 = ({ double t252375 = ({ double t252373 = (std::sin(({ double t252371 = (num(t_102782) * 1.27); (t252371 + (num(seed2_102780) * 5.0)); })) * 0.4); (t252373 + (std::sin(({ double t252372 = (num(t_102782) * 3.1); (t252372 + (num(seed2_102780) * 11.0)); })) * 0.3)); }); (t252375 + (std::sin(({ double t252374 = (num(t_102782) * 0.43); (t252374 + (num(seed2_102780) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t252380 = Jmin(1.0, (num(d_102779) / 800.0)); (t252380 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t252379 = ({ Value t252377; t252377 = ({ const Value t252378 = get(get(self, NM(3820), SITE(162467)), NM(247), SITE(162468)); if (t252378.none()) goto L252376; get(t252378, NM(302), SITE(162469)); }); L252376: t252377; }); !t252379.none() ? t252379 : Value(3.0); })))))); }) * ((0.9 * n3_102783) - 0.35))));
}
// sound 151978
static Sleeper g17944(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_102793 = c[0]; 
if (!truthy(({ const Value t252420 = self; invoke(t252420, NM(942), SITE(162514), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t252421 = self; invoke(t252421, NM(3555), SITE(162515), nullptr, uint32_t(0)); });
Value c2_102794 = get(self, NM(2070), SITE(162516)); Value p_102795 = get(v_102793, NM(254), SITE(162517)); Value t0_102796 = get(self, NM(153), SITE(162518)); Value buf2_102797 = (co_await Wait{({ const Value t252422 = self; ({ const Value t252423[] = {get(v_102793, NM(164), SITE(162519))}; invoke(t252422, NM(3757), SITE(162520), t252423, uint32_t(1)); }); })});
if (truthy(({ const Value t252427 = ({ const Value t252425 = ({ const bool t252424 = (!truthy(buf2_102797) || !equal(c2_102794, get(self, NM(2070), SITE(162521)))); t252424 ? Value(t252424) : get(v_102793, NM(2210), SITE(162522)); }); truthy(t252425) ? t252425 : Value(((num(get(self, NM(153), SITE(162523))) - num(t0_102796)) > 0.8)); }); truthy(t252427) ? t252427 : Value(!truthy(({ const Value t252426 = self; invoke(t252426, NM(942), SITE(162524), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_102798 = ({ const Value t252428 = c2_102794; invoke(t252428, NM(3758), SITE(162525), nullptr, uint32_t(0)); }); Value f3_102799 = ({ const Value t252429 = c2_102794; invoke(t252429, NM(3754), SITE(162526), nullptr, uint32_t(0)); }); Value g_102800 = ({ const Value t252430 = c2_102794; invoke(t252430, NM(3753), SITE(162527), nullptr, uint32_t(0)); }); Value a2_102801 = add(get(c2_102794, NM(3735), SITE(162528)), Value(0.005));
(void)({ const Value t252431 = buf2_102797; set(s2_102798, NM(1695), t252431, SITE(162529)); t252431; });
(void)({ const Value t252432 = TX(14135); set(f3_102799, NM(120), t252432, SITE(162530)); t252432; });
(void)({ const Value t252433 = s2_102798; ({ const Value t252434[] = {f3_102799}; invoke(t252433, NM(3745), SITE(162531), t252434, uint32_t(1)); }); });
(void)({ const Value t252435 = s2_102798; set(v_102793, NM(993), t252435, SITE(162532)); t252435; });
(void)({ const Value t252436 = g_102800; set(v_102793, NM(790), t252436, SITE(162533)); t252436; });
Value last4_102802 = f3_102799; Box* extra2_102803 = box(Value(array()));
if (truthy(get(p_102795, NM(54), SITE(162534)))) {
{
Value w_102804 = ({ const Value t252437 = self; ({ const Value t252438[] = {v_102793}; invoke(t252437, NM(3850), SITE(162535), t252438, uint32_t(1)); }); }); Value f22_102805 = ({ const Value t252439 = c2_102794; invoke(t252439, NM(3754), SITE(162536), nullptr, uint32_t(0)); }); Value n3_102806 = ({ Value t252441; t252441 = ({ const Value t252442 = c2_102794; const Value t252443 = get(t252442, NM(3763), SITE(162537)); if (t252443.none()) goto L252440; call(t252443, t252442, nullptr, uint32_t(0)); }); L252440: t252441; }); Value e_102807 = ({ const Value t252444 = c2_102794; invoke(t252444, NM(3753), SITE(162538), nullptr, uint32_t(0)); }); Value i_102808 = ({ const Value t252445 = get(p_102795, NM(496), SITE(162539)); truthy(t252445) ? t252445 : Value(0.004); }); Value gr_102809 = ({ const Value t252446 = c2_102794; invoke(t252446, NM(3754), SITE(162540), nullptr, uint32_t(0)); });
(void)({ const Value t252447 = TX(14135); set(f22_102805, NM(120), t252447, SITE(162541)); t252447; });
(void)({ const Value t252448 = TX(14244); set(gr_102809, NM(120), t252448, SITE(162542)); t252448; });
(void)({ Value t252453 = get(gr_102809, NM(3755), SITE(162546)); ({ const double t252452 = (truthy(({ Value t252450; t252450 = ({ const Value t252451 = get(get(self, NM(3820), SITE(162543)), NM(247), SITE(162544)); if (t252451.none()) goto L252449; get(t252451, NM(3786), SITE(162545)); }); L252449: t252450; })) ? 260.0 : 420.0); set(t252453, NM(527), Value(t252452), SITE(162547)); t252452; }); });
(void)({ const double t252454 = 0.8; set(get(gr_102809, NM(1191), SITE(162548)), NM(527), Value(t252454), SITE(162549)); t252454; });
(void)({ Value t252456 = get(gr_102809, NM(790), SITE(162551)); ({ const Value t252455 = get(w_102804, NM(3847), SITE(162550)); set(t252456, NM(527), t252455, SITE(162552)); t252455; }); });
(void)({ Value t252459 = get(f3_102799, NM(1191), SITE(162555)); ({ const double t252458 = ({ const double t252457 = (-6.02); set(get(f22_102805, NM(1191), SITE(162553)), NM(527), Value(t252457), SITE(162554)); t252457; }); set(t252459, NM(527), Value(t252458), SITE(162556)); t252458; }); });
(void)({ Value t252463 = get(f3_102799, NM(3755), SITE(162560)); ({ const Value t252462 = ({ Value t252461 = get(f22_102805, NM(3755), SITE(162558)); ({ const Value t252460 = get(w_102804, NM(202), SITE(162557)); set(t252461, NM(527), t252460, SITE(162559)); t252460; }); }); set(t252463, NM(527), t252462, SITE(162561)); t252462; }); });
(void)({ const Value t252464 = f3_102799; ({ const Value t252465[] = {f22_102805}; invoke(t252464, NM(3745), SITE(162562), t252465, uint32_t(1)); }); });
(void)({ const Value t252466 = f22_102805; ({ const Value t252467[] = {gr_102809}; invoke(t252466, NM(3745), SITE(162563), t252467, uint32_t(1)); }); });
(void)({ const Value t252468 = gr_102809; ({ const Value t252469[] = {g_102800}; invoke(t252468, NM(3745), SITE(162564), t252469, uint32_t(1)); }); });
(void)({ Value t252471 = get(s2_102798, NM(3759), SITE(162566)); ({ const Value t252470 = get(w_102804, NM(1627), SITE(162565)); set(t252471, NM(527), t252470, SITE(162567)); t252470; }); });
(void)({ const Value t252472 = get(g_102800, NM(790), SITE(162568)); ({ const Value t252473[] = {Value(0.0), a2_102801}; invoke(t252472, NM(3760), SITE(162569), t252473, uint32_t(2)); }); });
(void)({ const Value t252474 = get(g_102800, NM(790), SITE(162570)); ({ const Value t252475[] = {({ const Value t252476[] = {get(w_102804, NM(1049), SITE(162571))}; call(G.db2_4863, undefined, t252476, uint32_t(1)); }), add(a2_102801, i_102808)}; invoke(t252474, NM(3761), SITE(162572), t252475, uint32_t(2)); }); });
if (truthy(get(p_102795, NM(496), SITE(162573)))) {
{
Value end_102810 = add(a2_102801, Value(({ Value t252477 = get(buf2_102797, NM(3762), SITE(162574)); (num(t252477) / num(get(w_102804, NM(1627), SITE(162575)))); })));
(void)({ const Value t252478 = get(g_102800, NM(790), SITE(162576)); ({ const Value t252479[] = {Value(0.0), Value((num(end_102810) - num(i_102808))), Value((num(i_102808) / 3.0))}; invoke(t252478, NM(3737), SITE(162577), t252479, uint32_t(3)); }); });
(void)({ const double t252480 = (num(end_102810) - num(i_102808)); set(v_102793, NM(3851), Value(t252480), SITE(162578)); t252480; });
}
}
if (truthy(n3_102806)) {
(void)({ Value t252482 = get(n3_102806, NM(896), SITE(162580)); ({ const Value t252481 = get(w_102804, NM(896), SITE(162579)); set(t252482, NM(527), t252481, SITE(162581)); t252481; }); });
}
(void)({ Value t252485 = get(e_102807, NM(790), SITE(162583)); ({ const Value t252484 = ({ const Value t252483[] = {get(w_102804, NM(520), SITE(162582))}; call(G.db2_4863, undefined, t252483, uint32_t(1)); }); set(t252485, NM(527), t252484, SITE(162584)); t252484; }); });
if (truthy(n3_102806)) {
(void)({ const Value t252486 = g_102800; ({ const Value t252487[] = {n3_102806}; invoke(t252486, NM(3745), SITE(162585), t252487, uint32_t(1)); }); });
}
(void)({ const Value t252489 = ({ const Value t252488 = n3_102806; truthy(t252488) ? t252488 : g_102800; }); ({ const Value t252490[] = {get(self, NM(2230), SITE(162586))}; invoke(t252489, NM(3745), SITE(162587), t252490, uint32_t(1)); }); });
(void)({ const Value t252491 = g_102800; ({ const Value t252492[] = {e_102807}; invoke(t252491, NM(3745), SITE(162588), t252492, uint32_t(1)); }); });
(void)({ const Value t252493 = e_102807; ({ const Value t252494[] = {({ const Value t252495 = self; invoke(t252495, NM(1621), SITE(162589), nullptr, uint32_t(0)); })}; invoke(t252493, NM(3745), SITE(162590), t252494, uint32_t(1)); }); });
(void)({ const Value t252496 = made(SHAPE(2416), {f3_102799, f22_102805, n3_102806, e_102807}); set(v_102793, NM(3853), t252496, SITE(162591)); t252496; });
(void)({ const Value t252497 = add(add(get(self, NM(153), SITE(162592)), i_102808), Value(0.05)); set(v_102793, NM(1958), t252497, SITE(162593)); t252497; });
(void)(extra2_102803->v = listed({f22_102805, gr_102809, n3_102806, e_102807}));
}
} else {
{
(void)({ Value t252499 = get(s2_102798, NM(3759), SITE(162595)); ({ const Value t252498 = get(p_102795, NM(1627), SITE(162594)); set(t252499, NM(527), t252498, SITE(162596)); t252498; }); });
if (truthy(get(p_102795, NM(465), SITE(162597)))) {
{
(void)({ const Value t252500 = get(s2_102798, NM(3759), SITE(162598)); ({ const Value t252501[] = {Value((num(get(p_102795, NM(1627), SITE(162599))) * 1.12)), a2_102801}; invoke(t252500, NM(3760), SITE(162600), t252501, uint32_t(2)); }); });
(void)({ const Value t252502 = get(s2_102798, NM(3759), SITE(162601)); ({ const Value t252503[] = {Value((num(get(p_102795, NM(1627), SITE(162602))) * 0.84)), add(a2_102801, Value((num(get(buf2_102797, NM(3762), SITE(162603))) * 0.8)))}; invoke(t252502, NM(3761), SITE(162604), t252503, uint32_t(2)); }); });
}
}
(void)({ Value t252506 = get(f3_102799, NM(3755), SITE(162611)); ({ const double t252505 = (truthy(get(self, NM(1061), SITE(162610))) ? (truthy(({ const Value t252504 = get(p_102795, NM(2401), SITE(162605)); truthy(t252504) ? t252504 : Value(equal(get(p_102795, NM(164), SITE(162606)), TX(1461))); })) ? 2700.0 : 420.0) : (truthy(get(p_102795, NM(248), SITE(162609))) ? f5138(get(p_102795, NM(248), SITE(162607)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_102795, NM(363), SITE(162608)))), 1.7)) + 900.0))); set(t252506, NM(527), Value(t252505), SITE(162612)); t252505; }); });
(void)({ const Value t252507 = get(g_102800, NM(790), SITE(162613)); ({ const Value t252508[] = {Value(0.0), a2_102801}; invoke(t252507, NM(3760), SITE(162614), t252508, uint32_t(2)); }); });
(void)({ const Value t252509 = get(g_102800, NM(790), SITE(162615)); ({ const Value t252510[] = {({ const Value t252511[] = {get(p_102795, NM(1049), SITE(162616))}; call(G.db2_4863, undefined, t252511, uint32_t(1)); }), add(a2_102801, Value(0.004))}; invoke(t252509, NM(3761), SITE(162617), t252510, uint32_t(2)); }); });
(void)({ const Value t252512 = f3_102799; ({ const Value t252513[] = {g_102800}; invoke(t252512, NM(3745), SITE(162618), t252513, uint32_t(1)); }); });
Value end_102811 = g_102800;
if (truthy(({ const Value t252514 = get(c2_102794, NM(3763), SITE(162619)); !truthy(t252514) ? t252514 : Value((std::fabs(num(get(p_102795, NM(896), SITE(162620)))) > 0.04)); }))) {
{
(void)(end_102811 = ({ const Value t252515 = c2_102794; invoke(t252515, NM(3763), SITE(162621), nullptr, uint32_t(0)); }));
(void)({ Value t252517 = get(end_102811, NM(896), SITE(162623)); ({ const Value t252516 = get(p_102795, NM(896), SITE(162622)); set(t252517, NM(527), t252516, SITE(162624)); t252516; }); });
(void)({ const Value t252518 = g_102800; ({ const Value t252519[] = {end_102811}; invoke(t252518, NM(3745), SITE(162625), t252519, uint32_t(1)); }); });
(void)(extra2_102803->v = listed({end_102811}));
}
}
(void)({ const Value t252520 = end_102811; ({ const Value t252521[] = {get(self, NM(2230), SITE(162626))}; invoke(t252520, NM(3745), SITE(162627), t252521, uint32_t(1)); }); });
Value hall5_102812 = ({ const Value t252522 = regex(TX(14246), ""); ({ const Value t252523[] = {({ Value t252525; t252525 = ({ const Value t252526 = get(get(self, NM(3820), SITE(162628)), NM(247), SITE(162629)); if (t252526.none()) goto L252524; get(t252526, NM(3787), SITE(162630)); }); L252524: t252525; })}; invoke(t252522, NM(231), SITE(162631), t252523, uint32_t(1)); }); });
if (truthy(({ const Value t252528 = ({ const bool t252527 = less(get(p_102795, NM(248), SITE(162632)), Value(40.0), 1); t252527 ? Value(t252527) : hall5_102812; }); !truthy(t252528) ? t252528 : Value(!truthy(get(self, NM(1061), SITE(162633)))); }))) {
{
Value e_102813 = ({ const Value t252529 = c2_102794; invoke(t252529, NM(3753), SITE(162634), nullptr, uint32_t(0)); });
(void)({ Value t252539 = get(e_102813, NM(790), SITE(162640)); ({ const Value t252538 = ({ const Value t252530[] = {({ Value t252537 = get(({ Value t252535 = G.ECHO_4854; element(t252535, ({ const Value t252534 = ({ Value t252532; t252532 = ({ const Value t252533 = get(get(self, NM(3820), SITE(162635)), NM(247), SITE(162636)); if (t252533.none()) goto L252531; get(t252533, NM(3787), SITE(162637)); }); L252531: t252532; }); truthy(t252534) ? t252534 : TX(239); })); }), NM(520), SITE(162638)); add(t252537, Value((7.0 * std::log10((({ double t252536 = (truthy(hall5_102812) ? 14.0 : 1.0); Jmax(t252536, num(get(p_102795, NM(248), SITE(162639)))); }) / 300.0))))); })}; call(G.db2_4863, undefined, t252530, uint32_t(1)); }); set(t252539, NM(527), t252538, SITE(162641)); t252538; }); });
(void)({ const Value t252540 = g_102800; ({ const Value t252541[] = {e_102813}; invoke(t252540, NM(3745), SITE(162642), t252541, uint32_t(1)); }); });
(void)({ const Value t252542 = e_102813; ({ const Value t252543[] = {({ const Value t252544 = self; invoke(t252544, NM(1621), SITE(162643), nullptr, uint32_t(0)); })}; invoke(t252542, NM(3745), SITE(162644), t252543, uint32_t(1)); }); });
(void)({ const Value t252545 = extra2_102803->v; ({ const Value t252546[] = {e_102813}; invoke(t252545, NM(2), SITE(162645), t252546, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t252547 = Value(function(w17945, "", 0, {s2_102798, f3_102799, g_102800, Value(reinterpret_cast<uint64_t>(extra2_102803), 0)}, 2)); set(s2_102798, NM(3765), t252547, SITE(162646)); t252547; });
(void)({ const Value t252548 = s2_102798; ({ const Value t252549[] = {a2_102801}; invoke(t252548, NM(1074), SITE(162647), t252549, uint32_t(1)); }); });
co_return undefined;
}
Value w17944(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17944(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// wide 152176
Value w17955(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_102877 = c[0]; Value buf2_102878 = c[1]; const Value t252707 = listOf(c[2]); Value i_102879 = element(t252707, 0.0); Value o_102880 = element(t252707, 1.0); Value dr_102881 = c[3]; 
Value c2_102882 = get(self, NM(2070), SITE(162779)); Value g_102883 = ({ const Value t252708 = c2_102882; invoke(t252708, NM(3753), SITE(162780), nullptr, uint32_t(0)); }); Value f3_102884 = ({ const Value t252709 = c2_102882; invoke(t252709, NM(3754), SITE(162781), nullptr, uint32_t(0)); }); Value f22_102885 = ({ const Value t252710 = c2_102882; invoke(t252710, NM(3754), SITE(162782), nullptr, uint32_t(0)); }); double L3_102886 = (num(o_102880) - num(i_102879)); Value S37_102887 = Value(array()); Value a2_102888 = add(i_102879, Value((num(({ const Value t252711 = self; invoke(t252711, NM(1305), SITE(162783), nullptr, uint32_t(0)); })) * L3_102886)));
(void)({ const double t252712 = 0.0; set(get(g_102883, NM(790), SITE(162784)), NM(527), Value(t252712), SITE(162785)); t252712; });
(void)({ const Value t252714 = ({ const Value t252713 = TX(14135); set(f22_102885, NM(120), t252713, SITE(162786)); t252713; }); set(f3_102884, NM(120), t252714, SITE(162787)); t252714; });
(void)({ Value t252717 = get(f3_102884, NM(1191), SITE(162790)); ({ const double t252716 = ({ const double t252715 = (-6.02); set(get(f22_102885, NM(1191), SITE(162788)), NM(527), Value(t252715), SITE(162789)); t252715; }); set(t252717, NM(527), Value(t252716), SITE(162791)); t252716; }); });
(void)({ Value t252720 = get(f3_102884, NM(3755), SITE(162794)); ({ const double t252719 = ({ const double t252718 = 16000.0; set(get(f22_102885, NM(3755), SITE(162792)), NM(527), Value(t252718), SITE(162793)); t252718; }); set(t252720, NM(527), Value(t252719), SITE(162795)); t252719; }); });
(void)({ const Value t252721 = f3_102884; ({ const Value t252722[] = {f22_102885}; invoke(t252721, NM(3745), SITE(162796), t252722, uint32_t(1)); }); });
(void)({ const Value t252723 = f22_102885; ({ const Value t252724[] = {g_102883}; invoke(t252723, NM(3745), SITE(162797), t252724, uint32_t(1)); }); });
Value n3_102889 = ({ const Value t252729 = dr_102881; !truthy(t252729) ? t252729 : ({ Value t252726; t252726 = ({ const Value t252727 = c2_102882; const Value t252728 = get(t252727, NM(3763), SITE(162798)); if (t252728.none()) goto L252725; call(t252728, t252727, nullptr, uint32_t(0)); }); L252725: t252726; }); });
if (truthy(n3_102889)) {
{
(void)({ const Value t252730 = g_102883; ({ const Value t252731[] = {n3_102889}; invoke(t252730, NM(3745), SITE(162799), t252731, uint32_t(1)); }); });
(void)({ const Value t252732 = n3_102889; ({ const Value t252733[] = {get(self, NM(2230), SITE(162800))}; invoke(t252732, NM(3745), SITE(162801), t252733, uint32_t(1)); }); });
}
} else {
(void)({ const Value t252734 = g_102883; ({ const Value t252735[] = {get(self, NM(2230), SITE(162802))}; invoke(t252734, NM(3745), SITE(162803), t252735, uint32_t(1)); }); });
}
Box* h4_102890 = box(null);
if (equal(({ Value t252737; t252737 = ({ const Value t252738 = dr_102881; if (t252738.none()) goto L252736; get(t252738, NM(164), SITE(162804)); }); L252736: t252737; }), TX(3852))) {
{
(void)(h4_102890->v = ({ const Value t252739 = c2_102882; invoke(t252739, NM(3754), SITE(162805), nullptr, uint32_t(0)); }));
(void)({ const Value t252740 = TX(14245); set(h4_102890->v, NM(120), t252740, SITE(162806)); t252740; });
(void)({ const double t252741 = 1250.0; set(get(h4_102890->v, NM(3755), SITE(162807)), NM(527), Value(t252741), SITE(162808)); t252741; });
(void)({ const double t252742 = 0.9; set(get(h4_102890->v, NM(1191), SITE(162809)), NM(527), Value(t252742), SITE(162810)); t252742; });
(void)({ const Value t252743 = h4_102890->v; ({ const Value t252744[] = {f3_102884}; invoke(t252743, NM(3745), SITE(162811), t252744, uint32_t(1)); }); });
}
}
for (Walk t252745((truthy(dr_102881) ? listed({Value(0.0)}) : listed({Value((-0.75)), Value(0.75)}))); t252745.next();) { Value side7_102891 = t252745.now();
{
Value s2_102892 = ({ const Value t252746 = c2_102882; invoke(t252746, NM(3758), SITE(162812), nullptr, uint32_t(0)); });
(void)({ const Value t252747 = buf2_102878; set(s2_102892, NM(1695), t252747, SITE(162813)); t252747; });
(void)({ const bool t252748 = true; set(s2_102892, NM(1079), Value(t252748), SITE(162814)); t252748; });
(void)({ const Value t252749 = i_102879; set(s2_102892, NM(3767), t252749, SITE(162815)); t252749; });
(void)({ const Value t252750 = o_102880; set(s2_102892, NM(3768), t252750, SITE(162816)); t252750; });
(void)({ Value t252756 = get(s2_102892, NM(3759), SITE(162822)); ({ const Value t252755 = (truthy(dr_102881) ? get(dr_102881, NM(1627), SITE(162817)) : Value(({ double t252754 = (1.0 + (num(side7_102891) * 0.02)); (t252754 * num((equal(get(b_102877, NM(164), SITE(162821)), TX(1139)) ? Value(1.0) : ({ const Value t252752 = b_102877; Value t252751 = get(t252752, NM(2195), SITE(162818)); if (t252751.none()) { t252751 = Value((0.94 + (0.12 * num(({ const Value t252753 = self; invoke(t252753, NM(1305), SITE(162820), nullptr, uint32_t(0)); }))))); set(t252752, NM(2195), t252751, SITE(162819)); } t252751; })))); }))); set(t252756, NM(527), t252755, SITE(162823)); t252755; }); });
if (truthy(({ const Value t252757 = dr_102881; truthy(t252757) ? t252757 : Value(!truthy(get(c2_102882, NM(3763), SITE(162824)))); }))) {
(void)({ const Value t252758 = s2_102892; ({ const Value t252759[] = {({ const Value t252760 = h4_102890->v; truthy(t252760) ? t252760 : f3_102884; })}; invoke(t252758, NM(3745), SITE(162825), t252759, uint32_t(1)); }); });
} else {
{
Value p_102893 = ({ const Value t252761 = c2_102882; invoke(t252761, NM(3763), SITE(162826), nullptr, uint32_t(0)); });
(void)({ const Value t252762 = side7_102891; set(get(p_102893, NM(896), SITE(162827)), NM(527), t252762, SITE(162828)); t252762; });
Value w_102894 = ({ const Value t252763 = c2_102882; invoke(t252763, NM(3753), SITE(162829), nullptr, uint32_t(0)); });
(void)({ const double t252764 = 0.7; set(get(w_102894, NM(790), SITE(162830)), NM(527), Value(t252764), SITE(162831)); t252764; });
(void)({ const Value t252765 = s2_102892; ({ const Value t252766[] = {p_102893}; invoke(t252765, NM(3745), SITE(162832), t252766, uint32_t(1)); }); });
(void)({ const Value t252767 = p_102893; ({ const Value t252768[] = {w_102894}; invoke(t252767, NM(3745), SITE(162833), t252768, uint32_t(1)); }); });
(void)({ const Value t252769 = w_102894; ({ const Value t252770[] = {f3_102884}; invoke(t252769, NM(3745), SITE(162834), t252770, uint32_t(1)); }); });
(void)({ const Value t252773 = ({ const Value t252772 = b_102877; Value t252771 = get(t252772, NM(1451), SITE(162835)); if (!truthy(t252771)) { t252771 = Value(array()); set(t252772, NM(1451), t252771, SITE(162836)); } t252771; }); ({ const Value t252774[] = {w_102894}; invoke(t252773, NM(2), SITE(162837), t252774, uint32_t(1)); }); });
}
}
(void)({ const Value t252775 = s2_102892; ({ const Value t252776[] = {Value(0.0), add(i_102879, Value(Jmod(({ double t252777 = (num(a2_102888) - num(i_102879)); (t252777 + (less(side7_102891, Value(0.0), 1) ? (L3_102886 * 0.47) : 0.0)); }), L3_102886)))}; invoke(t252775, NM(1074), SITE(162838), t252776, uint32_t(2)); }); });
(void)({ const Value t252778 = S37_102887; ({ const Value t252779[] = {s2_102892}; invoke(t252778, NM(2), SITE(162839), t252779, uint32_t(1)); }); });
}
}
(void)({ const Value t252780 = made(SHAPE(293), {Value(function(w17956, "stop", 1, {S37_102887}, 2))}); set(b_102877, NM(993), t252780, SITE(162840)); t252780; });
(void)({ Value t252782 = element(S37_102887, 0.0); ({ const Value t252781 = Value(function(w17958, "", 0, {g_102883, f3_102884, f22_102885, n3_102889, Value(reinterpret_cast<uint64_t>(h4_102890), 0)}, 2)); set(t252782, NM(3765), t252781, SITE(162841)); t252781; }); });
(void)({ const Value t252783 = g_102883; set(b_102877, NM(790), t252783, SITE(162842)); t252783; });
(void)({ const Value t252784 = made(SHAPE(2419), {f3_102884, f22_102885, n3_102889, element(S37_102887, 0.0)}); set(b_102877, NM(3853), t252784, SITE(162843)); t252784; });
return undefined;
}
// function 152732
Value w18027(const Call& c) { (void)c;   const Value file2_103142 = c.fn->held_()[0];  Value r_103148 = c[0]; 
if (!truthy(get(r_103148, NM(1251), SITE(163542)))) {
throw Thrown{({ Value t253567 = add(file2_103142, TX(231)); add(t253567, get(r_103148, NM(2704), SITE(163543))); })};
}
return ({ const Value t253568 = r_103148; invoke(t253568, NM(3740), SITE(163544), nullptr, uint32_t(0)); });
}
// function 152791
Value w18039(const Call& c) { (void)c;   const Value n3_103191 = c.fn->held_()[0];  Value e_103192 = c[0]; 
return ({ const Value t253666 = global(NM(2352), SITE(163607)); ({ const Value t253667[] = {TX(14255), n3_103191, e_103192}; invoke(t253666, NM(32), SITE(163608), t253667, uint32_t(3)); }); });
}
// function 152795
Value w18040(const Call& c) { (void)c;     Value e_103193 = c[0]; 
return ({ const Value t253668 = global(NM(2352), SITE(163609)); ({ const Value t253669[] = {TX(14255), e_103193}; invoke(t253668, NM(32), SITE(163610), t253669, uint32_t(2)); }); });
}
// function 152835
Value w18052(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value who3_103218 = c.fn->held_()[0];  Value c2_103239 = c[0]; 
return ({ const Value t253771 = self; ({ const Value t253772[] = {({ Value t253773 = add(who3_103218, TX(231)); add(t253773, get(c2_103239, NM(65), SITE(163666))); })}; invoke(t253771, NM(2823), SITE(163667), t253772, uint32_t(1)); }); });
}
// back 154438
Value w18222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_103940 = c[0]; Value b_103941 = c[1]; const Value t256011 = c[2]; needObject(t256011); Value ground5_103942 = get(t256011, NM(392), SITE(165555)); Box* yh_103943 = box(get(t256011, NM(776), SITE(165556))); Value k_103944 = get(t256011, NM(164), SITE(165557)); Value eye4_103945 = get(t256011, NM(954), SITE(165558)); Value t256012 = get(t256011, NM(54), SITE(165559)); if (t256012.undef()) t256012 = Value(0.36); Value at15_103946 = t256012; Value t256013 = get(t256011, NM(119), SITE(165560)); if (t256013.undef()) t256013 = k_103944; Value base10_103947 = t256013; 
Value h4_103948 = get(self, NM(151), SITE(165561)); Value w_103949 = get(self, NM(709), SITE(165562));
if (!truthy(h4_103948)) {
return Value(false);
}
Value S37_103950 = ({ const Value t256014[] = {w_103949}; call(G.siteOf_3693, undefined, t256014, uint32_t(1)); }); bool strip5_103951 = !equal(get(self, NM(1205), SITE(165563)), Value(false)); Value foot8_103952 = ({ Value t256015 = yh_103943->v; add(t256015, Value((0.25 * num(k_103944)))); });
if (strip5_103951) {
(void)(yh_103943->v = Value(({ Value t256017 = ({ Value t256016 = get(b_103941, NM(8), SITE(165564)); add(t256016, Value(((num(foot8_103952) - num(get(b_103941, NM(8), SITE(165565)))) * 0.55))); }); Jmax(num(t256017), (num(foot8_103952) - ((equal(S37_103950, get(G.SITES_3684, NM(476), SITE(165566))) ? 0.9 : 1.2) * num(k_103944)))); })));
}
Value t_103953 = get(get(self, NM(3629), SITE(165567)), NM(133), SITE(165568)); Value sky2_103954 = ({ const Value t256018 = w_103949; ({ const Value t256019[] = {t_103953}; invoke(t256018, NM(347), SITE(165569), t256019, uint32_t(1)); }); }); double f3_103955 = (num(base10_103947) * G.D9_4923); double dz_103956 = Jmax((-8.0), ({ double t256020 = (f3_103955 / num(k_103944)); (t256020 - G.D9_4923); })); Value right_103957 = ({ Value t256021 = get(b_103941, NM(7), SITE(165570)); add(t256021, get(b_103941, NM(4), SITE(165571))); }); Value own9_103958 = add(eye4_103945, Value(((num(get(b_103941, NM(4), SITE(165572))) * num(at15_103946)) / num(k_103944)))); double up6_103959 = ((num(ground5_103942) - num(yh_103943->v)) / num(k_103944)); double wide4_103960 = ((num(get(b_103941, NM(4), SITE(165573))) / 2.0) / f3_103955); double lift6_103961 = (({ Value t256022 = yh_103943->v; (num(t256022) - num(get(b_103941, NM(8), SITE(165574)))); }) / f3_103955); double az_103962 = ({ Value t256025 = get(get(sky2_103954, NM(292), SITE(165575)), NM(353), SITE(165576)); (num(t256025) - (num(({ const Value t256023 = w_103949; ({ const Value t256024[] = {get(self, NM(78), SITE(165577))}; invoke(t256023, NM(438), SITE(165578), t256024, uint32_t(1)); }); })) - (M_PI / 2.0))); });
Value L3_103963 = ({ const Value t256026 = get(self, NM(287), SITE(165579)); ({ const Value t256027[] = {made(SHAPE(2460), {Value(({ Value t256028 = get(get(sky2_103954, NM(292), SITE(165580)), NM(350), SITE(165581)); (num(t256028) / G.RAD10_4918); })), Value((az_103962 - ({ double t256029 = G.TAU66_4919; (t256029 * Jround((az_103962 / G.TAU66_4919))); }))), Value((-std::sin(num(get(get(sky2_103954, NM(292), SITE(165582)), NM(353), SITE(165583)))))), Value((less(get(get(sky2_103954, NM(351), SITE(165588)), NM(350), SITE(165589)), Value(0.0), 1) ? ({ Value t256031 = get(get(sky2_103954, NM(351), SITE(165584)), NM(225), SITE(165585)); (num(t256031) * num(({ const Value t256030[] = {get(get(sky2_103954, NM(351), SITE(165586)), NM(350), SITE(165587)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t256030, uint32_t(3)); }))); }) : 0.0)), t_103953, get(w_103949, NM(137), SITE(165590)), get(h4_103948, NM(207), SITE(165591)), get(h4_103948, NM(393), SITE(165592)), get(h4_103948, NM(134), SITE(165593)), get(h4_103948, NM(210), SITE(165594)), get(h4_103948, NM(520), SITE(165595)), get(h4_103948, NM(205), SITE(165596)), get(h4_103948, NM(206), SITE(165597)), get(h4_103948, NM(330), SITE(165598)), ({ const Value t256032[] = {h4_103948}; call(G.heavyOf_1754, undefined, t256032, uint32_t(1)); }), get(h4_103948, NM(1036), SITE(165599)), ({ const Value t256033 = get(h4_103948, NM(995), SITE(165600)); truthy(t256033) ? t256033 : Value(0.0); }), Value(wide4_103960), Value(lift6_103961), get(get(w_103949, NM(79), SITE(165601)), NM(242), SITE(165602))})}; invoke(t256026, NM(197), SITE(165603), t256027, uint32_t(1)); }); });
(void)({ const Value t256036 = ({ const Value t256035 = self; Value t256034 = get(t256035, NM(1070), SITE(165604)); if (!truthy(t256034)) { t256034 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t256035, NM(1070), t256034, SITE(165605)); } t256034; }); ({ const Value t256037[] = {get(self, NM(154), SITE(165606))}; invoke(t256036, NM(534), SITE(165607), t256037, uint32_t(1)); }); });
Value V5_103964 = get(self, NM(348), SITE(165608));
(void)({ const Value t256038 = V5_103964; ({ const Value t256039[] = {h4_103948, L3_103963, get(self, NM(154), SITE(165609)), own9_103958}; invoke(t256038, NM(1224), SITE(165610), t256039, uint32_t(4)); }); });
Value PX_103965 = Value(function(w18223, "PX", 2, {b_103941, at15_103946, own9_103958, Value(f3_103955), Value(dz_103956)}, 2)); Value PY_103966 = Value(function(w18224, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_103943), 0), Value(up6_103959), Value(f3_103955), Value(dz_103956)}, 2)); Value cover3_103967 = ({ const Value t256040[] = {({ const Value t256041 = get(h4_103948, NM(995), SITE(165611)); truthy(t256041) ? t256041 : Value(0.0); })}; call(G.clamp4_256, undefined, t256040, uint32_t(1)); }); Value snow2_103968 = ({ const Value t256042[] = {get(L3_103963, NM(79), SITE(165612)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value(({ double t256043 = (0.22 + (0.16 * num(get(L3_103963, NM(351), SITE(165613))))); (t256043 + (0.62 * num(get(L3_103963, NM(293), SITE(165614))))); }))}; call(G.mixc2_1897, undefined, t256042, uint32_t(3)); }); Value day17_103970 = get(L3_103963, NM(293), SITE(165615)); double lit7_103971 = ({ Value t256048 = ({ const Value t256044[] = {get(L3_103963, NM(378), SITE(165616)), Value(0.3), Value(3.6), Value((-2.6)), Value(0.3)}; call(G.lampAt_1932, undefined, t256044, uint32_t(5)); }); Jmax(num(t256048), (truthy(({ const bool t256047 = strip5_103951; !t256047 ? Value(t256047) : get(S37_103950, NM(352), SITE(165619)); })) ? ({ Value t256046 = ({ const Value t256045[] = {Value((9.0 - num(get(L3_103963, NM(378), SITE(165617))))), Value(0.0), Value(8.0)}; call(G.ease_259, undefined, t256045, uint32_t(3)); }); (num(t256046) * (1.0 - (0.5 * num(get(L3_103963, NM(293), SITE(165618)))))); }) : 0.0)); }); double need3_103972 = ({ double t256051 = (num(({ const Value t256049[] = {get(h4_103948, NM(134), SITE(165620)), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t256049, uint32_t(3)); })) * 0.5); Jmax(Jmax(lit7_103971, t256051), (num(({ const Value t256050[] = {get(h4_103948, NM(1184), SITE(165621)), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t256050, uint32_t(3)); })) * 0.6)); });
Value R5_103973 = ({ const Value t256055 = ({ Value t256053; t256053 = ({ const Value t256054 = get(get(w_103949, NM(79), SITE(165622)), NM(419), SITE(165623)); if (t256054.none()) goto L256052; element(t256054, get(h4_103948, NM(404), SITE(165624))); }); L256052: t256053; }); truthy(t256055) ? t256055 : Value(object()); }); Value g0_103974 = (equal(Value(kindOf(get(R5_103973, NM(392), SITE(165628)))), TX(125)) ? ({ const Value t256056 = R5_103973; ({ const Value t256057[] = {Value(Jmod(num(({ Value t256058 = get(w_103949, NM(377), SITE(165625)); add(t256058, Value((num(t_103953) / 24.0))); })), 365.0))}; invoke(t256056, NM(392), SITE(165626), t256057, uint32_t(1)); }); }) : get(R5_103973, NM(392), SITE(165627))); Value soil_103975 = f18225(({ const Value t256059 = L3_103963; ({ const Value t256060[] = {(truthy(({ const Value t256061 = global(NM(175), SITE(165629)); ({ const Value t256062[] = {g0_103974}; invoke(t256061, NM(1504), SITE(165630), t256062, uint32_t(1)); }); })) ? g0_103974 : listed({Value(78.0), Value(88.0), Value(58.0)}))}; invoke(t256059, NM(297), SITE(165631), t256060, uint32_t(1)); }); }), cover3_103967, snow2_103968); Value pale2_103976 = ({ const Value t256063[] = {get(L3_103963, NM(49), SITE(165632)), G.WHITE32_4920, Value((0.12 * num(day17_103970)))}; call(G.mixc2_1897, undefined, t256063, uint32_t(3)); }); Value line9_103977 = ({ const Value t256064[] = {({ const Value t256065[] = {soil_103975, ({ const Value t256066 = L3_103963; ({ const Value t256067[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t256066, NM(297), SITE(165633), t256067, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1897, undefined, t256065, uint32_t(3)); }), listed({Value(12.0), Value(14.0), Value(16.0)}), Value(0.5)}; call(G.mixc2_1897, undefined, t256064, uint32_t(3)); }); Value K_103978 = ({ const Value t256074 = made(SHAPE(2461), {c2_103940, b_103941, right_103957, ({ Value t256068 = get(b_103941, NM(8), SITE(165634)); add(t256068, get(b_103941, NM(203), SITE(165635))); }), get(self, NM(573), SITE(165636)), get(w_103949, NM(79), SITE(165637)), made(SHAPE(2462), {({ const Value t256069 = get(self, NM(188), SITE(165638)); truthy(t256069) ? t256069 : Value(0.0); }), t_103953, own9_103958}), own9_103958, Value(std::fabs(num(({ const Value t256070 = get(self, NM(188), SITE(165639)); truthy(t256070) ? t256070 : Value(0.0); })))), ({ const Value t256071 = get(self, NM(188), SITE(165640)); truthy(t256071) ? t256071 : Value(0.0); }), Value(f3_103955), k_103944, Value(dz_103956), PX_103965, PY_103966, Value(up6_103959), yh_103943->v, Value((num(own9_103958) - ((num(get(b_103941, NM(4), SITE(165641))) * num(at15_103946)) / num(k_103944)))), add(own9_103958, Value((({ Value t256072 = get(b_103941, NM(4), SITE(165642)); (num(t256072) * (1.0 - num(at15_103946))); }) / num(k_103944)))), L3_103963, line9_103977, pale2_103976, cover3_103967, h4_103948, get(self, NM(154), SITE(165643)), G.css2_1896, G.mixc2_1897, G.WHITE32_4920, G.LAMP7_4921, listed({Value(214.0), Value(60.0), Value(44.0)}), listed({Value(12.0), Value(14.0), Value(16.0)}), Value((std::fabs(num(({ const Value t256073 = get(self, NM(188), SITE(165644)); truthy(t256073) ? t256073 : Value(0.0); }))) * 0.03)), own9_103958, get(get(w_103949, NM(79), SITE(165645)), NM(419), SITE(165646)), Value(0.0), Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(h4_103948, NM(205), SITE(165647))))) * 55.0)))), Value(need3_103972), Value(need3_103972)}); set(self, NM(1130), t256074, SITE(165648)); t256074; });
(void)({ const Value t256075 = global(NM(51), SITE(165649)); ({ const Value t256076[] = {K_103978, made(SHAPE(2463), {at15_103946, foot8_103952, S37_103950, snow2_103968, k_103944})}; invoke(t256075, NM(454), SITE(165650), t256076, uint32_t(2)); }); });
if (truthy(({ const bool t256077 = strip5_103951; !t256077 ? Value(t256077) : get(S37_103950, NM(279), SITE(165651)); }))) {
{
(void)({ const Value t256079 = ({ const Value t256078[] = {get(L3_103963, NM(13), SITE(165652))}; call(G.css2_1896, undefined, t256078, uint32_t(1)); }); set(c2_103940, NM(27), t256079, SITE(165653)); t256079; });
(void)({ const Value t256080 = c2_103940; ({ const Value t256081[] = {get(b_103941, NM(7), SITE(165654)), get(b_103941, NM(8), SITE(165655)), get(b_103941, NM(4), SITE(165656)), get(b_103941, NM(203), SITE(165657))}; invoke(t256080, NM(46), SITE(165658), t256081, uint32_t(4)); }); });
(void)({ const Value t256082 = self; ({ const Value t256083[] = {K_103978, ({ const Value t256084 = L3_103963; ({ const Value t256085[] = {get(S37_103950, NM(1471), SITE(165659))}; invoke(t256084, NM(297), SITE(165660), t256085, uint32_t(1)); }); }), Value(need3_103972), snow2_103968, soil_103975}; invoke(t256082, NM(1427), SITE(165661), t256083, uint32_t(5)); }); });
return K_103978;
}
}
if (strip5_103951) {
{
Value e_103986 = ({ const Value t256089 = ({ Value t256087; t256087 = ({ const Value t256088 = get(get(w_103949, NM(79), SITE(165662)), NM(1380), SITE(165663)); if (t256088.none()) goto L256086; get(t256088, NM(954), SITE(165664)); }); L256086: t256087; }); truthy(t256089) ? t256089 : Value(1.9); });
(void)({ Value t256091 = get(self, NM(573), SITE(165666)); ({ const Value t256090 = get(self, NM(154), SITE(165665)); set(t256091, NM(154), t256090, SITE(165667)); t256090; }); });
Value B13_103987 = ({ Obj* t256092 = object(2); copyInto(t256092, b_103941); t256092->put(NM(203), Value(((num(foot8_103952) - num(get(b_103941, NM(8), SITE(165668)))) + 3.0))); Value{t256092}; });
(void)({ Value t256097 = get(self, NM(573), SITE(165669)); f2082(c2_103940, B13_103987, t256097, made(SHAPE(2464), {add(get(self, NM(78), SITE(165670)), own9_103958), ({ const Value t256093 = get(self, NM(188), SITE(165671)); truthy(t256093) ? t256093 : Value(0.0); }), t_103953, get(self, NM(154), SITE(165672)), at15_103946, base10_103947, Value((-dz_103956)), Value(({ double t256096 = ({ Value t256095 = ({ Value t256094 = yh_103943->v; add(t256094, Value((num(base10_103947) * num(e_103986)))); }); (num(t256095) - num(get(b_103941, NM(8), SITE(165673)))); }); (t256096 / num(get(B13_103987, NM(203), SITE(165674)))); })), TX(1847), Value(0.0), Value((truthy(get(S37_103950, NM(681), SITE(165675))) ? 200.0 : 0.0))})); });
(void)({ const Value t256098 = V5_103964; ({ const Value t256099[] = {K_103978}; invoke(t256098, NM(347), SITE(165676), t256099, uint32_t(1)); }); });
Value as_103988 = ({ const Value t256100 = L3_103963; ({ const Value t256101[] = {({ const Value t256102 = get(S37_103950, NM(1471), SITE(165677)); truthy(t256102) ? t256102 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t256100, NM(297), SITE(165678), t256101, uint32_t(1)); }); });
(void)({ const Value t256103 = self; ({ const Value t256104[] = {K_103978, as_103988, Value(need3_103972), snow2_103968, soil_103975}; invoke(t256103, NM(1427), SITE(165679), t256104, uint32_t(5)); }); });
return K_103978;
}
}
(void)({ const Value t256106 = ({ const Value t256105[] = {get(L3_103963, NM(303), SITE(165680))}; call(G.css2_1896, undefined, t256105, uint32_t(1)); }); set(c2_103940, NM(27), t256106, SITE(165681)); t256106; });
(void)({ const Value t256107 = c2_103940; ({ const Value t256108[] = {get(b_103941, NM(7), SITE(165682)), Value((num(yh_103943->v) - 1.0)), get(b_103941, NM(4), SITE(165683)), Value((({ Value t256110 = ({ Value t256109 = get(b_103941, NM(8), SITE(165684)); add(t256109, get(b_103941, NM(203), SITE(165685))); }); (num(t256110) - num(yh_103943->v)); }) + 1.0))}; invoke(t256107, NM(46), SITE(165686), t256108, uint32_t(4)); }); });
(void)({ Value t256112 = get(b_103941, NM(7), SITE(165687)); Value t256113 = get(b_103941, NM(8), SITE(165688)); Value t256114 = get(b_103941, NM(4), SITE(165689)); f2067(c2_103940, L3_103963, t256112, t256113, t256114, (({ Value t256111 = yh_103943->v; (num(t256111) - num(get(b_103941, NM(8), SITE(165690)))); }) + 1.0), undefined); });
(void)({ const Value t256115 = self; ({ const Value t256116[] = {K_103978}; invoke(t256115, NM(2954), SITE(165691), t256116, uint32_t(1)); }); });
(void)({ const Value t256117 = V5_103964; ({ const Value t256118[] = {K_103978}; invoke(t256117, NM(347), SITE(165692), t256118, uint32_t(1)); }); });
Value tall2_103979 = ({ const Value t256120 = ({ Value t256119 = made(SHAPE(2465), {Value(3.4), Value(1.6)}); element(t256119, get(get(w_103949, NM(79), SITE(165693)), NM(50), SITE(165694))); }); truthy(t256120) ? t256120 : Value(1.0); }); double H6_103980 = ({ Value t256121 = yh_103943->v; (num(t256121) - num(get(b_103941, NM(8), SITE(165695)))); });
for (Walk t256122(listed({listed({Value(0.0), Value(0.16), Value(0.01), Value(0.82)}), listed({Value(1.0), Value(0.09), Value(0.03), Value(0.6)})})); t256122.next();) { const Value t256123 = listOf(t256122.now()); Value e_103989 = element(t256123, 0.0); Value a2_103990 = element(t256123, 1.0); Value sp_103991 = element(t256123, 2.0); Value far7_103992 = element(t256123, 3.0);
{
double veil4_103993 = (1.0 - std::exp(({ double t256124 = ((-3.912) * (truthy(e_103989) ? 1500.0 : 9000.0)); (t256124 / num(get(h4_103948, NM(205), SITE(165696)))); }))); Value col_103994 = ({ const Value t256125[] = {soil_103975, get(L3_103963, NM(303), SITE(165697)), Value(Jmax(num(far7_103992), veil4_103993))}; call(G.mixc2_1897, undefined, t256125, uint32_t(3)); }); double seen2_103995 = (1.0 - num(({ const Value t256126[] = {Value(veil4_103993), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t256126, uint32_t(3)); })));
if ((seen2_103995 < 0.02)) {
continue;
}
(void)({ const Value t256128 = ({ const Value t256127[] = {col_103994, Value(seen2_103995)}; call(G.css2_1896, undefined, t256127, uint32_t(2)); }); set(c2_103940, NM(27), t256128, SITE(165698)); t256128; });
(void)({ const Value t256129 = c2_103940; invoke(t256129, NM(180), SITE(165699), nullptr, uint32_t(0)); });
(void)({ const Value t256130 = c2_103940; ({ const Value t256131[] = {get(b_103941, NM(7), SITE(165700)), add(yh_103943->v, Value(1.0))}; invoke(t256130, NM(187), SITE(165701), t256131, uint32_t(2)); }); });
double sc_103996 = (60.0 * (truthy(e_103989) ? 0.8 : 1.0)); double off3_103997 = ((num(own9_103958) * num(sp_103991)) * sc_103996);
{ double x_103998 = ({ double t256133 = (num(get(b_103941, NM(7), SITE(165702))) - 8.0); (t256133 - Jmod((Jmod(num(add(get(b_103941, NM(7), SITE(165703)), Value(off3_103997))), 8.0) + 8.0), 8.0)); });
for (; ({ double t256134 = x_103998; less(Value(t256134), add(right_103957, Value(8.0)), 2); }); (void)(x_103998 = (x_103998 + 8.0))) {
{
double u_103999 = ((x_103998 + off3_103997) / sc_103996);
(void)({ const Value t256135 = c2_103940; ({ const Value t256136[] = {Value(x_103998), Value(({ Value t256142 = yh_103943->v; (num(t256142) - Jmin((H6_103980 * 0.7), ({ double t256141 = ({ double t256137 = (H6_103980 * num(a2_103990)); (t256137 * num((truthy(e_103989) ? Value(1.0) : tall2_103979))); }); (t256141 * ({ double t256140 = (0.75 + (0.5 * num(({ const Value t256138[] = {get(w_103949, NM(137), SITE(165704)), add(Value(1501.0), e_103989), Value((u_103999 * 0.5))}; call(G.noise_261, undefined, t256138, uint32_t(3)); })))); (t256140 + (0.25 * num(({ const Value t256139[] = {get(w_103949, NM(137), SITE(165705)), add(Value(1503.0), e_103989), Value((u_103999 * 1.7))}; call(G.noise_261, undefined, t256139, uint32_t(3)); })))); })); }))); }))}; invoke(t256135, NM(186), SITE(165706), t256136, uint32_t(2)); }); });
}
} }
(void)({ const Value t256143 = c2_103940; ({ const Value t256144[] = {right_103957, add(yh_103943->v, Value(1.0))}; invoke(t256143, NM(186), SITE(165707), t256144, uint32_t(2)); }); });
(void)({ const Value t256145 = c2_103940; invoke(t256145, NM(182), SITE(165708), nullptr, uint32_t(0)); });
}
}
{
Value q2_104000 = ({ const Value t256146 = c2_103940; ({ const Value t256147[] = {Value(0.0), yh_103943->v, Value(0.0), ground5_103942}; invoke(t256146, NM(295), SITE(165709), t256147, uint32_t(4)); }); });
(void)({ const Value t256148 = q2_104000; ({ const Value t256149[] = {Value(0.0), ({ const Value t256150[] = {({ const Value t256151[] = {soil_103975, get(L3_103963, NM(303), SITE(165710)), Value((0.5 + (0.4 * (1.0 - std::exp(((-600.0) / num(get(h4_103948, NM(205), SITE(165711)))))))))}; call(G.mixc2_1897, undefined, t256151, uint32_t(3)); })}; call(G.css2_1896, undefined, t256150, uint32_t(1)); })}; invoke(t256148, NM(45), SITE(165712), t256149, uint32_t(2)); }); });
(void)({ const Value t256152 = q2_104000; ({ const Value t256153[] = {Value(1.0), ({ const Value t256154[] = {soil_103975}; call(G.css2_1896, undefined, t256154, uint32_t(1)); })}; invoke(t256152, NM(45), SITE(165713), t256153, uint32_t(2)); }); });
(void)({ const Value t256155 = q2_104000; set(c2_103940, NM(27), t256155, SITE(165714)); t256155; });
(void)({ const Value t256156 = c2_103940; ({ const Value t256157[] = {get(b_103941, NM(7), SITE(165715)), yh_103943->v, get(b_103941, NM(4), SITE(165716)), Value(({ Value t256159 = ({ Value t256158 = get(b_103941, NM(8), SITE(165717)); add(t256158, get(b_103941, NM(203), SITE(165718))); }); (num(t256159) - num(yh_103943->v)); }))}; invoke(t256156, NM(46), SITE(165719), t256157, uint32_t(4)); }); });
}
(void)({ const Value t256160 = self; ({ const Value t256161[] = {K_103978, ({ const Value t256162 = L3_103963; ({ const Value t256163[] = {listed({Value(58.0), Value(61.0), Value(65.0)})}; invoke(t256162, NM(297), SITE(165720), t256163, uint32_t(1)); }); }), Value(need3_103972), snow2_103968, soil_103975}; invoke(t256160, NM(1427), SITE(165721), t256161, uint32_t(5)); }); });
return K_103978;
}
// function 154737
Value w18264(const Call& c) { (void)c;      
return Value(0.0);
}
// lies 154937
Value w18286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104415 = c[0]; Value S37_104416 = c[1]; 
Value M7_104417 = get(self, NM(3894), SITE(166393));
if (((!truthy(M7_104417) || !equal(get(M7_104417, NM(1810), SITE(166394)), S37_104416)) || ({ Value t256992 = get(M7_104417, NM(1665), SITE(166395)); !equal(t256992, get(self, NM(1665), SITE(166396))); }))) {
{
(void)(M7_104417 = ({ const Value t256993 = construct(global(NM(423), SITE(166397)), nullptr, uint32_t(0)); set(self, NM(3894), t256993, SITE(166398)); t256993; }));
(void)({ const Value t256994 = S37_104416; set(M7_104417, NM(1810), t256994, SITE(166399)); t256994; });
(void)({ Value t256996 = M7_104417; ({ const Value t256995 = get(self, NM(1665), SITE(166400)); set(t256996, NM(1665), t256995, SITE(166401)); t256995; }); });
}
}
Value l_104418 = ({ const Value t256997 = M7_104417; ({ const Value t256998[] = {n3_104415}; invoke(t256997, NM(197), SITE(166402), t256998, uint32_t(1)); }); });
if (!truthy(l_104418)) {
{
if (less(get(M7_104417, NM(198), SITE(166403)), Value(40.0), 1)) {
(void)({ const Value t256999 = M7_104417; invoke(t256999, NM(199), SITE(166404), nullptr, uint32_t(0)); });
}
(void)({ const Value t257000 = M7_104417; ({ const Value t257001[] = {n3_104415, (l_104418 = ({ const Value t257004 = ({ double t257002 = (num(n3_104415) * 50.0); double t257003 = ((num(n3_104415) * 50.0) + 50.0); f4136(S37_104416, Value(t257002), Value(t257003), get(self, NM(1665), SITE(166405))); }); ({ const Value t257005[] = {Value(function(w18287, "", 1, {n3_104415}, 2))}; invoke(t257004, NM(53), SITE(166406), t257005, uint32_t(1)); }); }))}; invoke(t257000, NM(200), SITE(166407), t257001, uint32_t(2)); }); });
}
}
return l_104418;
}
// feel 155572
Value w18340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104695 = c[0]; Value dt_104696 = c[1]; Value pedal2_104697 = c[2]; Value brakes2_104698 = c[3]; 
double f3_104699 = Jmin(1.0, (num(dt_104696) * 7.0));
if ((({ Value t257764 = get(self, NM(1235), SITE(167138)); equal(t257764, ({ 0.0; undefined; })); }) || less(dt_104696, Value(0.5), 1))) {
{
(void)({ const Value t257765 = v_104695; set(self, NM(1235), t257765, SITE(167139)); t257765; });
(void)({ const Value t257766 = pedal2_104697; set(self, NM(3901), t257766, SITE(167140)); t257766; });
(void)({ const double t257767 = 0.0; set(self, NM(499), Value(t257767), SITE(167141)); t257767; });
return undefined;
}
}
(void)({ const Value t257768 = self; const Value t257770 = get(t257768, NM(126), SITE(167142)); const Value t257771 = add(t257770, Value((({ Value t257773 = ({ const Value t257772[] = {Value(((num(v_104695) - num(get(self, NM(1235), SITE(167143)))) / num(dt_104696))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4951, undefined, t257772, uint32_t(3)); }); (num(t257773) - num(get(self, NM(126), SITE(167144)))); }) * f3_104699))); set(t257768, NM(126), t257771, SITE(167145)); t257771; });
(void)({ const Value t257774 = self; const Value t257776 = get(t257774, NM(3901), SITE(167146)); const Value t257777 = add(t257776, Value(((num(pedal2_104697) - num(get(self, NM(3901), SITE(167147)))) * f3_104699))); set(t257774, NM(3901), t257777, SITE(167148)); t257777; });
(void)({ const Value t257778 = v_104695; set(self, NM(1235), t257778, SITE(167149)); t257778; });
(void)({ const Value t257779 = (less(brakes2_104698, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(499), SITE(167150)), dt_104696)); set(self, NM(499), t257779, SITE(167151)); t257779; });
if (less(get(self, NM(499), SITE(167152)), Value(0.3), 0)) {
return undefined;
}
Value M7_104700 = get(self, NM(1338), SITE(167153)); double w_104701 = Jmin(1.0, (num(dt_104696) * 0.5)); double p_104702 = ({ Value t257780 = get(self, NM(3901), SITE(167154)); (num(t257780) - num(get(M7_104700, NM(254), SITE(167155)))); }); double a2_104703 = ({ Value t257781 = get(self, NM(126), SITE(167156)); (num(t257781) - num(get(M7_104700, NM(126), SITE(167157)))); });
(void)({ const Value t257782 = M7_104700; const Value t257784 = get(t257782, NM(254), SITE(167158)); const Value t257785 = add(t257784, Value((p_104702 * w_104701))); set(t257782, NM(254), t257785, SITE(167159)); t257785; });
(void)({ const Value t257786 = M7_104700; const Value t257788 = get(t257786, NM(126), SITE(167160)); const Value t257789 = add(t257788, Value((a2_104703 * w_104701))); set(t257786, NM(126), t257789, SITE(167161)); t257789; });
(void)({ const Value t257790 = M7_104700; const Value t257792 = get(t257790, NM(3903), SITE(167162)); const Value t257793 = add(t257792, Value((((p_104702 * p_104702) - num(get(M7_104700, NM(3903), SITE(167163)))) * w_104701))); set(t257790, NM(3903), t257793, SITE(167164)); t257793; });
(void)({ const Value t257794 = M7_104700; const Value t257796 = get(t257794, NM(2402), SITE(167165)); const Value t257797 = add(t257796, Value((((p_104702 * a2_104703) - num(get(M7_104700, NM(2402), SITE(167166)))) * w_104701))); set(t257794, NM(2402), t257797, SITE(167167)); t257797; });
Value k_104704 = ({ const Value t257798[] = {Value(({ Value t257802 = ({ Value t257800 = get(M7_104700, NM(2402), SITE(167168)); add(t257800, Value(({ double t257799 = G.LITTLE_4955; (t257799 * num(get(self, NM(2944), SITE(167169)))); }))); }); (num(t257802) / num(({ Value t257801 = get(M7_104700, NM(3903), SITE(167170)); add(t257801, Value(G.LITTLE_4955)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4951, undefined, t257798, uint32_t(3)); });
(void)({ const Value t257803 = self; const Value t257805 = get(t257803, NM(2944), SITE(167171)); const Value t257806 = add(t257805, Value(({ double t257807 = (num(k_104704) - num(get(self, NM(2944), SITE(167172)))); (t257807 * Jmin(1.0, (num(dt_104696) * 4.0))); }))); set(t257803, NM(2944), t257806, SITE(167173)); t257806; });
(void)({ const Value t257811 = ({ const Value t257808[] = {Value(({ Value t257810 = get(M7_104700, NM(126), SITE(167174)); (num(t257810) - ({ Value t257809 = get(self, NM(2944), SITE(167175)); (num(t257809) * num(get(M7_104700, NM(254), SITE(167176)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4951, undefined, t257808, uint32_t(3)); }); set(self, NM(3902), t257811, SITE(167177)); t257811; });
return undefined;
}
// low 156478
Value w18425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_104999 = c[0]; Value w_105000 = c[1]; Value y_105001 = c[2]; Value H6_105002 = c[3]; 
Value B13_105003 = get(get(global(NM(5), SITE(168707)), NM(6), SITE(168708)), NM(18), SITE(168709)); Value on13_105004 = ({ const Value t259052 = ({ const Value t259051 = get(f3_104999, NM(326), SITE(168710)); !truthy(t259051) ? t259051 : Value(equal(get(get(self, NM(200), SITE(168711)), NM(425), SITE(168712)), Value(1.0))); }); !truthy(t259052) ? t259052 : Value(less(get(G.HUD_66, NM(249), SITE(168713)), Value(2.0), 0)); }); double end_105005 = (truthy(get(f3_104999, NM(399), SITE(168716))) ? (num(get(f3_104999, NM(620), SITE(168714))) - 12.0) : (num(get(f3_104999, NM(204), SITE(168715))) - 22.0)); Value cab3_105006 = ({ const Value t259053 = B13_105003; ({ const Value t259054[] = {TX(4885)}; invoke(t259053, NM(2414), SITE(168717), t259054, uint32_t(1)); }); }); double h4_105007 = (truthy(get(self, NM(1760), SITE(168718))) ? 44.0 : 40.0); double top3_105008 = ((num(y_105001) - (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? (truthy(({ const Value t259055 = self; ({ const Value t259056[] = {f3_104999}; invoke(t259055, NM(2386), SITE(168719), t259056, uint32_t(1)); }); })) ? 23.0 : 21.0) : (truthy(({ const Value t259058 = self; ({ const Value t259059[] = {f3_104999}; invoke(t259058, NM(2386), SITE(168723), t259059, uint32_t(1)); }); })) ? (truthy(get(G.HUD_66, NM(249), SITE(168720))) ? 64.0 : 98.0) : (truthy(({ const Value t259057 = get(f3_104999, NM(399), SITE(168722)); !truthy(t259057) ? t259057 : Value(!truthy(cab3_105006)); })) ? 33.0 : ((!truthy(get(G.HUD_66, NM(249), SITE(168721))) && !truthy(cab3_105006)) ? 31.0 : 15.0))))) - h4_105007);
if (!truthy(get(f3_104999, NM(326), SITE(168724)))) {
{
(void)f2(null, undefined);
return null;
}
}
double e_105009 = (num(w_105000) - num(get(f3_104999, NM(158), SITE(168725)))); Value l_105010 = (truthy(cab3_105006) ? ({ const Value t259063 = ({ Value t259061; t259061 = ({ const Value t259062 = get(f3_104999, NM(3941), SITE(168726)); if (t259062.none()) goto L259060; get(t259062, NM(12), SITE(168727)); }); L259060: t259061; }); !t259063.none() ? t259063 : get(f3_104999, NM(204), SITE(168728)); }) : get(f3_104999, NM(204), SITE(168729)));
const Value t259067 = listOf((truthy(({ const Value t259066 = cab3_105006; !truthy(t259066) ? t259066 : get(self, NM(1512), SITE(168732)); })) ? ({ const Value t259064 = get(self, NM(1512), SITE(168730)); ({ const Value t259065[] = {made(SHAPE(561), {w_105000, H6_105002})}; invoke(t259064, NM(2208), SITE(168731), t259065, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0)}))); Value a2_105011 = element(t259067, 0.0); Value b_105012 = element(t259067, 1.0); double left_105013 = (Jmin((num(a2_105011) - 12.0), end_105005) - num(l_105010)); double right_105014 = (e_105009 - ({ Value t259068 = (truthy(get(f3_104999, NM(399), SITE(168734))) ? get(f3_104999, NM(204), SITE(168733)) : Value((num(w_105000) * 0.66))); Jmax(num(t259068), num(add(b_105012, Value(12.0)))); })); bool R5_105015 = ((left_105013 < 76.0) || ((left_105013 < 130.0) && (right_105014 > (left_105013 * 1.25))));
Value side7_105016 = (truthy(get(f3_104999, NM(399), SITE(168736))) ? get(f3_104999, NM(204), SITE(168735)) : Value((num(w_105000) * 0.66))); Value from3_105017 = side7_105016; Value x_105018 = (truthy(cab3_105006) ? (R5_105015 ? Value(Jmax(num(side7_105016), num(add(b_105012, Value(12.0))))) : l_105010) : from3_105017); double W9_105019 = ((truthy(({ const Value t259069 = cab3_105006; !truthy(t259069) ? t259069 : Value(!R5_105015); })) ? Jmin((num(a2_105011) - 12.0), end_105005) : e_105009) - num(x_105018));
(void)({ const Value t259074 = (less(get(G.HUD_66, NM(249), SITE(168746)), Value(2.0), 1) ? (truthy(get(f3_104999, NM(399), SITE(168741))) ? ({ const Value t259070 = self; ({ const Value t259071[] = {get(f3_104999, NM(204), SITE(168737)), Value(e_105009), Value((num(H6_105002) - 12.0)), get(f3_104999, NM(620), SITE(168738))}; invoke(t259070, NM(49), SITE(168739), t259071, uint32_t(4)); }); }) : made(SHAPE(2311), {Value((num(w_105000) * 0.25)), Value((num(w_105000) * 0.5)), Value((num(H6_105002) - num(get(f3_104999, NM(1108), SITE(168740)))))})) : ({ const Value t259072 = self; ({ const Value t259073[] = {get(f3_104999, NM(204), SITE(168742)), Value(e_105009), Value((num(H6_105002) - num(get(f3_104999, NM(1108), SITE(168743))))), get(f3_104999, NM(620), SITE(168744))}; invoke(t259072, NM(49), SITE(168745), t259073, uint32_t(4)); }); })); set(self, NM(975), t259074, SITE(168747)); t259074; });
(void)({ Value t259075 = get(self, NM(975), SITE(168748)); f2(t259075, get(get(self, NM(78), SITE(168749)), NM(350), SITE(168750))); });
return (truthy(on13_105004) ? made(SHAPE(1990), {x_105018, Value(top3_105008), Value(W9_105019), Value(h4_105007)}) : null);
}
// function 156573
Value w18438(const Call& c) { (void)c;     Value q3_105142 = c[0]; 
return ({ const Value t259759 = ({ const Value t259757 = global(NM(175), SITE(169653)); ({ const Value t259758[] = {q3_105142}; invoke(t259757, NM(1504), SITE(169654), t259758, uint32_t(1)); }); }); !truthy(t259759) ? t259759 : Value((num(element(q3_105142, 0.0)) >= 0.0)); });
}
// function 157329
Value w18516(const Call& c) { Globals& G = *now_; (void)c;     const Value t260366 = listOf(c[0]); Value n3_105477 = element(t260366, 0.0); Value w_105478 = element(t260366, 1.0); 
return ({ const Value t260367[] = {n3_105477, w_105478}; call(G.pic2_5000, undefined, t260367, uint32_t(2)); });
}
// function 157958
Value w18591(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_105749 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_105751 = c[0]; Value i_105752 = c[1]; 
if (truthy(({ const Value t261133 = get(b_105751, NM(3930), SITE(170798)); truthy(t261133) ? t261133 : Value(({ Value t261132 = get(b_105751, NM(527), SITE(170799)); less(t261132, Value(G.ON2_5014), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(119), SITE(170800)), NM(127), SITE(170801)), i_105752))) {
(void)({ Value t261134 = hit3_105749->v; if (!truthy(t261134)) { t261134 = add(TX(246), i_105752); hit3_105749->v = t261134; } t261134; });
}
}
} else {
(void)({ const bool t261135 = false; put(get(get(self, NM(119), SITE(170802)), NM(127), SITE(170803)), i_105752, Value(t261135)); t261135; });
}
return undefined;
}
// hit 158124
Value w18607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_105796 = c[0]; Value s2_105797 = c[1]; Value w_105798 = c[2]; Value t261262 = c[3]; if (t261262.undef()) t261262 = Value(0.0); Value after_105799 = t261262; 
(void)({ const Value t261263 = get(self, NM(1900), SITE(170924)); ({ const Value t261264[] = {made(SHAPE(2524), {({ Value t261265 = get(self, NM(562), SITE(170925)); add(t261265, Value((num(after_105799) / 1000.0))); }), ({ Value t261266 = get(self, NM(562), SITE(170926)); add(t261266, Value((num(add(after_105799, ms_105796)) / 1000.0))); }), s2_105797, w_105798})}; invoke(t261263, NM(2), SITE(170927), t261264, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1900), SITE(170928)), SITE(170929)), Value(12.0), 1)) {
(void)({ const Value t261267 = get(self, NM(1900), SITE(170930)); invoke(t261267, NM(272), SITE(170931), nullptr, uint32_t(0)); });
}
return undefined;
}
// lines 158885
Value w18640(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14603)}), listed({TX(14604), TX(14605), TX(14606)}), listed({TX(2526), TX(14607), TX(14608)}), listed({TX(2958), TX(14609), TX(14610)}), listed({TX(14604), TX(14611), TX(14612)}), listed({TX(2958), TX(14613), TX(14614)}), listed({TX(2526), TX(14615), TX(3248)}), listed({TX(2), TX(14616)}), listed({TX(14604), TX(14617), TX(14618)}), listed({TX(2), TX(14619)})});
}
// none 159189
Value w18731(const Call& c) { (void)c;      
return TX(15013);
}
// then 159254
Value w18752(const Call& c) { (void)c;     Value x_105963 = c[0]; Value k_105964 = c[1]; 
return (equal(k_105964, TX(14116)) ? listed({listed({TX(3237), TX(15065), TX(3046)}), listed({TX(2), TX(15066)})}) : listed({listed({TX(3237), TX(15067), TX(3046)})}));
}
// tease 159353
Value w18788(const Call& c) { (void)c;      
return TX(15179);
}
// none 159501
Value w18819(const Call& c) { (void)c;     Value x_106032 = c[0]; Value D10_106033 = c[1]; 
(void)({ const Value t261529 = TX(2470); set(get(get(x_106032, NM(78), SITE(171241)), NM(2062), SITE(171242)), NM(76), t261529, SITE(171243)); t261529; });
(void)({ const double t261530 = 1.0; set(get(x_106032, NM(202), SITE(171244)), NM(2080), Value(t261530), SITE(171245)); t261530; });
(void)({ const Value t261531 = D10_106033; ({ const Value t261532[] = {get(x_106032, NM(78), SITE(171246))}; invoke(t261531, NM(2578), SITE(171247), t261532, uint32_t(1)); }); });
return TX(15331);
}
// low6 160197
Value w18957(const Call& c) { (void)c;     Value t_106215 = c[0]; 
return (truthy(t_106215) ? ({ Value t261737 = ({ const Value t261734 = element(t_106215, 0.0); invoke(t261734, NM(2058), SITE(171482), nullptr, uint32_t(0)); }); add(t261737, ({ const Value t261735 = t_106215; ({ const Value t261736[] = {Value(1.0)}; invoke(t261735, NM(232), SITE(171483), t261736, uint32_t(1)); }); })); }) : t_106215);
}
// function 160486
Value w19040(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_106374 = c.fn->held_()[0];  Value x_106376 = c[0]; 
return made(SHAPE(824), {get(({ Value t262027 = G.FAULTS_5092; element(t262027, get(x_106376, NM(202), SITE(171685))); }), NM(1052), SITE(171686)), get(({ const Value t262028[] = {get(x_106376, NM(202), SITE(171687)), get(car3_106374, NM(141), SITE(171688))}; call(G.faultOf_5102, undefined, t262028, uint32_t(2)); }), NM(160), SITE(171689))});
}
// win 160840
Value w19081(const Call& c) { (void)c;      
return made(SHAPE(2550), {TX(341), Value(1.0), TX(15594)});
}
// function 160853
Value w19086(const Call& c) { (void)c;     Value c3_106451 = c[0]; 
return Value(less(get(c3_106451, NM(1917), SITE(171805)), Value(0.0), 1));
}
// function 163111
Value w19432(const Call& c) { (void)c;   const Value now5_107132 = c.fn->held_()[0];  Value h4_107134 = c[0]; 
return Value(!equal(h4_107134, now5_107132));
}
// function 163498
Value w19549(const Call& c) { (void)c;     Value p_107389 = c[0]; 
return Value(less(p_107389, Value(0.305), 1));
}
// function 164636
Value w19658(const Call& c) { (void)c;     Value c2_107670 = c[0]; 
return ({ const Value t266336 = get(c2_107670, NM(254), SITE(175848)); ({ const Value t266337[] = {({ const Value t266338 = c2_107670; ({ const Value t266339[] = {add(get(get(get(get(c2_107670, NM(794), SITE(175849)), NM(54), SITE(175850)), NM(1888), SITE(175851)), NM(7), SITE(175852)), Value(0.72))}; invoke(t266338, NM(114), SITE(175853), t266339, uint32_t(1)); }); }), Value(({ Value t266340 = get(get(c2_107670, NM(561), SITE(175854)), NM(119), SITE(175855)); (num(t266340) - (1.45 * num(get(get(c2_107670, NM(561), SITE(175856)), NM(164), SITE(175857))))); })), Value(function(w19659, "", 1, {c2_107670}, 2))}; invoke(t266336, NM(54), SITE(175858), t266337, uint32_t(3)); }); });
}
// swing2 164736
Value w19679(const Call& c) { (void)c;     Value t_107711 = c[0]; Value from3_107712 = c[1]; 
return Value((-std::cos(((num(t_107711) - num(from3_107712)) * 9.0))));
}
// state 164828
Value w19723(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5452;
}
// function 165633
Value w19809(const Call& c) { (void)c;     Value c2_107983 = c[0]; 
if (!equal(get(get(c2_107983, NM(78), SITE(176406)), NM(2284), SITE(176407)), TX(4020))) {
return undefined;
}
(void)({ const Value t267110 = c2_107983; ({ const Value t267111[] = {TX(4020), Value(function(w19810, "", 1, {c2_107983}, 2))}; invoke(t267110, NM(2286), SITE(176408), t267111, uint32_t(2)); }); });
return undefined;
}
// function 165815
Value w19837(const Call& c) { (void)c;   const Value i_108072 = c.fn->held_()[0]; const Value s2_108078 = c.fn->held_()[1];  Value p2_108085 = c[0]; 
return f1863(p2_108085, i_108072, ({ Obj* t267307 = object(2); t267307->put(NM(341), Value(0.0)); copyInto(t267307, s2_108078); Value{t267307}; }));
}
// function 165927
Value w19863(const Call& c) { (void)c;   const double u_108133 = num(c.fn->held_()[0]);  Value p3_108136 = c[0]; 
(void)({ const Value t267455 = p3_108136; ({ const Value t267456[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_108133)), TX(16492)}; invoke(t267455, NM(158), SITE(176684), t267456, uint32_t(5)); }); });
{ double n3_108137 = 0.0;
for (; (n3_108137 < 4.0); (n3_108137 = (n3_108137 + 1.0))) {
(void)({ const Value t267458 = p3_108136; ({ const Value t267459[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_108137 * 0.022) * u_108133)))}), listed({Value(0.055), Value((0.015 + ((n3_108137 * 0.022) * u_108133)))})}), TX(1747), Value(0.006)}; invoke(t267458, NM(204), SITE(176685), t267459, uint32_t(3)); }); });
} }
return undefined;
}
// function 165956
Value w19871(const Call& c) { (void)c;   const Value m3_108157 = c.fn->held_()[0]; const Value t_108156 = c.fn->held_()[1]; const Value t0_108150 = c.fn->held_()[2]; const Value t1_108153 = c.fn->held_()[3];  Value p_108158 = c[0]; 
return ({ const Value t267515 = p_108158; ({ const Value t267516[] = {add(get(m3_108157, NM(7), SITE(176729)), Value(0.14)), add(({ Value t267517 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t267517, (less(t_108156, add(t0_108150, Value(1.6)), 0) ? 0.0 : (less(t_108156, Value((num(t1_108153) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19872, "", 1, {}, 2))}; invoke(t267515, NM(458), SITE(176730), t267516, uint32_t(3)); }); });
}
// function 165998
Value w19885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108189 = c[0]; 
const Value t267639 = c2_108189; needObject(t267639); Value P15_108190 = get(t267639, NM(794), SITE(176805)); Value w_108191 = ({ const Value t267640[] = {TX(2957), get(P15_108190, NM(476), SITE(176806))}; construct(G.Way2_5384, t267640, uint32_t(2)); });
(void)({ const Value t267645 = ({ const Value t267643 = ({ const Value t267641 = w_108191; ({ const Value t267642[] = {TX(70), Value(0.6)}; invoke(t267641, NM(1066), SITE(176807), t267642, uint32_t(2)); }); }); ({ const Value t267644[] = {Value((num(get(get(get(P15_108190, NM(54), SITE(176808)), NM(538), SITE(176809)), NM(7), SITE(176810))) - 0.3)), Value(1.05)}; invoke(t267643, NM(1062), SITE(176811), t267644, uint32_t(2)); }); }); ({ const Value t267646[] = {Value(1.0)}; invoke(t267645, NM(801), SITE(176812), t267646, uint32_t(1)); }); });
Value t0_108192 = get(w_108191, NM(153), SITE(176813));
(void)({ const Value t267655 = ({ const Value t267653 = ({ const Value t267651 = ({ const Value t267649 = ({ const Value t267647 = w_108191; ({ const Value t267648[] = {TX(4152), Value(1.4), made(SHAPE(927), {made(SHAPE(2666), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t267647, NM(1066), SITE(176814), t267648, uint32_t(3)); }); }); ({ const Value t267650[] = {TX(348), Value(1.2)}; invoke(t267649, NM(1066), SITE(176815), t267650, uint32_t(2)); }); }); ({ const Value t267652[] = {TX(1241), Value(2.4)}; invoke(t267651, NM(1066), SITE(176816), t267652, uint32_t(2)); }); }); ({ const Value t267654[] = {get(P15_108190, NM(476), SITE(176817)), Value(1.05)}; invoke(t267653, NM(1062), SITE(176818), t267654, uint32_t(2)); }); }); invoke(t267655, NM(76), SITE(176819), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108191, NM(153), SITE(176820)), listed({listed({add(t0_108192, Value(2.2)), TX(2957), TX(16581)})}), listed({listed({add(t0_108192, Value(1.2)), TX(6984), Value(0.0), Value(0.9)})}), Value(function(w19886, "at", 1, {w_108191, t0_108192}, 2))});
}
// function 166016
Value w19896(const Call& c) { (void)c;     Value c2_108197 = c[0]; 
return Value((less(({ const Value t267660 = get(c2_108197, NM(1981), SITE(176828)); truthy(t267660) ? t267660 : Value(1.0); }), Value(4.0), 0) || less(get(c2_108197, NM(1981), SITE(176829)), Value(18.0), 1)));
}
// hex12 166076
Value w19941(const Call& c) { (void)c;     Value h4_108206 = c[0]; 
return ({ const Value t267665 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t267666[] = {Value(function(w19942, "", 1, {h4_108206}, 2))}; invoke(t267665, NM(16), SITE(176831), t267666, uint32_t(1)); }); });
}
// function 166117
Value w19948(const Call& c) { (void)c;   const Value d_108211 = c.fn->held_()[0];  Value q2_108219 = c[0]; 
return Value((num(q2_108219) * (0.2 + (0.8 * num(d_108211)))));
}
// function 166719
Value w19997(const Call& c) { (void)c;   const Value p_108357 = c.fn->held_()[0];  const Value t268106 = listOf(c[0]); Value a2_108359 = element(t268106, 0.0); Value c2_108360 = element(t268106, 1.0); Value q2_108361 = element(t268106, 2.0); Value n3_108362 = c[1]; 
(void)({ const Value t268107 = p_108357; ({ const Value t268108[] = {a2_108359, Value(0.0), Value(0.18), Value(0.19), TX(5628), Value(1.0), Value(0.01)}; invoke(t268107, NM(158), SITE(177197), t268108, uint32_t(7)); }); });
(void)({ const Value t268109 = p_108357; ({ const Value t268110[] = {a2_108359, Value(0.05), Value(0.18), Value(0.09), c2_108360, Value(0.0)}; invoke(t268109, NM(158), SITE(177198), t268110, uint32_t(6)); }); });
(void)({ const Value t268111 = p_108357; ({ const Value t268112[] = {q2_108361, add(a2_108359, Value(0.09)), Value(0.075), Value(0.036), (equal(n3_108362, Value(1.0)) ? TX(4201) : TX(4246))}; invoke(t268111, NM(153), SITE(177199), t268112, uint32_t(5)); }); });
(void)({ const Value t268113 = p_108357; ({ const Value t268114[] = {listed({listed({add(a2_108359, Value(0.02)), Value(0.19)}), listed({add(a2_108359, Value(0.03)), Value(0.15)})}), c2_108360, Value(0.012)}; invoke(t268113, NM(204), SITE(177200), t268114, uint32_t(3)); }); });
return undefined;
}
// function 167820
Value w20144(const Call& c) { (void)c;   const Value shop2_108665 = c.fn->held_()[0]; const bool truck3_108677 = truthy(c.fn->held_()[1]);  Value p2_108717 = c[0]; 
if (equal(get(get(shop2_108665, NM(726), SITE(177934)), NM(2009), SITE(177935)), TX(2655))) {
{
(void)({ const Value t269238 = p2_108717; ({ const Value t269239[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269238, NM(341), SITE(177936), t269239, uint32_t(3)); }); });
(void)({ const Value t269240 = p2_108717; ({ const Value t269241[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7173)}; invoke(t269240, NM(254), SITE(177937), t269241, uint32_t(2)); }); });
(void)({ const Value t269242 = p2_108717; ({ const Value t269243[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7173)}; invoke(t269242, NM(254), SITE(177938), t269243, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_108665, NM(726), SITE(177939)), NM(2009), SITE(177940)), TX(4461))) {
{
(void)({ const Value t269244 = p2_108717; ({ const Value t269245[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269244, NM(341), SITE(177941), t269245, uint32_t(3)); }); });
for (Walk t269246(listed({Value((-0.3)), Value(0.3)})); t269246.next();) { Value a2_108718 = t269246.now();
(void)({ const Value t269247 = p2_108717; ({ const Value t269248[] = {a2_108718, Value(0.0), Value(function(w20145, "", 1, {}, 2))}; invoke(t269247, NM(458), SITE(177942), t269248, uint32_t(3)); }); });
}
}
} else {
if (truck3_108677) {
{
(void)({ const Value t269249 = p2_108717; ({ const Value t269250[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7173)}; invoke(t269249, NM(158), SITE(177943), t269250, uint32_t(5)); }); });
for (Walk t269251(listed({Value((-0.7)), Value(0.55)})); t269251.next();) { Value a2_108720 = t269251.now();
(void)({ const Value t269252 = p2_108717; ({ const Value t269253[] = {a2_108720, Value((-0.02)), Value(0.16), Value(0.14), TX(16772)}; invoke(t269252, NM(158), SITE(177944), t269253, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t269254 = p2_108717; ({ const Value t269255[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t269254, NM(341), SITE(177945), t269255, uint32_t(3)); }); });
for (Walk t269256(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t269256.next();) { Value a2_108721 = t269256.now();
(void)({ const Value t269257 = p2_108717; ({ const Value t269258[] = {a2_108721, Value(0.0), Value(0.1), Value(0.1), TX(7173)}; invoke(t269257, NM(158), SITE(177946), t269258, uint32_t(5)); }); });
}
(void)({ const Value t269259 = p2_108717; ({ const Value t269260[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16813)}; invoke(t269259, NM(158), SITE(177947), t269260, uint32_t(5)); }); });
(void)({ const Value t269261 = p2_108717; ({ const Value t269262[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16814)}; invoke(t269261, NM(158), SITE(177948), t269262, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// wiper 168077
Value w20193(const Call& c) { Globals& G = *now_; (void)c;     Value p_108882 = c[0]; Value G17_108883 = c[1]; 
Value w_108884 = ({ const Value t269649[] = {G17_108883}; call(G.screen4_5561, undefined, t269649, uint32_t(1)); });
(void)({ const Value t269650 = p_108882; ({ const Value t269651[] = {element(w_108884, 0.0), element(w_108884, 1.0), Value(function(w20194, "", 1, {}, 2)), Value((-num(element(w_108884, 2.0))))}; invoke(t269650, NM(458), SITE(178188), t269651, uint32_t(4)); }); });
return undefined;
}
// X 168372
Value w20237(const Call& c) { (void)c;   const Value V5_108972 = c.fn->held_()[0]; const Value dx_108976 = c.fn->held_()[1];  Value m3_108979 = c[0]; 
return ({ const Value t269839 = V5_108972; ({ const Value t269840[] = {add(m3_108979, dx_108976)}; invoke(t269839, NM(114), SITE(178296), t269840, uint32_t(1)); }); });
}
// S20 168679
Value w20244(const Call& c) { Globals& G = *now_; (void)c;     Value t_109000 = c[0]; Value a2_109001 = c[1]; Value b_109002 = c[2]; 
return ({ const Value t269875[] = {Value(({ double t269876 = (num(t_109000) - num(a2_109001)); (t269876 / (num(b_109002) - num(a2_109001))); }))}; call(G.ease5_1759, undefined, t269875, uint32_t(1)); });
}
// function 168684
Value w20248(const Call& c) { (void)c;   const Value c2_109007 = c.fn->held_()[0];  Value n3_109008 = c[0]; 
return ({ const Value t269881[] = {({ const Value t269882 = c2_109007; ({ const Value t269883[] = {n3_109008, add(n3_109008, Value(2.0))}; invoke(t269882, NM(232), SITE(178317), t269883, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(178316)), undefined, t269881, uint32_t(2)); });
}
// at 169255
Value w20273(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_109083 = c.fn->held_()[0];  Value t_109097 = c[0]; 
return ({ const Value t269995 = a2_109083; ({ const Value t269996[] = {Value(({ double t269997 = G.HALF8_5616; Jmax(t269997, num(add(t_109097, Value(G.HALF8_5616)))); }))}; invoke(t269995, NM(54), SITE(178407), t269996, uint32_t(1)); }); });
}
// function 169740
Value w20336(const Call& c) { (void)c;   const Value t0_109247 = c.fn->held_()[0];  Value q2_109248 = c[0]; 
return listed({add(t0_109247, q2_109248), TX(4007), Value((-9.0)), Value(0.3)});
}
// function 171097
Value w20556(const Call& c) { (void)c;   const Value P15_109816 = c.fn->held_()[0];  Value p2_109857 = c[0]; 
return f5654(p2_109857, P15_109816, undefined);
}
// function 171690
Value w20680(const Call& c) { (void)c;   const Value G17_110192 = c.fn->held_()[0]; const Value m3_110193 = c.fn->held_()[1]; const Value t_110194 = c.fn->held_()[2];  Value p_110197 = c[0]; 
return f6240(p_110197, G17_110192, m3_110193, t_110194);
}
// function 171729
Value w20685(const Call& c) { (void)c;     Value p2_110209 = c[0]; 
{ double n3_110210 = 0.0;
for (; (n3_110210 < 3.0); (n3_110210 = (n3_110210 + 1.0))) {
(void)({ const Value t273324 = p2_110209; ({ const Value t273325[] = {Value(0.0), Value((n3_110210 * 0.012)), Value(function(w20686, "", 1, {}, 2)), Value((0.1 * (n3_110210 - 1.0)))}; invoke(t273324, NM(458), SITE(181504), t273325, uint32_t(4)); }); });
} }
(void)({ const Value t273326 = p2_110209; ({ const Value t273327[] = {Value(0.0), Value(0.05), Value(0.016), TX(17021), Value(0.0)}; invoke(t273326, NM(143), SITE(181505), t273327, uint32_t(5)); }); });
return undefined;
}
// function 171998
Value w20713(const Call& c) { Globals& G = *now_; (void)c;     Value p3_110275 = c[0]; 
return ({ const Value t273467 = p3_110275; ({ const Value t273468[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4211), G.INK16_5712, Value(0.06)}; invoke(t273467, NM(158), SITE(181587), t273468, uint32_t(7)); }); });
}
// frame 172208
Value w20752(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110352 = c[0]; 
if (truthy(({ const Value t273775 = ({ const bool t273770 = !truthy(get(self, NM(132), SITE(181855))); t273770 ? Value(t273770) : get(global(NM(5), SITE(181856)), NM(1093), SITE(181857)); }); truthy(t273775) ? t273775 : ({ Value t273772; t273772 = ({ const Value t273773 = get(self, NM(3636), SITE(181858)); const Value t273774 = get(t273773, NM(2937), SITE(181859)); if (t273774.none()) goto L273771; call(t273774, t273773, nullptr, uint32_t(0)); }); L273771: t273772; }); }))) {
return undefined;
}
Value w_110353 = ({ const Value t273777 = add(({ const Value t273776 = get(self, NM(1001), SITE(181860)); truthy(t273776) ? t273776 : Value(0.0); }), dt_110352); set(self, NM(1001), t273777, SITE(181861)); t273777; });
if (less(w_110353, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t273778 = 0.0; set(self, NM(1001), Value(t273778), SITE(181862)); t273778; });
(void)({ const Value t273779 = get(self, NM(539), SITE(181863)); ({ const Value t273780[] = {w_110353}; invoke(t273779, NM(424), SITE(181864), t273780, uint32_t(1)); }); });
if (truthy(({ const Value t273781 = get(self, NM(132), SITE(181865)); !truthy(t273781) ? t273781 : get(get(self, NM(539), SITE(181866)), NM(362), SITE(181867)); }))) {
(void)({ const Value t273782 = get(self, NM(539), SITE(181868)); invoke(t273782, NM(334), SITE(181869), nullptr, uint32_t(0)); });
}
return undefined;
}
// leave 173164
Value w20884(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275086 = null; set(self, NM(1350), t275086, SITE(182651)); t275086; });
(void)({ const Value t275087 = self; invoke(t275087, NM(2181), SITE(182652), nullptr, uint32_t(0)); });
(void)({ Value t275089; t275089 = ({ const Value t275090 = self; const Value t275091 = get(t275090, NM(134), SITE(182653)); if (t275091.none()) goto L275088; call(t275091, t275090, nullptr, uint32_t(0)); }); L275088: t275089; });
(void)({ const Value t275092 = null; set(self, NM(134), t275092, SITE(182654)); t275092; });
(void)({ const Value t275093 = null; set(self, NM(132), t275093, SITE(182655)); t275093; });
(void)({ const Value t275094 = Value(object()); set(self, NM(4124), t275094, SITE(182656)); t275094; });
return undefined;
}
// function 173819
Value w20950(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* i_111284 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value m3_111281 = c.fn->held_()[1];  Value p2_111289 = c[0]; 
return ({ const Value t276190 = self; ({ const Value t276191[] = {p2_111289, Value((({ Value t276192 = i_111284->v; equal(t276192, Value((num(m3_111281) - 1.0))); }) || ({ Value t276193 = i_111284->v; equal(t276193, Value((num(m3_111281) - 2.0))); })))}; invoke(t276190, NM(507), SITE(183645), t276191, uint32_t(2)); }); });
}
// function 173936
Value w20982(const Call& c) { (void)c;     Value q2_111389 = c[0]; 
return Value(!equal(element(q2_111389, 0.0), TX(2847)));
}
// function 174343
Value w21038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* i_111566 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p6_111567 = c[0]; 
return ({ const Value t276897 = self; ({ const Value t276898[] = {p6_111567, i_111566->v}; invoke(t276897, NM(967), SITE(184166), t276898, uint32_t(2)); }); });
}
// function 174734
Value w21083(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_111785 = c.fn->held_()[0]; const Value lit7_111786 = c.fn->held_()[1];  Value p2_111787 = c[0]; 
if (!truthy(b_111785)) {
(void)({ const Value t277402 = p2_111787; ({ const Value t277403[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t277402, NM(341), SITE(184494), t277403, uint32_t(4)); }); });
}
(void)({ const Value t277404[] = {p2_111787, Value(0.215), made(SHAPE(305), {Value(toStr(get(get(self, NM(248), SITE(184495)), NM(3235), SITE(184496))))})}; call(G.trophy_5717, undefined, t277404, uint32_t(3)); });
if (less(lit7_111786, Value(0.02), 1)) {
(void)({ const Value t277405 = p2_111787; ({ const Value t277406[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit7_111786)))}; invoke(t277405, NM(240), SITE(184497), t277406, uint32_t(5)); }); });
}
return undefined;
}
// back 175775
Value w21246(const Call& c) { Globals& G = *now_; (void)c;     Value p_112298 = c[0]; Value w_112299 = c[1]; Value h4_112300 = c[2]; 
(void)({ const Value t278720[] = {p_112298, Value((-0.1)), add(w_112299, Value(0.2)), h4_112300, TX(17654), TX(17655), Value(0.11), Value(0.34)}; call(G.block6_5890, undefined, t278720, uint32_t(8)); });
(void)({ const Value t278721 = p_112298; ({ const Value t278722[] = {Value((-0.1)), Value(0.0), add(w_112299, Value(0.2)), Value(0.42), TX(16834), Value(0.0)}; invoke(t278721, NM(158), SITE(185015), t278722, uint32_t(6)); }); });
for (Walk t278723(listed({Value(2.3), Value(4.6), Value(6.9)})); t278723.next();) { Value a2_112301 = t278723.now();
{
(void)({ const Value t278724 = p_112298; ({ const Value t278725[] = {Value((num(a2_112301) - 0.06)), Value(1.22), Value(1.72), Value(1.5), TX(4186)}; invoke(t278724, NM(158), SITE(185016), t278725, uint32_t(5)); }); });
{ double i_112302 = 0.0;
for (; (i_112302 < 3.0); (i_112302 = (i_112302 + 1.0))) {
(void)({ const Value t278727 = p_112298; ({ const Value t278728[] = {add(a2_112301, Value((i_112302 * 0.55))), Value(1.3), Value(0.48), Value(1.5), ({ const Value t278729 = p_112298; ({ const Value t278730[] = {Value(0.0), Value(1.3), Value(0.0), Value(2.6), listed({Value(0.0), TX(17656)}), listed({Value(1.0), TX(1810)})}; invoke(t278729, NM(266), SITE(185017), t278730, uint32_t(6)); }); }), G.INK21_5868}; invoke(t278727, NM(158), SITE(185018), t278728, uint32_t(6)); }); });
} }
{ Box* i_112303 = box(Value(0.0));
for (bool t278731 = false;; t278731 = true) { if (t278731) { i_112303 = box(i_112303->v); (i_112303->v = Value((num(i_112303->v) + 1.0)));
 } if (!less(i_112303->v, Value(4.0), 0)) break;
(void)({ const Value t278732 = p_112298; ({ const Value t278733[] = {({ Value t278734 = add(a2_112301, Value(0.14)); add(t278734, Value((num(i_112303->v) * 0.42))); }), Value(1.36), Value(function(w21247, "", 1, {Value(reinterpret_cast<uint64_t>(i_112303), 0), a2_112301}, 2))}; invoke(t278732, NM(458), SITE(185019), t278733, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t278735 = p_112298; ({ const Value t278736[] = {Value(0.35), Value(0.3), Value(1.15), Value(2.1), TX(17657), G.INK21_5868}; invoke(t278735, NM(158), SITE(185020), t278736, uint32_t(6)); }); });
(void)({ const Value t278737 = p_112298; ({ const Value t278738[] = {Value(0.45), Value(1.2), Value(0.42), Value(0.9), TX(17658), G.INK21_5868}; invoke(t278737, NM(158), SITE(185021), t278738, uint32_t(6)); }); });
(void)({ const Value t278739 = p_112298; ({ const Value t278740[] = {Value(0.98), Value(1.2), Value(0.42), Value(0.9), TX(17658), G.INK21_5868}; invoke(t278739, NM(158), SITE(185022), t278740, uint32_t(6)); }); });
(void)({ const Value t278741 = p_112298; ({ const Value t278742[] = {listed({listed({Value(0.925), Value(0.3)}), listed({Value(0.925), Value(2.4)})}), G.INK21_5868, Value(0.02)}; invoke(t278741, NM(204), SITE(185023), t278742, uint32_t(3)); }); });
(void)({ const Value t278743[] = {p_112298, w_112299, TX(17659), Value(0.3)}; call(G.tarmac2_5889, undefined, t278743, uint32_t(4)); });
(void)({ const Value t278744 = p_112298; ({ const Value t278745[] = {Value(5.6), Value((-0.4)), Value(0.9), Value(0.5), Value(2.6), TX(17660), Value(0.04)}; invoke(t278744, NM(196), SITE(185024), t278745, uint32_t(7)); }); });
return undefined;
}
// function 176943
Value w21413(const Call& c) { Globals& G = *now_; (void)c;     Value p_112840 = c[0]; Value w_112841 = c[1]; Value h4_112842 = c[2]; Value q2_112843 = c[3]; 
(void)({ const Value t280067 = p_112840; ({ const Value t280068[] = {Value((-0.1)), Value((-0.2)), add(w_112841, Value(0.2)), add(h4_112842, Value(0.3)), TX(5789), Value(0.0)}; invoke(t280067, NM(158), SITE(185701), t280068, uint32_t(6)); }); });
{ double i_112844 = 0.0;
for (; (i_112844 < 700.0); (i_112844 = (i_112844 + 1.0))) {
(void)({ const Value t280070 = p_112840; ({ const Value t280071[] = {Value((num(({ const Value t280072[] = {Value(1.0), Value(i_112844)}; call(G.hash_260, undefined, t280072, uint32_t(2)); })) * num(w_112841))), Value(((-0.1) + ({ Value t280074 = ({ const Value t280073[] = {Value(2.0), Value(i_112844)}; call(G.hash_260, undefined, t280073, uint32_t(2)); }); (num(t280074) * num(add(h4_112842, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_112844, 2.0)) ? TX(17879) : TX(17880)), Value(0.0)}; invoke(t280070, NM(158), SITE(185702), t280071, uint32_t(6)); }); });
} }
(void)({ const Value t280075 = p_112840; ({ const Value t280076[] = {Value((-0.1)), Value(0.41), add(w_112841, Value(0.2)), Value(0.1), TX(17881), Value(0.0)}; invoke(t280075, NM(158), SITE(185703), t280076, uint32_t(6)); }); });
{ double i_112845 = 0.0;
for (; (i_112845 < 30.0); (i_112845 = (i_112845 + 1.0))) {
(void)({ const Value t280078 = p_112840; ({ const Value t280079[] = {Value((num(({ const Value t280080[] = {Value(i_112845), Value(3.0)}; call(G.hash_260, undefined, t280080, uint32_t(2)); })) * num(w_112841))), Value((0.41 + (0.1 * num(({ const Value t280081[] = {Value(i_112845), Value(4.0)}; call(G.hash_260, undefined, t280081, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(5789), Value(0.0)}; invoke(t280078, NM(247), SITE(185704), t280079, uint32_t(6)); }); });
} }
if (truthy(({ const Value t280082 = q2_112843; ({ const Value t280083[] = {TX(3042), TX(214)}; invoke(t280082, NM(4140), SITE(185705), t280083, uint32_t(2)); }); }))) {
(void)({ const Value t280084 = p_112840; ({ const Value t280085[] = {Value((-0.1)), Value(0.13), Value(function(w21414, "", 1, {}, 2)), Value(0.012)}; invoke(t280084, NM(458), SITE(185706), t280085, uint32_t(4)); }); });
} else {
(void)({ const Value t280086 = p_112840; ({ const Value t280087[] = {Value((-0.1)), Value(0.13), Value(function(w21415, "", 1, {}, 2)), Value(0.012)}; invoke(t280086, NM(458), SITE(185707), t280087, uint32_t(4)); }); });
}
(void)({ const Value t280088 = p_112840; ({ const Value t280089[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4093), Value(0.016)}; invoke(t280088, NM(204), SITE(185708), t280089, uint32_t(3)); }); });
(void)({ const Value t280090[] = {p_112840, TX(17882), Value(0.8), Value(0.25), Value(0.11), TX(4093), Value(0.06)}; call(G.hand5_5967, undefined, t280090, uint32_t(7)); });
for (Walk t280091(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t280091.next();) { const Value t280092 = listOf(t280091.now()); Value a2_112853 = element(t280092, 0.0); Value b_112854 = element(t280092, 1.0);
{
(void)({ const Value t280093 = p_112840; ({ const Value t280094[] = {a2_112853, b_112854, Value(0.03), TX(17784), G.INK22_5923, Value(0.003)}; invoke(t280093, NM(143), SITE(185709), t280094, uint32_t(6)); }); });
(void)({ const Value t280095 = p_112840; ({ const Value t280096[] = {a2_112853, b_112854, Value(0.02), TX(17785), Value(0.0)}; invoke(t280095, NM(143), SITE(185710), t280096, uint32_t(5)); }); });
}
}
(void)({ const Value t280097 = p_112840; ({ const Value t280098[] = {Value(1.36), Value(0.6), Value(function(w21416, "", 1, {}, 2))}; invoke(t280097, NM(458), SITE(185711), t280098, uint32_t(3)); }); });
return undefined;
}
// live 177127
Value w21447(const Call& c) { Globals& G = *now_; (void)c;     Value p_112914 = c[0]; Value t_112915 = c[1]; Value q2_112916 = c[2]; 
(void)({ const Value t280325 = q2_112916; ({ const Value t280326[] = {p_112914, t_112915, TX(3237), Value(3.35), made(SHAPE(2873), {Value((-1.0)), TX(1111), TX(67)})}; invoke(t280325, NM(2055), SITE(185804), t280326, uint32_t(5)); }); });
(void)({ const Value t280327 = q2_112916; ({ const Value t280328[] = {p_112914, t_112915, TX(2526), Value(1.35), made(SHAPE(578), {TX(1086)})}; invoke(t280327, NM(2055), SITE(185805), t280328, uint32_t(5)); }); });
{ double i_112917 = 0.0;
for (; (i_112917 < 6.0); (i_112917 = (i_112917 + 1.0))) {
{
double u_112918 = Jmod(num(({ double t280331 = (num(t_112915) * 0.7); add(Value(t280331), ({ const Value t280330[] = {Value(i_112917), Value(3.0)}; call(G.hash_260, undefined, t280330, uint32_t(2)); })); })), 1.0);
(void)({ const Value t280332 = p_112914; ({ const Value t280333[] = {Value((2.84 + (0.1 * (num(({ const Value t280334[] = {Value(i_112917), Value(1.0)}; call(G.hash_260, undefined, t280334, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_112918))), Value(0.014), Value(0.014), glue({TX(17934), Value((0.8 * (1.0 - u_112918))), TX(22)}), Value(0.0)}; invoke(t280332, NM(158), SITE(185806), t280333, uint32_t(6)); }); });
}
} }
return undefined;
}
// FAR13 177739
Value w21539(const Call& c) { Globals& G = *now_; (void)c;     Value p_113145 = c[0]; Value w_113146 = c[1]; Value h4_113147 = c[2]; Value t281068 = c[3]; if (t281068.undef()) t281068 = Value(object()); Value o_113148 = t281068; 
double y_113149 = (num(h4_113147) * num(({ const Value t281069 = get(o_113148, NM(8), SITE(186118)); !t281069.none() ? t281069 : Value(0.4); }))); Value k_113150 = ({ const Value t281070 = get(o_113148, NM(164), SITE(186119)); truthy(t281070) ? t281070 : Value(0.36); });
(void)({ Arr* t281071 = array(4); t281071->push(p_113145); t281071->push(w_113146); t281071->push(h4_113147); spread(t281071, ({ const Value t281072 = get(o_113148, NM(347), SITE(186120)); truthy(t281072) ? t281072 : listed({TX(17834), TX(17835)}); })); const Value t281071r = call(G.night10_5887, undefined, t281071->a, uint32_t(t281071->n)); keep(t281071); t281071r; });
if (truthy(get(o_113148, NM(2369), SITE(186121)))) {
(void)({ const Value t281073[] = {p_113145, w_113146, h4_113147, Value((y_113149 + 0.3)), get(o_113148, NM(2369), SITE(186122))}; call(G.stars_5935, undefined, t281073, uint32_t(5)); });
}
if (truthy(get(o_113148, NM(292), SITE(186123)))) {
(void)({ const Value t281074 = p_113145; ({ const Value t281075[] = {Value((num(element(get(o_113148, NM(292), SITE(186124)), 0.0)) * num(w_113146))), add(Value(y_113149), element(get(o_113148, NM(292), SITE(186125)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t281074, NM(240), SITE(186126), t281075, uint32_t(5)); }); });
}
(void)({ const Value t281076 = p_113145; ({ const Value t281077[] = {Value(0.0), Value(y_113149), Value(function(w21540, "", 1, {w_113146, k_113150, o_113148}, 2)), Value(0.0), k_113150}; invoke(t281076, NM(458), SITE(186127), t281077, uint32_t(5)); }); });
(void)({ const Value t281078 = p_113145; ({ const Value t281079[] = {Value((-0.1)), Value((-0.2)), add(w_113146, Value(0.2)), Value((y_113149 + 0.22)), ({ const Value t281080 = get(o_113148, NM(363), SITE(186128)); truthy(t281080) ? t281080 : TX(17494); }), Value(0.0)}; invoke(t281078, NM(158), SITE(186129), t281079, uint32_t(6)); }); });
if (!equal(get(o_113148, NM(439), SITE(186130)), Value(0.0))) {
{
(void)({ const Value t281081 = p_113145; ({ const Value t281082[] = {listed({listed({Value((-0.1)), Value((y_113149 - 0.05))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.02))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.2))}), listed({Value((-0.1)), Value((y_113149 - 0.3))})}), ({ const Value t281083 = get(o_113148, NM(439), SITE(186131)); truthy(t281083) ? t281083 : TX(17836); }), Value(0.0)}; invoke(t281081, NM(254), SITE(186132), t281082, uint32_t(3)); }); });
(void)({ const Value t281084 = p_113145; ({ const Value t281085[] = {listed({listed({Value((-0.1)), Value((y_113149 - 0.05))}), listed({add(w_113146, Value(0.1)), Value((y_113149 - 0.02))})}), TX(17837), Value(0.008)}; invoke(t281084, NM(204), SITE(186133), t281085, uint32_t(3)); }); });
}
}
return undefined;
}
// live 178431
Value w21691(const Call& c) { Globals& G = *now_; (void)c;     Value p_113635 = c[0]; Value t_113636 = c[1]; Value q3_113637 = c[2]; 
double y_113638 = ((num(get(q3_113637, NM(221), SITE(186658))) / 2.0) - 0.14);
(void)({ const Value t282228 = p_113635; ({ const Value t282229[] = {Value(0.42), Value((y_113638 + 0.01)), Value(0.17), Value(0.03), TX(18247), Value(0.0)}; invoke(t282228, NM(247), SITE(186659), t282229, uint32_t(6)); }); });
(void)({ const Value t282230[] = {p_113635, Value(0.4), Value(y_113638), TX(4143), Value(2.2)}; call(G.MUG_5983, undefined, t282230, uint32_t(5)); });
Value u_113639 = ({ const Value t282231[] = {q3_113637, t_113636, Value(0.4), Value(0.7)}; call(G.since_5971, undefined, t282231, uint32_t(4)); });
(void)({ const Value t282232 = p_113635; ({ const Value t282233[] = {Value(0.42), Value(((y_113638 + 0.36) - (0.13 * num(u_113639)))), Value(function(w21692, "", 1, {u_113639}, 2)), Value(0.5)}; invoke(t282232, NM(458), SITE(186660), t282233, uint32_t(4)); }); });
if (less(u_113639, Value(1.0), 3)) {
{ double i_113641 = 0.0;
for (; (i_113641 < 3.0); (i_113641 = (i_113641 + 1.0))) {
(void)({ const Value t282235 = p_113635; ({ const Value t282236[] = {Value(0.4), Value((y_113638 + 0.215)), Value((0.02 + (0.02 * i_113641))), Value(0.2), Value(2.9), TX(18248), Value(0.002)}; invoke(t282235, NM(196), SITE(186661), t282236, uint32_t(7)); }); });
} }
}
for (Walk t282237(listed({Value(0.62), Value(0.67)})); t282237.next();) { Value a2_113642 = t282237.now();
(void)({ const Value t282238 = p_113635; ({ const Value t282239[] = {a2_113642, Value(y_113638), Value(0.04), Value(0.04), TX(18249), G.INK22_5923, Value(0.004), Value(0.002)}; invoke(t282238, NM(158), SITE(186662), t282239, uint32_t(8)); }); });
}
(void)({ const Value t282240[] = {p_113635, t_113636, Value(0.4), Value((y_113638 + 0.24)), Value(5.0)}; call(G.steam3_5886, undefined, t282240, uint32_t(5)); });
return undefined;
}
// key 178553
Value w21719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113718 = c[0]; 
return ({ const Value t282400[] = {Value(0.7), Value(0.0), Value(function(w21720, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(240.0), Value(226.0), Value(202.0)}), listed({listed({Value(0.4), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.3)})}), listed({listed({Value(0.6), TX(1283), Value((-14.0)), Value(0.5)})}), Value(function(w21721, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282400, uint32_t(4)); });
}
// at15 178720
Value w21746(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_113809 = c.fn->held_()[0];  Value f3_113811 = c[0]; 
return ({ const Value t282663 = p_113809; ({ const Value t282664[] = {Value(0.0), get(self, NM(257), SITE(186974)), f3_113811}; invoke(t282663, NM(54), SITE(186975), t282664, uint32_t(3)); }); });
}
// function 179090
Value w21808(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_113910 = c.fn->held_()[0]; const Value app_113895 = c.fn->held_()[1];  Value e_113911 = c[0]; 
Value b_113912 = ({ Value t283148; t283148 = ({ const Value t283149 = get(e_113911, NM(3658), SITE(187484)); const Value t283150 = get(t283149, NM(3659), SITE(187485)); if (t283150.none()) goto L283147; ({ const Value t283151[] = {TX(18332)}; call(t283150, t283149, t283151, uint32_t(1)); }); }); L283147: t283148; });
if (truthy(({ const Value t283152 = b_113912; truthy(t283152) ? t283152 : Value(!equal(n3_113910, TX(4876))); }))) {
(void)({ Value t283154; t283154 = ({ const Value t283155 = app_113895; const Value t283156 = get(t283155, NM(4153), SITE(187486)); if (t283156.none()) goto L283153; ({ const Value t283157[] = {Value(equal(n3_113910, TX(4876)))}; call(t283156, t283155, t283157, uint32_t(1)); }); }); L283153: t283154; });
}
Value o_113913 = ({ Value t283159; t283159 = ({ const Value t283160 = get(e_113911, NM(3658), SITE(187487)); const Value t283161 = get(t283160, NM(3659), SITE(187488)); if (t283161.none()) goto L283158; ({ const Value t283162[] = {TX(18333)}; call(t283161, t283160, t283162, uint32_t(1)); }); }); L283158: t283159; });
if (truthy(({ const Value t283163 = o_113913; truthy(t283163) ? t283163 : Value(!equal(n3_113910, TX(4876))); }))) {
(void)({ Value t283165; t283165 = ({ const Value t283166 = get(G.Runs_5336, NM(577), SITE(187489)); if (t283166.none()) goto L283164; ({ const Value t283167[] = {Value((equal(n3_113910, TX(4876)) ? num(get(get(o_113913, NM(80), SITE(187490)), NM(939), SITE(187491))) : 0.0))}; invoke(t283166, NM(2753), SITE(187492), t283167, uint32_t(1)); }); }); L283164: t283165; });
}
return undefined;
}
// function 179509
Value w21879(const Call& c) { Globals& G = *now_; (void)c;     Value q2_114060 = c[0]; 
return ({ Obj* t283843 = object(2); copyInto(t283843, f21877(get(q2_114060, NM(1072), SITE(188274)))); t283843->put(NM(508), ({ const Value t283844[] = {get(q2_114060, NM(547), SITE(188275))}; call(G.___6000, undefined, t283844, uint32_t(1)); })); Value{t283843}; });
}
// function 179643
Value w21947(const Call& c) { (void)c;     Value a2_114221 = c[0]; Value b_114222 = c[1]; 
return Value((num(a2_114221) - num(b_114222)));
}
// welcome 180091
Value w22036(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_6039, NM(348), SITE(189335)), TX(39)) && !less(get(get(G.host3_6020, NM(577), SITE(189336)), NM(1820), SITE(189337)), Value(1.0), 3))) {
(void)({ const Value t284894 = G.pa_6021; ({ const Value t284895[] = {Value(1.0), Value(0.8), TX(18617), Value(0.35), TX(27), add(TX(2596), ({ const Value t284896[] = {get(G.S36_6039, NM(141), SITE(189338))}; call(G.engineOf_120, undefined, t284896, uint32_t(1)); }))}; invoke(t284894, NM(1108), SITE(189339), t284895, uint32_t(6)); }); });
}
return undefined;
}
// function 181530
Value w22202(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285913 = get(G.S36_6039, NM(1072), SITE(190309)); !truthy(t285913) ? t285913 : f6418(); });
}
// infoOf 181592
Value w22215(const Call& c) { Globals& G = *now_; (void)c;     Value k_114548 = c[0]; Value name_114549 = c[1]; 
return glue({TX(18732), k_114548, TX(18733), name_114549, TX(18398), ({ const Value t285950 = G.shown2_6247; ({ const Value t285951[] = {k_114548}; invoke(t285950, NM(58), SITE(190346), t285951, uint32_t(1)); }); }), TX(18734)});
}
// function 182000
Value w22370(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_114787 = c.fn->held_()[0]; const Value code_114786 = c.fn->held_()[1];  Value a2_114789 = c[0]; 
return ({ const bool t287021 = !equal(a2_114789, G.asking_6280); !t287021 ? Value(t287021) : ({ const Value t287019 = ({ const Value t287018[] = {element(m3_114787, a2_114789)}; call(G.codes_5006, undefined, t287018, uint32_t(1)); }); ({ const Value t287020[] = {code_114786}; invoke(t287019, NM(306), SITE(191212), t287020, uint32_t(1)); }); }); });
}
// spec 182317
Value w22393(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_6039, NM(1072), SITE(191268));
}
// rebuild 182400
Value w22410(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6381();
if (equal(get(G.S36_6039, NM(1158), SITE(191295)), TX(39))) {
(void)f6401();
}
return undefined;
}
// skip 182649
Value w22501(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.hello_6240)) {
return Value(false);
}
(void)({ const Value t287394 = G.hello_6240; invoke(t287394, NM(981), SITE(191500), nullptr, uint32_t(0)); });
return Value(true);
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)f110, "mould.js:23 glows"}, {(const void*)w110, "mould.js:23 glows"},
{(const void*)f327, "road.js:65 run9"},
{(const void*)w400, "road.js:26 function"},
{(const void*)w430, "road.js:50 function"},
{(const void*)f450, "road.js:195 blind"}, {(const void*)w450, "road.js:195 blind"},
{(const void*)f504, "loads.js:51 card4"},
{(const void*)f530, "bodylight.js:18 make6"}, {(const void*)w530, "bodylight.js:18 make6"},
{(const void*)w553, "carpipes.js:25 function"},
{(const void*)f932, "fauna.js:273 fowl"},
{(const void*)w1009, "stationroom.js:71 r"},
{(const void*)f1050, "stationkinds.js:155 slabPosts"},
{(const void*)w1087, "roadstop.js:55 function"},
{(const void*)w1148, "restplace.js:83 function"},
{(const void*)g1179, "stationlocal.js:62 function"}, {(const void*)w1179, "stationlocal.js:62 function"},
{(const void*)g1216, "stationlocal.js:84 function"}, {(const void*)w1216, "stationlocal.js:84 function"},
{(const void*)w1296, "stationlocal.js:134 function"},
{(const void*)g1360, "stationwild.js:16 function"}, {(const void*)w1360, "stationwild.js:16 function"},
{(const void*)w1399, "stationwild.js:30 function"},
{(const void*)w1421, "stationwild.js:39 function"},
{(const void*)g1447, "stationwild.js:54 function"}, {(const void*)w1447, "stationwild.js:54 function"},
{(const void*)w1452, "stationwild.js:55 function"},
{(const void*)g1671, "stationmoon.js:20 function"}, {(const void*)w1671, "stationmoon.js:20 function"},
{(const void*)g1713, "stationmoon.js:34 function"}, {(const void*)w1713, "stationmoon.js:34 function"},
{(const void*)w1717, "stationmoon.js:35 function"},
{(const void*)f1753, "roadsky.js:53 fly"},
{(const void*)f1968, "roadpaint.js:52 h4"},
{(const void*)w1986, "roadpaint.js:69 function"},
{(const void*)f2027, "roadpaint.js:95 curb"},
{(const void*)f2051, "light.js:115 q3"},
{(const void*)f2053, "light.js:119 share9"},
{(const void*)w2137, "roadview.js:401 function"},
{(const void*)f2225, "roadview.js:545 h5"},
{(const void*)f2235, "roadview.js:569 little"},
{(const void*)w2327, "roadview.js:760 function"},
{(const void*)w2335, "roadview.js:765 function"},
{(const void*)w2338, "roadview.js:765 function"},
{(const void*)f2349, "roadview.js:807 paved3"},
{(const void*)f2382, "roadview.js:203 dry6"}, {(const void*)w2382, "roadview.js:203 dry6"},
{(const void*)w2470, "roadview.js:774 function"},
{(const void*)w2574, "nevadaview.js:126 function"},
{(const void*)w2625, "nevadaland.js:64 function"},
{(const void*)w2660, "nevadaland.js:131 function"},
{(const void*)f2752, "africahouses.js:31 kraalRing"},
{(const void*)w2762, "africalittles.js:16 function"},
{(const void*)f2770, "africalittles.js:106 Q6"}, {(const void*)w2770, "africalittles.js:106 Q6"},
{(const void*)f2880, "asiaview.js:132 water3"},
{(const void*)f3005, "africaplaces.js:75 hut6"}, {(const void*)w3005, "africaplaces.js:75 hut6"},
{(const void*)w3088, "floridaview.js:342 function"},
{(const void*)w3090, "floridaview.js:346 function"},
{(const void*)f3149, "moonlock.js:33 P15"},
{(const void*)w3311, "mooncity.js:172 function"},
{(const void*)f3345, "mooncity.js:202 apron"}, {(const void*)w3345, "mooncity.js:202 apron"},
{(const void*)w3356, "mooncity.js:217 function"},
{(const void*)w3390, "moonsky.js:16 function"},
{(const void*)f3537, "japankit.js:152 tea"},
{(const void*)w3538, "japankit.js:154 function"},
{(const void*)f3648, "japantokyo.js:176 back5"}, {(const void*)w3648, "japantokyo.js:176 back5"},
{(const void*)w3651, "japantokyo.js:177 function"},
{(const void*)f3668, "japantokyo.js:216 free4"},
{(const void*)f3700, "japantowns.js:25 shrine2"},
{(const void*)w3712, "japantowns.js:40 function"},
{(const void*)w3725, "japansights.js:43 function"},
{(const void*)f3731, "japansights.js:52 templehall"}, {(const void*)w3731, "japansights.js:52 templehall"},
{(const void*)w3792, "japanview.js:11 function"},
{(const void*)f3836, "coarse.js:86 foot8"},
{(const void*)w3841, "gorge.js:13 function"},
{(const void*)w3871, "gorge.js:73 function"},
{(const void*)f3899, "bridges.js:41 stream4"},
{(const void*)w3987, "earth.js:91 function"},
{(const void*)f4038, "gallery.js:13 build4"},
{(const void*)w4174, "sites.js:348 function"},
{(const void*)f4272, "form3.js:60 steps2"},
{(const void*)f4276, "form3.js:68 push"},
{(const void*)f4291, "form3.js:102 sideWindows"},
{(const void*)w4328, "form3.js:157 round14"},
{(const void*)f4384, "form3.js:176 drawn2"},
{(const void*)w4412, "houses.js:13 function"},
{(const void*)f4478, "storypeople.js:12 stand5"},
{(const void*)w4489, "storypeople.js:35 function"},
{(const void*)w4511, "meet.js:10 blind"},
{(const void*)f4779, "solid.js:63 slim4"},
{(const void*)f4821, "solid.js:78 of3"},
{(const void*)w4868, "solid.js:132 function"},
{(const void*)w4910, "traffic.js:27 function"},
{(const void*)f4912, "traffic.js:32 eye2"},
{(const void*)f4969, "out.js:73 over19"},
{(const void*)f4995, "moonview.js:30 h4"},
{(const void*)f5038, "room.js:84 inset"},
{(const void*)w5086, "crash.js:137 function"},
{(const void*)w5098, "carbook.js:20 function"},
{(const void*)w5116, "garage.js:12 function"},
{(const void*)w5280, "builder.js:135 function"},
{(const void*)w5322, "story.js:588 short"},
{(const void*)w5324, "story.js:588 level"},
{(const void*)w5421, "career.js:506 function"},
{(const void*)f5425, "career.js:532 finish"},
{(const void*)f5579, "shopcal.js:10 sky2"},
{(const void*)w5891, "shophome.js:69 function"},
{(const void*)w5899, "shophome.js:109 function"},
{(const void*)w6068, "shopshed.js:280 function"},
{(const void*)w6110, "shoppaint.js:47 function"},
{(const void*)w6186, "shopacts.js:105 function"},
{(const void*)f6193, "shopacts.js:128 patch4"}, {(const void*)w6193, "shopacts.js:128 patch4"},
{(const void*)w6207, "shopacts.js:158 at"},
{(const void*)w6210, "shopacts.js:162 function"},
{(const void*)f6371, "main.js:48 describe"}, {(const void*)w6371, "main.js:48 describe"},
{(const void*)w6372, "main.js:50 function"},
{(const void*)w6388, "main.js:101 function"},
{(const void*)f6401, "main.js:193 restage"}, {(const void*)w6401, "main.js:193 restage"},
{(const void*)w6457, "main.js:716 still"},
{(const void*)w6520, "draw.js:71 ink"},
{(const void*)w6569, "draw.js:194 raced"},
{(const void*)w6627, "draw.js:283 function"},
{(const void*)w6701, "dials2.js:38 function"},
{(const void*)w6746, "dials2.js:164 back"},
{(const void*)w6753, "dials2.js:183 function"},
{(const void*)w6812, "dials2.js:335 function"},
{(const void*)w6835, "dials2.js:386 function"},
{(const void*)w6891, "dials.js:57 seg"},
{(const void*)w6965, "dials.js:161 back"},
{(const void*)w7257, "clocks.js:213 function"},
{(const void*)w7262, "clocks.js:223 function"},
{(const void*)w7329, "report.js:16 function"},
{(const void*)w7351, "report.js:40 line"},
{(const void*)w7872, "alpsview.js:37 function"},
{(const void*)w7908, "alpsview.js:79 function"},
{(const void*)w7911, "alpsview.js:80 function"},
{(const void*)w7969, "alpsview.js:165 photo"},
{(const void*)w8042, "germanysights.js:128 ruin"},
{(const void*)w8131, "germanyland.js:139 function"},
{(const void*)w8173, "germanyregions.js:58 species"},
{(const void*)w8192, "germanylittles.js:28 quayanglers"},
{(const void*)w8257, "europe.js:24 scots"},
{(const void*)w8300, "loads.js:11 stray"},
{(const void*)w8377, "paint.js:94 paintOf"},
{(const void*)w8427, "carart.js:1320 function"},
{(const void*)w8460, "carart.js:1343 function"},
{(const void*)w8505, "roadhorn.js:7 function"},
{(const void*)f8518, "roadhorn.js:36 now4"},
{(const void*)w8553, "roadfast.js:20 function"},
{(const void*)f8563, "roadfast.js:49 put7"},
{(const void*)w8599, "roadclose.js:13 lane"},
{(const void*)w8662, "roadroom.js:22 ridden"},
{(const void*)w8719, "roadhand.js:71 soon"},
{(const void*)w8766, "traffic.js:32 column"},
{(const void*)w8805, "traffic.js:128 lead"},
{(const void*)w8884, "figure.js:62 squeeze"},
{(const void*)w9029, "roadside.js:26 keep"},
{(const void*)w9088, "roadyard.js:64 function"},
{(const void*)w9101, "stationroom.js:5 clamp6"},
{(const void*)f9128, "stationroom.js:47 inside12"},
{(const void*)w9143, "stationkinds.js:24 pot"},
{(const void*)w9173, "stationkinds.js:129 function"},
{(const void*)g9402, "stationplays.js:124 function"}, {(const void*)w9402, "stationplays.js:124 function"},
{(const void*)w9479, "stationlife.js:106 front"},
{(const void*)w9515, "stationlife.js:151 function"},
{(const void*)w9664, "roadsky.js:31 constructor"},
{(const void*)w9668, "roadsky.js:41 function"},
{(const void*)w9669, "roadsky.js:42 function"},
{(const void*)w9856, "roadage.js:107 function"},
{(const void*)w9872, "roadage.js:139 skids"},
{(const void*)w10120, "wild.js:115 herd"},
{(const void*)w10134, "wild.js:139 function"},
{(const void*)w10191, "weatherview.js:119 function"},
{(const void*)w10233, "shopthings.js:34 t"},
{(const void*)w10276, "shopthings.js:107 drum"},
{(const void*)w10327, "shopwrecks.js:9 spud"},
{(const void*)w10373, "outside.js:8 function"},
{(const void*)f10409, "roadpaint.js:9 g"},
{(const void*)w10435, "light.js:47 function"},
{(const void*)w10471, "roadview.js:41 function"},
{(const void*)w10502, "roadview.js:131 crown"},
{(const void*)w10582, "alpssights.js:62 icefall"},
{(const void*)w10618, "alpsvillage.js:9 shape5"},
{(const void*)w10803, "alps.js:9 shape6"},
{(const void*)w10805, "alps.js:15 firs"},
{(const void*)w10855, "nevadaview.js:30 trunk"},
{(const void*)w10929, "nevadaview.js:250 cowboy"},
{(const void*)w11010, "nevadaland.js:18 highland"},
{(const void*)w11058, "nevadaland.js:148 cells2"},
{(const void*)w11217, "nevadasights.js:112 sternwheeler"},
{(const void*)w11418, "nevadalittles.js:186 rvbreak"},
{(const void*)w11665, "africalittles.js:78 bakkie"},
{(const void*)w11802, "stalls.js:22 onPavement"},
{(const void*)w11843, "africamarket.js:25 function"},
{(const void*)w11861, "africamarket.js:38 function"},
{(const void*)w11864, "africamarket.js:41 oranges"},
{(const void*)w11904, "asiaview.js:21 sunSide2"},
{(const void*)w11905, "asiaview.js:23 SHORE"},
{(const void*)f12073, "asiaview.js:427 mat5"},
{(const void*)w12076, "asiaplaces.js:7 P0"},
{(const void*)w12087, "asiaplaces.js:23 cones"},
{(const void*)f12150, "asiaplaces.js:203 ring7"},
{(const void*)w12181, "asiaplaces.js:245 function"},
{(const void*)w12312, "africaplaces.js:235 bootdancers"},
{(const void*)w12341, "africa.js:32 harvest"},
{(const void*)w12434, "asiabazaar.js:56 fronts10"},
{(const void*)w12456, "asia.js:5 night5"},
{(const void*)w12595, "floridaview.js:191 blimp"},
{(const void*)w12725, "floridaplaces.js:38 slough"},
{(const void*)w12752, "floridaplaces.js:161 function"},
{(const void*)w12937, "florida.js:45 species"},
{(const void*)w13146, "moontown.js:93 painter"},
{(const void*)w13152, "moontown.js:101 crates"},
{(const void*)w13318, "moonsights.js:22 iceworks"},
{(const void*)f13570, "japantokyo.js:35 q2"},
{(const void*)w13649, "japanplaces.js:36 function"},
{(const void*)w13714, "japanroad.js:6 solid2"},
{(const void*)w13772, "japanlittles.js:78 mikoshi"},
{(const void*)f13774, "japanlittles.js:79 one9"}, {(const void*)w13774, "japanlittles.js:79 one9"},
{(const void*)w13794, "japanlittles.js:96 nobori"},
{(const void*)w13808, "japanlittles.js:110 drummers"},
{(const void*)w13844, "japanlittles.js:147 kamakura"},
{(const void*)w14054, "roofs.js:29 paint"},
{(const void*)w14164, "portal.js:6 mixc7"},
{(const void*)f14331, "sites.js:234 hut8"},
{(const void*)w14442, "moon.js:41 sheet"},
{(const void*)w14461, "moon.js:65 field"},
{(const void*)w14672, "moon.js:222 function"},
{(const void*)w14737, "houses.js:8 read3"},
{(const void*)w14758, "meet.js:1 feet"},
{(const void*)w14875, "scene.js:61 wander"},
{(const void*)f14941, "scene.js:180 inTun"},
{(const void*)f15067, "scene.js:284 lift6"},
{(const void*)w15158, "scene.js:407 function"},
{(const void*)f15175, "scene.js:436 pt"},
{(const void*)w15182, "scene.js:446 want"},
{(const void*)w15226, "pen.js:14 mix10"},
{(const void*)w15237, "pen.js:28 l"},
{(const void*)w15249, "pen.js:38 lamp"},
{(const void*)w15274, "solid.js:158 function"},
{(const void*)w15322, "traffic.js:105 nose"},
{(const void*)w15376, "traffic.js:225 first"},
{(const void*)w15391, "traffic.js:253 nose"},
{(const void*)w15473, "traffic.js:401 nose"},
{(const void*)w15528, "traffic.js:486 vannose"},
{(const void*)w15529, "traffic.js:488 slim2"},
{(const void*)w15575, "traffic.js:572 first"},
{(const void*)w15594, "traffic.js:610 face"},
{(const void*)f15753, "young.js:16 t"},
{(const void*)f16041, "cars3.js:292 strip5"},
{(const void*)w16061, "cars2.js:3 lens2"},
{(const void*)w16066, "cars2.js:75 draw"},
{(const void*)w16228, "out.js:17 function"},
{(const void*)w16390, "moonview.js:56 function"},
{(const void*)w16428, "yard.js:22 past"},
{(const void*)w16429, "yard.js:27 lift"},
{(const void*)w16431, "yard.js:29 on13"},
{(const void*)f16470, "others.js:38 H6"}, {(const void*)w16470, "others.js:38 H6"},
{(const void*)w16606, "view.js:105 gusts"},
{(const void*)w16657, "room.js:27 function"},
{(const void*)w16720, "eight.js:8 also"},
{(const void*)w16767, "cars2.js:9 door"},
{(const void*)w16825, "cab.js:72 function"},
{(const void*)w16849, "fork.js:11 lensOf"},
{(const void*)w16885, "scene.js:129 waveBoth"},
{(const void*)w16894, "scene.js:138 grab"},
{(const void*)w16899, "scene.js:143 hop"},
{(const void*)f16960, "scene.js:359 T5"},
{(const void*)w16977, "scene.js:406 brigade"},
{(const void*)w17007, "scene.js:583 extras"},
{(const void*)w17045, "scene.js:660 front"},
{(const void*)w17099, "ride.js:5 warm14"},
{(const void*)w17187, "carbook.js:14 len"},
{(const void*)w17304, "crowd.js:28 roar"},
{(const void*)w17335, "crowd.js:157 pulledUp"},
{(const void*)w17384, "crowd.js:264 function"},
{(const void*)w17401, "crowd.js:290 function"},
{(const void*)w17445, "surroundlife.js:43 function"},
{(const void*)w17482, "surroundlife.js:83 function"},
{(const void*)w17528, "surroundlife.js:131 function"},
{(const void*)w17592, "surroundlife.js:199 function"},
{(const void*)w17611, "surroundlife.js:208 function"},
{(const void*)w17627, "surroundlife.js:211 function"},
{(const void*)w17738, "surround.js:141 function"},
{(const void*)w17844, "surround.js:266 gem"},
{(const void*)w17857, "surround.js:293 function"},
{(const void*)w17858, "station.js:9 lim5"},
{(const void*)w17903, "station.js:126 function"},
{(const void*)w17925, "station.js:151 fetch"},
{(const void*)w17941, "station.js:175 eddies"},
{(const void*)g17944, "station.js:182 sound"}, {(const void*)w17944, "station.js:182 sound"},
{(const void*)w17955, "station.js:210 wide"},
{(const void*)w18027, "announcer.js:57 function"},
{(const void*)w18039, "announcer.js:67 function"},
{(const void*)w18040, "announcer.js:67 function"},
{(const void*)w18052, "announcer.js:79 function"},
{(const void*)w18222, "venue.js:73 back"},
{(const void*)w18264, "venue.js:128 function"},
{(const void*)w18286, "venue.js:161 lies"},
{(const void*)w18340, "roadaid.js:60 feel"},
{(const void*)w18425, "tour.js:171 low"},
{(const void*)w18438, "tour.js:193 function"},
{(const void*)w18516, "hello.js:26 function"},
{(const void*)w18591, "pad.js:45 function"},
{(const void*)w18607, "rumble.js:11 hit"},
{(const void*)w18640, "story.js:46 lines"},
{(const void*)w18731, "story.js:223 none"},
{(const void*)w18752, "story.js:258 then"},
{(const void*)w18788, "story.js:312 tease"},
{(const void*)w18819, "story.js:363 none"},
{(const void*)w18957, "career.js:170 low6"},
{(const void*)w19040, "career.js:319 function"},
{(const void*)w19081, "career.js:460 win"},
{(const void*)w19086, "career.js:464 function"},
{(const void*)w19432, "career.js:1018 function"},
{(const void*)w19549, "careerrun.js:90 function"},
{(const void*)w19658, "shopmarta.js:37 function"},
{(const void*)w19679, "shopway.js:11 swing2"},
{(const void*)w19723, "shopollie.js:1 state"},
{(const void*)w19809, "shopollie.js:109 function"},
{(const void*)w19837, "shopollie.js:148 function"},
{(const void*)w19863, "shopollie.js:181 function"},
{(const void*)w19871, "shopollie.js:183 function"},
{(const void*)w19885, "shopollie.js:188 function"},
{(const void*)w19896, "shopollie.js:192 function"},
{(const void*)w19941, "shopdrive.js:7 hex12"},
{(const void*)w19948, "shopdrive.js:27 function"},
{(const void*)w19997, "shophome.js:29 function"},
{(const void*)w20144, "shopshed.js:54 function"},
{(const void*)w20193, "shopshed.js:102 wiper"},
{(const void*)w20237, "shopshed.js:204 X"},
{(const void*)w20244, "shoppaint.js:5 S20"},
{(const void*)w20248, "shoppaint.js:8 function"},
{(const void*)w20273, "shopacts.js:169 at"},
{(const void*)w20336, "shoplife.js:32 function"},
{(const void*)w20556, "shop.js:86 function"},
{(const void*)w20680, "shopdeal.js:60 function"},
{(const void*)w20685, "shopdeal.js:83 function"},
{(const void*)w20713, "shopbig.js:57 function"},
{(const void*)w20752, "shopfilm.js:46 frame"},
{(const void*)w20884, "firstevening.js:55 leave"},
{(const void*)w20950, "firstevening.js:176 function"},
{(const void*)w20982, "tin.js:16 function"},
{(const void*)w21038, "tin.js:110 function"},
{(const void*)w21083, "lastweek.js:92 function"},
{(const void*)w21246, "weekcard.js:164 back"},
{(const void*)w21413, "storyart.js:94 function"},
{(const void*)w21447, "storyart.js:110 live"},
{(const void*)w21539, "storyart.js:159 FAR13"},
{(const void*)w21691, "storyart.js:219 live"},
{(const void*)w21719, "storyart.js:230 key"},
{(const void*)w21746, "storyart.js:267 at15"},
{(const void*)w21808, "careerview.js:72 function"},
{(const void*)w21879, "careerview.js:171 function"},
{(const void*)w21947, "careerview.js:247 function"},
{(const void*)w22036, "main.js:91 welcome"},
{(const void*)w22202, "main.js:340 function"},
{(const void*)w22215, "main.js:361 infoOf"},
{(const void*)w22370, "main.js:475 function"},
{(const void*)w22393, "main.js:515 spec"},
{(const void*)w22410, "main.js:524 rebuild"},
{(const void*)w22501, "main.js:558 skip"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
