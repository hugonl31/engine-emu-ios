#include "game.hpp"
// cell3 1477
Value f20(Value c2_6325, Value w_6321, Value x_6314) { 
return ((less(c2_6325, TX(33), 3) && less(c2_6325, TX(36), 2)) ? w_6321 : get(({ const Value t157 = x_6314; ({ const Value t158[] = {c2_6325}; invoke(t157, NM(50), SITE(111), t158, uint32_t(1)); }); }), NM(51), SITE(112)));
}
// gable 8254
Value w105(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_6894 = num(c.fn->held_()[1]);  Value a2_6965 = c[0]; Value b_6966 = c[1]; Value w_6967 = c[2]; Value h4_6968 = c[3]; Value rise_6969 = c[4]; Value wall4_6970 = c[5]; Value roof4_6971 = c[6]; Value t969 = c[7]; if (t969.undef()) t969 = Value(0.4); Value ov3_6972 = t969; 
(void)({ const Value t970 = P14_6907->v; ({ const Value t971[] = {listed({listed({a2_6965, b_6966}), listed({a2_6965, add(b_6966, h4_6968)}), listed({add(a2_6965, Value((num(w_6967) / 2.0))), add(add(b_6966, h4_6968), rise_6969)}), listed({add(a2_6965, w_6967), add(b_6966, h4_6968)}), listed({add(a2_6965, w_6967), b_6966})}), wall4_6970}; invoke(t970, NM(203), SITE(650), t971, uint32_t(2)); }); });
double k_6973 = (num(rise_6969) / (num(w_6967) / 2.0)); double t_6974 = Jmax(0.32, (0.9 / m3_6894));
(void)({ const Value t972 = P14_6907->v; ({ const Value t973[] = {listed({listed({Value((num(a2_6965) - num(ov3_6972))), Value(({ Value t974 = add(b_6966, h4_6968); (num(t974) - (num(ov3_6972) * k_6973)); }))}), listed({add(a2_6965, Value((num(w_6967) / 2.0))), add(add(b_6966, h4_6968), rise_6969)}), listed({add(add(a2_6965, w_6967), ov3_6972), Value(({ Value t975 = add(b_6966, h4_6968); (num(t975) - (num(ov3_6972) * k_6973)); }))}), listed({add(add(a2_6965, w_6967), ov3_6972), Value((({ Value t976 = add(b_6966, h4_6968); (num(t976) - (num(ov3_6972) * k_6973)); }) + t_6974))}), listed({add(a2_6965, Value((num(w_6967) / 2.0))), add(add(add(b_6966, h4_6968), rise_6969), Value((t_6974 * 1.3)))}), listed({Value((num(a2_6965) - num(ov3_6972))), Value((({ Value t977 = add(b_6966, h4_6968); (num(t977) - (num(ov3_6972) * k_6973)); }) + t_6974))})}), ({ const Value t978 = P14_6907->v; ({ const Value t979[] = {roof4_6971}; invoke(t978, NM(209), SITE(651), t979, uint32_t(1)); }); })}; invoke(t972, NM(203), SITE(652), t973, uint32_t(2)); }); });
return undefined;
}
// function 10502
Value w191(const Call& c) { (void)c;     Value v_7779 = c[0]; 
return Value((num(v_7779) * 0.88));
}
// has8 16564
Value f310(Value c2_8653, Value k_8654, Box* REG_8278) { 
return element(element(REG_8278->v, get(c2_8653, NM(67), SITE(2878))), k_8654);
}
// moved 16630
Value f345(Value j_8737, Value key7_8738, Value before2_8739, Box* seed2_8275, Box* REG_8278, Box* journeys9_8285, Box* JOURNEYS_8279) { 
Value c2_8740 = f344(j_8737, key7_8738, seed2_8275, REG_8278, journeys9_8285, JOURNEYS_8279);
if (!truthy(c2_8740)) {
return null;
}
Value p_8741 = ({ const Value t4590 = before2_8739; ({ const Value t4591[] = {global(NM(476), SITE(2964))}; invoke(t4590, NM(4), SITE(2965), t4591, uint32_t(1)); }); }); Value ok2_8742 = Value(function(w346, "ok2", 1, {p_8741}, 2));
return (truthy(f346(c2_8740, p_8741)) ? c2_8740 : ({ const Value t4594 = ({ const Value t4592 = f341(j_8737, key7_8738, REG_8278, journeys9_8285, JOURNEYS_8279, seed2_8275); ({ const Value t4593[] = {ok2_8742}; invoke(t4592, NM(326), SITE(2966), t4593, uint32_t(1)); }); }); truthy(t4594) ? t4594 : null; }));
}
// houses 17297
Value f403(Value c2_8979, Value q2_8980, Value T4_8981, Value k_8982) { Globals& G = *now_; 
if (truthy(({ const Value t4841 = ({ const Value t4840 = ({ const Value t4839 = ({ const Value t4838 = get(q2_8980, NM(313), SITE(3175)); truthy(t4838) ? t4838 : get(q2_8980, NM(502), SITE(3176)); }); truthy(t4839) ? t4839 : get(q2_8980, NM(240), SITE(3177)); }); truthy(t4840) ? t4840 : Value(isIn(k_8982, G.RIDER_558)); }); truthy(t4841) ? t4841 : Value(equal(k_8982, TX(195))); }))) {
return undefined;
}
Value sill3_8983 = ({ const Value t4843 = ({ const Value t4842 = get(q2_8980, NM(503), SITE(3178)); truthy(t4842) ? t4842 : element(G.SILL_550, k_8982); }); truthy(t4843) ? t4843 : Value(0.0); });
(void)({ const Value t4845 = ({ const Value t4844[] = {TX(196)}; call(T4_8981, undefined, t4844, uint32_t(1)); }); set(c2_8979, NM(49), t4845, SITE(3179)); t4845; });
(void)({ const Value t4846 = c2_8979; invoke(t4846, NM(132), SITE(3180), nullptr, uint32_t(0)); });
for (Walk t4847(get(q2_8980, NM(32), SITE(3181))); t4847.next();) { const Value t4848 = listOf(t4847.now()); Value x_8984 = element(t4848, 0.0); Value r_8985 = element(t4848, 1.0);
{
Value R3_8986 = add(r_8985, ({ const Value t4849 = get(q2_8980, NM(504), SITE(3182)); !t4849.none() ? t4849 : Value(0.13); })); Value y_8987 = add(r_8985, Value(0.03)); double u_8988 = std::asin(num(({ const Value t4850[] = {Value(0.9), Value((num(({ const Value t4851[] = {Value(0.0), Value((num(sill3_8983) - num(y_8987)))}; call(G.max_536, undefined, t4851, uint32_t(2)); })) / num(R3_8986)))}; call(G.min_535, undefined, t4850, uint32_t(2)); })));
(void)({ const Value t4852 = c2_8979; ({ const Value t4853[] = {add(x_8984, Value((num(R3_8986) * num(({ const Value t4854[] = {Value(u_8988)}; call(G.cos_540, undefined, t4854, uint32_t(1)); }))))), add(y_8987, Value((num(R3_8986) * num(({ const Value t4855[] = {Value(u_8988)}; call(G.sin_539, undefined, t4855, uint32_t(1)); })))))}; invoke(t4852, NM(139), SITE(3183), t4853, uint32_t(2)); }); });
(void)({ const Value t4856 = c2_8979; ({ const Value t4857[] = {x_8984, y_8987, R3_8986, Value(u_8988), Value((M_PI - u_8988))}; invoke(t4856, NM(146), SITE(3184), t4857, uint32_t(5)); }); });
(void)({ const Value t4858 = c2_8979; invoke(t4858, NM(137), SITE(3185), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t4859 = sill3_8983; !truthy(t4859) ? t4859 : Value(equal(lengthOf(get(q2_8980, NM(32), SITE(3186)), SITE(3187)), Value(2.0))); }))) {
{
const Value t4860 = listOf(get(q2_8980, NM(32), SITE(3188))); Value a2_8989 = element(t4860, 0.0); Value b_8990 = element(t4860, 1.0);
(void)({ const Value t4861 = c2_8979; ({ const Value t4862[] = {element(a2_8989, 0.0), Value((num(sill3_8983) - 0.06)), Value(({ Value t4863 = element(b_8990, 0.0); (num(t4863) - num(element(a2_8989, 0.0))); })), Value(0.16)}; invoke(t4861, NM(227), SITE(3189), t4862, uint32_t(4)); }); });
}
}
(void)({ const Value t4864 = c2_8979; invoke(t4864, NM(134), SITE(3190), nullptr, uint32_t(0)); });
return undefined;
}
// r 21313
Value f451(double k_9399, Value sd_9391, Value n3_9392, Value i_9393) { Globals& G = *now_; 
return ({ const Value t5974[] = {sd_9391, Value(((1200.0 + (num(n3_9392) * 16.0)) + k_9399)), i_9393}; call(G.hash_29, undefined, t5974, uint32_t(3)); });
}
// flute 22539
Value w563(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1]; const Value line8_9768 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value w_9765 = c.fn->held_()[4];   
return ({ Value t7264 = listed({listed({add(element(S37_9772, 0.0), Value(0.13)), add(element(S37_9772, 1.0), Value(0.17))}), listed({add(element(S37_9772, 0.0), Value(0.55)), add(element(S37_9772, 1.0), Value(0.02))})}); f495(t7264, 0.025, ({ const Value t7263[] = {TX(399)}; call(tint4_9767, undefined, t7263, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
}
// drum 22584
Value w576(const Call& c) { (void)c;   const Value area5_9770 = c.fn->held_()[0]; const Value tint4_9767 = c.fn->held_()[1];   
return ({ const Value t7322[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t7323[] = {TX(72)}; call(tint4_9767, undefined, t7323, uint32_t(1)); })}; call(area5_9770, undefined, t7322, uint32_t(2)); });
}
// body3 23001
Value f594(Value f3_9988, Box* c2_9849, double tilt2_9899, double drop2_9896, double bob_9894, Value px0_9900, Value py0_9901) { 
(void)({ const Value t7860 = c2_9849->v; invoke(t7860, NM(54), SITE(5108), nullptr, uint32_t(0)); });
if (truthy(({ const double t7862 = ({ const double t7861 = tilt2_9899; truthy(t7861) ? t7861 : drop2_9896; }); truthy(t7862) ? t7862 : bob_9894; }))) {
{
(void)({ const Value t7863 = c2_9849->v; ({ const Value t7864[] = {px0_9900, Value(((num(py0_9901) - drop2_9896) + bob_9894))}; invoke(t7863, NM(153), SITE(5109), t7864, uint32_t(2)); }); });
(void)({ const Value t7865 = c2_9849->v; ({ const Value t7866[] = {Value(tilt2_9899)}; invoke(t7865, NM(526), SITE(5110), t7866, uint32_t(1)); }); });
(void)({ const Value t7867 = c2_9849->v; ({ const Value t7868[] = {Value((-num(px0_9900))), Value((-num(py0_9901)))}; invoke(t7867, NM(153), SITE(5111), t7868, uint32_t(2)); }); });
}
}
(void)call(f3_9988, undefined, nullptr, uint32_t(0));
(void)({ const Value t7869 = c2_9849->v; invoke(t7869, NM(61), SITE(5112), nullptr, uint32_t(0)); });
return undefined;
}
// fowl 24071
Value f628(Value c2_10209, Value name_10210, Value x_10211, Value y_10212, Value m0_10213, Value o_10214) { Globals& G = *now_; if (missing(o_10214)) o_10214 = Value(object()); 
Value q2_10215 = element(G.FOWL_737, name_10210); double m3_10216 = (num(m0_10213) * num(({ const Value t8975 = get(o_10214, NM(107), SITE(5884)); truthy(t8975) ? t8975 : Value(1.0); }))); Value chick_10217 = ({ const bool t8977 = less(({ const Value t8976 = get(o_10214, NM(107), SITE(5885)); truthy(t8976) ? t8976 : Value(1.0); }), Value(0.5), 0); !t8977 ? Value(t8977) : get(q2_10215, NM(779), SITE(5886)); }); Value H5_10218 = ({ Value t8978 = element(get(q2_10215, NM(155), SITE(5887)), 1.0); add(t8978, element(get(q2_10215, NM(155), SITE(5888)), 2.0)); }); double px3_10219 = (num(H5_10218) * m3_10216); Value id_10220 = ({ const Value t8979[] = {o_10214}; call(G.seedOf_728, undefined, t8979, uint32_t(1)); }); Value T4_10221 = ({ const Value t8980 = get(o_10214, NM(94), SITE(5889)); !t8980.none() ? t8980 : Value(0.0); }); bool fine_10222 = (px3_10219 > 9.0); bool near11_10223 = (px3_10219 > 17.0); bool close3_10224 = (px3_10219 > 34.0); double lw_10225 = (num(({ const Value t8981 = get(o_10214, NM(32), SITE(5890)); truthy(t8981) ? t8981 : Value(0.8); })) / m3_10216); Value line8_10226 = ({ const Value t8982 = get(o_10214, NM(195), SITE(5891)); truthy(t8982) ? t8982 : G.INK_734; }); Value w_10227 = ({ const Value t8983[] = {({ const Value t8984 = get(o_10214, NM(550), SITE(5892)); truthy(t8984) ? t8984 : Value(0.0); })}; call(G.clamp_25, undefined, t8983, uint32_t(1)); }); Value fly3_10228 = ({ const Value t8985[] = {w_10227, Value(0.15), Value(0.8)}; call(G.ease_28, undefined, t8985, uint32_t(3)); }); bool step3_10229 = (({ Value t8986 = get(o_10214, NM(79), SITE(5893)); !equal(t8986, ({ 0.0; undefined; })); }) && less(w_10227, Value(0.3), 0)); Value sexy_10230 = ({ const Value t8987[] = {id_10220, Value(71.0)}; call(G.hash_29, undefined, t8987, uint32_t(2)); });
Value suit2_10231 = get(o_10214, NM(610), SITE(5894)); Value coat3_10232 = ({ const Value t8995 = ({ const Value t8990 = ({ const Value t8989 = ({ const bool t8988 = !truthy(suit2_10231); !t8988 ? Value(t8988) : get(o_10214, NM(255), SITE(5895)); }); !truthy(t8989) ? t8989 : Value(!truthy(chick_10217)); }); !truthy(t8990) ? t8990 : Value(!truthy(get(o_10214, NM(722), SITE(5896)))); }); !truthy(t8995) ? t8995 : ({ Value t8994 = get(q2_10215, NM(780), SITE(5897)); element(t8994, ({ const Value t8991[] = {Value(({ Value t8993 = ({ const Value t8992[] = {id_10220, Value(41.0)}; call(G.hash_29, undefined, t8992, uint32_t(2)); }); (num(t8993) * num(lengthOf(get(q2_10215, NM(780), SITE(5898)), SITE(5899)))); }))}; call(G.floor_696, undefined, t8991, uint32_t(1)); })); }); }); Value C3_10233 = (truthy(chick_10217) ? listed({({ const Value t8996 = get(o_10214, NM(134), SITE(5900)); truthy(t8996) ? t8996 : TX(517); }), TX(518), TX(519), ({ const Value t8997 = get(o_10214, NM(134), SITE(5901)); truthy(t8997) ? t8997 : TX(517); })}) : (truthy(coat3_10232) ? ({ const Value t8998 = coat3_10232; ({ const Value t8999[] = {Value(function(w629, "", 1, {o_10214}, 2))}; invoke(t8998, NM(41), SITE(5902), t8999, uint32_t(1)); }); }) : (truthy(({ const Value t9006 = suit2_10231; truthy(t9006) ? t9006 : ({ const bool t9005 = less(lengthOf(get(q2_10215, NM(780), SITE(5910)), SITE(5911)), Value(1.0), 1); !t9005 ? Value(t9005) : get(o_10214, NM(134), SITE(5912)); }); })) ? listed({get(o_10214, NM(134), SITE(5903)), ({ const Value t9000[] = {get(o_10214, NM(134), SITE(5904)), TX(520), Value(0.22)}; call(G.blend2_702, undefined, t9000, uint32_t(3)); }), ({ const Value t9001[] = {get(o_10214, NM(134), SITE(5905)), TX(520), Value(0.6)}; call(G.blend2_702, undefined, t9001, uint32_t(3)); }), ({ const Value t9002 = get(o_10214, NM(515), SITE(5906)); truthy(t9002) ? t9002 : get(o_10214, NM(134), SITE(5907)); })}) : ({ const Value t9003 = element(get(q2_10215, NM(780), SITE(5908)), 0.0); ({ const Value t9004[] = {Value(function(w630, "", 1, {o_10214}, 2))}; invoke(t9003, NM(41), SITE(5909), t9004, uint32_t(1)); }); })))); Value base9_10235 = element(C3_10233, 0.0); Value back4_10236 = element(C3_10233, 1.0); Value tipc_10237 = element(C3_10233, 2.0); Value headc_10238 = element(C3_10233, 3.0); Value breast_10239 = ({ const Value t9007 = element(C3_10233, 4.0); truthy(t9007) ? t9007 : element(C3_10233, 0.0); }); Value out7_10240 = ({ const Value t9008[] = {base9_10235, TX(427), Value(0.8)}; call(G.blend2_702, undefined, t9008, uint32_t(3)); });
const Value t9009 = listOf(get(q2_10215, NM(169), SITE(5913))); Value bx2_10241 = element(t9009, 0.0); Value by0_10242 = element(t9009, 1.0); Value a2_10243 = element(t9009, 2.0); Value b_10244 = element(t9009, 3.0); Value tilt0_10245 = element(t9009, 4.0); double crouch_10246 = (({ Value t9011 = ({ const Value t9010 = get(o_10214, NM(602), SITE(5914)); truthy(t9010) ? t9010 : Value(0.0); }); (num(t9011) * num(element(get(q2_10215, NM(781), SITE(5915)), 1.0))); }) * 0.5); Value flare_10247 = ({ const Value t9012 = get(o_10214, NM(782), SITE(5916)); truthy(t9012) ? t9012 : Value(0.0); }); double by2_10248 = ({ double t9015 = (num(by0_10242) - crouch_10246); (t9015 + (step3_10229 ? ((num(({ const Value t9013[] = {({ const Value t9014[] = {get(o_10214, NM(79), SITE(5917))}; call(G.sin3_688, undefined, t9014, uint32_t(1)); })}; call(G.abs2_692, undefined, t9013, uint32_t(1)); })) * 0.012) * num(H5_10218)) : 0.0)); }); Value tilt2_10249 = ({ Value t9021 = ({ Value t9018 = ({ const Value t9016[] = {tilt0_10245, Value((0.04 + (num(({ const Value t9017 = get(o_10214, NM(783), SITE(5918)); truthy(t9017) ? t9017 : Value(0.0); })) * 0.35))), fly3_10228}; call(G.mix_26, undefined, t9016, uint32_t(3)); }); add(t9018, Value((num(flare_10247) * 0.85))); }); add(t9021, Value((truthy(({ const bool t9020 = step3_10229; !t9020 ? Value(t9020) : get(q2_10215, NM(784), SITE(5920)); })) ? (0.05 * num(({ const Value t9019[] = {get(o_10214, NM(79), SITE(5919))}; call(G.sin3_688, undefined, t9019, uint32_t(1)); }))) : 0.0))); }); Value ct_10250 = ({ const Value t9022[] = {tilt2_10249}; call(G.cos3_689, undefined, t9022, uint32_t(1)); }); Value st4_10251 = ({ const Value t9023[] = {tilt2_10249}; call(G.sin3_688, undefined, t9023, uint32_t(1)); }); Value legs_10253 = ({ const Value t9024 = get(o_10214, NM(103), SITE(5921)); !t9024.none() ? t9024 : Value((less(w_10227, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_10254 = ({ const Value t9025[] = {({ const Value t9026 = get(o_10214, NM(727), SITE(5922)); truthy(t9026) ? t9026 : Value(0.0); })}; call(G.clamp_25, undefined, t9025, uint32_t(1)); }); Value jerk_10255 = ((((near11_10223 && !step3_10229) && !truthy(eat_10254)) && !truthy(w_10227)) ? ({ const Value t9027[] = {id_10220, ({ const Value t9028[] = {Value(({ double t9029 = (num(T4_10221) * 0.9); (t9029 + (num(id_10220) * 0.3)); }))}; call(G.floor_696, undefined, t9028, uint32_t(1)); }), Value(72.0)}; call(G.hash_29, undefined, t9027, uint32_t(3)); }) : Value(0.5)); double bob_10256 = (truthy(({ const bool t9034 = step3_10229; !t9034 ? Value(t9034) : get(q2_10215, NM(124), SITE(5924)); })) ? ({ double t9033 = (0.035 * num(H5_10218)); (t9033 * num(({ const Value t9030 = Value(function(w633, "", 1, {}, 2)); ({ const Value t9031[] = {Value(Jmod(({ Value t9032 = get(o_10214, NM(79), SITE(5923)); (num(t9032) / num(G.PI4_697)); }), 1.0))}; call(t9030, undefined, t9031, uint32_t(1)); }); }))); }) : 0.0); double pick7_10257 = (truthy(eat_10254) ? (0.5 + (0.5 * num(({ const Value t9035[] = {add(Value((num(T4_10221) * 9.0)), id_10220)}; call(G.sin3_688, undefined, t9035, uint32_t(1)); })))) : 0.0); Value preen_10258 = ((((near11_10223 && !step3_10229) && !truthy(eat_10254)) && !truthy(w_10227)) ? ({ const Value t9036[] = {T4_10221, id_10220, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_727, undefined, t9036, uint32_t(8)); }) : Value(0.0));
Value hx7_10259 = add(element(get(q2_10215, NM(155), SITE(5925)), 0.0), Value(bob_10256)); Value hy2_10260 = Value((num(element(get(q2_10215, NM(155), SITE(5926)), 1.0)) - crouch_10246)); Value ha_10261 = Value(((num(jerk_10255) - 0.5) * 0.3));
const Value t9038 = listOf(({ Value t9037 = element(get(q2_10215, NM(785), SITE(5927)), 0.0); f632(t9037, element(get(q2_10215, NM(785), SITE(5928)), 1.0), bx2_10241, ct_10250, st4_10251, by2_10248); })); Value fx2_10262 = element(t9038, 0.0); Value fy2_10263 = element(t9038, 1.0);
(void)(hx7_10259 = ({ const Value t9039[] = {hx7_10259, fx2_10262, fly3_10228}; call(G.mix_26, undefined, t9039, uint32_t(3)); }));
(void)(hy2_10260 = ({ const Value t9040[] = {hy2_10260, fy2_10263, fly3_10228}; call(G.mix_26, undefined, t9040, uint32_t(3)); }));
(void)(ha_10261 = ({ const Value t9041[] = {ha_10261, Value(({ double t9042 = (num(tilt2_10249) * 0.3); (t9042 + (truthy(flare_10247) ? ((-0.35) * num(flare_10247)) : 0.0)); })), fly3_10228}; call(G.mix_26, undefined, t9041, uint32_t(3)); }));
if (truthy(eat_10254)) {
{
(void)(hx7_10259 = ({ const Value t9043[] = {hx7_10259, ({ Value t9045 = ({ Value t9044 = add(bx2_10241, Value((num(a2_10243) * 0.75))); add(t9044, Value((num(element(get(q2_10215, NM(786), SITE(5929)), 0.0)) * 0.4))); }); add(t9045, Value((0.1 * num(H5_10218)))); }), eat_10254}; call(G.mix_26, undefined, t9043, uint32_t(3)); }));
(void)(hy2_10260 = ({ const Value t9046[] = {hy2_10260, Value(({ double t9048 = ({ double t9047 = (num(element(get(q2_10215, NM(786), SITE(5930)), 0.0)) * 0.8); (t9047 + (num(element(get(q2_10215, NM(155), SITE(5931)), 2.0)) * 0.6)); }); (t9048 + ((0.1 * num(H5_10218)) * (1.0 - pick7_10257))); })), eat_10254}; call(G.mix_26, undefined, t9046, uint32_t(3)); }));
(void)(ha_10261 = ({ const Value t9049[] = {ha_10261, Value((-1.15)), eat_10254}; call(G.mix_26, undefined, t9049, uint32_t(3)); }));
}
}
if (truthy(preen_10258)) {
{
(void)(hx7_10259 = ({ const Value t9050[] = {hx7_10259, add(bx2_10241, Value((num(a2_10243) * 0.15))), preen_10258}; call(G.mix_26, undefined, t9050, uint32_t(3)); }));
(void)(hy2_10260 = ({ const Value t9051[] = {hy2_10260, Value((by2_10248 + (num(b_10244) * 1.35))), preen_10258}; call(G.mix_26, undefined, t9051, uint32_t(3)); }));
(void)(ha_10261 = ({ const Value t9052[] = {ha_10261, Value((-0.7)), preen_10258}; call(G.mix_26, undefined, t9052, uint32_t(3)); }));
}
}
double turned3_10264 = (less(preen_10258, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t9053 = c2_10209; invoke(t9053, NM(54), SITE(5932), nullptr, uint32_t(0)); });
(void)({ const Value t9054 = c2_10209; ({ const Value t9055[] = {x_10211, y_10212}; invoke(t9054, NM(153), SITE(5933), t9055, uint32_t(2)); }); });
if (truthy(get(o_10214, NM(143), SITE(5934)))) {
(void)({ const Value t9056 = c2_10209; ({ const Value t9057[] = {Value((-num(get(o_10214, NM(143), SITE(5935)))))}; invoke(t9056, NM(526), SITE(5936), t9057, uint32_t(1)); }); });
}
(void)({ const Value t9058 = c2_10209; ({ const Value t9059[] = {Value((num(({ const Value t9060 = get(o_10214, NM(85), SITE(5937)); truthy(t9060) ? t9060 : Value(1.0); })) * m3_10216)), Value((-m3_10216))}; invoke(t9058, NM(128), SITE(5938), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = ({ const Value t9061 = TX(70); set(c2_10209, NM(130), t9061, SITE(5939)); t9061; }); set(c2_10209, NM(129), t9062, SITE(5940)); t9062; });
Value al_10265 = get(c2_10209, NM(151), SITE(5941));
if (truthy(({ const bool t9063 = step3_10229; !t9063 ? Value(t9063) : get(q2_10215, NM(787), SITE(5942)); }))) {
(void)({ const Value t9064 = c2_10209; ({ const Value t9065[] = {Value(0.0), Value((0.035 * num(({ const Value t9066[] = {({ const Value t9067[] = {get(o_10214, NM(79), SITE(5943))}; call(G.sin3_688, undefined, t9067, uint32_t(1)); })}; call(G.abs2_692, undefined, t9066, uint32_t(1)); }))))}; invoke(t9064, NM(153), SITE(5944), t9065, uint32_t(2)); }); });
}
const Value t9068 = listOf(get(q2_10215, NM(781), SITE(5945))); Value lx2_10267 = element(t9068, 0.0); Value heel_10268 = element(t9068, 1.0); Value lt_10269 = element(t9068, 2.0); Value lcol_10270 = element(t9068, 3.0); double hipY_10271 = (num(by0_10242) - (num(b_10244) * 0.55)); Value LEG_10272 = (truthy(suit2_10231) ? get(suit2_10231, NM(742), SITE(5946)) : (truthy(chick_10217) ? TX(521) : f631(lcol_10270, o_10214)));
double L2_10274 = ((num(get(q2_10215, NM(142), SITE(5947))) / 2.0) * 0.9); Value f3_10275 = ({ const Value t9069 = get(o_10214, NM(788), SITE(5948)); truthy(t9069) ? t9069 : Value(0.0); }); Value amp_10276 = ({ const Value t9070 = get(o_10214, NM(449), SITE(5949)); !t9070.none() ? t9070 : Value(0.9); }); double rise_10277 = (less(({ const Value t9072[] = {f3_10275}; call(G.cos3_689, undefined, t9072, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t9071[] = {f3_10275}; call(G.cos3_689, undefined, t9071, uint32_t(1)); }))) * num(amp_10276))) : 1.0); Value ph1_10278 = ({ const Value t9073[] = {({ Value t9076 = ({ const Value t9074 = get(q2_10215, NM(789), SITE(5950)); truthy(t9074) ? t9074 : Value(0.1); }); add(t9076, Value((num(amp_10276) * (0.12 + (0.85 * num(({ const Value t9075[] = {f3_10275}; call(G.sin3_688, undefined, t9075, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t9077[] = {f3_10275}; call(G.sin3_688, undefined, t9077, uint32_t(1)); }))))), flare_10247}; call(G.mix_26, undefined, t9073, uint32_t(3)); }); Value ph2_10279 = ({ const Value t9078[] = {Value(({ double t9081 = (num(({ const Value t9079 = get(q2_10215, NM(789), SITE(5951)); truthy(t9079) ? t9079 : Value(0.05); })) * 1.2); (t9081 + (num(amp_10276) * (0.05 + (0.95 * num(({ const Value t9080[] = {Value((num(f3_10275) - 0.75))}; call(G.sin3_688, undefined, t9080, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t9082[] = {Value((num(f3_10275) - 0.9))}; call(G.sin3_688, undefined, t9082, uint32_t(1)); }))))), flare_10247}; call(G.mix_26, undefined, t9078, uint32_t(3)); }); Value S110_10280 = ({ double t9083 = (num(a2_10243) * 0.5); f632(Value(t9083), Value((num(b_10244) * 0.45)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value S210_10281 = ({ double t9084 = ((-num(a2_10243)) * 0.5); f632(Value(t9084), Value((num(b_10244) * 0.3)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value F6_10282 = ({ double t9085 = ((-num(a2_10243)) * 1.12); f632(Value(t9085), Value((num(b_10244) * 0.1)), bx2_10241, ct_10250, st4_10251, by2_10248); });


if (less(w_10227, Value(0.02), 1)) {
(void)f636(true, L2_10274, rise_10277, S110_10280, a2_10243, flare_10247, ph1_10278, ph2_10279, w_10227, b_10244, F6_10282, q2_10215, S210_10281, c2_10209, near11_10223, back4_10236, fine_10222, tipc_10237, lw_10225, al_10265, line8_10226, o_10214);
}
(void)f635(true, lx2_10267, bx2_10241, b_10244, H5_10218, legs_10253, q2_10215, a2_10243, heel_10268, by2_10248, hipY_10271, step3_10229, o_10214, crouch_10246, LEG_10272, c2_10209, lt_10269, chick_10217, m3_10216, fine_10222, ct_10250, st4_10251);
(void)f637(q2_10215, flare_10247, fly3_10228, a2_10243, b_10244, w_10227, tilt2_10249, c2_10209, name_10210, base9_10235, tipc_10237, back4_10236, near11_10223, lw_10225, bx2_10241, ct_10250, st4_10251, by2_10248, fine_10222, al_10265, line8_10226);
(void)f635(false, lx2_10267, bx2_10241, b_10244, H5_10218, legs_10253, q2_10215, a2_10243, heel_10268, by2_10248, hipY_10271, step3_10229, o_10214, crouch_10246, LEG_10272, c2_10209, lt_10269, chick_10217, m3_10216, fine_10222, ct_10250, st4_10251);
Value N1_10285 = ({ double t9086 = (num(a2_10243) * 0.62); f632(Value(t9086), Value((num(b_10244) * 0.28)), bx2_10241, ct_10250, st4_10251, by2_10248); }); double hr_10286 = ({ Value t9087 = element(get(q2_10215, NM(155), SITE(5952)), 2.0); (num(t9087) * (truthy(chick_10217) ? 1.25 : 1.0)); }); Value ends4_10287 = listed({Value((num(hx7_10259) - ((hr_10286 * 0.3) * turned3_10264))), Value((num(hy2_10260) - (hr_10286 * 0.35)))});
(void)({ const Value t9088 = c2_10209; invoke(t9088, NM(132), SITE(5953), nullptr, uint32_t(0)); });
(void)f640(a2_10243, b_10244, c2_10209, bx2_10241, ct_10250, st4_10251, by2_10248);
(void)f638(q2_10215, eat_10254, fly3_10228, N1_10285, ends4_10287, H5_10218, c2_10209, a2_10243, b_10244, bx2_10241, ct_10250, st4_10251, by2_10248);
(void)({ const Value t9089 = c2_10209; ({ const Value t9090[] = {add(hx7_10259, Value(hr_10286)), hy2_10260}; invoke(t9089, NM(139), SITE(5954), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_10209; ({ const Value t9092[] = {hx7_10259, hy2_10260, Value(hr_10286), Value(0.0), Value(G.TAU15_687)}; invoke(t9091, NM(146), SITE(5955), t9092, uint32_t(5)); }); });
(void)f634(2.0, fine_10222, al_10265, c2_10209, line8_10226, lw_10225);
(void)({ const Value t9093 = c2_10209; invoke(t9093, NM(132), SITE(5956), nullptr, uint32_t(0)); });
(void)f640(a2_10243, b_10244, c2_10209, bx2_10241, ct_10250, st4_10251, by2_10248);
(void)({ const Value t9094 = breast_10239; set(c2_10209, NM(49), t9094, SITE(5957)); t9094; });
(void)({ const Value t9095 = c2_10209; invoke(t9095, NM(134), SITE(5958), nullptr, uint32_t(0)); });
(void)({ const Value t9096 = c2_10209; invoke(t9096, NM(132), SITE(5959), nullptr, uint32_t(0)); });
(void)f638(q2_10215, eat_10254, fly3_10228, N1_10285, ends4_10287, H5_10218, c2_10209, a2_10243, b_10244, bx2_10241, ct_10250, st4_10251, by2_10248);
(void)({ const Value t9098 = (truthy(get(q2_10215, NM(630), SITE(5961))) ? headc_10238 : (truthy(({ const Value t9097 = get(q2_10215, NM(790), SITE(5960)); truthy(t9097) ? t9097 : element(C3_10233, 4.0); })) ? headc_10238 : base9_10235)); set(c2_10209, NM(49), t9098, SITE(5962)); t9098; });
(void)({ const Value t9099 = c2_10209; invoke(t9099, NM(134), SITE(5963), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9100 = get(q2_10215, NM(630), SITE(5964)); !truthy(t9100) ? t9100 : Value(fine_10222); }))) {
{
(void)({ const Value t9101 = c2_10209; invoke(t9101, NM(132), SITE(5965), nullptr, uint32_t(0)); });
Value p_10360 = ({ double t9102 = (num(a2_10243) * 0.72); f632(Value(t9102), Value((num(b_10244) * 0.5)), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const Value t9103 = c2_10209; ({ const Value t9104[] = {element(p_10360, 0.0), element(p_10360, 1.0), Value((num(b_10244) * 0.42)), Value((num(b_10244) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU15_687)}; invoke(t9103, NM(133), SITE(5966), t9104, uint32_t(7)); }); });
(void)({ const Value t9106 = (truthy(get(q2_10215, NM(714), SITE(5967))) ? base9_10235 : ({ const Value t9105[] = {back4_10236, TX(522), Value(0.15)}; call(G.blend2_702, undefined, t9105, uint32_t(3)); })); set(c2_10209, NM(49), t9106, SITE(5968)); t9106; });
(void)({ const Value t9107 = c2_10209; invoke(t9107, NM(134), SITE(5969), nullptr, uint32_t(0)); });
}
}
if (fine_10222) {
{
Value G14_10361 = ({ const Value t9108 = c2_10209; ({ const Value t9109[] = {Value(0.0), add(Value(by2_10248), b_10244), Value(0.0), Value((by2_10248 - num(b_10244)))}; invoke(t9108, NM(225), SITE(5970), t9109, uint32_t(4)); }); });
(void)({ const Value t9110 = G14_10361; ({ const Value t9111[] = {Value(0.0), TX(514)}; invoke(t9110, NM(226), SITE(5971), t9111, uint32_t(2)); }); });
(void)({ const Value t9112 = G14_10361; ({ const Value t9113[] = {Value(0.5), TX(444)}; invoke(t9112, NM(226), SITE(5972), t9113, uint32_t(2)); }); });
(void)({ const Value t9114 = G14_10361; ({ const Value t9115[] = {Value(1.0), TX(445)}; invoke(t9114, NM(226), SITE(5973), t9115, uint32_t(2)); }); });
(void)({ const Value t9116 = c2_10209; invoke(t9116, NM(132), SITE(5974), nullptr, uint32_t(0)); });
(void)f640(a2_10243, b_10244, c2_10209, bx2_10241, ct_10250, st4_10251, by2_10248);
(void)({ const Value t9117 = G14_10361; set(c2_10209, NM(49), t9117, SITE(5975)); t9117; });
(void)({ const Value t9118 = c2_10209; invoke(t9118, NM(134), SITE(5976), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9119 = get(q2_10215, NM(714), SITE(5977)); !truthy(t9119) ? t9119 : Value(!truthy(w_10227)); }))) {
{
(void)({ const Value t9120 = c2_10209; invoke(t9120, NM(132), SITE(5978), nullptr, uint32_t(0)); });
(void)({ const Value t9121 = c2_10209; ({ const Value t9122[] = {add(element(N1_10285, 0.0), Value(0.05)), add(element(N1_10285, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU15_687)}; invoke(t9121, NM(133), SITE(5979), t9122, uint32_t(7)); }); });
(void)({ const Value t9123 = f631(TX(523), o_10214); set(c2_10209, NM(49), t9123, SITE(5980)); t9123; });
(void)({ const Value t9124 = c2_10209; invoke(t9124, NM(134), SITE(5981), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_10227, Value(0.45), 0)) {
{
double k_10362 = (1.0 - (num(w_10227) / 0.45)); Value s1_10363 = ({ double t9125 = (num(a2_10243) * 0.55); f632(Value(t9125), Value((num(b_10244) * 0.35)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value e_10364 = ({ double t9126 = ((-num(a2_10243)) * 1.18); f632(Value(t9126), Value(((-num(b_10244)) * 0.02)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value lo_10365 = ({ double t9127 = ((-num(a2_10243)) * 0.1); f632(Value(t9127), Value(((-num(b_10244)) * 0.62)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value hi_10366 = ({ double t9128 = ((-num(a2_10243)) * 0.1); f632(Value(t9128), Value((num(b_10244) * 0.98)), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const double t9129 = (num(al_10265) * k_10362); set(c2_10209, NM(151), Value(t9129), SITE(5982)); t9129; });
(void)({ const Value t9130 = c2_10209; invoke(t9130, NM(132), SITE(5983), nullptr, uint32_t(0)); });
(void)({ const Value t9131 = c2_10209; ({ Arr* t9132 = array(1); spread(t9132, s1_10363); const Value t9132r = invoke(t9131, NM(139), SITE(5984), t9132->a, uint32_t(t9132->n)); keep(t9132); t9132r; }); });
(void)({ const Value t9133[] = {c2_10209, element(hi_10366, 0.0), element(hi_10366, 1.0), e_10364}; call(G.curveTo_738, undefined, t9133, uint32_t(4)); });
(void)({ const Value t9134[] = {c2_10209, element(lo_10365, 0.0), element(lo_10365, 1.0), s1_10363}; call(G.curveTo_738, undefined, t9134, uint32_t(4)); });
(void)({ const Value t9135 = c2_10209; invoke(t9135, NM(137), SITE(5985), nullptr, uint32_t(0)); });
(void)({ const Value t9136 = back4_10236; set(c2_10209, NM(49), t9136, SITE(5986)); t9136; });
(void)({ const Value t9137 = c2_10209; invoke(t9137, NM(134), SITE(5987), nullptr, uint32_t(0)); });
if (fine_10222) {
{
(void)({ const Value t9138 = c2_10209; invoke(t9138, NM(54), SITE(5988), nullptr, uint32_t(0)); });
(void)({ const Value t9139 = c2_10209; invoke(t9139, NM(254), SITE(5989), nullptr, uint32_t(0)); });
Value d_10367 = f632(Value(((-num(a2_10243)) * 0.55)), Value(0.0), bx2_10241, ct_10250, st4_10251, by2_10248);
(void)({ const Value t9140 = c2_10209; invoke(t9140, NM(132), SITE(5990), nullptr, uint32_t(0)); });
(void)({ const Value t9141 = c2_10209; ({ Arr* t9142 = array(1); spread(t9142, d_10367); const Value t9142r = invoke(t9141, NM(139), SITE(5991), t9142->a, uint32_t(t9142->n)); keep(t9142); t9142r; }); });
(void)({ const Value t9143 = c2_10209; ({ Arr* t9144 = array(1); spread(t9144, ({ double t9145 = ((-num(a2_10243)) * 1.3); f632(Value(t9145), Value((num(b_10244) * 0.7)), bx2_10241, ct_10250, st4_10251, by2_10248); })); const Value t9144r = invoke(t9143, NM(138), SITE(5992), t9144->a, uint32_t(t9144->n)); keep(t9144); t9144r; }); });
(void)({ const Value t9146 = c2_10209; ({ Arr* t9147 = array(1); spread(t9147, ({ double t9148 = ((-num(a2_10243)) * 1.3); f632(Value(t9148), Value(((-num(b_10244)) * 0.7)), bx2_10241, ct_10250, st4_10251, by2_10248); })); const Value t9147r = invoke(t9146, NM(138), SITE(5993), t9147->a, uint32_t(t9147->n)); keep(t9147); t9147r; }); });
(void)({ const Value t9149 = c2_10209; invoke(t9149, NM(137), SITE(5994), nullptr, uint32_t(0)); });
(void)({ const Value t9150 = tipc_10237; set(c2_10209, NM(49), t9150, SITE(5995)); t9150; });
(void)({ const Value t9151 = c2_10209; invoke(t9151, NM(134), SITE(5996), nullptr, uint32_t(0)); });
if (near11_10223) {
{
(void)({ const Value t9152 = TX(524); set(c2_10209, NM(131), t9152, SITE(5997)); t9152; });
(void)({ const double t9153 = lw_10225; set(c2_10209, NM(135), Value(t9153), SITE(5998)); t9153; });
(void)({ const Value t9154 = c2_10209; invoke(t9154, NM(132), SITE(5999), nullptr, uint32_t(0)); });
for (Walk t9155(listed({Value(0.42), Value(0.12), Value((-0.16))})); t9155.next();) { Value v_10368 = t9155.now();
{
Value p_10369 = ({ double t9156 = (num(a2_10243) * 0.3); f632(Value(t9156), Value((num(b_10244) * num(v_10368))), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value r_10370 = ({ double t9157 = ((-num(a2_10243)) * 0.3); f632(Value(t9157), Value((num(b_10244) * (num(v_10368) - 0.12))), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value z_10371 = ({ double t9158 = ((-num(a2_10243)) * 1.05); f632(Value(t9158), Value((num(b_10244) * ((num(v_10368) * 0.25) - 0.02))), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const Value t9159 = c2_10209; ({ Arr* t9160 = array(1); spread(t9160, p_10369); const Value t9160r = invoke(t9159, NM(139), SITE(6000), t9160->a, uint32_t(t9160->n)); keep(t9160); t9160r; }); });
(void)({ const Value t9161[] = {c2_10209, element(r_10370, 0.0), element(r_10370, 1.0), z_10371}; call(G.curveTo_738, undefined, t9161, uint32_t(4)); });
}
}
(void)({ const Value t9162 = c2_10209; invoke(t9162, NM(136), SITE(6001), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9163 = c2_10209; invoke(t9163, NM(61), SITE(6002), nullptr, uint32_t(0)); });
(void)f634(0.9, fine_10222, al_10265, c2_10209, line8_10226, lw_10225);
}
}
(void)({ const Value t9164 = al_10265; set(c2_10209, NM(151), t9164, SITE(6003)); t9164; });
}
}
if (truthy(({ const Value t9165 = get(q2_10215, NM(791), SITE(6004)); !truthy(t9165) ? t9165 : Value(near11_10223); }))) {
{
(void)({ const Value t9166 = TX(525); set(c2_10209, NM(49), t9166, SITE(6005)); t9166; });
(void)({ const Value t9167 = c2_10209; invoke(t9167, NM(132), SITE(6006), nullptr, uint32_t(0)); });
{ double i_10372 = 0.0;
for (; (i_10372 < 34.0); (i_10372 = (i_10372 + 1.0))) {
{
Value p_10373 = ({ double t9171 = (num(a2_10243) * ((-0.85) + (1.5 * num(({ const Value t9169[] = {Value(3.0), Value(i_10372)}; call(G.hash_29, undefined, t9169, uint32_t(2)); }))))); f632(Value(t9171), Value((num(b_10244) * ((-0.7) + (1.4 * num(({ const Value t9170[] = {Value(4.0), Value(i_10372)}; call(G.hash_29, undefined, t9170, uint32_t(2)); })))))), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const Value t9172 = c2_10209; ({ const Value t9173[] = {add(element(p_10373, 0.0), Value(0.007)), element(p_10373, 1.0)}; invoke(t9172, NM(139), SITE(6007), t9173, uint32_t(2)); }); });
(void)({ const Value t9174 = c2_10209; ({ const Value t9175[] = {element(p_10373, 0.0), element(p_10373, 1.0), Value(0.007), Value(0.0), Value(G.TAU15_687)}; invoke(t9174, NM(146), SITE(6008), t9175, uint32_t(5)); }); });
}
} }
(void)({ const Value t9176 = c2_10209; invoke(t9176, NM(134), SITE(6009), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9178 = ({ const Value t9177 = get(q2_10215, NM(792), SITE(6010)); truthy(t9177) ? t9177 : get(q2_10215, NM(768), SITE(6011)); }); !truthy(t9178) ? t9178 : Value(near11_10223); }))) {
{
(void)({ const Value t9179 = TX(526); set(c2_10209, NM(131), t9179, SITE(6012)); t9179; });
(void)({ const double t9180 = 0.008; set(c2_10209, NM(135), Value(t9180), SITE(6013)); t9180; });
(void)({ const Value t9181 = c2_10209; invoke(t9181, NM(132), SITE(6014), nullptr, uint32_t(0)); });
{ double i_10374 = 0.0;
for (; (i_10374 < 12.0); (i_10374 = (i_10374 + 1.0))) {
{
Value p_10375 = ({ double t9185 = (num(a2_10243) * ((-0.6) + (1.1 * num(({ const Value t9183[] = {Value(3.0), Value(i_10374)}; call(G.hash_29, undefined, t9183, uint32_t(2)); }))))); f632(Value(t9185), Value((num(b_10244) * ((-0.3) + (0.8 * num(({ const Value t9184[] = {Value(4.0), Value(i_10374)}; call(G.hash_29, undefined, t9184, uint32_t(2)); })))))), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const Value t9186 = c2_10209; ({ const Value t9187[] = {element(p_10375, 0.0), element(p_10375, 1.0)}; invoke(t9186, NM(139), SITE(6015), t9187, uint32_t(2)); }); });
(void)({ const Value t9188 = c2_10209; ({ const Value t9189[] = {Value((num(element(p_10375, 0.0)) - 0.02)), Value((num(element(p_10375, 1.0)) - 0.004))}; invoke(t9188, NM(138), SITE(6016), t9189, uint32_t(2)); }); });
}
} }
(void)({ const Value t9190 = c2_10209; invoke(t9190, NM(136), SITE(6017), nullptr, uint32_t(0)); });
}
}
Value hd_10290 = ha_10261;
(void)({ const Value t9191 = c2_10209; invoke(t9191, NM(54), SITE(6018), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_10209; ({ const Value t9193[] = {hx7_10259, hy2_10260}; invoke(t9192, NM(153), SITE(6019), t9193, uint32_t(2)); }); });
(void)({ const Value t9194 = c2_10209; ({ const Value t9195[] = {Value(turned3_10264), Value(1.0)}; invoke(t9194, NM(128), SITE(6020), t9195, uint32_t(2)); }); });
(void)({ const Value t9196 = c2_10209; ({ const Value t9197[] = {hd_10290}; invoke(t9196, NM(526), SITE(6021), t9197, uint32_t(1)); }); });
const Value t9198 = listOf(get(q2_10215, NM(786), SITE(6022))); Value bl0_10291 = element(t9198, 0.0); Value bh_10292 = element(t9198, 1.0); Value bk_10293 = element(t9198, 2.0); Value bc_10294 = element(t9198, 3.0); Value bl_10295 = (truthy(chick_10217) ? Value((num(bl0_10291) * 1.4)) : bl0_10291); Value BC_10296 = (truthy(suit2_10231) ? ({ const Value t9199[] = {f631(bc_10294, o_10214), TX(527), Value(0.1)}; call(G.blend2_702, undefined, t9199, uint32_t(3)); }) : (truthy(chick_10217) ? TX(528) : f631(bc_10294, o_10214))); double X02_10297 = (hr_10286 * 0.72);
(void)({ const Value t9200 = c2_10209; invoke(t9200, NM(132), SITE(6023), nullptr, uint32_t(0)); });
if (equal(bk_10293, TX(529))) {
{
(void)({ const Value t9201 = c2_10209; ({ const Value t9202[] = {Value(X02_10297), Value((num(bh_10292) * 0.7))}; invoke(t9201, NM(139), SITE(6024), t9202, uint32_t(2)); }); });
(void)({ const Value t9203 = c2_10209; ({ const Value t9204[] = {add(Value(X02_10297), bl_10295), Value(((-num(bh_10292)) * 0.15))}; invoke(t9203, NM(138), SITE(6025), t9204, uint32_t(2)); }); });
(void)({ const Value t9205 = c2_10209; ({ const Value t9206[] = {Value(X02_10297), Value(((-num(bh_10292)) * 0.7))}; invoke(t9205, NM(138), SITE(6026), t9206, uint32_t(2)); }); });
}
}
if (equal(bk_10293, TX(530))) {
{
(void)({ const Value t9207 = c2_10209; ({ const Value t9208[] = {Value(X02_10297), Value((num(bh_10292) * 0.5))}; invoke(t9207, NM(139), SITE(6027), t9208, uint32_t(2)); }); });
(void)({ const Value t9209 = c2_10209; ({ const Value t9210[] = {Value((X02_10297 + (num(bl_10295) * 0.8))), Value((num(bh_10292) * 0.55)), add(Value(X02_10297), bl_10295), Value(((-num(bh_10292)) * 0.35))}; invoke(t9209, NM(322), SITE(6028), t9210, uint32_t(4)); }); });
(void)({ const Value t9211 = c2_10209; ({ const Value t9212[] = {Value((X02_10297 + (num(bl_10295) * 0.8))), Value(((-num(bh_10292)) * 0.4))}; invoke(t9211, NM(138), SITE(6029), t9212, uint32_t(2)); }); });
(void)({ const Value t9213 = c2_10209; ({ const Value t9214[] = {Value((X02_10297 + (num(bl_10295) * 0.7))), Value(((-num(bh_10292)) * 0.7))}; invoke(t9213, NM(138), SITE(6030), t9214, uint32_t(2)); }); });
(void)({ const Value t9215 = c2_10209; ({ const Value t9216[] = {Value(X02_10297), Value(((-num(bh_10292)) * 0.5))}; invoke(t9215, NM(138), SITE(6031), t9216, uint32_t(2)); }); });
}
}
if (equal(bk_10293, TX(460))) {
{
(void)({ const Value t9217 = c2_10209; ({ const Value t9218[] = {Value((X02_10297 * 0.8)), Value((num(bh_10292) * 0.75))}; invoke(t9217, NM(139), SITE(6032), t9218, uint32_t(2)); }); });
(void)({ const Value t9219 = c2_10209; ({ const Value t9220[] = {Value((X02_10297 + (num(bl_10295) * 1.1))), Value((num(bh_10292) * 0.8)), Value((X02_10297 + (num(bl_10295) * 0.85))), Value(((-num(bh_10292)) * 0.95))}; invoke(t9219, NM(322), SITE(6033), t9220, uint32_t(4)); }); });
(void)({ const Value t9221 = c2_10209; ({ const Value t9222[] = {Value((X02_10297 + (num(bl_10295) * 0.5))), Value(((-num(bh_10292)) * 0.3))}; invoke(t9221, NM(138), SITE(6034), t9222, uint32_t(2)); }); });
(void)({ const Value t9223 = c2_10209; ({ const Value t9224[] = {Value((X02_10297 * 0.8)), Value(((-num(bh_10292)) * 0.6))}; invoke(t9223, NM(138), SITE(6035), t9224, uint32_t(2)); }); });
}
}
if (equal(bk_10293, TX(531))) {
{
(void)({ const Value t9225 = c2_10209; ({ const Value t9226[] = {Value(X02_10297), Value((num(bh_10292) * 0.6))}; invoke(t9225, NM(139), SITE(6036), t9226, uint32_t(2)); }); });
(void)({ const Value t9227 = c2_10209; ({ const Value t9228[] = {add(Value(X02_10297), bl_10295), Value(((-num(bh_10292)) * 0.3))}; invoke(t9227, NM(138), SITE(6037), t9228, uint32_t(2)); }); });
(void)({ const Value t9229 = c2_10209; ({ const Value t9230[] = {Value(X02_10297), Value(((-num(bh_10292)) * 0.6))}; invoke(t9229, NM(138), SITE(6038), t9230, uint32_t(2)); }); });
}
}
if (equal(bk_10293, TX(532))) {
{
(void)({ const Value t9231 = c2_10209; ({ const Value t9232[] = {Value((X02_10297 * 0.9)), Value((num(bh_10292) * 0.7))}; invoke(t9231, NM(139), SITE(6039), t9232, uint32_t(2)); }); });
(void)({ const Value t9233 = c2_10209; ({ const Value t9234[] = {Value((X02_10297 + (num(bl_10295) * 0.7))), Value((num(bh_10292) * 0.8)), add(Value(X02_10297), bl_10295), Value(((-num(bl_10295)) * 0.42))}; invoke(t9233, NM(322), SITE(6040), t9234, uint32_t(4)); }); });
(void)({ const Value t9235 = c2_10209; ({ const Value t9236[] = {Value((X02_10297 + (num(bl_10295) * 0.5))), Value(((-num(bh_10292)) * 0.4)), Value((X02_10297 * 0.9)), Value(((-num(bh_10292)) * 0.7))}; invoke(t9235, NM(322), SITE(6041), t9236, uint32_t(4)); }); });
}
}
if (equal(bk_10293, TX(144))) {
{
(void)({ const Value t9237 = c2_10209; ({ const Value t9238[] = {Value((X02_10297 * 0.85)), Value((num(bh_10292) * 0.75))}; invoke(t9237, NM(139), SITE(6042), t9238, uint32_t(2)); }); });
(void)({ const Value t9239 = c2_10209; ({ const Value t9240[] = {Value((X02_10297 + (num(bl_10295) * 0.4))), Value(((-num(bh_10292)) * 0.05)), add(Value(X02_10297), bl_10295), Value((num(bh_10292) * 0.02))}; invoke(t9239, NM(322), SITE(6043), t9240, uint32_t(4)); }); });
(void)({ const Value t9241 = c2_10209; ({ const Value t9242[] = {Value((X02_10297 + (num(bl_10295) * 1.12))), Value(((-num(bh_10292)) * 0.4)), Value((X02_10297 + (num(bl_10295) * 0.9))), Value(((-num(bh_10292)) * 0.5))}; invoke(t9241, NM(322), SITE(6044), t9242, uint32_t(4)); }); });
(void)({ const Value t9243 = c2_10209; ({ const Value t9244[] = {Value((X02_10297 * 0.85)), Value(((-num(bh_10292)) * 0.65))}; invoke(t9243, NM(138), SITE(6045), t9244, uint32_t(2)); }); });
}
}
if (equal(bk_10293, TX(533))) {
{
double d_10376 = (((-0.62) * (1.0 - num(fly3_10228))) - 0.18);
(void)({ const Value t9245 = c2_10209; ({ const Value t9246[] = {Value((d_10376 * (truthy(eat_10254) ? 0.3 : 1.0)))}; invoke(t9245, NM(526), SITE(6046), t9246, uint32_t(1)); }); });
(void)({ const Value t9247 = c2_10209; ({ const Value t9248[] = {Value((X02_10297 * 0.6)), Value((num(bh_10292) * 0.5))}; invoke(t9247, NM(139), SITE(6047), t9248, uint32_t(2)); }); });
(void)({ const Value t9249 = c2_10209; ({ const Value t9250[] = {add(Value(X02_10297), bl_10295), Value((num(bh_10292) * 0.1))}; invoke(t9249, NM(138), SITE(6048), t9250, uint32_t(2)); }); });
(void)({ const Value t9251 = c2_10209; ({ const Value t9252[] = {Value((X02_10297 + (num(bl_10295) * 1.02))), Value(((-num(bh_10292)) * 0.3))}; invoke(t9251, NM(138), SITE(6049), t9252, uint32_t(2)); }); });
(void)({ const Value t9253 = c2_10209; ({ const Value t9254[] = {Value((X02_10297 + (num(bl_10295) * 0.35))), Value(((-num(bh_10292)) * 1.5)), Value((X02_10297 * 0.4)), Value(((-num(bh_10292)) * 0.9))}; invoke(t9253, NM(322), SITE(6050), t9254, uint32_t(4)); }); });
}
}
(void)({ const Value t9255 = c2_10209; invoke(t9255, NM(137), SITE(6051), nullptr, uint32_t(0)); });
(void)f634(1.7, fine_10222, al_10265, c2_10209, line8_10226, lw_10225);
(void)({ const Value t9256 = BC_10296; set(c2_10209, NM(49), t9256, SITE(6052)); t9256; });
(void)({ const Value t9257 = c2_10209; invoke(t9257, NM(134), SITE(6053), nullptr, uint32_t(0)); });
if ((near11_10223 && !equal(bk_10293, TX(529)))) {
{
(void)({ const Value t9258 = c2_10209; invoke(t9258, NM(132), SITE(6054), nullptr, uint32_t(0)); });
(void)({ const Value t9259 = c2_10209; ({ const Value t9260[] = {Value(X02_10297), Value(((-num(bh_10292)) * 0.05))}; invoke(t9259, NM(139), SITE(6055), t9260, uint32_t(2)); }); });
if (equal(bk_10293, TX(532))) {
(void)({ const Value t9261 = c2_10209; ({ const Value t9262[] = {Value((X02_10297 + (num(bl_10295) * 0.6))), Value((num(bh_10292) * 0.15)), Value((X02_10297 + (num(bl_10295) * 0.95))), Value(((-num(bl_10295)) * 0.36))}; invoke(t9261, NM(322), SITE(6056), t9262, uint32_t(4)); }); });
} else {
(void)({ const Value t9263 = c2_10209; ({ const Value t9264[] = {Value((X02_10297 + (num(bl_10295) * 0.9))), Value(((-num(bh_10292)) * 0.2))}; invoke(t9263, NM(138), SITE(6057), t9264, uint32_t(2)); }); });
}
(void)({ const Value t9265 = TX(534); set(c2_10209, NM(131), t9265, SITE(6058)); t9265; });
(void)({ const double t9266 = (lw_10225 * 0.9); set(c2_10209, NM(135), Value(t9266), SITE(6059)); t9266; });
(void)({ const Value t9267 = c2_10209; invoke(t9267, NM(136), SITE(6060), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_10293, TX(530)) && near11_10223)) {
{
(void)({ const Value t9268 = c2_10209; invoke(t9268, NM(132), SITE(6061), nullptr, uint32_t(0)); });
(void)({ const Value t9269 = c2_10209; ({ const Value t9270[] = {Value((X02_10297 + (num(bl_10295) * 0.74))), Value(((-num(bh_10292)) * 0.4)), Value((num(bh_10292) * 0.22)), Value(0.0), Value(G.TAU15_687)}; invoke(t9269, NM(146), SITE(6062), t9270, uint32_t(5)); }); });
(void)({ const Value t9271 = f631(TX(535), o_10214); set(c2_10209, NM(49), t9271, SITE(6063)); t9271; });
(void)({ const Value t9272 = c2_10209; invoke(t9272, NM(134), SITE(6064), nullptr, uint32_t(0)); });
}
}
if (equal(bk_10293, TX(533))) {
(void)({ const Value t9273 = c2_10209; ({ const Value t9274[] = {Value(({ double t9275 = (-(((-0.62) * (1.0 - num(fly3_10228))) - 0.18)); (t9275 * (truthy(eat_10254) ? 0.3 : 1.0)); }))}; invoke(t9273, NM(526), SITE(6065), t9274, uint32_t(1)); }); });
}
(void)({ const Value t9276 = c2_10209; invoke(t9276, NM(132), SITE(6066), nullptr, uint32_t(0)); });
(void)({ const Value t9277 = c2_10209; ({ const Value t9278[] = {Value(((-hr_10286) * 0.05)), Value(0.0), Value((hr_10286 * 1.06)), Value((hr_10286 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9277, NM(133), SITE(6067), t9278, uint32_t(7)); }); });
(void)({ const Value t9279 = headc_10238; set(c2_10209, NM(49), t9279, SITE(6068)); t9279; });
(void)({ const Value t9280 = c2_10209; invoke(t9280, NM(134), SITE(6069), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9281 = get(q2_10215, NM(613), SITE(6070)); !truthy(t9281) ? t9281 : Value(near11_10223); }))) {
{
(void)({ const Value t9282 = c2_10209; invoke(t9282, NM(132), SITE(6071), nullptr, uint32_t(0)); });
(void)({ const Value t9283 = c2_10209; ({ const Value t9284[] = {Value((hr_10286 * 0.35)), Value(((-hr_10286) * 0.05)), Value((hr_10286 * 0.5)), Value((hr_10286 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9283, NM(133), SITE(6072), t9284, uint32_t(7)); }); });
(void)({ const Value t9285 = f631(TX(536), o_10214); set(c2_10209, NM(49), t9285, SITE(6073)); t9285; });
(void)({ const Value t9286 = c2_10209; invoke(t9286, NM(134), SITE(6074), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_10215, NM(565), SITE(6075)))) {
{
(void)({ const Value t9287 = c2_10209; invoke(t9287, NM(132), SITE(6076), nullptr, uint32_t(0)); });
(void)({ const Value t9288 = c2_10209; ({ const Value t9289[] = {Value((hr_10286 * 0.25)), Value((hr_10286 * 0.5)), Value((hr_10286 * 0.75)), Value((hr_10286 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU15_687)}; invoke(t9288, NM(133), SITE(6077), t9289, uint32_t(7)); }); });
(void)({ const Value t9290 = f631(get(q2_10215, NM(565), SITE(6078)), o_10214); set(c2_10209, NM(49), t9290, SITE(6079)); t9290; });
(void)({ const Value t9291 = c2_10209; invoke(t9291, NM(134), SITE(6080), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9293 = ({ const Value t9292 = get(q2_10215, NM(779), SITE(6081)); !truthy(t9292) ? t9292 : Value(!truthy(chick_10217)); }); !truthy(t9293) ? t9293 : Value(fine_10222); }))) {
{
bool rooster2_10377 = less(sexy_10230, Value(0.25), 0); double z_10378 = (rooster2_10377 ? 1.5 : 0.85);
(void)({ const Value t9294 = f631(TX(537), o_10214); set(c2_10209, NM(49), t9294, SITE(6082)); t9294; });
(void)({ const Value t9295 = c2_10209; invoke(t9295, NM(132), SITE(6083), nullptr, uint32_t(0)); });
for (Walk t9296(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t9296.next();) { const Value t9297 = listOf(t9296.now()); Value X_10379 = element(t9297, 0.0); Value Y_10380 = element(t9297, 1.0); Value r_10381 = element(t9297, 2.0);
{
(void)({ const Value t9298 = c2_10209; ({ const Value t9299[] = {Value(({ double t9300 = (num(X_10379) * hr_10286); (t9300 + ((num(r_10381) * hr_10286) * z_10378)); })), Value(((num(Y_10380) * hr_10286) * (0.9 + (z_10378 * 0.1))))}; invoke(t9298, NM(139), SITE(6084), t9299, uint32_t(2)); }); });
(void)({ const Value t9301 = c2_10209; ({ const Value t9302[] = {Value((num(X_10379) * hr_10286)), Value(((num(Y_10380) * hr_10286) * (0.9 + (z_10378 * 0.1)))), Value(((num(r_10381) * hr_10286) * z_10378)), Value(0.0), Value(G.TAU15_687)}; invoke(t9301, NM(146), SITE(6085), t9302, uint32_t(5)); }); });
}
}
(void)({ const Value t9303 = c2_10209; ({ const Value t9304[] = {Value((hr_10286 * 0.85)), Value(((-hr_10286) * 0.85)), Value(((hr_10286 * 0.28) * z_10378)), Value(((hr_10286 * 0.45) * z_10378)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9303, NM(133), SITE(6086), t9304, uint32_t(7)); }); });
(void)({ const Value t9305 = c2_10209; invoke(t9305, NM(134), SITE(6087), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9306 = get(q2_10215, NM(793), SITE(6088)); !truthy(t9306) ? t9306 : Value(fine_10222); }))) {
{
(void)({ const Value t9307 = f631(TX(538), o_10214); set(c2_10209, NM(49), t9307, SITE(6089)); t9307; });
(void)({ const Value t9308 = c2_10209; invoke(t9308, NM(132), SITE(6090), nullptr, uint32_t(0)); });
(void)({ const Value t9309 = c2_10209; ({ const Value t9310[] = {Value((hr_10286 * 0.5)), Value(((-hr_10286) * 1.1)), Value((hr_10286 * 0.3)), Value((hr_10286 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU15_687)}; invoke(t9309, NM(133), SITE(6091), t9310, uint32_t(7)); }); });
(void)({ const Value t9311 = c2_10209; invoke(t9311, NM(134), SITE(6092), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9312 = get(q2_10215, NM(531), SITE(6093)); !truthy(t9312) ? t9312 : Value(fine_10222); }))) {
{
(void)({ const Value t9313 = c2_10209; invoke(t9313, NM(132), SITE(6094), nullptr, uint32_t(0)); });
(void)({ const Value t9314 = c2_10209; ({ const Value t9315[] = {Value((hr_10286 * 0.3)), Value((hr_10286 * 0.85))}; invoke(t9314, NM(139), SITE(6095), t9315, uint32_t(2)); }); });
(void)({ const Value t9316 = c2_10209; ({ const Value t9317[] = {Value((-hr_10286)), Value((hr_10286 * 1.3)), Value(((-hr_10286) * 2.4)), Value((hr_10286 * (truthy(get(q2_10215, NM(792), SITE(6096))) ? 1.3 : 0.35)))}; invoke(t9316, NM(322), SITE(6097), t9317, uint32_t(4)); }); });
(void)({ const Value t9318 = c2_10209; ({ const Value t9319[] = {Value(((-hr_10286) * 1.2)), Value((hr_10286 * 0.5)), Value(((-hr_10286) * 0.6)), Value((hr_10286 * 0.3))}; invoke(t9318, NM(322), SITE(6098), t9319, uint32_t(4)); }); });
(void)({ const Value t9320 = c2_10209; invoke(t9320, NM(137), SITE(6099), nullptr, uint32_t(0)); });
(void)({ const Value t9321 = (truthy(get(q2_10215, NM(792), SITE(6100))) ? back4_10236 : tipc_10237); set(c2_10209, NM(49), t9321, SITE(6101)); t9321; });
(void)({ const Value t9322 = c2_10209; invoke(t9322, NM(134), SITE(6102), nullptr, uint32_t(0)); });
}
}
if (fine_10222) {
{
double X_10382 = (hr_10286 * 0.32); double Y_10383 = (hr_10286 * 0.18); Value r_10384 = ({ const Value t9323[] = {Value((hr_10286 * (truthy(chick_10217) ? 0.22 : 0.17))), Value((0.55 / m3_10216))}; call(G.max3_691, undefined, t9323, uint32_t(2)); });
if (((Jmod(({ double t9324 = (num(T4_10221) * 0.31); (t9324 + (num(id_10220) * 0.211)); }), 1.0) < 0.025) && near11_10223)) {
{
(void)({ const Value t9325 = c2_10209; invoke(t9325, NM(132), SITE(6103), nullptr, uint32_t(0)); });
(void)({ const Value t9326 = c2_10209; ({ const Value t9327[] = {Value((X_10382 - num(r_10384))), Value(Y_10383)}; invoke(t9326, NM(139), SITE(6104), t9327, uint32_t(2)); }); });
(void)({ const Value t9328 = c2_10209; ({ const Value t9329[] = {add(Value(X_10382), r_10384), Value(Y_10383)}; invoke(t9328, NM(138), SITE(6105), t9329, uint32_t(2)); }); });
(void)({ const Value t9330 = out7_10240; set(c2_10209, NM(131), t9330, SITE(6106)); t9330; });
(void)({ const double t9331 = (num(r_10384) * 0.6); set(c2_10209, NM(135), Value(t9331), SITE(6107)); t9331; });
(void)({ const Value t9332 = c2_10209; invoke(t9332, NM(136), SITE(6108), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_10224) {
{
(void)({ const Value t9333 = c2_10209; invoke(t9333, NM(132), SITE(6109), nullptr, uint32_t(0)); });
(void)({ const Value t9334 = c2_10209; ({ const Value t9335[] = {Value(X_10382), Value(Y_10383), Value((num(r_10384) * 1.45)), Value(0.0), Value(G.TAU15_687)}; invoke(t9334, NM(146), SITE(6110), t9335, uint32_t(5)); }); });
(void)({ const Value t9337 = (truthy(({ const Value t9336 = get(q2_10215, NM(794), SITE(6111)); truthy(t9336) ? t9336 : get(q2_10215, NM(790), SITE(6112)); })) ? f631(TX(539), o_10214) : TX(540)); set(c2_10209, NM(49), t9337, SITE(6113)); t9337; });
(void)({ const Value t9338 = c2_10209; invoke(t9338, NM(134), SITE(6114), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9339 = c2_10209; invoke(t9339, NM(132), SITE(6115), nullptr, uint32_t(0)); });
(void)({ const Value t9340 = c2_10209; ({ const Value t9341[] = {Value(X_10382), Value(Y_10383), r_10384, Value(0.0), Value(G.TAU15_687)}; invoke(t9340, NM(146), SITE(6116), t9341, uint32_t(5)); }); });
(void)({ const Value t9342 = TX(541); set(c2_10209, NM(49), t9342, SITE(6117)); t9342; });
(void)({ const Value t9343 = c2_10209; invoke(t9343, NM(134), SITE(6118), nullptr, uint32_t(0)); });
if (close3_10224) {
{
(void)({ const Value t9344 = c2_10209; invoke(t9344, NM(132), SITE(6119), nullptr, uint32_t(0)); });
(void)({ const Value t9345 = c2_10209; ({ const Value t9346[] = {Value((X_10382 + (num(r_10384) * 0.35))), Value((Y_10383 + (num(r_10384) * 0.35))), Value((num(r_10384) * 0.32)), Value(0.0), Value(G.TAU15_687)}; invoke(t9345, NM(146), SITE(6120), t9346, uint32_t(5)); }); });
(void)({ const Value t9347 = TX(542); set(c2_10209, NM(49), t9347, SITE(6121)); t9347; });
(void)({ const Value t9348 = c2_10209; invoke(t9348, NM(134), SITE(6122), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_10231)) {
{
Value r_10385 = ({ const Value t9349[] = {Value((hr_10286 * 1.6)), Value((num(add(Value(X02_10297), bl_10295)) * 0.8))}; call(G.max3_691, undefined, t9349, uint32_t(2)); });
(void)({ const Value t9350 = c2_10209; invoke(t9350, NM(132), SITE(6123), nullptr, uint32_t(0)); });
(void)({ const Value t9351 = c2_10209; ({ const Value t9352[] = {Value((num(bl_10295) * 0.3)), Value(0.0), r_10385, Value(0.0), Value(G.TAU15_687)}; invoke(t9351, NM(146), SITE(6124), t9352, uint32_t(5)); }); });
(void)({ const Value t9353 = TX(502); set(c2_10209, NM(49), t9353, SITE(6125)); t9353; });
(void)({ const Value t9354 = c2_10209; invoke(t9354, NM(134), SITE(6126), nullptr, uint32_t(0)); });
(void)({ const Value t9355 = TX(310); set(c2_10209, NM(131), t9355, SITE(6127)); t9355; });
(void)({ const Value t9357 = ({ const Value t9356[] = {Value(0.01), Value((0.8 / m3_10216))}; call(G.max3_691, undefined, t9356, uint32_t(2)); }); set(c2_10209, NM(135), t9357, SITE(6128)); t9357; });
(void)({ const Value t9358 = c2_10209; invoke(t9358, NM(136), SITE(6129), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9359 = c2_10209; invoke(t9359, NM(61), SITE(6130), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9360 = suit2_10231; !truthy(t9360) ? t9360 : Value(!truthy(w_10227)); }))) {
{
Value p_10386 = ({ double t9361 = ((-num(a2_10243)) * 0.4); f632(Value(t9361), Value((num(b_10244) * 0.9)), bx2_10241, ct_10250, st4_10251, by2_10248); }); Value r_10387 = ({ double t9362 = (num(a2_10243) * 0.15); f632(Value(t9362), Value((num(b_10244) * 1.0)), bx2_10241, ct_10250, st4_10251, by2_10248); });
(void)({ const Value t9363 = c2_10209; invoke(t9363, NM(132), SITE(6131), nullptr, uint32_t(0)); });
(void)({ const Value t9364 = c2_10209; ({ Arr* t9365 = array(1); spread(t9365, p_10386); const Value t9365r = invoke(t9364, NM(139), SITE(6132), t9365->a, uint32_t(t9365->n)); keep(t9365); t9365r; }); });
(void)({ const Value t9366 = c2_10209; ({ Arr* t9367 = array(1); spread(t9367, r_10387); const Value t9367r = invoke(t9366, NM(138), SITE(6133), t9367->a, uint32_t(t9367->n)); keep(t9367); t9367r; }); });
(void)({ const Value t9368 = get(suit2_10231, NM(119), SITE(6134)); set(c2_10209, NM(131), t9368, SITE(6135)); t9368; });
(void)({ const double t9369 = ((0.05 * num(H5_10218)) + 0.01); set(c2_10209, NM(135), Value(t9369), SITE(6136)); t9369; });
(void)({ const Value t9370 = c2_10209; invoke(t9370, NM(136), SITE(6137), nullptr, uint32_t(0)); });
}
}
if (less(w_10227, Value(0.02), 1)) {
(void)f636(false, L2_10274, rise_10277, S110_10280, a2_10243, flare_10247, ph1_10278, ph2_10279, w_10227, b_10244, F6_10282, q2_10215, S210_10281, c2_10209, near11_10223, back4_10236, fine_10222, tipc_10237, lw_10225, al_10265, line8_10226, o_10214);
}
(void)({ const Value t9371 = c2_10209; invoke(t9371, NM(61), SITE(6138), nullptr, uint32_t(0)); });
return undefined;
}
// draw 24606
Value w646(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_10388 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_10393 = num(c.fn->held_()[1]);  Value col_10408 = c[0]; Value w_10409 = c[1]; 
(void)({ const Value t9738 = col_10408; set(c2_10388->v, NM(131), t9738, SITE(6290)); t9738; });
(void)({ Value t9741 = c2_10388->v; ({ const Value t9740 = ({ const Value t9739[] = {w_10409, Value((0.6 / m3_10393))}; call(G.max4_742, undefined, t9739, uint32_t(2)); }); set(t9741, NM(135), t9740, SITE(6291)); t9740; }); });
(void)({ const Value t9742 = c2_10388->v; invoke(t9742, NM(136), SITE(6292), nullptr, uint32_t(0)); });
return undefined;
}
// person 25626
Value f676(Value c2_10717, Value x_10718, Value y_10719, Value m3_10720, Value o_10721) { Globals& G = *now_; if (missing(o_10721)) o_10721 = Value(object()); 
Value n3_10722 = ({ const Value t10890 = get(o_10721, NM(815), SITE(6989)); !t10890.none() ? t10890 : ({ const Value t10889[] = {o_10721}; call(G.own2_785, undefined, t10889, uint32_t(1)); }); }); bool going2_10723 = ({ Value t10891 = get(o_10721, NM(79), SITE(6990)); !equal(t10891, ({ 0.0; undefined; })); }); Value has8_10724 = (({ Value t10894 = get(o_10721, NM(10), SITE(6993)); isIn(t10894, G.HAS_784); }) ? ({ Value t10892 = G.HAS_784; element(t10892, get(o_10721, NM(10), SITE(6991))); }) : ({ const Value t10893 = get(o_10721, NM(10), SITE(6992)); truthy(t10893) ? t10893 : ({ 0.0; undefined; }); })); Value q2_10725 = ({ Obj* t10895 = object(4); copyInto(t10895, o_10721); t10895->put(NM(10), has8_10724); t10895->put(NM(119), ((equal(get(o_10721, NM(10), SITE(6995)), TX(60)) || equal(get(o_10721, NM(10), SITE(6996)), TX(602))) ? ({ const Value t10896 = get(o_10721, NM(119), SITE(6994)); truthy(t10896) ? t10896 : TX(601); }) : ({ 0.0; undefined; }))); t10895->put(NM(94), ({ Value t10898 = ({ const Value t10897 = get(o_10721, NM(94), SITE(6997)); truthy(t10897) ? t10897 : Value(0.0); }); add(t10898, Value((num(n3_10722) * 0.37))); })); Value{t10895}; });
if ((equal(get(o_10721, NM(84), SITE(6998)), TX(49)) || going2_10723)) {
(void)({ const Value t10899 = TX(48); set(q2_10725, NM(84), t10899, SITE(6999)); t10899; });
} else {
if ((!truthy(get(o_10721, NM(84), SITE(7000))) || equal(get(o_10721, NM(84), SITE(7001)), TX(48)))) {
(void)({ const Value t10902 = (equal(get(o_10721, NM(10), SITE(7007)), TX(607)) ? TX(603) : (equal(get(o_10721, NM(10), SITE(7006)), TX(606)) ? TX(604) : (equal(get(o_10721, NM(10), SITE(7005)), TX(302)) ? TX(605) : (truthy(({ const Value t10901 = get(o_10721, NM(10), SITE(7003)); truthy(t10901) ? t10901 : get(o_10721, NM(120), SITE(7004)); })) ? TX(48) : ({ Value t10900 = G.IDLE_783; element(t10900, Jmod(num(n3_10722), num(lengthOf(G.IDLE_783, SITE(7002))))); }))))); set(q2_10725, NM(84), t10902, SITE(7008)); t10902; });
} else {
if ((equal(get(o_10721, NM(84), SITE(7009)), TX(608)) && equal(get(o_10721, NM(10), SITE(7010)), TX(609)))) {
(void)({ const Value t10903 = TX(610); set(q2_10725, NM(84), t10903, SITE(7011)); t10903; });
}
}
}
if (truthy(get(o_10721, NM(816), SITE(7012)))) {
(void)({ const Value t10905 = ({ const Value t10904 = listed({Value(0.08), Value(0.37)}); set(q2_10725, NM(612), t10904, SITE(7013)); t10904; }); set(q2_10725, NM(611), t10905, SITE(7014)); t10905; });
} else {
if (truthy(get(o_10721, NM(120), SITE(7015)))) {
(void)({ const Value t10906 = listed({Value(0.2), Value((-0.15))}); set(q2_10725, NM(611), t10906, SITE(7016)); t10906; });
} else {
if (truthy(get(o_10721, NM(174), SITE(7017)))) {
(void)({ const Value t10907 = listed({Value(0.48), Value((-0.12))}); set(q2_10725, NM(611), t10907, SITE(7018)); t10907; });
} else {
if (equal(get(o_10721, NM(10), SITE(7019)), TX(611))) {
(void)({ const Value t10908 = listed({Value(0.28), Value(0.2)}); set(q2_10725, NM(611), t10908, SITE(7020)); t10908; });
} else {
if ((equal(get(o_10721, NM(10), SITE(7021)), TX(302)) && going2_10723)) {
(void)({ const Value t10909 = listed({Value(0.3), Value(0.14)}); set(q2_10725, NM(611), t10909, SITE(7022)); t10909; });
}
}
}
}
}
(void)f465(c2_10717, x_10718, y_10719, m3_10720, q2_10725);
return undefined;
}
Value w676(const Call& c) { (void)c;  return Value(f676(c[0], c[1], c[2], c[3], c[4])); }
// function 27583
Value w794(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_11370 = c.fn->held_()[0];  Value B8_11420 = c[0]; 
(void)({ const Value t12498 = B8_11420; ({ const Value t12499[] = {Value((G.SCOPE_902 - 0.06)), Value(0.0), Value(0.12), Value(1.15), ({ const Value t12500[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; call(P14_11370, undefined, t12500, uint32_t(1)); })}; invoke(t12498, NM(227), SITE(8045), t12499, uint32_t(5)); }); });
(void)({ const Value t12501 = B8_11420; ({ const Value t12502[] = {listed({listed({Value((G.SCOPE_902 - 0.34)), Value(1.16)}), listed({Value((G.SCOPE_902 - 0.34)), Value(1.4)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.46)}), listed({Value((G.SCOPE_902 + 0.3)), Value(1.12)})}), ({ const Value t12503[] = {listed({Value(96.0), Value(122.0), Value(132.0)})}; call(P14_11370, undefined, t12503, uint32_t(1)); })}; invoke(t12501, NM(242), SITE(8046), t12502, uint32_t(2)); }); });
return undefined;
}
// function 28424
static Sleeper g901(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11738 = c[0]; 
Value a2_11739 = ({ const Value t13968 = S37_11738; ({ const Value t13969[] = {({ const Value t13970 = S37_11738; ({ const Value t13971[] = {TX(653), TX(699), TX(670), TX(16)}; invoke(t13970, NM(887), SITE(8886), t13971, uint32_t(4)); }); })}; invoke(t13968, NM(888), SITE(8887), t13969, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13972 = a2_11739; ({ const Value t13973[] = {get(S37_11738, NM(0), SITE(8888)), get(S37_11738, NM(74), SITE(8889))}; invoke(t13972, NM(886), SITE(8890), t13973, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13974 = a2_11739; ({ const Value t13975[] = {TX(778), Value(4.0), made(SHAPE(92), {(truthy(({ const Value t13976 = S37_11738; ({ const Value t13977[] = {Value(0.4)}; invoke(t13976, NM(571), SITE(8891), t13977, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; }))})}; invoke(t13974, NM(890), SITE(8892), t13975, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13978 = a2_11739; ({ const Value t13979[] = {TX(663), Value(2.0)}; invoke(t13978, NM(890), SITE(8893), t13979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13980 = a2_11739; ({ const Value t13981[] = {TX(655), Value(3.0), made(SHAPE(92), {TX(795)})}; invoke(t13980, NM(890), SITE(8894), t13981, uint32_t(3)); }); })});
(void)({ const double t13982 = 0.0; set(a2_11739, NM(115), Value(t13982), SITE(8895)); t13982; });
(void)({ const Value t13983 = S37_11738; ({ const Value t13984[] = {TX(964), Value((-12.0)), a2_11739, Value(0.5)}; invoke(t13983, NM(870), SITE(8896), t13984, uint32_t(4)); }); });
(void)({ const Value t13985 = S37_11738; ({ const Value t13986[] = {TX(44), get(S37_11738, NM(0), SITE(8897)), Value((num(get(S37_11738, NM(74), SITE(8898))) - 0.02)), made(SHAPE(186), {get(a2_11739, NM(85), SITE(8899)), Value(0.5)})}; invoke(t13985, NM(895), SITE(8900), t13986, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13987 = a2_11739; ({ const Value t13988[] = {TX(761), Value(1.0), made(SHAPE(92), {TX(795)})}; invoke(t13987, NM(890), SITE(8901), t13988, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13989 = a2_11739; ({ const Value t13990[] = {TX(689), Value(1.2)}; invoke(t13989, NM(890), SITE(8902), t13990, uint32_t(2)); }); })});
(void)({ const Value t13991 = S37_11738; ({ const Value t13992[] = {TX(976), get(S37_11738, NM(0), SITE(8903)), get(S37_11738, NM(74), SITE(8904)), Value(90.0), made(SHAPE(184), {Value(0.6)})}; invoke(t13991, NM(901), SITE(8905), t13992, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t13993 = a2_11739; ({ const Value t13994[] = {TX(712), Value(2.0)}; invoke(t13993, NM(890), SITE(8906), t13994, uint32_t(2)); }); })});
(void)({ const Value t13995 = S37_11738; ({ const Value t13996[] = {TX(713), Value((-18.0)), a2_11739}; invoke(t13995, NM(870), SITE(8907), t13996, uint32_t(3)); }); });
if (truthy(({ const Value t13997 = S37_11738; ({ const Value t13998[] = {Value(0.35)}; invoke(t13997, NM(571), SITE(8908), t13998, uint32_t(1)); }); }))) {
{
Value b_11740 = ({ const Value t13999 = S37_11738; ({ const Value t14000[] = {TX(665), TX(32)}; invoke(t13999, NM(888), SITE(8909), t14000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14001 = b_11740; ({ const Value t14002[] = {add(get(S37_11738, NM(0), SITE(8910)), Value(1.2)), get(S37_11738, NM(74), SITE(8911))}; invoke(t14001, NM(886), SITE(8912), t14002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14003 = b_11740; ({ const Value t14004[] = {TX(712), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14003, NM(890), SITE(8913), t14004, uint32_t(3)); }); })});
(void)({ const Value t14005 = S37_11738; ({ const Value t14006[] = {TX(44), add(get(S37_11738, NM(0), SITE(8914)), Value(0.3)), Value((num(get(S37_11738, NM(74), SITE(8915))) - 0.02)), made(SHAPE(171), {Value(1.0)})}; invoke(t14005, NM(895), SITE(8916), t14006, uint32_t(4)); }); });
(void)({ const Value t14007 = S37_11738; ({ const Value t14008[] = {TX(964), Value((-12.0)), b_11740}; invoke(t14007, NM(870), SITE(8917), t14008, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14009 = a2_11739; ({ const Value t14010[] = {TX(916), Value(1.0), made(SHAPE(175), {Value(1.0), TX(795)})}; invoke(t14009, NM(890), SITE(8918), t14010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14011 = b_11740; ({ const Value t14012[] = {TX(907), Value(1.6)}; invoke(t14011, NM(890), SITE(8919), t14012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14013 = S37_11738; ({ const Value t14014[] = {({ const Value t14015 = a2_11739; ({ const Value t14016[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14015, NM(892), SITE(8920), t14016, uint32_t(2)); }); }), ({ const Value t14017 = b_11740; ({ const Value t14018[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t14017, NM(892), SITE(8921), t14018, uint32_t(2)); }); })}; invoke(t14013, NM(232), SITE(8922), t14014, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t14019 = a2_11739; invoke(t14019, NM(892), SITE(8923), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w901(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g901(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 28644
Value w924(const Call& c) { (void)c;   const Value S37_11789 = c.fn->held_()[0];   
return Value(less(get(S37_11789, NM(93), SITE(9201)), Value(200.0), 1));
}
// function 28870
static Sleeper g969(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11879 = c[0]; 
Value l_11880 = ({ const Value t14889[] = {S37_11879, Value(function(w970, "", 1, {}, 2)), Value(4.0), TX(35), Value(0.8)}; call(G.group_920, undefined, t14889, uint32_t(5)); }); Value d_11881 = ({ const Value t14890 = S37_11879; ({ const Value t14891[] = {({ Obj* t14892 = object(2); copyInto(t14892, ({ const Value t14893 = S37_11879; ({ const Value t14894[] = {TX(653)}; invoke(t14893, NM(877), SITE(9549), t14894, uint32_t(1)); }); })); t14892->put(NM(102), TX(694)); Value{t14892}; }), TX(32)}; invoke(t14890, NM(888), SITE(9550), t14891, uint32_t(2)); }); });
(void)({ const Value t14895 = TX(790); set(d_11881, NM(10), t14895, SITE(9551)); t14895; });
(void)(co_await Each{({ const Value t14896 = S37_11879; ({ Arr* t14897 = array(2); t14897->push(({ const Value t14898 = d_11881; ({ const Value t14899[] = {add(get(S37_11879, NM(0), SITE(9552)), Value(2.6)), get(S37_11879, NM(74), SITE(9553))}; invoke(t14898, NM(886), SITE(9554), t14899, uint32_t(2)); }); })); spread(t14897, ({ const Value t14900 = l_11880; ({ const Value t14901[] = {Value(function(w971, "", 2, {S37_11879}, 2))}; invoke(t14900, NM(41), SITE(9555), t14901, uint32_t(1)); }); })); const Value t14897r = invoke(t14896, NM(232), SITE(9556), t14897->a, uint32_t(t14897->n)); keep(t14897); t14897r; }); })});
Value t_11882 = ({ const Value t14902 = S37_11879; ({ const Value t14903[] = {TX(1025), get(d_11881, NM(0), SITE(9557)), add(get(d_11881, NM(74), SITE(9558)), Value(0.05))}; invoke(t14902, NM(895), SITE(9559), t14903, uint32_t(3)); }); });
(void)({ const double t14904 = (-1.0); set(d_11881, NM(85), Value(t14904), SITE(9560)); t14904; });
(void)({ const Value t14906 = ({ const Value t14905 = TX(790); set(d_11881, NM(84), t14905, SITE(9561)); t14905; }); set(d_11881, NM(433), t14906, SITE(9562)); t14906; });
Value o_11883 = ({ const Value t14907 = S37_11879; ({ const Value t14908[] = {TX(844), d_11881, Value((-12.0))}; invoke(t14907, NM(905), SITE(9563), t14908, uint32_t(3)); }); });
{ Box* i_11887 = box(Value(0.0));
for (bool t14909 = false;; t14909 = true) { if (t14909) { i_11887 = box(i_11887->v); (i_11887->v = Value((num(i_11887->v) + 1.0)));
 } if (!less(i_11887->v, Value(4.0), 0)) break;
(void)(co_await Each{({ const Value t14910 = S37_11879; ({ Arr* t14911 = array(1); spread(t14911, ({ const Value t14912 = l_11880; ({ const Value t14913[] = {Value(function(w972, "", 1, {Value(reinterpret_cast<uint64_t>(i_11887), 0)}, 2))}; invoke(t14912, NM(41), SITE(9564), t14913, uint32_t(1)); }); })); const Value t14911r = invoke(t14910, NM(232), SITE(9565), t14911->a, uint32_t(t14911->n)); keep(t14911); t14911r; }); })});
} }
(void)call(o_11883, undefined, nullptr, uint32_t(0));
(void)({ const double t14914 = 0.0; set(d_11881, NM(433), Value(t14914), SITE(9566)); t14914; });
(void)({ const Value t14915 = TX(48); set(d_11881, NM(84), t14915, SITE(9567)); t14915; });
(void)({ const bool t14916 = true; set(t_11882, NM(896), Value(t14916), SITE(9568)); t14916; });
(void)({ const Value t14917 = S37_11879; ({ const Value t14918[] = {TX(772), Value((-16.0)), element(l_11880, 1.0)}; invoke(t14917, NM(870), SITE(9569), t14918, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14919 = S37_11879; ({ Arr* t14920 = array(1); spread(t14920, ({ const Value t14921 = l_11880; ({ const Value t14922[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t14921, NM(41), SITE(9570), t14922, uint32_t(1)); }); })); const Value t14920r = invoke(t14919, NM(232), SITE(9571), t14920->a, uint32_t(t14920->n)); keep(t14920); t14920r; }); })});
(void)(co_await Each{({ const Value t14923 = S37_11879; ({ Arr* t14924 = array(2); t14924->push(({ const Value t14925 = d_11881; ({ const Value t14926[] = {Value(1.0)}; invoke(t14925, NM(892), SITE(9572), t14926, uint32_t(1)); }); })); spread(t14924, ({ const Value t14927 = l_11880; ({ const Value t14928[] = {Value(function(w974, "", 1, {}, 2))}; invoke(t14927, NM(41), SITE(9573), t14928, uint32_t(1)); }); })); const Value t14924r = invoke(t14923, NM(232), SITE(9574), t14924->a, uint32_t(t14924->n)); keep(t14924); t14924r; }); })});
co_return undefined;
}
Value w969(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g969(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30374
Value w1160(const Call& c) { (void)c;   const Value b_12295 = c.fn->held_()[0]; const Value S37_12289 = c.fn->held_()[1];  Value q2_12299 = c[0]; Value i_12300 = c[1]; 
return ({ const Value t18196 = q2_12299; ({ const Value t18197[] = {({ Value t18198 = add(get(b_12295, NM(0), SITE(11805)), Value(0.7)); add(t18198, Value((num(i_12300) * 0.8))); }), get(S37_12289, NM(74), SITE(11806))}; invoke(t18196, NM(886), SITE(11807), t18197, uint32_t(2)); }); });
}
// function 31345
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12623 = c[0]; 
Value l_12624 = ({ const Value t20130[] = {S37_12623, listed({TX(867), TX(653), TX(702), TX(16)}), ({ const Value t20131 = S37_12623; ({ const Value t20132[] = {Value(2.0), Value(3.0)}; invoke(t20131, NM(887), SITE(13030), t20132, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20130, uint32_t(3)); });
(void)(co_await Each{({ const Value t20133 = S37_12623; ({ Arr* t20134 = array(1); spread(t20134, ({ const Value t20135 = l_12624; ({ const Value t20136[] = {Value(function(w1264, "", 2, {l_12624, S37_12623}, 2))}; invoke(t20135, NM(41), SITE(13031), t20136, uint32_t(1)); }); })); const Value t20134r = invoke(t20133, NM(232), SITE(13032), t20134->a, uint32_t(t20134->n)); keep(t20134); t20134r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// A3 32939
Value f1316(Value id_12810, double r_12811, Value o_12812, Value f3_12813, Value P14_12801, Value MO_12802) { 
return ({ const Value t21318[] = {id_12810, Value(r_12811), ({ Obj* t21319 = object(5); t21319->put(NM(868), MO_12802); t21319->put(NM(291), Value(1.0)); t21319->put(NM(465), Value(1.0)); t21319->put(NM(463), Value(true)); copyInto(t21319, o_12812); Value{t21319}; }), f3_12813}; call(P14_12801, undefined, t21318, uint32_t(4)); });
}
// function 41987
Value w1600(const Call& c) { (void)c;   const Value A3_14560 = c.fn->held_()[0]; const Value B8_14561 = c.fn->held_()[1]; const Value base9_14308 = c.fn->held_()[2]; const Value ctx_14280 = c.fn->held_()[3]; const Value line8_14549 = c.fn->held_()[4]; const Value tone3_14298 = c.fn->held_()[5]; const double u_14306 = num(c.fn->held_()[6]);   
(void)f1596(A3_14560, B8_14561, ctx_14280);
(void)({ const Value t26172 = base9_14308; set(ctx_14280, NM(151), t26172, SITE(17356)); t26172; });
(void)({ const Value t26173 = f1597(listed({TX(1528), TX(1529), TX(1530), TX(1531)}), A3_14560, ctx_14280, tone3_14298); set(ctx_14280, NM(49), t26173, SITE(17357)); t26173; });
(void)({ const Value t26174 = ctx_14280; ({ const Value t26175[] = {TX(194)}; invoke(t26174, NM(134), SITE(17358), t26175, uint32_t(1)); }); });
(void)f1560(Value(0.6), Value(0.8), u_14306, ctx_14280, base9_14308);
(void)({ const Value t26176 = line8_14549; set(ctx_14280, NM(131), t26176, SITE(17359)); t26176; });
(void)({ const Value t26177 = ctx_14280; invoke(t26177, NM(136), SITE(17360), nullptr, uint32_t(0)); });
return undefined;
}
// function 42721
Value w1642(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14710 = c.fn->held_()[0]; const Value S37_14838 = c.fn->held_()[1];  Value X_14847 = c[0]; Value t_14848 = c[1]; Value i_14849 = c[2]; 
double r_14850 = (0.06 + (0.32 * Jpow(num(({ const Value t26929[] = {sd_14710, Value(1042.0), i_14849}; call(G.hash_29, undefined, t26929, uint32_t(3)); })), 3.0)));
(void)({ const Value t26930 = S37_14838; ({ const Value t26931[] = {listed({X_14847, Value((0.3 + ({ double t26933 = (num(t_14848) - 1.0); (t26933 * num(({ const Value t26932[] = {sd_14710, Value(1043.0), i_14849}; call(G.hash_29, undefined, t26932, uint32_t(3)); }))); }))), Value(r_14850), add(i_14849, Value(7000000.0))})}; invoke(t26930, NM(5), SITE(17779), t26931, uint32_t(1)); }); });
return undefined;
}
// kAt 43656
Value f1675(Value X_15120, Value parts3_15097) { 
return get(({ const Value t27359 = ({ const Value t27357 = parts3_15097; ({ const Value t27358[] = {Value(function(w1676, "", 1, {X_15120}, 2))}; invoke(t27357, NM(326), SITE(18116), t27358, uint32_t(1)); }); }); truthy(t27359) ? t27359 : element(parts3_15097, 0.0); }), NM(107), SITE(18117));
}
// H5 50736
Value f1895(double q2_17587, Box* PY_17151, Box* land_17136, Value z_17572, Value z2_17574, double u_17580, Box* yh_17147, Box* H0_17144, Box* f3_17139, Box* dz_17131) { Globals& G = *now_; 
return ({ const Value t32476[] = {Value(f2095(({ const Value t32477 = land_17136->v; ({ const Value t32478[] = {Value(q2_17587), z_17572}; invoke(t32477, NM(6), SITE(21110), t32478, uint32_t(2)); }); }), z_17572, yh_17147, H0_17144, f3_17139, dz_17131)), Value(f2095(({ const Value t32479 = land_17136->v; ({ const Value t32480[] = {Value(q2_17587), z2_17574}; invoke(t32479, NM(6), SITE(21111), t32480, uint32_t(2)); }); }), z2_17574, yh_17147, H0_17144, f3_17139, dz_17131)), Value(u_17580)}; call(G.mix_26, undefined, t32476, uint32_t(3)); });
}
// mouth 50760
Value f1897(Value X_17596, Value za_17597, Value zb_17598, Value Ha_17599, Value Hb_17600, Box* PX_17150, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144) { 

return listed({f1898((-3.4), za_17597, ({ const Value t32484[] = {Value((num(X_17596) - 3.4))}; call(Ha_17599, undefined, t32484, uint32_t(1)); }), PX_17150, X_17596, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144), f1898(3.4, za_17597, ({ const Value t32485[] = {add(X_17596, Value(3.4))}; call(Ha_17599, undefined, t32485, uint32_t(1)); }), PX_17150, X_17596, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144), f1898(3.4, zb_17598, ({ const Value t32486[] = {add(X_17596, Value(3.4))}; call(Hb_17600, undefined, t32486, uint32_t(1)); }), PX_17150, X_17596, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144), f1898((-3.4), zb_17598, ({ const Value t32487[] = {Value((num(X_17596) - 3.4))}; call(Hb_17600, undefined, t32487, uint32_t(1)); }), PX_17150, X_17596, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144)});
}
// to 50858
Value f1908(double u_17680, double v2_17681, Value X_17674, double l_17676, Value x02_17669, Box* SP_17213, double N8_17668, Box* c2_17118, Box* Y_17270, Box* i_17671) { Globals& G = *now_; 
Value x_17682 = add(X_17674, Value((l_17676 * u_17680))); Value j2_17683 = ({ const Value t32666[] = {Value(({ double t32667 = (num(x_17682) - num(x02_17669)); (t32667 / num(SP_17213->v)); })), Value(0.0), Value((N8_17668 - 1.001))}; call(G.clamp_25, undefined, t32666, uint32_t(3)); }); double a2_17684 = std::floor(num(j2_17683));
(void)({ const Value t32668 = c2_17118->v; ({ const Value t32669[] = {x_17682, Value(({ Value t32671 = add(element(Y_17270->v, i_17671->v), Value((l_17676 * v2_17681))); Jmax(num(t32671), num(add(({ const Value t32670[] = {element(Y_17270->v, a2_17684), element(Y_17270->v, (a2_17684 + 1.0)), Value((num(j2_17683) - a2_17684))}; call(G.mix_26, undefined, t32670, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t32668, NM(138), SITE(21195), t32669, uint32_t(2)); }); });
return undefined;
}
// function 52588
Value w2019(const Call& c) { (void)c;     Value q2_18529 = c[0]; 
return Value(less(element(q2_18529, 1.0), Value(1.0), 1));
}
// veh 53160
Value f2067(Value o_18852_p, Value z_18853, Value H5_18854, Value beam2_18855, Box* note2_17216, Box* c2_17118, Box* rests_17122, Box* f3_17139, Box* dz_17131, Box* tone3_17211, Box* L2_17171, Box* airy2_17209, Box* pale2_17206, Box* time_17133, Box* PX_17150, Box* PY_17151, Box* mo_17125, Value world_17120, Box* need3_17179, Box* carX_17145, Box* s2_17141, Box* yh_17147, Box* H0_17144, Box* inTunnel_17228, Box* facing_17158, Box* sunX_17156, Box* w_17123, Box* near11_17254, Box* keep4_17222, Box* big3_17215, Box* turn4_17135, Box* view10_17152, Box* along3_17319, Value box10_17119, Box* right_17149, Box* land_17136, Value st4_17121, Box* v_17128, Box* vel_17127, Box* k_17138, Box* bot_17148, Box* X02_17246, Box* X12_17247, Box* line8_17207, Box* white2_17165, Box* here3_17142, Box* sky2_17153, Box* lamps3_17184, Box* lampK_17181, Box* glare_17186, Box* thick_17188, Box* win3_17191, Box* hour_17187, Box* dew_17214, Box* doy_17160, Box* sunEl_17154, Box* bare6_17162, Box* autumn2_17161, Box* snow2_17163, Box* ra_17166, Box* rb_17167, Box* rt_17168, Box* RG_17132, Box* now3_17193, Box* own8_17126, Box* len_17137, Box* water5_17227, Box* seaNow_17236, Box* FARS2_17241, Box* motor_17242, Box* across2_17280, Box* frost_17201, Box* dry6_17202, Box* ground4_17204, Box* rock2_17205, Box* smear_17212, Box* ride4_17354, Box* veh_17356, Box* folk3_17312, Box* lives_17308, Box* herd_17316, Box* animal_17314, Box* stroll2_17313, Box* looks_17311, Box* dust2_17317, Box* blinkOn_17318, Box* headlamp_17358, Box* clearOf_17261, Box* kit__17218) { Globals& G = *now_; Box* o_18852 = box(o_18852_p); 
if (truthy(note2_17216->v)) {
return ({ ({ const Value t36120 = note2_17216->v; ({ const Value t36121[] = {listed({TX(1705), get(o_18852->v, NM(81), SITE(23196)), z_18853, o_18852->v, get(c2_17118->v, NM(151), SITE(23197))})}; invoke(t36120, NM(5), SITE(23198), t36121, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t36122 = rests_17122->v; !truthy(t36122) ? t36122 : Value(!truthy(get(o_18852->v, NM(141), SITE(23199)))); }))) {
(void)(o_18852->v = ({ Obj* t36123 = object(2); copyInto(t36123, o_18852->v); t36123->put(NM(85), rests_17122->v); Value{t36123}; }));
}
(void)({ const Value t36124[] = {Value(function(w2068, "", 0, {Value(reinterpret_cast<uint64_t>(o_18852), 0), z_18853, H5_18854, beam2_18855, Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(mo_17125), 0), world_17120, Value(reinterpret_cast<uint64_t>(need3_17179), 0), Value(reinterpret_cast<uint64_t>(carX_17145), 0), Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(facing_17158), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(w_17123), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))}; call(G.plain_308, undefined, t36124, uint32_t(1)); });
return undefined;
}
Value w2067(const Call& c) { (void)c; Box* note2_17216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* mo_17125 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_17120 = c.fn->held_()[13]; Box* need3_17179 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* facing_17158 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* w_17123 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17119 = c.fn->held_()[29]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17121 = c.fn->held_()[32]; Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[84].b); return Value(f2067(c[0], c[1], c[2], c[3], note2_17216, c2_17118, rests_17122, f3_17139, dz_17131, tone3_17211, L2_17171, airy2_17209, pale2_17206, time_17133, PX_17150, PY_17151, mo_17125, world_17120, need3_17179, carX_17145, s2_17141, yh_17147, H0_17144, inTunnel_17228, facing_17158, sunX_17156, w_17123, near11_17254, keep4_17222, big3_17215, turn4_17135, view10_17152, along3_17319, box10_17119, right_17149, land_17136, st4_17121, v_17128, vel_17127, k_17138, bot_17148, X02_17246, X12_17247, line8_17207, white2_17165, here3_17142, sky2_17153, lamps3_17184, lampK_17181, glare_17186, thick_17188, win3_17191, hour_17187, dew_17214, doy_17160, sunEl_17154, bare6_17162, autumn2_17161, snow2_17163, ra_17166, rb_17167, rt_17168, RG_17132, now3_17193, own8_17126, len_17137, water5_17227, seaNow_17236, FARS2_17241, motor_17242, across2_17280, frost_17201, dry6_17202, ground4_17204, rock2_17205, smear_17212, ride4_17354, veh_17356, folk3_17312, lives_17308, herd_17316, animal_17314, stroll2_17313, looks_17311, dust2_17317, blinkOn_17318, headlamp_17358, clearOf_17261, kit__17218)); }
// function 50433
Value w2154(const Call& c) { (void)c;   Box* keep4_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* big3_17215 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* turn4_17135 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* sunX_17156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* view10_17152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* along3_17319 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* inTunnel_17228 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17118 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value box10_17119 = c.fn->held_()[8]; Box* right_17149 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value world_17120 = c.fn->held_()[10]; Box* land_17136 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_17121 = c.fn->held_()[12]; Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_17128 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_17127 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_17138 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_17148 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_17246 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_17247 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_17207 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_17206 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_17165 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* time_17133 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sky2_17153 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* lamps3_17184 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lampK_17181 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* glare_17186 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* thick_17188 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* win3_17191 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* hour_17187 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* dew_17214 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* doy_17160 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sunEl_17154 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* autumn2_17161 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* snow2_17163 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* ra_17166 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* rb_17167 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rt_17168 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* RG_17132 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* now3_17193 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* own8_17126 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* len_17137 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* water5_17227 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* seaNow_17236 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* FARS2_17241 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* motor_17242 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* across2_17280 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* frost_17201 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* dry6_17202 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rock2_17205 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* smear_17212 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ride4_17354 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* veh_17356 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* folk3_17312 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* lives_17308 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* herd_17316 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* animal_17314 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* stroll2_17313 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* looks_17311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dust2_17317 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* blinkOn_17318 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* headlamp_17358 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* near11_17254 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* clearOf_17261 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* kit__17218 = reinterpret_cast<Box*>(c.fn->held_()[77].b);  Value b_19285 = c[0]; 
return made(SHAPE(345), {Value((num(get(b_19285, NM(173), SITE(23704))) * 0.985)), Value(function(w2155, "draw", 0, {b_19285, Value(reinterpret_cast<uint64_t>(keep4_17222), 0), Value(reinterpret_cast<uint64_t>(big3_17215), 0), Value(reinterpret_cast<uint64_t>(turn4_17135), 0), Value(reinterpret_cast<uint64_t>(sunX_17156), 0), Value(reinterpret_cast<uint64_t>(view10_17152), 0), Value(reinterpret_cast<uint64_t>(along3_17319), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17228), 0), Value(reinterpret_cast<uint64_t>(c2_17118), 0), box10_17119, Value(reinterpret_cast<uint64_t>(right_17149), 0), world_17120, Value(reinterpret_cast<uint64_t>(land_17136), 0), st4_17121, Value(reinterpret_cast<uint64_t>(s2_17141), 0), Value(reinterpret_cast<uint64_t>(v_17128), 0), Value(reinterpret_cast<uint64_t>(vel_17127), 0), Value(reinterpret_cast<uint64_t>(f3_17139), 0), Value(reinterpret_cast<uint64_t>(k_17138), 0), Value(reinterpret_cast<uint64_t>(dz_17131), 0), Value(reinterpret_cast<uint64_t>(PX_17150), 0), Value(reinterpret_cast<uint64_t>(PY_17151), 0), Value(reinterpret_cast<uint64_t>(H0_17144), 0), Value(reinterpret_cast<uint64_t>(yh_17147), 0), Value(reinterpret_cast<uint64_t>(bot_17148), 0), Value(reinterpret_cast<uint64_t>(X02_17246), 0), Value(reinterpret_cast<uint64_t>(X12_17247), 0), Value(reinterpret_cast<uint64_t>(L2_17171), 0), Value(reinterpret_cast<uint64_t>(line8_17207), 0), Value(reinterpret_cast<uint64_t>(pale2_17206), 0), Value(reinterpret_cast<uint64_t>(white2_17165), 0), Value(reinterpret_cast<uint64_t>(here3_17142), 0), Value(reinterpret_cast<uint64_t>(time_17133), 0), Value(reinterpret_cast<uint64_t>(sky2_17153), 0), Value(reinterpret_cast<uint64_t>(lamps3_17184), 0), Value(reinterpret_cast<uint64_t>(lampK_17181), 0), Value(reinterpret_cast<uint64_t>(glare_17186), 0), Value(reinterpret_cast<uint64_t>(thick_17188), 0), Value(reinterpret_cast<uint64_t>(win3_17191), 0), Value(reinterpret_cast<uint64_t>(hour_17187), 0), Value(reinterpret_cast<uint64_t>(dew_17214), 0), Value(reinterpret_cast<uint64_t>(doy_17160), 0), Value(reinterpret_cast<uint64_t>(sunEl_17154), 0), Value(reinterpret_cast<uint64_t>(bare6_17162), 0), Value(reinterpret_cast<uint64_t>(autumn2_17161), 0), Value(reinterpret_cast<uint64_t>(snow2_17163), 0), Value(reinterpret_cast<uint64_t>(ra_17166), 0), Value(reinterpret_cast<uint64_t>(rb_17167), 0), Value(reinterpret_cast<uint64_t>(rt_17168), 0), Value(reinterpret_cast<uint64_t>(RG_17132), 0), Value(reinterpret_cast<uint64_t>(now3_17193), 0), Value(reinterpret_cast<uint64_t>(own8_17126), 0), Value(reinterpret_cast<uint64_t>(len_17137), 0), Value(reinterpret_cast<uint64_t>(water5_17227), 0), Value(reinterpret_cast<uint64_t>(seaNow_17236), 0), Value(reinterpret_cast<uint64_t>(FARS2_17241), 0), Value(reinterpret_cast<uint64_t>(motor_17242), 0), Value(reinterpret_cast<uint64_t>(tone3_17211), 0), Value(reinterpret_cast<uint64_t>(across2_17280), 0), Value(reinterpret_cast<uint64_t>(airy2_17209), 0), Value(reinterpret_cast<uint64_t>(frost_17201), 0), Value(reinterpret_cast<uint64_t>(dry6_17202), 0), Value(reinterpret_cast<uint64_t>(ground4_17204), 0), Value(reinterpret_cast<uint64_t>(rock2_17205), 0), Value(reinterpret_cast<uint64_t>(smear_17212), 0), Value(reinterpret_cast<uint64_t>(ride4_17354), 0), Value(reinterpret_cast<uint64_t>(veh_17356), 0), Value(reinterpret_cast<uint64_t>(folk3_17312), 0), Value(reinterpret_cast<uint64_t>(lives_17308), 0), Value(reinterpret_cast<uint64_t>(herd_17316), 0), Value(reinterpret_cast<uint64_t>(animal_17314), 0), Value(reinterpret_cast<uint64_t>(stroll2_17313), 0), Value(reinterpret_cast<uint64_t>(looks_17311), 0), Value(reinterpret_cast<uint64_t>(dust2_17317), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17318), 0), Value(reinterpret_cast<uint64_t>(headlamp_17358), 0), Value(reinterpret_cast<uint64_t>(near11_17254), 0), Value(reinterpret_cast<uint64_t>(clearOf_17261), 0), Value(reinterpret_cast<uint64_t>(kit__17218), 0)}, 2))});
}
// function 57048
Value w2275(const Call& c) { (void)c;     Value q2_20034 = c[0]; 
return Value((truthy(get(q2_20034, NM(1037), SITE(24638))) ? 1.0 : 0.0));
}
// dumps 58666
Value f2333(Value K_20477, Value n3_20478, Value z_20479, Value i0_20480, Value N8_20481, Value x02_20482, Value dx_20483) { Globals& G = *now_; 
const Value t39127 = K_20477; needObject(t39127); Value c2_20484 = get(t39127, NM(99), SITE(25124)); Value css11_20485 = get(t39127, NM(188), SITE(25125)); Value L2_20486 = get(t39127, NM(190), SITE(25126)); Value mixc12_20487 = get(t39127, NM(189), SITE(25127)); Value sd_20488 = get(get(K_20477, NM(90), SITE(25128)), NM(72), SITE(25129)); double G14_20489 = (num(z_20479) * 1.3); double m3_20490 = ({ Value t39128 = get(K_20477, NM(154), SITE(25130)); (num(t39128) / num(add(z_20479, get(K_20477, NM(249), SITE(25131))))); }); Value on13_20491 = ({ const Value t39129[] = {K_20477, TX(1762)}; call(G.share_1632, undefined, t39129, uint32_t(2)); });
{ Box* g_20492 = box(Value((std::floor(((num(i0_20480) * num(dx_20483)) / G14_20489)) - 1.0)));
for (bool t39130 = false;; t39130 = true) { if (t39130) { g_20492 = box(g_20492->v); (g_20492->v = Value((num(g_20492->v) + 1.0)));
 } if (!({ Value t39131 = g_20492->v; less(t39131, Value(std::ceil(((num(add(i0_20480, N8_20481)) * num(dx_20483)) / G14_20489))), 2); })) break;
{
double X_20494 = (num(({ Value t39132 = add(g_20492->v, Value(0.3)); add(t39132, Value((0.4 * num(f2334(1.0, sd_20488, g_20492, n3_20478))))); })) * G14_20489);
if ((less(f2334(0.0, sd_20488, g_20492, n3_20478), Value(0.62), 1) || less(({ const Value t39133[] = {Value(X_20494)}; call(on13_20491, undefined, t39133, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double w_20495 = (num(z_20479) * (0.24 + (0.2 * num(f2334(2.0, sd_20488, g_20492, n3_20478))))); Value x_20496 = ({ const Value t39134 = K_20477; ({ const Value t39135[] = {Value(X_20494), z_20479}; invoke(t39134, NM(260), SITE(25132), t39135, uint32_t(2)); }); }); Value y_20497 = ({ const Value t39136 = K_20477; ({ const Value t39137[] = {({ const Value t39138 = get(K_20477, NM(62), SITE(25133)); ({ const Value t39139[] = {Value(X_20494), z_20479}; invoke(t39138, NM(6), SITE(25134), t39139, uint32_t(2)); }); }), z_20479}; invoke(t39136, NM(261), SITE(25135), t39137, uint32_t(2)); }); }); double h4_20498 = ({ double t39140 = (less(z_20479, Value(1000.0), 1) ? 66.0 : 34.0); (t39140 * (0.7 + (0.6 * num(f2334(3.0, sd_20488, g_20492, n3_20478))))); }); double k_20499 = 3.0; Value q2_20500 = ({ Value t39141 = listed({listed({Value(190.0), Value(162.0), Value(134.0)}), listed({Value(206.0), Value(184.0), Value(152.0)}), listed({Value(172.0), Value(128.0), Value(104.0)}), listed({Value(184.0), Value(172.0), Value(150.0)})}); element(t39141, double(i32((num(f2334(4.0, sd_20488, g_20492, n3_20478)) * 4.0)) | i32(0.0))); });
if ((({ Value t39142 = add(x_20496, Value((w_20495 * m3_20490))); less(t39142, get(get(K_20477, NM(204), SITE(25136)), NM(0), SITE(25137)), 0); }) || ({ double t39143 = (num(x_20496) - (w_20495 * m3_20490)); less(Value(t39143), get(K_20477, NM(264), SITE(25138)), 1); }))) {
continue;
}
{ Box* e_20502 = box(Value(0.0));
for (bool t39144 = false;; t39144 = true) { if (t39144) { e_20502 = box(e_20502->v); (e_20502->v = Value((num(e_20502->v) + 1.0)));
 } if (!less(e_20502->v, Value(k_20499), 0)) break;
{
double a2_20503 = (w_20495 * (1.0 - (0.16 * num(e_20502->v)))); double b0_20504 = ((h4_20498 * num(e_20502->v)) / k_20499); double b1_20505 = ((h4_20498 * num(add(e_20502->v, Value(1.0)))) / k_20499); double s2_20506 = ((b1_20505 - b0_20504) * 1.35);
(void)({ const Value t39145 = c2_20484; invoke(t39145, NM(132), SITE(25139), nullptr, uint32_t(0)); });
for (Walk t39146(listed({listed({Value(((-a2_20503) - (truthy(e_20502->v) ? 0.0 : 60.0))), Value((truthy(e_20502->v) ? b0_20504 : (-60.0)))}), listed({Value((-a2_20503)), Value(b0_20504)}), listed({Value(((-a2_20503) + s2_20506)), Value(b1_20505)}), listed({Value((a2_20503 - s2_20506)), Value(b1_20505)}), listed({Value(a2_20503), Value(b0_20504)}), listed({Value((a2_20503 + (truthy(e_20502->v) ? 0.0 : 60.0))), Value((truthy(e_20502->v) ? b0_20504 : (-60.0)))})})); t39146.next();) { const Value t39147 = listOf(t39146.now()); Value u_20508 = element(t39147, 0.0); Value v_20509 = element(t39147, 1.0);
(void)({ const Value t39148 = c2_20484; ({ const Value t39149[] = {add(x_20496, Value((num(u_20508) * m3_20490))), Value((num(y_20497) - (num(v_20509) * m3_20490)))}; invoke(t39148, NM(138), SITE(25140), t39149, uint32_t(2)); }); });
}
(void)({ const Value t39150 = c2_20484; invoke(t39150, NM(137), SITE(25141), nullptr, uint32_t(0)); });
Value col_20507 = ({ const Value t39151 = K_20477; ({ const Value t39152[] = {z_20479, ({ const Value t39153 = K_20477; ({ const Value t39154[] = {({ const Value t39155 = L2_20486; ({ const Value t39156[] = {({ const Value t39157 = q2_20500; ({ const Value t39158[] = {Value(function(w2335, "", 1, {Value(reinterpret_cast<uint64_t>(e_20502), 0)}, 2))}; invoke(t39157, NM(41), SITE(25142), t39158, uint32_t(1)); }); })}; invoke(t39155, NM(229), SITE(25143), t39156, uint32_t(1)); }); }), Value(0.7)}; invoke(t39153, NM(245), SITE(25144), t39154, uint32_t(2)); }); })}; invoke(t39151, NM(248), SITE(25145), t39152, uint32_t(2)); }); });
(void)({ const Value t39160 = ({ const Value t39159[] = {col_20507}; call(css11_20485, undefined, t39159, uint32_t(1)); }); set(c2_20484, NM(49), t39160, SITE(25146)); t39160; });
(void)({ const Value t39161 = c2_20484; invoke(t39161, NM(134), SITE(25147), nullptr, uint32_t(0)); });
(void)({ const Value t39162 = c2_20484; invoke(t39162, NM(132), SITE(25148), nullptr, uint32_t(0)); });
(void)({ const Value t39163 = c2_20484; ({ const Value t39164[] = {add(x_20496, Value((((-a2_20503) + s2_20506) * m3_20490))), Value((num(y_20497) - (b1_20505 * m3_20490)))}; invoke(t39163, NM(139), SITE(25149), t39164, uint32_t(2)); }); });
(void)({ const Value t39165 = c2_20484; ({ const Value t39166[] = {add(x_20496, Value(((a2_20503 - s2_20506) * m3_20490))), Value((num(y_20497) - (b1_20505 * m3_20490)))}; invoke(t39165, NM(138), SITE(25150), t39166, uint32_t(2)); }); });
(void)({ const Value t39169 = ({ const Value t39167[] = {({ const Value t39168[] = {col_20507, get(L2_20486, NM(62), SITE(25151)), Value(0.4)}; call(mixc12_20487, undefined, t39168, uint32_t(3)); }), Value(0.7)}; call(css11_20485, undefined, t39167, uint32_t(2)); }); set(c2_20484, NM(131), t39169, SITE(25152)); t39169; });
(void)({ const double t39170 = 0.8; set(c2_20484, NM(135), Value(t39170), SITE(25153)); t39170; });
(void)({ const Value t39171 = c2_20484; invoke(t39171, NM(136), SITE(25154), nullptr, uint32_t(0)); });
if (((h4_20498 * m3_20490) > 24.0)) {
{
(void)({ const Value t39172 = c2_20484; invoke(t39172, NM(132), SITE(25155), nullptr, uint32_t(0)); });
{ double j_20511 = 0.0;
for (; (j_20511 < 9.0); (j_20511 = (j_20511 + 1.0))) {
{
double u_20512 = (((-a2_20503) + s2_20506) + (((num(({ double t39175 = j_20511; add(Value(t39175), ({ const Value t39174[] = {sd_20488, g_20492->v, Value(j_20511)}; call(G.hash_29, undefined, t39174, uint32_t(3)); })); })) / 9.0) * 2.0) * (a2_20503 - s2_20506)));
(void)({ const Value t39176 = c2_20484; ({ const Value t39177[] = {add(x_20496, Value((u_20512 * m3_20490))), Value((num(y_20497) - (b1_20505 * m3_20490)))}; invoke(t39176, NM(139), SITE(25156), t39177, uint32_t(2)); }); });
(void)({ const Value t39178 = c2_20484; ({ const Value t39179[] = {add(x_20496, Value(((u_20512 + 4.0) * m3_20490))), Value((num(y_20497) - ((b0_20504 + 2.0) * m3_20490)))}; invoke(t39178, NM(138), SITE(25157), t39179, uint32_t(2)); }); });
}
} }
(void)({ const Value t39182 = ({ const Value t39180[] = {({ const Value t39181[] = {col_20507, get(L2_20486, NM(62), SITE(25158)), Value(0.45)}; call(mixc12_20487, undefined, t39181, uint32_t(3)); }), Value(0.3)}; call(css11_20485, undefined, t39180, uint32_t(2)); }); set(c2_20484, NM(131), t39182, SITE(25159)); t39182; });
(void)({ const Value t39183 = c2_20484; invoke(t39183, NM(136), SITE(25160), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
return undefined;
}
// function 67140
Value w2537(const Call& c) { (void)c;   const Value w_21874 = c.fn->held_()[0];  Value a2_21902 = c[0]; 
return listed({listed({Value((num(a2_21902) * num(w_21874))), Value(0.1)}), listed({Value((num(a2_21902) * num(w_21874))), Value(3.05)})});
}
// function 67893
Value w2584(const Call& c) { (void)c;   const Value z_22218 = c.fn->held_()[0];  Value q2_22245 = c[0]; 
return Value((((!equal(get(q2_22245, NM(9), SITE(27494)), TX(97)) && !equal(get(q2_22245, NM(9), SITE(27495)), TX(1212))) && !equal(get(q2_22245, NM(9), SITE(27496)), TX(160))) && !(equal(get(q2_22245, NM(9), SITE(27497)), TX(159)) && ({ Value t42967 = get(q2_22245, NM(74), SITE(27498)); less(t42967, add(z_22218, Value(20.0)), 1); }))));
}
// callehouse 78625
Value f2825(Value K_24461, Value P14_24462, Value r_24463, Value mat5_24464, Value i_24465, Value W6_24466, Value X_24467) { Globals& G = *now_; 
const Value t47596 = K_24461; needObject(t47596); Value L2_24468 = get(t47596, NM(190), SITE(30065)); Value w_24469 = add(W6_24466, Value(0.03)); double kind3_24470 = double(i32((num(({ const Value t47597[] = {Value(1.0)}; call(r_24463, undefined, t47597, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall0_24471 = ({ Value t47599 = G.LOUD_2251; element(t47599, double(i32((num(({ const Value t47598[] = {Value(2.0)}; call(r_24463, undefined, t47598, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); Value wall4_24472 = ({ const Value t47600[] = {wall0_24471}; call(mat5_24464, undefined, t47600, uint32_t(1)); }); Value trim_24473 = ({ const Value t47601[] = {G.CREAM3_2216}; call(mat5_24464, undefined, t47601, uint32_t(1)); }); Value q2_24474 = ({ const Value t47602[] = {({ Value t47606 = G.LOUD_2251; element(t47606, Jmod(double(i32(({ double t47605 = ((num(({ const Value t47603[] = {Value(2.0)}; call(r_24463, undefined, t47603, uint32_t(1)); })) * 8.0) + 2.0); (t47605 + (3.0 * num(({ const Value t47604[] = {Value(3.0)}; call(r_24463, undefined, t47604, uint32_t(1)); })))); })) | i32(0.0)), 8.0)); })}; call(mat5_24464, undefined, t47602, uint32_t(1)); }); Value name_24475 = ({ Value t47607 = G.TIENDA_2252; element(t47607, Jmod(double(i32((num(i_24465) * 7.0)) & i32(1023.0)), 10.0)); }); bool big3_24476 = less(get(P14_24462, NM(191), SITE(30066)), Value(4.0), 1); bool open10_24477 = (less(get(get(K_24461, NM(92), SITE(30067)), NM(93), SITE(30068)), Value(6.0), 1) && less(get(get(K_24461, NM(92), SITE(30069)), NM(93), SITE(30070)), Value(23.0), 0)); double h4_24478 = ((kind3_24470 == 1.0) ? 7.2 : (4.3 + (0.8 * num(({ const Value t47608[] = {Value(4.0)}; call(r_24463, undefined, t47608, uint32_t(1)); })))));
(void)({ const Value t47609 = P14_24462; ({ const Value t47610[] = {Value(0.0), Value(0.0), w_24469, Value(h4_24478), wall4_24472}; invoke(t47609, NM(204), SITE(30071), t47610, uint32_t(5)); }); });
if ((kind3_24470 == 0.0)) {
{
(void)({ const Value t47611 = P14_24462; ({ const Value t47612[] = {listed({listed({Value((num(w_24469) * 0.2)), Value(h4_24478)}), listed({Value((num(w_24469) * 0.28)), Value((h4_24478 + 1.4))}), listed({Value((num(w_24469) * 0.72)), Value((h4_24478 + 1.4))}), listed({Value((num(w_24469) * 0.8)), Value(h4_24478)})}), wall4_24472}; invoke(t47611, NM(203), SITE(30072), t47612, uint32_t(2)); }); });
(void)({ const Value t47613 = P14_24462; ({ const Value t47614[] = {Value((-0.1)), Value((h4_24478 - 0.1)), add(w_24469, Value(0.2)), Value(0.3), trim_24473}; invoke(t47613, NM(204), SITE(30073), t47614, uint32_t(5)); }); });
}
} else {
if ((kind3_24470 == 2.0)) {
{
(void)({ const Value t47615 = P14_24462; ({ const Value t47616[] = {listed({listed({Value((-0.3)), Value((h4_24478 - 0.2))}), listed({Value((-0.1)), Value((h4_24478 + 0.9))}), listed({add(w_24469, Value(0.1)), Value((h4_24478 + 0.9))}), listed({add(w_24469, Value(0.3)), Value((h4_24478 - 0.2))})}), ({ const Value t47617[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_24464, undefined, t47617, uint32_t(1)); })}; invoke(t47615, NM(203), SITE(30074), t47616, uint32_t(2)); }); });
}
} else {
(void)({ const Value t47618 = P14_24462; ({ const Value t47619[] = {Value((-0.15)), Value(h4_24478), add(w_24469, Value(0.3)), Value(0.45), trim_24473}; invoke(t47618, NM(204), SITE(30075), t47619, uint32_t(5)); }); });
}
}
Value front5_24479 = ({ const Value t47620 = K_24461; ({ const Value t47621[] = {({ const Value t47622 = K_24461; ({ const Value t47623[] = {({ const Value t47624 = L2_24468; ({ const Value t47625[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; invoke(t47624, NM(229), SITE(30076), t47625, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.85 * num(get(L2_24468, NM(179), SITE(30077)))) * (open10_24477 ? 1.0 : 0.15)))}; invoke(t47622, NM(189), SITE(30078), t47623, uint32_t(3)); }); })}; invoke(t47620, NM(188), SITE(30079), t47621, uint32_t(1)); }); });
(void)({ const Value t47626 = P14_24462; ({ const Value t47627[] = {Value(0.5), Value(0.1), Value((num(w_24469) - 1.0)), Value(2.5), front5_24479}; invoke(t47626, NM(204), SITE(30080), t47627, uint32_t(5)); }); });
(void)({ const Value t47628 = P14_24462; ({ const Value t47629[] = {Value((num(w_24469) * 0.44)), Value(0.1), Value(0.16), Value(2.5), wall4_24472, Value(false)}; invoke(t47628, NM(204), SITE(30081), t47629, uint32_t(6)); }); });
double a2_24480 = 0.7; double b_24481 = ((num(w_24469) * 0.4) - 0.4);
if (less(({ const Value t47630[] = {Value(5.0)}; call(r_24463, undefined, t47630, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t47631 = P14_24462; ({ const Value t47632[] = {Value(a2_24480), Value(0.1), Value(b_24481), Value(1.05), ({ const Value t47633[] = {({ Value t47634 = G.LOUD_2251; element(t47634, double(i32(num(i_24465)) & i32(7.0))); })}; call(mat5_24464, undefined, t47633, uint32_t(1)); })}; invoke(t47631, NM(204), SITE(30082), t47632, uint32_t(5)); }); });
(void)({ const Value t47635 = P14_24462; ({ const Value t47636[] = {Value((a2_24480 - 0.15)), Value(1.1), Value((b_24481 + 0.3)), Value(0.14), trim_24473}; invoke(t47635, NM(204), SITE(30083), t47636, uint32_t(5)); }); });
if (big3_24476) {
{ double e_24484 = 0.0;
for (; (e_24484 < 4.0); (e_24484 = (e_24484 + 1.0))) {
(void)({ const Value t47638 = P14_24462; ({ const Value t47639[] = {Value(((a2_24480 + 0.3) + ((e_24484 * b_24481) / 4.4))), Value(1.24), Value(0.16), Value(0.2), ({ const Value t47640[] = {(truthy(double(i32(e_24484) & i32(1.0))) ? G.CREAM3_2216 : listed({Value(122.0), Value(80.0), Value(56.0)}))}; call(mat5_24464, undefined, t47640, uint32_t(1)); }), Value(false)}; invoke(t47638, NM(204), SITE(30084), t47639, uint32_t(6)); }); });
} }
}
if (open10_24477) {
{
(void)({ const Value t47641[] = {K_24461, add(add(X_24467, Value(a2_24480)), Value((b_24481 * 0.3))), i_24465, made(SHAPE(175), {Value(1.0), TX(606)})}; call(G.person2_2250, undefined, t47641, uint32_t(4)); });
if (less(({ const Value t47642[] = {Value(6.0)}; call(r_24463, undefined, t47642, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t47643[] = {K_24461, add(add(X_24467, Value(a2_24480)), Value((b_24481 * 0.9))), add(i_24465, Value(1.0)), made(SHAPE(171), {Value((-1.0))})}; call(G.person2_2250, undefined, t47643, uint32_t(4)); });
}
}
}
}
} else {
(void)({ const Value t47644 = P14_24462; ({ const Value t47645[] = {Value((a2_24480 + 0.2)), Value(0.3), Value((b_24481 - 0.4)), Value(1.9), ({ const Value t47646[] = {K_24461, ({ const Value t47647[] = {Value(7.0)}; call(r_24463, undefined, t47647, uint32_t(1)); })}; call(G.glass_2225, undefined, t47646, uint32_t(2)); })}; invoke(t47644, NM(204), SITE(30085), t47645, uint32_t(5)); }); });
}
if (big3_24476) {
{
Value g_24485 = listed({listed({Value(236.0), Value(158.0), Value(62.0)}), listed({Value(206.0), Value(72.0), Value(60.0)}), listed({Value(126.0), Value(156.0), Value(72.0)}), listed({Value(240.0), Value(206.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(128.0)})}); double x02_24486 = (num(w_24469) * 0.48); double ww_24487 = ((num(w_24469) - 0.7) - x02_24486);
if (truthy(({ const Value t47648 = regex(TX(1941), ""); ({ const Value t47649[] = {name_24475}; invoke(t47648, NM(186), SITE(30086), t47649, uint32_t(1)); }); }))) {
{ double e_24488 = 0.0;
for (; (e_24488 < 3.0); (e_24488 = (e_24488 + 1.0))) {
{
double x_24489 = (x02_24486 + ((e_24488 * ww_24487) / 3.0)); double q3_24490 = ((ww_24487 / 3.0) - 0.14);
(void)({ const Value t47651 = P14_24462; ({ const Value t47652[] = {Value(x_24489), Value(0.1), Value(q3_24490), Value(0.55), ({ const Value t47653[] = {listed({Value(168.0), Value(134.0), Value(94.0)})}; call(mat5_24464, undefined, t47653, uint32_t(1)); })}; invoke(t47651, NM(204), SITE(30087), t47652, uint32_t(5)); }); });
{ double v_24491 = 0.0;
for (; (v_24491 < 7.0); (v_24491 = (v_24491 + 1.0))) {
(void)({ const Value t47655 = P14_24462; ({ const Value t47656[] = {Value(({ double t47657 = ((x_24489 + 0.12) + ((Jmod(v_24491, 4.0) * (q3_24490 - 0.24)) / 3.0)); (t47657 + ((v_24491 > 3.0) ? 0.12 : 0.0)); })), Value((0.7 + ((v_24491 > 3.0) ? 0.15 : 0.0))), Value(0.11), ({ const Value t47658[] = {element(g_24485, Jmod(double(i32(num(add(Value(e_24488), i_24465))) & i32(1023.0)), 5.0))}; call(mat5_24464, undefined, t47658, uint32_t(1)); }), Value(false)}; invoke(t47655, NM(207), SITE(30088), t47656, uint32_t(5)); }); });
} }
}
} }
} else {
{ double y2_24492 = 0.0;
for (; (y2_24492 < 3.0); (y2_24492 = (y2_24492 + 1.0))) {
{
(void)({ const Value t47660 = P14_24462; ({ const Value t47661[] = {Value(x02_24486), Value((0.5 + (y2_24492 * 0.6))), Value(ww_24487), Value(0.06), ({ const Value t47662[] = {listed({Value(150.0), Value(124.0), Value(92.0)})}; call(mat5_24464, undefined, t47662, uint32_t(1)); }), Value(false)}; invoke(t47660, NM(204), SITE(30089), t47661, uint32_t(6)); }); });
{ double e_24493 = 0.0;
for (; (e_24493 < 7.0); (e_24493 = (e_24493 + 1.0))) {
if (less(({ const Value t47664[] = {i_24465, Value(y2_24492), Value(e_24493)}; call(G.hash_29, undefined, t47664, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t47665 = P14_24462; ({ const Value t47666[] = {Value(((x02_24486 + 0.08) + ((e_24493 * ww_24487) / 7.0))), Value((0.56 + (y2_24492 * 0.6))), Value(((ww_24487 / 7.0) * 0.7)), Value((0.18 + (0.22 * num(({ const Value t47667[] = {Value(e_24493), Value(y2_24492), i_24465}; call(G.hash_29, undefined, t47667, uint32_t(3)); }))))), ({ const Value t47668[] = {({ const Value t47670 = element(g_24485, Jmod(double(i32(num(add(Value(({ double t47669 = (e_24493 * 2.0); (t47669 + y2_24492); })), i_24465))) & i32(1023.0)), 5.0)); ({ const Value t47671[] = {Value(function(w2826, "", 1, {}, 2))}; invoke(t47670, NM(41), SITE(30090), t47671, uint32_t(1)); }); })}; call(mat5_24464, undefined, t47668, uint32_t(1)); }), Value(false)}; invoke(t47665, NM(204), SITE(30091), t47666, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
(void)({ const Value t47672 = P14_24462; ({ const Value t47673[] = {listed({listed({Value(0.2), Value(2.9)}), listed({Value((-0.1)), Value(2.35)}), listed({add(w_24469, Value(0.1)), Value(2.35)}), listed({Value((num(w_24469) - 0.2)), Value(2.9)})}), q2_24474}; invoke(t47672, NM(203), SITE(30092), t47673, uint32_t(2)); }); });
if (big3_24476) {
(void)({ const Value t47674 = P14_24462; ({ const Value t47675[] = {({ const Value t47676 = global(NM(126), SITE(30093)); ({ const Value t47677[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w2827, "", 2, {w_24469}, 2))}; invoke(t47676, NM(127), SITE(30094), t47677, uint32_t(2)); }); }), trim_24473, Value(1.0)}; invoke(t47674, NM(205), SITE(30095), t47675, uint32_t(3)); }); });
}
double y_24482 = ((kind3_24470 == 1.0) ? 3.0 : (h4_24478 - 1.1)); Value lit6_24483 = ({ const Value t47678[] = {get(L2_24468, NM(179), SITE(30096)), Value(0.02), Value(0.5)}; call(G.ease_28, undefined, t47678, uint32_t(3)); });
if (less(({ const Value t47679[] = {Value(8.0)}; call(r_24463, undefined, t47679, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t47680[] = {K_24461, P14_24462, name_24475, Value((num(w_24469) / 2.0)), Value(y_24482), Value(0.85), ({ const Value t47681 = K_24461; ({ const Value t47682[] = {(less(({ Value t47684 = ({ Value t47683 = element(wall0_24471, 0.0); add(t47683, element(wall0_24471, 1.0)); }); add(t47684, element(wall0_24471, 2.0)); }), Value(480.0), 1) ? listed({Value(112.0), Value(50.0), Value(52.0)}) : listed({Value(250.0), Value(244.0), Value(230.0)})), ({ Value t47687 = G.NEON3_1911; element(t47687, ({ Value t47686 = listed({TX(1924), TX(1922), TX(1840), TX(22)}); element(t47686, double(i32((num(({ const Value t47685[] = {Value(9.0)}; call(r_24463, undefined, t47685, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); }), ({ const Value t47688[] = {get(L2_24468, NM(179), SITE(30097)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t47688, uint32_t(3)); })}; invoke(t47681, NM(189), SITE(30098), t47682, uint32_t(3)); }); }), Value((open10_24477 ? 1.0 : 0.3))}; call(G.neonText2_1919, undefined, t47680, uint32_t(8)); });
 } else { (void)({ const Value t47689 = P14_24462; ({ const Value t47690[] = {name_24475, Value((num(w_24469) / 2.0)), Value(y_24482), Value(0.8), ({ const Value t47691 = K_24461; ({ const Value t47692[] = {({ const Value t47693 = K_24461; ({ const Value t47694[] = {({ const Value t47695 = L2_24468; ({ const Value t47696[] = {(less(({ Value t47698 = ({ Value t47697 = element(wall0_24471, 0.0); add(t47697, element(wall0_24471, 1.0)); }); add(t47698, element(wall0_24471, 2.0)); }), Value(480.0), 1) ? listed({Value(122.0), Value(52.0), Value(48.0)}) : listed({Value(248.0), Value(242.0), Value(226.0)}))}; invoke(t47695, NM(229), SITE(30099), t47696, uint32_t(1)); }); }), G.WARM15_2210, Value((0.3 * num(lit6_24483)))}; invoke(t47693, NM(189), SITE(30100), t47694, uint32_t(3)); }); })}; invoke(t47691, NM(188), SITE(30101), t47692, uint32_t(1)); }); })}; invoke(t47689, NM(60), SITE(30102), t47690, uint32_t(5)); }); });
 }
if ((kind3_24470 == 1.0)) {
{
for (Walk t47699(listed({Value(0.12), Value(0.42), Value(0.72)})); t47699.next();) { Value u_24497 = t47699.now();
{
(void)({ const Value t47700 = P14_24462; ({ const Value t47701[] = {Value((num(w_24469) * num(u_24497))), Value(4.3), Value((num(w_24469) * 0.16)), Value(2.0), ({ const Value t47702[] = {K_24461, ({ const Value t47703[] = {i_24465, Value(double(i32((num(u_24497) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t47703, uint32_t(2)); })}; call(G.pane3_1915, undefined, t47702, uint32_t(2)); })}; invoke(t47700, NM(204), SITE(30103), t47701, uint32_t(5)); }); });
}
}
(void)({ const Value t47704 = P14_24462; ({ const Value t47705[] = {Value((-0.2)), Value(4.0), add(w_24469, Value(0.4)), Value(0.2), trim_24473}; invoke(t47704, NM(204), SITE(30104), t47705, uint32_t(5)); }); });
(void)({ const Value t47706 = P14_24462; ({ const Value t47707[] = {({ Arr* t47708 = array(2); t47708->push(listed({listed({Value((-0.1)), Value(5.0)}), listed({add(w_24469, Value(0.1)), Value(5.0)})})); spread(t47708, ({ const Value t47709 = global(NM(126), SITE(30105)); ({ const Value t47710[] = {made(SHAPE(9), {Value(17.0)}), Value(function(w2828, "", 2, {w_24469}, 2))}; invoke(t47709, NM(127), SITE(30106), t47710, uint32_t(2)); }); })); Value{t47708}; }), ({ const Value t47711[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; call(mat5_24464, undefined, t47711, uint32_t(1)); }), Value(1.0)}; invoke(t47706, NM(205), SITE(30107), t47707, uint32_t(3)); }); });
if (less(({ const Value t47712[] = {Value(10.0)}; call(r_24463, undefined, t47712, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t47713 = P14_24462; ({ const Value t47714[] = {listed({listed({listed({Value((num(w_24469) * 0.26)), Value(5.86)}), listed({Value((num(w_24469) * 0.5)), Value(5.76)}), listed({Value((num(w_24469) * 0.72)), Value(5.86)})})}), ({ const Value t47715[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(mat5_24464, undefined, t47715, uint32_t(1)); }), Value(0.8)}; invoke(t47713, NM(205), SITE(30108), t47714, uint32_t(3)); }); });
(void)({ const Value t47716 = P14_24462; ({ const Value t47717[] = {Value((num(w_24469) * 0.3)), Value(5.0), Value(0.9), Value(0.8), ({ const Value t47718[] = {({ Value t47720 = G.LOUD_2251; element(t47720, double(i32((num(({ const Value t47719[] = {Value(11.0)}; call(r_24463, undefined, t47719, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_24464, undefined, t47718, uint32_t(1)); }), Value(false)}; invoke(t47716, NM(204), SITE(30109), t47717, uint32_t(6)); }); });
(void)({ const Value t47721 = P14_24462; ({ const Value t47722[] = {Value(((num(w_24469) * 0.3) + 1.1)), Value(5.0), Value(0.7), Value(0.6), ({ const Value t47723[] = {G.CREAM3_2216}; call(mat5_24464, undefined, t47723, uint32_t(1)); }), Value(false)}; invoke(t47721, NM(204), SITE(30110), t47722, uint32_t(6)); }); });
}
}
}
}
if (less(({ const Value t47724[] = {Value(12.0)}; call(r_24463, undefined, t47724, uint32_t(1)); }), Value(0.3), 0)) {
(void)f2829(P14_24462, mat5_24464, add(w_24469, Value(0.1)), 1.9, i_24465);
} else {
if (less(({ const Value t47725[] = {Value(12.0)}; call(r_24463, undefined, t47725, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ double t47729 = (7.0 + (3.0 * num(({ const Value t47726[] = {Value(13.0)}; call(r_24463, undefined, t47726, uint32_t(1)); })))); Value t47730 = ({ const Value t47727[] = {G.LEAF2_2213}; call(mat5_24464, undefined, t47727, uint32_t(1)); }); f2761(K_24461, P14_24462, w_24469, Value(t47729), i_24465, t47730, (less(({ const Value t47728[] = {Value(14.0)}; call(r_24463, undefined, t47728, uint32_t(1)); }), Value(0.5), 0) ? TX(1906) : TX(1905))); });
}
}
return undefined;
}
Value w2825(const Call& c) { (void)c;  return Value(f2825(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 83244
Value w2888(const Call& c) { (void)c;     Value v2_24984 = c[0]; 
return Value((num(v2_24984) * 0.7));
}
// look 83925
Value w2963(const Call& c) { (void)c;     Value id_25432 = c[0]; 
return ({ Obj* t49936 = object(6); copyInto(t49936, f2916(id_25432)); t49936->put(NM(113), ({ Value t49937 = listed({TX(1987), TX(1988), TX(1973)}); element(t49937, Jmod(num(id_25432), 3.0)); })); t49936->put(NM(110), Value(0.0)); t49936->put(NM(117), Value(0.0)); t49936->put(NM(119), Value(0.0)); t49936->put(NM(107), Value(0.97)); Value{t49936}; });
}
// function 84034
Value w2984(const Call& c) { (void)c;   const Value K_25499 = c.fn->held_()[0]; const Value Q_25500 = c.fn->held_()[1]; const Value U2_25501 = c.fn->held_()[2]; const double X_25509 = num(c.fn->held_()[3]); const Value r_25508 = c.fn->held_()[4];   
return f2993(K_25499, Q_25500, U2_25501, Value(X_25509), ({ const Value t50128[] = {Value(3.0)}; call(r_25508, undefined, t50128, uint32_t(1)); }));
}
// squeeze2 85228
double f3105(double az_26345, double k_26346, double view10_26340) { Globals& G = *now_; if (missing(k_26346)) k_26346 = 0.3; 
double d_26347 = (az_26345 - view10_26340);
(void)(d_26347 = ({ double t52090 = d_26347; (t52090 - ({ double t52089 = G.TAU45_2459; (t52089 * Jround(({ double t52088 = d_26347; (t52088 / G.TAU45_2459); }))); })); }));
return (view10_26340 + (d_26347 * k_26346));
}
// function 89999
Value w3350(const Call& c) { (void)c;   const Value c2_28165 = c.fn->held_()[0]; const Value PX_28170 = c.fn->held_()[1]; const Value zn_28190 = c.fn->held_()[2]; const double Zn_28162 = num(c.fn->held_()[3]); const double H5_28164 = num(c.fn->held_()[4]); const Value a0_28187 = c.fn->held_()[5]; const Value b0_28188 = c.fn->held_()[6]; const Value PY_28171 = c.fn->held_()[7]; const Value world_28169 = c.fn->held_()[8];  Value X_28232 = c[0]; Value i_28233 = c[1]; 
return ({ const Value t56345 = c2_28165; const Value t56346 = element(t56345, (truthy(i_28233) ? TX(87) : TX(88))); ({ const Value t56347[] = {({ const Value t56348[] = {X_28232, Value(f3340(X_28232, Zn_28162, H5_28164, a0_28187, b0_28188))}; call(PX_28170, undefined, t56348, uint32_t(2)); }), ({ double t56349 = f3340(X_28232, Zn_28162, H5_28164, a0_28187, b0_28188); f3341(X_28232, Value(t56349), Value((f3339(X_28232, H5_28164, a0_28187, b0_28188) - 0.1)), PY_28171, world_28169); })}; call(t56346, t56345, t56347, uint32_t(2)); }); });
}
// pagodas 90972
Value f3424(Value K_28810, Value i_28811, Value T4_28812) { Globals& G = *now_; 
Value P14_28813 = ({ const Value t57969[] = {K_28810, T4_28812}; call(G.at6_2743, undefined, t57969, uint32_t(2)); }); Value s2_28814 = get(i_28811, NM(72), SITE(36088)); double n3_28815 = (truthy(Jmod(num(s2_28814), 3.0)) ? 5.0 : 3.0); double H5_28816 = ((n3_28815 == 5.0) ? (34.0 + (14.0 * num(({ const Value t57970 = T4_28812; ({ const Value t57971[] = {Value(1.0)}; invoke(t57970, NM(97), SITE(36089), t57971, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t57972[] = {K_28810, P14_28813, listed({listed({Value((-14.0)), Value(10.0), TX(2150)}), listed({Value(15.0), Value(12.0), TX(2170)}), listed({Value((-20.0)), Value(14.0), TX(2118)}), listed({Value(21.0), Value(9.0), TX(2111)})}), s2_28814}; call(G.trees_2748, undefined, t57972, uint32_t(4)); });
(void)f3388(K_28810, P14_28813, 0.0, H5_28816, n3_28815, made(SHAPE(536), {Value(less(({ const Value t57973 = T4_28812; ({ const Value t57974[] = {Value(2.0)}; invoke(t57973, NM(97), SITE(36090), t57974, uint32_t(1)); }); }), Value(0.5), 0)), s2_28814}));
if ((less(({ const Value t57975[] = {K_28810}; call(G.eve3_2639, undefined, t57975, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t57976 = T4_28812; ({ const Value t57977[] = {Value(3.0)}; invoke(t57976, NM(97), SITE(36091), t57977, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t57978[] = {K_28810, P14_28813, Value(((-H5_28816) * 0.16)), Value(0.0), Value((H5_28816 * 0.32)), Value((H5_28816 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_2644, undefined, t57978, uint32_t(8)); });
}
}
return undefined;
}
Value w3424(const Call& c) { (void)c;  return Value(f3424(c[0], c[1], c[2])); }
// function 95912
Value w3535(const Call& c) { (void)c;   const Value t_29657 = c.fn->held_()[0];  Value v_29658 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_29658) - 1.0) * num(t_29657)))));
}
// function 98224
Value w3609(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_30158 = c.fn->held_()[0]; const Value ys_30175 = c.fn->held_()[1];  Value y_30189 = c[0]; Value i_30190 = c[1]; 
return listed({y_30189, ({ const Value t61291 = ({ const Value t61290[] = {get(r4_30158, NM(571), SITE(38233)), (equal(i_30190, Value(0.0)) ? add(get(r4_30158, NM(598), SITE(38234)), Value(0.02)) : (equal(i_30190, Value((num(lengthOf(ys_30175, SITE(38236))) - 1.0))) ? Value((num(get(r4_30158, NM(599), SITE(38235))) - 0.02)) : y_30189))}; call(G.span5_2980, undefined, t61290, uint32_t(2)); }); truthy(t61291) ? t61291 : listed({get(r4_30158, NM(297), SITE(38237)), get(r4_30158, NM(597), SITE(38238))}); })});
}
// b0 98448
Value f3671(Value q2_30478) { 
return (truthy(get(q2_30478, NM(191), SITE(38467))) ? get(get(q2_30478, NM(191), SITE(38463)), NM(169), SITE(38464)) : get(get(q2_30478, NM(81), SITE(38465)), NM(169), SITE(38466)));
}
// function 101931
Value w3852(const Call& c) { (void)c;   const Value y_31638 = c.fn->held_()[0]; const Value trim__31486 = c.fn->held_()[1]; const Value two6_31472 = c.fn->held_()[2]; const Value body__31485 = c.fn->held_()[3];  Value v_31642 = c[0]; Value e_31643 = c[1]; 
return Value((num(element(f3832(add(y_31638, Value(2.0)), trim__31486, two6_31472, body__31485), e_31643)) - num(v_31642)));
}
// function 102641
Value w4002(const Call& c) { (void)c;   const Value rod2_32025 = c.fn->held_()[0];   
return rod2_32025;
}
// starSide 127085
Value f4160(Value p_33270, Value s2_33271) { Globals& G = *now_; if (missing(s2_33271)) s2_33271 = Value(object()); 
Value hot3_33272 = ({ const Value t66510 = get(s2_33271, NM(1735), SITE(41182)); truthy(t66510) ? t66510 : Value(0.0); });
(void)({ const Value t66511 = p_33270; ({ const Value t66512[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(2449), G.INK6_3779, Value(0.06)}; invoke(t66511, NM(97), SITE(41183), t66512, uint32_t(7)); }); });
(void)({ const Value t66513 = p_33270; ({ const Value t66514[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(2406), G.INK6_3779, Value(0.02)}; invoke(t66513, NM(97), SITE(41184), t66514, uint32_t(7)); }); });
(void)({ const Value t66515 = p_33270; ({ const Value t66516[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(2440), Value(0.075)}; invoke(t66515, NM(215), SITE(41185), t66516, uint32_t(3)); }); });
for (Walk t66517(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t66517.next();) { Value a2_33287 = t66517.now();
if ((less(a2_33287, Value(8.0), 0) || equal(a2_33287, Value(8.0)))) {
(void)f4161(((num(a2_33287) * num(G.TAU59_3778)) / 9.0), p_33270, hot3_33272, s2_33271);
}
}
for (Walk t66518(listed({Value(4.0), Value(3.0)})); t66518.next();) { Value a2_33288 = t66518.now();
(void)f4161(((num(a2_33288) * num(G.TAU59_3778)) / 9.0), p_33270, hot3_33272, s2_33271);
}
for (Walk t66519(listed({Value(2.0)})); t66519.next();) { Value a2_33289 = t66519.now();
(void)f4161(((num(a2_33289) * num(G.TAU59_3778)) / 9.0), p_33270, hot3_33272, s2_33271);
}
(void)({ const Value t66520 = p_33270; ({ const Value t66521[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t66522 = p_33270; ({ const Value t66523[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(2433)}), listed({Value(0.6), TX(2427)}), listed({Value(1.0), TX(2396)})}; invoke(t66522, NM(192), SITE(41186), t66523, uint32_t(7)); }); })}; invoke(t66520, NM(571), SITE(41187), t66521, uint32_t(2)); }); });
(void)({ const Value t66524 = p_33270; ({ const Value t66525[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK6_3779, Value(0.006)}; invoke(t66524, NM(156), SITE(41188), t66525, uint32_t(3)); }); });
(void)({ const Value t66526 = p_33270; ({ const Value t66527[] = {Value(0.46), Value(0.0), Value(function(w4163, "", 1, {}, 2)), Value((-0.12))}; invoke(t66526, NM(404), SITE(41189), t66527, uint32_t(4)); }); });
if (!equal(get(s2_33271, NM(1634), SITE(41190)), Value(0.0))) {
{
(void)({ const Value t66528 = p_33270; ({ const Value t66529[] = {Value((-0.02)), Value((-0.54)), Value(function(w4164, "", 1, {hot3_33272}, 2))}; invoke(t66528, NM(404), SITE(41191), t66529, uint32_t(3)); }); });
if (less(hot3_33272, Value(0.5), 0)) {
(void)({ const Value t66530 = p_33270; ({ const Value t66531[] = {Value(0.1), Value((-0.4)), Value(function(w4165, "", 1, {}, 2)), Value((-0.75))}; invoke(t66530, NM(404), SITE(41192), t66531, uint32_t(4)); }); });
} else {
(void)({ const Value t66532 = p_33270; ({ const Value t66533[] = {Value(0.1), Value((-0.4)), Value(function(w4166, "", 1, {}, 2)), Value(0.0)}; invoke(t66532, NM(404), SITE(41193), t66533, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w4160(const Call& c) { (void)c;  return Value(f4160(c[0], c[1])); }
// function 140377
Value w4423(const Call& c) { (void)c;   const Value id2_34454 = c.fn->held_()[0];  Value g_34455 = c[0]; 
return Value(equal(get(g_34455, NM(1682), SITE(43362)), id2_34454));
}
// function 140576
Value w4451(const Call& c) { Globals& G = *now_; (void)c;     Value i_34544 = c[0]; 
return made(SHAPE(695), {i_34544, ({ const Value t69653[] = {Value(((num(get(element(G.CARS3_4161, i_34544), NM(1878), SITE(43698))) * 0.0075) + 45.0))}; call(G.round52_4151, undefined, t69653, uint32_t(1)); }), ({ const Value t69654[] = {Value(Jmax(150.0, (num(get(element(G.CARS3_4161, i_34544), NM(1878), SITE(43699))) * 0.12)))}; call(G.round52_4151, undefined, t69654, uint32_t(1)); })});
}
// cat 144243
Value f4708(Value p_35443, Value t_35444, Value s2_35445) { if (missing(s2_35445)) s2_35445 = Value(object()); 
Value f3_35446 = TX(3631); double tail3_35447 = (std::sin((num(t_35444) * 1.3)) * 0.05); bool blink2_35448 = (Jmod(num(t_35444), 5.3) < 0.15); Value up6_35449 = get(s2_35445, NM(2047), SITE(46357));
(void)({ const Value t72602 = p_35443; ({ const Value t72603[] = {glue({TX(3632), Value((0.37 + tail3_35447)), TX(3633), Value((0.36 + tail3_35447)), TX(3634), Value((0.33 + tail3_35447)), TX(3635)}), Value(0.0), f3_35446, Value(0.035)}; invoke(t72602, NM(755), SITE(46358), t72603, uint32_t(4)); }); });
(void)({ const Value t72604 = p_35443; ({ const Value t72605[] = {TX(3636), f3_35446}; invoke(t72604, NM(755), SITE(46359), t72605, uint32_t(2)); }); });
(void)({ const Value t72606 = p_35443; ({ const Value t72607[] = {TX(3637), f3_35446}; invoke(t72606, NM(755), SITE(46360), t72607, uint32_t(2)); }); });
(void)({ const Value t72608 = p_35443; ({ const Value t72609[] = {TX(3638), f3_35446, f3_35446, Value(0.008)}; invoke(t72608, NM(755), SITE(46361), t72609, uint32_t(4)); }); });
(void)({ const Value t72610 = p_35443; ({ const Value t72611[] = {TX(3639), TX(3640), Value(0.0)}; invoke(t72610, NM(755), SITE(46362), t72611, uint32_t(3)); }); });
for (Walk t72612(listed({Value(0.065), Value(0.13)})); t72612.next();) { Value a2_35450 = t72612.now();
if (blink2_35448) { (void)({ const Value t72613 = p_35443; ({ const Value t72614[] = {listed({listed({Value((num(a2_35450) - 0.014)), Value(0.2)}), listed({add(a2_35450, Value(0.014)), Value(0.2)})}), TX(2431), Value(0.006)}; invoke(t72613, NM(156), SITE(46363), t72614, uint32_t(3)); }); });
 } else { (void)({ const Value t72615 = p_35443; ({ const Value t72616[] = {a2_35450, Value(0.2), Value(0.015), Value((truthy(up6_35449) ? 0.018 : 0.012)), TX(3641), Value(0.0)}; invoke(t72615, NM(586), SITE(46364), t72616, uint32_t(6)); }); });
 }
}
(void)({ const Value t72617 = p_35443; ({ const Value t72618[] = {listed({listed({Value(0.09), Value(0.175)}), listed({Value(0.105), Value(0.175)}), listed({Value(0.0975), Value(0.165)})}), TX(3642), Value(0.0)}; invoke(t72617, NM(571), SITE(46365), t72618, uint32_t(3)); }); });
return undefined;
}
Value w4708(const Call& c) { (void)c;  return Value(f4708(c[0], c[1], c[2])); }
// at 144445
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35504 = c.fn->held_()[0]; const Value c2_35501 = c.fn->held_()[1]; const Value mx_35506 = c.fn->held_()[2]; const Value G14_35503 = c.fn->held_()[3]; const bool clu_35505 = truthy(c.fn->held_()[4]);  Value t_35507 = c[0]; 
if ((less(t_35507, Value(1.15), 0) || less(t_35507, Value(3.75), 1))) {
{
Value pull2_35509 = ({ const Value t72694[] = {t_35507, Value((less(t_35507, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4417, undefined, t72694, uint32_t(2)); });
return made(SHAPE(765), {Value(array()), null, made(SHAPE(766), {pull2_35509}), listed({({ const Value t72695[] = {add(X_35504, Value(0.3)), t_35507, pull2_35509}; call(G.soles_4437, undefined, t72695, uint32_t(3)); })})});
}
}
Value m3_35508 = made(SHAPE(767), {get(c2_35501, NM(877), SITE(46420)), mx_35506, Value((-1.0)), t_35507, TX(3647)});
(void)({ double t72696 = (num(mx_35506) - 0.42); double t72697 = (0.72 + (0.02 * std::sin((num(t_35507) * 3.0)))); f4710(m3_35508, Value(t72696), Value(t72697), made(SHAPE(768), {Value(1.0)})); });
return made(SHAPE(769), {listed({m3_35508}), listed({Value(function(w4720, "", 1, {X_35504, G14_35503, mx_35506, Value(clu_35505), t_35507}, 2))})});
}
// function 144869
Value w4766(const Call& c) { (void)c;     Value p2_35681 = c[0]; 
(void)({ const Value t73060 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(3716)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3553)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(3717)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(3718)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(3719)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(3720)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(3721)})}); ({ const Value t73061[] = {Value(function(w4767, "", 2, {p2_35681}, 2))}; invoke(t73060, NM(12), SITE(46612), t73061, uint32_t(1)); }); });
return undefined;
}
// function 146588
Value w4901(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36126 = c[0]; 
(void)({ const Value t74496 = p2_36126; ({ const Value t74497[] = {TX(3988), TX(3977)}; invoke(t74496, NM(755), SITE(47354), t74497, uint32_t(2)); }); });
(void)({ const Value t74498 = p2_36126; ({ const Value t74499[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4532, Value(0.005)}; invoke(t74498, NM(156), SITE(47355), t74499, uint32_t(3)); }); });
(void)({ const Value t74500 = p2_36126; ({ const Value t74501[] = {TX(3989), Value(0.15), Value(0.003), Value(0.017), TX(3959)}; invoke(t74500, NM(93), SITE(47356), t74501, uint32_t(5)); }); });
return undefined;
}
// function 146605
Value w4906(const Call& c) { (void)c;   const double L2_36133 = num(c.fn->held_()[0]);  Value p3_36136 = c[0]; 
return ({ const Value t74544 = p3_36136; ({ const Value t74545[] = {Value(0.16), Value(function(w4907, "", 0, {p3_36136, Value(L2_36133)}, 2))}; invoke(t74544, NM(952), SITE(47375), t74545, uint32_t(2)); }); });
}
// function 146640
Value w4914(const Call& c) { (void)c;     Value p2_36145 = c[0]; 
(void)({ const Value t74576 = p2_36145; ({ const Value t74577[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4001), Value(1.0), Value(0.006)}; invoke(t74576, NM(97), SITE(47390), t74577, uint32_t(7)); }); });
(void)({ const Value t74578 = p2_36145; ({ const Value t74579[] = {Value(0.1), Value(0.14), Value(0.065), TX(4002), Value(0.0)}; invoke(t74578, NM(80), SITE(47391), t74579, uint32_t(5)); }); });
(void)({ const Value t74580 = p2_36145; ({ const Value t74581[] = {TX(4003), Value(0.1), Value(0.125), Value(0.042), TX(3622)}; invoke(t74580, NM(93), SITE(47392), t74581, uint32_t(5)); }); });
(void)({ const Value t74582 = p2_36145; ({ const Value t74583[] = {TX(4004), Value(0.1), Value(0.02), Value(0.032), TX(3891)}; invoke(t74582, NM(93), SITE(47393), t74583, uint32_t(5)); }); });
return undefined;
}
// shedTruck 147683
Value w4962(const Call& c) { Globals& G = *now_; (void)c;     const Value t74969 = c[0]; needObject(t74969); Value P14_36292 = get(t74969, NM(601), SITE(47595)); 
Value X_36293 = add(get(P14_36292, NM(99), SITE(47596)), Value(0.1)); Value r_36294 = ({ const Value t74970[] = {TX(2599), add(X_36293, Value(1.3))}; construct(G.Way2_4423, t74970, uint32_t(2)); }); Value y_36295 = ({ const Value t74971[] = {TX(2704), Value((num(X_36293) - 2.3))}; construct(G.Way2_4423, t74971, uint32_t(2)); });
(void)({ const Value t74982 = ({ const Value t74980 = ({ const Value t74978 = ({ const Value t74976 = ({ const Value t74974 = ({ const Value t74972 = r_36294; ({ const Value t74973[] = {Value((-1.0))}; invoke(t74972, NM(613), SITE(47597), t74973, uint32_t(1)); }); }); ({ const Value t74975[] = {TX(743), Value(3.0)}; invoke(t74974, NM(890), SITE(47598), t74975, uint32_t(2)); }); }); ({ const Value t74977[] = {TX(3647), Value(1.3), made(SHAPE(795), {made(SHAPE(796), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74976, NM(890), SITE(47599), t74977, uint32_t(3)); }); }); ({ const Value t74979[] = {TX(900), Value(9.0)}; invoke(t74978, NM(890), SITE(47600), t74979, uint32_t(2)); }); }); ({ const Value t74981[] = {TX(773), Value(40.0)}; invoke(t74980, NM(890), SITE(47601), t74981, uint32_t(2)); }); }); invoke(t74982, NM(82), SITE(47602), nullptr, uint32_t(0)); });
(void)({ const Value t74993 = ({ const Value t74991 = ({ const Value t74989 = ({ const Value t74987 = ({ const Value t74985 = ({ const Value t74983 = y_36295; ({ const Value t74984[] = {Value((num(X_36293) - 1.42)), Value(0.9)}; invoke(t74983, NM(886), SITE(47603), t74984, uint32_t(2)); }); }); ({ const Value t74986[] = {Value(1.0)}; invoke(t74985, NM(613), SITE(47604), t74986, uint32_t(1)); }); }); ({ const Value t74988[] = {TX(48), Value(4.0)}; invoke(t74987, NM(890), SITE(47605), t74988, uint32_t(2)); }); }); ({ const Value t74990[] = {TX(771), Value(1.2), made(SHAPE(795), {made(SHAPE(566), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t74989, NM(890), SITE(47606), t74990, uint32_t(3)); }); }); ({ const Value t74992[] = {TX(4078), Value(40.0)}; invoke(t74991, NM(890), SITE(47607), t74992, uint32_t(2)); }); }); invoke(t74993, NM(82), SITE(47608), nullptr, uint32_t(0)); });
return made(SHAPE(797), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w4963, "view", 1, {X_36293}, 2)), listed({listed({Value(0.3), TX(2599), TX(4084)}), listed({Value(7.7), TX(2599), TX(4085)}), listed({Value(12.2), TX(2599), TX(4086)})}), listed({listed({Value(3.02), TX(609), Value(5.0)}), listed({Value(11.73), TX(997), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(433), Value(0.0), Value(0.1)})}), Value(function(w4964, "at", 1, {r_36294, y_36295, X_36293}, 0))});
}
// function 147734
Value w4985(const Call& c) { (void)c;   const Value u_36326 = c.fn->held_()[0]; const Value t_36325 = c.fn->held_()[1];  Value p2_36332 = c[0]; 
return f4951(p2_36332, Value(0.42), Value(0.96), u_36326, 0.84, 0.75, t_36325);
}
// view 147884
Value w5006(const Call& c) { (void)c;   const double mid6_36413 = num(c.fn->held_()[0]); const Value f3_36412 = c.fn->held_()[1];  Value t_36414 = c[0]; 
return ((less(t_36414, Value(4.3), 0) || less(t_36414, Value(8.2), 1)) ? listed({Value(mid6_36413), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_36412, NM(0), SITE(47772))) - 0.2)), Value(0.62), Value(3.0)}));
}
// x 147971
double f5035(Value t_36507) { Globals& G = *now_; 
return ((-9.0) * ({ double t75407 = (1.0 - (num(({ const Value t75405[] = {Value(Jmin(1.0, (num(t_36507) / 4.0)))}; call(G.ease17_4579, undefined, t75405, uint32_t(1)); })) * 0.2)); (t75407 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t75406[] = {Value((num(t_36507) / 4.0))}; call(G.clamp37_4578, undefined, t75406, uint32_t(1)); }))), 2.0)))); }));
}
// function 148068
Value w5072(const Call& c) { (void)c;   const Value t_36615 = c.fn->held_()[0]; const bool off3_36620 = truthy(c.fn->held_()[1]);  Value p2_36624 = c[0]; 
return f4169(p2_36624, made(SHAPE(840), {Value(less(t_36615, Value(3.6), 1)), Value(off3_36620)}));
}
// function 148469
Value w5154(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36912 = c.fn->held_()[0]; const Value n3_36913 = c.fn->held_()[1]; const Value ox_36934 = c.fn->held_()[2]; const Value hx7_36916 = c.fn->held_()[3]; const Value r_36918 = c.fn->held_()[4]; const Value c2_36911 = c.fn->held_()[5];  Value p2_36949 = c[0]; 
return ({ const Value t76222[] = {p2_36949, get(G14_36912, NM(78), SITE(48424)), n3_36913, Value(((-(num(ox_36934) - num(hx7_36916))) / num(r_36918))), get(c2_36911, NM(990), SITE(48425))}; call(G.wheel4_3722, undefined, t76222, uint32_t(5)); });
}
// function 149581
Value w5260(const Call& c) { (void)c;   const Value R3_37327 = c.fn->held_()[0];  Value v_37352 = c[0]; Value i_37353 = c[1]; 
return Value((num(v_37352) - num(element(get(R3_37327, NM(764), SITE(48808)), i_37353))));
}
// function 151104
Value w5274(const Call& c) { (void)c;     Value q2_37426 = c[0]; 
return element(q2_37426, 1.0);
}
// at 151497
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const double B8_37707 = num(c.fn->held_()[0]); const Value G14_37702 = c.fn->held_()[1]; const double tall_37704 = num(c.fn->held_()[2]); const Value a2_37703 = c.fn->held_()[3]; const double A3_37706 = num(c.fn->held_()[4]); const Value table9_37708 = c.fn->held_()[5]; const Value P14_37701 = c.fn->held_()[6]; const Value d_37700 = c.fn->held_()[7];  Value t_37711 = c[0]; 
Value pour_37712 = ({ const Value t77495[] = {t_37711, Value((B8_37707 + 0.4)), Value((B8_37707 + 3.4))}; call(G.on11_4753, undefined, t77495, uint32_t(3)); }); bool late_37713 = less(t_37711, Value((B8_37707 + 3.6)), 1); Value m3_37714 = made(SHAPE(95), {TX(606), TX(3568)});
Value men_37715 = listed({made(SHAPE(923), {TX(4053), Value((num(get(G14_37702, NM(99), SITE(49284))) - 0.3)), Value(1.0), ((Jmod(num(t_37711), 6.0) < 3.0) ? TX(955) : TX(48)), t_37711, Value(tall_37704)}), ({ Obj* t77496 = object(7); t77496->put(NM(877), TX(2710)); t77496->put(NM(0), add(get(G14_37702, NM(99), SITE(49285)), Value(0.6))); t77496->put(NM(85), Value(1.0)); t77496->put(NM(84), ((less(t_37711, Value(2.1), 1) && less(t_37711, Value(4.6), 0)) ? TX(45) : (late_37713 ? TX(655) : TX(922)))); t77496->put(NM(93), t_37711); t77496->put(NM(74), Value(tall_37704)); copyInto(t77496, (late_37713 ? m3_37714 : Value(0.0))); Value{t77496}; }), ({ Obj* t77497 = object(6); t77497->put(NM(877), TX(2704)); t77497->put(NM(0), Value((num(a2_37703) - 0.02))); t77497->put(NM(85), Value(1.0)); t77497->put(NM(84), (late_37713 ? TX(655) : (less(t_37711, Value(A3_37706), 0) ? TX(772) : TX(743)))); t77497->put(NM(93), t_37711); copyInto(t77497, (late_37713 ? m3_37714 : Value(0.0))); Value{t77497}; }), ({ Obj* t77498 = object(7); t77498->put(NM(877), TX(2708)); t77498->put(NM(0), add(a2_37703, Value(0.5))); t77498->put(NM(85), Value(1.0)); t77498->put(NM(84), (less(t_37711, Value(2.0), 0) ? TX(45) : (late_37713 ? TX(655) : TX(922)))); t77498->put(NM(93), t_37711); t77498->put(NM(74), Value(1.0)); copyInto(t77498, (late_37713 ? m3_37714 : Value(0.0))); Value{t77498}; }), made(SHAPE(833), {TX(2709), add(a2_37703, Value(1.55)), Value((-1.0)), TX(48), t_37711})});
Value o_37716 = ({ const Value t77499 = men_37715; ({ const Value t77500[] = {Value((-1.0))}; invoke(t77499, NM(6), SITE(49286), t77500, uint32_t(1)); }); });
if (truthy(pour_37712)) {
(void)f4710(o_37716, add(table9_37708, Value(0.2)), Value(1.36), undefined);
} else {
if (!late_37713) {
(void)f4710(o_37716, add(table9_37708, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t77501 = object(4); t77501->put(NM(898), made(SHAPE(743), {Value(true)})); copyInto(t77501, (truthy(({ const Value t77502[] = {t_37711, Value(A3_37706), Value(B8_37707)}; call(G.on11_4753, undefined, t77502, uint32_t(3)); })) ? made(SHAPE(938), {Value(1.0), Value(array())}) : made(SHAPE(939), {men_37715}))); t77501->put(NM(150), made(SHAPE(940), {Value(1.0), Value(1.0)})); t77501->put(NM(330), (truthy(({ const Value t77503[] = {t_37711, Value(A3_37706), Value(B8_37707)}; call(G.on11_4753, undefined, t77503, uint32_t(3)); })) ? listed({Value(function(w5345, "", 1, {P14_37701, d_37700, t_37711, Value(A3_37706)}, 2))}) : listed({Value(function(w5346, "", 1, {P14_37701, t_37711}, 2)), Value(function(w5348, "", 1, {table9_37708, t_37711, Value(B8_37707), d_37700, pour_37712, Value(late_37713)}, 2))}))); Value{t77501}; });
}
// called2 156862
Value f5397(Value et_37899, Value v_37900) { Globals& G = *now_; 
Value t_37901 = get(G.host3_4965, NM(907), SITE(49893)); Value rv_37902 = get(G.S36_4984, NM(2204), SITE(49894)); Value mine4_37903 = add(get(t_37901, NM(1438), SITE(49895)), et_37899); Value b_37904 = ({ const Value t78069[] = {get(G.S36_4984, NM(78), SITE(49896))}; call(G.best_5006, undefined, t78069, uint32_t(1)); }); bool foul_37905 = less(get(t_37901, NM(1679), SITE(49897)), Value(0.0), 1); Value won_37906 = (truthy(({ Value t78075; t78075 = get(({ const Value t78076 = get(G.S36_4984, NM(2158), SITE(49900)); if (t78076.none()) goto L78074; get(t78076, NM(304), SITE(49901)); }), NM(1968), SITE(49902)); L78074: t78075; })) ? ({ const Value t78070 = G.runs3_5158; ({ const Value t78071[] = {({ const Value t78072 = G.runs3_5158; ({ const Value t78073[] = {t_37901}; invoke(t78072, NM(2210), SITE(49898), t78073, uint32_t(1)); }); })}; invoke(t78070, NM(1905), SITE(49899), t78071, uint32_t(1)); }); }) : null); Value d_37907 = (truthy(won_37906) ? Value(({ double t78077 = (truthy(get(won_37906, NM(231), SITE(49903))) ? 1.0 : (-1.0)); (t78077 * num((equal(get(won_37906, NM(1922), SITE(49905)), TX(494)) ? get(won_37906, NM(1923), SITE(49904)) : Value(0.5)))); })) : (truthy(({ const Value t78078 = rv_37902; !truthy(t78078) ? t78078 : Value(!looseEqual(get(rv_37902, NM(442), SITE(49907)), null)); })) ? Value((num(get(rv_37902, NM(442), SITE(49906))) - num(mine4_37903))) : null)); bool rec_37908 = ((!foul_37905 && !truthy(get(get(G.S36_4984, NM(304), SITE(49908)), NM(463), SITE(49909)))) && (!truthy(b_37904) || less(et_37899, get(b_37904, NM(1919), SITE(49910)), 0))); Value out7_37909 = Value(array());
if (truthy(({ const Value t78080 = ({ const bool t78079 = !foul_37905; t78079 ? Value(t78079) : won_37906; }); !truthy(t78080) ? t78080 : Value(!looseEqual(d_37907, null)); }))) {
{
if (((std::fabs(num(d_37907)) < 0.06) && !foul_37905)) {
(void)({ const Value t78081 = out7_37909; ({ const Value t78082[] = {TX(603), Value(0.1)}; invoke(t78081, NM(5), SITE(49911), t78082, uint32_t(2)); }); });
}
(void)({ const Value t78083 = out7_37909; ({ const Value t78084[] = {add((less(d_37907, Value(0.0), 1) ? TX(1387) : TX(4365)), ((std::fabs(num(d_37907)) < 0.06) ? TX(4366) : ((std::fabs(num(d_37907)) > 1.5) ? TX(3203) : TX(26)))), Value(0.12)}; invoke(t78083, NM(5), SITE(49912), t78084, uint32_t(2)); }); });
}
} else {
if ((foul_37905 && !looseEqual(d_37907, null))) {
(void)({ const Value t78085 = out7_37909; ({ const Value t78086[] = {TX(4365), Value(0.12)}; invoke(t78085, NM(5), SITE(49913), t78086, uint32_t(2)); }); });
} else {
if (!foul_37905) {
(void)({ const Value t78087 = out7_37909; ({ const Value t78088[] = {TX(4367), Value(0.15)}; invoke(t78087, NM(5), SITE(49914), t78088, uint32_t(2)); }); });
}
}
}
(void)({ const Value t78089 = out7_37909; ({ const Value t78090[] = {({ const Value t78091 = G.pa_4966; ({ const Value t78092[] = {et_37899, v_37900, Value((less(d_37907, Value(0.0), 1) || (rec_37908 && !!truthy(b_37904)))), Value((less(d_37907, Value(0.0), 0) && !truthy(({ const bool t78093 = rec_37908; !t78093 ? Value(t78093) : b_37904; }))))}; invoke(t78091, NM(2211), SITE(49915), t78092, uint32_t(4)); }); })}; invoke(t78089, NM(5), SITE(49916), t78090, uint32_t(1)); }); });
if (truthy(({ const bool t78094 = rec_37908; !t78094 ? Value(t78094) : b_37904; }))) {
(void)({ const Value t78095 = out7_37909; ({ const Value t78096[] = {Value(0.2), TX(3012)}; invoke(t78095, NM(5), SITE(49917), t78096, uint32_t(2)); }); });
}
(void)({ const Value t78097 = G.pa_4966; ({ const Value t78098[] = {Value(2.0), out7_37909}; invoke(t78097, NM(935), SITE(49918), t78098, uint32_t(2)); }); });
if (((!foul_37905 && !truthy(get(get(G.S36_4984, NM(304), SITE(49919)), NM(463), SITE(49920)))) && less(et_37899, Value((num(get(({ Value t78100 = get(({ Value t78099 = G.cars5_4962; element(t78099, get(G.S36_4984, NM(78), SITE(49921))); }), NM(1300), SITE(49922)); element(t78100, get(G.S36_4984, NM(1300), SITE(49923))); }), NM(1774), SITE(49924))) * 1.35)), 1))) {
(void)({ const Value t78101 = G.pa_4966; ({ const Value t78102[] = {Value(0.0), Value(0.3), TX(4368)}; invoke(t78101, NM(935), SITE(49925), t78102, uint32_t(3)); }); });
}
(void)({ const Value t78103 = G.stand6_4967; ({ const Value t78104[] = {TX(4369), made(SHAPE(962), {et_37899, v_37900, (foul_37905 ? null : d_37907), Value((rec_37908 && !!truthy(b_37904))), ({ Value t78106; t78106 = ({ const Value t78107 = b_37904; if (t78107.none()) goto L78105; get(t78107, NM(1919), SITE(49926)); }); L78105: t78106; }), Value(foul_37905)})}; invoke(t78103, NM(171), SITE(49927), t78104, uint32_t(2)); }); });
(void)({ const Value t78108[] = {Value(23.0), Value((truthy(({ const bool t78109 = rec_37908; !t78109 ? Value(t78109) : b_37904; })) ? 1.1 : ((looseEqual(d_37907, null) || less(d_37907, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_5015, undefined, t78108, uint32_t(2)); });
return undefined;
}
// parts 358
Value w5515(const Call& c) { Globals& G = *now_; (void)c;     Value A3_38211 = c[0]; Value s2_38212 = c[1]; Value key7_38213 = c[2]; 
if (!truthy(A3_38211)) {
return G.START_17;
}
Value M6_38214 = get(A3_38211, NM(1698), SITE(51741)); Value sky2_38215 = get(M6_38214, NM(287), SITE(51742)); double land_38216 = ({ double t79783 = (0.67 * num(({ const Value t79781[] = {get(M6_38214, NM(173), SITE(51743)), Value((num(s2_38212) - 30.0)), add(s2_38212, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t79781, uint32_t(4)); }))); (t79783 + (0.33 * num(({ const Value t79782[] = {get(M6_38214, NM(583), SITE(51744)), Value((num(s2_38212) - 30.0)), add(s2_38212, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t79782, uint32_t(4)); })))); }); bool up6_38217 = less(get(M6_38214, NM(2333), SITE(51745)), Value(0.0), 1);
Value v_38218 = listed({Value((equal(get(M6_38214, NM(2354), SITE(51746)), null) ? 0.0 : 1.0)), Value((up6_38217 ? land_38216 : 0.0)), (up6_38217 ? ({ const Value t79784[] = {get(M6_38214, NM(173), SITE(51747)), Value((num(s2_38212) - 30.0)), add(s2_38212, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t79784, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_38215) ? 0.0 : (truthy(element(get(sky2_38215, NM(107), SITE(51749)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t79785 = get(sky2_38215, NM(2355), SITE(51748)); truthy(t79785) ? t79785 : Value(0.0); })))))), Value((truthy(({ Value t79787; t79787 = ({ const Value t79790 = ({ const Value t79788 = get(M6_38214, NM(1363), SITE(51750)); ({ const Value t79789[] = {key7_38213}; invoke(t79788, NM(147), SITE(51751), t79789, uint32_t(1)); }); }); if (t79790.none()) goto L79786; get(t79790, NM(506), SITE(51752)); }); L79786: t79787; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_38211, NM(32), SITE(51753)), NM(63), SITE(51754)))) {
return ({ const Value t79791 = G.WORDS_16; ({ const Value t79792[] = {Value(function(w5516, "", 2, {v_38218}, 2))}; invoke(t79791, NM(41), SITE(51755), t79792, uint32_t(1)); }); });
}
return ({ const Value t79793 = G.WORDS_16; ({ const Value t79794[] = {Value(function(w5517, "", 2, {v_38218}, 2))}; invoke(t79793, NM(41), SITE(51756), t79794, uint32_t(1)); }); });
}
// k 1936
Value f5685(Value d_39091) { 
return ({ const Value t81705 = get(d_39091, NM(29), SITE(53401)); ({ const Value t81706[] = {Value(function(w5686, "", 2, {d_39091}, 2))}; invoke(t81705, NM(41), SITE(53402), t81706, uint32_t(1)); }); });
}
Value w5685(const Call& c) { (void)c;  return Value(f5685(c[0])); }
// max 2134
Value w5719(const Call& c) { (void)c;     Value r_39275 = c[0]; 
return Value(((std::ceil(((num(r_39275) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// live 2420
Value w5742(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39180 = c.fn->held_()[0]; const Value water5_39179 = c.fn->held_()[1]; const Value clk2_39174 = c.fn->held_()[2]; const Value clamp50_39176 = c.fn->held_()[3]; const Value num22_39183 = c.fn->held_()[4]; const Value DIN3_39186 = c.fn->held_()[5]; const Value U2_39185 = c.fn->held_()[6];  Value p_39396 = c[0]; Value S37_39397 = c[1]; Value D9_39398 = c[2]; Value v_39399 = c[3]; 
Value t_39400 = get(v_39399, NM(93), SITE(53860)); Value R3_39401 = TX(4962);
(void)({ const Value t82409 = p_39396; ({ const Value t82410[] = {element(get(self, NM(76), SITE(53861)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82411[] = {t_39400, D9_39398}; call(fuel2_39180, undefined, t82411, uint32_t(2)); }), R3_39401}; invoke(t82409, NM(2438), SITE(53862), t82410, uint32_t(7)); }); });
(void)({ const Value t82412 = p_39396; ({ const Value t82413[] = {element(get(self, NM(76), SITE(53863)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t82414[] = {t_39400}; call(water5_39179, undefined, t82414, uint32_t(1)); }), R3_39401}; invoke(t82412, NM(2438), SITE(53864), t82413, uint32_t(7)); }); });
Value a2_39402 = ({ const Value t82415[] = {Value((218.0 - (76.0 * num(({ const Value t82416[] = {Value(((num(({ const Value t82417 = get(t_39400, NM(2179), SITE(53865)); !t82417.none() ? t82417 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp50_39176, undefined, t82416, uint32_t(1)); })))))}; call(clk2_39174, undefined, t82415, uint32_t(1)); }); double c2_39403 = std::cos(num(a2_39402)); double s2_39404 = std::sin(num(a2_39402));
(void)({ const Value t82418 = p_39396; ({ const Value t82419[] = {R3_39401, Value(2.4), Value((60.0 + (c2_39403 * 55.0))), Value(((-14.0) + (s2_39404 * 55.0))), Value((60.0 + (c2_39403 * 42.0))), Value(((-14.0) + (s2_39404 * 42.0)))}; invoke(t82418, NM(195), SITE(53866), t82419, uint32_t(6)); }); });
(void)({ const Value t82420[] = {p_39396, get(v_39399, NM(867), SITE(53867)), Value((-60.0)), Value(17.5), Value(17.0), TX(4950), Value(48.0)}; call(num22_39183, undefined, t82420, uint32_t(7)); });
(void)({ const Value t82421 = p_39396; ({ const Value t82422[] = {get(v_39399, NM(57), SITE(53868)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t82423 = v_39399; ({ const Value t82424[] = {TX(4950), TX(4963)}; invoke(t82423, NM(196), SITE(53869), t82424, uint32_t(2)); }); }), ({ Obj* t82425 = object(2); copyInto(t82425, DIN3_39186); t82425->put(NM(2402), Value(18.0)); Value{t82425}; })}; invoke(t82421, NM(2432), SITE(53870), t82422, uint32_t(6)); }); });
(void)({ const Value t82426 = p_39396; ({ const Value t82427[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(4860), ({ const Value t82428 = get(v_39399, NM(171), SITE(53871)); !truthy(t82428) ? t82428 : Value(!truthy(get(t_39400, NM(2178), SITE(53872)))); }), TX(4861)}; invoke(t82426, NM(217), SITE(53873), t82427, uint32_t(6)); }); });
for (Walk t82429(listed({listed({Value((-60.0)), ({ const Value t82431[] = {Value(((-128.0) + (256.0 * num(f5712(v_39399, f5708(D9_39398), clamp50_39176, U2_39185)))))}; call(clk2_39174, undefined, t82431, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t82432 = p_39396; ({ const Value t82433[] = {S37_39397, get(v_39399, NM(28), SITE(53874))}; invoke(t82432, NM(1353), SITE(53875), t82433, uint32_t(2)); }); })})})); t82429.next();) { const Value t82430 = listOf(t82429.now()); Value x_39405 = element(t82430, 0.0); Value w_39406 = element(t82430, 1.0);
{
(void)({ const Value t82434 = p_39396; ({ const Value t82435[] = {x_39405, Value((-14.0)), w_39406, TX(915), Value(52.0), Value(3.0), R3_39401, Value(0.0)}; invoke(t82434, NM(522), SITE(53876), t82435, uint32_t(8)); }); });
(void)({ const Value t82436 = p_39396; ({ const Value t82437[] = {x_39405, Value((-14.0)), Value(10.5), TX(4964)}; invoke(t82436, NM(207), SITE(53877), t82437, uint32_t(4)); }); });
(void)({ const Value t82438 = p_39396; ({ const Value t82439[] = {x_39405, Value((-14.0)), Value(10.5), Value(1.0), TX(4965)}; invoke(t82438, NM(306), SITE(53878), t82439, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3090
Value w5792(const Call& c) { (void)c;   const Value water5_39179 = c.fn->held_()[0]; const Value fuel2_39180 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value LEAN4_39189 = c.fn->held_()[3]; const Value num22_39183 = c.fn->held_()[4]; const Value U2_39185 = c.fn->held_()[5];  Value p_39770 = c[0]; Value S37_39771 = c[1]; Value D9_39772 = c[2]; Value v_39773 = c[3]; 
Value t_39774 = get(v_39773, NM(93), SITE(54422)); bool hot3_39775 = ({ Value t83365 = get(v_39773, NM(28), SITE(54423)); less(t83365, get(S37_39771, NM(1067), SITE(54424)), 1); });
if (truthy(get(v_39773, NM(171), SITE(54425)))) {
{
(void)({ const Value t83370 = listed({listed({Value((-122.0)), ({ const Value t83366[] = {t_39774}; call(water5_39179, undefined, t83366, uint32_t(1)); }), Value(less(({ const Value t83367[] = {t_39774}; call(water5_39179, undefined, t83367, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t83368[] = {t_39774, D9_39772}; call(fuel2_39180, undefined, t83368, uint32_t(2)); }), Value(less(({ const Value t83369[] = {t_39774, D9_39772}; call(fuel2_39180, undefined, t83369, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t83371[] = {Value(function(w5793, "", 1, {clamp50_39176, p_39770}, 2))}; invoke(t83370, NM(12), SITE(54426), t83371, uint32_t(1)); }); });
if (hot3_39775) {
(void)({ const Value t83372 = p_39770; ({ const Value t83373[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5131)}; invoke(t83372, NM(306), SITE(54427), t83373, uint32_t(5)); }); });
}
}
}
(void)({ const Value t83374 = p_39770; ({ const Value t83375[] = {get(v_39773, NM(57), SITE(54428)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t83376 = v_39773; ({ const Value t83377[] = {(hot3_39775 ? TX(4818) : TX(252)), TX(5153)}; invoke(t83376, NM(196), SITE(54429), t83377, uint32_t(2)); }); }), ({ Obj* t83378 = object(2); copyInto(t83378, LEAN4_39189); t83378->put(NM(2402), Value(34.0)); Value{t83378}; })}; invoke(t83374, NM(2432), SITE(54430), t83375, uint32_t(6)); }); });
(void)({ const Value t83379[] = {p_39770, get(v_39773, NM(867), SITE(54431)), Value(0.0), Value(24.0), Value(21.0), TX(3784), Value(56.0)}; call(num22_39183, undefined, t83379, uint32_t(7)); });
(void)({ const Value t83380 = p_39770; ({ const Value t83381[] = {get(U2_39185, NM(86), SITE(54432)), Value(0.0), Value(40.0), Value(7.4), TX(5151)}; invoke(t83380, NM(565), SITE(54433), t83381, uint32_t(5)); }); });
{
Value w_39780 = ({ const Value t83382 = p_39770; ({ const Value t83383[] = {S37_39771, Value(({ Value t83384 = get(v_39773, NM(28), SITE(54434)); Jmin(num(t83384), num(get(S37_39771, NM(252), SITE(54435)))); }))}; invoke(t83382, NM(1353), SITE(54436), t83383, uint32_t(2)); }); }); double c2_39781 = std::cos(num(w_39780)); double s2_39782 = std::sin(num(w_39780));
(void)({ const Value t83385 = p_39770; ({ const Value t83386[] = {TX(4926), Value(4.0), Value((c2_39781 * 47.0)), Value(((-2.0) + (s2_39782 * 47.0))), Value((c2_39781 * 84.0)), Value(((-2.0) + (s2_39782 * 84.0)))}; invoke(t83385, NM(195), SITE(54437), t83386, uint32_t(6)); }); });
}
return undefined;
}
// function 3243
Value w5805(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_39857 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_39862 = c.fn->held_()[3]; const Value hub2_39863 = c.fn->held_()[4];  Value f3_39864 = c[0]; Value i_39865 = c[1]; 
const Value t83623 = listOf(element(get(self, NM(1121), SITE(54566)), i_39865)); Value x_39866 = element(t83623, 0.0); Value y_39867 = element(t83623, 1.0); double r_39868 = (less(i_39865, Value(2.0), 0) ? 15.0 : 11.6);
(void)({ const Value t83624 = p_39857; ({ const Value t83625[] = {x_39866, add(y_39867, Value(6.0)), ({ const Value t83626[] = {Value(((-60.0) + (120.0 * num(({ const Value t83627[] = {f3_39864, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t83627, uint32_t(3)); })))))}; call(clk2_39174, undefined, t83626, uint32_t(1)); }), TX(4837), Value(r_39868), Value(2.0), N8_39862, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t83624, NM(522), SITE(54567), t83625, uint32_t(9)); }); });
(void)({ const Value t83628 = p_39857; ({ const Value t83629[] = {x_39866, add(y_39867, Value(6.0)), Value(3.0), hub2_39863}; invoke(t83628, NM(207), SITE(54568), t83629, uint32_t(4)); }); });
return undefined;
}
// function 3721
Value w5846(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40173 = c.fn->held_()[0]; const Value clk2_39174 = c.fn->held_()[1]; const Value clamp50_39176 = c.fn->held_()[2]; const Value N8_40178 = c.fn->held_()[3]; const Value hub2_40179 = c.fn->held_()[4];  Value f3_40180 = c[0]; Value i_40181 = c[1]; 
const Value t84376 = listOf(element(get(self, NM(1121), SITE(54991)), i_40181)); Value X_40182 = element(t84376, 0.0); Value y_40183 = element(t84376, 1.0);
(void)({ const Value t84377 = p_40173; ({ const Value t84378[] = {X_40182, y_40183, ({ const Value t84379[] = {Value(((-120.0) + (240.0 * num(({ const Value t84380[] = {f3_40180, Value((-0.02)), Value(1.02)}; call(clamp50_39176, undefined, t84380, uint32_t(3)); })))))}; call(clk2_39174, undefined, t84379, uint32_t(1)); }), TX(4808), Value(22.0), Value(2.0), N8_40178, Value(0.0), made(SHAPE(1035), {Value(1.0)})}; invoke(t84377, NM(522), SITE(54992), t84378, uint32_t(9)); }); });
(void)({ const Value t84381 = p_40173; ({ const Value t84382[] = {X_40182, y_40183, Value(5.0), hub2_40179}; invoke(t84381, NM(207), SITE(54993), t84382, uint32_t(4)); }); });
(void)({ const Value t84383 = p_40173; ({ const Value t84384[] = {X_40182, y_40183, Value(5.0), Value(0.7), TX(5226)}; invoke(t84383, NM(306), SITE(54994), t84384, uint32_t(5)); }); });
return undefined;
}
// function 7058
Value w6122(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value L2_41687 = c.fn->held_()[0]; const Value D9_41679 = c.fn->held_()[1]; const Value S37_41680 = c.fn->held_()[2];  Value b_41701 = c[0]; 
(void)({ const Value t88575 = b_41701; ({ const Value t88576[] = {get(L2_41687, NM(1027), SITE(57735)), get(L2_41687, NM(1026), SITE(57736))}; invoke(t88575, NM(153), SITE(57737), t88576, uint32_t(2)); }); });
(void)({ const Value t88577 = b_41701; ({ const Value t88578[] = {get(L2_41687, NM(107), SITE(57738)), get(L2_41687, NM(107), SITE(57739))}; invoke(t88577, NM(128), SITE(57740), t88578, uint32_t(2)); }); });
(void)({ const Value t88579 = get(D9_41679, NM(508), SITE(57741)); ({ const Value t88580[] = {D9_41679, ({ const Value t88581[] = {b_41701, get(L2_41687, NM(107), SITE(57742))}; construct(G.Pen_176, t88581, uint32_t(2)); }), S37_41680, self}; invoke(t88579, NM(272), SITE(57743), t88580, uint32_t(4)); }); });
return undefined;
}
// warm 10874
Value w6372(const Call& c) { (void)c;     Value e_43056 = c[0]; 
return Value(less(get(e_43056, NM(1324), SITE(59815)), Value(0.4), 1));
}
// q2 11204
Value f6386(Value l_43105, Value f3_43106, Value c2_43098, Value x_43092, Value m3_43094, Value y_43093) { 
(void)({ const Value t91692 = c2_43098; invoke(t91692, NM(132), SITE(59861), nullptr, uint32_t(0)); });
(void)({ const Value t91693 = l_43105; ({ const Value t91694[] = {Value(function(w6387, "", 2, {c2_43098, x_43092, m3_43094, y_43093}, 2))}; invoke(t91693, NM(12), SITE(59862), t91694, uint32_t(1)); }); });
(void)({ const Value t91695 = c2_43098; invoke(t91695, NM(137), SITE(59863), nullptr, uint32_t(0)); });
(void)({ const Value t91696 = f3_43106; set(c2_43098, NM(49), t91696, SITE(59864)); t91696; });
(void)({ const Value t91697 = c2_43098; invoke(t91697, NM(134), SITE(59865), nullptr, uint32_t(0)); });
(void)({ const Value t91698 = c2_43098; invoke(t91698, NM(136), SITE(59866), nullptr, uint32_t(0)); });
return undefined;
}
// function 11532
Value w6428(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43335 = c.fn->held_()[0]; const Value K_43334 = c.fn->held_()[1]; const double w_43345 = num(c.fn->held_()[2]); const double h4_43344 = num(c.fn->held_()[3]);  Value a2_43366 = c[0]; 
return Value(({ double t92441 = f6425(a2_43366, K_43334, i_43335, w_43345); Jmax(t92441, ({ double t92440 = f6424(a2_43366, h4_43344, i_43335); (t92440 + ({ double t92439 = (11.0 + (7.0 * std::fabs(num(({ const Value t92438[] = {get(i_43335, NM(72), SITE(60401)), Value(9.0), Value((num(a2_43366) * 9.0))}; call(G.noise_30, undefined, t92438, uint32_t(3)); }))))); (t92439 * (1.0 - (num(a2_43366) * num(a2_43366)))); })); })); }));
}
// stags 11868
Value w6445(const Call& c) { (void)c;     Value K_43468 = c[0]; Value q2_43469 = c[1]; 
(void)({ const Value t92629 = K_43468; ({ const Value t92630[] = {q2_43469, TX(1676), made(SHAPE(1128), {Value(5.0), Value(13.0)})}; invoke(t92629, NM(1419), SITE(60533), t92630, uint32_t(3)); }); });
return undefined;
}
// altfarm 13162
Value w6513(const Call& c) { (void)c;     Value K_44092 = c[0]; Value i_44093 = c[1]; Value T4_44094 = c[2]; 
Value P14_44095 = f89(K_44092, T4_44094, made(SHAPE(1146), {Value(1.0), Value((less(({ const Value t94702 = T4_44094; ({ const Value t94703[] = {Value(5.0)}; invoke(t94702, NM(97), SITE(62030), t94703, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_44096 = 12.4; double H5_44097 = 3.1; double H22_44098 = 6.2; Value reed3_44099 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_44100 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t94704 = P14_44095; ({ const Value t94705[] = {Value((w_44096 * 0.5)), Value((-0.3)), Value(27.0), Value((H5_44097 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_44099, Value(4.0)}; invoke(t94704, NM(123), SITE(62031), t94705, uint32_t(8)); }); });
(void)({ const Value t94706 = P14_44095; ({ const Value t94707[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_44093, NM(72), SITE(62032)), made(SHAPE(25), {white2_44100})}; invoke(t94706, NM(214), SITE(62033), t94707, uint32_t(10)); }); });
(void)({ const Value t94708 = P14_44095; ({ const Value t94709[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_44098)}), listed({Value((w_44096 / 2.0)), Value(13.4)}), listed({Value(w_44096), Value(H22_44098)}), listed({Value(w_44096), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t94708, NM(203), SITE(62034), t94709, uint32_t(2)); }); });
Value l_44101 = Value(array());
{ double e_44102 = 0.0;
for (; (e_44102 <= 8.0); (e_44102 = (e_44102 + 1.0))) {
{
double a2_44103 = ((e_44102 * w_44096) / 8.0); double top2_44104 = (H22_44098 + ((1.0 - (std::fabs((a2_44103 - (w_44096 / 2.0))) / (w_44096 / 2.0))) * 7.2));
(void)({ const Value t94711 = l_44101; ({ const Value t94712[] = {listed({listed({Value(a2_44103), Value(0.0)}), listed({Value(a2_44103), Value(top2_44104)})})}; invoke(t94711, NM(5), SITE(62035), t94712, uint32_t(1)); }); });
}
} }
for (Walk t94713(listed({Value(0.0), Value(1.1), Value(2.2), Value(H5_44097), Value(4.2), Value(5.2), Value(H22_44098), Value(7.8), Value(9.4), Value(11.0)})); t94713.next();) { Value b_44105 = t94713.now();
{
double q2_44106 = (less(b_44105, Value(H22_44098), 1) ? ((((num(b_44105) - H22_44098) / 7.2) * w_44096) / 2.0) : 0.0);
(void)({ const Value t94714 = l_44101; ({ const Value t94715[] = {listed({listed({Value(q2_44106), b_44105}), listed({Value((w_44096 - q2_44106)), b_44105})})}; invoke(t94714, NM(5), SITE(62036), t94715, uint32_t(1)); }); });
}
}
(void)({ const Value t94716 = P14_44095; ({ const Value t94717[] = {l_44101, white2_44100, Value(Jmax(0.8, (0.2 * num(get(T4_44094, NM(191), SITE(62037))))))}; invoke(t94716, NM(205), SITE(62038), t94717, uint32_t(3)); }); });
(void)({ const Value t94718 = P14_44095; ({ const Value t94719[] = {listed({listed({Value((-0.7)), Value((H22_44098 - 0.8))}), listed({Value((w_44096 / 2.0)), Value(13.4)}), listed({Value((w_44096 + 0.7)), Value((H22_44098 - 0.8))}), listed({Value((w_44096 + 0.8)), Value((H22_44098 - 0.2))}), listed({Value((w_44096 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_44098 - 0.2))})}), ({ const Value t94720 = P14_44095; ({ const Value t94721[] = {reed3_44099}; invoke(t94720, NM(209), SITE(62039), t94721, uint32_t(1)); }); })}; invoke(t94718, NM(203), SITE(62040), t94719, uint32_t(2)); }); });
(void)({ const Value t94722 = P14_44095; ({ const Value t94723[] = {listed({listed({listed({Value((w_44096 / 2.0)), Value(14.2)}), listed({Value(((w_44096 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_44096 / 2.0)), Value(14.2)}), listed({Value(((w_44096 / 2.0) + 1.1)), Value(15.4)})})}), white2_44100, Value(Jmax(1.0, (0.2 * num(get(T4_44094, NM(191), SITE(62041))))))}; invoke(t94722, NM(205), SITE(62042), t94723, uint32_t(3)); }); });
(void)({ const Value t94724 = P14_44095; ({ const Value t94725[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_44093, NM(72), SITE(62043)), Value(1.0)), made(SHAPE(25), {white2_44100})}; invoke(t94724, NM(214), SITE(62044), t94725, uint32_t(10)); }); });
(void)({ const Value t94726 = P14_44095; ({ const Value t94727[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_44093, NM(72), SITE(62045)), Value(2.0)), made(SHAPE(25), {white2_44100})}; invoke(t94726, NM(214), SITE(62046), t94727, uint32_t(10)); }); });
(void)({ const Value t94728 = P14_44095; ({ const Value t94729[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t94728, NM(204), SITE(62047), t94729, uint32_t(5)); }); });
(void)({ const Value t94730 = P14_44095; ({ const Value t94731[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_44100}; invoke(t94730, NM(204), SITE(62048), t94731, uint32_t(5)); }); });
(void)({ const Value t94732 = P14_44095; ({ const Value t94733[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_44100}; invoke(t94732, NM(204), SITE(62049), t94733, uint32_t(5)); }); });
(void)({ const Value t94734 = P14_44095; ({ const Value t94735[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_44100}; invoke(t94734, NM(203), SITE(62050), t94735, uint32_t(2)); }); });
if (less(get(T4_44094, NM(191), SITE(62051)), Value(1.2), 1)) {
(void)({ const Value t94736 = P14_44095; ({ const Value t94737[] = {({ const Value t94738 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t94739[] = {Value(function(w6514, "", 1, {}, 2))}; invoke(t94738, NM(41), SITE(62052), t94739, uint32_t(1)); }); }), white2_44100, Value(1.0)}; invoke(t94736, NM(205), SITE(62053), t94737, uint32_t(3)); }); });
}
(void)({ const Value t94740 = P14_44095; ({ const Value t94741[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(70), Value(Jmod(num(get(i_44093, NM(72), SITE(62054))), 5.0))}; invoke(t94740, NM(221), SITE(62055), t94741, uint32_t(5)); }); });
(void)({ const Value t94742 = P14_44095; ({ const Value t94743[] = {Value(37.0), Value(0.0), Value(12.0), TX(70), Value(Jmod(num(get(i_44093, NM(72), SITE(62056))), 7.0))}; invoke(t94742, NM(221), SITE(62057), t94743, uint32_t(5)); }); });
return undefined;
}
// rhine 14054
Value w6577(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44603 = c[0]; Value X_44604 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t96409[] = {sd_44603, Value(1425.0), Value((num(X_44604) / 2400.0))}; call(G.noise_30, undefined, t96409, uint32_t(3)); })))));
}
// tr 14258
Value f6594(double b0_44770, double b1_44771, double w_44760, Value c2_44751, Value p_44757, Value m3_44755) { 

(void)({ const Value t96750 = c2_44751; invoke(t96750, NM(132), SITE(63257), nullptr, uint32_t(0)); });
(void)({ const Value t96751 = c2_44751; ({ const Value t96752[] = {Value(({ Value t96753 = get(p_44757, NM(0), SITE(63258)); (num(t96753) - f6595(b0_44770, w_44760)); })), Value(({ Value t96754 = get(p_44757, NM(33), SITE(63259)); (num(t96754) - (b0_44770 * num(m3_44755))); }))}; invoke(t96751, NM(139), SITE(63260), t96752, uint32_t(2)); }); });
(void)({ const Value t96755 = c2_44751; ({ const Value t96756[] = {Value(({ Value t96757 = get(p_44757, NM(0), SITE(63261)); (num(t96757) - f6595(b1_44771, w_44760)); })), Value(({ Value t96758 = get(p_44757, NM(33), SITE(63262)); (num(t96758) - (b1_44771 * num(m3_44755))); }))}; invoke(t96755, NM(138), SITE(63263), t96756, uint32_t(2)); }); });
(void)({ const Value t96759 = c2_44751; ({ const Value t96760[] = {({ Value t96761 = get(p_44757, NM(0), SITE(63264)); add(t96761, Value(f6595(b1_44771, w_44760))); }), Value(({ Value t96762 = get(p_44757, NM(33), SITE(63265)); (num(t96762) - (b1_44771 * num(m3_44755))); }))}; invoke(t96759, NM(138), SITE(63266), t96760, uint32_t(2)); }); });
(void)({ const Value t96763 = c2_44751; ({ const Value t96764[] = {({ Value t96765 = get(p_44757, NM(0), SITE(63267)); add(t96765, Value(f6595(b0_44770, w_44760))); }), Value(({ Value t96766 = get(p_44757, NM(33), SITE(63268)); (num(t96766) - (b0_44770 * num(m3_44755))); }))}; invoke(t96763, NM(138), SITE(63269), t96764, uint32_t(2)); }); });
(void)({ const Value t96767 = c2_44751; invoke(t96767, NM(137), SITE(63270), nullptr, uint32_t(0)); });
(void)({ const Value t96768 = c2_44751; invoke(t96768, NM(134), SITE(63271), nullptr, uint32_t(0)); });
return undefined;
}
// maytree 15585
Value w6703(const Call& c) { Globals& G = *now_; (void)c;     Value K_45223 = c[0]; Value q2_45224 = c[1]; Value T4_45225 = c[2]; 
Value P14_45226 = f89(K_45223, T4_45225, undefined); double h4_45227 = 17.0;
{ double e_45228 = 0.0;
for (; (e_45228 < 17.0); (e_45228 = (e_45228 + 1.0))) {
(void)({ const Value t97678 = P14_45226; ({ const Value t97679[] = {listed({listed({listed({Value(0.0), Value(((e_45228 * h4_45227) / 17.0))}), listed({Value(0.0), Value((((e_45228 + 1.0) * h4_45227) / 17.0))})})}), (truthy(double(i32(e_45228) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_45225, NM(191), SITE(63847))))))}; invoke(t97678, NM(205), SITE(63848), t97679, uint32_t(3)); }); });
} }
for (Walk t97680(listed({listed({Value((h4_45227 - 1.4)), Value(0.9)}), listed({Value((h4_45227 - 3.4)), Value(1.3)})})); t97680.next();) { const Value t97681 = listOf(t97680.now()); Value b_45229 = element(t97681, 0.0); Value r_45230 = element(t97681, 1.0);
{
(void)({ const Value t97682 = get(P14_45226, NM(99), SITE(63849)); invoke(t97682, NM(132), SITE(63850), nullptr, uint32_t(0)); });
(void)({ const Value t97683 = get(P14_45226, NM(99), SITE(63851)); ({ const Value t97684[] = {({ const Value t97685 = P14_45226; ({ const Value t97686[] = {Value(0.0)}; invoke(t97685, NM(76), SITE(63852), t97686, uint32_t(1)); }); }), ({ const Value t97687 = P14_45226; ({ const Value t97688[] = {b_45229}; invoke(t97687, NM(198), SITE(63853), t97688, uint32_t(1)); }); }), Value((num(r_45230) * num(get(T4_45225, NM(191), SITE(63854))))), Value((0.3 * num(get(T4_45225, NM(191), SITE(63855))))), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t97683, NM(133), SITE(63856), t97684, uint32_t(7)); }); });
(void)({ Value t97692 = get(P14_45226, NM(99), SITE(63858)); ({ const Value t97691 = ({ const Value t97689 = T4_45225; ({ const Value t97690[] = {listed({Value(70.0), Value(108.0), Value(60.0)})}; invoke(t97689, NM(134), SITE(63857), t97690, uint32_t(1)); }); }); set(t97692, NM(131), t97691, SITE(63859)); t97691; }); });
(void)({ Value t97694 = get(P14_45226, NM(99), SITE(63861)); ({ const double t97693 = Jmax(1.4, (0.26 * num(get(T4_45225, NM(191), SITE(63860))))); set(t97694, NM(135), Value(t97693), SITE(63862)); t97693; }); });
(void)({ const Value t97695 = get(P14_45226, NM(99), SITE(63863)); invoke(t97695, NM(136), SITE(63864), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t97696 = P14_45226; ({ const Value t97697[] = {Value(0.0), Value((h4_45227 - 0.4)), Value(2.4), TX(90), Value(1.0)}; invoke(t97696, NM(221), SITE(63865), t97697, uint32_t(5)); }); });
{ double e_45231 = 0.0;
for (; (e_45231 < 5.0); (e_45231 = (e_45231 + 1.0))) {
for (Walk t97699(listed({Value((-1.0)), Value(1.0)})); t97699.next();) { Value d_45232 = t97699.now();
{
(void)({ const Value t97700 = P14_45226; ({ const Value t97701[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_45231 * 1.7)))}), listed({Value((num(d_45232) * 1.5)), Value((4.6 + (e_45231 * 1.7)))})})}), get(P14_45226, NM(196), SITE(63866)), Value(0.8)}; invoke(t97700, NM(205), SITE(63867), t97701, uint32_t(3)); }); });
(void)({ const Value t97702 = P14_45226; ({ const Value t97703[] = {Value((less(d_45232, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_45231 * 1.7))), Value(0.85), Value(0.9), ({ Value t97705 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t97705, Jmod(({ double t97704 = (e_45231 * 2.0); (t97704 + (less(d_45232, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t97702, NM(204), SITE(63868), t97703, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 15637
Value w6707(const Call& c) { (void)c;     Value b_45255 = c[0]; 
return listed({listed({Value((-8.0)), b_45255}), listed({Value((-2.6)), b_45255})});
}
// constructor 18771
Value w6854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_45856 = c[0]; 
(void)({ const Value t99299 = T4_45856; set(self, NM(798), t99299, SITE(64988)); t99299; });
(void)({ const Value t99300 = Value(object()); set(self, NM(2526), t99300, SITE(64989)); t99300; });
(void)({ const Value t99301 = construct(global(NM(369), SITE(64990)), nullptr, uint32_t(0)); set(self, NM(2527), t99301, SITE(64991)); t99301; });
(void)({ const Value t99302 = Value(array()); set(self, NM(928), t99302, SITE(64992)); t99302; });
(void)({ const Value t99303 = construct(global(NM(369), SITE(64993)), nullptr, uint32_t(0)); set(self, NM(573), t99303, SITE(64994)); t99303; });
(void)({ const Value t99306 = ({ const Value t99304 = global(NM(126), SITE(64995)); ({ const Value t99305[] = {made(SHAPE(9), {Value(32.0)}), Value(function(w6855, "", 2, {}, 2))}; invoke(t99304, NM(127), SITE(64996), t99305, uint32_t(2)); }); }); set(self, NM(445), t99306, SITE(64997)); t99306; });
(void)({ const Value t99307 = Value(array()); set(self, NM(37), t99307, SITE(64998)); t99307; });
(void)({ const double t99308 = 0.0; set(self, NM(1971), Value(t99308), SITE(64999)); t99308; });
(void)({ const Value t99309 = made(SHAPE(1192), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2147), t99309, SITE(65000)); t99309; });
(void)({ const double t99310 = (-1.0); set(self, NM(1784), Value(t99310), SITE(65001)); t99310; });
(void)({ const Value t99311 = self; invoke(t99311, NM(1313), SITE(65002), nullptr, uint32_t(0)); });
return self;
}
// constructor 20434
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_46736 = c[0]; 
(void)({ const Value t101677 = w_46736; set(self, NM(32), t101677, SITE(67453)); t101677; });
(void)({ const Value t101678 = f445(get(w_46736, NM(62), SITE(67454))); set(self, NM(798), t101678, SITE(67455)); t101678; });
(void)({ const Value t101680 = ({ const Value t101679[] = {w_46736}; construct(G.Way_618, t101679, uint32_t(1)); }); set(self, NM(1204), t101680, SITE(67456)); t101680; });
(void)({ const Value t101681 = Value(array()); set(self, NM(156), t101681, SITE(67457)); t101681; });
(void)({ const Value t101682 = null; set(self, NM(94), t101682, SITE(67458)); t101682; });
(void)({ const double t101683 = 0.0; set(self, NM(81), Value(t101683), SITE(67459)); t101683; });
(void)({ const double t101684 = 0.0; set(self, NM(141), Value(t101684), SITE(67460)); t101684; });
(void)({ const double t101685 = 0.0; set(self, NM(892), Value(t101685), SITE(67461)); t101685; });
(void)({ const double t101686 = 0.0; set(self, NM(1432), Value(t101686), SITE(67462)); t101686; });
(void)({ const double t101687 = 99.0; set(self, NM(2322), Value(t101687), SITE(67463)); t101687; });
(void)({ const double t101688 = 0.0; set(self, NM(86), Value(t101688), SITE(67464)); t101688; });
(void)({ const Value t101689 = Value(array()); set(self, NM(1299), t101689, SITE(67465)); t101689; });
(void)({ const Value t101690 = Value(array()); set(self, NM(173), t101690, SITE(67466)); t101690; });
(void)({ const double t101691 = 0.0; set(self, NM(1084), Value(t101691), SITE(67467)); t101691; });
(void)({ const double t101692 = 4.6; set(self, NM(11), Value(t101692), SITE(67468)); t101692; });
(void)({ const bool t101694 = ({ const bool t101693 = false; set(self, NM(1993), Value(t101693), SITE(67469)); t101693; }); set(self, NM(2508), Value(t101694), SITE(67470)); t101694; });
(void)({ const double t101695 = 0.0; set(self, NM(401), Value(t101695), SITE(67471)); t101695; });
(void)({ const double t101696 = 0.0; set(self, NM(1748), Value(t101696), SITE(67472)); t101696; });
(void)({ const bool t101697 = false; set(self, NM(37), Value(t101697), SITE(67473)); t101697; });
(void)({ const double t101698 = 260.0; set(self, NM(305), Value(t101698), SITE(67474)); t101698; });
(void)({ const double t101699 = 0.0; set(self, NM(200), Value(t101699), SITE(67475)); t101699; });
(void)({ const Value t101700 = Value(array()); set(self, NM(2547), t101700, SITE(67476)); t101700; });
(void)({ const Value t101702 = ({ const Value t101701[] = {self}; construct(G.Honking_605, t101701, uint32_t(1)); }); set(self, NM(1296), t101702, SITE(67477)); t101702; });
(void)({ const Value t101704 = ({ const Value t101703[] = {self}; construct(G.Fast_623, t101703, uint32_t(1)); }); set(self, NM(499), t101704, SITE(67478)); t101704; });
(void)({ const Value t101706 = ({ const Value t101705[] = {self}; construct(G.Close_629, t101705, uint32_t(1)); }); set(self, NM(802), t101706, SITE(67479)); t101706; });
(void)({ const Value t101708 = ({ const Value t101707[] = {self}; construct(G.Known_634, t101707, uint32_t(1)); }); set(self, NM(1763), t101708, SITE(67480)); t101708; });
(void)({ const Value t101710 = ({ const Value t101709[] = {self}; construct(G.Lights_630, t101709, uint32_t(1)); }); set(self, NM(26), t101710, SITE(67481)); t101710; });
(void)({ const Value t101711 = G.nearOf_42; set(self, NM(2552), t101711, SITE(67482)); t101711; });
(void)({ const Value t101712 = G.farOf_43; set(self, NM(2553), t101712, SITE(67483)); t101712; });
(void)({ const double t101713 = 0.0; set(self, NM(1431), Value(t101713), SITE(67484)); t101713; });
(void)({ const double t101714 = 0.0; set(self, NM(2593), Value(t101714), SITE(67485)); t101714; });
(void)({ const bool t101715 = false; set(self, NM(1661), Value(t101715), SITE(67486)); t101715; });
(void)({ const Value t101716 = Value(function(w7014, "", 0, {self}, 2)); set(self, NM(516), t101716, SITE(67487)); t101716; });
(void)({ const Value t101718 = ({ const Value t101717[] = {self}; construct(G.Hand_642, t101717, uint32_t(1)); }); set(self, NM(522), t101718, SITE(67488)); t101718; });
return self;
}
// step 20631
Value w7036(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46836 = c[0]; 
if (truthy(({ const Value t101984 = get(st4_46836, NM(820), SITE(67791)); truthy(t101984) ? t101984 : Value((std::fabs(({ Value t101983 = get(st4_46836, NM(81), SITE(67792)); (num(t101983) - num(get(self, NM(81), SITE(67793)))); })) > 400.0)); }))) {
(void)({ const bool t101985 = false; set(self, NM(1661), Value(t101985), SITE(67794)); t101985; });
} else {
if (truthy(({ const Value t101987 = ({ const Value t101986 = get(get(self, NM(522), SITE(67795)), NM(171), SITE(67796)); !truthy(t101986) ? t101986 : Value(!truthy(get(st4_46836, NM(522), SITE(67797)))); }); !truthy(t101987) ? t101987 : Value(!equal(get(get(self, NM(522), SITE(67798)), NM(107), SITE(67799)), null)); }))) {
(void)({ const bool t101988 = true; set(self, NM(1661), Value(t101988), SITE(67800)); t101988; });
} else {
if (truthy(({ const Value t101991 = ({ const Value t101989 = get(self, NM(1661), SITE(67801)); !truthy(t101989) ? t101989 : Value(equal(get(get(self, NM(522), SITE(67802)), NM(107), SITE(67803)), null)); }); !truthy(t101991) ? t101991 : Value(({ Value t101990 = get(self, NM(892), SITE(67804)); less(t101990, Value((num(get(self, NM(1364), SITE(67805))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t101992 = false; set(self, NM(1661), Value(t101992), SITE(67806)); t101992; });
(void)({ const bool t101993 = ((!truthy(get(self, NM(901), SITE(67807))) && less(get(get(self, NM(522), SITE(67808)), NM(156), SITE(67809)), Value(0.0), 1)) && less(get(self, NM(1364), SITE(67810)), Value(1.0), 1)); set(self, NM(37), Value(t101993), SITE(67811)); t101993; });
(void)({ const double t101994 = 0.0; set(self, NM(886), Value(t101994), SITE(67812)); t101994; });
(void)({ const double t101995 = 0.0; set(self, NM(882), Value(t101995), SITE(67813)); t101995; });
}
}
}
}
(void)({ Value t101998 = get(self, NM(522), SITE(67816)); ({ const Value t101997 = ({ const bool t101996 = !!truthy(get(st4_46836, NM(522), SITE(67814))); t101996 ? Value(t101996) : get(self, NM(1661), SITE(67815)); }); set(t101998, NM(171), t101997, SITE(67817)); t101997; }); });
const Value t101999 = st4_46836; needObject(t101999); Value s2_46837 = get(t101999, NM(81), SITE(67818)); Value v_46838 = get(t101999, NM(141), SITE(67819)); Value time_46839 = get(t101999, NM(94), SITE(67820)); Value w_46840 = get(self, NM(32), SITE(67821)); double a2_46841 = std::fabs(num(v_46838)); Value R3_46842 = add(({ const Value t102001 = ({ const Value t102000 = get(st4_46836, NM(305), SITE(67822)); truthy(t102000) ? t102000 : Value(260.0); }); set(self, NM(305), t102001, SITE(67823)); t102001; }), Value((a2_46841 * 2.5))); double back4_46843 = (170.0 + a2_46841);
double dt_46844 = (equal(get(self, NM(94), SITE(67825)), null) ? 9.0 : (num(time_46839) - num(get(self, NM(94), SITE(67824)))));
(void)({ const Value t102002 = get(st4_46836, NM(179), SITE(67826)); set(self, NM(179), t102002, SITE(67827)); t102002; });
(void)({ const Value t102004 = ({ Obj* t102003 = object(4); t102003->put(NM(300), Value(0.0)); t102003->put(NM(1369), Value(false)); copyInto(t102003, get(st4_46836, NM(907), SITE(67828))); t102003->put(NM(179), get(st4_46836, NM(179), SITE(67829))); Value{t102003}; }); set(self, NM(907), t102004, SITE(67830)); t102004; });
(void)({ const Value t102005 = get(st4_46836, NM(1365), SITE(67831)); set(self, NM(1365), t102005, SITE(67832)); t102005; });
(void)({ const Value t102007 = ({ const Value t102006 = get(st4_46836, NM(11), SITE(67833)); truthy(t102006) ? t102006 : Value(4.6); }); set(self, NM(11), t102007, SITE(67834)); t102007; });
bool jump_46845 = (std::fabs(({ double t102008 = (num(s2_46837) - num(get(self, NM(81), SITE(67835)))); (t102008 - (num(v_46838) * dt_46844)); })) > (25.0 + (a2_46841 * 0.5)));
(void)({ const Value t102009 = time_46839; set(self, NM(94), t102009, SITE(67836)); t102009; });
Value here3_46846 = ({ const Value t102010 = w_46840; ({ const Value t102011[] = {s2_46837, ({ const Value t102012 = get(st4_46836, NM(93), SITE(67837)); truthy(t102012) ? t102012 : Value(0.0); })}; invoke(t102010, NM(6), SITE(67838), t102011, uint32_t(2)); }); }); bool moto2_46847 = ({ const bool t102013 = equal(get(here3_46846, NM(385), SITE(67839)), TX(161)); set(self, NM(1041), Value(t102013), SITE(67840)); t102013; });
(void)({ const Value t102016 = ({ const Value t102014 = w_46840; ({ const Value t102015[] = {s2_46837}; invoke(t102014, NM(87), SITE(67841), t102015, uint32_t(1)); }); }); set(self, NM(442), t102016, SITE(67842)); t102016; });
(void)({ const Value t102018 = ({ const Value t102017[] = {get(self, NM(442), SITE(67843)), Value(1.0)}; call(G.lanesOf_44, undefined, t102017, uint32_t(2)); }); set(self, NM(1364), t102018, SITE(67844)); t102018; });
(void)({ const Value t102019 = get(get(self, NM(522), SITE(67845)), NM(616), SITE(67846)); ({ const Value t102020[] = {here3_46846, get(get(self, NM(907), SITE(67847)), NM(300), SITE(67848)), ({ Value t102022; t102022 = ({ const Value t102023 = w_46840; const Value t102024 = get(t102023, NM(20), SITE(67849)); if (t102024.none()) goto L102021; ({ const Value t102025[] = {s2_46837}; call(t102024, t102023, t102025, uint32_t(1)); }); }); L102021: t102022; })}; invoke(t102019, NM(1863), SITE(67850), t102020, uint32_t(3)); }); });
double busy3_46848 = ({ double t102034 = ({ Value t102029 = ({ const Value t102026 = get(st4_46836, NM(14), SITE(67851)); !t102026.none() ? t102026 : Value(1.0); }); (num(t102029) * num(({ const Value t102028 = get(({ Value t102027 = get(get(w_46840, NM(62), SITE(67852)), NM(365), SITE(67853)); element(t102027, get(here3_46846, NM(348), SITE(67854))); }), NM(14), SITE(67855)); !t102028.none() ? t102028 : Value(1.0); }))); }); (t102034 * num(({ const Value t102030[] = {Value(1.0), ({ const Value t102033 = get(get(self, NM(798), SITE(67856)), NM(292), SITE(67857)); !t102033.none() ? t102033 : Value(Jmin(0.95, (num(({ const Value t102031 = self; ({ const Value t102032[] = {get(st4_46836, NM(93), SITE(67858))}; invoke(t102031, NM(292), SITE(67859), t102032, uint32_t(1)); }); })) * (moto2_46847 ? 1.0 : 1.4)))); }), get(st4_46836, NM(179), SITE(67860))}; call(G.mix_26, undefined, t102030, uint32_t(3)); }))); }); double flow2_46849 = ((num(({ const Value t102036 = ({ Value t102035 = get(get(self, NM(798), SITE(67861)), NM(2600), SITE(67862)); element(t102035, get(here3_46846, NM(385), SITE(67863))); }); truthy(t102036) ? t102036 : Value(150.0); })) / 3600.0) * busy3_46848);
(void)({ const double t102037 = busy3_46848; set(self, NM(891), Value(t102037), SITE(67864)); t102037; });
(void)({ const double t102039 = Jmax(0.0, num(({ const Value t102038 = get(st4_46836, NM(200), SITE(67865)); truthy(t102038) ? t102038 : Value(0.0); }))); set(self, NM(200), Value(t102039), SITE(67866)); t102039; });
Value lamps3_46850 = get(st4_46836, NM(218), SITE(67867));
(void)({ const bool t102040 = (((!!truthy(lamps3_46850) && !(less(get(lamps3_46850, NM(423), SITE(67868)), Value(0.05), 1) || less(get(lamps3_46850, NM(401), SITE(67869)), Value(0.05), 1))) && (less(get(st4_46836, NM(179), SITE(67870)), Value(0.35), 1) || !!truthy(get(here3_46846, NM(427), SITE(67871))))) && !truthy(get(st4_46836, NM(820), SITE(67872)))); set(self, NM(2508), Value(t102040), SITE(67873)); t102040; });
(void)({ const bool t102041 = (equal(get(st4_46836, NM(1366), SITE(67874)), Value(false)) && !truthy(get(st4_46836, NM(820), SITE(67875)))); set(self, NM(1993), Value(t102041), SITE(67876)); t102041; });
(void)({ const Value t102043 = (((a2_46841 < 3.0) && (dt_46844 < 2.0)) ? ({ Value t102042 = get(self, NM(1748), SITE(67877)); add(t102042, Value(Jmax(0.0, dt_46844))); }) : Value(0.0)); set(self, NM(1748), t102043, SITE(67878)); t102043; });
if (truthy(lamps3_46850)) {
{
if (((less(get(lamps3_46850, NM(401), SITE(67879)), Value(0.3), 1) && less(get(self, NM(401), SITE(67880)), Value(0.3), 2)) && !truthy(get(st4_46836, NM(820), SITE(67881))))) {
(void)({ const Value t102044 = get(self, NM(1296), SITE(67882)); invoke(t102044, NM(543), SITE(67883), nullptr, uint32_t(0)); });
}
(void)({ const Value t102046 = ({ const Value t102045 = get(lamps3_46850, NM(401), SITE(67884)); truthy(t102045) ? t102045 : Value(0.0); }); set(self, NM(401), t102046, SITE(67885)); t102046; });
}
}
if ((((dt_46844 < 0.0) || (dt_46844 > 2.0)) || jump_46845)) {
{
(void)({ const double t102047 = 0.0; set(get(self, NM(156), SITE(67886)), NM(7), Value(t102047), SITE(67887)); t102047; });
(void)({ const double t102048 = Jmod(((std::fabs(Jround(num(s2_46837))) * 7.0) + Jround(num(time_46839))), 100000.0); set(self, NM(86), Value(t102048), SITE(67888)); t102048; });
(void)(dt_46844 = 0.0);
(void)({ const Value t102050 = ({ const Value t102049 = v_46838; set(self, NM(141), t102049, SITE(67889)); t102049; }); set(self, NM(1084), t102050, SITE(67890)); t102050; });
(void)({ const Value t102051 = get(self, NM(499), SITE(67891)); invoke(t102051, NM(1313), SITE(67892), nullptr, uint32_t(0)); });
(void)({ const Value t102052 = get(self, NM(802), SITE(67893)); invoke(t102052, NM(1313), SITE(67894), nullptr, uint32_t(0)); });
(void)({ const Value t102053 = get(self, NM(1763), SITE(67895)); invoke(t102053, NM(1313), SITE(67896), nullptr, uint32_t(0)); });
(void)({ const Value t102054 = get(self, NM(522), SITE(67897)); invoke(t102054, NM(1313), SITE(67898), nullptr, uint32_t(0)); });
(void)({ const bool t102055 = false; set(self, NM(1661), Value(t102055), SITE(67899)); t102055; });
(void)({ Value t102057 = get(self, NM(522), SITE(67901)); ({ const bool t102056 = !!truthy(get(st4_46836, NM(522), SITE(67900))); set(t102057, NM(171), Value(t102056), SITE(67902)); t102056; }); });
(void)({ const double t102060 = ({ const double t102059 = ({ const double t102058 = 0.0; set(self, NM(1431), Value(t102058), SITE(67903)); t102058; }); set(self, NM(1432), Value(t102059), SITE(67904)); t102059; }); set(self, NM(892), Value(t102060), SITE(67905)); t102060; });
(void)({ const double t102061 = 99.0; set(self, NM(2322), Value(t102061), SITE(67906)); t102061; });
double q0_46851 = (num(v_46838) * 8.0); Value per_46852 = ({ const Value t102062 = self; ({ const Value t102063[] = {here3_46846}; invoke(t102062, NM(1834), SITE(67907), t102063, uint32_t(1)); }); });
(void)({ const double t102064 = (num(s2_46837) - q0_46851); set(self, NM(81), Value(t102064), SITE(67908)); t102064; });
(void)({ const bool t102065 = (a2_46841 < 0.5); set(self, NM(77), Value(t102065), SITE(67909)); t102065; });
if (truthy(({ const Value t102066 = get(self, NM(77), SITE(67910)); !truthy(t102066) ? t102066 : Value(!truthy(get(st4_46836, NM(820), SITE(67911)))); }))) {
(void)({ const double t102068 = ({ const double t102067 = (-1.0); set(self, NM(1432), Value(t102067), SITE(67912)); t102067; }); set(self, NM(892), Value(t102068), SITE(67913)); t102068; });
}
if (truthy(flow2_46849)) {
{
for (Walk t102069(listed({Value((-1.0)), Value(1.0)})); t102069.next();) { Value dir_46855 = t102069.now();
{ double q2_46856 = ({ double t102071 = (num(s2_46837) - 130.0); (t102071 - (less(dir_46855, Value(0.0), 0) ? 0.0 : q0_46851)); });
for (; ({ double t102073 = q2_46856; less(Value(t102073), ({ Value t102072 = add(add(s2_46837, get(self, NM(305), SITE(67914))), Value(40.0)); add(t102072, Value((less(dir_46855, Value(0.0), 0) ? (num(per_46852) * 8.0) : 0.0))); }), 0); }); (void)(q2_46856 = (q2_46856 + 14.0))) {
if (({ Value t102075 = ({ const Value t102074 = self; invoke(t102074, NM(1274), SITE(67915), nullptr, uint32_t(0)); }); less(t102075, Value(((flow2_46849 / num(per_46852)) * 14.0)), 0); })) {
(void)({ const Value t102076 = self; ({ const Value t102077[] = {Value(q2_46856), dir_46855, ({ const Value t102078 = w_46840; ({ const Value t102079[] = {Value(q2_46856), Value(0.0)}; invoke(t102078, NM(6), SITE(67916), t102079, uint32_t(2)); }); }), Value(0.0), get(st4_46836, NM(1365), SITE(67917))}; invoke(t102076, NM(432), SITE(67918), t102077, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_46857 = (num(lengthOf(get(self, NM(156), SITE(67919)), SITE(67920))) - 1.0);
for (; (i_46857 >= 0.0); (i_46857 = (i_46857 - 1.0))) {
if ((less(get(({ Value t102081 = get(self, NM(156), SITE(67921)); element(t102081, i_46857); }), NM(85), SITE(67922)), Value(0.0), 1) && (std::fabs(({ Value t102083 = get(({ Value t102082 = get(self, NM(156), SITE(67923)); element(t102082, i_46857); }), NM(81), SITE(67924)); (num(t102083) - num(get(self, NM(81), SITE(67925)))); })) < 16.0))) {
(void)({ const Value t102084 = get(self, NM(156), SITE(67926)); ({ const Value t102085[] = {Value(i_46857), Value(1.0)}; invoke(t102084, NM(284), SITE(67927), t102085, uint32_t(2)); }); });
}
} }
Value calm2_46853 = lengthOf(get(self, NM(1299), SITE(67928)), SITE(67929)); Value quiet3_46854 = get(get(self, NM(1296), SITE(67930)), NM(1971), SITE(67931));
(void)({ const double t102086 = 1000000000000.0; set(get(self, NM(1296), SITE(67932)), NM(1971), Value(t102086), SITE(67933)); t102086; });
{ double t_46858 = 8.0;
for (; (t_46858 > 0.000001); (void)(t_46858 = (t_46858 - 0.05))) {
(void)({ const Value t102088 = self; ({ const Value t102089[] = {Value(0.05), Value((num(s2_46837) - (num(v_46838) * Jmax(0.0, (t_46858 - 0.05))))), v_46838, here3_46846, Value(moto2_46847), Value(0.0), R3_46842, Value(back4_46843), st4_46836, Value(true)}; invoke(t102088, NM(2273), SITE(67934), t102089, uint32_t(10)); }); });
} }
(void)({ const Value t102090 = quiet3_46854; set(get(self, NM(1296), SITE(67935)), NM(1971), t102090, SITE(67936)); t102090; });
(void)({ Value t102092 = get(self, NM(1299), SITE(67939)); ({ const double t102091 = Jmin(num(calm2_46853), num(lengthOf(get(self, NM(1299), SITE(67937)), SITE(67938)))); set(t102092, NM(7), Value(t102091), SITE(67940)); t102091; }); });
}
}
{ double left_46859 = Jmin(dt_46844, 1.0);
for (; (left_46859 > 0.0); (void)(left_46859 = (left_46859 - 0.05))) {
(void)({ const Value t102094 = self; ({ const Value t102095[] = {Value(Jmin(0.05, left_46859)), Value((num(s2_46837) - (num(v_46838) * Jmax(0.0, (left_46859 - 0.05))))), v_46838, here3_46846, Value(moto2_46847), Value(flow2_46849), R3_46842, Value(back4_46843), st4_46836}; invoke(t102094, NM(2273), SITE(67941), t102095, uint32_t(9)); }); });
} }
(void)({ const Value t102096 = get(self, NM(1763), SITE(67942)); ({ const Value t102097[] = {Value(Jmin(dt_46844, 1.0)), s2_46837, v_46838, R3_46842, Value(back4_46843)}; invoke(t102096, NM(370), SITE(67943), t102097, uint32_t(5)); }); });
(void)({ const Value t102098 = s2_46837; set(self, NM(81), t102098, SITE(67944)); t102098; });
(void)({ const Value t102099 = v_46838; set(self, NM(141), t102099, SITE(67945)); t102099; });
(void)({ const Value t102100 = v_46838; set(self, NM(1084), t102100, SITE(67946)); t102100; });
(void)({ const Value t102101 = get(self, NM(499), SITE(67947)); ({ const Value t102102[] = {st4_46836}; invoke(t102101, NM(1859), SITE(67948), t102102, uint32_t(1)); }); });
return self;
}
// yawn 21671
Value w7079(const Call& c) { Globals& G = *now_; (void)c;     Value t_47152 = c[0]; 
double a2_47153 = ({ Value t103039 = ({ const Value t103037[] = {t_47152, Value(0.2), Value(0.9)}; call(G.ease2_678, undefined, t103037, uint32_t(3)); }); (num(t103039) * (1.0 - num(({ const Value t103038[] = {t_47152, Value(2.4), Value(3.2)}; call(G.ease2_678, undefined, t103038, uint32_t(3)); })))); });
return made(SHAPE(1233), {Value(((-0.1) * a2_47153)), ({ const Value t103040[] = {G.D2_681, listed({Value(0.13), Value(0.08)}), Value(a2_47153)}; call(G.mid2_680, undefined, t103040, uint32_t(3)); }), ({ const Value t103041[] = {G.E_682, listed({Value((-0.22)), Value(0.4)}), Value(a2_47153)}; call(G.mid2_680, undefined, t103041, uint32_t(3)); }), Value(((-0.35) * a2_47153))});
}
// sittalk 21711
Value w7094(const Call& c) { Globals& G = *now_; (void)c;     Value t_47175 = c[0]; 
return made(SHAPE(1243), {Value(0.47), listed({Value((0.32 + (0.08 * num(({ const Value t103071[] = {Value((num(t_47175) * 2.2))}; call(G.sin2_668, undefined, t103071, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t103072[] = {Value((num(t_47175) * 3.0))}; call(G.sin2_668, undefined, t103072, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((0.07 * num(({ const Value t103073[] = {Value((num(t_47175) * 2.0))}; call(G.sin2_668, undefined, t103073, uint32_t(1)); }))))});
}
// fan 21722
Value w7102(const Call& c) { Globals& G = *now_; (void)c;     Value t_47184 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t103083[] = {Value((num(t_47184) * 13.0))}; call(G.sin2_668, undefined, t103083, uint32_t(1)); })))))}), G.E_682, Value((-0.04)), Value((-0.12))});
}
// up 21763
Value w7122(const Call& c) { Globals& G = *now_; (void)c;     Value t_47211 = c[0]; 
return made(SHAPE(802), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t103146[] = {Value((num(t_47211) * 20.0))}; call(G.sin2_668, undefined, t103146, uint32_t(1)); })))))});
}
// hold 21773
Value w7129(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// macaqueWalk 25319
Value w7229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47503 = c[0]; Value x_47504 = c[1]; Value y_47505 = c[2]; Value m3_47506 = c[3]; Value o_47507 = c[4]; 
return f649(c2_47503, x_47504, y_47505, m3_47506, o_47507, get(G.KINDS3_758, NM(2610), SITE(69298)), 1.0);
}
// rail 25790
Value w7265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47638 = c[0]; Value side7_47639 = c[1]; 
double i_47640 = std::floor((num(s2_47638) / G.STEP3_789));
if (!truthy(({ const Value t103848 = self; ({ const Value t103849[] = {Value(i_47640), side7_47639}; invoke(t103848, NM(171), SITE(69480), t103849, uint32_t(2)); }); }))) {
return null;
}
double a2_47641 = i_47640; double b_47642 = (i_47640 + 1.0);
{ double e_47650 = 0.0;
for (; truthy(({ const bool t103853 = (e_47650 < 4.0); !t103853 ? Value(t103853) : ({ const Value t103851 = self; ({ const Value t103852[] = {Value((a2_47641 - 1.0)), side7_47639}; invoke(t103851, NM(171), SITE(69481), t103852, uint32_t(2)); }); }); })); (e_47650 = (e_47650 + 1.0))) {
(a2_47641 = (a2_47641 - 1.0));
} }
{ double e_47651 = 0.0;
for (; truthy(({ const bool t103857 = (e_47651 < 4.0); !t103857 ? Value(t103857) : ({ const Value t103855 = self; ({ const Value t103856[] = {Value(b_47642), side7_47639}; invoke(t103855, NM(171), SITE(69482), t103856, uint32_t(2)); }); }); })); (e_47651 = (e_47651 + 1.0))) {
(b_47642 = (b_47642 + 1.0));
} }
double A3_47643 = ({ double t103858 = a2_47641; (t103858 * G.STEP3_789); }); double B8_47644 = ({ double t103859 = b_47642; (t103859 * G.STEP3_789); }); Value w_47645 = get(self, NM(32), SITE(69483)); Value R3_47646 = ({ Value t103862 = get(get(w_47645, NM(62), SITE(69484)), NM(365), SITE(69485)); element(t103862, get(({ const Value t103860 = w_47645; ({ const Value t103861[] = {s2_47638}; invoke(t103860, NM(64), SITE(69486), t103861, uint32_t(1)); }); }), NM(67), SITE(69487))); }); Value k_47647 = (truthy(get(R3_47646, NM(405), SITE(69489))) ? ({ const Value t103863[] = {get(w_47645, NM(72), SITE(69488)), Value(646.0), Value(std::floor(((i_47640 * G.STEP3_789) / 2600.0)))}; call(G.hash_29, undefined, t103863, uint32_t(3)); }) : Value(0.0));
double left_47648 = (truthy(({ const Value t103868 = ({ const Value t103864 = self; ({ const Value t103865[] = {Value((a2_47641 - 1.0)), side7_47639}; invoke(t103864, NM(171), SITE(69490), t103865, uint32_t(2)); }); }); truthy(t103868) ? t103868 : Value(equal(({ const Value t103866 = self; ({ const Value t103867[] = {Value((A3_47643 - 6.0)), side7_47639}; invoke(t103866, NM(356), SITE(69491), t103867, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (num(s2_47638) - A3_47643)); double right_47649 = (truthy(({ const Value t103873 = ({ const Value t103869 = self; ({ const Value t103870[] = {Value(b_47642), side7_47639}; invoke(t103869, NM(171), SITE(69492), t103870, uint32_t(2)); }); }); truthy(t103873) ? t103873 : Value(equal(({ const Value t103871 = self; ({ const Value t103872[] = {Value((B8_47644 + 6.0)), side7_47639}; invoke(t103871, NM(356), SITE(69493), t103872, uint32_t(2)); }); }), TX(41))); })) ? 99.0 : (B8_47644 - num(s2_47638)));
return made(SHAPE(1278), {Value(A3_47643), Value(B8_47644), Value((less(k_47647, Value(0.4), 0) ? 0.0 : (less(k_47647, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t103874[] = {({ const Value t103875[] = {Value((Jmin(left_47648, right_47649) / 9.0))}; call(G.clamp_25, undefined, t103875, uint32_t(1)); })}; call(G.S_27, undefined, t103874, uint32_t(1)); })});
}
// visit 26237
static Sleeper g7340(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_47884 = c[0]; Value t104391 = c[1]; if (t104391.undef()) t104391 = Value(12.0); Value secs_47885 = t104391; Value t104392 = c[2]; if (t104392.undef()) t104392 = Value(object()); Value o_47886 = t104392; 
Value S37_47887 = get(a2_47884, NM(616), SITE(69907)); Value p_47888 = get(self, NM(571), SITE(69908)); Value t0_47889 = get(S37_47887, NM(93), SITE(69909)); Value had_47890 = get(a2_47884, NM(10), SITE(69910));
(void)(co_await Each{({ const Value t104393 = a2_47884; ({ const Value t104394[] = {get(p_47888, NM(827), SITE(69911)), get(G.IN_865, NM(330), SITE(69912)), made(SHAPE(227), {Value(true), get(o_47886, NM(304), SITE(69913))})}; invoke(t104393, NM(886), SITE(69914), t104394, uint32_t(3)); }); })});
if (truthy(get(o_47886, NM(940), SITE(69915)))) {
{
(void)(co_await Each{({ const Value t104395 = a2_47884; ({ const Value t104396[] = {get(p_47888, NM(831), SITE(69916)), add(get(G.IN_865, NM(508), SITE(69917)), Value(0.1)), made(SHAPE(227), {Value(true), get(o_47886, NM(304), SITE(69918))})}; invoke(t104395, NM(886), SITE(69919), t104396, uint32_t(3)); }); })});
(void)({ const bool t104397 = true; set(a2_47884, NM(919), Value(t104397), SITE(69920)); t104397; });
(void)(co_await Each{({ const Value t104398 = S37_47887; ({ const Value t104399[] = {secs_47885}; invoke(t104398, NM(822), SITE(69921), t104399, uint32_t(1)); }); })});
(void)({ const bool t104400 = false; set(a2_47884, NM(919), Value(t104400), SITE(69922)); t104400; });
if (truthy(({ const Value t104401 = S37_47887; ({ const Value t104402[] = {Value(0.4)}; invoke(t104401, NM(571), SITE(69923), t104402, uint32_t(1)); }); }))) {
co_return undefined;
}
(void)(secs_47885 = Value(10.0));
}
}
Value took_47891 = Value(false);
while ((({ double t104403 = (num(get(S37_47887, NM(93), SITE(69924))) - num(t0_47889)); (t104403 < (num(secs_47885) - 7.0)); }) && !truthy(get(self, NM(2616), SITE(69925))))) {
{
Value q2_47892 = ({ const Value t104404 = self; ({ const Value t104405[] = {S37_47887}; invoke(t104404, NM(794), SITE(69926), t104405, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t104406 = a2_47884; ({ const Value t104407[] = {({ Value t104410 = get(q2_47892, NM(0), SITE(69927)); add(t104410, ({ const Value t104408 = S37_47887; ({ const Value t104409[] = {Value((-0.2)), Value(0.2)}; invoke(t104408, NM(86), SITE(69928), t104409, uint32_t(2)); }); })); }), get(q2_47892, NM(74), SITE(69929)), made(SHAPE(1288), {Value(true)})}; invoke(t104406, NM(886), SITE(69930), t104407, uint32_t(3)); }); })});
if (truthy(({ const Value t104411 = S37_47887; ({ const Value t104412[] = {Value(0.5)}; invoke(t104411, NM(571), SITE(69931), t104412, uint32_t(1)); }); }))) {
(void)({ const double t104413 = (-num(get(a2_47884, NM(85), SITE(69932)))); set(a2_47884, NM(85), Value(t104413), SITE(69933)); t104413; });
}
if (equal(get(q2_47892, NM(107), SITE(69934)), TX(620))) {
{
(void)(co_await Each{({ const Value t104414 = a2_47884; ({ const Value t104415[] = {TX(328), ({ const Value t104416 = S37_47887; ({ const Value t104417[] = {Value(3.0), Value(6.0)}; invoke(t104416, NM(86), SITE(69935), t104417, uint32_t(2)); }); })}; invoke(t104414, NM(890), SITE(69936), t104415, uint32_t(2)); }); })});
(void)(took_47891 = TX(606));
}
} else {
if (equal(get(q2_47892, NM(107), SITE(69937)), TX(621))) {
(void)(co_await Each{({ const Value t104418 = a2_47884; ({ const Value t104419[] = {TX(906), ({ const Value t104420 = S37_47887; ({ const Value t104421[] = {Value(3.0), Value(9.0)}; invoke(t104420, NM(86), SITE(69938), t104421, uint32_t(2)); }); }), made(SHAPE(92), {TX(674)})}; invoke(t104418, NM(890), SITE(69939), t104419, uint32_t(3)); }); })});
} else {
{
(void)(co_await Each{({ const Value t104422 = a2_47884; ({ const Value t104423[] = {({ const Value t104424 = S37_47887; ({ const Value t104425[] = {TX(743), TX(969), TX(166), TX(769), TX(47)}; invoke(t104424, NM(887), SITE(69940), t104425, uint32_t(5)); }); }), ({ const Value t104426 = S37_47887; ({ const Value t104427[] = {Value(1.2), Value(3.6)}; invoke(t104426, NM(86), SITE(69941), t104427, uint32_t(2)); }); })}; invoke(t104422, NM(890), SITE(69942), t104423, uint32_t(2)); }); })});
if (truthy(({ const Value t104428 = S37_47887; ({ const Value t104429[] = {Value(0.7)}; invoke(t104428, NM(571), SITE(69943), t104429, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t104430 = a2_47884; ({ const Value t104431[] = {TX(452), ({ const Value t104432 = S37_47887; ({ const Value t104433[] = {Value(0.7), Value(1.3)}; invoke(t104432, NM(86), SITE(69944), t104433, uint32_t(2)); }); })}; invoke(t104430, NM(890), SITE(69945), t104431, uint32_t(2)); }); })});
(void)(took_47891 = (equal(get(q2_47892, NM(107), SITE(69948)), TX(619)) ? ({ const Value t104434 = S37_47887; ({ const Value t104435[] = {TX(675), TX(795)}; invoke(t104434, NM(887), SITE(69946), t104435, uint32_t(2)); }); }) : ({ const Value t104436 = S37_47887; ({ const Value t104437[] = {TX(235), TX(657), TX(675), TX(308)}; invoke(t104436, NM(887), SITE(69947), t104437, uint32_t(4)); }); })));
if (equal(took_47891, TX(308))) {
{
(void)({ const double t104438 = 1.0; set(a2_47884, NM(117), Value(t104438), SITE(69949)); t104438; });
}
}
}
}
}
}
}
if (truthy(({ const Value t104439 = took_47891; !truthy(t104439) ? t104439 : Value(!equal(took_47891, TX(308))); }))) {
(void)({ const Value t104440 = took_47891; set(a2_47884, NM(10), t104440, SITE(69950)); t104440; });
}
}
}
if ((!equal(get(o_47886, NM(828), SITE(69951)), Value(false)) && !truthy(get(self, NM(2616), SITE(69952))))) {
(void)(co_await Each{({ const Value t104441 = self; ({ const Value t104442[] = {a2_47884}; invoke(t104441, NM(828), SITE(69953), t104442, uint32_t(1)); }); })});
}
(void)({ const double t104443 = 0.0; set(a2_47884, NM(117), Value(t104443), SITE(69954)); t104443; });
(void)({ const Value t104444 = had_47890; set(a2_47884, NM(10), t104444, SITE(69955)); t104444; });
co_return undefined;
}
Value w7340(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7340(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 26934
Value w7364(const Call& c) { (void)c;   const Value w_47961 = c.fn->held_()[0]; const Value th_47960 = c.fn->held_()[1];  Value K_47962 = c[0]; Value i_47963 = c[1]; Value B8_47964 = c[2]; Value T4_47965 = c[3]; Value box10_47966 = c[4]; 
const Value t104768 = K_47962; needObject(t104768); Value css11_47967 = get(t104768, NM(188), SITE(70210)); Value L2_47968 = get(t104768, NM(190), SITE(70211)); Value c2_47969 = get(t104768, NM(99), SITE(70212)); Value F6_47970 = ({ const Value t104769[] = {Value(22.0)}; call(box10_47966, undefined, t104769, uint32_t(1)); }); double y_47971 = 4.75;
(void)({ const Value t104770 = c2_47969; invoke(t104770, NM(132), SITE(70213), nullptr, uint32_t(0)); });
(void)({ const Value t104771 = c2_47969; ({ const Value t104772[] = {({ const Value t104773 = B8_47964; ({ const Value t104774[] = {Value((-num(w_47961)))}; invoke(t104773, NM(76), SITE(70214), t104774, uint32_t(1)); }); }), ({ const Value t104775 = B8_47964; ({ const Value t104776[] = {Value(y_47971)}; invoke(t104775, NM(198), SITE(70215), t104776, uint32_t(1)); }); })}; invoke(t104771, NM(139), SITE(70216), t104772, uint32_t(2)); }); });
(void)({ const Value t104777 = c2_47969; ({ const Value t104778[] = {({ const Value t104779 = B8_47964; ({ const Value t104780[] = {w_47961}; invoke(t104779, NM(76), SITE(70217), t104780, uint32_t(1)); }); }), ({ const Value t104781 = B8_47964; ({ const Value t104782[] = {Value(y_47971)}; invoke(t104781, NM(198), SITE(70218), t104782, uint32_t(1)); }); })}; invoke(t104777, NM(138), SITE(70219), t104778, uint32_t(2)); }); });
(void)({ const Value t104783 = c2_47969; ({ const Value t104784[] = {({ const Value t104785 = F6_47970; ({ const Value t104786[] = {w_47961}; invoke(t104785, NM(76), SITE(70220), t104786, uint32_t(1)); }); }), ({ const Value t104787 = F6_47970; ({ const Value t104788[] = {Value(y_47971)}; invoke(t104787, NM(198), SITE(70221), t104788, uint32_t(1)); }); })}; invoke(t104783, NM(138), SITE(70222), t104784, uint32_t(2)); }); });
(void)({ const Value t104789 = c2_47969; ({ const Value t104790[] = {({ const Value t104791 = F6_47970; ({ const Value t104792[] = {Value((-num(w_47961)))}; invoke(t104791, NM(76), SITE(70223), t104792, uint32_t(1)); }); }), ({ const Value t104793 = F6_47970; ({ const Value t104794[] = {Value(y_47971)}; invoke(t104793, NM(198), SITE(70224), t104794, uint32_t(1)); }); })}; invoke(t104789, NM(138), SITE(70225), t104790, uint32_t(2)); }); });
(void)({ const Value t104795 = c2_47969; invoke(t104795, NM(137), SITE(70226), nullptr, uint32_t(0)); });
(void)({ const Value t104801 = ({ const Value t104796[] = {({ const Value t104797 = K_47962; ({ const Value t104798[] = {({ const Value t104799 = T4_47965; ({ const Value t104800[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t104799, NM(601), SITE(70227), t104800, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L2_47968, NM(179), SITE(70228)))))}; invoke(t104797, NM(189), SITE(70229), t104798, uint32_t(3)); }); })}; call(css11_47967, undefined, t104796, uint32_t(1)); }); set(c2_47969, NM(49), t104801, SITE(70230)); t104801; });
(void)({ const Value t104802 = c2_47969; invoke(t104802, NM(134), SITE(70231), nullptr, uint32_t(0)); });
(void)({ const Value t104803 = B8_47964; ({ const Value t104804[] = {Value((-num(w_47961))), Value(y_47971), Value((2.0 * num(w_47961))), th_47960, ({ const Value t104805 = T4_47965; ({ const Value t104806[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t104805, NM(601), SITE(70232), t104806, uint32_t(1)); }); })}; invoke(t104803, NM(227), SITE(70233), t104804, uint32_t(5)); }); });
(void)({ const Value t104807 = B8_47964; ({ const Value t104808[] = {Value((-num(w_47961))), Value((y_47971 + (num(th_47960) * 0.32))), Value((2.0 * num(w_47961))), Value((num(th_47960) * 0.36)), ({ const Value t104809[] = {({ const Value t104810 = T4_47965; ({ const Value t104811[] = {get(T4_47965, NM(833), SITE(70234))}; invoke(t104810, NM(601), SITE(70235), t104811, uint32_t(1)); }); })}; call(css11_47967, undefined, t104809, uint32_t(1)); }), Value(false)}; invoke(t104807, NM(227), SITE(70236), t104808, uint32_t(6)); }); });
if (less(get(L2_47968, NM(179), SITE(70237)), Value(0.01), 1)) {
{
(void)({ const Value t104815 = ({ const Value t104812[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t104813 = L2_47968; ({ const Value t104814[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t104813, NM(171), SITE(70238), t104814, uint32_t(4)); }); }))))}; call(css11_47967, undefined, t104812, uint32_t(2)); }); set(c2_47969, NM(49), t104815, SITE(70239)); t104815; });
(void)({ const Value t104816 = c2_47969; ({ const Value t104817[] = {({ const Value t104818 = B8_47964; ({ const Value t104819[] = {Value((-num(w_47961)))}; invoke(t104818, NM(76), SITE(70240), t104819, uint32_t(1)); }); }), Value((num(({ const Value t104820 = B8_47964; ({ const Value t104821[] = {Value(y_47971)}; invoke(t104820, NM(198), SITE(70241), t104821, uint32_t(1)); }); })) - 1.0)), Value(({ double t104822 = (2.0 * num(w_47961)); (t104822 * num(get(B8_47964, NM(191), SITE(70242)))); })), Value(1.4)}; invoke(t104816, NM(235), SITE(70243), t104817, uint32_t(4)); }); });
}
}
return undefined;
}
// function 27979
Value w7463(const Call& c) { (void)c;     Value a2_48341 = c[0]; 
return ({ const Value t106331 = a2_48341; ({ const Value t106332[] = {Value(1.0)}; invoke(t106331, NM(892), SITE(71569), t106332, uint32_t(1)); }); });
}
// look 33749
Value w7608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_48779 = c[0]; 
Value X_48780 = (equal(Value(kindOf(at11_48779)), TX(1581)) ? at11_48779 : ({ Value t108832; t108832 = ({ const Value t108833 = at11_48779; if (t108833.none()) goto L108831; get(t108833, NM(0), SITE(73393)); }); L108831: t108832; }));
if ((!equal(X_48780, ({ 0.0; undefined; })) && less(({ const Value t108834[] = {Value((num(X_48780) - num(get(self, NM(0), SITE(73394)))))}; call(G.abs7_975, undefined, t108834, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t108835 = (less(X_48780, get(self, NM(0), SITE(73395)), 0) ? (-1.0) : 1.0); set(self, NM(85), Value(t108835), SITE(73396)); t108835; });
}
return self;
}
// n 33887
Value w7621(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48831 = c[0]; Value b_48832 = c[1]; 
return add(a2_48831, Value(({ double t108988 = (num(b_48832) - num(a2_48831)); (t108988 * num(({ const Value t108987 = self; invoke(t108987, NM(97), SITE(73538), nullptr, uint32_t(0)); }))); })));
}
// enter 33952
Value w7628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48854 = c[0]; Value t109128 = c[1]; if (t109128.undef()) t109128 = ({ const Value t109129 = self; ({ const Value t109130[] = {TX(35), TX(32), TX(668)}; invoke(t109129, NM(887), SITE(73632), t109130, uint32_t(3)); }); }); Value from3_48855 = t109128; Value t109131 = c[2]; if (t109131.undef()) t109131 = get(self, NM(74), SITE(73633)); Value z_48856 = t109131; 
const Value t109132 = listOf(get(self, NM(288), SITE(73634))); Value a2_48857 = element(t109132, 0.0); Value b_48858 = element(t109132, 1.0); Value P14_48859 = get(self, NM(897), SITE(73635));
if ((equal(from3_48855, TX(668)) && ({ Value t109133 = get(P14_48859, NM(826), SITE(73636)); equal(t109133, ({ 0.0; undefined; })); }))) {
(void)(from3_48855 = ({ const Value t109134 = self; ({ const Value t109135[] = {TX(35), TX(32)}; invoke(t109134, NM(887), SITE(73637), t109135, uint32_t(2)); }); }));
}
if (equal(from3_48855, TX(668))) {
{
(void)({ const Value t109136 = self; ({ const Value t109137[] = {TX(1117), Value((-20.0)), made(SHAPE(185), {get(P14_48859, NM(826), SITE(73638)), get(G.Z2_981, NM(310), SITE(73639))}), Value(0.6)}; invoke(t109136, NM(870), SITE(73640), t109137, uint32_t(4)); }); });
Value R3_48862 = get(get(self, NM(839), SITE(73641)), NM(392), SITE(73642));
if (truthy(R3_48862)) {
{
Value m4_48863 = ({ const Value t109138 = self; ({ const Value t109139[] = {o_48854, ({ Value t109142 = get(P14_48859, NM(826), SITE(73643)); add(t109142, ({ const Value t109140 = self; ({ const Value t109141[] = {Value((-0.5)), Value(0.5)}; invoke(t109140, NM(86), SITE(73644), t109141, uint32_t(2)); }); })); }), get(G.IN_865, NM(330), SITE(73645))}; invoke(t109138, NM(421), SITE(73646), t109139, uint32_t(3)); }); });
(void)({ const bool t109143 = true; set(m4_48863, NM(404), Value(t109143), SITE(73647)); t109143; });
return m4_48863;
}
}
return ({ const Value t109144 = self; ({ const Value t109145[] = {o_48854, get(P14_48859, NM(826), SITE(73648)), get(G.Z2_981, NM(310), SITE(73649))}; invoke(t109144, NM(421), SITE(73650), t109145, uint32_t(3)); }); });
}
}
Box* X_48860 = box((equal(from3_48855, TX(35)) ? ({ const Value t109146[] = {Value((-75.0)), Value((num(a2_48857) - 2.0))}; call(G.max8_974, undefined, t109146, uint32_t(2)); }) : ({ const Value t109147[] = {Value(75.0), add(b_48858, Value(2.0))}; call(G.min8_973, undefined, t109147, uint32_t(2)); })));
{ double n3_48864 = 0.0;
for (; truthy(({ const bool t109151 = (n3_48864 < 9.0); !t109151 ? Value(t109151) : ({ const Value t109149 = get(get(get(self, NM(839), SITE(73651)), NM(1370), SITE(73652)), NM(156), SITE(73653)); ({ const Value t109150[] = {Value(function(w7629, "", 1, {Value(reinterpret_cast<uint64_t>(X_48860), 0), P14_48859, z_48856}, 2))}; invoke(t109149, NM(8), SITE(73654), t109150, uint32_t(1)); }); }); })); (n3_48864 = (n3_48864 + 1.0))) {
(void)(X_48860->v = ({ Value t109152 = X_48860->v; add(t109152, Value((equal(from3_48855, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_48861 = ({ const Value t109153 = self; ({ const Value t109154[] = {o_48854, X_48860->v, z_48856}; invoke(t109153, NM(421), SITE(73655), t109154, uint32_t(3)); }); });
(void)({ const double t109155 = (equal(from3_48855, TX(35)) ? 1.0 : (-1.0)); set(m3_48861, NM(85), Value(t109155), SITE(73656)); t109155; });
(void)({ const Value t109156 = from3_48855; set(m3_48861, NM(127), t109156, SITE(73657)); t109156; });
return m3_48861;
}
// function 34411
Value w7703(const Call& c) { (void)c;   const Value p_49066 = c.fn->held_()[0];  Value S37_49067 = c[0]; 
return ({ const bool t109863 = ({ Value t109860 = get(get(S37_49067, NM(857), SITE(74332)), NM(1), SITE(74333)); equal(t109860, get(p_49066, NM(1), SITE(74334))); }); t109863 ? Value(t109863) : ({ const Value t109862 = get(p_49066, NM(873), SITE(74335)); !truthy(t109862) ? t109862 : Value(({ Value t109861 = get(get(S37_49067, NM(857), SITE(74336)), NM(873), SITE(74337)); equal(t109861, get(p_49066, NM(873), SITE(74338))); })); }); });
}
// function 34600
Value w7752(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49236 = c.fn->held_()[0];  Value q2_49238 = c[0]; 
return ({ const Value t110220 = K_49236; ({ const Value t110221[] = {({ const Value t110222 = K_49236; ({ const Value t110223[] = {({ const Value t110224[] = {q2_49238}; call(G.hx4_980, undefined, t110224, uint32_t(1)); })}; invoke(t110222, NM(838), SITE(74664), t110223, uint32_t(1)); }); })}; invoke(t110220, NM(188), SITE(74665), t110221, uint32_t(1)); }); });
}
// case 34850
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_49485 = c[0]; Value a2_49486 = c[1]; Value x_49487 = c[2]; Value y_49488 = c[3]; Value m3_49489 = c[4]; Value t_49490 = c[5]; Value line8_49491 = c[6]; 
return ({ const Value t110549 = ({ const Value t110548[] = {K_49485, a2_49486, x_49487, y_49488, m3_49489, line8_49491}; call(G.pen2_997, undefined, t110548, uint32_t(6)); }); ({ const Value t110550[] = {Value((-0.22)), Value(0.0), Value(0.44), Value(0.55), ({ const Value t110551[] = {({ const Value t110552 = get(a2_49486, NM(121), SITE(74825)); truthy(t110552) ? t110552 : TX(6312); })}; call(t_49490, undefined, t110551, uint32_t(1)); })}; invoke(t110549, NM(204), SITE(74826), t110550, uint32_t(5)); }); });
}
// guitarcase 34858
Value w7796(const Call& c) { Globals& G = *now_; (void)c;     Value K_49521 = c[0]; Value a2_49522 = c[1]; Value x_49523 = c[2]; Value y_49524 = c[3]; Value m3_49525 = c[4]; Value t_49526 = c[5]; Value line8_49527 = c[6]; 
Value P14_49528 = ({ const Value t110572[] = {K_49521, a2_49522, x_49523, y_49524, m3_49525, line8_49527}; call(G.pen2_997, undefined, t110572, uint32_t(6)); });
(void)({ const Value t110573 = P14_49528; ({ const Value t110574[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t110575[] = {TX(63)}; call(t_49526, undefined, t110575, uint32_t(1)); })}; invoke(t110573, NM(242), SITE(74834), t110574, uint32_t(2)); }); });
if (truthy(get(a2_49522, NM(2629), SITE(74835)))) {
{ double i_49529 = 0.0;
for (; ({ double t110578 = i_49529; less(Value(t110578), ({ const Value t110577[] = {Value(5.0), get(a2_49522, NM(2629), SITE(74836))}; call(G.min8_973, undefined, t110577, uint32_t(2)); }), 0); }); (i_49529 = (i_49529 + 1.0))) {
(void)({ const Value t110579 = P14_49528; ({ const Value t110580[] = {Value(((-0.3) + (i_49529 * 0.14))), Value(0.13), Value(0.025), ({ const Value t110581[] = {TX(307)}; call(t_49526, undefined, t110581, uint32_t(1)); }), Value(false)}; invoke(t110579, NM(207), SITE(74837), t110580, uint32_t(5)); }); });
} }
}
return undefined;
}
// propeller 35336
Value w7845(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49872 = c[0]; Value x_49873 = c[1]; Value y_49874 = c[2]; Value m3_49875 = c[3]; Value d_49876 = c[4]; Value o_49877 = c[5]; 
double k_49878 = Jmax(num(m3_49875), 0.8);
(void)({ const Value t111299 = c2_49872; invoke(t111299, NM(54), SITE(75342), nullptr, uint32_t(0)); });
(void)({ const Value t111300 = c2_49872; ({ const Value t111301[] = {x_49873, y_49874}; invoke(t111300, NM(153), SITE(75343), t111301, uint32_t(2)); }); });
(void)({ const Value t111302 = c2_49872; ({ const Value t111303[] = {Value((num(d_49876) * k_49878)), Value(k_49878)}; invoke(t111302, NM(128), SITE(75344), t111303, uint32_t(2)); }); });
(void)({ const Value t111304 = get(o_49877, NM(196), SITE(75345)); set(c2_49872, NM(131), t111304, SITE(75346)); t111304; });
(void)({ const double t111305 = (0.7 / k_49878); set(c2_49872, NM(135), Value(t111305), SITE(75347)); t111305; });
(void)({ const Value t111306 = get(o_49877, NM(196), SITE(75348)); set(c2_49872, NM(49), t111306, SITE(75349)); t111306; });
(void)({ const Value t111307 = c2_49872; invoke(t111307, NM(132), SITE(75350), nullptr, uint32_t(0)); });
for (Walk t111308(listed({Value(2.5), Value(0.4)})); t111308.next();) { Value e_49879 = t111308.now();
{
(void)({ const Value t111309 = c2_49872; ({ const Value t111310[] = {add(e_49879, Value(0.28)), Value(1.25)}; invoke(t111309, NM(139), SITE(75351), t111310, uint32_t(2)); }); });
(void)({ const Value t111311 = c2_49872; ({ const Value t111312[] = {e_49879, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU19_1003)}; invoke(t111311, NM(146), SITE(75352), t111312, uint32_t(5)); }); });
}
}
(void)({ const Value t111313 = c2_49872; invoke(t111313, NM(134), SITE(75353), nullptr, uint32_t(0)); });
(void)({ const Value t111314 = c2_49872; invoke(t111314, NM(132), SITE(75354), nullptr, uint32_t(0)); });
(void)({ const Value t111315 = c2_49872; ({ const Value t111316[] = {Value(2.5), Value(0.5)}; invoke(t111315, NM(139), SITE(75355), t111316, uint32_t(2)); }); });
(void)({ const Value t111317 = c2_49872; ({ const Value t111318[] = {Value(2.5), Value(1.2)}; invoke(t111317, NM(138), SITE(75356), t111318, uint32_t(2)); }); });
(void)({ const Value t111319 = c2_49872; ({ const Value t111320[] = {Value(0.8), Value(0.5)}; invoke(t111319, NM(139), SITE(75357), t111320, uint32_t(2)); }); });
(void)({ const Value t111321 = c2_49872; ({ const Value t111322[] = {Value(0.4), Value(1.2)}; invoke(t111321, NM(138), SITE(75358), t111322, uint32_t(2)); }); });
(void)({ const Value t111323 = c2_49872; invoke(t111323, NM(136), SITE(75359), nullptr, uint32_t(0)); });
(void)({ const Value t111326 = ({ const Value t111324 = o_49877; ({ const Value t111325[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t111324, NM(199), SITE(75360), t111325, uint32_t(1)); }); }); set(c2_49872, NM(49), t111326, SITE(75361)); t111326; });
(void)({ const Value t111327 = c2_49872; invoke(t111327, NM(132), SITE(75362), nullptr, uint32_t(0)); });
(void)({ const Value t111328 = c2_49872; ({ const Value t111329[] = {Value(3.3), Value(0.3)}; invoke(t111328, NM(139), SITE(75363), t111329, uint32_t(2)); }); });
(void)({ const Value t111330 = c2_49872; ({ const Value t111331[] = {Value(3.4), Value((-0.35))}; invoke(t111330, NM(138), SITE(75364), t111331, uint32_t(2)); }); });
(void)({ const Value t111332 = c2_49872; ({ const Value t111333[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t111332, NM(322), SITE(75365), t111333, uint32_t(4)); }); });
(void)({ const Value t111334 = c2_49872; ({ const Value t111335[] = {Value(1.3), Value((-1.2))}; invoke(t111334, NM(138), SITE(75366), t111335, uint32_t(2)); }); });
(void)({ const Value t111336 = c2_49872; ({ const Value t111337[] = {Value((-0.6)), Value((-1.2))}; invoke(t111336, NM(138), SITE(75367), t111337, uint32_t(2)); }); });
(void)({ const Value t111338 = c2_49872; ({ const Value t111339[] = {Value((-3.4)), Value((-0.45))}; invoke(t111338, NM(138), SITE(75368), t111339, uint32_t(2)); }); });
(void)({ const Value t111340 = c2_49872; ({ const Value t111341[] = {Value((-4.3)), Value((-1.75))}; invoke(t111340, NM(138), SITE(75369), t111341, uint32_t(2)); }); });
(void)({ const Value t111342 = c2_49872; ({ const Value t111343[] = {Value((-4.75)), Value((-1.75))}; invoke(t111342, NM(138), SITE(75370), t111343, uint32_t(2)); }); });
(void)({ const Value t111344 = c2_49872; ({ const Value t111345[] = {Value((-4.4)), Value((-0.05))}; invoke(t111344, NM(138), SITE(75371), t111345, uint32_t(2)); }); });
(void)({ const Value t111346 = c2_49872; ({ const Value t111347[] = {Value((-1.0)), Value(0.6)}; invoke(t111346, NM(138), SITE(75372), t111347, uint32_t(2)); }); });
(void)({ const Value t111348 = c2_49872; ({ const Value t111349[] = {Value(2.4), Value(0.6)}; invoke(t111348, NM(138), SITE(75373), t111349, uint32_t(2)); }); });
(void)({ const Value t111350 = c2_49872; invoke(t111350, NM(137), SITE(75374), nullptr, uint32_t(0)); });
(void)({ const Value t111351 = c2_49872; invoke(t111351, NM(134), SITE(75375), nullptr, uint32_t(0)); });
(void)({ const Value t111352 = c2_49872; invoke(t111352, NM(136), SITE(75376), nullptr, uint32_t(0)); });
(void)({ const Value t111355 = ({ const Value t111353 = o_49877; ({ const Value t111354[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t111353, NM(199), SITE(75377), t111354, uint32_t(1)); }); }); set(c2_49872, NM(49), t111355, SITE(75378)); t111355; });
(void)({ const Value t111356 = c2_49872; invoke(t111356, NM(132), SITE(75379), nullptr, uint32_t(0)); });
(void)({ const Value t111357 = c2_49872; ({ const Value t111358[] = {Value(1.7), Value((-0.5))}; invoke(t111357, NM(139), SITE(75380), t111358, uint32_t(2)); }); });
(void)({ const Value t111359 = c2_49872; ({ const Value t111360[] = {Value(1.2), Value((-1.05))}; invoke(t111359, NM(138), SITE(75381), t111360, uint32_t(2)); }); });
(void)({ const Value t111361 = c2_49872; ({ const Value t111362[] = {Value((-0.7)), Value((-1.05))}; invoke(t111361, NM(138), SITE(75382), t111362, uint32_t(2)); }); });
(void)({ const Value t111363 = c2_49872; ({ const Value t111364[] = {Value((-1.0)), Value((-0.5))}; invoke(t111363, NM(138), SITE(75383), t111364, uint32_t(2)); }); });
(void)({ const Value t111365 = c2_49872; invoke(t111365, NM(137), SITE(75384), nullptr, uint32_t(0)); });
(void)({ const Value t111366 = c2_49872; invoke(t111366, NM(134), SITE(75385), nullptr, uint32_t(0)); });
(void)({ const Value t111369 = ({ const Value t111367 = o_49877; ({ const Value t111368[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t111367, NM(199), SITE(75386), t111368, uint32_t(1)); }); }); set(c2_49872, NM(49), t111369, SITE(75387)); t111369; });
(void)({ const Value t111370 = c2_49872; ({ const Value t111371[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t111370, NM(235), SITE(75388), t111371, uint32_t(4)); }); });
(void)({ const Value t111372 = c2_49872; ({ const Value t111373[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t111372, NM(235), SITE(75389), t111373, uint32_t(4)); }); });
(void)({ const double t111374 = 0.5; set(c2_49872, NM(151), Value(t111374), SITE(75390)); t111374; });
(void)({ const Value t111375 = c2_49872; invoke(t111375, NM(132), SITE(75391), nullptr, uint32_t(0)); });
(void)({ const Value t111376 = c2_49872; ({ const Value t111377[] = {Value(3.5), Value((-1.0))}; invoke(t111376, NM(139), SITE(75392), t111377, uint32_t(2)); }); });
(void)({ const Value t111378 = c2_49872; ({ const Value t111379[] = {Value(3.5), Value(1.0)}; invoke(t111378, NM(138), SITE(75393), t111379, uint32_t(2)); }); });
(void)({ const Value t111380 = c2_49872; invoke(t111380, NM(136), SITE(75394), nullptr, uint32_t(0)); });
(void)({ const double t111381 = 1.0; set(c2_49872, NM(151), Value(t111381), SITE(75395)); t111381; });
(void)({ const Value t111382 = c2_49872; invoke(t111382, NM(61), SITE(75396), nullptr, uint32_t(0)); });
if (less(get(o_49877, NM(179), SITE(75397)), Value(0.1), 1)) {
(void)({ const Value t111383[] = {c2_49872, x_49873, y_49874, o_49877}; call(G.blink_1006, undefined, t111383, uint32_t(4)); });
}
return undefined;
}
// arc 36624
Value w7896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50134 = c[0]; Value y_50135 = c[1]; Value r_50136 = c[2]; Value s2_50137 = c[3]; Value e_50138 = c[4]; Value back4_50139 = c[5]; 
double d_50140 = (num(e_50138) - num(s2_50137));
if (truthy(back4_50139)) {
{
while ((d_50140 > 0.0)) {
(void)(d_50140 = (d_50140 - (2.0 * M_PI)));
}
}
} else {
while ((d_50140 < 0.0)) {
(void)(d_50140 = (d_50140 + (2.0 * M_PI)));
}
}
double n3_50141 = Jmax(6.0, std::ceil(((std::fabs(d_50140) * num(r_50136)) / 2.0)));
{ double k_50142 = 0.0;
for (; (k_50142 <= n3_50141); (k_50142 = (k_50142 + 1.0))) {
{
Value p_50143 = listed({add(x_50134, Value((num(r_50136) * std::cos(num(add(s2_50137, Value((({ double t112034 = d_50140; (t112034 * k_50142); }) / n3_50141)))))))), add(y_50135, Value((num(r_50136) * std::sin(num(add(s2_50137, Value((({ double t112035 = d_50140; (t112035 * k_50142); }) / n3_50141))))))))});
if (!truthy(get(self, NM(524), SITE(75957)))) {
(void)({ const Value t112036 = self; ({ Arr* t112037 = array(1); spread(t112037, p_50143); const Value t112037r = invoke(t112036, NM(139), SITE(75958), t112037->a, uint32_t(t112037->n)); keep(t112037); t112037r; }); });
} else {
(void)({ const Value t112038 = get(self, NM(524), SITE(75959)); ({ const Value t112039[] = {p_50143}; invoke(t112038, NM(5), SITE(75960), t112039, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 38034
Value w7930(const Call& c) { Globals& G = *now_; (void)c;     const Value t112368 = listOf(c[0]); Value n3_50326 = element(t112368, 0.0); Value c2_50327 = element(t112368, 1.0); 
return made(SHAPE(1359), {n3_50326, c2_50327, G.SILVER_1059, TX(6352)});
}
// paintOf2 38035
Value w7931(const Call& c) { Globals& G = *now_; (void)c;     Value i_50328 = c[0]; Value t112369 = c[1]; if (t112369.undef()) t112369 = Value(0.0); Value v_50329 = t112369; 
return (equal(Value(kindOf(v_50329)), TX(86)) ? (truthy(({ const Value t112377 = v_50329; ({ const Value t112378[] = {TX(4177)}; invoke(t112377, NM(325), SITE(76121), t112378, uint32_t(1)); }); })) ? ({ const Value t112373 = ({ Value t112372 = G.WILD3_1071; element(t112372, ({ const Value t112370 = v_50329; ({ const Value t112371[] = {Value(2.0)}; invoke(t112370, NM(187), SITE(76119), t112371, uint32_t(1)); }); })); }); truthy(t112373) ? t112373 : element(element(G.PAINTS_1068, i_50328), 0.0); }) : ({ const Value t112376 = ({ const Value t112374 = G.PLAIN3_1072; ({ const Value t112375[] = {Value(function(w7932, "", 1, {v_50329}, 2))}; invoke(t112374, NM(326), SITE(76120), t112375, uint32_t(1)); }); }); truthy(t112376) ? t112376 : made(SHAPE(1359), {TX(6415), v_50329, G.SILVER_1059, TX(6352)}); })) : ({ const Value t112385 = ({ Value t112380; t112380 = ({ const Value t112381 = element(G.PAINTS_1068, i_50328); if (t112381.none()) goto L112379; element(t112381, v_50329); }); L112379: t112380; }); truthy(t112385) ? t112385 : ({ Value t112383; t112383 = ({ const Value t112384 = element(G.PAINTS_1068, i_50328); if (t112384.none()) goto L112382; element(t112384, 0.0); }); L112382: t112383; }); }));
}
// free4 43321
Value w8061(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_50830 = c[0]; Value b_50831 = c[1]; 
Value p_50832 = ({ const Value t113442 = self; ({ const Value t113443[] = {a2_50830}; invoke(t113442, NM(351), SITE(76831), t113443, uint32_t(1)); }); }); Value q2_50833 = ({ const Value t113444 = self; ({ const Value t113445[] = {b_50831}; invoke(t113444, NM(351), SITE(76832), t113445, uint32_t(1)); }); });
return (({ Value t113446 = get(p_50832, NM(167), SITE(76833)); equal(t113446, get(q2_50833, NM(167), SITE(76834))); }) ? p_50832 : null);
}
// function 43581
Value w8111(const Call& c) { (void)c;     Value p_51101 = c[0]; Value q2_51102 = c[1]; 
return Value((num(p_51101) - num(q2_51102)));
}
// st 44761
Value w8175(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51686 = c[0]; Value ph_51687 = c[1]; 
Value s0_51688 = ({ const Value t114655[] = {s2_51686, Value(7.0)}; call(G.hash_29, undefined, t114655, uint32_t(2)); }); Value s1_51689 = ({ const Value t114656[] = {s2_51686, Value(8.0)}; call(G.hash_29, undefined, t114656, uint32_t(2)); });
return Value(function(w8176, "", 3, {s0_51688, s1_51689, ph_51687}, 2));
}
// pass 47518
Value w8340(const Call& c) { (void)c;     Value a2_52593 = c[0]; Value G14_52594 = c[1]; Value run9_52595 = c[2]; 
double p_52596 = (num(a2_52593) - (num(run9_52595) / num(G14_52594))); double j_52597 = std::floor(p_52596);
return listed({Value(((p_52596 - j_52597) * num(G14_52594))), Value(j_52597)});
}
// wake 48086
Value w8387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53039 = c[0]; Value X_53040 = c[1]; Value Y_53041 = c[2]; Value m3_53042 = c[3]; Value len_53043 = c[4]; 
const Value t118408 = K_53039; needObject(t118408); Value c2_53044 = get(t118408, NM(99), SITE(80268)); Value css11_53045 = get(t118408, NM(188), SITE(80269)); Value mixc12_53046 = get(t118408, NM(189), SITE(80270)); Value L2_53047 = get(t118408, NM(190), SITE(80271)); Value here3_53048 = get(t118408, NM(91), SITE(80272)); Value v_53049 = get(t118408, NM(141), SITE(80273)); Value WHITE30_53050 = get(t118408, NM(992), SITE(80274)); Value time_53051 = get(t118408, NM(94), SITE(80275)); Value LAMP6_53052 = get(t118408, NM(1293), SITE(80276)); Value W6_53053 = get(self, NM(736), SITE(80277)); Value mm_53054 = ({ const Value t118409 = get(W6_53053, NM(2703), SITE(80278)); truthy(t118409) ? t118409 : Value(0.0); }); Value cloud_53055 = ({ const Value t118410[] = {get(L2_53047, NM(238), SITE(80279)), WHITE30_53050, Value((0.3 + (0.2 * num(get(L2_53047, NM(223), SITE(80280))))))}; call(mixc12_53046, undefined, t118410, uint32_t(3)); }); Value fast_53056 = ({ const Value t118411[] = {Value((num(v_53049) / 32.0))}; call(G.clamp_25, undefined, t118411, uint32_t(1)); });
if (truthy(get(here3_53048, NM(427), SITE(80281)))) {
return undefined;
}
(void)({ LAMP6_53052; undefined; });
if (((less(get(here3_53048, NM(463), SITE(80282)), Value(0.25), 1) && less(get(L2_53047, NM(179), SITE(80283)), Value(0.02), 1)) && less(get(K_53039, NM(1134), SITE(80284)), Value(0.02), 1))) {
(void)({ const Value t118412 = self; ({ const Value t118413[] = {K_53039, add(X_53040, Value(((num(len_53043) * 0.46) * num(m3_53042)))), Value((num(X_53040) - ((num(len_53043) * 0.46) * num(m3_53042)))), Y_53041, m3_53042}; invoke(t118412, NM(1068), SITE(80285), t118413, uint32_t(5)); }); });
}
if (less(v_53049, Value(3.0), 0)) {
return undefined;
}
Value deep4_53057 = ({ const Value t118414[] = {Value(((num(mm_53054) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t118414, uint32_t(1)); });
(void)({ const double t118417 = Jmax(({ Value t118416 = ({ const Value t118415 = get(self, NM(823), SITE(80286)); truthy(t118415) ? t118415 : Value(0.0); }); (num(t118416) * std::exp(((-num(get(self, NM(2276), SITE(80287)))) * 5.0))); }), num(deep4_53057)); set(self, NM(823), Value(t118417), SITE(80288)); t118417; });
if ((less(get(here3_53048, NM(463), SITE(80289)), Value(0.3), 1) && less(get(here3_53048, NM(2700), SITE(80290)), Value(0.5), 0))) {
{ double j_53058 = 0.0;
for (; (j_53058 < 5.0); (j_53058 = (j_53058 + 1.0))) {
{
Value go4_53059 = ({ double t118422 = ({ double t118420 = (num(time_53051) * 2.3); (t118420 * (0.8 + (0.4 * num(({ const Value t118419[] = {Value(j_53058), Value(94.0)}; call(G.hash_29, undefined, t118419, uint32_t(2)); }))))); }); add(Value(t118422), ({ const Value t118421[] = {Value(j_53058), Value(95.0)}; call(G.hash_29, undefined, t118421, uint32_t(2)); })); }); Value u_53060 = ({ const Value t118423[] = {go4_53059}; call(G.frac2_1294, undefined, t118423, uint32_t(1)); }); Value w_53061 = ({ const Value t118424[] = {Value(j_53058), Value(96.0), Value(std::floor(num(go4_53059)))}; call(G.hash_29, undefined, t118424, uint32_t(3)); });
(void)({ double t118432 = (num(X_53040) - (({ double t118425 = (num(len_53043) * 0.4); (t118425 + ((num(u_53060) * num(v_53049)) * 0.17)); }) * num(m3_53042))); double t118433 = (num(Y_53041) - (({ double t118426 = (0.12 + (0.16 * num(w_53061))); (t118426 + ((0.3 + (0.5 * num(w_53061))) * num(u_53060))); }) * num(m3_53042))); double t118434 = (num(({ double t118428 = ({ double t118427 = (0.5 + (0.4 * num(w_53061))); (t118427 + (num(add(Value(1.1), w_53061)) * num(u_53060))); }); add(Value(t118428), get(self, NM(823), SITE(80291))); })) * num(m3_53042)); double t118435 = (({ double t118429 = (0.35 + (0.75 * num(u_53060))); (t118429 + (0.5 * num(get(self, NM(823), SITE(80292))))); }) * num(m3_53042)); f1825(c2_53044, Value(t118432), Value(t118433), Value(t118434), Value(t118435), cloud_53055, Value(({ double t118431 = (({ double t118430 = (0.3 + (0.3 * num(get(self, NM(823), SITE(80293))))); (t118430 * (1.0 - num(u_53060))); }) * num(fast_53056)); (t118431 * num(get(here3_53048, NM(463), SITE(80294)))); }))); });
}
} }
}
if ((less(get(here3_53048, NM(2700), SITE(80295)), Value(0.15), 1) || less(get(here3_53048, NM(634), SITE(80296)), Value(0.12), 1))) {
{
Value col_53062 = (less(get(here3_53048, NM(2700), SITE(80300)), Value(0.15), 1) ? ({ const Value t118436[] = {get(L2_53047, NM(62), SITE(80297)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L2_53047, NM(223), SITE(80298))))))}; call(mixc12_53046, undefined, t118436, uint32_t(3)); }) : ({ const Value t118437 = L2_53047; ({ const Value t118438[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t118437, NM(229), SITE(80299), t118438, uint32_t(1)); }); })); Value a2_53063 = (less(get(here3_53048, NM(2700), SITE(80303)), Value(0.15), 1) ? get(here3_53048, NM(2700), SITE(80301)) : get(here3_53048, NM(634), SITE(80302)));
{ double j_53064 = 0.0;
for (; (j_53064 < 6.0); (j_53064 = (j_53064 + 1.0))) {
{
Value go4_53065 = ({ double t118443 = ({ double t118441 = (num(time_53051) * 1.6); (t118441 * (0.8 + (0.4 * num(({ const Value t118440[] = {Value(j_53064), Value(97.0)}; call(G.hash_29, undefined, t118440, uint32_t(2)); }))))); }); add(Value(t118443), ({ const Value t118442[] = {Value(j_53064), Value(98.0)}; call(G.hash_29, undefined, t118442, uint32_t(2)); })); }); Value u_53066 = ({ const Value t118444[] = {go4_53065}; call(G.frac2_1294, undefined, t118444, uint32_t(1)); }); Value w_53067 = ({ const Value t118445[] = {Value(j_53064), Value(99.0), Value(std::floor(num(go4_53065)))}; call(G.hash_29, undefined, t118445, uint32_t(3)); });
(void)({ double t118450 = (num(X_53040) - (({ double t118446 = (num(len_53043) * 0.42); (t118446 + ((num(u_53066) * num(v_53049)) * 0.24)); }) * num(m3_53042))); double t118451 = (num(Y_53041) - (({ double t118447 = (0.12 + (0.16 * num(w_53067))); (t118447 + ((0.4 + (0.8 * num(w_53067))) * num(u_53066))); }) * num(m3_53042))); double t118452 = (({ double t118448 = (0.4 + (0.4 * num(w_53067))); (t118448 + ((1.3 + (1.2 * num(w_53067))) * num(u_53066))); }) * num(m3_53042)); double t118453 = ((0.4 + (1.1 * num(u_53066))) * num(m3_53042)); f1825(c2_53044, Value(t118450), Value(t118451), Value(t118452), Value(t118453), col_53062, Value((({ double t118449 = (0.36 * num(a2_53063)); (t118449 * (1.0 - num(u_53066))); }) * num(fast_53056)))); });
}
} }
}
}
if (less(get(self, NM(823), SITE(80304)), Value(0.06), 1)) {
{
(void)({ const Value t118456 = ({ const Value t118454[] = {({ const Value t118455[] = {cloud_53055, WHITE30_53050, Value(0.3)}; call(mixc12_53046, undefined, t118455, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(823), SITE(80305))) * 1.6))))}; call(css11_53045, undefined, t118454, uint32_t(2)); }); set(c2_53044, NM(131), t118456, SITE(80306)); t118456; });
(void)({ const double t118457 = 1.1; set(c2_53044, NM(135), Value(t118457), SITE(80307)); t118457; });
(void)({ const Value t118458 = c2_53044; invoke(t118458, NM(132), SITE(80308), nullptr, uint32_t(0)); });
for (Walk t118459(listed({listed({Value((num(len_53043) * 0.3)), Value(1.0)}), listed({Value(((-num(len_53043)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_53043)) * 0.3)), Value((-1.0))})})); t118459.next();) { const Value t118460 = listOf(t118459.now()); Value x02_53068 = element(t118460, 0.0); Value dir_53069 = element(t118460, 1.0);
{ double i_53070 = 0.0;
for (; (i_53070 < 9.0); (i_53070 = (i_53070 + 1.0))) {
{
Value go4_53071 = ({ double t118464 = (num(time_53051) * (2.5 + (1.3 * num(({ const Value t118462[] = {Value(i_53070), Value(4.0)}; call(G.hash_29, undefined, t118462, uint32_t(2)); }))))); add(Value(t118464), ({ const Value t118463[] = {Value(i_53070), Value(5.0)}; call(G.hash_29, undefined, t118463, uint32_t(2)); })); }); Value u_53072 = ({ const Value t118465[] = {go4_53071}; call(G.frac2_1294, undefined, t118465, uint32_t(1)); }); double a2_53073 = (0.25 + (1.05 * num(({ const Value t118466[] = {Value(i_53070), Value(3.0), Value((less(x02_53068, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_53071)))}; call(G.hash_29, undefined, t118466, uint32_t(4)); })))); double p_53074 = ({ double t118467 = ((0.5 + (1.5 * num(get(self, NM(823), SITE(80309))))) * num(fast_53056)); (t118467 * num(add(Value(0.4), u_53072))); }); Value x_53075 = add(X_53040, Value(((num(x02_53068) - (less(dir_53069, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_53042)))); double dx_53076 = ({ double t118469 = ({ double t118468 = ((std::cos(a2_53073) * p_53074) * num(m3_53042)); (t118468 * (less(dir_53069, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t118469 - (((num(u_53072) * num(v_53049)) * 0.012) * num(m3_53042))); }); double dy_53077 = ({ double t118470 = ((std::sin(a2_53073) * p_53074) * num(m3_53042)); (t118470 * (1.1 - (0.8 * num(u_53072)))); });
(void)({ const Value t118471 = c2_53044; ({ const Value t118472[] = {add(x_53075, Value((dx_53076 * 0.5))), Value((num(Y_53041) - (dy_53077 * 0.55)))}; invoke(t118471, NM(139), SITE(80310), t118472, uint32_t(2)); }); });
(void)({ const Value t118473 = c2_53044; ({ const Value t118474[] = {add(x_53075, Value(dx_53076)), Value((num(Y_53041) - dy_53077))}; invoke(t118473, NM(138), SITE(80311), t118474, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t118475 = c2_53044; invoke(t118475, NM(136), SITE(80312), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// from3 48188
double f8395(Value z_53153, Value K_53132, Value box10_53133, Value c0_53142, Value dz_53135, Value f3_53134) { 
return (num(({ Value t118601 = get(K_53132, NM(81), SITE(80467)); add(t118601, Value((({ double t118600 = (num(get(box10_53133, NM(0), SITE(80468))) - num(c0_53142)); (t118600 * num(add(z_53153, dz_53135))); }) / num(f3_53134)))); })) - 3.0);
}
// lab 48440
Value w8411(const Call& c) { Globals& G = *now_; (void)c;     Value c2_53464 = c[0]; 
Value r_53465 = ({ const Value t119044[] = {element(c2_53464, 0.0)}; call(G.lin1_1320, undefined, t119044, uint32_t(1)); }); Value g_53466 = ({ const Value t119045[] = {element(c2_53464, 1.0)}; call(G.lin1_1320, undefined, t119045, uint32_t(1)); }); Value b_53467 = ({ const Value t119046[] = {element(c2_53464, 2.0)}; call(G.lin1_1320, undefined, t119046, uint32_t(1)); }); double l_53468 = Jcbrt(({ double t119048 = ({ double t119047 = (0.4122214708 * num(r_53465)); (t119047 + (0.5363325363 * num(g_53466))); }); (t119048 + (0.0514459929 * num(b_53467))); })); double m3_53469 = Jcbrt(({ double t119050 = ({ double t119049 = (0.2119034982 * num(r_53465)); (t119049 + (0.6806995451 * num(g_53466))); }); (t119050 + (0.1073969566 * num(b_53467))); })); double s2_53470 = Jcbrt(({ double t119052 = ({ double t119051 = (0.0883024619 * num(r_53465)); (t119051 + (0.2817188376 * num(g_53466))); }); (t119052 + (0.6299787005 * num(b_53467))); }));
return listed({Value((((0.2104542553 * l_53468) + (0.793617785 * m3_53469)) - (0.0040720468 * s2_53470))), Value((((1.9779984951 * l_53468) - (2.428592205 * m3_53469)) + (0.4505937099 * s2_53470))), Value((((0.0259040371 * l_53468) + (0.7827717662 * m3_53469)) - (0.808675766 * s2_53470)))});
}
// frac3 48851
Value w8433(const Call& c) { (void)c;     Value x_53565 = c[0]; 
return Value((num(x_53565) - std::floor(num(x_53565))));
}
// function 49405
Value w8465(const Call& c) { (void)c;     Value i_53687 = c[0]; 
return Value((((!equal(get(i_53687, NM(140), SITE(81083)), TX(1630)) && !equal(get(i_53687, NM(140), SITE(81084)), TX(1633))) && !equal(get(i_53687, NM(140), SITE(81085)), TX(1642))) && !equal(get(i_53687, NM(140), SITE(81086)), TX(1634))));
}
// sailboats 54645
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value K_54568 = c[0]; Value i_54569 = c[1]; Value T4_54570 = c[2]; 
(void)({ const Value t121731 = get(K_54568, NM(99), SITE(82380)); invoke(t121731, NM(54), SITE(82381), nullptr, uint32_t(0)); });
(void)({ const Value t121732 = G.sights2_436; ({ const Value t121733[] = {K_54568, i_54569, T4_54570}; invoke(t121732, NM(2759), SITE(82382), t121733, uint32_t(3)); }); });
(void)({ const Value t121734 = get(K_54568, NM(99), SITE(82383)); invoke(t121734, NM(61), SITE(82384), nullptr, uint32_t(0)); });
return undefined;
}
// bikers 56052
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value K_55306 = c[0]; Value q2_55307 = c[1]; Value T4_55308 = c[2]; 
if (truthy(({ const bool t123284 = !truthy(({ const Value t123282[] = {K_55306}; call(G.out3_1533, undefined, t123282, uint32_t(1)); })); t123284 ? Value(t123284) : ({ const Value t123283[] = {K_55306}; call(G.snowy3_1535, undefined, t123283, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_55309 = f89(K_55306, T4_55308, undefined);
{ double e_55310 = 0.0;
for (; (e_55310 < 3.0); (e_55310 = (e_55310 + 1.0))) {
{
double a2_55311 = ((-4.0) + (e_55310 * 2.1));
for (Walk t123286(listed({Value((-0.55)), Value(0.55)})); t123286.next();) { Value b_55312 = t123286.now();
(void)({ const Value t123287 = P14_55309; ({ const Value t123288[] = {add(Value(a2_55311), b_55312), Value(0.37), Value(0.36), null}; invoke(t123287, NM(207), SITE(83366), t123288, uint32_t(4)); }); });
}
(void)({ const Value t123289 = P14_55309; ({ const Value t123290[] = {listed({listed({listed({Value((a2_55311 - 0.55)), Value(0.37)}), listed({Value((a2_55311 - 0.15)), Value(0.85)}), listed({Value((a2_55311 + 0.38)), Value(0.85)}), listed({Value(a2_55311), Value(0.4)}), listed({Value((a2_55311 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_55311 + 0.55)), Value(0.37)}), listed({Value((a2_55311 + 0.36)), Value(1.02)}), listed({Value((a2_55311 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_55311), Value(0.4)}), listed({Value((a2_55311 - 0.22)), Value(1.0)})})}), ({ Value t123291 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t123291, e_55310); }), Value(1.3)}; invoke(t123289, NM(205), SITE(83367), t123290, uint32_t(3)); }); });
(void)({ const Value t123292[] = {K_55306, q2_55307, Value((a2_55311 + 0.1)), made(SHAPE(1449), {Value(1.0), Value(1.0), ({ Value t123293 = listed({TX(6046), TX(6613), TX(6594)}); element(t123293, e_55310); }), TX(60)}), Value(e_55310)}; call(G.one3_1536, undefined, t123292, uint32_t(5)); });
}
} }
(void)({ const Value t123294[] = {K_55306, q2_55307, Value(3.0), made(SHAPE(1166), {TX(608), Value((-1.0)), Value(1.0), TX(6619)}), Value(5.0)}; call(G.one3_1536, undefined, t123294, uint32_t(5)); });
return undefined;
}
// cottonwood 56772
Value w8838(const Call& c) { (void)c;     Value q2_55629 = c[0]; Value h4_55630 = c[1]; Value S37_55631 = c[2]; 
return get(S37_55631, NM(40), SITE(83722));
}
// utah 58457
Value w8988(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56502 = c[0]; 
Value l_56503 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_56504 = 0.0;
for (; (e_56504 <= 16.0); (e_56504 = (e_56504 + 1.0))) {
{
double a2_56505 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_56504 / 16.0)))); double r_56506 = (0.8 + (0.3 * num(({ const Value t126423[] = {s2_56502, Value(e_56504)}; call(G.hash_29, undefined, t126423, uint32_t(2)); }))));
(void)({ const Value t126424 = l_56503; ({ const Value t126425[] = {listed({Value(((std::cos(a2_56505) * 0.42) * r_56506)), Value((0.52 + ((std::sin(a2_56505) * 0.48) * r_56506)))})}; invoke(t126424, NM(5), SITE(85295), t126425, uint32_t(1)); }); });
}
} }
(void)({ const Value t126426 = l_56503; ({ const Value t126427[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t126426, NM(5), SITE(85296), t126427, uint32_t(2)); }); });
return l_56503;
}
// only2 59217
Value w9043(const Call& c) { (void)c;     Value l_56670 = c[0]; Value k_56671 = restArgs(c, 1); 
return ({ const Value t126713 = l_56670; ({ const Value t126714[] = {Value(function(w9044, "", 1, {k_56671}, 2))}; invoke(t126713, NM(4), SITE(85508), t126714, uint32_t(1)); }); });
}
// function 59255
Value w9046(const Call& c) { Globals& G = *now_; (void)c;     Value e_56674 = c[0]; 
return ({ const Value t126718 = ({ const Value t126717[] = {e_56674}; call(G.dry_1679, undefined, t126717, uint32_t(1)); }); !truthy(t126718) ? t126718 : Value(less(get(get(e_56674, NM(91), SITE(85510)), NM(70), SITE(85511)), Value(17.0), 1)); });
}
// species 59354
Value w9049(const Call& c) { (void)c;     Value r_56677 = c[0]; 
return (less(r_56677, Value(0.8), 0) ? listed({TX(6954), Value(9.0), Value(16.0)}) : listed({TX(6955), Value(3.0), Value(6.0)}));
}
// function 60270
Value w9106(const Call& c) { (void)c;   const Value R3_56881 = c.fn->held_()[0];  Value p_56888 = c[0]; 
return ({ Arr* t127031 = array(1); spread(t127031, p_56888); const Value t127031r = call(R3_56881, undefined, t127031->a, uint32_t(t127031->n)); keep(t127031); t127031r; });
}
// stripmall 60719
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value K_57179 = c[0]; Value i_57180 = c[1]; Value T4_57181 = c[2]; 
Value P14_57182 = ({ const Value t127841[] = {K_57179, T4_57181}; call(G.kit3_1717, undefined, t127841, uint32_t(2)); }); Value Q_57183 = ({ const Value t127842[] = {K_57179, get(T4_57181, NM(76), SITE(86131)), get(T4_57181, NM(33), SITE(86132)), get(T4_57181, NM(191), SITE(86133)), get(T4_57181, NM(195), SITE(86134))}; call(G.pen3_1569, undefined, t127842, uint32_t(5)); }); Value W6_57184 = listed({Value(214.0), Value(188.0), Value(154.0)}); Value n3_57185 = listed({TX(6990), TX(6991), TX(6992), TX(1814), TX(6993), TX(6994), TX(6995), TX(6996), TX(6997), TX(6998)});
(void)({ const Value t127843 = P14_57182; ({ const Value t127844[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(5.0), W6_57184}; invoke(t127843, NM(204), SITE(86135), t127844, uint32_t(5)); }); });
(void)({ const Value t127845 = P14_57182; ({ const Value t127846[] = {listed({listed({Value((-24.6)), Value(5.0)}), listed({Value((-24.6)), Value(6.2)}), listed({Value(24.6), Value(6.2)}), listed({Value(24.6), Value(5.0)})}), listed({Value(168.0), Value(104.0), Value(80.0)})}; invoke(t127845, NM(203), SITE(86136), t127846, uint32_t(2)); }); });
(void)({ const Value t127847 = P14_57182; ({ const Value t127848[] = {listed({listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.0)), Value(7.4)}), listed({Value(0.0), Value(9.0)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.0), Value(5.0)})}), W6_57184}; invoke(t127847, NM(203), SITE(86137), t127848, uint32_t(2)); }); });
{ double e_57186 = 0.0;
for (; (e_57186 < 6.0); (e_57186 = (e_57186 + 1.0))) {
{
double a2_57187 = ((-23.4) + (e_57186 * 8.0)); Value w_57188 = element(n3_57185, Jmod(num(({ Value t127850 = get(i_57180, NM(72), SITE(86138)); add(t127850, Value((e_57186 * 3.0))); })), 10.0));
(void)({ const Value t127851 = P14_57182; ({ const Value t127852[] = {Value(a2_57187), Value(0.4), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(3.1), Value(2.4), ({ Value t127853 = get(i_57180, NM(72), SITE(86139)); add(t127853, Value(e_57186)); }), made(SHAPE(413), {Value(0.85)})}; invoke(t127851, NM(214), SITE(86140), t127852, uint32_t(10)); }); });
(void)({ const Value t127854 = P14_57182; ({ const Value t127855[] = {Value((a2_57187 - 0.1)), Value(3.1), Value(7.0), Value(1.4), listed({Value(72.0), Value(66.0), Value(68.0)})}; invoke(t127854, NM(204), SITE(86141), t127855, uint32_t(5)); }); });
(void)({ const Value t127856[] = {K_57179, Q_57183, w_57188, Value((a2_57187 + 3.4)), Value(3.42), Value(Jmin(1.0, (6.6 / num(lengthOf(w_57188, SITE(86142)))))), ({ Value t127858 = listed({get(G.NEON2_1566, NM(1067), SITE(86143)), get(G.NEON2_1566, NM(1498), SITE(86144)), get(G.NEON2_1566, NM(864), SITE(86145)), get(G.NEON2_1566, NM(775), SITE(86146)), get(G.NEON2_1566, NM(25), SITE(86147)), get(G.NEON2_1566, NM(300), SITE(86148))}); element(t127858, Jmod(num(({ double t127857 = e_57186; add(Value(t127857), get(i_57180, NM(72), SITE(86149))); })), 6.0)); })}; call(G.neonText_1572, undefined, t127856, uint32_t(7)); });
}
} }
(void)({ const Value t127859[] = {P14_57182, Value((-27.0)), Value(0.0), Value(8.0), Value(3.0)}; call(G.palm_1452, undefined, t127859, uint32_t(5)); });
(void)({ const Value t127860[] = {P14_57182, Value(27.0), Value(0.0), Value(9.0), Value(5.0)}; call(G.palm_1452, undefined, t127860, uint32_t(5)); });
(void)({ const Value t127861[] = {K_57179, i_57180, Value((num(get(i_57180, NM(74), SITE(86150))) - 1.0)), listed({listed({Value((-20.0)), TX(1913), ({ Value t127862 = G.PAINT_1727; element(t127862, Jmod(num(get(i_57180, NM(72), SITE(86151))), 7.0)); })}), listed({Value((-13.0)), TX(1816), ({ Value t127863 = G.PAINT_1727; element(t127863, Jmod(num(add(get(i_57180, NM(72), SITE(86152)), Value(2.0))), 7.0)); }), Value((-1.0))}), listed({Value((-3.0)), TX(1267), ({ Value t127864 = G.PAINT_1727; element(t127864, Jmod(num(add(get(i_57180, NM(72), SITE(86153)), Value(3.0))), 7.0)); })}), listed({Value(6.0), TX(1914), ({ Value t127865 = G.PAINT_1727; element(t127865, Jmod(num(add(get(i_57180, NM(72), SITE(86154)), Value(5.0))), 7.0)); }), Value((-1.0))}), listed({Value(15.0), TX(927), TX(6999)})})}; call(G.cars2_1724, undefined, t127861, uint32_t(4)); });
(void)({ const Value t127866[] = {K_57179, i_57180, Value((num(get(i_57180, NM(74), SITE(86155))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(606), Value(1.0)})}), listed({Value(10.0), made(SHAPE(175), {Value((-1.0)), TX(308)})})})}; call(G.people3_1723, undefined, t127866, uint32_t(4)); });
return undefined;
}
// openpit 61304
Value w9195(const Call& c) { Globals& G = *now_; (void)c;     Value K_57493 = c[0]; Value i_57494 = c[1]; Value T4_57495 = c[2]; 
Value P14_57496 = ({ const Value t128829[] = {K_57493, T4_57495, made(SHAPE(1150), {({ const Value t128830 = K_57493; ({ const Value t128831[] = {Value(0.3), get(T4_57495, NM(191), SITE(86757))}; invoke(t128830, NM(349), SITE(86758), t128831, uint32_t(2)); }); }), Value((less(({ const Value t128832 = T4_57495; ({ const Value t128833[] = {Value(1.0)}; invoke(t128832, NM(97), SITE(86759), t128833, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128829, uint32_t(3)); }); Value s2_57497 = get(i_57494, NM(72), SITE(86760)); double w_57498 = 520.0; double n3_57499 = 9.0; Value l_57500 = listed({listed({Value(((-w_57498) * 1.3)), Value((-190.0))})});
{ double e_57504 = 0.0;
for (; (e_57504 <= 22.0); (e_57504 = (e_57504 + 1.0))) {
{
double u_57505 = (e_57504 / 22.0);
(void)({ const Value t128835 = l_57500; ({ const Value t128836[] = {listed({Value(((-w_57498) + ((2.0 * w_57498) * u_57505))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_57505)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t128837[] = {s2_57497, Value(e_57504)}; call(G.hash_29, undefined, t128837, uint32_t(2)); }))))))})}; invoke(t128835, NM(5), SITE(86761), t128836, uint32_t(1)); }); });
}
} }
(void)({ const Value t128838 = l_57500; ({ const Value t128839[] = {listed({Value((w_57498 * 1.3)), Value((-190.0))})}; invoke(t128838, NM(5), SITE(86762), t128839, uint32_t(1)); }); });
(void)({ const Value t128840 = P14_57496; ({ const Value t128841[] = {l_57500, ({ const Value t128842 = K_57493; ({ const Value t128843[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t128842, NM(245), SITE(86763), t128843, uint32_t(2)); }); })}; invoke(t128840, NM(203), SITE(86764), t128841, uint32_t(2)); }); });
(void)({ const Value t128844 = get(K_57493, NM(99), SITE(86765)); invoke(t128844, NM(54), SITE(86766), nullptr, uint32_t(0)); });
(void)({ const Value t128845 = P14_57496; ({ const Value t128846[] = {l_57500}; invoke(t128845, NM(202), SITE(86767), t128846, uint32_t(1)); }); });
(void)({ const Value t128847 = get(K_57493, NM(99), SITE(86768)); invoke(t128847, NM(254), SITE(86769), nullptr, uint32_t(0)); });
Value cut3_57501 = Value(array()); Value C3_57502 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_57506 = box(Value(0.0));
for (bool t128848 = false;; t128848 = true) { if (t128848) { e_57506 = box(e_57506->v); (e_57506->v = Value((num(e_57506->v) + 1.0)));
 } if (!less(e_57506->v, Value(n3_57499), 0)) break;
{
double u0_57507 = (num(e_57506->v) / n3_57499); double u1_57508 = (num(add(e_57506->v, Value(1.0))) / n3_57499);
(void)({ const Value t128849 = cut3_57501; ({ const Value t128850[] = {listed({Value(u0_57507), Value(u1_57508)})}; invoke(t128849, NM(5), SITE(86770), t128850, uint32_t(1)); }); });
double a2_57511 = f9196(u0_57507); double b_57512 = f9196(u1_57508);
(void)({ const Value t128851 = P14_57496; ({ const Value t128852[] = {listed({listed({Value(((-b_57512) + f9198(1.0, s2_57497, e_57506))), Value(f9197(u1_57508))}), listed({Value(((-b_57512) * 0.5)), Value(({ double t128853 = (f9197(u1_57508) + 7.0); (t128853 + f9198(2.0, s2_57497, e_57506)); }))}), listed({Value(0.0), Value((f9197(u1_57508) + 10.0))}), listed({Value((b_57512 * 0.5)), Value(({ double t128854 = (f9197(u1_57508) + 6.0); (t128854 + f9198(3.0, s2_57497, e_57506)); }))}), listed({Value((b_57512 + f9198(4.0, s2_57497, e_57506))), Value(f9197(u1_57508))}), listed({Value(a2_57511), Value(f9197(u0_57507))}), listed({Value((a2_57511 * 0.5)), Value((f9197(u0_57507) + 6.0))}), listed({Value(0.0), Value((f9197(u0_57507) + 9.0))}), listed({Value(((-a2_57511) * 0.5)), Value((f9197(u0_57507) + 6.0))}), listed({Value((-a2_57511)), Value(f9197(u0_57507))})}), ({ const Value t128855 = K_57493; ({ const Value t128856[] = {({ const Value t128857 = element(C3_57502, e_57506->v); ({ const Value t128858[] = {Value(function(w9199, "", 1, {Value(reinterpret_cast<uint64_t>(e_57506), 0)}, 2))}; invoke(t128857, NM(41), SITE(86771), t128858, uint32_t(1)); }); }), Value(0.7)}; invoke(t128855, NM(245), SITE(86772), t128856, uint32_t(2)); }); }), Value(false)}; invoke(t128851, NM(203), SITE(86773), t128852, uint32_t(3)); }); });
(void)({ const Value t128859 = P14_57496; ({ const Value t128860[] = {listed({listed({listed({Value((-b_57512)), Value(f9197(u1_57508))}), listed({Value(((-b_57512) * 0.5)), Value((f9197(u1_57508) + 7.0))}), listed({Value(0.0), Value((f9197(u1_57508) + 10.0))}), listed({Value((b_57512 * 0.5)), Value((f9197(u1_57508) + 6.0))}), listed({Value(b_57512), Value(f9197(u1_57508))})})}), ({ const Value t128861 = K_57493; ({ const Value t128862[] = {({ const Value t128863 = get(K_57493, NM(190), SITE(86774)); ({ const Value t128864[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t128863, NM(229), SITE(86775), t128864, uint32_t(1)); }); }), Value(0.5)}; invoke(t128861, NM(188), SITE(86776), t128862, uint32_t(2)); }); }), Value(0.8)}; invoke(t128859, NM(205), SITE(86777), t128860, uint32_t(3)); }); });
}
} }
(void)({ const Value t128865 = P14_57496; ({ const Value t128866[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t128865, NM(210), SITE(86778), t128866, uint32_t(2)); }); });
(void)({ const Value t128867 = get(K_57493, NM(99), SITE(86779)); invoke(t128867, NM(61), SITE(86780), nullptr, uint32_t(0)); });
(void)({ cut3_57501; undefined; });
double t_57503 = (num(get(K_57493, NM(94), SITE(86781))) * 3.0);
{ double e_57518 = 0.0;
for (; (e_57518 < 5.0); (e_57518 = (e_57518 + 1.0))) {
{
double k_57519 = double(i32((2.0 + (e_57518 * 1.5))) | i32(0.0)); double W6_57520 = (60.0 + (210.0 * Jpow((k_57519 / n3_57499), 0.8))); double x_57521 = (Jmod((Jmod(({ double t128869 = (t_57503 * (truthy(double(i32(e_57518) & i32(1.0))) ? 1.0 : (-1.0))); (t128869 + (e_57518 * 170.0)); }), (2.0 * W6_57520)) + (2.0 * W6_57520)), (2.0 * W6_57520)) - W6_57520);
(void)({ const Value t128870 = P14_57496; ({ const Value t128871[] = {Value(x_57521), Value((((-40.0) + ((232.0 * k_57519) / n3_57499)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t128870, NM(204), SITE(86782), t128871, uint32_t(6)); }); });
(void)({ const Value t128872 = P14_57496; ({ const Value t128873[] = {Value((x_57521 + (truthy(double(i32(e_57518) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_57519) / n3_57499))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t128872, NM(217), SITE(86783), t128873, uint32_t(4)); }); });
}
} }
(void)({ const Value t128874 = P14_57496; ({ const Value t128875[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t128874, NM(217), SITE(86784), t128875, uint32_t(3)); }); });
(void)({ const Value t128876 = P14_57496; ({ const Value t128877[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t128876, NM(217), SITE(86785), t128877, uint32_t(3)); }); });
return undefined;
}
// fossilhall 61431
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value K_57588 = c[0]; Value i_57589 = c[1]; Value T4_57590 = c[2]; 
Value P14_57591 = ({ const Value t129066[] = {K_57588, T4_57590}; call(G.kit3_1717, undefined, t129066, uint32_t(2)); }); Value q2_57592 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t129067 = P14_57591; ({ const Value t129068[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_57592}; invoke(t129067, NM(204), SITE(86869), t129068, uint32_t(5)); }); });
(void)({ const Value t129069 = P14_57591; ({ const Value t129070[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129069, NM(204), SITE(86870), t129070, uint32_t(5)); }); });
(void)({ const Value t129071 = P14_57591; ({ const Value t129072[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t129073 = K_57588; ({ const Value t129074[] = {({ const Value t129075 = K_57588; ({ const Value t129076[] = {({ const Value t129077 = get(K_57588, NM(190), SITE(86871)); ({ const Value t129078[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t129077, NM(229), SITE(86872), t129078, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t129079 = get(K_57588, NM(190), SITE(86873)); ({ const Value t129080[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t129079, NM(171), SITE(86874), t129080, uint32_t(4)); }); }))))}; invoke(t129075, NM(189), SITE(86875), t129076, uint32_t(3)); }); })}; invoke(t129073, NM(188), SITE(86876), t129074, uint32_t(1)); }); })}; invoke(t129071, NM(203), SITE(86877), t129072, uint32_t(2)); }); });
(void)({ const Value t129081 = P14_57591; ({ const Value t129082[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129081, NM(204), SITE(86878), t129082, uint32_t(5)); }); });
Value b_57593 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t129083 = P14_57591; ({ const Value t129084[] = {({ Arr* t129085 = array(4); t129085->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t129085->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t129085->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t129085, ({ const Value t129086 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t129087[] = {Value(function(w9208, "", 1, {}, 2))}; invoke(t129086, NM(41), SITE(86879), t129087, uint32_t(1)); }); })); Value{t129085}; }), b_57593, Value(Jmax(1.4, (0.3 * num(get(P14_57591, NM(191), SITE(86880))))))}; invoke(t129083, NM(205), SITE(86881), t129084, uint32_t(3)); }); });
(void)({ const Value t129088 = P14_57591; ({ const Value t129089[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_57593, Value(false)}; invoke(t129088, NM(203), SITE(86882), t129089, uint32_t(3)); }); });
(void)({ const Value t129090 = P14_57591; ({ const Value t129091[] = {({ const Value t129092 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t129093[] = {Value(function(w9209, "", 1, {}, 2))}; invoke(t129092, NM(41), SITE(86883), t129093, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t129090, NM(205), SITE(86884), t129091, uint32_t(3)); }); });
(void)({ const Value t129094 = P14_57591; ({ const Value t129095[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_57589, NM(72), SITE(86885))}; invoke(t129094, NM(214), SITE(86886), t129095, uint32_t(9)); }); });
(void)({ const Value t129096 = P14_57591; ({ const Value t129097[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129096, NM(204), SITE(86887), t129097, uint32_t(5)); }); });
(void)({ const Value t129098 = P14_57591; ({ const Value t129099[] = {TX(7018), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t129098, NM(60), SITE(86888), t129099, uint32_t(5)); }); });
(void)({ const Value t129100 = P14_57591; ({ const Value t129101[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t129100, NM(205), SITE(86889), t129101, uint32_t(3)); }); });
(void)({ const Value t129102 = P14_57591; ({ const Value t129103[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t129102, NM(203), SITE(86890), t129103, uint32_t(2)); }); });
(void)({ const Value t129104 = K_57588; ({ const Value t129105[] = {made(SHAPE(415), {TX(7002), Value((num(get(i_57589, NM(81), SITE(86891))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7003), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57589, NM(74), SITE(86892))) - 1.0)), Value(function(w9210, "", 1, {K_57588, i_57589}, 2))}; invoke(t129104, NM(1442), SITE(86893), t129105, uint32_t(3)); }); });
(void)({ const Value t129106[] = {K_57588, i_57589, Value((num(get(i_57589, NM(74), SITE(86894))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1502), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1502), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1502), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1447), {Value((-1.0)), Value(2.0), TX(291)})})})}; call(G.people3_1723, undefined, t129106, uint32_t(4)); });
return undefined;
}
// bale 61508
Value f9216(double a2_57642, double b_57643, double w_57644, double H5_57645, Value P14_57639) { 
(void)({ const Value t129234 = P14_57639; ({ const Value t129235[] = {Value(a2_57642), Value(b_57643), Value(w_57644), Value(H5_57645), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t129234, NM(204), SITE(86974), t129235, uint32_t(5)); }); });
Value l_57646 = Value(array());
{ double y_57647 = (b_57643 + 1.2);
for (; (y_57647 < (b_57643 + H5_57645)); (void)(y_57647 = (y_57647 + 1.2))) {
(void)({ const Value t129237 = l_57646; ({ const Value t129238[] = {listed({listed({Value(a2_57642), Value(y_57647)}), listed({Value((a2_57642 + w_57644)), Value(y_57647)})})}; invoke(t129237, NM(5), SITE(86975), t129238, uint32_t(1)); }); });
} }
{ double x_57648 = (a2_57642 + 2.4);
for (; (x_57648 < (a2_57642 + w_57644)); (void)(x_57648 = (x_57648 + 2.4))) {
(void)({ const Value t129240 = l_57646; ({ const Value t129241[] = {listed({listed({Value(x_57648), Value(b_57643)}), listed({Value(x_57648), Value((b_57643 + H5_57645))})})}; invoke(t129240, NM(5), SITE(86976), t129241, uint32_t(1)); }); });
} }
(void)({ const Value t129242 = P14_57639; ({ const Value t129243[] = {l_57646, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t129242, NM(205), SITE(86977), t129243, uint32_t(3)); }); });
return undefined;
}
// elk 62328
Value w9315(const Call& c) { Globals& G = *now_; (void)c;     Value K_58165 = c[0]; Value q2_58166 = c[1]; Value T4_58167 = c[2]; 
(void)({ const Value t130505[] = {K_58165, q2_58166, TX(1683), Value((4.0 + double(i32((num(({ const Value t130506 = T4_58167; ({ const Value t130507[] = {Value(1.0)}; invoke(t130506, NM(97), SITE(87803), t130507, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1537), {TX(1682), listed({TX(7061), TX(7062)}), TX(7063), Value(1.22)})}; call(G.flock_1753, undefined, t130505, uint32_t(6)); });
return undefined;
}
// function 62460
Value w9332(const Call& c) { (void)c;   const Value P14_58257 = c.fn->held_()[0]; const double h4_58258 = num(c.fn->held_()[1]); const Value T4_58254 = c.fn->held_()[2]; const double up6_58259 = num(c.fn->held_()[3]);   
(void)({ const Value t130715 = P14_58257; ({ const Value t130716[] = {listed({listed({listed({Value((-0.12)), Value((0.07 + h4_58258))}), listed({Value((-0.2)), Value((0.15 + h4_58258))}), listed({Value((-0.19)), Value((0.27 + h4_58258))})})}), listed({Value(132.0), Value(88.0), Value(56.0)}), Value(Jmax(1.4, (0.06 * num(get(T4_58254, NM(191), SITE(87932))))))}; invoke(t130715, NM(205), SITE(87933), t130716, uint32_t(3)); }); });
(void)({ const Value t130717 = P14_58257; ({ const Value t130718[] = {listed({listed({Value((-0.14)), Value((0.01 + h4_58258))}), listed({Value((-0.15)), Value((0.09 + h4_58258))}), listed({Value((-0.06)), Value((0.15 + h4_58258))}), listed({Value(0.05), Value(((0.15 + h4_58258) + up6_58259))}), listed({Value(0.1), Value((0.1 + h4_58258))}), listed({Value(0.09), Value((0.01 + h4_58258))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130717, NM(203), SITE(87934), t130718, uint32_t(2)); }); });
(void)({ const Value t130719 = P14_58257; ({ const Value t130720[] = {listed({listed({Value(0.03), Value(((0.12 + h4_58258) + up6_58259))}), listed({Value(0.05), Value(((0.2 + h4_58258) + up6_58259))}), listed({Value(0.11), Value(((0.2 + h4_58258) + up6_58259))}), listed({Value(0.18), Value(((0.13 + h4_58258) + up6_58259))}), listed({Value(0.1), Value(((0.09 + h4_58258) + up6_58259))})}), listed({Value(172.0), Value(116.0), Value(70.0)})}; invoke(t130719, NM(203), SITE(87935), t130720, uint32_t(2)); }); });
(void)({ const Value t130721 = P14_58257; ({ const Value t130722[] = {listed({listed({listed({Value((-0.11)), Value((0.1 + h4_58258))}), listed({Value(0.04), Value(((0.13 + h4_58258) + up6_58259))})})}), listed({Value(226.0), Value(206.0), Value(170.0)}), Value(0.9)}; invoke(t130721, NM(205), SITE(87936), t130722, uint32_t(3)); }); });
return undefined;
}
// jetwatchers 62468
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_58260 = c[0]; Value q2_58261 = c[1]; Value T4_58262 = c[2]; 
Value P14_58263 = f89(K_58260, T4_58262, undefined);
(void)({ const Value t130723[] = {K_58260, q2_58261, Value((-5.0)), TX(299), Value(7.0), TX(7013)}; call(G.lying_1748, undefined, t130723, uint32_t(6)); });
(void)({ const Value t130724 = P14_58263; ({ const Value t130725[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_58263, NM(196), SITE(87937)), Value(1.0)}; invoke(t130724, NM(205), SITE(87938), t130725, uint32_t(3)); }); });
(void)({ const Value t130726 = P14_58263; ({ const Value t130727[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t130726, NM(206), SITE(87939), t130727, uint32_t(6)); }); });
(void)({ const Value t130728[] = {K_58260, q2_58261, Value(0.8), made(SHAPE(1507), {Value(1.0), TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t130728, uint32_t(4)); });
(void)({ const Value t130729[] = {K_58260, q2_58261, Value(3.6), made(SHAPE(175), {Value(1.0), TX(607)}), Value(1.0)}; call(G.one4_1743, undefined, t130729, uint32_t(5)); });
(void)({ const Value t130730[] = {K_58260, q2_58261, Value(5.0), made(SHAPE(1163), {Value(1.0), TX(847)}), Value(2.0)}; call(G.one4_1743, undefined, t130730, uint32_t(5)); });
return undefined;
}
// blast 62624
Value w9351(const Call& c) { Globals& G = *now_; (void)c;     Value K_58350 = c[0]; Value q2_58351 = c[1]; Value T4_58352 = c[2]; 
double t_58353 = Jmod(num(({ Value t130960 = get(K_58350, NM(94), SITE(88084)); add(t130960, Value((num(({ const Value t130958 = T4_58352; ({ const Value t130959[] = {Value(1.0)}; invoke(t130958, NM(97), SITE(88085), t130959, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_58354 = get(T4_58352, NM(0), SITE(88086)); Value m3_58355 = get(T4_58352, NM(191), SITE(88087));
if ((t_58353 > 30.0)) {
return undefined;
}
Value col_58356 = ({ const Value t130961 = K_58350; ({ const Value t130962[] = {get(get(K_58350, NM(190), SITE(88088)), NM(238), SITE(88089)), ({ const Value t130963 = get(K_58350, NM(190), SITE(88090)); ({ const Value t130964[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t130963, NM(229), SITE(88091), t130964, uint32_t(1)); }); }), Value(0.7)}; invoke(t130961, NM(189), SITE(88092), t130962, uint32_t(3)); }); });
{ double e_58357 = 0.0;
for (; (e_58357 < 9.0); (e_58357 = (e_58357 + 1.0))) {
{
Value u_58358 = ({ const Value t130966[] = {Value(((t_58353 - (e_58357 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t130966, uint32_t(3)); });
if (less(u_58358, Value(0.0), 2)) {
continue;
}
double h4_58359 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_58358) * 3.4))), 3.0))); double a2_58360 = ((e_58357 - 4.0) * 15.0);
(void)({ Value t130971 = get(K_58350, NM(99), SITE(88093)); Value t130972 = add(x_58354, Value(((a2_58360 + (26.0 * num(u_58358))) * num(m3_58355)))); double t130973 = ({ Value t130968 = get(T4_58352, NM(33), SITE(88094)); (num(t130968) - ((6.0 + (h4_58359 * (0.7 + (0.5 * num(({ const Value t130967[] = {Value(e_58357), Value(3.0)}; call(G.hash_29, undefined, t130967, uint32_t(2)); })))))) * num(m3_58355))); }); double t130974 = ((9.0 + (22.0 * num(u_58358))) * num(m3_58355)); double t130975 = ({ double t130970 = (0.62 * (1.0 - num(u_58358))); (t130970 * num(({ const Value t130969[] = {u_58358, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t130969, uint32_t(3)); }))); }); f52(t130971, t130972, Value(t130973), t130974, col_58356, Value(t130975), Value(e_58357)); });
}
} }
return undefined;
}
// function 62912
Value w9388(const Call& c) { (void)c;   const Value z_58548 = c.fn->held_()[0]; const Value K_58546 = c.fn->held_()[1];  Value X_58555 = c[0]; 
return (less(z_58548, Value(52.0), 0) ? ({ const Value t131459 = get(K_58546, NM(90), SITE(88415)); ({ const Value t131460[] = {X_58555}; invoke(t131459, NM(338), SITE(88416), t131460, uint32_t(1)); }); }) : ({ const Value t131461 = get(K_58546, NM(62), SITE(88417)); ({ const Value t131462[] = {X_58555, z_58548}; invoke(t131461, NM(6), SITE(88418), t131462, uint32_t(2)); }); }));
}
// hot 63797
Value w9449(const Call& c) { (void)c;     Value e_58979 = c[0]; 
return Value((((less(get(e_58979, NM(179), SITE(89136)), Value(0.3), 0) && less(get(e_58979, NM(289), SITE(89137)), Value(22.0), 1)) && less(get(get(e_58979, NM(91), SITE(89138)), NM(70), SITE(89139)), Value(17.0), 1)) && less(get(get(e_58979, NM(91), SITE(89140)), NM(463), SITE(89141)), Value(0.2), 0)));
}
// goats 64642
Value w9539(const Call& c) { (void)c;     Value c2_59328 = c[0]; Value a2_59329 = c[1]; Value b_59330 = c[2]; Value y_59331 = c[3]; 
{ double i_59332 = 0.0;
for (; (i_59332 < 4.0); (i_59332 = (i_59332 + 1.0))) {
{
Value x_59333 = ({ Value t133085 = add(a2_59329, Value(0.25)); add(t133085, Value((({ double t133084 = ((num(b_59330) - num(a2_59329)) - 0.5); (t133084 * i_59332); }) / 3.0))); }); double d_59334 = (truthy(double(i32(i_59332) & i32(1.0))) ? (-1.0) : 1.0); Value h4_59335 = ({ Value t133086 = add(y_59331, Value(0.3)); add(t133086, Value((0.06 * Jmod(i_59332, 3.0)))); });
(void)({ const Value t133087 = c2_59328; ({ const Value t133088[] = {Value((num(x_59333) - (0.2 * d_59334))), y_59331}; invoke(t133087, NM(139), SITE(89259), t133088, uint32_t(2)); }); });
(void)({ const Value t133089 = c2_59328; ({ const Value t133090[] = {Value((num(x_59333) - (0.2 * d_59334))), Value((num(h4_59335) - 0.06))}; invoke(t133089, NM(138), SITE(89260), t133090, uint32_t(2)); }); });
(void)({ const Value t133091 = c2_59328; ({ const Value t133092[] = {add(x_59333, Value((0.1 * d_59334))), h4_59335}; invoke(t133091, NM(138), SITE(89261), t133092, uint32_t(2)); }); });
(void)({ const Value t133093 = c2_59328; ({ const Value t133094[] = {add(x_59333, Value((0.16 * d_59334))), add(h4_59335, Value(0.22))}; invoke(t133093, NM(138), SITE(89262), t133094, uint32_t(2)); }); });
(void)({ const Value t133095 = c2_59328; ({ const Value t133096[] = {add(x_59333, Value((0.1 * d_59334))), add(h4_59335, Value(0.42))}; invoke(t133095, NM(138), SITE(89263), t133096, uint32_t(2)); }); });
(void)({ const Value t133097 = c2_59328; ({ const Value t133098[] = {add(x_59333, Value((0.2 * d_59334))), add(h4_59335, Value(0.26))}; invoke(t133097, NM(138), SITE(89264), t133098, uint32_t(2)); }); });
(void)({ const Value t133099 = c2_59328; ({ const Value t133100[] = {add(x_59333, Value((0.38 * d_59334))), add(h4_59335, Value(0.14))}; invoke(t133099, NM(138), SITE(89265), t133100, uint32_t(2)); }); });
(void)({ const Value t133101 = c2_59328; ({ const Value t133102[] = {add(x_59333, Value((0.36 * d_59334))), add(h4_59335, Value(0.06))}; invoke(t133101, NM(138), SITE(89266), t133102, uint32_t(2)); }); });
(void)({ const Value t133103 = c2_59328; ({ const Value t133104[] = {add(x_59333, Value((0.24 * d_59334))), add(h4_59335, Value(0.06))}; invoke(t133103, NM(138), SITE(89267), t133104, uint32_t(2)); }); });
(void)({ const Value t133105 = c2_59328; ({ const Value t133106[] = {add(x_59333, Value((0.2 * d_59334))), y_59331}; invoke(t133105, NM(138), SITE(89268), t133106, uint32_t(2)); }); });
(void)({ const Value t133107 = c2_59328; invoke(t133107, NM(137), SITE(89269), nullptr, uint32_t(0)); });
}
} }
return Value(true);
}
// leopard 64870
Value w9588(const Call& c) { Globals& G = *now_; (void)c;     Value K_59525 = c[0]; Value q2_59526 = c[1]; Value T4_59527 = c[2]; 
Value P14_59528 = ({ const Value t133372[] = {K_59525, q2_59526, T4_59527}; call(G.straight2_1836, undefined, t133372, uint32_t(3)); }); Value wood4_59529 = ({ const Value t133373 = T4_59527; ({ const Value t133374[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; invoke(t133373, NM(134), SITE(89428), t133374, uint32_t(1)); }); });
(void)({ const Value t133375 = P14_59528; ({ const Value t133376[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(2.2)}), listed({Value(1.2), Value(3.0)})}), listed({listed({Value(0.15), Value(2.0)}), listed({Value((-2.6)), Value(2.9)})})}), wood4_59529, Value(Jmax(2.4, (0.3 * num(get(P14_59528, NM(191), SITE(89429))))))}; invoke(t133375, NM(205), SITE(89430), t133376, uint32_t(3)); }); });
(void)({ Value t133377 = get(q2_59526, NM(81), SITE(89431)); Value t133378 = add(get(q2_59526, NM(74), SITE(89432)), Value(0.5)); Value t133379 = get(q2_59526, NM(78), SITE(89433)); f2458(K_59525, TX(61), t133377, t133378, Value(6.6), t133379, Value(function(w9589, "", 1, {T4_59527}, 2)), undefined, undefined); });
(void)({ const Value t133380 = K_59525; ({ const Value t133381[] = {TX(7191), Value((num(get(q2_59526, NM(81), SITE(89434))) - 1.2)), get(q2_59526, NM(74), SITE(89435)), made(SHAPE(1584), {Value((-1.0)), ({ const Value t133382 = P14_59528; ({ const Value t133383[] = {Value(2.45)}; invoke(t133382, NM(198), SITE(89436), t133383, uint32_t(1)); }); }), Value((num(get(K_59525, NM(94), SITE(89437))) * 0.7))})}; invoke(t133380, NM(914), SITE(89438), t133381, uint32_t(4)); }); });
return undefined;
}
// function 65152
Value w9631(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_59750 = c.fn->held_()[0]; Box* e_59753 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_59756 = c[0]; 
return ({ const Value t134105[] = {({ const Value t134108 = ({ Value t134107 = G.CLOTH2_1838; element(t134107, Jmod(num(({ Value t134106 = get(q2_59750, NM(78), SITE(89894)); add(t134106, e_59753->v); })), 8.0)); }); ({ const Value t134109[] = {n3_59756, add(n3_59756, Value(2.0))}; invoke(t134108, NM(187), SITE(89895), t134109, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(89893)), undefined, t134105, uint32_t(2)); });
}
// bigfive 65199
Value w9635(const Call& c) { (void)c;     Value K_59775 = c[0]; Value q2_59776 = c[1]; Value T4_59777 = c[2]; 
Value l_59778 = ({ Value t134223 = listed({listed({TX(1022), Value(1.0)}), listed({TX(1328), Value(1.0)}), listed({TX(1329), Value(3.0)}), listed({TX(856), Value(2.0)}), listed({TX(7186), Value(2.0)})}); element(t134223, double(i32((num(({ const Value t134221 = T4_59777; ({ const Value t134222[] = {Value(1.0)}; invoke(t134221, NM(97), SITE(89962), t134222, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t134225 = ({ Obj* t134224 = object(2); copyInto(t134224, q2_59776); t134224->put(NM(74), Value(Jmax(num(get(q2_59776, NM(74), SITE(89963))), 41.0))); Value{t134224}; }); Value t134226 = element(l_59778, 0.0); Value t134227 = element(l_59778, 1.0); f2459(K_59775, t134225, T4_59777, t134226, t134227, 9.0, made(SHAPE(1597), {Value(0.0), Value(1.0)})); });
return undefined;
}
// pan 65560
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value K_60022 = c[0]; Value i_60023 = c[1]; Value T4_60024 = c[2]; 
const Value t134867 = K_60022; needObject(t134867); Value c2_60025 = get(t134867, NM(99), SITE(90394)); Value PX_60026 = get(t134867, NM(260), SITE(90395)); Value PY_60027 = get(t134867, NM(261), SITE(90396)); Value L2_60028 = get(t134867, NM(190), SITE(90397)); Value y_60029 = ({ const Value t134868 = get(K_60022, NM(62), SITE(90398)); ({ const Value t134869[] = {get(i_60023, NM(81), SITE(90399)), get(i_60023, NM(74), SITE(90400))}; invoke(t134868, NM(6), SITE(90401), t134869, uint32_t(2)); }); });
if (!truthy(({ const Value t134870[] = {K_60022, i_60023, Value((-240.0)), Value(240.0)}; call(G.wide2_1857, undefined, t134870, uint32_t(4)); }))) {
return undefined;
}
(void)({ const Value t134871 = c2_60025; invoke(t134871, NM(132), SITE(90402), nullptr, uint32_t(0)); });
{ double e_60030 = 0.0;
for (; (e_60030 <= 20.0); (e_60030 = (e_60030 + 1.0))) {
{
double a2_60031 = ({ double t134873 = (e_60030 / 20.0); (t134873 * G.TAU34_1823); });
(void)({ const Value t134874 = c2_60025; const Value t134875 = element(t134874, (truthy(e_60030) ? TX(87) : TX(88))); ({ const Value t134876[] = {({ const Value t134877[] = {add(get(i_60023, NM(81), SITE(90403)), Value((std::cos(a2_60031) * 230.0))), add(get(i_60023, NM(74), SITE(90404)), Value((std::sin(a2_60031) * 70.0)))}; call(PX_60026, undefined, t134877, uint32_t(2)); }), Value((num(({ const Value t134878[] = {Value((num(y_60029) - 0.5)), add(get(i_60023, NM(74), SITE(90405)), Value((std::sin(a2_60031) * 70.0)))}; call(PY_60027, undefined, t134878, uint32_t(2)); })) - 1.0))}; call(t134875, t134874, t134876, uint32_t(2)); }); });
}
} }
(void)({ const Value t134879 = c2_60025; invoke(t134879, NM(137), SITE(90406), nullptr, uint32_t(0)); });
(void)({ const Value t134886 = ({ const Value t134880 = K_60022; ({ const Value t134881[] = {({ const Value t134882 = K_60022; ({ const Value t134883[] = {get(i_60023, NM(74), SITE(90407)), ({ const Value t134884 = L2_60028; ({ const Value t134885[] = {listed({Value(228.0), Value(218.0), Value(200.0)})}; invoke(t134884, NM(229), SITE(90408), t134885, uint32_t(1)); }); })}; invoke(t134882, NM(248), SITE(90409), t134883, uint32_t(2)); }); }), Value(0.92)}; invoke(t134880, NM(188), SITE(90410), t134881, uint32_t(2)); }); }); set(c2_60025, NM(49), t134886, SITE(90411)); t134886; });
(void)({ const Value t134887 = c2_60025; invoke(t134887, NM(134), SITE(90412), nullptr, uint32_t(0)); });
if (less(({ const Value t134888[] = {K_60022}; call(G.green_1866, undefined, t134888, uint32_t(1)); }), Value(0.6), 1)) {
(void)({ const Value t134889[] = {K_60022, i_60023, Value((-120.0)), Value(110.0), Value((num(get(i_60023, NM(74), SITE(90413))) - 24.0)), add(get(i_60023, NM(74), SITE(90414)), Value(24.0)), Value((num(y_60029) - 0.4)), Value(0.8)}; call(G.flatWater_1862, undefined, t134889, uint32_t(8)); });
} else {
if ((less(get(get(K_60022, NM(91), SITE(90415)), NM(70), SITE(90416)), Value(27.0), 1) && less(get(L2_60028, NM(223), SITE(90417)), Value(0.5), 1))) {
{
(void)({ const Value t134892 = ({ const Value t134890 = K_60022; ({ const Value t134891[] = {get(L2_60028, NM(238), SITE(90418)), Value(0.5)}; invoke(t134890, NM(188), SITE(90419), t134891, uint32_t(2)); }); }); set(c2_60025, NM(49), t134892, SITE(90420)); t134892; });
{ double e_60032 = 0.0;
for (; (e_60032 < 6.0); (e_60032 = (e_60032 + 1.0))) {
(void)({ const Value t134894 = c2_60025; ({ const Value t134895[] = {({ const Value t134896[] = {Value(({ double t134899 = ({ double t134897 = (num(get(i_60023, NM(81), SITE(90421))) - 160.0); (t134897 + (e_60032 * 60.0)); }); (t134899 + (8.0 * std::sin(({ double t134898 = (num(get(K_60022, NM(94), SITE(90422))) * 0.4); (t134898 + e_60032); })))); })), get(i_60023, NM(74), SITE(90423))}; call(PX_60026, undefined, t134896, uint32_t(2)); }), ({ Value t134901 = add(({ const Value t134900[] = {y_60029, add(get(i_60023, NM(74), SITE(90424)), Value(40.0))}; call(PY_60027, undefined, t134900, uint32_t(2)); }), Value(1.0)); add(t134901, Value(double(i32(e_60032) & i32(1.0)))); }), Value((50.0 * num(get(T4_60024, NM(191), SITE(90425))))), Value(1.2)}; invoke(t134894, NM(235), SITE(90426), t134895, uint32_t(4)); }); });
} }
}
}
}
{ double j_60033 = 0.0;
for (; (j_60033 < 6.0); (j_60033 = (j_60033 + 1.0))) {
(void)({ const Value t134903 = K_60022; ({ const Value t134904[] = {((j_60033 < 4.0) ? TX(7193) : TX(7192)), Value(({ double t134905 = (num(get(i_60023, NM(81), SITE(90427))) - 40.0); (t134905 + (j_60033 * 15.0)); })), get(i_60023, NM(74), SITE(90428)), made(SHAPE(1582), {Value((truthy(double(i32(j_60033) & i32(1.0))) ? 1.0 : (-1.0))), get(K_60022, NM(94), SITE(90429))})}; invoke(t134903, NM(914), SITE(90430), t134904, uint32_t(4)); }); });
} }
return undefined;
}
// function 66493
Value w9740(const Call& c) { (void)c;     Value a2_60392 = c[0]; 
return listed({listed({a2_60392, Value(0.0)}), listed({a2_60392, Value(2.4)})});
}
// lanterns 67047
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60668 = c[0]; 
const Value t136915 = S37_60668; needObject(t136915); Value P14_60669 = get(t136915, NM(601), SITE(91738)); Value mat5_60670 = get(t136915, NM(197), SITE(91739)); Value K_60671 = get(t136915, NM(956), SITE(91740));
(void)({ const Value t136916 = P14_60669; ({ const Value t136917[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_60668, NM(583), SITE(91741)), get(S37_60668, NM(781), SITE(91742))}; invoke(t136916, NM(205), SITE(91743), t136917, uint32_t(3)); }); });
{ double e_60672 = 0.0;
for (; (e_60672 < 5.0); (e_60672 = (e_60672 + 1.0))) {
{
double x_60673 = ((-1.5) + (e_60672 * 0.76)); double h4_60674 = (1.9 - (0.28 * double(i32(e_60672) & i32(1.0)))); Value q2_60675 = ({ Value t136919 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t136919, Jmod(e_60672, 3.0)); });
(void)({ const Value t136920 = P14_60669; ({ const Value t136921[] = {listed({listed({listed({Value(x_60673), Value(2.35)}), listed({Value(x_60673), Value((h4_60674 + 0.26))})})}), get(S37_60668, NM(196), SITE(91744)), Value(0.8)}; invoke(t136920, NM(205), SITE(91745), t136921, uint32_t(3)); }); });
(void)({ const Value t136922 = P14_60669; ({ const Value t136923[] = {listed({listed({Value((x_60673 - 0.09)), Value((h4_60674 - 0.3))}), listed({Value((x_60673 - 0.2)), Value(h4_60674)}), listed({Value((x_60673 - 0.1)), Value((h4_60674 + 0.26))}), listed({Value((x_60673 + 0.1)), Value((h4_60674 + 0.26))}), listed({Value((x_60673 + 0.2)), Value(h4_60674)}), listed({Value((x_60673 + 0.09)), Value((h4_60674 - 0.3))})}), ({ const Value t136924 = K_60671; ({ const Value t136925[] = {({ const Value t136926 = K_60671; ({ const Value t136927[] = {({ const Value t136928 = get(K_60671, NM(190), SITE(91746)); ({ const Value t136929[] = {q2_60675}; invoke(t136928, NM(229), SITE(91747), t136929, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t136930 = (0.8 * num(get(S37_60668, NM(180), SITE(91748)))); (t136930 * num(get(S37_60668, NM(892), SITE(91749)))); }))}; invoke(t136926, NM(189), SITE(91750), t136927, uint32_t(3)); }); })}; invoke(t136924, NM(188), SITE(91751), t136925, uint32_t(1)); }); })}; invoke(t136922, NM(203), SITE(91752), t136923, uint32_t(2)); }); });
if (less(get(S37_60668, NM(180), SITE(91753)), Value(0.03), 1)) {
(void)({ const Value t136931[] = {K_60671, ({ const Value t136932 = P14_60669; ({ const Value t136933[] = {Value(x_60673)}; invoke(t136932, NM(76), SITE(91754), t136933, uint32_t(1)); }); }), ({ const Value t136934 = P14_60669; ({ const Value t136935[] = {Value(h4_60674)}; invoke(t136934, NM(198), SITE(91755), t136935, uint32_t(1)); }); }), Value((1.3 * num(get(S37_60668, NM(191), SITE(91756))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t136936 = (0.34 * num(get(S37_60668, NM(180), SITE(91757)))); (t136936 * num(get(S37_60668, NM(892), SITE(91758)))); }))}; call(G.glow_1570, undefined, t136931, uint32_t(6)); });
}
}
} }
(void)({ const Value t136937 = S37_60668; ({ const Value t136938[] = {Value(function(w9826, "", 0, {P14_60669, mat5_60670, S37_60668}, 2))}; invoke(t136937, NM(1003), SITE(91759), t136938, uint32_t(1)); }); });
(void)({ const Value t136939[] = {S37_60668, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_1884, undefined, t136939, uint32_t(4)); });
(void)({ const Value t136940[] = {S37_60668, Value(2.5)}; call(G.seller_1893, undefined, t136940, uint32_t(2)); });
(void)({ const Value t136941[] = {S37_60668, listed({Value((-0.6))})}; call(G.buyers_1894, undefined, t136941, uint32_t(2)); });
return undefined;
}
// sunSide2 67357
Value w9862(const Call& c) { (void)c;     Value K_60815 = c[0]; 
return Value(((std::sin(({ Value t137301 = get(get(get(K_60815, NM(287), SITE(91990)), NM(222), SITE(91991)), NM(293), SITE(91992)); (num(t137301) - (num(({ const Value t137299 = get(K_60815, NM(90), SITE(91993)); ({ const Value t137300[] = {get(K_60815, NM(81), SITE(91994))}; invoke(t137299, NM(384), SITE(91995), t137300, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)));
}
// blob2 67391
Value w9872(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60856 = c[0]; Value x_60857 = c[1]; Value y_60858 = c[2]; Value rx_60859 = c[3]; Value ry_60860 = c[4]; Value n3_60861 = c[5]; Value t137341 = c[6]; if (t137341.undef()) t137341 = Value(0.16); Value rough_60862 = t137341; 
Value l_60863 = Value(array());
if (!truthy(G.FINE_1928)) {
(void)(n3_60861 = Value(Jmax(5.0, std::ceil((num(n3_60861) * 0.6)))));
} else {
if (((less(rx_60859, Value(1.0), 1) && less(rough_60862, Value(0.28), 3)) && less(n3_60861, Value(20.0), 0))) {
{
(void)(n3_60861 = Value(((num(n3_60861) * 2.0) + 1.0)));
(void)(rough_60862 = Value((num(rough_60862) * 0.62)));
}
}
}
{ double e_60864 = 0.0;
for (; ({ double t137343 = e_60864; less(Value(t137343), n3_60861, 0); }); (e_60864 = (e_60864 + 1.0))) {
{
double a2_60865 = ({ double t137345 = ({ double t137344 = e_60864; (t137344 / num(n3_60861)); }); (t137345 * G.TAU36_1905); }); double k_60866 = ({ double t137348 = (1.0 + (({ Value t137347 = rough_60862; (num(t137347) * (num(({ const Value t137346[] = {s2_60856, Value(e_60864), n3_60861}; call(G.hash_29, undefined, t137346, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t137348 - (truthy(double(i32(e_60864) & i32(1.0))) ? (num(rough_60862) * 0.5) : 0.0)); });
(void)({ const Value t137349 = l_60863; ({ const Value t137350[] = {listed({add(x_60857, Value(((std::cos(a2_60865) * num(rx_60859)) * k_60866))), Value(Jmax(0.01, num(add(y_60858, Value(((std::sin(a2_60865) * num(ry_60860)) * k_60866))))))})}; invoke(t137349, NM(5), SITE(92007), t137350, uint32_t(1)); }); });
}
} }
return l_60863;
}
// function 68434
Value w9922(const Call& c) { (void)c;   const double a2_61193 = num(c.fn->held_()[0]);  Value y_61194 = c[0]; 
return listed({listed({Value(((a2_61193 - 4.1) + (num(y_61194) * 0.12))), y_61194}), listed({Value(a2_61193), Value((num(y_61194) - 0.4))}), listed({Value(((a2_61193 + 4.1) - (num(y_61194) * 0.12))), y_61194})});
}
// tukrank 71524
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value K_62876 = c[0]; Value q2_62877 = c[1]; Value T4_62878 = c[2]; 
double n3_62879 = (3.0 + double(i32((num(({ const Value t143181 = T4_62878; ({ const Value t143182[] = {Value(1.0)}; invoke(t143181, NM(97), SITE(95688), t143182, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_62880 = 0.0;
for (; (e_62880 < n3_62879); (e_62880 = (e_62880 + 1.0))) {
(void)({ const Value t143184 = K_62876; ({ const Value t143185[] = {made(SHAPE(457), {TX(1853), ({ Value t143186 = get(q2_62877, NM(78), SITE(95689)); add(t143186, Value(e_62880)); }), ({ Value t143187 = get(q2_62877, NM(81), SITE(95690)); add(t143187, Value(((e_62880 - (n3_62879 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t143189 = listed({TX(7277), TX(7289), TX(7290), TX(7288), TX(7337)}); element(t143189, Jmod(double(i32(num(({ Value t143188 = get(q2_62877, NM(78), SITE(95691)); add(t143188, Value(e_62880)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_62877, NM(74), SITE(95692)), ({ const Value t143190[] = {K_62876, q2_62877}; call(G.verge3_2012, undefined, t143190, uint32_t(2)); })}; invoke(t143184, NM(1442), SITE(95693), t143185, uint32_t(3)); }); });
} }
(void)({ const Value t143191 = K_62876; ({ const Value t143192[] = {Value(((num(get(q2_62877, NM(81), SITE(95694))) - (n3_62879 * 2.4)) - 1.0)), get(q2_62877, NM(74), SITE(95695)), ({ Obj* t143193 = object(4); copyInto(t143193, ({ const Value t143194 = K_62876; ({ const Value t143195[] = {get(q2_62877, NM(78), SITE(95696))}; invoke(t143194, NM(323), SITE(95697), t143195, uint32_t(1)); }); })); t143193->put(NM(84), TX(847)); t143193->put(NM(512), TX(1025)); t143193->put(NM(85), Value(1.0)); Value{t143193}; })}; invoke(t143191, NM(96), SITE(95698), t143192, uint32_t(3)); }); });
(void)({ const Value t143196 = K_62876; ({ const Value t143197[] = {Value(((num(get(q2_62877, NM(81), SITE(95699))) - (n3_62879 * 2.4)) - 2.6)), get(q2_62877, NM(74), SITE(95700)), ({ Obj* t143198 = object(3); copyInto(t143198, ({ const Value t143199 = K_62876; ({ const Value t143200[] = {add(get(q2_62877, NM(78), SITE(95701)), Value(1.0))}; invoke(t143199, NM(323), SITE(95702), t143200, uint32_t(1)); }); })); t143198->put(NM(84), TX(46)); t143198->put(NM(85), Value(1.0)); Value{t143198}; })}; invoke(t143196, NM(96), SITE(95703), t143197, uint32_t(3)); }); });
return undefined;
}
// rift 71684
Value w10145(const Call& c) { Globals& G = *now_; (void)c;     Value X_62997 = c[0]; Value z_62998 = c[1]; Value base9_62999 = c[2]; Value k_63000 = c[3]; Value sd_63001 = c[4]; 
Value n3_63002 = ({ const Value t143402[] = {sd_63001, k_63000, X_62997, z_62998}; call(G.roll_2031, undefined, t143402, uint32_t(4)); }); double h4_63003 = ({ double t143407 = (num(base9_62999) - ({ double t143404 = G.LAKE_2035; (t143404 * num(({ const Value t143403[] = {z_62998, Value(90.0), Value(900.0)}; call(G.ease_28, undefined, t143403, uint32_t(3)); }))); })); (t143407 + (less(z_62998, Value(700.0), 0) ? ({ double t143406 = (2.6 * num(n3_63002)); (t143406 * num(({ const Value t143405[] = {z_62998, Value(45.0), Value(160.0)}; call(G.ease_28, undefined, t143405, uint32_t(3)); }))); }) : (3.0 * num(n3_63002)))); });
if (less(z_62998, Value(3400.0), 0)) {
return Value(h4_63003);
}
Value w_63004 = ({ const Value t143408[] = {sd_63001, add(k_63000, Value(300.0)), Value((num(X_62997) / ((num(z_62998) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t143408, uint32_t(3)); }); Value cut3_63005 = ({ const Value t143409[] = {sd_63001, add(k_63000, Value(320.0)), Value((num(X_62997) / ((num(z_62998) * 0.06) + 260.0)))}; call(G.noise_30, undefined, t143409, uint32_t(3)); }); Value step3_63006 = ({ const Value t143410[] = {({ const Value t143411[] = {sd_63001, add(k_63000, Value(330.0)), Value((num(X_62997) / 5200.0))}; call(G.noise_30, undefined, t143411, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_28, undefined, t143410, uint32_t(3)); }); double wall4_63007 = (less(z_62998, Value(6500.0), 0) ? 0.0 : (less(z_62998, Value(12000.0), 0) ? (num(step3_63006) * ({ double t143414 = (470.0 + (60.0 * num(({ const Value t143412[] = {cut3_63005, Value((-0.1)), Value(0.2)}; call(G.ease_28, undefined, t143412, uint32_t(3)); })))); (t143414 - (210.0 * num(({ const Value t143413[] = {Value((-num(cut3_63005))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t143413, uint32_t(3)); })))); })) : ({ double t143417 = (1120.0 - (160.0 * num(({ const Value t143415[] = {Value((-num(cut3_63005))), Value(0.25), Value(0.5)}; call(G.ease_28, undefined, t143415, uint32_t(3)); })))); (t143417 + (70.0 * num(({ const Value t143416[] = {cut3_63005, Value(0.1), Value(0.2)}; call(G.ease_28, undefined, t143416, uint32_t(3)); })))); }))); double cone5_63008 = ((less(z_62998, Value(6000.0), 1) && less(z_62998, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_62997) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t143419 = (h4_63003 + Jmax((wall4_63007 * ({ double t143418 = (0.92 + (0.16 * num(w_63004))); (t143418 + (0.06 * num(n3_63002))); })), cone5_63008)); (t143419 + (less(z_62998, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_63002))) : 0.0)); }));
}
// boma 72335
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63233 = c[0]; Value i_63234 = c[1]; Value T4_63235 = c[2]; 
const Value t144056 = T4_63235; needObject(t144056); Value r_63236 = get(t144056, NM(97), SITE(96179)); Value P14_63237 = ({ const Value t144057[] = {K_63233, T4_63235}; call(G.P02_2024, undefined, t144057, uint32_t(2)); }); Value mud_63238 = ({ const Value t144058 = T4_63235; ({ const Value t144059[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t144058, NM(197), SITE(96180), t144059, uint32_t(1)); }); });
{ double e_63241 = 0.0;
for (; (e_63241 < 5.0); (e_63241 = (e_63241 + 1.0))) {
{
double a2_63242 = ({ double t144062 = ((-24.0) + (e_63241 * 11.0)); (t144062 + (2.0 * num(({ const Value t144061[] = {Value(e_63241)}; call(r_63236, undefined, t144061, uint32_t(1)); })))); });
(void)({ const Value t144063 = P14_63237; ({ const Value t144064[] = {listed({listed({Value(a2_63242), Value(0.0)}), listed({Value(a2_63242), Value(1.2), Value((a2_63242 + 0.8)), Value(1.5)}), listed({Value((a2_63242 + 3.0)), Value(1.9), Value((a2_63242 + 5.6)), Value(1.5)}), listed({Value((a2_63242 + 6.4)), Value(1.2), Value((a2_63242 + 6.4)), Value(0.0)})}), mud_63238}; invoke(t144063, NM(456), SITE(96181), t144064, uint32_t(2)); }); });
(void)({ const Value t144065 = P14_63237; ({ const Value t144066[] = {listed({listed({Value((a2_63242 + 2.4)), Value(0.0)}), listed({Value((a2_63242 + 2.4)), Value(1.1)}), listed({Value((a2_63242 + 3.2)), Value(1.1)}), listed({Value((a2_63242 + 3.2)), Value(0.0)})}), ({ const Value t144067[] = {K_63233, Value(0.6)}; call(G.shade6_2026, undefined, t144067, uint32_t(2)); })}; invoke(t144065, NM(203), SITE(96182), t144066, uint32_t(2)); }); });
if (less(get(T4_63235, NM(191), SITE(96183)), Value(3.0), 1)) {
(void)({ const Value t144068 = P14_63237; ({ const Value t144069[] = {listed({listed({listed({Value((a2_63242 + 0.4)), Value(0.7)}), listed({Value((a2_63242 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_63242 + 1.0)), Value(1.2)}), listed({Value((a2_63242 + 5.6)), Value(1.2)})})}), ({ const Value t144070[] = {K_63233, Value(0.12)}; call(G.shade6_2026, undefined, t144070, uint32_t(2)); }), Value(0.7)}; invoke(t144068, NM(205), SITE(96184), t144069, uint32_t(3)); }); });
}
}
} }
Value d_63239 = ({ const Value t144071[] = {K_63233, get(i_63234, NM(72), SITE(96185))}; call(G.day10_1819, undefined, t144071, uint32_t(2)); }); Value l_63240 = Value(array());
{ double e_63243 = 0.0;
for (; (e_63243 < 5.0); (e_63243 = (e_63243 + 1.0))) {
(void)({ const Value t144073 = K_63233; ({ const Value t144074[] = {((e_63243 == 3.0) ? TX(677) : TX(1139)), Value(({ double t144075 = (num(get(i_63234, NM(81), SITE(96186))) - 14.0); (t144075 + (e_63243 * 6.4)); })), Value((num(get(i_63234, NM(74), SITE(96187))) - 1.0)), made(SHAPE(1643), {Value((truthy(double(i32(e_63243) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_63243) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t144076 = get(K_63233, NM(94), SITE(96188)); add(t144076, Value(e_63243)); }), TX(6658), Value(double(i32(e_63243) & i32(3.0)))})}; invoke(t144073, NM(914), SITE(96189), t144074, uint32_t(4)); }); });
} }
{ double e_63244 = 0.0;
for (; (e_63244 < 40.0); (e_63244 = (e_63244 + 1.0))) {
{
double a2_63245 = ((-31.0) + (e_63244 * 1.6));
(void)({ const Value t144078 = l_63240; ({ const Value t144079[] = {listed({listed({Value(a2_63245), Value(0.0)}), listed({Value((a2_63245 + (1.3 * (num(({ const Value t144080[] = {get(i_63234, NM(72), SITE(96190)), Value(e_63244)}; call(G.hash_29, undefined, t144080, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t144081[] = {Value(e_63244), get(i_63234, NM(72), SITE(96191))}; call(G.hash_29, undefined, t144081, uint32_t(2)); })))))})}), listed({listed({Value((a2_63245 + 0.6)), Value(0.0)}), listed({Value((a2_63245 - 0.5)), Value(0.9)})})}; invoke(t144078, NM(5), SITE(96192), t144079, uint32_t(2)); }); });
}
} }
(void)({ const Value t144082 = P14_63237; ({ const Value t144083[] = {l_63240, ({ const Value t144084 = T4_63235; ({ const Value t144085[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t144084, NM(197), SITE(96193), t144085, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_63235, NM(191), SITE(96194))))))}; invoke(t144082, NM(205), SITE(96195), t144083, uint32_t(3)); }); });
(void)({ const Value t144086[] = {K_63233, d_63239, Value(function(w10178, "", 0, {K_63233, i_63234}, 2))}; call(G.show_1821, undefined, t144086, uint32_t(3)); });
if (less(get(get(K_63233, NM(190), SITE(96196)), NM(179), SITE(96197)), Value(0.01), 1)) {
(void)({ const Value t144087[] = {K_63233, Value((1.0 - num(d_63239))), Value(function(w10179, "", 0, {K_63233, P14_63237}, 2))}; call(G.show_1821, undefined, t144087, uint32_t(3)); });
}
return undefined;
}
// function 72367
Value w10181(const Call& c) { (void)c;   const Value K_63247 = c.fn->held_()[0]; const Value i_63248 = c.fn->held_()[1];  Value X_63259 = c[0]; 
return ({ const Value t144126 = get(K_63247, NM(62), SITE(96218)); ({ const Value t144127[] = {X_63259, get(i_63248, NM(74), SITE(96219))}; invoke(t144126, NM(6), SITE(96220), t144127, uint32_t(2)); }); });
}
// backhouse 73038
Value w10250(const Call& c) { Globals& G = *now_; (void)c;     Value K_63758 = c[0]; Value P14_63759 = c[1]; Value mat5_63760 = c[2]; Value look7_63761 = c[3]; Value i_63762 = c[4]; Value r_63763 = c[5]; 
if (equal(look7_63761, TX(1839))) {
{
(void)({ Value t145657 = ({ const Value t145648[] = {K_63758, ({ const Value t145649 = P14_63759; ({ const Value t145650[] = {Value(4.0)}; invoke(t145649, NM(76), SITE(97171), t145650, uint32_t(1)); }); }), ({ const Value t145651 = P14_63759; ({ const Value t145652[] = {Value(0.0)}; invoke(t145651, NM(198), SITE(97172), t145652, uint32_t(1)); }); }), get(P14_63759, NM(191), SITE(97173)), get(P14_63759, NM(196), SITE(97174))}; call(G.pen4_1916, undefined, t145648, uint32_t(5)); }); double t145658 = (6.0 + (4.0 * num(({ const Value t145653[] = {Value(5.0)}; call(r_63763, undefined, t145653, uint32_t(1)); })))); double t145659 = (3.0 + (2.4 * num(({ const Value t145654[] = {Value(6.0)}; call(r_63763, undefined, t145654, uint32_t(1)); })))); Value t145660 = ({ Value t145656 = G.MUD_2041; element(t145656, double(i32((num(({ const Value t145655[] = {Value(20.0)}; call(r_63763, undefined, t145655, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f2703(K_63758, t145657, mat5_63760, r_63763, Value(t145658), Value(t145659), t145660, less(get(P14_63759, NM(191), SITE(97175)), Value(3.0), 1)); });
return undefined;
}
}
(void)({ const Value t145661[] = {K_63758, P14_63759, mat5_63760, i_63762, made(SHAPE(1656), {Value(0.0), Value((6.0 + (4.0 * num(({ const Value t145662[] = {Value(5.0)}; call(r_63763, undefined, t145662, uint32_t(1)); }))))), Value((2.6 + (0.5 * num(({ const Value t145663[] = {Value(6.0)}; call(r_63763, undefined, t145663, uint32_t(1)); }))))), get(get(K_63758, NM(190), SITE(97176)), NM(179), SITE(97177)), Value(false)})}; call(G.tinhouse_5525, undefined, t145661, uint32_t(5)); });
return undefined;
}
// function 74681
Value w10367(const Call& c) { (void)c;     Value e_64079 = c[0]; 
return Value(!equal(e_64079, TX(7371)));
}
// function 74683
Value w10371(const Call& c) { (void)c;   const Value f3_64084 = c.fn->held_()[0];  Value S37_64085 = c[0]; 
(void)({ const bool t146292 = true; set(S37_64085, NM(2820), Value(t146292), SITE(97509)); t146292; });
(void)({ const Value t146293[] = {S37_64085}; call(f3_64084, undefined, t146293, uint32_t(1)); });
return undefined;
}
// swimmer 77170
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value K_65100 = c[0]; Value X_65101 = c[1]; Value z_65102 = c[2]; Value seed2_65103 = c[3]; 
double m3_65104 = ({ Value t149114 = get(K_65100, NM(154), SITE(99096)); (num(t149114) / num(add(z_65102, get(K_65100, NM(249), SITE(99097))))); }); Value x_65105 = ({ const Value t149115 = K_65100; ({ const Value t149116[] = {X_65101, z_65102}; invoke(t149115, NM(260), SITE(99098), t149116, uint32_t(2)); }); }); Value y_65106 = ({ const Value t149117 = K_65100; ({ const Value t149118[] = {Value(0.0), z_65102}; invoke(t149117, NM(261), SITE(99099), t149118, uint32_t(2)); }); });
(void)({ Value t149126 = get(K_65100, NM(99), SITE(99106)); ({ const Value t149125 = ({ const Value t149119 = K_65100; ({ const Value t149120[] = {({ const Value t149121 = K_65100; ({ const Value t149122[] = {({ const Value t149123 = get(K_65100, NM(190), SITE(99100)); ({ const Value t149124[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t149123, NM(229), SITE(99101), t149124, uint32_t(1)); }); }), get(get(K_65100, NM(190), SITE(99102)), NM(62), SITE(99103)), Value(0.25)}; invoke(t149121, NM(189), SITE(99104), t149122, uint32_t(3)); }); })}; invoke(t149119, NM(188), SITE(99105), t149120, uint32_t(1)); }); }); set(t149126, NM(49), t149125, SITE(99107)); t149125; }); });
(void)({ const Value t149127 = get(K_65100, NM(99), SITE(99108)); invoke(t149127, NM(132), SITE(99109), nullptr, uint32_t(0)); });
(void)({ const Value t149128 = get(K_65100, NM(99), SITE(99110)); ({ const Value t149129[] = {x_65105, Value((num(y_65106) - (0.2 * m3_65104))), Value(Jmax(1.0, (0.17 * m3_65104))), Value(0.0), Value(G.TAU39_2141)}; invoke(t149128, NM(146), SITE(99111), t149129, uint32_t(5)); }); });
(void)({ const Value t149130 = get(K_65100, NM(99), SITE(99112)); invoke(t149130, NM(134), SITE(99113), nullptr, uint32_t(0)); });
(void)({ Value t149134 = get(K_65100, NM(99), SITE(99117)); ({ const Value t149133 = ({ const Value t149131 = K_65100; ({ const Value t149132[] = {G.WHITE15_2142, Value((0.3 + (0.3 * num(get(get(K_65100, NM(190), SITE(99114)), NM(223), SITE(99115))))))}; invoke(t149131, NM(188), SITE(99116), t149132, uint32_t(2)); }); }); set(t149134, NM(49), t149133, SITE(99118)); t149133; }); });
(void)({ const Value t149135 = get(K_65100, NM(99), SITE(99119)); ({ const Value t149136[] = {Value((num(x_65105) - (0.5 * m3_65104))), y_65106, Value(m3_65104), Value(1.0)}; invoke(t149135, NM(235), SITE(99120), t149136, uint32_t(4)); }); });
(void)({ seed2_65103; undefined; });
return undefined;
}
// gullflock 77284
Value w10563(const Call& c) { Globals& G = *now_; (void)c;     Value K_65191 = c[0]; Value q2_65192 = c[1]; Value T4_65193 = c[2]; 
double n3_65194 = (9.0 + double(i32((num(({ const Value t149367 = T4_65193; ({ const Value t149368[] = {Value(1.0)}; invoke(t149367, NM(97), SITE(99255), t149368, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_65195 = ((((std::fabs(({ Value t149369 = get(K_65191, NM(81), SITE(99256)); (num(t149369) - num(get(q2_65192, NM(81), SITE(99257)))); })) < 26.0) && less(get(K_65191, NM(141), SITE(99258)), Value(14.0), 1)) && less(get(q2_65192, NM(74), SITE(99259)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_65195; undefined; });
{ double j_65196 = 0.0;
for (; (j_65196 < n3_65194); (j_65196 = (j_65196 + 1.0))) {
{
Value X_65197 = ({ Value t149376 = ({ Value t149373 = get(q2_65192, NM(81), SITE(99260)); add(t149373, Value(((num(({ const Value t149371 = T4_65193; ({ const Value t149372[] = {Value((3.0 + j_65196))}; invoke(t149371, NM(97), SITE(99261), t149372, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t149376, Value(((std::sin(({ double t149375 = (num(get(K_65191, NM(94), SITE(99263))) * 0.5); (t149375 + (j_65196 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t149374 = (num(get(K_65191, NM(94), SITE(99262))) * 3.0); (t149374 + j_65196); }))) : 0.0))); }); double z_65198 = ({ Value t149379 = get(q2_65192, NM(74), SITE(99264)); (num(t149379) - (4.0 * num(({ const Value t149377 = T4_65193; ({ const Value t149378[] = {Value((30.0 + j_65196))}; invoke(t149377, NM(97), SITE(99265), t149378, uint32_t(1)); }); })))); }); const Value t149381 = listOf(({ const Value t149380[] = {K_65191, X_65197, Value(z_65198)}; call(G.foot4_1958, undefined, t149380, uint32_t(3)); })); Value x_65199 = element(t149381, 0.0); Value y_65200 = element(t149381, 1.0); Value m3_65201 = element(t149381, 2.0); Value P14_65202 = ({ const Value t149382[] = {K_65191, x_65199, y_65200, m3_65201, get(T4_65193, NM(196), SITE(99266)), Value((less(({ const Value t149383 = T4_65193; ({ const Value t149384[] = {Value((50.0 + j_65196))}; invoke(t149383, NM(97), SITE(99267), t149384, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t149382, uint32_t(6)); });
(void)({ const Value t149385 = P14_65202; ({ const Value t149386[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t149387 = T4_65193; ({ const Value t149388[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t149387, NM(134), SITE(99268), t149388, uint32_t(1)); }); }), Value(less(m3_65201, Value(7.0), 1))}; invoke(t149385, NM(456), SITE(99269), t149386, uint32_t(3)); }); });
(void)({ const Value t149389 = P14_65202; ({ const Value t149390[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t149391 = T4_65193; ({ const Value t149392[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t149391, NM(134), SITE(99270), t149392, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_65201))))}; invoke(t149389, NM(205), SITE(99271), t149390, uint32_t(3)); }); });
}
} }
return undefined;
}
// dunes2 78201
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value X_65720 = c[0]; Value z_65721 = c[1]; Value base9_65722 = c[2]; Value k_65723 = c[3]; Value sd_65724 = c[4]; Value w_65725 = c[5]; Value land_65726 = c[6]; 
(void)({ const Value t150812 = land_65726; ({ const Value t150813[] = {X_65720, Value(1000000000.0), Value(0.0)}; invoke(t150812, NM(311), SITE(100259), t150813, uint32_t(3)); }); });
Value shore5_65727 = ({ const Value t150814[] = {land_65726, X_65720, add(({ const Value t150815[] = {sd_65724, X_65720}; call(G.SHORE_1921, undefined, t150815, uint32_t(2)); }), Value(4.0)), Value(0.0)}; call(G.ends2_2230, undefined, t150814, uint32_t(4)); }); Value n3_65728 = ({ const Value t150816[] = {sd_65724, k_65723, X_65720, z_65721}; call(G.roll3_2228, undefined, t150816, uint32_t(4)); });
if (less(z_65721, shore5_65727, 0)) {
{
double top2_65729 = ({ double t150826 = ({ double t150824 = (({ Value t150819 = ({ const Value t150817[] = {z_65721, Value(58.0), Value(68.0)}; call(G.ease_28, undefined, t150817, uint32_t(3)); }); (num(t150819) * (1.0 - num(({ const Value t150818[] = {z_65721, Value(76.0), Value(92.0)}; call(G.ease_28, undefined, t150818, uint32_t(3)); })))); }) * 3.4); (t150824 * num(({ const Value t150820[] = {({ Value t150823 = ({ const Value t150821[] = {sd_65724, Value(1625.0), Value((num(X_65720) / 95.0))}; call(G.noise_30, undefined, t150821, uint32_t(3)); }); add(t150823, Value((0.4 * num(({ const Value t150822[] = {sd_65724, Value(1626.0), Value((num(X_65720) / 31.0))}; call(G.noise_30, undefined, t150822, uint32_t(3)); }))))); }), Value((-0.18)), Value(0.3)}; call(G.ease_28, undefined, t150820, uint32_t(3)); }))); }); (t150826 * (1.0 - (0.97 * num(({ const Value t150825[] = {w_65725, X_65720}; call(G.low5_2234, undefined, t150825, uint32_t(2)); }))))); });
return ({ Value t150831 = add(({ const Value t150827[] = {Value((num(base9_65722) - 0.5)), ({ const Value t150828[] = {Value(Jmax(2.2, (num(base9_65722) - 3.2))), Value(0.9), ({ const Value t150829[] = {z_65721, Value(66.0), shore5_65727}; call(G.ease_28, undefined, t150829, uint32_t(3)); })}; call(G.mix_26, undefined, t150828, uint32_t(3)); }), ({ const Value t150830[] = {z_65721, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t150830, uint32_t(3)); })}; call(G.mix_26, undefined, t150827, uint32_t(3)); }), Value(top2_65729)); add(t150831, Value((0.2 * num(n3_65728)))); });
}
}
return Value(((less(z_65721, Value(5000.0), 1) && less(({ const Value t150832[] = {sd_65724, add(k_65723, Value(200.0)), Value((num(X_65720) / 3400.0))}; call(G.noise_30, undefined, t150832, uint32_t(3)); }), Value(0.12), 1)) ? (3.0 + (0.0003 * num(z_65721))) : (-8.0)));
}
// f3 79190
Value f10704(Value q2_66077, Value mat5_66070) { 
return ({ const Value t151884[] = {q2_66077}; call(mat5_66070, undefined, t151884, uint32_t(1)); });
}
// function 79442
Value w10726(const Call& c) { (void)c;   const double H5_66257 = num(c.fn->held_()[0]);  Value __66264 = c[0]; Value e_66265 = c[1]; 
return listed({listed({Value((-num(f10723(((num(e_66265) * 5.0) + 5.0), H5_66257)))), Value(((num(e_66265) * 5.0) + 5.0))}), listed({f10723(((num(e_66265) * 5.0) + 5.0), H5_66257), Value(((num(e_66265) * 5.0) + 5.0))})});
}
// function 80062
Value w10795(const Call& c) { Globals& G = *now_; (void)c;   const double cx_66722 = num(c.fn->held_()[0]); const double h4_66720 = num(c.fn->held_()[1]); const double r_66719 = num(c.fn->held_()[2]); const double d_66711 = num(c.fn->held_()[3]);  Value __66727 = c[0]; Value e_66728 = c[1]; 
double a2_66729 = ({ double t153945 = (num(e_66728) / 9.0); (t153945 * G.TAU40_2208); });
return listed({listed({Value(f10793(cx_66722, d_66711)), Value((h4_66720 + 0.3))}), listed({Value(f10793((cx_66722 + (std::cos(a2_66729) * r_66719)), d_66711)), Value((h4_66720 + ((std::sin(a2_66729) * r_66719) * 0.4)))})});
}
// chapter 81875
Value w10941(const Call& c) { (void)c;     Value w_67193 = c[0]; Value s2_67194 = c[1]; 
Value c2_67195 = ({ const Value t154921 = w_67193; ({ const Value t154922[] = {s2_67194}; invoke(t154921, NM(64), SITE(102549), t154922, uint32_t(1)); }); });
return c2_67195;
}
// domeAt 81883
Value w10943(const Call& c) { Globals& G = *now_; (void)c;     Value w_67199 = c[0]; Value s2_67200 = c[1]; 
Value d_67201 = get(({ const Value t154926[] = {w_67199, s2_67200}; call(G.chapter_2338, undefined, t154926, uint32_t(2)); }), NM(813), SITE(102553));
return (truthy(({ const Value t154928 = ({ const Value t154927 = d_67201; !truthy(t154927) ? t154927 : Value(less(s2_67200, get(d_67201, NM(81), SITE(102554)), 3)); }); !truthy(t154928) ? t154928 : Value(less(s2_67200, get(d_67201, NM(82), SITE(102555)), 2)); })) ? d_67201 : null);
}
// crates 82371
Value w11003(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67513 = c[0]; Value w_67514 = c[1]; Value h4_67515 = c[2]; Value sd_67516 = c[3]; 
double W6_67517 = 6.1; double H5_67518 = 2.6;
{ double x_67519 = ((-num(w_67514)) / 2.0); double i_67520 = 0.0;
for (; ({ double t155491 = x_67519; (t155491 < ((num(w_67514) / 2.0) - W6_67517)); }); (void)(x_67519 = (x_67519 + (W6_67517 + 0.3))), (i_67520 = (i_67520 + 1.0))) {
{
double n3_67521 = (1.0 + std::floor(((num(({ const Value t155492[] = {sd_67516, Value(i_67520)}; call(G.hash_29, undefined, t155492, uint32_t(2)); })) * num(h4_67515)) / H5_67518)));
{ double j_67522 = 0.0;
for (; (j_67522 < n3_67521); (j_67522 = (j_67522 + 1.0))) {
{
Value q2_67523 = ({ Value t155495 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t155495, double(i32((num(({ const Value t155494[] = {sd_67516, Value(i_67520), Value(j_67522)}; call(G.hash_29, undefined, t155494, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t155496 = B8_67513; ({ const Value t155497[] = {Value(x_67519), Value((j_67522 * H5_67518)), Value(W6_67517), Value((H5_67518 - 0.1)), q2_67523}; invoke(t155496, NM(204), SITE(102843), t155497, uint32_t(5)); }); });
{ double e_67524 = 1.0;
for (; (e_67524 < 5.0); (e_67524 = (e_67524 + 1.0))) {
(void)({ const Value t155499 = B8_67513; ({ const Value t155500[] = {listed({listed({Value(({ double t155501 = x_67519; (t155501 + ((e_67524 * W6_67517) / 5.0)); })), Value(((j_67522 * H5_67518) + 0.3))}), listed({Value(({ double t155502 = x_67519; (t155502 + ((e_67524 * W6_67517) / 5.0)); })), Value((((j_67522 * H5_67518) + H5_67518) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t155499, NM(195), SITE(102844), t155500, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// r 82413
Value f11008(double i_67561, Value sd_67557) { Globals& G = *now_; 
return ({ const Value t155591[] = {sd_67557, Value(50.0), Value(i_67561)}; call(G.hash_29, undefined, t155591, uint32_t(3)); });
}
// painter 82954
Value w11078(const Call& c) { (void)c;     Value E2_67893 = c[0]; 
if ((less(get(E2_67893, NM(891), SITE(103254)), Value(0.35), 0) || !truthy(get(E2_67893, NM(223), SITE(103255))))) {
return undefined;
}
(void)({ const Value t156375 = E2_67893; ({ const Value t156376[] = {TX(7728), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t156375, NM(421), SITE(103256), t156376, uint32_t(5)); }); });
(void)({ const Value t156377 = E2_67893; ({ const Value t156378[] = {Value(1.0), Value((-0.95)), made(SHAPE(1701), {TX(901), Value(1.0), Value(2.0), TX(7729), Value(0.0)})}; invoke(t156377, NM(877), SITE(103257), t156378, uint32_t(3)); }); });
if (less(({ const Value t156379 = E2_67893; ({ const Value t156380[] = {Value(4.0)}; invoke(t156379, NM(97), SITE(103258), t156380, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156381 = E2_67893; ({ const Value t156382[] = {Value(2.0), Value((-2.0)), made(SHAPE(2), {TX(743), Value(1.0)})}; invoke(t156381, NM(877), SITE(103259), t156382, uint32_t(3)); }); });
}
return undefined;
}
// height 84019
Value w11155(const Call& c) { (void)c;      
return Value(0.0);
}
// a 84019
Value w11157(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// small7 87082
Value w11303(const Call& c) { Globals& G = *now_; (void)c;     Value K_68861 = c[0]; Value T4_68862 = c[1]; 
(void)({ const double t158830 = 0.9; set(get(K_68861, NM(99), SITE(104741)), NM(135), Value(t158830), SITE(104742)); t158830; });
return ({ const Value t158831[] = {K_68861, get(T4_68862, NM(0), SITE(104743)), get(T4_68862, NM(33), SITE(104744)), get(T4_68862, NM(191), SITE(104745)), get(T4_68862, NM(196), SITE(104746))}; call(G.pen4_1916, undefined, t158831, uint32_t(5)); });
}
// pieces 87262
Value w11313(const Call& c) { (void)c;     Value K_68892 = c[0]; 
return ({ Arr* t158867 = array(2); spread(t158867, f3127(K_68892)); spread(t158867, f3071(K_68892)); Value{t158867}; });
}
// shuttlepad 87530
Value w11333(const Call& c) { Globals& G = *now_; (void)c;     Value K_68983 = c[0]; Value i_68984 = c[1]; Value T4_68985 = c[2]; 
Value P14_68986 = ({ const Value t159118[] = {K_68983, i_68984, T4_68985}; call(G.begin2_2574, undefined, t159118, uint32_t(3)); }); Value mat5_68987 = ({ const Value t159119[] = {K_68983, T4_68985}; call(G.matOf_2591, undefined, t159119, uint32_t(2)); }); const Value t159120 = K_68983; needObject(t159120); Value L2_68988 = get(t159120, NM(190), SITE(104928)); Value c2_68989 = get(t159120, NM(99), SITE(104929)); Value time_68990 = get(t159120, NM(94), SITE(104930)); double C3_68991 = 74.0; double u_68992 = Jmod(num(add(time_68990, Value(Jmod(num(get(i_68984, NM(72), SITE(104931))), C3_68991)))), C3_68991); double y_68993 = ((u_68992 < 14.0) ? (300.0 * Jpow((1.0 - (u_68992 / 14.0)), 2.0)) : ((u_68992 < 52.0) ? 0.0 : ((1.6 * Jpow((u_68992 - 52.0), 2.0)) * 0.6))); double burn_68994 = ((u_68992 < 14.0) ? 1.0 : ((u_68992 > 51.0) ? 1.0 : 0.0)); double a2_68995 = ((y_68993 > 0.0) ? (1.0 - num(({ const Value t159121[] = {Value(y_68993), Value(200.0), Value(330.0)}; call(G.ease_28, undefined, t159121, uint32_t(3)); }))) : 1.0);
(void)({ const Value t159122 = P14_68986; ({ const Value t159123[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t159124[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_68987, undefined, t159124, uint32_t(1)); })}; invoke(t159122, NM(204), SITE(104932), t159123, uint32_t(5)); }); });
{ double e_68996 = (-22.0);
for (; (e_68996 <= 22.0); (void)(e_68996 = (e_68996 + 11.0))) {
(void)({ const Value t159126[] = {K_68983, P14_68986, Value(e_68996), Value(2.6), G.AMBER3_2568, Value(((Jmod(({ double t159127 = (num(time_68990) * 1.4); (t159127 + (e_68996 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2593, undefined, t159126, uint32_t(6)); });
} }
(void)({ const Value t159128 = P14_68986; ({ const Value t159129[] = {f3202(P14_68986, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t159128, NM(205), SITE(104933), t159129, uint32_t(3)); }); });
(void)({ const Value t159130[] = {K_68983, P14_68986, Value(34.0), Value(35.0)}; call(G.blinker_2592, undefined, t159130, uint32_t(4)); });
(void)({ const Value t159131 = P14_68986; ({ const Value t159132[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t159133[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_68987, undefined, t159133, uint32_t(1)); })}; invoke(t159131, NM(204), SITE(104934), t159132, uint32_t(5)); }); });
{ double e_68997 = 0.0;
for (; (e_68997 < 4.0); (e_68997 = (e_68997 + 1.0))) {
{
(void)({ const Value t159137 = ({ const Value t159135[] = {K_68983, ({ const Value t159136[] = {get(i_68984, NM(72), SITE(104935)), Value(e_68997)}; call(G.hash_29, undefined, t159136, uint32_t(2)); })}; call(G.pane3_1915, undefined, t159135, uint32_t(2)); }); set(c2_68989, NM(49), t159137, SITE(104936)); t159137; });
(void)({ const Value t159138 = c2_68989; ({ const Value t159139[] = {({ const Value t159140 = P14_68986; ({ const Value t159141[] = {Value(((-49.0) + (e_68997 * 4.4)))}; invoke(t159140, NM(76), SITE(104937), t159141, uint32_t(1)); }); }), ({ const Value t159142 = P14_68986; ({ const Value t159143[] = {Value(5.0)}; invoke(t159142, NM(198), SITE(104938), t159143, uint32_t(1)); }); }), Value((2.4 * num(get(P14_68986, NM(191), SITE(104939))))), Value((2.0 * num(get(P14_68986, NM(191), SITE(104940)))))}; invoke(t159138, NM(235), SITE(104941), t159139, uint32_t(4)); }); });
}
} }
if ((a2_68995 > 0.01)) {
{
Value o_68998 = get(c2_68989, NM(151), SITE(104942));
(void)({ const double t159144 = (num(o_68998) * a2_68995); set(c2_68989, NM(151), Value(t159144), SITE(104943)); t159144; });
(void)({ const Value t159145 = c2_68989; invoke(t159145, NM(54), SITE(104944), nullptr, uint32_t(0)); });
(void)({ const Value t159146 = c2_68989; ({ const Value t159147[] = {Value(0.0), Value(((-y_68993) * num(get(P14_68986, NM(191), SITE(104945)))))}; invoke(t159146, NM(153), SITE(104946), t159147, uint32_t(2)); }); });
if (truthy(burn_68994)) {
{
double f3_68999 = (10.0 + (3.0 * std::sin((num(time_68990) * 37.0))));
Value g_69000 = ({ const Value t159148 = c2_68989; ({ const Value t159149[] = {Value(0.0), ({ const Value t159150 = P14_68986; ({ const Value t159151[] = {Value(3.0)}; invoke(t159150, NM(198), SITE(104947), t159151, uint32_t(1)); }); }), Value(0.0), ({ const Value t159152 = P14_68986; ({ const Value t159153[] = {Value((3.0 - f3_68999))}; invoke(t159152, NM(198), SITE(104948), t159153, uint32_t(1)); }); })}; invoke(t159148, NM(225), SITE(104949), t159149, uint32_t(4)); }); });
(void)({ const Value t159154 = g_69000; ({ const Value t159155[] = {Value(0.0), ({ const Value t159156 = K_68983; ({ const Value t159157[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t159156, NM(188), SITE(104950), t159157, uint32_t(2)); }); })}; invoke(t159154, NM(226), SITE(104951), t159155, uint32_t(2)); }); });
(void)({ const Value t159158 = g_69000; ({ const Value t159159[] = {Value(1.0), ({ const Value t159160 = K_68983; ({ const Value t159161[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t159160, NM(188), SITE(104952), t159161, uint32_t(2)); }); })}; invoke(t159158, NM(226), SITE(104953), t159159, uint32_t(2)); }); });
(void)({ const Value t159162 = g_69000; set(c2_68989, NM(49), t159162, SITE(104954)); t159162; });
(void)({ const Value t159163 = c2_68989; invoke(t159163, NM(132), SITE(104955), nullptr, uint32_t(0)); });
(void)({ const Value t159164 = c2_68989; ({ const Value t159165[] = {({ const Value t159166 = P14_68986; ({ const Value t159167[] = {Value((-2.0))}; invoke(t159166, NM(76), SITE(104956), t159167, uint32_t(1)); }); }), ({ const Value t159168 = P14_68986; ({ const Value t159169[] = {Value(4.0)}; invoke(t159168, NM(198), SITE(104957), t159169, uint32_t(1)); }); })}; invoke(t159164, NM(139), SITE(104958), t159165, uint32_t(2)); }); });
(void)({ const Value t159170 = c2_68989; ({ const Value t159171[] = {({ const Value t159172 = P14_68986; ({ const Value t159173[] = {Value(2.0)}; invoke(t159172, NM(76), SITE(104959), t159173, uint32_t(1)); }); }), ({ const Value t159174 = P14_68986; ({ const Value t159175[] = {Value(4.0)}; invoke(t159174, NM(198), SITE(104960), t159175, uint32_t(1)); }); })}; invoke(t159170, NM(138), SITE(104961), t159171, uint32_t(2)); }); });
(void)({ const Value t159176 = c2_68989; ({ const Value t159177[] = {({ const Value t159178 = P14_68986; ({ const Value t159179[] = {Value(0.5)}; invoke(t159178, NM(76), SITE(104962), t159179, uint32_t(1)); }); }), ({ const Value t159180 = P14_68986; ({ const Value t159181[] = {Value((3.0 - f3_68999))}; invoke(t159180, NM(198), SITE(104963), t159181, uint32_t(1)); }); })}; invoke(t159176, NM(138), SITE(104964), t159177, uint32_t(2)); }); });
(void)({ const Value t159182 = c2_68989; ({ const Value t159183[] = {({ const Value t159184 = P14_68986; ({ const Value t159185[] = {Value((-0.5))}; invoke(t159184, NM(76), SITE(104965), t159185, uint32_t(1)); }); }), ({ const Value t159186 = P14_68986; ({ const Value t159187[] = {Value((3.0 - f3_68999))}; invoke(t159186, NM(198), SITE(104966), t159187, uint32_t(1)); }); })}; invoke(t159182, NM(138), SITE(104967), t159183, uint32_t(2)); }); });
(void)({ const Value t159188 = c2_68989; invoke(t159188, NM(134), SITE(104968), nullptr, uint32_t(0)); });
(void)({ const Value t159189[] = {K_68983, ({ const Value t159190 = P14_68986; ({ const Value t159191[] = {Value(0.0)}; invoke(t159190, NM(76), SITE(104969), t159191, uint32_t(1)); }); }), ({ const Value t159192 = P14_68986; ({ const Value t159193[] = {Value(2.0)}; invoke(t159192, NM(198), SITE(104970), t159193, uint32_t(1)); }); }), Value((15.0 * num(get(P14_68986, NM(191), SITE(104971))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_1917, undefined, t159189, uint32_t(6)); });
}
}
(void)({ const Value t159194 = P14_68986; ({ const Value t159195[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t159194, NM(205), SITE(104972), t159195, uint32_t(3)); }); });
(void)({ const Value t159196 = P14_68986; ({ const Value t159197[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t159198[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_68987, undefined, t159198, uint32_t(1)); })}; invoke(t159196, NM(456), SITE(104973), t159197, uint32_t(2)); }); });
(void)({ const Value t159199 = P14_68986; ({ const Value t159200[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t159201[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_68987, undefined, t159201, uint32_t(1)); }), Value(false)}; invoke(t159199, NM(204), SITE(104974), t159200, uint32_t(6)); }); });
for (Walk t159202(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t159202.next();) { Value x_69001 = t159202.now();
(void)({ const Value t159203 = P14_68986; ({ const Value t159204[] = {x_69001, Value(13.4), Value(0.8), ({ const Value t159205 = K_68983; ({ const Value t159206[] = {({ const Value t159207 = K_68983; ({ const Value t159208[] = {({ const Value t159209 = mat5_68987; ({ const Value t159210[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t159209, NM(1593), SITE(104975), t159210, uint32_t(1)); }); }), G.WARM20_2563, Value((0.8 * num(get(L2_68988, NM(179), SITE(104976)))))}; invoke(t159207, NM(189), SITE(104977), t159208, uint32_t(3)); }); })}; invoke(t159205, NM(188), SITE(104978), t159206, uint32_t(1)); }); }), Value(true)}; invoke(t159203, NM(207), SITE(104979), t159204, uint32_t(5)); }); });
}
(void)({ const Value t159211 = c2_68989; invoke(t159211, NM(61), SITE(104980), nullptr, uint32_t(0)); });
(void)({ const Value t159212 = o_68998; set(c2_68989, NM(151), t159212, SITE(104981)); t159212; });
}
}
return undefined;
}
// crop2 88344
Value w11412(const Call& c) { (void)c;     Value d_69375 = c[0]; 
(void)(d_69375 = Value(Jmod((Jmod(num(d_69375), 365.0) + 365.0), 365.0)));
for (Walk t160023(listed({listed({Value(108.0), Value(128.0), TX(44)}), listed({Value(128.0), Value(156.0), TX(13)}), listed({Value(156.0), Value(230.0), TX(20)}), listed({Value(230.0), Value(268.0), TX(1840)})})); t160023.next();) { const Value t160024 = listOf(t160023.now()); Value a2_69376 = element(t160024, 0.0); Value b_69377 = element(t160024, 1.0); Value k_69378 = element(t160024, 2.0);
if ((less(d_69375, a2_69376, 3) && less(d_69375, b_69377, 0))) {
return listed({k_69378, Value(({ double t160025 = (num(d_69375) - num(a2_69376)); (t160025 / (num(b_69377) - num(a2_69376))); }))});
}
}
return listed({TX(1841), Value((less(d_69375, Value(268.0), 1) ? ((num(d_69375) - 268.0) / 205.0) : (num(add(d_69375, Value(97.0))) / 205.0)))});
}
// drivingrange 91552
Value w11566(const Call& c) { Globals& G = *now_; (void)c;     Value K_70323 = c[0]; Value i_70324 = c[1]; Value T4_70325 = c[2]; 
Value P14_70326 = ({ const Value t161771[] = {K_70323, T4_70325}; call(G.at6_2743, undefined, t161771, uint32_t(2)); }); Value q2_70327 = get(T4_70325, NM(197), SITE(106310)); Value l_70328 = Value(array()); Value net4_70329 = Value(array());
{ double e_70330 = (-5.0);
for (; (e_70330 <= 5.0); (e_70330 = (e_70330 + 1.0))) {
(void)({ const Value t161773 = l_70328; ({ const Value t161774[] = {listed({listed({Value((e_70330 * 13.0)), Value(0.0)}), listed({Value((e_70330 * 13.0)), Value((28.0 - (({ double t161775 = (0.3 * e_70330); (t161775 * e_70330); }) * 0.4)))})})}; invoke(t161773, NM(5), SITE(106311), t161774, uint32_t(1)); }); });
} }
{ double y_70331 = 4.0;
for (; (y_70331 < 28.0); (void)(y_70331 = (y_70331 + 4.0))) {
(void)({ const Value t161777 = net4_70329; ({ const Value t161778[] = {listed({listed({Value((-65.0)), Value(y_70331)}), listed({Value(65.0), Value(y_70331)})})}; invoke(t161777, NM(5), SITE(106312), t161778, uint32_t(1)); }); });
} }
{ double e_70332 = (-20.0);
for (; (e_70332 <= 20.0); (e_70332 = (e_70332 + 1.0))) {
(void)({ const Value t161780 = net4_70329; ({ const Value t161781[] = {listed({listed({Value((e_70332 * 3.25)), Value(0.0)}), listed({Value((e_70332 * 3.25)), Value(27.4)})})}; invoke(t161780, NM(5), SITE(106313), t161781, uint32_t(1)); }); });
} }
(void)({ const Value t161782 = P14_70326; ({ const Value t161783[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t161784 = K_70323; ({ const Value t161785[] = {({ const Value t161786 = K_70323; ({ const Value t161787[] = {get(i_70324, NM(74), SITE(106314)), ({ const Value t161788 = get(K_70323, NM(190), SITE(106315)); ({ const Value t161789[] = {listed({Value(70.0), Value(122.0), Value(84.0)})}; invoke(t161788, NM(229), SITE(106316), t161789, uint32_t(1)); }); })}; invoke(t161786, NM(248), SITE(106317), t161787, uint32_t(2)); }); }), Value(0.28)}; invoke(t161784, NM(188), SITE(106318), t161785, uint32_t(2)); }); }), Value(false)}; invoke(t161782, NM(204), SITE(106319), t161783, uint32_t(6)); }); });
(void)({ const Value t161790 = P14_70326; ({ const Value t161791[] = {net4_70329, ({ const Value t161792 = K_70323; ({ const Value t161793[] = {({ const Value t161794 = K_70323; ({ const Value t161795[] = {get(i_70324, NM(74), SITE(106320)), ({ const Value t161796 = get(K_70323, NM(190), SITE(106321)); ({ const Value t161797[] = {listed({Value(60.0), Value(108.0), Value(76.0)})}; invoke(t161796, NM(229), SITE(106322), t161797, uint32_t(1)); }); })}; invoke(t161794, NM(248), SITE(106323), t161795, uint32_t(2)); }); }), Value(0.35)}; invoke(t161792, NM(188), SITE(106324), t161793, uint32_t(2)); }); }), Value(0.6)}; invoke(t161790, NM(205), SITE(106325), t161791, uint32_t(3)); }); });
(void)({ const Value t161798 = P14_70326; ({ const Value t161799[] = {l_70328, ({ const Value t161800[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_70327, undefined, t161800, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_70326, NM(191), SITE(106326))))))}; invoke(t161798, NM(205), SITE(106327), t161799, uint32_t(3)); }); });
(void)({ const Value t161801 = P14_70326; ({ const Value t161802[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t161803[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_70327, undefined, t161803, uint32_t(1)); })}; invoke(t161801, NM(204), SITE(106328), t161802, uint32_t(5)); }); });
(void)({ const Value t161804 = P14_70326; ({ const Value t161805[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t161806[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_70327, undefined, t161806, uint32_t(1)); }), Value(false)}; invoke(t161804, NM(204), SITE(106329), t161805, uint32_t(6)); }); });
(void)({ const Value t161807 = P14_70326; ({ const Value t161808[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t161809[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70327, undefined, t161809, uint32_t(1)); }), Value(false)}; invoke(t161807, NM(204), SITE(106330), t161808, uint32_t(6)); }); });
(void)({ const Value t161810 = P14_70326; ({ const Value t161811[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t161812[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70327, undefined, t161812, uint32_t(1)); }), Value(false)}; invoke(t161810, NM(204), SITE(106331), t161811, uint32_t(6)); }); });
(void)({ const Value t161813 = P14_70326; ({ const Value t161814[] = {TX(7822), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t161815[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_70327, undefined, t161815, uint32_t(1)); })}; invoke(t161813, NM(60), SITE(106332), t161814, uint32_t(5)); }); });
if (((less(({ const Value t161816[] = {K_70323}; call(G.eve3_2639, undefined, t161816, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t161817[] = {K_70323}; call(G.hourOf_2628, undefined, t161817, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t161818[] = {K_70323}; call(G.hourOf_2628, undefined, t161818, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t161819(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t161819.next();) { Value a2_70333 = t161819.now();
(void)({ const Value t161820 = T4_70325; ({ const Value t161821[] = {({ const Value t161822 = P14_70326; ({ const Value t161823[] = {a2_70333}; invoke(t161822, NM(76), SITE(106333), t161823, uint32_t(1)); }); }), ({ const Value t161824 = P14_70326; ({ const Value t161825[] = {Value(9.0)}; invoke(t161824, NM(198), SITE(106334), t161825, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t161820, NM(180), SITE(106335), t161821, uint32_t(4)); }); });
}
}
return undefined;
}
// goldhall 92055
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value K_70691 = c[0]; Value i_70692 = c[1]; Value T4_70693 = c[2]; 
Value P14_70694 = ({ const Value t162941[] = {K_70691, T4_70693}; call(G.at6_2743, undefined, t162941, uint32_t(2)); }); Value f3_70695 = ({ const Value t162942[] = {K_70691}; call(G.near6_1913, undefined, t162942, uint32_t(1)); }); Value gold_70696 = ({ const Value t162943[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_70695, undefined, t162943, uint32_t(1)); }); Value dk_70697 = ({ const Value t162944[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_70695, undefined, t162944, uint32_t(1)); }); Value top2_70698 = ({ const Value t162945[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_70695, undefined, t162945, uint32_t(1)); }); double w_70699 = 14.0;
(void)({ const Value t162946 = P14_70694; ({ const Value t162947[] = {({ const Value t162948 = global(NM(126), SITE(106913)); ({ const Value t162949[] = {made(SHAPE(9), {Value(28.0)}), Value(function(w11612, "", 2, {}, 2))}; invoke(t162948, NM(127), SITE(106914), t162949, uint32_t(2)); }); }), ({ const Value t162950 = K_70691; ({ const Value t162951[] = {({ const Value t162952 = K_70691; ({ const Value t162953[] = {get(get(K_70691, NM(190), SITE(106915)), NM(238), SITE(106916)), ({ const Value t162954 = get(K_70691, NM(190), SITE(106917)); ({ const Value t162955[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t162954, NM(229), SITE(106918), t162955, uint32_t(1)); }); }), Value(0.42)}; invoke(t162952, NM(189), SITE(106919), t162953, uint32_t(3)); }); })}; invoke(t162950, NM(188), SITE(106920), t162951, uint32_t(1)); }); }), Value(false)}; invoke(t162946, NM(203), SITE(106921), t162947, uint32_t(3)); }); });
(void)({ const Value t162956[] = {K_70691, P14_70694, listed({listed({Value((-22.0)), Value(15.0), TX(2187)}), listed({Value((-16.0)), Value(13.0), TX(7786)}), listed({Value(14.0), Value(14.0), TX(2187)}), listed({Value(21.0), Value(11.0), TX(2150)}), listed({Value(26.0), Value(13.0), TX(2111)})}), get(i_70692, NM(72), SITE(106922))}; call(G.trees_2748, undefined, t162956, uint32_t(4)); });
(void)({ const Value t162957 = P14_70694; ({ const Value t162958[] = {Value((((-w_70699) / 2.0) - 0.7)), Value((-0.1)), Value((w_70699 + 1.4)), Value(0.5), ({ const Value t162959[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_70695, undefined, t162959, uint32_t(1)); })}; invoke(t162957, NM(204), SITE(106923), t162958, uint32_t(5)); }); });
(void)({ const Value t162960 = P14_70694; ({ const Value t162961[] = {Value(((-w_70699) / 2.0)), Value(0.4), Value(w_70699), Value(3.4), ({ const Value t162962[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_70695, undefined, t162962, uint32_t(1)); })}; invoke(t162960, NM(204), SITE(106924), t162961, uint32_t(5)); }); });
(void)({ const Value t162963 = P14_70694; ({ const Value t162964[] = {({ const Value t162965 = global(NM(126), SITE(106925)); ({ const Value t162966[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11613, "", 2, {Value(w_70699)}, 2))}; invoke(t162965, NM(127), SITE(106926), t162966, uint32_t(2)); }); }), ({ const Value t162967[] = {element(G.WOOD2_2732, 1.0)}; call(f3_70695, undefined, t162967, uint32_t(1)); }), Value(1.6)}; invoke(t162963, NM(205), SITE(106927), t162964, uint32_t(3)); }); });
(void)({ const Value t162968 = P14_70694; ({ const Value t162969[] = {Value((((-w_70699) / 2.0) - 1.2)), Value(3.8), Value((w_70699 + 2.4)), Value(0.3), gold_70696, Value(false)}; invoke(t162968, NM(204), SITE(106928), t162969, uint32_t(6)); }); });
(void)({ const Value t162970 = P14_70694; ({ const Value t162971[] = {Value(((-w_70699) / 2.0)), Value(4.1), Value(w_70699), Value(3.0), gold_70696}; invoke(t162970, NM(204), SITE(106929), t162971, uint32_t(5)); }); });
(void)({ const Value t162972 = P14_70694; ({ const Value t162973[] = {({ const Value t162974 = global(NM(126), SITE(106930)); ({ const Value t162975[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w11614, "", 2, {Value(w_70699)}, 2))}; invoke(t162974, NM(127), SITE(106931), t162975, uint32_t(2)); }); }), dk_70697, Value(1.2)}; invoke(t162972, NM(205), SITE(106932), t162973, uint32_t(3)); }); });
(void)({ const Value t162976 = P14_70694; ({ const Value t162977[] = {listed({listed({listed({Value((((-w_70699) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_70699 / 2.0) + 1.2)), Value(4.9)})})}), dk_70697, Value(1.0)}; invoke(t162976, NM(205), SITE(106933), t162977, uint32_t(3)); }); });
(void)({ const Value t162978[] = {K_70691, P14_70694, Value(0.0), Value(w_70699), Value(7.0), Value(1.7), top2_70698, made(SHAPE(526), {TX(145), Value(2.0), Value(0.6)})}; call(G.roof2_2648, undefined, t162978, uint32_t(8)); });
(void)({ const Value t162979 = P14_70694; ({ const Value t162980[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold_70696}; invoke(t162979, NM(204), SITE(106934), t162980, uint32_t(5)); }); });
(void)({ const Value t162981 = P14_70694; ({ const Value t162982[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_70697, Value(1.0)}; invoke(t162981, NM(205), SITE(106935), t162982, uint32_t(3)); }); });
(void)({ const Value t162983[] = {K_70691, P14_70694, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top2_70698, made(SHAPE(526), {TX(145), Value(1.7), Value(0.5)})}; call(G.roof2_2648, undefined, t162983, uint32_t(8)); });
(void)({ const Value t162984 = P14_70694; ({ const Value t162985[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold_70696}; invoke(t162984, NM(203), SITE(106936), t162985, uint32_t(2)); }); });
(void)({ const Value t162986[] = {K_70691, ({ const Value t162987[] = {K_70691, ({ const Value t162988 = P14_70694; ({ const Value t162989[] = {Value(0.0)}; invoke(t162988, NM(76), SITE(106937), t162989, uint32_t(1)); }); }), ({ const Value t162990 = P14_70694; ({ const Value t162991[] = {Value((-0.4))}; invoke(t162990, NM(198), SITE(106938), t162991, uint32_t(1)); }); }), get(P14_70694, NM(191), SITE(106939)), get(T4_70693, NM(195), SITE(106940))}; call(G.pen5_2630, undefined, t162987, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_2765, undefined, t162986, uint32_t(5)); });
if (less(({ const Value t162992[] = {K_70691}; call(G.eve3_2639, undefined, t162992, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162993[] = {K_70691, P14_70694, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_2644, undefined, t162993, uint32_t(8)); });
}
return undefined;
}
// vending 92609
Value w11670(const Call& c) { Globals& G = *now_; (void)c;     Value K_71027 = c[0]; Value q2_71028 = c[1]; Value T4_71029 = c[2]; 
Value P14_71030 = ({ const Value t163737[] = {K_71027, T4_71029}; call(G.at7_2782, undefined, t163737, uint32_t(2)); }); double n3_71031 = (1.0 + double(i32((num(({ const Value t163738 = T4_71029; ({ const Value t163739[] = {Value(1.0)}; invoke(t163738, NM(97), SITE(107313), t163739, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_71032 = ({ const Value t163740[] = {K_71027}; call(G.near6_1913, undefined, t163740, uint32_t(1)); }); const Value t163741 = K_71027; needObject(t163741); Value L2_71033 = get(t163741, NM(190), SITE(107314));
(void)({ const Value t163742 = T4_71029; ({ const Value t163743[] = {get(T4_71029, NM(0), SITE(107315)), get(T4_71029, NM(33), SITE(107316)), Value((n3_71031 * 0.7))}; invoke(t163742, NM(281), SITE(107317), t163743, uint32_t(3)); }); });
(void)({ const Value t163744 = P14_71030; ({ const Value t163745[] = {Value((((-n3_71031) * 0.55) - 0.1)), Value(0.0), Value(((n3_71031 * 1.1) + 0.2)), Value(0.08), ({ const Value t163746[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_71032, undefined, t163746, uint32_t(1)); })}; invoke(t163744, NM(204), SITE(107318), t163745, uint32_t(5)); }); });
{ double e_71034 = 0.0;
for (; (e_71034 < n3_71031); (e_71034 = (e_71034 + 1.0))) {
(void)({ double t163749 = (((-n3_71031) * 0.55) + (e_71034 * 1.1)); f3298(K_71027, P14_71030, Value(t163749), ({ Value t163748 = get(q2_71028, NM(78), SITE(107319)); add(t163748, Value(e_71034)); }), MISSING); });
} }
(void)({ const Value t163750 = P14_71030; ({ const Value t163751[] = {Value(((n3_71031 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t163752[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_71032, undefined, t163752, uint32_t(1)); })}; invoke(t163750, NM(204), SITE(107320), t163751, uint32_t(5)); }); });
(void)({ const Value t163753 = P14_71030; ({ const Value t163754[] = {Value(((n3_71031 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t163755[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_71032, undefined, t163755, uint32_t(1)); }), Value(false)}; invoke(t163753, NM(207), SITE(107321), t163754, uint32_t(5)); }); });
(void)({ const Value t163756 = P14_71030; ({ const Value t163757[] = {Value(((n3_71031 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t163758[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_71032, undefined, t163758, uint32_t(1)); }), Value(false)}; invoke(t163756, NM(207), SITE(107322), t163757, uint32_t(5)); }); });
if (less(({ const Value t163759[] = {K_71027}; call(G.eve3_2639, undefined, t163759, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t163760 = get(K_71027, NM(99), SITE(107323)); invoke(t163760, NM(54), SITE(107324), nullptr, uint32_t(0)); });
(void)({ const Value t163761 = get(K_71027, NM(99), SITE(107325)); ({ const Value t163762[] = {({ const Value t163763 = P14_71030; ({ const Value t163764[] = {Value(0.0)}; invoke(t163763, NM(76), SITE(107326), t163764, uint32_t(1)); }); }), ({ const Value t163765 = P14_71030; ({ const Value t163766[] = {Value((-0.05))}; invoke(t163765, NM(198), SITE(107327), t163766, uint32_t(1)); }); })}; invoke(t163761, NM(153), SITE(107328), t163762, uint32_t(2)); }); });
(void)({ const Value t163767 = get(K_71027, NM(99), SITE(107329)); ({ const Value t163768[] = {Value(1.0), Value(0.16)}; invoke(t163767, NM(128), SITE(107330), t163768, uint32_t(2)); }); });
(void)({ const Value t163769[] = {K_71027, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_71030, NM(191), SITE(107331))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t163770[] = {K_71027}; call(G.eve3_2639, undefined, t163770, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t163769, uint32_t(6)); });
(void)({ const Value t163771 = get(K_71027, NM(99), SITE(107332)); invoke(t163771, NM(61), SITE(107333), nullptr, uint32_t(0)); });
{ double e_71035 = 0.0;
for (; (e_71035 < 4.0); (e_71035 = (e_71035 + 1.0))) {
{
double a2_71036 = ({ double t163774 = ({ Value t163773 = get(K_71027, NM(94), SITE(107334)); (num(t163773) * (1.7 + (e_71035 * 0.3))); }); (t163774 + (e_71035 * 2.0)); });
(void)({ const Value t163775 = P14_71030; ({ const Value t163776[] = {Value((std::sin(a2_71036) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_71036 * 1.7) + e_71035))))), Value(0.03), ({ const Value t163777 = K_71027; ({ const Value t163778[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t163779[] = {K_71027}; call(G.eve3_2639, undefined, t163779, uint32_t(1)); }))))}; invoke(t163777, NM(188), SITE(107335), t163778, uint32_t(2)); }); }), Value(false)}; invoke(t163775, NM(207), SITE(107336), t163776, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t163780 = T4_71029; ({ const Value t163781[] = {Value(3.0)}; invoke(t163780, NM(97), SITE(107337), t163781, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t163782[] = {K_71027}; call(G.hourOf_2628, undefined, t163782, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t163783 = K_71027; ({ const Value t163784[] = {Value((num(get(q2_71028, NM(81), SITE(107338))) - 0.3)), Value((num(get(q2_71028, NM(74), SITE(107339))) - 0.3)), ({ Obj* t163785 = object(3); copyInto(t163785, ({ const Value t163786 = K_71027; ({ const Value t163787[] = {get(q2_71028, NM(78), SITE(107340))}; invoke(t163786, NM(323), SITE(107341), t163787, uint32_t(1)); }); })); t163785->put(NM(84), TX(638)); t163785->put(NM(85), Value(1.0)); Value{t163785}; })}; invoke(t163783, NM(96), SITE(107342), t163784, uint32_t(3)); }); });
}
return undefined;
}
// function 92940
Value w11701(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71262 = c.fn->held_()[0]; const Value q2_71263 = c.fn->held_()[1]; const Value T4_71264 = c.fn->held_()[2];  Value X_71265 = c[0]; Value j_71266 = c[1]; Value dir_71267 = c[2]; Value u_71268 = c[3]; 
(void)({ Value t164507 = get(q2_71263, NM(74), SITE(107764)); Value t164508 = add(get(q2_71263, NM(78), SITE(107765)), j_71266); f3476(K_71262, X_71265, t164507, t164508, made(SHAPE(1771), {listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(170.0), Value(160.0), Value(140.0)}), Value(1.0), dir_71267, add(({ const Value t164506[] = {u_71268}; call(G.step2_2787, undefined, t164506, uint32_t(1)); }), j_71266), made(SHAPE(92), {TX(915)})})); });
Value P14_71269 = ({ const Value t164509[] = {K_71262, ({ const Value t164510 = K_71262; ({ const Value t164511[] = {X_71265, get(q2_71263, NM(74), SITE(107766))}; invoke(t164510, NM(260), SITE(107767), t164511, uint32_t(2)); }); }), ({ const Value t164512 = K_71262; ({ const Value t164513[] = {({ const Value t164514 = get(K_71262, NM(90), SITE(107768)); ({ const Value t164515[] = {X_71265}; invoke(t164514, NM(338), SITE(107769), t164515, uint32_t(1)); }); }), get(q2_71263, NM(74), SITE(107770))}; invoke(t164512, NM(261), SITE(107771), t164513, uint32_t(2)); }); }), get(T4_71264, NM(191), SITE(107772)), get(T4_71264, NM(196), SITE(107773)), dir_71267}; call(G.pen5_2630, undefined, t164509, uint32_t(6)); });
(void)({ const Value t164516 = P14_71269; ({ const Value t164517[] = {listed({listed({Value((-0.34)), Value(1.64)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.36), Value(1.64)})}), ({ const Value t164519 = ({ const Value t164518[] = {K_71262}; call(G.near6_1913, undefined, t164518, uint32_t(1)); }); ({ const Value t164520[] = {listed({Value(214.0), Value(188.0), Value(126.0)})}; call(t164519, undefined, t164520, uint32_t(1)); }); })}; invoke(t164516, NM(203), SITE(107774), t164517, uint32_t(2)); }); });
(void)({ const Value t164521 = P14_71269; ({ const Value t164522[] = {Value((-0.05)), Value(1.02), Value(0.16), Value(0.26), ({ const Value t164524 = ({ const Value t164523[] = {K_71262}; call(G.near6_1913, undefined, t164523, uint32_t(1)); }); ({ const Value t164525[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(t164524, undefined, t164525, uint32_t(1)); }); }), Value(false)}; invoke(t164521, NM(204), SITE(107775), t164522, uint32_t(6)); }); });
return undefined;
}
// cyclepark 92995
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_71313 = c[0]; Value q2_71314 = c[1]; Value T4_71315 = c[2]; 
Value P14_71316 = ({ const Value t164633[] = {K_71313, T4_71315}; call(G.at7_2782, undefined, t164633, uint32_t(2)); }); Value f3_71317 = ({ const Value t164634[] = {K_71313}; call(G.near6_1913, undefined, t164634, uint32_t(1)); }); double n3_71318 = 7.0; const Value t164635 = K_71313; needObject(t164635); Value c2_71319 = get(t164635, NM(99), SITE(107839));
(void)({ const Value t164636 = T4_71315; ({ const Value t164637[] = {get(T4_71315, NM(0), SITE(107840)), get(T4_71315, NM(33), SITE(107841)), Value(2.6)}; invoke(t164636, NM(281), SITE(107842), t164637, uint32_t(3)); }); });
{ double e_71320 = 0.0;
for (; (e_71320 < n3_71318); (e_71320 = (e_71320 + 1.0))) {
{
double a2_71321 = ((e_71320 - (n3_71318 / 2.0)) * 0.8); Value col_71322 = ({ const Value t164639[] = {({ Value t164642 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t164642, ({ const Value t164640[] = {({ Value t164641 = get(q2_71314, NM(78), SITE(107843)); add(t164641, Value(e_71320)); }), Value(5.0)}; call(G.mod2_2693, undefined, t164640, uint32_t(2)); })); })}; call(f3_71317, undefined, t164639, uint32_t(1)); });
(void)({ const Value t164643 = c2_71319; invoke(t164643, NM(132), SITE(107844), nullptr, uint32_t(0)); });
for (Walk t164644(listed({Value((-0.28)), Value(0.28)})); t164644.next();) { Value w_71323 = t164644.now();
{
(void)({ const Value t164645 = c2_71319; ({ const Value t164646[] = {({ Value t164649 = ({ const Value t164647 = P14_71316; ({ const Value t164648[] = {add(Value(a2_71321), w_71323)}; invoke(t164647, NM(76), SITE(107845), t164648, uint32_t(1)); }); }); add(t164649, Value((0.2 * num(get(P14_71316, NM(191), SITE(107846)))))); }), ({ const Value t164650 = P14_71316; ({ const Value t164651[] = {Value(0.33)}; invoke(t164650, NM(198), SITE(107847), t164651, uint32_t(1)); }); })}; invoke(t164645, NM(139), SITE(107848), t164646, uint32_t(2)); }); });
(void)({ const Value t164652 = c2_71319; ({ const Value t164653[] = {({ const Value t164654 = P14_71316; ({ const Value t164655[] = {add(Value(a2_71321), w_71323)}; invoke(t164654, NM(76), SITE(107849), t164655, uint32_t(1)); }); }), ({ const Value t164656 = P14_71316; ({ const Value t164657[] = {Value(0.33)}; invoke(t164656, NM(198), SITE(107850), t164657, uint32_t(1)); }); }), Value((0.2 * num(get(P14_71316, NM(191), SITE(107851))))), Value((0.33 * num(get(P14_71316, NM(191), SITE(107852))))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164652, NM(133), SITE(107853), t164653, uint32_t(7)); }); });
}
}
(void)({ const Value t164659 = ({ const Value t164658[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_71317, undefined, t164658, uint32_t(1)); }); set(c2_71319, NM(131), t164659, SITE(107854)); t164659; });
(void)({ const double t164660 = 1.0; set(c2_71319, NM(135), Value(t164660), SITE(107855)); t164660; });
(void)({ const Value t164661 = c2_71319; invoke(t164661, NM(136), SITE(107856), nullptr, uint32_t(0)); });
(void)({ const Value t164662 = P14_71316; ({ const Value t164663[] = {listed({listed({listed({Value((a2_71321 - 0.28)), Value(0.33)}), listed({Value((a2_71321 - 0.1)), Value(0.74)}), listed({Value((a2_71321 + 0.22)), Value(0.74)}), listed({Value((a2_71321 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_71321 + 0.2)), Value(0.74)}), listed({Value((a2_71321 + 0.18)), Value(1.02)}), listed({Value((a2_71321 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_71321 - 0.12)), Value(0.74)}), listed({Value((a2_71321 - 0.14)), Value(0.92)}), listed({Value((a2_71321 - 0.24)), Value(0.92)})})}), col_71322, Value(1.3)}; invoke(t164662, NM(205), SITE(107857), t164663, uint32_t(3)); }); });
(void)({ const Value t164664 = P14_71316; ({ const Value t164665[] = {Value((a2_71321 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t164666[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_71317, undefined, t164666, uint32_t(1)); }), Value(false)}; invoke(t164664, NM(204), SITE(107858), t164665, uint32_t(6)); }); });
}
} }
return undefined;
}
// pt 95758
Value f11943(Value u_72467, Value y_72468, double v_72469, Value m3_72445, Value U2_72443, Value V3_72444) { 
return listed({({ Value t167155 = ({ Value t167154 = element(m3_72445, 0.0); add(t167154, Value((num(element(U2_72443, 0.0)) * num(u_72467)))); }); add(t167155, Value((num(element(V3_72444, 0.0)) * v_72469))); }), add(({ Value t167156 = element(m3_72445, 1.0); add(t167156, Value((num(element(U2_72443, 1.0)) * num(u_72467)))); }), y_72468), ({ Value t167158 = ({ Value t167157 = element(m3_72445, 2.0); add(t167157, Value((num(element(U2_72443, 2.0)) * num(u_72467)))); }); add(t167158, Value((num(element(V3_72444, 2.0)) * v_72469))); })});
}
// near 96588
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72851 = c[0]; Value b_72852 = c[1]; 
Value w_72853 = get(self, NM(32), SITE(109830)); Value T4_72854 = construct(global(NM(428), SITE(109831)), nullptr, uint32_t(0));
for (Walk t167727(listed({a2_72851, b_72852})); t167727.next();) { Value s2_72858 = t167727.now();
{
Value t2_72859 = get(({ const Value t167728 = w_72853; ({ const Value t167729[] = {s2_72858}; invoke(t167728, NM(64), SITE(109832), t167729, uint32_t(1)); }); }), NM(1108), SITE(109833));
if (truthy(({ const Value t167733 = ({ const Value t167731 = t2_72859; !truthy(t167731) ? t167731 : Value(({ Value t167730 = get(t2_72859, NM(82), SITE(109834)); less(t167730, Value((num(a2_72851) - 60.0)), 1); })); }); !truthy(t167733) ? t167733 : Value(({ Value t167732 = get(t2_72859, NM(81), SITE(109835)); less(t167732, add(b_72852, Value(60.0)), 0); })); }))) {
(void)({ const Value t167734 = T4_72854; ({ const Value t167735[] = {t2_72859}; invoke(t167734, NM(432), SITE(109836), t167735, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T4_72854, NM(148), SITE(109837)))) {
{
for (Walk t167736(({ const Value t167737 = w_72853; ({ const Value t167738[] = {Value((num(a2_72851) - 60.0)), add(b_72852, Value(60.0)), TX(42)}; invoke(t167737, NM(83), SITE(109838), t167738, uint32_t(3)); }); })); t167736.next();) { Value t2_72860 = t167736.now();
if ((({ Value t167739 = get(t2_72860, NM(82), SITE(109839)); less(t167739, Value((num(a2_72851) - 60.0)), 1); }) && ({ Value t167740 = get(t2_72860, NM(81), SITE(109840)); less(t167740, add(b_72852, Value(60.0)), 0); }))) {
(void)({ const Value t167741 = T4_72854; ({ const Value t167742[] = {({ const Value t167743 = self; ({ const Value t167744[] = {t2_72860}; invoke(t167743, NM(73), SITE(109841), t167744, uint32_t(1)); }); })}; invoke(t167741, NM(432), SITE(109842), t167742, uint32_t(1)); }); });
}
}
}
}
Value domes2_72855 = ({ const Value t167746 = ({ const Value t167745[] = {w_72853, Value((num(a2_72851) - 60.0)), add(b_72852, Value(60.0))}; call(G.domesNear_2350, undefined, t167745, uint32_t(3)); }); ({ const Value t167747[] = {Value(function(w12019, "", 1, {a2_72851, b_72852}, 2))}; invoke(t167746, NM(4), SITE(109843), t167747, uint32_t(1)); }); }); Value locks2_72856 = ({ const Value t167748[] = {w_72853, Value((num(a2_72851) - 20.0)), add(b_72852, Value(20.0))}; call(G.locksNear_2323, undefined, t167748, uint32_t(3)); });
if (((!truthy(get(T4_72854, NM(148), SITE(109844))) && !truthy(lengthOf(domes2_72855, SITE(109845)))) && !truthy(lengthOf(locks2_72856, SITE(109846))))) {
return null;
}
Value t_72857 = ({ const Value t167750 = element(({ Arr* t167749 = array(1); spread(t167749, T4_72854); Value{t167749}; }), 0.0); truthy(t167750) ? t167750 : null; });
return made(SHAPE(1800), {t_72857, (truthy(t_72857) ? ({ const Value t167751 = get(t_72857, NM(1348), SITE(109847)); ({ const Value t167752[] = {Value(function(w12020, "", 1, {a2_72851, b_72852}, 2))}; invoke(t167751, NM(4), SITE(109848), t167752, uint32_t(1)); }); }) : Value(array())), domes2_72855, locks2_72856});
}
// build 96672
Value w12036(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_72917 = c[0]; Value L2_72918 = c[1]; Value out7_72919 = c[2]; Value M6_72920 = c[3]; Value len_72921 = c[4]; Value step3_72922 = c[5]; Value fine_72923 = c[6]; 
Box* kit5_72935 = box();
Value S03_72924 = get(out7_72919, NM(81), SITE(109952)); Value S110_72925 = add(S03_72924, len_72921); Value cache2_72926 = construct(global(NM(369), SITE(109953)), nullptr, uint32_t(0)); Value F6_72927 = Value(function(w12037, "F6", 1, {cache2_72926, sc_72917, out7_72919}, 2)); Value sheets2_72928 = construct(global(NM(428), SITE(109954)), nullptr, uint32_t(0));
(void)({ const Value t167855 = out7_72919; set(self, NM(892), t167855, SITE(109955)); t167855; });
Value pt_72929 = Value(function(w12038, "pt", 3, {out7_72919}, 2)); Value W6_72930 = Value(function(w12039, "W6", 2, {S03_72924}, 2));
Value band5_72931 = Value(function(w12040, "band5", 7, {F6_72927, L2_72918, pt_72929, W6_72930, cache2_72926, sc_72917, out7_72919, S03_72924}, 2));
Value across2_72932 = Value(function(w12042, "across2", 7, {F6_72927, L2_72918, pt_72929, cache2_72926, sc_72917, out7_72919}, 2));
Value line8_72933 = Value(function(w12043, "line8", 3, {}, 2));
Value bore_72934 = Value(function(w12046, "bore", 2, {M6_72920, Value(reinterpret_cast<uint64_t>(kit5_72935), 0), self}, 2)); kit5_72935->v = made(SHAPE(1802), {sc_72917, L2_72918, out7_72919, M6_72920, F6_72927, pt_72929, band5_72931, across2_72932, line8_72933, fine_72923, step3_72922, S03_72924, S110_72925, W6_72930});
(void)({ const Value t167856 = Value(array()); set(self, NM(59), t167856, SITE(109956)); t167856; });
if (truthy(get(M6_72920, NM(93), SITE(109957)))) {
{
Value t_72989 = get(M6_72920, NM(93), SITE(109958));
double x_72990 = Jmax(num(get(t_72989, NM(81), SITE(109959))), num(S03_72924));
for (Walk t167857(({ const Value t167859 = ({ Arr* t167858 = array(1); spread(t167858, get(M6_72920, NM(1348), SITE(109960))); Value{t167858}; }); ({ const Value t167860[] = {Value(function(w12048, "", 2, {}, 2))}; invoke(t167859, NM(21), SITE(109961), t167860, uint32_t(1)); }); })); t167857.next();) { Value h4_72993 = t167857.now();
{
double a2_72994 = Jmax(num(get(h4_72993, NM(100), SITE(109962))), num(S03_72924)); double b_72995 = Jmin(num(get(h4_72993, NM(169), SITE(109963))), num(S110_72925));
if (({ Value t167861 = get(h4_72993, NM(100), SITE(109964)); less(t167861, Value(x_72990), 1); })) {
(void)({ const Value t167862[] = {Value(x_72990), Value(Jmin(num(get(h4_72993, NM(100), SITE(109965))), num(S110_72925)))}; call(bore_72934, undefined, t167862, uint32_t(2)); });
}
if ((b_72995 > a2_72994)) {
(void)({ const Value t167863 = self; ({ const Value t167864[] = {kit5_72935->v, t_72989, h4_72993, Value(a2_72994), Value(b_72995)}; invoke(t167863, NM(1546), SITE(109966), t167864, uint32_t(5)); }); });
}
(void)(x_72990 = ({ double t167865 = x_72990; Jmax(t167865, num(get(h4_72993, NM(169), SITE(109967)))); }));
}
}
if (({ double t167866 = x_72990; (t167866 < Jmin(num(get(t_72989, NM(82), SITE(109968))), num(S110_72925))); })) {
(void)({ const Value t167867[] = {Value(x_72990), Value(Jmin(num(get(t_72989, NM(82), SITE(109969))), num(S110_72925)))}; call(bore_72934, undefined, t167867, uint32_t(2)); });
}
}
}
for (Walk t167868(get(M6_72920, NM(2829), SITE(109970))); t167868.next();) { Value q2_72996 = t167868.now();
if ((less(get(q2_72996, NM(169), SITE(109971)), S03_72924, 1) && less(get(q2_72996, NM(100), SITE(109972)), S110_72925, 0))) {
(void)({ const Value t167869 = self; ({ const Value t167870[] = {kit5_72935->v, q2_72996}; invoke(t167869, NM(945), SITE(109973), t167870, uint32_t(2)); }); });
}
}
for (Walk t167871(get(M6_72920, NM(2900), SITE(109974))); t167871.next();) { Value d_72997 = t167871.now();
(void)({ const Value t167872 = self; ({ const Value t167873[] = {kit5_72935->v, d_72997}; invoke(t167872, NM(813), SITE(109975), t167873, uint32_t(2)); }); });
}
Value add9_72936 = Value(function(w12049, "add9", 3, {sheets2_72928, S03_72924, S110_72925, out7_72919, self}, 2));
for (Walk t167874(get(M6_72920, NM(1348), SITE(109976))); t167874.next();) { Value h4_73004 = t167874.now();
if ((less(get(h4_73004, NM(169), SITE(109977)), S03_72924, 1) && less(get(h4_73004, NM(100), SITE(109978)), S110_72925, 0))) {
(void)({ const Value t167875[] = {h4_73004, get(h4_73004, NM(100), SITE(109979)), get(h4_73004, NM(169), SITE(109980))}; call(add9_72936, undefined, t167875, uint32_t(3)); });
}
}
for (Walk t167876(get(M6_72920, NM(2900), SITE(109981))); t167876.next();) { Value d_73005 = t167876.now();
if ((less(({ Value t167877 = get(d_73005, NM(1027), SITE(109982)); add(t167877, get(d_73005, NM(65), SITE(109983))); }), S03_72924, 1) && less(Value(({ Value t167878 = get(d_73005, NM(1027), SITE(109984)); (num(t167878) - num(get(d_73005, NM(65), SITE(109985)))); })), S110_72925, 0))) {
(void)({ const Value t167879[] = {d_73005, Value(({ Value t167880 = get(d_73005, NM(1027), SITE(109986)); (num(t167880) - num(get(d_73005, NM(65), SITE(109987)))); })), ({ Value t167881 = get(d_73005, NM(1027), SITE(109988)); add(t167881, get(d_73005, NM(65), SITE(109989))); })}; call(add9_72936, undefined, t167879, uint32_t(3)); });
}
}
for (Walk t167882(get(M6_72920, NM(2829), SITE(109990))); t167882.next();) { Value q2_73006 = t167882.now();
if ((less(get(q2_73006, NM(169), SITE(109991)), S03_72924, 1) && less(get(q2_73006, NM(100), SITE(109992)), S110_72925, 0))) {
(void)({ const Value t167883[] = {q2_73006, get(q2_73006, NM(100), SITE(109993)), get(q2_73006, NM(169), SITE(109994))}; call(add9_72936, undefined, t167883, uint32_t(3)); });
}
}
(void)({ const Value t167885 = ({ Arr* t167884 = array(1); spread(t167884, sheets2_72928); Value{t167884}; }); set(out7_72919, NM(2293), t167885, SITE(109995)); t167885; });
if (truthy(lengthOf(get(self, NM(59), SITE(109996)), SITE(109997)))) {
(void)({ const Value t167886 = get(out7_72919, NM(413), SITE(109998)); ({ const Value t167887[] = {made(SHAPE(1803), {TX(7972), Value(true), Value(true), add(S03_72924, Value((num(len_72921) / 2.0))), ({ const Value t167888 = get(self, NM(278), SITE(109999)); ({ const Value t167889[] = {TX(2291), ({ const Value t167890[] = {get(self, NM(59), SITE(110000))}; construct(global(NM(485), SITE(110001)), t167890, uint32_t(1)); })}; invoke(t167888, NM(1659), SITE(110002), t167889, uint32_t(2)); }); })})}; invoke(t167886, NM(5), SITE(110003), t167887, uint32_t(1)); }); });
}
(void)({ const Value t167891 = null; set(self, NM(59), t167891, SITE(110004)); t167891; });
return undefined;
}
// MOUTH 96750
Value w12054(const Call& c) { (void)c;     Value f3_73019 = c[0]; 
return listed({listed({Value((-8.3)), Value((-0.02))}), listed({Value((-8.3)), Value(4.7)}), listed({Value((-7.1)), Value(6.1)}), listed({add(get(f3_73019, NM(1630), SITE(110052)), Value(0.2)), Value(6.1)}), listed({add(get(f3_73019, NM(1630), SITE(110053)), Value(1.4)), Value(4.7)}), listed({add(get(f3_73019, NM(1630), SITE(110054)), Value(1.4)), Value((-0.02))})});
}
// function 96758
Value w12063(const Call& c) { (void)c;   const Value fine_73029 = c.fn->held_()[0];  Value f3_73046 = c[0]; 
return f12056(f3_73046, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_73029);
}
// function 96761
Value w12069(const Call& c) { (void)c;     Value f3_73052 = c[0]; 
return get(f3_73052, NM(1630), SITE(110086));
}
// function 96763
Value w12074(const Call& c) { (void)c;     Value f3_73057 = c[0]; 
return add(get(f3_73057, NM(1630), SITE(110090)), Value(0.8));
}
// function 97130
Value w12164(const Call& c) { (void)c;   const Value o_73569 = c.fn->held_()[0]; const Value e_73578 = c.fn->held_()[1];  Value f3_73583 = c[0]; 
return add(({ const Value t168813[] = {f3_73583}; call(o_73569, undefined, t168813, uint32_t(1)); }), e_73578);
}
// function 97147
Value w12173(const Call& c) { (void)c;   const Value o_73609 = c.fn->held_()[0]; const double e_73613 = num(c.fn->held_()[1]);  Value f3_73621 = c[0]; 
return add(({ const Value t168853[] = {f3_73621}; call(o_73609, undefined, t168853, uint32_t(1)); }), Value(e_73613));
}
// function 97407
Value w12244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value Q_73917 = c.fn->held_()[0]; const Value D9_73911 = c.fn->held_()[1]; const Value side7_73916 = c.fn->held_()[2];  Value what_73918 = c[0]; Value e_73919 = c[1]; 
if (truthy(({ const Value t169254 = ({ const bool t169253 = !equal(what_73918, TX(1965)); t169253 ? Value(t169253) : get(e_73919, NM(730), SITE(110855)); }); truthy(t169254) ? t169254 : Value(less(get(e_73919, NM(74), SITE(110856)), Value(38.0), 0)); }))) {
return undefined;
}
Value s2_73920 = ({ const Value t169255 = Q_73917; ({ const Value t169256[] = {get(e_73919, NM(76), SITE(110857))}; invoke(t169255, NM(81), SITE(110858), t169256, uint32_t(1)); }); }); double k_73921 = std::floor((num(s2_73920) / G.CHUNK_2955));
Value d_73922 = ({ const Value t169257 = D9_73911; ({ const Value t169258[] = {get(e_73919, NM(167), SITE(110859))}; invoke(t169257, NM(147), SITE(110860), t169258, uint32_t(1)); }); });
if (!truthy(d_73922)) {
(void)({ const Value t169259 = D9_73911; ({ const Value t169260[] = {get(e_73919, NM(167), SITE(110861)), (d_73922 = made(SHAPE(1813), {get(e_73919, NM(167), SITE(110862)), get(e_73919, NM(32), SITE(110863)), get(e_73919, NM(1023), SITE(110864)), get(e_73919, NM(587), SITE(110865)), get(e_73919, NM(74), SITE(110866)), get(e_73919, NM(229), SITE(110867)), element(({ const Value t169261 = get(e_73919, NM(167), SITE(110868)); ({ const Value t169262[] = {TX(470)}; invoke(t169261, NM(45), SITE(110869), t169262, uint32_t(1)); }); }), 0.0)}))}; invoke(t169259, NM(150), SITE(110870), t169260, uint32_t(2)); }); });
}
(void)({ Value t169265 = d_73922; ({ const double t169264 = ({ Value t169263 = get(d_73922, NM(74), SITE(110871)); Jmin(num(t169263), num(get(e_73919, NM(74), SITE(110872)))); }); set(t169265, NM(74), Value(t169264), SITE(110873)); t169264; }); });
Value l_73923 = ({ const Value t169266 = get(self, NM(877), SITE(110874)); ({ const Value t169267[] = {Value(k_73921)}; invoke(t169266, NM(147), SITE(110875), t169267, uint32_t(1)); }); });
if (!truthy(l_73923)) {
(void)({ const Value t169268 = get(self, NM(877), SITE(110876)); ({ const Value t169269[] = {Value(k_73921), (l_73923 = Value(array()))}; invoke(t169268, NM(150), SITE(110877), t169269, uint32_t(2)); }); });
}
(void)({ const Value t169270 = l_73923; ({ const Value t169271[] = {made(SHAPE(1814), {d_73922, s2_73920, get(e_73919, NM(74), SITE(110878)), get(e_73919, NM(155), SITE(110879)), side7_73916, get(e_73919, NM(953), SITE(110880))})}; invoke(t169270, NM(5), SITE(110881), t169271, uint32_t(1)); }); });
return undefined;
}
// function 97592
Value w12260(const Call& c) { (void)c;   const double o0_74017 = num(c.fn->held_()[0]);  Value e_74020 = c[0]; 
return listed({Value(({ double t169477 = ({ double t169476 = (num(get(e_74020, NM(81), SITE(111072))) - o0_74017); Jhypot(t169476, num(get(e_74020, NM(74), SITE(111073)))); }); (t169477 + (equal(get(get(e_74020, NM(755), SITE(111074)), NM(9), SITE(111075)), TX(1059)) ? 400.0 : 0.0)); })), e_74020});
}
// constructor 97619
Value w12267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M6_74063 = c[0]; Value id_74064 = c[1]; Value q2_74065 = c[2]; 
(void)({ const Value t169493[] = {M6_74063, id_74064, q2_74065}; superCall(self, c.fn, t169493, uint32_t(3), fresh); });
(void)({ const double t169494 = (G.SHEET_2956 / 2.0); set(self, NM(2917), Value(t169494), SITE(111092)); t169494; });
return self;
}
// function 97631
Value w12270(const Call& c) { Globals& G = *now_; (void)c;   Box* i_74079 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B8_74080 = c[0]; 
return ({ const Value t169511[] = {i_74079->v, B8_74080}; call(G.lockHull_2512, undefined, t169511, uint32_t(2)); });
}
// bit 99453
Value w12372(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_74413 = c[0]; Value x_74414 = c[1]; Value y_74415 = c[2]; Value vx_74416 = c[3]; Value vy_74417 = c[4]; Value a2_74418 = c[5]; Value b_74419 = c[6]; Value t170018 = c[7]; if (t170018.undef()) t170018 = Value(0.0); Value spin_74420 = t170018; 
Value s2_74421 = get(self, NM(766), SITE(111483)); double i_74422 = (num(get(self, NM(2924), SITE(111484))) * 11.0);
(void)({ const double t170020 = ({ Value t170019 = add(get(self, NM(2924), SITE(111485)), Value(1.0)); Jmod(num(t170019), G.NB_3057); }); set(self, NM(2924), Value(t170020), SITE(111486)); t170020; });
(void)({ const Value t170021 = x_74414; put(s2_74421, Value(i_74422), t170021); t170021; });
(void)({ const Value t170022 = y_74415; put(s2_74421, Value((i_74422 + 1.0)), t170022); t170022; });
(void)({ const Value t170023 = vx_74416; put(s2_74421, Value((i_74422 + 2.0)), t170023); t170023; });
(void)({ const Value t170024 = vy_74417; put(s2_74421, Value((i_74422 + 3.0)), t170024); t170024; });
(void)({ const double t170026 = ({ Value t170025 = call(G.rnd2_3051, undefined, nullptr, uint32_t(0)); (num(t170025) * G.TAU53_3046); }); put(s2_74421, Value((i_74422 + 4.0)), Value(t170026)); t170026; });
(void)({ const Value t170028 = ({ const Value t170027 = spin_74420; truthy(t170027) ? t170027 : Value((num(call(G.bi_3052, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_74421, Value((i_74422 + 5.0)), t170028); t170028; });
(void)({ const Value t170029 = a2_74418; put(s2_74421, Value((i_74422 + 6.0)), t170029); t170029; });
(void)({ const Value t170030 = b_74419; put(s2_74421, Value((i_74422 + 7.0)), t170030); t170030; });
(void)({ const Value t170031 = type_74413; put(s2_74421, Value((i_74422 + 8.0)), t170031); t170031; });
(void)({ const double t170032 = 1.0; put(s2_74421, Value((i_74422 + 9.0)), Value(t170032)); t170032; });
(void)({ const double t170033 = 0.0; put(s2_74421, Value((i_74422 + 10.0)), Value(t170033)); t170033; });
{
Value Z5_74423 = get(self, NM(585), SITE(111487)); double j_74424 = ((i_74422 / 11.0) * 3.0); Value q2_74425 = ({ const Value t170034[] = {({ const Value t170036 = add(({ const Value t170035 = get(self, NM(2147), SITE(111488)); truthy(t170035) ? t170035 : Value(0.0); }), Value(1.0)); set(self, NM(2147), t170036, SITE(111489)); t170036; })}; call(G.aside2_3063, undefined, t170034, uint32_t(1)); });
(void)({ const Value t170037 = element(q2_74425, 0.0); put(Z5_74423, Value(j_74424), t170037); t170037; });
(void)({ const double t170040 = ({ Value t170039 = element(q2_74425, 1.0); (num(t170039) * num(({ const Value t170038 = element(G.WIDE8_3062, type_74413); truthy(t170038) ? t170038 : Value(1.0); }))); }); put(Z5_74423, Value((j_74424 + 1.0)), Value(t170040)); t170040; });
(void)({ const Value t170041 = element(q2_74425, 2.0); put(Z5_74423, Value((j_74424 + 2.0)), t170041); t170041; });
}
return Value(i_74422);
}
// function 100251
Value w12428(const Call& c) { Globals& G = *now_; (void)c;   const double s2_74706 = num(c.fn->held_()[0]);  Value i_74707 = c[0]; 
return Value(({ double t170905 = std::fabs((s2_74706 - num(get(i_74707, NM(81), SITE(112133))))); less(Value(t170905), add(get(G.STOP_527, NM(127), SITE(112134)), Value(40.0)), 0); }));
}
// at11 100256
Value f12429(Value p_74712, Value o_74713, Value h4_74714, Value oy_74672) { Globals& G = *now_; 
(void)(o_74713 = ({ const Value t170906[] = {p_74712, o_74713}; call(G.bow2_2864, undefined, t170906, uint32_t(2)); }));
return listed({({ Value t170908 = get(p_74712, NM(0), SITE(112135)); add(t170908, Value(({ Value t170907 = get(p_74712, NM(99), SITE(112136)); (num(t170907) * num(o_74713)); }))); }), Value((num(h4_74714) - num(oy_74672))), ({ Value t170910 = get(p_74712, NM(74), SITE(112137)); add(t170910, Value(({ Value t170909 = get(p_74712, NM(86), SITE(112138)); (num(t170909) * num(o_74713)); }))); })});
}
Value w12429(const Call& c) { (void)c; const Value oy_74672 = c.fn->held_()[0]; return Value(f12429(c[0], c[1], c[2], oy_74672)); }
// function 100522
Value w12478(const Call& c) { (void)c;   Box* X_74951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74953 = c[0]; 
return Value((({ Value t171347 = X_74951->v; less(t171347, Value((num(get(i_74953, NM(81), SITE(112514))) - 5.0)), 1); }) && ({ Value t171348 = X_74951->v; less(t171348, add(get(i_74953, NM(82), SITE(112515)), Value(5.0)), 0); })));
}
// col 100582
Value w12487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74984 = c[0]; Value out7_74985 = c[1]; 
Value c2_74986 = ({ const Value t171383 = get(self, NM(93), SITE(112545)); ({ const Value t171384[] = {s2_74984, Value(object())}; invoke(t171383, NM(6), SITE(112546), t171384, uint32_t(2)); }); }); Value q2_74987 = ({ const Value t171385 = get(self, NM(32), SITE(112547)); ({ const Value t171386[] = {s2_74984}; invoke(t171385, NM(87), SITE(112548), t171386, uint32_t(1)); }); }); Value st4_74988 = ({ const Value t171387 = get(out7_74985, NM(83), SITE(112549)); ({ const Value t171388[] = {Value(function(w12488, "", 1, {s2_74984}, 2))}; invoke(t171387, NM(326), SITE(112550), t171388, uint32_t(1)); }); });
return ({ Obj* t171389 = object(11); t171389->put(NM(81), s2_74984); copyInto(t171389, ({ const Value t171390 = get(self, NM(93), SITE(112551)); ({ const Value t171391[] = {s2_74984, Value(object())}; invoke(t171390, NM(949), SITE(112552), t171391, uint32_t(2)); }); })); t171389->put(NM(0), Value(({ Value t171392 = get(c2_74986, NM(0), SITE(112553)); (num(t171392) - num(get(out7_74985, NM(0), SITE(112554)))); }))); t171389->put(NM(33), Value(({ Value t171393 = get(c2_74986, NM(33), SITE(112555)); (num(t171393) - num(get(out7_74985, NM(33), SITE(112556)))); }))); t171389->put(NM(74), Value(({ Value t171394 = get(c2_74986, NM(74), SITE(112557)); (num(t171394) - num(get(out7_74985, NM(74), SITE(112558)))); }))); t171389->put(NM(99), Value(std::cos(num(get(c2_74986, NM(100), SITE(112559)))))); t171389->put(NM(86), Value(std::sin(num(get(c2_74986, NM(100), SITE(112560)))))); t171389->put(NM(176), get(c2_74986, NM(33), SITE(112561))); t171389->put(NM(1628), Value((num(({ const Value t171395[] = {q2_74987}; call(G.farOf_43, undefined, t171395, uint32_t(1)); })) - 30.0))); t171389->put(NM(1655), ({ double t171400 = (30.0 - num(({ const Value t171396[] = {q2_74987}; call(G.nearOf_42, undefined, t171396, uint32_t(1)); }))); add(Value(t171400), (truthy(st4_74988) ? ({ const Value t171397 = self; ({ const Value t171398[] = {st4_74988, s2_74984, Value((30.0 - num(({ const Value t171399[] = {q2_74987}; call(G.nearOf_42, undefined, t171399, uint32_t(1)); }))))}; invoke(t171397, NM(1387), SITE(112562), t171398, uint32_t(3)); }); }) : Value(0.0))); })); t171389->put(NM(1630), Value((30.0 - num(({ const Value t171401[] = {q2_74987}; call(G.nearOf_42, undefined, t171401, uint32_t(1)); }))))); Value{t171389}; });
}
// quad 101047
Value f12566(Value L2_75489, Value a2_75490, Value b_75491, Value y02_75492, Value y12_75493, double ua_75494, double ub_75495, Value c2_75464) { 
double va_75496 = ({ double t172392 = (num(get(c2_75464, NM(599), SITE(113675))) - num(y02_75492)); (t172392 / ({ Value t172391 = get(c2_75464, NM(599), SITE(113676)); (num(t172391) - num(get(c2_75464, NM(598), SITE(113677)))); })); }); double vb_75497 = ({ double t172394 = (num(get(c2_75464, NM(599), SITE(113678))) - num(y12_75493)); (t172394 / ({ Value t172393 = get(c2_75464, NM(599), SITE(113679)); (num(t172393) - num(get(c2_75464, NM(598), SITE(113680)))); })); });
(void)({ const Value t172395 = L2_75489; ({ const Value t172396[] = {element(a2_75490, 0.0), add(element(a2_75490, 2.0), y02_75492), element(a2_75490, 1.0), Value(ua_75494), Value(va_75496), element(b_75491, 0.0), add(element(b_75491, 2.0), y02_75492), element(b_75491, 1.0), Value(ub_75495), Value(va_75496), element(b_75491, 0.0), add(element(b_75491, 2.0), y12_75493), element(b_75491, 1.0), Value(ub_75495), Value(vb_75497), element(a2_75490, 0.0), add(element(a2_75490, 2.0), y02_75492), element(a2_75490, 1.0), Value(ua_75494), Value(va_75496), element(b_75491, 0.0), add(element(b_75491, 2.0), y12_75493), element(b_75491, 1.0), Value(ub_75495), Value(vb_75497), element(a2_75490, 0.0), add(element(a2_75490, 2.0), y12_75493), element(a2_75490, 1.0), Value(ua_75494), Value(vb_75497)}; invoke(t172395, NM(5), SITE(113681), t172396, uint32_t(30)); }); });
return undefined;
}
// up6 101589
double f12619(Value e_75836) { 
return ({ double t173236 = ({ Value t173235 = get(e_75836, NM(574), SITE(114568)); (num(t173235) - num(get(e_75836, NM(38), SITE(114569)))); }); (t173236 / num(get(e_75836, NM(2969), SITE(114570)))); });
}
// constructor 101635
Value w12627(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_75861 = c[0]; Value t173259 = c[1]; if (t173259.undef()) t173259 = Value(object()); Value o_75862 = t173259; 
(void)({ const Value t173260 = c2_75861; set(self, NM(99), t173260, SITE(114585)); t173260; });
(void)({ const Value t173261 = o_75862; set(self, NM(80), t173261, SITE(114586)); t173261; });
Value b_75863 = ({ const Value t173262 = get(o_75862, NM(31), SITE(114587)); truthy(t173262) ? t173262 : listed({Value(150.0), Value(154.0), Value(158.0)}); });
(void)({ const Value t173269 = ({ Obj* t173263 = object(7); copyInto(t173263, G.INKS_3146); t173263->put(NM(31), b_75863); t173263->put(NM(1025), ({ const Value t173264 = get(o_75862, NM(1025), SITE(114588)); truthy(t173264) ? t173264 : get(G.INKS_3146, NM(2995), SITE(114589)); })); t173263->put(NM(98), ({ const Value t173265[] = {b_75863, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.55)}; call(G.mixc7_3145, undefined, t173265, uint32_t(3)); })); t173263->put(NM(179), ({ const Value t173266[] = {b_75863, listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc7_3145, undefined, t173266, uint32_t(3)); })); t173263->put(NM(233), ({ const Value t173267[] = {b_75863, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.28)}; call(G.mixc7_3145, undefined, t173267, uint32_t(3)); })); t173263->put(NM(196), ({ const Value t173268[] = {b_75863, listed({Value(6.0), Value(8.0), Value(9.0)}), Value(0.78)}; call(G.mixc7_3145, undefined, t173268, uint32_t(3)); })); Value{t173263}; }); set(self, NM(107), t173269, SITE(114590)); t173269; });
(void)({ const Value t173271 = ({ const Value t173270 = TX(70); set(c2_75861, NM(130), t173270, SITE(114591)); t173270; }); set(c2_75861, NM(129), t173271, SITE(114592)); t173271; });
return self;
}
// pipe 101732
Value w12647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75946 = c[0]; Value y_75947 = c[1]; Value r_75948 = c[2]; Value t173418 = c[3]; if (t173418.undef()) t173418 = r_75948; Value ry_75949 = t173418; Value t173419 = c[4]; if (t173419.undef()) t173419 = Value(true); Value both_75950 = t173419; 
Value F6_75952 = (truthy(both_75950) ? TX(555) : TX(1330));
(void)({ const Value t173420 = self; const Value t173421 = element(t173420, F6_75952); ({ const Value t173422[] = {f12648(r_75948, ry_75949, x_75946, y_75947), TX(2317)}; call(t173421, t173420, t173422, uint32_t(2)); }); });
(void)({ const Value t173423 = self; const Value t173424 = element(t173423, F6_75952); ({ const Value t173425[] = {({ double t173426 = (num(r_75948) * 0.82); f12648(Value(t173426), Value((num(ry_75949) * 0.82)), x_75946, y_75947); }), TX(1408)}; call(t173424, t173423, t173425, uint32_t(2)); }); });
(void)({ const Value t173427 = self; const Value t173428 = element(t173427, (truthy(both_75950) ? TX(8017) : TX(6150))); ({ const Value t173429[] = {f12648(r_75948, ry_75949, x_75946, y_75947), Value(0.4), TX(1408), Value(0.8)}; call(t173428, t173427, t173429, uint32_t(4)); }); });
return undefined;
}
// discs 103845
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76274 = c[0]; Value x_76275 = c[1]; Value r_76276 = c[2]; Value l_76277 = c[3]; Value t174519 = c[4]; if (t174519.undef()) t174519 = TX(2304); Value rim4_76278 = t174519; 
for (Walk t174520(l_76277); t174520.next();) { const Value t174521 = listOf(t174520.now()); Value k_76279 = element(t174521, 0.0); Value y_76280 = element(t174521, 1.0);
{
(void)({ const Value t174522 = P14_76274; ({ const Value t174523[] = {({ const Value t174524[] = {x_76275, y_76280, add(r_76276, Value(1.3))}; call(G.ov_3163, undefined, t174524, uint32_t(3)); }), rim4_76278}; invoke(t174522, NM(169), SITE(114996), t174523, uint32_t(2)); }); });
(void)({ const Value t174525 = P14_76274; ({ const Value t174526[] = {k_76279, ({ const Value t174527[] = {x_76275, y_76280, r_76276}; call(G.ov_3163, undefined, t174527, uint32_t(3)); })}; invoke(t174525, NM(217), SITE(114997), t174526, uint32_t(2)); }); });
if (truthy(({ const Value t174528[] = {P14_76274}; call(G.dim4_3171, undefined, t174528, uint32_t(1)); }))) {
(void)({ const Value t174529 = P14_76274; ({ const Value t174530[] = {({ const Value t174531[] = {x_76275, y_76280, r_76276}; call(G.ov_3163, undefined, t174531, uint32_t(3)); }), Value((num(y_76280) - num(r_76276))), add(y_76280, r_76276), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t174529, NM(1710), SITE(114998), t174530, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lid 103931
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76299 = c[0]; 
(void)({ const Value t174629 = P14_76299; ({ const Value t174630[] = {({ const Value t174631[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx_3162, undefined, t174631, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t174629, NM(154), SITE(115027), t174630, uint32_t(3)); }); });
return undefined;
}
// function 106020
Value w12928(const Call& c) { (void)c;   const Value dx_76665 = c.fn->held_()[0]; const Value y_76666 = c.fn->held_()[1];  Value p_76672 = c[0]; 
return glue({add(element(p_76672, 0.0), dx_76665), TX(25), add(element(p_76672, 1.0), y_76666)});
}
// lid2 106399
Value w12954(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76746 = c[0]; Value y_76747 = c[1]; Value col_76748 = c[2]; Value front5_76749 = c[3]; Value t177273 = c[4]; if (t177273.undef()) t177273 = TX(2304); Value stripe_76750 = t177273; Value t177274 = c[5]; if (t177274.undef()) t177274 = Value(12.6); Value r_76751 = t177274; 
(void)({ const Value t177275 = P14_76746; ({ const Value t177276[] = {({ const Value t177277[] = {Value((-7.0)), Value((num(y_76747) - 18.0)), Value(7.0), Value((num(y_76747) - 6.0)), Value(3.0)}; call(G.bx_3162, undefined, t177277, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t177275, NM(154), SITE(115809), t177276, uint32_t(2)); }); });
Value d_76752 = ({ const Value t177278[] = {listed({Value(((-num(r_76751)) * 0.78)), Value((num(y_76747) - (num(r_76751) * 1.12))), Value(5.0)}), listed({Value((num(r_76751) * 0.78)), Value((num(y_76747) - (num(r_76751) * 1.12))), Value(5.0)}), listed({r_76751, Value((num(y_76747) - 1.0)), Value(9.0)}), listed({Value((num(r_76751) * 0.86)), add(y_76747, Value((num(r_76751) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_76747, Value((num(r_76751) * 1.36))), Value(14.0)}), listed({Value(((-num(r_76751)) * 0.86)), add(y_76747, Value((num(r_76751) * 0.9))), Value(10.0)}), listed({Value((-num(r_76751))), Value((num(y_76747) - 1.0)), Value(9.0)})}; call(G.pp_3161, undefined, t177278, uint32_t(7)); });
(void)({ const Value t177279 = P14_76746; ({ const Value t177280[] = {d_76752, col_76748}; invoke(t177279, NM(154), SITE(115810), t177280, uint32_t(2)); }); });
if (!truthy(front5_76749)) {
{
(void)({ const Value t177281 = P14_76746; ({ const Value t177282[] = {({ const Value t177283[] = {Value((-1.8)), Value((num(y_76747) - num(r_76751))), Value(1.8), add(y_76747, Value((num(r_76751) * 1.1))), Value(1.0)}; call(G.bx_3162, undefined, t177283, uint32_t(5)); }), stripe_76750, Value(0.8)}; invoke(t177281, NM(154), SITE(115811), t177282, uint32_t(3)); }); });
(void)({ const Value t177284 = P14_76746; ({ const Value t177285[] = {({ const Value t177286[] = {Value(((-num(r_76751)) * 0.7)), Value((num(y_76747) - (num(r_76751) * 1.05))), Value((num(r_76751) * 0.7)), Value((num(y_76747) - (num(r_76751) * 0.72))), Value(2.0)}; call(G.bx_3162, undefined, t177286, uint32_t(5)); }), TX(1408), Value(0.6)}; invoke(t177284, NM(154), SITE(115812), t177285, uint32_t(3)); }); });
}
}
(void)({ const Value t177287 = P14_76746; ({ const Value t177288[] = {d_76752, Value((num(y_76747) - (num(r_76751) * 1.2))), add(y_76747, Value((num(r_76751) * 1.2))), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.55), TX(1408), Value(0.0)}), listed({Value(0.8), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t177287, NM(192), SITE(115813), t177288, uint32_t(4)); }); });
if (truthy(front5_76749)) {
{
Value v_76753 = ({ const Value t177289[] = {Value((num(y_76747) - 4.6)), Value((num(r_76751) * 0.82)), add(y_76747, Value(5.0)), Value((num(r_76751) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan_3164, undefined, t177289, uint32_t(7)); });
(void)({ const Value t177290 = P14_76746; ({ const Value t177291[] = {v_76753, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t177290, NM(154), SITE(115814), t177291, uint32_t(2)); }); });
(void)({ const Value t177292 = P14_76746; ({ const Value t177293[] = {v_76753, Value((num(y_76747) - 5.0)), add(y_76747, Value(6.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), G.SKY3_3172, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t177292, NM(192), SITE(115815), t177293, uint32_t(4)); }); });
(void)({ const Value t177294 = P14_76746; ({ const Value t177295[] = {v_76753, Value(0.6), TX(1408), Value(0.8)}; invoke(t177294, NM(156), SITE(115816), t177295, uint32_t(4)); }); });
for (Walk t177296(listed({Value(0.0)})); t177296.next();) { Value x_76754 = t177296.now();
(void)({ const Value t177297 = P14_76746; ({ const Value t177298[] = {({ const Value t177299[] = {Value((-4.0)), Value((num(y_76747) - (num(r_76751) * 0.92))), Value(4.0), Value((num(y_76747) - (num(r_76751) * 0.78))), Value(0.6)}; call(G.bx_3162, undefined, t177299, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t177297, NM(154), SITE(115817), t177298, uint32_t(3)); }); });
}
}
}
(void)({ const Value t177300 = P14_76746; ({ const Value t177301[] = {d_76752, Value(0.5), TX(1408), Value(0.6)}; invoke(t177300, NM(156), SITE(115818), t177301, uint32_t(4)); }); });
return undefined;
}
// rear 106575
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76783 = c[0]; 
(void)({ const Value t177555 = P14_76783; ({ const Value t177556[] = {TX(8268), Value(2.4), TX(2304), Value(1.0)}; invoke(t177555, NM(156), SITE(115911), t177556, uint32_t(4)); }); });
(void)({ const Value t177557[] = {P14_76783, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3262, undefined, t177557, uint32_t(4)); });
(void)({ const Value t177558 = P14_76783; ({ const Value t177559[] = {TX(8269), Value(1.8), TX(2349), Value(1.0)}; invoke(t177558, NM(1709), SITE(115912), t177559, uint32_t(4)); }); });
(void)({ const Value t177560 = P14_76783; ({ const Value t177561[] = {({ const Value t177562[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3162, undefined, t177562, uint32_t(5)); }), TX(2317)}; invoke(t177560, NM(169), SITE(115913), t177561, uint32_t(2)); }); });
Value sk_76784 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t177563 = P14_76783; ({ const Value t177564[] = {({ const Value t177565[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3162, undefined, t177565, uint32_t(5)); }), TX(2304)}; invoke(t177563, NM(154), SITE(115914), t177564, uint32_t(2)); }); });
(void)({ const Value t177566 = P14_76783; ({ const Value t177567[] = {({ const Value t177568[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3162, undefined, t177568, uint32_t(5)); }), TX(2304)}; invoke(t177566, NM(154), SITE(115915), t177567, uint32_t(2)); }); });
(void)({ const Value t177569 = P14_76783; ({ const Value t177570[] = {TX(8270), Value(10.4), sk_76784, Value(1.0)}; invoke(t177569, NM(156), SITE(115916), t177570, uint32_t(4)); }); });
(void)({ const Value t177571 = P14_76783; ({ const Value t177572[] = {TX(8271), Value(10.4), sk_76784, Value(1.0)}; invoke(t177571, NM(156), SITE(115917), t177572, uint32_t(4)); }); });
(void)({ const Value t177573 = P14_76783; ({ const Value t177574[] = {TX(8272), Value(3.0), TX(1408), Value(0.16)}; invoke(t177573, NM(156), SITE(115918), t177574, uint32_t(4)); }); });
(void)({ const Value t177575 = P14_76783; ({ const Value t177576[] = {TX(8273), Value(3.0), TX(1408), Value(0.16)}; invoke(t177575, NM(156), SITE(115919), t177576, uint32_t(4)); }); });
(void)({ const Value t177577 = P14_76783; ({ const Value t177578[] = {({ const Value t177579[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3162, undefined, t177579, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177577, NM(154), SITE(115920), t177578, uint32_t(2)); }); });
(void)({ const Value t177580 = P14_76783; ({ const Value t177581[] = {({ const Value t177582[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3162, undefined, t177582, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t177580, NM(154), SITE(115921), t177581, uint32_t(2)); }); });
Value h4_76785 = ({ const Value t177583[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3161, undefined, t177583, uint32_t(4)); });
(void)({ const Value t177584 = P14_76783; ({ const Value t177585[] = {h4_76785, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t177584, NM(154), SITE(115922), t177585, uint32_t(2)); }); });
(void)({ const Value t177586 = P14_76783; ({ const Value t177587[] = {TX(8274), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t177586, NM(1709), SITE(115923), t177587, uint32_t(4)); }); });
(void)({ const Value t177588 = P14_76783; ({ const Value t177589[] = {({ const Value t177590[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3162, undefined, t177590, uint32_t(5)); }), TX(2304)}; invoke(t177588, NM(154), SITE(115924), t177589, uint32_t(2)); }); });
(void)({ const Value t177591[] = {P14_76783, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1430), Value(7.6), sk_76784}; call(G.arm_3267, undefined, t177591, uint32_t(7)); });
(void)({ const Value t177592[] = {P14_76783, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1430)}; call(G.trunk2_3268, undefined, t177592, uint32_t(6)); });
(void)({ const Value t177593 = P14_76783; ({ const Value t177594[] = {({ const Value t177595[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3162, undefined, t177595, uint32_t(5)); }), TX(1408), Value(0.16)}; invoke(t177593, NM(154), SITE(115925), t177594, uint32_t(3)); }); });
(void)({ const Value t177596 = P14_76783; ({ const Value t177597[] = {TX(8275), Value(0.6), TX(1408), Value(0.4)}; invoke(t177596, NM(156), SITE(115926), t177597, uint32_t(4)); }); });
(void)({ const Value t177598 = P14_76783; ({ const Value t177599[] = {TX(1405), ({ const Value t177600[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3162, undefined, t177600, uint32_t(5)); })}; invoke(t177598, NM(217), SITE(115927), t177599, uint32_t(2)); }); });
(void)({ const Value t177601 = P14_76783; ({ const Value t177602[] = {({ const Value t177603[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3162, undefined, t177603, uint32_t(5)); }), sk_76784}; invoke(t177601, NM(154), SITE(115928), t177602, uint32_t(2)); }); });
(void)f4083(P14_76783, 157.0, 0.0);
return undefined;
}
// k 108637
Value f13094(Value q2_77218, Value x_77216) { Globals& G = *now_; 
return ({ const Value t180772[] = {Value((num(x_77216) * (0.94 + ((num(q2_77218) - 21.0) * 0.0019))))}; call(G.n2_3289, undefined, t180772, uint32_t(1)); });
}
// rear 109180
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77345 = c[0]; 
Value B8_77346 = ({ const Value t181878[] = {G.S52_3304, TX(8990)}; call(G.hull4_3293, undefined, t181878, uint32_t(2)); });
(void)({ const Value t181879 = P14_77345; ({ const Value t181880[] = {({ const Value t181881[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box4_3295, undefined, t181881, uint32_t(5)); }), TX(1400)}; invoke(t181879, NM(169), SITE(117361), t181880, uint32_t(2)); }); });
(void)({ const Value t181882 = P14_77345; ({ const Value t181883[] = {({ const Value t181884[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3294, undefined, t181884, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t181882, NM(154), SITE(117362), t181883, uint32_t(2)); }); });
(void)({ const Value t181885 = P14_77345; ({ const Value t181886[] = {B8_77346}; invoke(t181885, NM(154), SITE(117363), t181886, uint32_t(1)); }); });
(void)({ const Value t181887[] = {P14_77345, B8_77346, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3296, undefined, t181887, uint32_t(6)); });
(void)({ const Value t181888 = P14_77345; ({ const Value t181889[] = {({ const Value t181890[] = {TX(8991)}; call(G.s_3291, undefined, t181890, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181888, NM(1710), SITE(117364), t181889, uint32_t(4)); }); });
(void)({ const Value t181891 = P14_77345; ({ const Value t181892[] = {({ const Value t181893[] = {TX(8992)}; call(G.s_3291, undefined, t181893, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.04)})})}; invoke(t181891, NM(1710), SITE(117365), t181892, uint32_t(4)); }); });
(void)({ const Value t181894 = P14_77345; ({ const Value t181895[] = {({ const Value t181896[] = {TX(8993)}; call(G.m_3292, undefined, t181896, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181894, NM(192), SITE(117366), t181895, uint32_t(4)); }); });
(void)({ const Value t181897 = P14_77345; ({ const Value t181898[] = {({ const Value t181899[] = {TX(8994)}; call(G.s_3291, undefined, t181899, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181897, NM(1709), SITE(117367), t181898, uint32_t(4)); }); });
(void)({ const Value t181900 = P14_77345; ({ const Value t181901[] = {({ const Value t181902[] = {TX(8995)}; call(G.s_3291, undefined, t181902, uint32_t(1)); })}; invoke(t181900, NM(169), SITE(117368), t181901, uint32_t(1)); }); });
(void)({ const Value t181903 = P14_77345; ({ const Value t181904[] = {({ const Value t181905[] = {TX(8995)}; call(G.s_3291, undefined, t181905, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t181903, NM(1710), SITE(117369), t181904, uint32_t(4)); }); });
(void)({ const Value t181906 = P14_77345; ({ const Value t181907[] = {({ const Value t181908[] = {TX(8995)}; call(G.s_3291, undefined, t181908, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181906, NM(1709), SITE(117370), t181907, uint32_t(4)); }); });
(void)({ const Value t181909 = P14_77345; ({ const Value t181910[] = {({ const Value t181911[] = {TX(8996)}; call(G.s_3291, undefined, t181911, uint32_t(1)); })}; invoke(t181909, NM(169), SITE(117371), t181910, uint32_t(1)); }); });
(void)({ const Value t181912 = P14_77345; ({ const Value t181913[] = {({ const Value t181914[] = {TX(8996)}; call(G.s_3291, undefined, t181914, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t181912, NM(1709), SITE(117372), t181913, uint32_t(4)); }); });
(void)({ const Value t181915 = P14_77345; ({ const Value t181916[] = {TX(8997), Value(0.8), TX(1400), Value(1.0)}; invoke(t181915, NM(1709), SITE(117373), t181916, uint32_t(4)); }); });
(void)({ const Value t181917 = P14_77345; ({ const Value t181918[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t181917, NM(709), SITE(117374), t181918, uint32_t(4)); }); });
(void)({ const Value t181919 = P14_77345; ({ const Value t181920[] = {({ const Value t181921[] = {TX(8998)}; call(G.m_3292, undefined, t181921, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t181919, NM(154), SITE(117375), t181920, uint32_t(2)); }); });
(void)({ const Value t181922 = P14_77345; ({ const Value t181923[] = {({ const Value t181924[] = {TX(8998)}; call(G.m_3292, undefined, t181924, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181922, NM(192), SITE(117376), t181923, uint32_t(4)); }); });
for (Walk t181925(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t181925.next();) { const Value t181926 = listOf(t181925.now()); Value a2_77350 = element(t181926, 0.0); Value b_77351 = element(t181926, 1.0); Value c2_77352 = element(t181926, 2.0); Value d_77353 = element(t181926, 3.0); Value w_77354 = element(t181926, 4.0);
{
(void)({ const Value t181927 = P14_77345; ({ const Value t181928[] = {glue({TX(2295), a2_77350, TX(25), b_77351, TX(2296), c2_77352, TX(25), d_77353}), w_77354, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t181927, NM(1709), SITE(117377), t181928, uint32_t(4)); }); });
(void)({ const Value t181929 = P14_77345; ({ const Value t181930[] = {glue({TX(2295), a2_77350, TX(25), add(b_77351, Value((num(w_77354) * 0.25))), TX(2296), c2_77352, TX(25), add(d_77353, Value((num(w_77354) * 0.25)))}), Value((num(w_77354) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t181929, NM(1709), SITE(117378), t181930, uint32_t(4)); }); });
}
}
(void)({ const Value t181931 = P14_77345; ({ const Value t181932[] = {({ const Value t181933[] = {TX(8999)}; call(G.m_3292, undefined, t181933, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181931, NM(154), SITE(117379), t181932, uint32_t(2)); }); });
(void)({ const Value t181934 = P14_77345; ({ const Value t181935[] = {({ const Value t181936[] = {TX(9000)}; call(G.m_3292, undefined, t181936, uint32_t(1)); }), TX(1408)}; invoke(t181934, NM(154), SITE(117380), t181935, uint32_t(2)); }); });
(void)({ const Value t181937 = P14_77345; ({ const Value t181938[] = {({ const Value t181939[] = {TX(9001)}; call(G.s_3291, undefined, t181939, uint32_t(1)); }), TX(1408)}; invoke(t181937, NM(169), SITE(117381), t181938, uint32_t(2)); }); });
for (Walk t181940(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t181940.next();) { const Value t181941 = listOf(t181940.now()); Value x_77355 = element(t181941, 0.0); Value y_77356 = element(t181941, 1.0);
{
(void)({ const Value t181942 = P14_77345; ({ const Value t181943[] = {glue({TX(2295), x_77355, TX(9002), x_77355, TX(25), y_77356}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t181942, NM(1709), SITE(117382), t181943, uint32_t(4)); }); });
}
}
(void)({ const Value t181944 = P14_77345; ({ const Value t181945[] = {({ const Value t181946[] = {TX(9003)}; call(G.s_3291, undefined, t181946, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t181944, NM(156), SITE(117383), t181945, uint32_t(4)); }); });
(void)({ const Value t181947 = P14_77345; ({ const Value t181948[] = {({ const Value t181949[] = {TX(9004)}; call(G.m_3292, undefined, t181949, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181947, NM(154), SITE(117384), t181948, uint32_t(2)); }); });
(void)({ const Value t181950 = P14_77345; ({ const Value t181951[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181950, NM(513), SITE(117385), t181951, uint32_t(3)); }); });
(void)({ const Value t181952 = P14_77345; ({ const Value t181953[] = {({ const Value t181954[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t181954, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t181952, NM(1710), SITE(117386), t181953, uint32_t(4)); }); });
(void)({ const Value t181955 = P14_77345; ({ const Value t181956[] = {({ const Value t181957[] = {TX(9005)}; call(G.m_3292, undefined, t181957, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181955, NM(154), SITE(117387), t181956, uint32_t(2)); }); });
(void)({ const Value t181958 = P14_77345; ({ const Value t181959[] = {({ const Value t181960[] = {TX(9005)}; call(G.m_3292, undefined, t181960, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t181958, NM(192), SITE(117388), t181959, uint32_t(4)); }); });
Value E2_77347 = ({ const Value t181961[] = {TX(9006)}; call(G.s_3291, undefined, t181961, uint32_t(1)); }); Value F6_77348 = ({ const Value t181962[] = {TX(9007)}; call(G.m_3292, undefined, t181962, uint32_t(1)); }); Value G14_77349 = ({ const Value t181963[] = {TX(9008)}; call(G.m_3292, undefined, t181963, uint32_t(1)); });
if (!truthy(get(get(P14_77345, NM(80), SITE(117389)), NM(946), SITE(117390)))) {
{
(void)({ const Value t181964 = P14_77345; ({ const Value t181965[] = {G14_77349, TX(1551)}; invoke(t181964, NM(154), SITE(117391), t181965, uint32_t(2)); }); });
(void)({ const Value t181966 = P14_77345; ({ const Value t181967[] = {G14_77349, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.22)})})}; invoke(t181966, NM(192), SITE(117392), t181967, uint32_t(4)); }); });
(void)({ const Value t181968 = P14_77345; ({ const Value t181969[] = {({ const Value t181970[] = {TX(9009)}; call(G.m_3292, undefined, t181970, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181968, NM(154), SITE(117393), t181969, uint32_t(2)); }); });
(void)({ const Value t181971 = P14_77345; ({ const Value t181972[] = {F6_77348, TX(1551)}; invoke(t181971, NM(154), SITE(117394), t181972, uint32_t(2)); }); });
(void)({ const Value t181973 = P14_77345; ({ const Value t181974[] = {F6_77348, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t181973, NM(192), SITE(117395), t181974, uint32_t(4)); }); });
(void)({ const Value t181975 = P14_77345; ({ const Value t181976[] = {TX(9010), Value(0.4), TX(2299), Value(0.6)}; invoke(t181975, NM(156), SITE(117396), t181976, uint32_t(4)); }); });
(void)({ const Value t181977 = P14_77345; ({ const Value t181978[] = {E2_77347}; invoke(t181977, NM(169), SITE(117397), t181978, uint32_t(1)); }); });
(void)({ const Value t181979 = P14_77345; ({ const Value t181980[] = {E2_77347, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181979, NM(1710), SITE(117398), t181980, uint32_t(4)); }); });
(void)({ const Value t181981 = P14_77345; ({ const Value t181982[] = {E2_77347, Value(0.3), TX(2299), Value(0.7)}; invoke(t181981, NM(1709), SITE(117399), t181982, uint32_t(4)); }); });
}
}
(void)({ const Value t181983 = P14_77345; ({ const Value t181984[] = {({ const Value t181985[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box4_3295, undefined, t181985, uint32_t(5)); }), TX(1408)}; invoke(t181983, NM(154), SITE(117400), t181984, uint32_t(2)); }); });
(void)({ const Value t181986 = P14_77345; ({ const Value t181987[] = {TX(1405), ({ const Value t181988[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181988, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t181986, NM(217), SITE(117401), t181987, uint32_t(3)); }); });
{ double y_77357 = 47.2;
for (; (y_77357 < 51.0); (void)(y_77357 = (y_77357 + 1.1))) {
{ double x_77358 = (-4.0);
for (; (x_77358 < 4.2); (void)(x_77358 = (x_77358 + 1.1))) {
(void)({ const Value t181991 = P14_77345; ({ const Value t181992[] = {({ const Value t181993[] = {Value(x_77358), Value(y_77357), Value(0.32)}; call(G.ring3_3294, undefined, t181993, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t181991, NM(154), SITE(117402), t181992, uint32_t(3)); }); });
} }
} }
(void)({ const Value t181994 = P14_77345; ({ const Value t181995[] = {({ const Value t181996[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box4_3295, undefined, t181996, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181994, NM(154), SITE(117403), t181995, uint32_t(2)); }); });
return undefined;
}
// draw 113068
Value w13283(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78316 = c[0]; 
Value o_78317 = TX(10414);
(void)({ const Value t189394 = P14_78316; ({ const Value t189395[] = {o_78317, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t189394, NM(156), SITE(119960), t189395, uint32_t(4)); }); });
(void)({ const Value t189396 = P14_78316; ({ const Value t189397[] = {TX(10415), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t189396, NM(156), SITE(119961), t189397, uint32_t(4)); }); });
(void)({ const Value t189398 = P14_78316; ({ const Value t189399[] = {TX(10416), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189398, NM(1709), SITE(119962), t189399, uint32_t(4)); }); });
(void)({ const Value t189400 = P14_78316; ({ const Value t189401[] = {TX(10417), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t189400, NM(1709), SITE(119963), t189401, uint32_t(4)); }); });
(void)({ const Value t189402 = P14_78316; ({ const Value t189403[] = {TX(10418), TX(1408)}; invoke(t189402, NM(169), SITE(119964), t189403, uint32_t(2)); }); });
(void)({ const Value t189404 = P14_78316; ({ const Value t189405[] = {TX(10419), Value(0.7), TX(2336), Value(0.85)}; invoke(t189404, NM(1709), SITE(119965), t189405, uint32_t(4)); }); });
for (Walk t189406(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t189406.next();) { const Value t189407 = listOf(t189406.now()); Value x_78318 = element(t189407, 0.0); Value y_78319 = element(t189407, 1.0);
(void)({ const Value t189408 = P14_78316; ({ const Value t189409[] = {({ const Value t189410[] = {x_78318, y_78319, Value(2.2), Value(2.0), Value(0.4)}; call(G.box6_3371, undefined, t189410, uint32_t(5)); }), TX(2304)}; invoke(t189408, NM(169), SITE(119966), t189409, uint32_t(2)); }); });
}
(void)({ const Value t189411 = P14_78316; ({ const Value t189412[] = {TX(10420), TX(1408)}; invoke(t189411, NM(154), SITE(119967), t189412, uint32_t(2)); }); });
(void)({ const Value t189413 = P14_78316; ({ const Value t189414[] = {TX(10421), Value(0.9), TX(2336), Value(0.85)}; invoke(t189413, NM(1709), SITE(119968), t189414, uint32_t(4)); }); });
(void)({ const Value t189415 = P14_78316; ({ const Value t189416[] = {({ const Value t189417[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189417, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t189415, NM(154), SITE(119969), t189416, uint32_t(2)); }); });
(void)({ const Value t189418 = P14_78316; ({ const Value t189419[] = {({ const Value t189420[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189420, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t189418, NM(192), SITE(119970), t189419, uint32_t(4)); }); });
(void)({ const Value t189421 = P14_78316; ({ const Value t189422[] = {({ const Value t189423[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_3370, undefined, t189423, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t189421, NM(156), SITE(119971), t189422, uint32_t(4)); }); });
(void)({ const Value t189424 = P14_78316; ({ const Value t189425[] = {({ const Value t189426[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_3370, undefined, t189426, uint32_t(3)); }), TX(2336), Value(0.85)}; invoke(t189424, NM(154), SITE(119972), t189425, uint32_t(3)); }); });
(void)({ const Value t189427 = P14_78316; ({ const Value t189428[] = {({ const Value t189429[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_3370, undefined, t189429, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t189427, NM(154), SITE(119973), t189428, uint32_t(2)); }); });
return undefined;
}
// shell3 113939
Value w13326(const Call& c) { (void)c;     Value P14_78555 = c[0]; Value d_78556 = c[1]; Value hw_78557 = c[2]; Value h4_78558 = c[3]; Value t190902 = c[4]; if (t190902.undef()) t190902 = Value(object()); const Value t190903 = t190902; needObject(t190903); Value t190904 = get(t190903, NM(586), SITE(120566)); if (t190904.undef()) t190904 = Value(0.16); Value e_78559 = t190904; Value t190905 = get(t190903, NM(77), SITE(120567)); if (t190905.undef()) t190905 = Value(0.5); Value side7_78560 = t190905; Value t190906 = get(t190903, NM(1023), SITE(120568)); if (t190906.undef()) t190906 = Value(0.42); Value lo_78561 = t190906; Value t190907 = get(t190903, NM(38), SITE(120569)); if (t190907.undef()) t190907 = Value(0.28); Value top2_78562 = t190907; 
(void)({ const Value t190908 = P14_78555; ({ const Value t190909[] = {d_78556}; invoke(t190908, NM(154), SITE(120570), t190909, uint32_t(1)); }); });
(void)({ const Value t190910 = P14_78555; ({ const Value t190911[] = {d_78556, Value((-num(hw_78557))), hw_78557, listed({listed({Value(0.0), TX(1621), side7_78560}), listed({e_78559, TX(1621), Value(0.0)}), listed({Value((1.0 - num(e_78559))), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), side7_78560})})}; invoke(t190910, NM(1708), SITE(120571), t190911, uint32_t(4)); }); });
(void)({ const Value t190912 = P14_78555; ({ const Value t190913[] = {d_78556, Value(0.0), Value((num(h4_78558) * num(lo_78561))), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.45), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.0)})})}; invoke(t190912, NM(192), SITE(120572), t190913, uint32_t(4)); }); });
(void)({ const Value t190914 = P14_78555; ({ const Value t190915[] = {d_78556, Value((num(h4_78558) * 0.5)), h4_78558, listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), top2_78562})})}; invoke(t190914, NM(192), SITE(120573), t190915, uint32_t(4)); }); });
(void)({ const Value t190916 = P14_78555; ({ const Value t190917[] = {d_78556, Value(0.5), TX(2299), Value(0.5)}; invoke(t190916, NM(156), SITE(120574), t190917, uint32_t(4)); }); });
return undefined;
}
// swell 119281
Value w13522(const Call& c) { (void)c;     Value P14_79907 = c[0]; Value x02_79908 = c[1]; Value x12_79909 = c[2]; Value y02_79910 = c[3]; Value y12_79911 = c[4]; Value h4_79912 = c[5]; Value t200551 = c[6]; if (t200551.undef()) t200551 = Value(8.0); Value s2_79913 = t200551; Value t200552 = c[7]; if (t200552.undef()) t200552 = Value(object()); Value o_79914 = t200552; 
(void)({ Value t200554; t200554 = ({ const Value t200555 = get(get(P14_79907, NM(80), SITE(124149)), NM(355), SITE(124150)); if (t200555.none()) goto L200553; ({ const Value t200556[] = {({ Obj* t200557 = object(7); t200557->put(NM(297), x02_79908); t200557->put(NM(597), x12_79909); t200557->put(NM(598), y02_79910); t200557->put(NM(599), y12_79911); t200557->put(NM(155), h4_79912); t200557->put(NM(81), s2_79913); copyInto(t200557, o_79914); Value{t200557}; })}; invoke(t200555, NM(5), SITE(124151), t200556, uint32_t(1)); }); }); L200553: t200554; });
return undefined;
}
// draw 119670
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80218 = c[0]; Value L2_80219 = c[1]; Value X_80220 = c[2]; 
const Value t201313 = listOf(({ const Value t201312[] = {P14_80218, L2_80219, X_80220, made(SHAPE(1897), {Value(0.92), Value(0.96), Value(4.0), Value(2.0), Value(0.0)})}; call(G.gap2_3483, undefined, t201312, uint32_t(4)); })); Value x_80221 = element(t201313, 0.0); Value y_80222 = element(t201313, 1.0);
(void)({ const Value t201314[] = {P14_80218, ({ const Value t201315[] = {Value(38.0), Value(0.0), Value(48.0), Value((num(y_80222) - 3.0)), Value(0.0)}; call(G.two5_3491, undefined, t201315, uint32_t(5)); }), Value(0.4), Value(1.0)}; call(G.fold_3485, undefined, t201314, uint32_t(4)); });
(void)({ const Value t201316 = P14_80218; ({ const Value t201317[] = {glue({TX(2313), ({ const Value t201318[] = {Value((num(L2_80219) * 0.13))}; call(G.N5_3479, undefined, t201318, uint32_t(1)); }), TX(12598), ({ const Value t201319[] = {Value((num(L2_80219) * 0.13))}; call(G.N5_3479, undefined, t201319, uint32_t(1)); }), TX(11714), ({ const Value t201320[] = {Value((num(y_80222) - 4.0))}; call(G.N5_3479, undefined, t201320, uint32_t(1)); }), TX(2316), ({ const Value t201321[] = {Value((num(y_80222) - 4.0))}; call(G.N5_3479, undefined, t201321, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201316, NM(1709), SITE(124272), t201317, uint32_t(4)); }); });
Value q2_80223 = ({ const Value t201322[] = {Value((num(L2_80219) - 40.0))}; call(X_80220, undefined, t201322, uint32_t(1)); });
(void)({ const Value t201323[] = {P14_80218, Value((num(q2_80223) * 0.52)), Value((num(q2_80223) * 0.9)), Value((num(L2_80219) - 76.0)), Value((num(L2_80219) - 44.0))}; call(G.lid4_3489, undefined, t201323, uint32_t(5)); });
(void)({ x_80221; undefined; });
return undefined;
}
// pt 120670
Value f13691(double u_80683, Value y_80684, Value v_80685, Value C3_80662, Value U2_80660, Value V3_80661) { 
return listed({({ Value t202557 = ({ Value t202556 = element(C3_80662, 0.0); add(t202556, Value((num(element(U2_80660, 0.0)) * u_80683))); }); add(t202557, Value((num(element(V3_80661, 0.0)) * num(v_80685)))); }), add(({ Value t202558 = element(C3_80662, 1.0); add(t202558, Value((num(element(U2_80660, 1.0)) * u_80683))); }), y_80684), ({ Value t202560 = ({ Value t202559 = element(C3_80662, 2.0); add(t202559, Value((num(element(U2_80660, 2.0)) * u_80683))); }); add(t202560, Value((num(element(V3_80661, 2.0)) * num(v_80685)))); })});
}
// function 121569
Value w13753(const Call& c) { (void)c;   const Value e_81146 = c.fn->held_()[0];  Value v_81158 = c[0]; Value i_81159 = c[1]; 
return Value((num(v_81158) - num(element(e_81146, i_81159))));
}
// sc0 122024
Value w13798(const Call& c) { (void)c;     Value A3_81466 = c[0]; 
return ({ const Value t204506 = get(get(A3_81466, NM(1698), SITE(127003)), NM(263), SITE(127004)); invoke(t204506, NM(1114), SITE(127005), nullptr, uint32_t(0)); });
}
// rgb5 122795
Value w13875(const Call& c) { Globals& G = *now_; (void)c;     Value c2_81916 = c[0]; 
if (truthy(({ const Value t205970 = global(NM(126), SITE(128366)); ({ const Value t205971[] = {c2_81916}; invoke(t205970, NM(1505), SITE(128367), t205971, uint32_t(1)); }); }))) {
return c2_81916;
}
Value q2_81917 = ({ const Value t205972 = G.HEX_3604; ({ const Value t205973[] = {c2_81916}; invoke(t205972, NM(147), SITE(128368), t205973, uint32_t(1)); }); });
if (!truthy(q2_81917)) {
(void)({ const Value t205974 = G.HEX_3604; ({ const Value t205975[] = {c2_81916, (q2_81917 = ({ const Value t205976 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t205977[] = {Value(function(w13876, "", 1, {c2_81916}, 2))}; invoke(t205976, NM(41), SITE(128369), t205977, uint32_t(1)); }); }))}; invoke(t205974, NM(150), SITE(128370), t205975, uint32_t(2)); }); });
}
return q2_81917;
}
// function 123322
Value w13940(const Call& c) { (void)c;   const Value dial_82173 = c.fn->held_()[0]; Box* best2_82181 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_82176 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_82182 = c[0]; Value j_82183 = c[1]; 
double d_82184 = ({ double t206376 = ({ Value t206374 = get(c3_82182, NM(0), SITE(128699)); (num(t206374) - num(element(dial_82173, 0.0))); }); Jhypot(t206376, ({ Value t206375 = get(c3_82182, NM(33), SITE(128700)); (num(t206375) - num(element(dial_82173, 1.0))); })); });
if (truthy(({ const Value t206380 = ({ const Value t206378 = ({ const Value t206377 = get(c3_82182, NM(1852), SITE(128701)); truthy(t206377) ? t206377 : Value((equal(get(c3_82182, NM(107), SITE(128702)), TX(12718)) && less(get(c3_82182, NM(32), SITE(128703)), Value(9.0), 1))); }); !truthy(t206378) ? t206378 : Value(less(Value(d_82184), best2_82181->v, 0)); }); !truthy(t206380) ? t206380 : Value(less(Value(d_82184), ({ const Value t206379 = get(c3_82182, NM(97), SITE(128704)); truthy(t206379) ? t206379 : Value((num(get(c3_82182, NM(32), SITE(128705))) / 2.0)); }), 0)); }))) {
{
(void)(best2_82181->v = Value(d_82184));
(void)(n3_82176->v = j_82183);
}
}
return undefined;
}
// door 125172
Value w14107(const Call& c) { (void)c;     Value D9_82957 = c[0]; 
Value I2_82958 = TX(12959);
(void)({ const Value t208993 = D9_82957; ({ const Value t208994[] = {I2_82958, listed({Value(25.0), Value(27.0), Value(28.0)})}; invoke(t208993, NM(154), SITE(130353), t208994, uint32_t(2)); }); });
(void)({ const Value t208995 = D9_82957; ({ const Value t208996[] = {I2_82958, listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.06)})})}; invoke(t208995, NM(192), SITE(130354), t208996, uint32_t(2)); }); });
(void)({ const Value t208997 = D9_82957; ({ const Value t208998[] = {TX(12960), Value(0.7), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.6)}; invoke(t208997, NM(156), SITE(130355), t208998, uint32_t(4)); }); });
(void)({ const Value t208999 = D9_82957; ({ const Value t209000[] = {TX(12961), listed({Value(42.0), Value(45.0), Value(47.0)}), Value(1.0), Value(3.0)}; invoke(t208999, NM(154), SITE(130356), t209000, uint32_t(4)); }); });
(void)({ const Value t209001 = D9_82957; ({ const Value t209002[] = {TX(12962), Value(0.4), listed({Value(110.0), Value(115.0), Value(118.0)}), Value(0.5), Value(3.0)}; invoke(t209001, NM(156), SITE(130357), t209002, uint32_t(5)); }); });
(void)({ const Value t209003 = D9_82957; ({ const Value t209004[] = {TX(12963), TX(1408), Value(1.0), Value(1.0)}; invoke(t209003, NM(154), SITE(130358), t209004, uint32_t(4)); }); });
(void)({ const Value t209005 = D9_82957; ({ const Value t209006[] = {TX(12964), Value(0.8), TX(2336), Value(0.9), Value(2.0)}; invoke(t209005, NM(156), SITE(130359), t209006, uint32_t(5)); }); });
(void)({ const Value t209007 = D9_82957; ({ const Value t209008[] = {({ const Value t209009 = D9_82957; ({ const Value t209010[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t209009, NM(40), SITE(130360), t209010, uint32_t(3)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)}), Value(1.0), Value(2.0)}; invoke(t209007, NM(154), SITE(130361), t209008, uint32_t(4)); }); });
(void)({ const Value t209011 = D9_82957; ({ const Value t209012[] = {({ const Value t209013 = D9_82957; ({ const Value t209014[] = {Value(12.0), Value(36.0), Value(5.6)}; invoke(t209013, NM(40), SITE(130362), t209014, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4), Value(2.0)}; invoke(t209011, NM(306), SITE(130363), t209012, uint32_t(5)); }); });
return undefined;
}
// place 125558
Value w14134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_83036 = get(self, NM(755), SITE(130581)); Value w_83037 = get(get(self, NM(81), SITE(130582)), NM(32), SITE(130583)); Value S37_83038 = get(self, NM(616), SITE(130584)); bool round13_83039 = ({ const bool t209422 = ((!truthy(get(self, NM(605), SITE(130585))) && !truthy(get(D9_83036, NM(1680), SITE(130586)))) && !truthy(get(D9_83036, NM(1845), SITE(130587)))); set(self, NM(40), Value(t209422), SITE(130588)); t209422; }); double k_83040 = (round13_83039 ? ({ double t209423 = (num(w_83037) / 2.0); (t209423 / (num(get(S37_83038, NM(97), SITE(130589))) * 1.17)); }) : (num(w_83037) / (200.0 * Jmax(1.0, num(get(D9_83036, NM(2426), SITE(130590)))))));
return made(SHAPE(1099), {Value(({ double t209424 = (num(w_83037) / 2.0); (t209424 - (round13_83039 ? (num(get(S37_83038, NM(0), SITE(130591))) * k_83040) : 0.0)); })), Value(({ double t209425 = (num(w_83037) / 2.0); (t209425 - (round13_83039 ? (num(get(S37_83038, NM(33), SITE(130592))) * k_83040) : 0.0)); })), Value(k_83040), Value((200.0 * k_83040)), Value((num(w_83037) / 2.0)), Value(0.0), w_83037, w_83037});
}
// boxjack 126091
Value w14206(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_3742;
}
// stand 126132
Value w14247(const Call& c) { Globals& G = *now_; (void)c;      
return G.stand5_3727;
}
// vice 126656
Value w14309(const Call& c) { Globals& G = *now_; (void)c;     Value p_83469 = c[0]; 
(void)({ const Value t210399 = p_83469; ({ const Value t210400[] = {Value(0.1), Value(0.0), Value(0.16), Value(0.05), TX(5202)}; invoke(t210399, NM(97), SITE(131333), t210400, uint32_t(5)); }); });
(void)({ const Value t210401 = p_83469; ({ const Value t210402[] = {TX(13053), TX(2401)}; invoke(t210401, NM(755), SITE(131334), t210402, uint32_t(2)); }); });
(void)({ const Value t210403 = p_83469; ({ const Value t210404[] = {Value(0.21), Value(0.13), Value(0.1), Value(0.08), TX(2401)}; invoke(t210403, NM(97), SITE(131335), t210404, uint32_t(5)); }); });
(void)({ const Value t210405 = p_83469; ({ const Value t210406[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(0.4), Value(0.15)})}), G.STEEL6_3715, Value(0.02)}; invoke(t210405, NM(215), SITE(131336), t210406, uint32_t(3)); }); });
(void)({ const Value t210407 = p_83469; ({ const Value t210408[] = {listed({listed({Value(0.4), Value(0.08)}), listed({Value(0.4), Value(0.23)})}), G.STEEL6_3715, Value(0.012)}; invoke(t210407, NM(156), SITE(131337), t210408, uint32_t(3)); }); });
(void)({ const Value t210409 = p_83469; ({ const Value t210410[] = {Value(0.015), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3715}; invoke(t210409, NM(97), SITE(131338), t210410, uint32_t(5)); }); });
(void)({ const Value t210411 = p_83469; ({ const Value t210412[] = {Value(0.13), Value(0.205), Value(0.1), Value(0.018), G.STEEL6_3715}; invoke(t210411, NM(97), SITE(131339), t210412, uint32_t(5)); }); });
return undefined;
}
// pizza 126731
Value w14318(const Call& c) { (void)c;     Value p_83496 = c[0]; Value t210522 = c[1]; if (t210522.undef()) t210522 = Value(object()); Value s2_83497 = t210522; 
(void)({ const Value t210523 = p_83496; ({ const Value t210524[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.036), TX(13069)}; invoke(t210523, NM(97), SITE(131396), t210524, uint32_t(5)); }); });
if (truthy(get(s2_83497, NM(425), SITE(131397)))) {
{
(void)({ const Value t210525 = p_83496; ({ const Value t210526[] = {Value(0.33), Value(0.036), Value(function(w14319, "", 1, {}, 2)), Value(1.92)}; invoke(t210525, NM(404), SITE(131398), t210526, uint32_t(4)); }); });
Value n3_83498 = ({ const Value t210527 = get(s2_83497, NM(37), SITE(131399)); !t210527.none() ? t210527 : Value(3.0); });
{ double i_83500 = 0.0;
for (; less(Value(i_83500), n3_83498, 0); (i_83500 = (i_83500 + 1.0))) {
{
(void)({ const Value t210529 = p_83496; ({ const Value t210530[] = {listed({listed({Value((0.03 + (i_83500 * 0.09))), Value(0.036)}), listed({Value((0.12 + (i_83500 * 0.09))), Value(0.036)}), listed({Value((0.075 + (i_83500 * 0.09))), Value(0.055)})}), TX(13070)}; invoke(t210529, NM(571), SITE(131400), t210530, uint32_t(2)); }); });
(void)({ const Value t210531 = p_83496; ({ const Value t210532[] = {Value((0.075 + (i_83500 * 0.09))), Value(0.046), Value(0.007), TX(13071), Value(0.0)}; invoke(t210531, NM(80), SITE(131401), t210532, uint32_t(5)); }); });
}
} }
}
} else {
(void)({ const Value t210533 = p_83496; ({ const Value t210534[] = {TX(6995), Value(0.165), Value(0.008), Value(0.026), TX(3395)}; invoke(t210533, NM(93), SITE(131402), t210534, uint32_t(5)); }); });
}
return undefined;
}
// sack2 127283
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value p_83719 = c[0]; Value t211131 = c[1]; if (t211131.undef()) t211131 = Value(0.55); Value h4_83720 = t211131; 
(void)({ const Value t211132 = p_83719; ({ const Value t211133[] = {glue({TX(2295), Value(((-num(h4_83720)) * 0.36)), TX(13213), Value(((-num(h4_83720)) * 0.46)), TX(183), Value((num(h4_83720) * 0.5)), TX(183), Value(((-num(h4_83720)) * 0.22)), TX(183), Value((num(h4_83720) * 0.82)), TX(1751), Value(((-num(h4_83720)) * 0.28)), TX(183), h4_83720, TX(1748), Value((num(h4_83720) * 0.28)), TX(1751), Value((num(h4_83720) * 0.22)), TX(183), Value((num(h4_83720) * 0.82)), TX(1501), Value((num(h4_83720) * 0.46)), TX(183), Value((num(h4_83720) * 0.5)), TX(183), Value((num(h4_83720) * 0.36)), TX(6195)}), TX(13214), G.INK6_3779, Value(0.01)}; invoke(t211132, NM(755), SITE(131740), t211133, uint32_t(4)); }); });
{ double n3_83721 = 0.0;
for (; (n3_83721 < 5.0); (n3_83721 = (n3_83721 + 1.0))) {
(void)({ const Value t211135 = p_83719; ({ const Value t211136[] = {listed({listed({Value(((-num(h4_83720)) * 0.34)), Value((num(h4_83720) * (0.12 + (n3_83721 * 0.15))))}), listed({Value((num(h4_83720) * 0.34)), Value((num(h4_83720) * (0.1 + (n3_83721 * 0.15))))})}), TX(13215), Value(0.007)}; invoke(t211135, NM(156), SITE(131741), t211136, uint32_t(3)); }); });
} }
(void)({ const Value t211137 = p_83719; ({ const Value t211138[] = {TX(13216), Value(0.0), Value((num(h4_83720) * 0.34)), Value((num(h4_83720) * 0.18)), TX(13217)}; invoke(t211137, NM(93), SITE(131742), t211138, uint32_t(5)); }); });
for (Walk t211139(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t211139.next();) { const Value t211140 = listOf(t211139.now()); Value a2_83722 = element(t211140, 0.0); Value b_83723 = element(t211140, 1.0);
(void)({ const Value t211141 = p_83719; ({ const Value t211142[] = {Value((num(a2_83722) * num(h4_83720))), Value((num(b_83723) * num(h4_83720))), Value(function(w14396, "", 1, {h4_83720}, 2))}; invoke(t211141, NM(404), SITE(131743), t211142, uint32_t(3)); }); });
}
return undefined;
}
// chip 127537
Value w14419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83837 = c[0]; Value from3_83838 = c[1]; const Value t211394 = c[2]; needObject(t211394); Value px3_83839 = get(t211394, NM(1723), SITE(131921)); Value py2_83840 = get(t211394, NM(3165), SITE(131922)); Value k_83841 = get(t211394, NM(107), SITE(131923)); Value span6_83842 = get(t211394, NM(142), SITE(131924)); Value D9_83843 = get(t211394, NM(827), SITE(131925)); Value X02_83844 = get(t211394, NM(88), SITE(131926)); Value Y02_83845 = get(t211394, NM(3166), SITE(131927)); Value W6_83846 = get(t211394, NM(736), SITE(131928)); Value H5_83847 = get(t211394, NM(176), SITE(131929)); Value calm2_83848 = get(t211394, NM(726), SITE(131930)); Value ex_83849 = get(t211394, NM(1648), SITE(131931)); Value ey_83850 = get(t211394, NM(3167), SITE(131932)); 
Value F6_83851 = get(x_83837, NM(247), SITE(131933));
Value t_83852 = null;
for (Walk t211395(get(self, NM(156), SITE(131934))); t211395.next();) { Value q2_83853 = t211395.now();
{
double u_83854 = ({ Value t211396 = get(q2_83853, NM(1143), SITE(131935)); (num(t211396) / num(get(q2_83853, NM(839), SITE(131936)))); }); double a2_83855 = (({ double t211397 = (std::sin((M_PI * Jmin(1.0, (((u_83854 * 1.6) > 1.0) ? (0.5 + ((u_83854 - 0.625) / 0.75)) : (u_83854 * 0.8))))) * num(get(q2_83853, NM(1366), SITE(131937)))); (t211397 * num(get(self, NM(1735), SITE(131938)))); }) * num(calm2_83848)); double up6_83856 = ({ Value t211398 = get(q2_83853, NM(1143), SITE(131939)); (num(t211398) * num(get(q2_83853, NM(354), SITE(131940)))); }); double tall_83857 = (Jmin(num(get(q2_83853, NM(969), SITE(131941))), (0.12 + (up6_83856 * 1.25))) * num(k_83841));
if (((a2_83855 < 0.03) || (tall_83857 < 5.0))) {
continue;
}
double lean5_83858 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131942)))))) * num(k_83841)); Value base9_83859 = add(px3_83839, Value(((num(get(q2_83853, NM(6), SITE(131943))) * num(span6_83842)) * num(k_83841))));
(void)({ lean5_83858; undefined; });
double w_83860 = std::ceil((((num(get(q2_83853, NM(263), SITE(131944))) * 3.4) * num(k_83841)) * num(D9_83843))); double h4_83861 = std::ceil((tall_83857 * num(D9_83843))); double x02_83862 = Jround((num(add(Value((num(base9_83859) * num(D9_83843))), ex_83849)) - (w_83860 / 2.0))); double y02_83863 = Jround((num(add(Value((num(py2_83840) * num(D9_83843))), ey_83850)) - h4_83861)); double sl_83864 = Jmax(2.0, (2.0 * num(D9_83843))); double n3_83865 = (std::ceil((h4_83861 / sl_83864)) + 1.0); Value R3_83866 = ({ const Value t211400 = self; Value t211399 = get(t211400, NM(573), SITE(131945)); if (!truthy(t211399)) { t211399 = Value(array()); set(t211400, NM(573), t211399, SITE(131946)); } t211399; });
(void)({ Value t211401 = t_83852; if (!truthy(t211401)) { t211401 = (truthy(from3_83838) ? ({ const Value t211402 = F6_83851; ({ const Value t211403[] = {from3_83838}; invoke(t211402, NM(3168), SITE(131947), t211403, uint32_t(1)); }); }) : ({ const Value t211404 = F6_83851; ({ const Value t211405[] = {x_83837, X02_83844, Y02_83845, W6_83846, H5_83847}; invoke(t211404, NM(3169), SITE(131948), t211405, uint32_t(5)); }); })); t_83852 = t211401; } t211401; });
(void)({ const double t211406 = (n3_83865 * 3.0); set(R3_83866, NM(7), Value(t211406), SITE(131949)); t211406; });
{ double i_83867 = 0.0;
for (; (i_83867 < n3_83865); (i_83867 = (i_83867 + 1.0))) {
{
double j_83868 = Jmin(h4_83861, (i_83867 * sl_83864)); double m3_83869 = (((h4_83861 - j_83868) / num(D9_83843)) / num(k_83841)); double f3_83870 = (1.0 - (j_83868 / h4_83861)); double amp_83871 = ((((num(D9_83843) * num(k_83841)) * 0.034) * a2_83855) * (1.0 - (0.45 * f3_83870)));
(void)({ const double t211408 = j_83868; put(R3_83866, Value((i_83867 * 3.0)), Value(t211408)); t211408; });
(void)({ double t211413 = ((i_83867 * 3.0) + 1.0); ({ const double t211412 = (amp_83871 * num(({ Value t211411 = ({ const Value t211409[] = {Value(((m3_83869 * 6.0) - (up6_83856 * 6.0))), get(q2_83853, NM(81), SITE(131950))}; call(G.noise2_3804, undefined, t211409, uint32_t(2)); }); add(t211411, Value((0.3 * num(({ const Value t211410[] = {Value(((m3_83869 * 13.0) - (up6_83856 * 12.0))), add(get(q2_83853, NM(81), SITE(131951)), Value(3.0))}; call(G.noise2_3804, undefined, t211410, uint32_t(2)); }))))); }))); put(R3_83866, Value(t211413), Value(t211412)); t211412; }); });
(void)({ double t211416 = ((i_83867 * 3.0) + 2.0); ({ const double t211415 = ((amp_83871 * 0.4) * num(({ const Value t211414[] = {Value(((m3_83869 * 7.0) - (up6_83856 * 8.0))), add(get(q2_83853, NM(81), SITE(131952)), Value(5.0))}; call(G.noise2_3804, undefined, t211414, uint32_t(2)); }))); put(R3_83866, Value(t211416), Value(t211415)); t211415; }); });
}
} }
(void)({ const Value t211417 = F6_83851; ({ const Value t211418[] = {x_83837, t_83852, (truthy(from3_83838) ? Value(0.0) : X02_83844), (truthy(from3_83838) ? Value(0.0) : Y02_83845), Value(x02_83862), Value(y02_83863), Value(w_83860), R3_83866, Value((((0.02 * num(k_83841)) * num(D9_83843)) * a2_83855)), G.SOFT5_3805}; invoke(t211417, NM(411), SITE(131953), t211418, uint32_t(10)); }); });
}
}
return undefined;
}
// r 128413
double f14488(Box* q2_84099) { 
(void)(q2_84099->v = Value((std::sin(((num(q2_84099->v) * 91.7) + 3.1)) * 4375.5)));
return num((q2_84099->v = Value(({ Value t211952 = q2_84099->v; (num(t211952) - std::floor(num(q2_84099->v))); }))));
}
// lid 129806
Value w14575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84774 = c[0]; Value ox_84775 = c[1]; Value y_84776 = c[2]; Value k_84777 = c[3]; 
Value q2_84778 = get(self, NM(841), SITE(134244)); bool back4_84779 = ({ Value t214287 = get(get(self, NM(99), SITE(134245)), NM(1805), SITE(134246)); less(t214287, Value((num(get(self, NM(1087), SITE(134247))) * 0.45)), 0); }); Value L2_84780 = (back4_84779 ? get(q2_84778, NM(742), SITE(134248)) : get(q2_84778, NM(1696), SITE(134249)));
if ((!truthy(L2_84780) || less(lengthOf(L2_84780, SITE(134250)), Value(3.0), 0))) {
return undefined;
}
Value nose_84781 = (back4_84779 ? get(q2_84778, NM(509), SITE(134251)) : get(q2_84778, NM(507), SITE(134252))); Value P14_84782 = (truthy(nose_84781) ? ({ const Value t214289 = ({ Arr* t214288 = array(1); spread(t214288, L2_84780); Value{t214288}; }); invoke(t214289, NM(177), SITE(134253), nullptr, uint32_t(0)); }) : L2_84780); double dir_84783 = Jsign(({ Value t214292 = element(({ const Value t214290 = P14_84782; ({ const Value t214291[] = {Value((-1.0))}; invoke(t214290, NM(6), SITE(134254), t214291, uint32_t(1)); }); }), 0.0); (num(t214292) - num(element(element(P14_84782, 0.0), 0.0))); })); double a2_84784 = (({ double t214294 = ({ double t214293 = (-num(get(self, NM(1696), SITE(134255)))); (t214293 * (truthy(nose_84781) ? 42.0 : 47.0)); }); (t214294 * G.D5_3811); }) * dir_84783); double C1_84785 = std::cos(a2_84784); double S110_84786 = std::sin(a2_84784); Value hx7_84787 = add(ox_84775, Value((num(element(element(P14_84782, 0.0), 0.0)) * num(k_84777)))); double hy2_84788 = (num(y_84776) - (num(element(element(P14_84782, 0.0), 1.0)) * num(k_84777))); Value n3_84790 = lengthOf(P14_84782, SITE(134256));
(void)({ const Value t214295 = x_84774; invoke(t214295, NM(54), SITE(134257), nullptr, uint32_t(0)); });
(void)({ const Value t214297 = ({ const Value t214296 = TX(70); set(x_84774, NM(130), t214296, SITE(134258)); t214296; }); set(x_84774, NM(129), t214297, SITE(134259)); t214297; });
{
Value f3_84797 = element(P14_84782, Jround(((num(n3_84790) - 1.0) * 0.72))); Value b_84798 = listed({add(ox_84775, Value((num(({ const Value t214298[] = {element(element(P14_84782, 0.0), 0.0), element(({ const Value t214299 = P14_84782; ({ const Value t214300[] = {Value((-1.0))}; invoke(t214299, NM(6), SITE(134260), t214300, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix13_3817, undefined, t214298, uint32_t(3)); })) * num(k_84777)))), Value((num(y_84776) - ((num(element(f3_84797, 1.0)) - 0.06) * num(k_84777))))}); Value t_84799 = f14576(f3_84797, 0.05, P14_84782, k_84777, hx7_84787, C1_84785, S110_84786, hy2_84788);
(void)({ const Value t214301 = TX(3724); set(x_84774, NM(131), t214301, SITE(134261)); t214301; });
(void)({ const double t214302 = Jmax(1.0, (0.022 * num(k_84777))); set(x_84774, NM(135), Value(t214302), SITE(134262)); t214302; });
(void)({ const Value t214303 = x_84774; invoke(t214303, NM(132), SITE(134263), nullptr, uint32_t(0)); });
(void)({ const Value t214304 = x_84774; ({ Arr* t214305 = array(1); spread(t214305, b_84798); const Value t214305r = invoke(t214304, NM(139), SITE(134264), t214305->a, uint32_t(t214305->n)); keep(t214305); t214305r; }); });
(void)({ const Value t214306 = x_84774; ({ Arr* t214307 = array(1); spread(t214307, t_84799); const Value t214307r = invoke(t214306, NM(138), SITE(134265), t214307->a, uint32_t(t214307->n)); keep(t214307); t214307r; }); });
(void)({ const Value t214308 = x_84774; invoke(t214308, NM(136), SITE(134266), nullptr, uint32_t(0)); });
}
(void)({ const Value t214309 = x_84774; invoke(t214309, NM(132), SITE(134267), nullptr, uint32_t(0)); });
(void)({ const Value t214310 = P14_84782; ({ const Value t214311[] = {Value(function(w14578, "", 2, {x_84774, P14_84782, k_84777, hx7_84787, Value(C1_84785), Value(S110_84786), Value(hy2_84788)}, 2))}; invoke(t214310, NM(12), SITE(134268), t214311, uint32_t(1)); }); });
{ Value i_84802 = n3_84790;
for (; truthy(({ const double t214313 = num(i_84802); i_84802 = Value((t214313 - 1.0)); t214313; })); ) {
(void)({ const Value t214314 = x_84774; ({ Arr* t214315 = array(1); spread(t214315, ({ Value t214316 = element(P14_84782, i_84802); f14576(t214316, f14577(i_84802, n3_84790), P14_84782, k_84777, hx7_84787, C1_84785, S110_84786, hy2_84788); })); const Value t214315r = invoke(t214314, NM(138), SITE(134269), t214315->a, uint32_t(t214315->n)); keep(t214315); t214315r; }); });
} }
(void)({ const Value t214317 = x_84774; invoke(t214317, NM(137), SITE(134270), nullptr, uint32_t(0)); });
(void)({ const Value t214319 = ({ const Value t214318 = get(self, NM(990), SITE(134271)); truthy(t214318) ? t214318 : G.FILL2_3814; }); set(x_84774, NM(49), t214319, SITE(134272)); t214319; });
(void)({ const Value t214320 = x_84774; invoke(t214320, NM(134), SITE(134273), nullptr, uint32_t(0)); });
(void)({ const Value t214321 = TX(13273); set(x_84774, NM(49), t214321, SITE(134274)); t214321; });
(void)({ const Value t214322 = x_84774; invoke(t214322, NM(134), SITE(134275), nullptr, uint32_t(0)); });
(void)({ const Value t214324 = ({ const Value t214323 = self; invoke(t214323, NM(459), SITE(134276), nullptr, uint32_t(0)); }); set(x_84774, NM(131), t214324, SITE(134277)); t214324; });
(void)({ const double t214325 = 1.1; set(x_84774, NM(135), Value(t214325), SITE(134278)); t214325; });
(void)({ const Value t214326 = x_84774; invoke(t214326, NM(136), SITE(134279), nullptr, uint32_t(0)); });
(void)({ const Value t214327 = TX(2419); set(x_84774, NM(131), t214327, SITE(134280)); t214327; });
(void)({ const double t214328 = 0.8; set(x_84774, NM(135), Value(t214328), SITE(134281)); t214328; });
(void)({ const Value t214329 = x_84774; invoke(t214329, NM(132), SITE(134282), nullptr, uint32_t(0)); });
(void)({ const Value t214332 = ({ const Value t214330 = P14_84782; ({ const Value t214331[] = {Value(1.0), Value((-1.0))}; invoke(t214330, NM(187), SITE(134283), t214331, uint32_t(2)); }); }); ({ const Value t214333[] = {Value(function(w14579, "", 1, {x_84774, P14_84782, k_84777, hx7_84787, Value(C1_84785), Value(S110_84786), Value(hy2_84788)}, 2))}; invoke(t214332, NM(12), SITE(134284), t214333, uint32_t(1)); }); });
(void)({ const Value t214334 = x_84774; invoke(t214334, NM(136), SITE(134285), nullptr, uint32_t(0)); });
(void)({ const Value t214335 = TX(239); set(x_84774, NM(131), t214335, SITE(134286)); t214335; });
(void)({ const double t214336 = Jmax(1.5, (0.035 * num(k_84777))); set(x_84774, NM(135), Value(t214336), SITE(134287)); t214336; });
(void)({ const Value t214337 = x_84774; invoke(t214337, NM(132), SITE(134288), nullptr, uint32_t(0)); });
(void)({ const Value t214338 = P14_84782; ({ const Value t214339[] = {Value(function(w14580, "", 2, {n3_84790, x_84774, ox_84775, k_84777, y_84776}, 2))}; invoke(t214338, NM(12), SITE(134289), t214339, uint32_t(1)); }); });
(void)({ const Value t214340 = x_84774; invoke(t214340, NM(136), SITE(134290), nullptr, uint32_t(0)); });
(void)({ const Value t214341 = x_84774; invoke(t214341, NM(61), SITE(134291), nullptr, uint32_t(0)); });
return undefined;
}
// thick 129812
double f14577(Value i_84796, Value n3_84790) { 
return (0.022 + ({ double t214344 = (0.05 * Jmin(1.0, (num(i_84796) / 3.0))); (t214344 * Jmin(1.0, ((((num(n3_84790) - 1.0) - num(i_84796)) / 1.5) + 0.4))); }));
}
// sparks 130654
Value w14634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85275 = c[0]; Value q2_85276 = c[1]; 
Value f3_85277 = get(self, NM(484), SITE(135389));
if (!truthy(({ Value t215577; t215577 = ({ const Value t215578 = f3_85277; if (t215578.none()) goto L215576; get(t215578, NM(956), SITE(135390)); }); L215576: t215577; }))) {
return undefined;
}
Value l_85278 = get(A3_85275, NM(3069), SITE(135391)); Value e_85279 = get(A3_85275, NM(772), SITE(135392));
double n3_85280 = 0.0; double mx_85281 = 0.0; double my_85282 = 0.0; double mz_85283 = 0.0;
for (Walk t215579((truthy(({ const Value t215580 = get(self, NM(1577), SITE(135397)); !truthy(t215580) ? t215580 : Value(!truthy(get(self, NM(1115), SITE(135398)))); })) ? listed({get(f3_85277, NM(956), SITE(135393)), get(get(self, NM(1577), SITE(135394)), NM(956), SITE(135395))}) : listed({get(f3_85277, NM(956), SITE(135396))}))); t215579.next();) { Value K_85284 = t215579.now();
{ double i_85285 = 0.0;
for (; ({ double t215582 = i_85285; less(Value(t215582), lengthOf(K_85284, SITE(135399)), 0); }); (void)(i_85285 = (i_85285 + 6.0))) {
{
if (!less(element(K_85284, (i_85285 + 4.0)), Value(0.0), 1)) {
continue;
}
double h4_85286 = ({ Value t215583 = element(K_85284, (i_85285 + 4.0)); (num(t215583) / num(element(K_85284, (i_85285 + 5.0)))); }); double s2_85287 = (i_85285 / 6.0); double age2_85288 = ({ Value t215584 = element(K_85284, (i_85285 + 5.0)); (num(t215584) - num(element(K_85284, (i_85285 + 4.0)))); }); double sv_85289 = ((num(({ const Value t215585[] = {Value((s2_85287 + 3.0))}; call(G.rand_3900, undefined, t215585, uint32_t(1)); })) - 0.5) * 5.0); Value z_85290 = ({ double t215590 = ((equal(get(self, NM(9), SITE(135409)), TX(2526)) ? (({ double t215587 = (num(({ const Value t215586[] = {Value(s2_85287)}; call(G.rand_3900, undefined, t215586, uint32_t(1)); })) - 0.5); (t215587 * num(get(get(self, NM(99), SITE(135400)), NM(32), SITE(135401)))); }) * 0.8) : (equal(get(self, NM(9), SITE(135408)), TX(6249)) ? (num(get(get(self, NM(99), SITE(135402)), NM(32), SITE(135403))) * 0.42) : (truthy(get(self, NM(1288), SITE(135407))) ? ({ Value t215588 = element(get(self, NM(1288), SITE(135404)), 1.0); (num(t215588) - num(get(get(self, NM(571), SITE(135405)), NM(77), SITE(135406)))); }) : ((num(({ const Value t215589[] = {Value(s2_85287)}; call(G.rand_3900, undefined, t215589, uint32_t(1)); })) - 0.5) * 0.5)))) + ((sv_85289 * age2_85288) * 0.6)); add(Value(t215590), get(get(self, NM(571), SITE(135410)), NM(77), SITE(135411))); }); Value p_85291 = ({ const Value t215591 = self; ({ const Value t215592[] = {A3_85275, q2_85276, element(K_85284, i_85285), z_85290, Value(Jmax(0.02, num(element(K_85284, (i_85285 + 1.0)))))}; invoke(t215591, NM(6), SITE(135412), t215592, uint32_t(5)); }); }); Value at11_85292 = get(({ const Value t215593 = get(A3_85275, NM(1405), SITE(135413)); ({ const Value t215594[] = {({ Value t215595 = get(q2_85276, NM(6), SITE(135414)); add(t215595, element(K_85284, i_85285)); }), Value(object())}; invoke(t215593, NM(6), SITE(135415), t215594, uint32_t(2)); }); }), NM(100), SITE(135416)); double x_85293 = ({ Value t215596 = element(p_85291, 0.0); (num(t215596) - num(element(e_85279, 0.0))); }); double y_85294 = ({ Value t215597 = element(p_85291, 1.0); (num(t215597) - num(element(e_85279, 1.0))); }); double w_85295 = ({ Value t215598 = element(p_85291, 2.0); (num(t215598) - num(element(e_85279, 2.0))); }); double deep4_85296 = ({ double t215599 = (x_85293 * num(element(get(A3_85275, NM(2226), SITE(135417)), 0.0))); (t215599 + (w_85295 * num(element(get(A3_85275, NM(2226), SITE(135418)), 2.0)))); });
(void)(n3_85280 = (n3_85280 + h4_85286));
(void)(mx_85281 = ({ double t215600 = mx_85281; (t215600 + (num(element(p_85291, 0.0)) * h4_85286)); }));
(void)(my_85282 = ({ double t215601 = my_85282; (t215601 + (num(z_85290) * h4_85286)); }));
(void)(mz_85283 = ({ double t215602 = mz_85283; (t215602 + (num(element(p_85291, 2.0)) * h4_85286)); }));
if (((deep4_85296 < 0.45) || ({ Value t215603 = add(get(A3_85275, NM(3071), SITE(135419)), Value(54.0)); less(t215603, lengthOf(l_85278, SITE(135420)), 1); }))) {
continue;
}
double len_85297 = (0.014 + (0.01 * num(({ const Value t215604[] = {Value((s2_85287 + 9.0))}; call(G.rand_3900, undefined, t215604, uint32_t(1)); })))); double v_85298 = ({ Value t215607 = element(K_85284, (i_85285 + 2.0)); (num(t215607) - (num(({ const Value t215606 = ({ const Value t215605 = get(f3_85277, NM(141), SITE(135421)); truthy(t215605) ? t215605 : get(self, NM(867), SITE(135422)); }); truthy(t215606) ? t215606 : Value(0.0); })) * 0.7)); }); Value d_85299 = listed({Value(((-((std::sin(num(at11_85292)) * v_85298) + (std::cos(num(at11_85292)) * sv_85289))) * len_85297)), Value(((-num(element(K_85284, (i_85285 + 3.0)))) * len_85297)), Value((((std::cos(num(at11_85292)) * v_85298) - (std::sin(num(at11_85292)) * sv_85289)) * len_85297))}); Value c2_85300 = ((h4_85286 > 0.72) ? listed({Value(1.0), Value(0.95), Value(0.8)}) : ((h4_85286 > 0.45) ? listed({Value(1.0), Value(0.8), Value(0.42)}) : ((h4_85286 > 0.22) ? listed({Value(1.0), Value(0.56), Value(0.2)}) : listed({Value(0.85), Value(0.3), Value(0.1)}))));
Value m3_85301 = listed({Value((x_85293 + (num(element(d_85299, 0.0)) / 2.0))), Value((y_85294 + (num(element(d_85299, 1.0)) / 2.0))), Value((w_85295 + (num(element(d_85299, 2.0)) / 2.0)))});
Value X_85302 = listed({Value(({ double t215610 = ({ Value t215608 = element(d_85299, 1.0); (num(t215608) * num(element(m3_85301, 2.0))); }); (t215610 - ({ Value t215609 = element(d_85299, 2.0); (num(t215609) * num(element(m3_85301, 1.0))); })); })), Value(({ double t215613 = ({ Value t215611 = element(d_85299, 2.0); (num(t215611) * num(element(m3_85301, 0.0))); }); (t215613 - ({ Value t215612 = element(d_85299, 0.0); (num(t215612) * num(element(m3_85301, 2.0))); })); })), Value(({ double t215616 = ({ Value t215614 = element(d_85299, 0.0); (num(t215614) * num(element(m3_85301, 1.0))); }); (t215616 - ({ Value t215615 = element(d_85299, 1.0); (num(t215615) * num(element(m3_85301, 0.0))); })); }))});
double r_85303 = ((0.007 + (deep4_85296 * 0.0016)) / Jmax(0.000001, num(({ const Value t215617 = global(NM(39), SITE(135423)); ({ Arr* t215618 = array(1); spread(t215618, X_85302); const Value t215618r = invoke(t215617, NM(1650), SITE(135424), t215618->a, uint32_t(t215618->n)); keep(t215618); t215618r; }); }))));
(void)(X_85302 = ({ const Value t215619 = X_85302; ({ const Value t215620[] = {Value(function(w14635, "", 1, {Value(r_85303)}, 2))}; invoke(t215619, NM(41), SITE(135425), t215620, uint32_t(1)); }); }));
Value j_85304 = get(A3_85275, NM(3071), SITE(135426));
for (Walk t215621(G.CORN3_3903); t215621.next();) { const Value t215622 = listOf(t215621.now()); Value u_85306 = element(t215622, 0.0); Value t_85307 = element(t215622, 1.0);
{
double b_85308 = (less(t_85307, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t215626 = ({ const double t215624 = num(j_85304); j_85304 = Value((t215624 + 1.0)); t215624; }); ({ const double t215625 = ({ double t215623 = (x_85293 + ((num(element(X_85302, 0.0)) * num(u_85306)) * 2.4)); (t215623 + (num(element(d_85299, 0.0)) * b_85308)); }); put(l_85278, Value(t215626), Value(t215625)); t215625; }); });
(void)({ double t215630 = ({ const double t215628 = num(j_85304); j_85304 = Value((t215628 + 1.0)); t215628; }); ({ const double t215629 = ({ double t215627 = (y_85294 + ((num(element(X_85302, 1.0)) * num(u_85306)) * 2.4)); (t215627 + (num(element(d_85299, 1.0)) * b_85308)); }); put(l_85278, Value(t215630), Value(t215629)); t215629; }); });
(void)({ double t215634 = ({ const double t215632 = num(j_85304); j_85304 = Value((t215632 + 1.0)); t215632; }); ({ const double t215633 = ({ double t215631 = (w_85295 + ((num(element(X_85302, 2.0)) * num(u_85306)) * 2.4)); (t215631 + (num(element(d_85299, 2.0)) * b_85308)); }); put(l_85278, Value(t215634), Value(t215633)); t215633; }); });
(void)({ const Value t215636 = u_85306; put(l_85278, Value(({ const double t215635 = num(j_85304); j_85304 = Value((t215635 + 1.0)); t215635; })), t215636); t215636; });
(void)({ const double t215638 = 0.0; put(l_85278, Value(({ const double t215637 = num(j_85304); j_85304 = Value((t215637 + 1.0)); t215637; })), Value(t215638)); t215638; });
(void)({ double t215641 = ({ const double t215639 = num(j_85304); j_85304 = Value((t215639 + 1.0)); t215639; }); ({ const Value t215640 = element(c2_85300, 0.0); put(l_85278, Value(t215641), t215640); t215640; }); });
(void)({ double t215644 = ({ const double t215642 = num(j_85304); j_85304 = Value((t215642 + 1.0)); t215642; }); ({ const Value t215643 = element(c2_85300, 1.0); put(l_85278, Value(t215644), t215643); t215643; }); });
(void)({ double t215647 = ({ const double t215645 = num(j_85304); j_85304 = Value((t215645 + 1.0)); t215645; }); ({ const Value t215646 = element(c2_85300, 2.0); put(l_85278, Value(t215647), t215646); t215646; }); });
(void)({ const double t215649 = (truthy(b_85308) ? 0.0 : 1.0); put(l_85278, Value(({ const double t215648 = num(j_85304); j_85304 = Value((t215648 + 1.0)); t215648; })), Value(t215649)); t215649; });
}
}
(void)({ const Value t215650 = j_85304; set(A3_85275, NM(3071), t215650, SITE(135427)); t215650; });
}
} }
}
if ((n3_85280 > 0.5)) {
(void)({ const Value t215651 = A3_85275; ({ const Value t215652[] = {listed({Value(({ double t215653 = mx_85281; (t215653 / n3_85280); })), add(get(({ const Value t215654 = get(A3_85275, NM(1405), SITE(135428)); ({ const Value t215655[] = {get(q2_85276, NM(6), SITE(135429)), Value(object())}; invoke(t215654, NM(6), SITE(135430), t215655, uint32_t(2)); }); }), NM(33), SITE(135431)), Value(0.05)), Value(({ double t215656 = mz_85283; (t215656 / n3_85280); }))}), Value(Jmin(3.2, (0.6 + (n3_85280 * 0.08)))), listed({Value(1.0), Value(0.62), Value(0.26)}), Value(Jmin(0.34, (n3_85280 * 0.016))), listed({Value(0.0), Value(0.0)})}; invoke(t215651, NM(794), SITE(135432), t215652, uint32_t(5)); }); });
}
(void)({ my_85282; undefined; });
if (less(get(self, NM(1211), SITE(135433)), Value(0.03), 1)) {
{
Value p_85309 = ({ const Value t215657 = self; ({ const Value t215658[] = {A3_85275, q2_85276, ({ const Value t215659 = self; invoke(t215659, NM(1780), SITE(135434), nullptr, uint32_t(0)); }), get(get(self, NM(571), SITE(135435)), NM(77), SITE(135436)), Value(0.05)}; invoke(t215657, NM(6), SITE(135437), t215658, uint32_t(5)); }); });
(void)({ const Value t215660 = A3_85275; ({ const Value t215661[] = {p_85309, Value((2.4 + (3.0 * num(get(self, NM(1211), SITE(135438)))))), listed({Value(1.0), Value(0.52), Value(0.18)}), Value((0.42 * num(({ const Value t215662[] = {Value((num(get(self, NM(1211), SITE(135439))) * 3.0))}; call(G.clamp19_3894, undefined, t215662, uint32_t(1)); })))), listed({Value(0.0), Value(0.0)})}; invoke(t215660, NM(794), SITE(135440), t215661, uint32_t(5)); }); });
(void)({ const Value t215663 = A3_85275; ({ const Value t215664[] = {listed({element(p_85309, 0.0), add(element(p_85309, 1.0), Value(1.0)), element(p_85309, 2.0)}), Value((1.6 + (1.6 * num(get(self, NM(1211), SITE(135441)))))), listed({Value(1.0), Value(0.5), Value(0.16)}), Value(({ double t215670 = (0.34 * num(({ const Value t215665[] = {Value((num(get(self, NM(1211), SITE(135442))) * 3.0))}; call(G.clamp19_3894, undefined, t215665, uint32_t(1)); }))); (t215670 * (0.25 + (0.75 * num(({ const Value t215666[] = {Value(((({ double t215669 = ({ Value t215667 = element(p_85309, 0.0); (num(t215667) - num(element(e_85279, 0.0))); }); Jhypot(t215669, ({ Value t215668 = element(p_85309, 2.0); (num(t215668) - num(element(e_85279, 2.0))); })); }) - 2.0) / 4.0))}; call(G.clamp19_3894, undefined, t215666, uint32_t(1)); }))))); }))}; invoke(t215663, NM(794), SITE(135443), t215664, uint32_t(4)); }); });
}
}
return undefined;
}
// engine 130695
Value w14636(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_85310 = get(self, NM(484), SITE(135444));
return Value(({ Value t215674 = (truthy(get(self, NM(1115), SITE(135454))) ? ({ Value t215671 = get(get(self, NM(571), SITE(135445)), NM(339), SITE(135446)); add(t215671, get(get(self, NM(99), SITE(135447)), NM(1805), SITE(135448))); }) : Value(({ Value t215673 = ({ Value t215672 = get(f3_85310, NM(297), SITE(135449)); add(t215672, get(get(self, NM(99), SITE(135450)), NM(1805), SITE(135451))); }); (num(t215673) - num(get(get(self, NM(99), SITE(135452)), NM(525), SITE(135453)))); }))); (num(t215674) - (num(get(get(self, NM(571), SITE(135455)), NM(1738), SITE(135456))) * 0.5)); }));
}
// down 130998
Value w14661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2155), SITE(135708)))) {
{
(void)({ const Value t215938 = get(self, NM(2155), SITE(135709)); invoke(t215938, NM(2239), SITE(135710), nullptr, uint32_t(0)); });
(void)({ const Value t215939 = null; set(self, NM(2155), t215939, SITE(135711)); t215939; });
}
}
if (truthy(get(self, NM(454), SITE(135712)))) {
{
(void)({ const Value t215940 = TX(26); set(get(get(self, NM(454), SITE(135713)), NM(46), SITE(135714)), NM(3269), t215940, SITE(135715)); t215940; });
(void)({ const Value t215941 = null; set(self, NM(454), t215941, SITE(135716)); t215941; });
}
}
return undefined;
}
// function 131196
Value w14685(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t216280 = listOf(c[0]); Value r_85521 = element(t216280, 0.0); Value m3_85522 = element(t216280, 1.0); Value c2_85523 = element(t216280, 2.0); 
(void)({ const Value t216281 = null; set(self, NM(2511), t216281, SITE(136104)); t216281; });
if (!truthy(({ const Value t216282 = r_85521; invoke(t216282, NM(3279), SITE(136105), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t216284 = get(self, NM(3277), SITE(136106)); ({ const Value t216283 = G.CANNOT_20; set(t216284, NM(3278), t216283, SITE(136107)); t216283; }); });
return undefined;
}
}
(void)({ const Value t216285 = get(m3_85522, NM(63), SITE(136108)); set(self, NM(63), t216285, SITE(136109)); t216285; });
(void)({ const Value t216286 = get(c2_85523, NM(3280), SITE(136110)); set(self, NM(3280), t216286, SITE(136111)); t216286; });
(void)({ const Value t216287 = made(SHAPE(2037), {null, null, Value(false), Value(0.0)}); set(self, NM(65), t216287, SITE(136112)); t216287; });
(void)({ const Value t216289 = ({ const Value t216288[] = {get(self, NM(65), SITE(136113))}; construct(get(r_85521, NM(3281), SITE(136114)), t216288, uint32_t(1)); }); set(self, NM(1441), t216289, SITE(136115)); t216289; });
return undefined;
}
// row4 131597
Value w14720(const Call& c) { (void)c;     Value cars6_85723 = c[0]; Value by2_85724 = c[1]; 
return ({ const Value t216924 = f4203(cars6_85723, by2_85724); ({ const Value t216925[] = {Value(function(w14721, "", 1, {}, 2))}; invoke(t216924, NM(447), SITE(136784), t216925, uint32_t(1)); }); });
}
// function 133329
Value w14939(const Call& c) { Globals& G = *now_; (void)c;     Value e_86300 = c[0]; 
return Value((({ double t219281 = ({ Value t219278 = ({ const Value t219275[] = {e_86300, TX(1879), TX(13501)}; call(G.at9_3983, undefined, t219275, uint32_t(3)); }); (num(t219278) * num(({ Value t219277 = ({ Value t219276 = get(e_86300, NM(292), SITE(139047)); add(t219276, get(e_86300, NM(3417), SITE(139048))); }); add(t219277, get(e_86300, NM(3416), SITE(139049))); }))); }); (t219281 * num(({ const Value t219279 = e_86300; ({ const Value t219280[] = {Value(78.0), Value(172.0)}; invoke(t219279, NM(368), SITE(139050), t219280, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133336
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value e_86307 = c[0]; 
return Value((({ double t219351 = ({ Value t219348 = ({ Value t219345 = ({ const Value t219343[] = {e_86307, TX(1879), TX(6079)}; call(G.at9_3983, undefined, t219343, uint32_t(3)); }); add(t219345, Value((0.6 * num(({ const Value t219344[] = {e_86307, TX(148), TX(13501)}; call(G.at9_3983, undefined, t219344, uint32_t(3)); }))))); }); (num(t219348) * num(({ const Value t219346 = e_86307; ({ const Value t219347[] = {Value(2.0), Value(8.0)}; invoke(t219346, NM(350), SITE(139081), t219347, uint32_t(2)); }); }))); }); (t219351 * num(({ const Value t219349 = e_86307; ({ const Value t219350[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t219349, NM(368), SITE(139082), t219350, uint32_t(3)); }); }))); }) * 0.5));
}
// function 133339
Value w14949(const Call& c) { (void)c;     Value e_86310 = c[0]; 
return Value((({ double t219379 = ({ double t219376 = ({ Value t219373 = ({ const Value t219369 = e_86310; ({ const Value t219370[] = {TX(1654), TX(191), TX(13498)}; invoke(t219369, NM(6), SITE(139092), t219370, uint32_t(3)); }); }); (num(t219373) * (truthy(({ const Value t219371 = e_86310; ({ const Value t219372[] = {TX(137)}; invoke(t219371, NM(6), SITE(139093), t219372, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t219376 * num(({ const Value t219374 = e_86310; ({ const Value t219375[] = {Value(6.0), Value(14.0)}; invoke(t219374, NM(350), SITE(139094), t219375, uint32_t(2)); }); }))); }); (t219379 * num(({ const Value t219377 = e_86310; ({ const Value t219378[] = {Value(55.0), Value(230.0)}; invoke(t219377, NM(368), SITE(139095), t219378, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133393
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_86360 = c[0]; 
return Value(({ double t219729 = ({ Value t219728 = ({ const Value t219727[] = {e_86360, TX(13520), TX(1760), TX(13524), TX(13521)}; call(G.at9_3983, undefined, t219727, uint32_t(5)); }); (num(t219728) * num(get(e_86360, NM(292), SITE(139266)))); }); (t219729 * (equal(get(e_86360, NM(348), SITE(139267)), TX(13524)) ? 0.6 : 1.0)); }));
}
// function 133421
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value e_86386 = c[0]; 
return Value((({ Value t219882 = ({ const Value t219879[] = {e_86386, TX(7443), TX(13532), TX(6812), TX(137), TX(13533), TX(13534)}; call(G.at9_3983, undefined, t219879, uint32_t(7)); }); (num(t219882) * num(({ const Value t219880 = e_86386; ({ const Value t219881[] = {Value((-1.0)), Value(4.0)}; invoke(t219880, NM(350), SITE(139342), t219881, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133468
Value w15068(const Call& c) { Globals& G = *now_; (void)c;     Value e_86429 = c[0]; 
return Value((({ double t220250 = ({ Value t220248 = ({ const Value t220245 = e_86429; ({ const Value t220246[] = {Value(800.0)}; invoke(t220245, NM(173), SITE(139496), t220246, uint32_t(1)); }); }); (num(t220248) * num(({ Value t220247 = get(e_86429, NM(223), SITE(139497)); add(t220247, get(e_86429, NM(3417), SITE(139498))); }))); }); (t220250 * (truthy(({ const Value t220249[] = {e_86429, TX(15), TX(1912), TX(13517)}; call(G.at9_3983, undefined, t220249, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 133506
Value w15105(const Call& c) { Globals& G = *now_; (void)c;     Value e_86466 = c[0]; 
return Value(({ double t220492 = ({ double t220490 = ({ double t220487 = ({ Value t220482 = ({ const Value t220479[] = {e_86466, TX(6082), TX(6078)}; call(G.at9_3983, undefined, t220479, uint32_t(3)); }); (num(t220482) * num(({ const Value t220480 = e_86466; ({ const Value t220481[] = {Value(98.0), Value(132.0), Value(6.0)}; invoke(t220480, NM(368), SITE(139616), t220481, uint32_t(3)); }); }))); }); (t220487 + ({ Value t220486 = ({ const Value t220483[] = {e_86466, TX(13502)}; call(G.at9_3983, undefined, t220483, uint32_t(2)); }); (num(t220486) * num(({ const Value t220484 = e_86466; ({ const Value t220485[] = {Value(218.0), Value(255.0), Value(6.0)}; invoke(t220484, NM(368), SITE(139617), t220485, uint32_t(3)); }); }))); })); }); (t220490 * num(({ const Value t220488 = e_86466; ({ const Value t220489[] = {Value(18.0), Value(28.0)}; invoke(t220488, NM(350), SITE(139618), t220489, uint32_t(2)); }); }))); }); (t220492 * num(({ const Value t220491[] = {get(e_86466, NM(70), SITE(139619)), Value(13.0), Value(17.0)}; call(G.up3_3981, undefined, t220491, uint32_t(3)); }))); }));
}
// function 133677
Value w15214(const Call& c) { (void)c;     Value e_86583 = c[0]; 
return Value((({ double t221100 = ({ double t221098 = (num(({ const Value t221094 = e_86583; ({ const Value t221095[] = {TX(1617)}; invoke(t221094, NM(6), SITE(139927), t221095, uint32_t(1)); }); })) * 1.3); (t221098 + (0.3 * num(({ const Value t221096 = e_86583; ({ const Value t221097[] = {TX(1760), TX(77)}; invoke(t221096, NM(6), SITE(139928), t221097, uint32_t(2)); }); })))); }); (t221100 * num(({ Value t221099 = get(e_86583, NM(223), SITE(139929)); add(t221099, get(e_86583, NM(3417), SITE(139930))); }))); }) * 0.7));
}
// function 133692
Value w15228(const Call& c) { (void)c;     Value e_86597 = c[0]; 
return Value((({ Value t221179 = ({ Value t221176 = get(e_86597, NM(292), SITE(139977)); add(t221176, get(e_86597, NM(3417), SITE(139978))); }); (num(t221179) * num(({ const Value t221177 = e_86597; ({ const Value t221178[] = {TX(13183), TX(7391), TX(168)}; invoke(t221177, NM(6), SITE(139979), t221178, uint32_t(3)); }); }))); }) * 0.9));
}
// function 133701
Value w15235(const Call& c) { (void)c;     Value e_86604 = c[0]; 
return Value(({ double t221222 = ({ double t221221 = ({ Value t221218 = ({ const Value t221214 = e_86604; ({ const Value t221215[] = {TX(1708), TX(13183), TX(168), TX(44)}; invoke(t221214, NM(6), SITE(140004), t221215, uint32_t(4)); }); }); (num(t221218) * num(({ const Value t221216 = e_86604; ({ const Value t221217[] = {Value((-4.0)), Value(2.0)}; invoke(t221216, NM(350), SITE(140005), t221217, uint32_t(2)); }); }))); }); (t221221 * num(({ const Value t221219 = e_86604; ({ const Value t221220[] = {Value(52.0), Value(225.0)}; invoke(t221219, NM(368), SITE(140006), t221220, uint32_t(2)); }); }))); }); (t221222 * (truthy(get(e_86604, NM(2881), SITE(140007))) ? 1.0 : 2.0)); }));
}
// takes_ 134169
Value w15349(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86876 = c[0]; 
return ({ const Value t222441 = get(self, NM(80), SITE(140981)); ({ const Value t222442[] = {k_86876}; invoke(t222441, NM(3440), SITE(140982), t222442, uint32_t(1)); }); });
}
// C3 134685
Value w15403(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_87111 = c[0]; Value w_87112 = c[1]; Value t223373 = c[2]; if (t223373.undef()) t223373 = Value((-9.0)); Value d_87113 = t223373; Value t223374 = c[3]; if (t223374.undef()) t223374 = Value(object()); Value o_87114 = t223374; 
return ({ const Value t223375 = self; ({ const Value t223376[] = {k_87111, w_87112, d_87113, ({ Obj* t223377 = object(3); t223377->put(NM(1960), TX(190)); t223377->put(NM(707), Value((-0.15))); copyInto(t223377, o_87114); Value{t223377}; })}; invoke(t223375, NM(3374), SITE(141860), t223376, uint32_t(4)); }); });
}
// C3 134789
Value w15409(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double side7_87122 = num(c.fn->held_()[0]);  Value k_87132 = c[0]; Value w_87133 = c[1]; Value d_87134 = c[2]; 
return ({ const Value t223447 = self; ({ const Value t223448[] = {k_87132, w_87133, Value((num(d_87134) - 3.0)), made(SHAPE(2132), {Value(side7_87122), Value(0.3), TX(3063)})}; invoke(t223447, NM(3374), SITE(141929), t223448, uint32_t(4)); }); });
}
// mix15 135534
Value w15486(const Call& c) { (void)c;     Value l_87476 = c[0]; Value rnd5_87477 = c[1]; 
(void)(l_87476 = ({ Arr* t224584 = array(1); spread(t224584, l_87476); Value{t224584}; }));
{ Value i_87478 = lengthOf(l_87476, SITE(143054));
for (; less(i_87478, Value(1.0), 1); ) {
{
double j_87479 = double(i32(({ Value t224587 = call(rnd5_87477, undefined, nullptr, uint32_t(0)); (num(t224587) * ({ const double t224586 = num(i_87478); i_87478 = Value((t224586 - 1.0)); t224586; })); })) | i32(0.0));
(void)({ const Value t224588 = listed({element(l_87476, j_87479), ({ Value t224593 = l_87476; element(t224593, i_87478); })}); const Value t224589 = listOf(t224588); ({ Value t224591 = l_87476; ({ const Value t224590 = element(t224589, 0.0); put(t224591, i_87478, t224590); t224590; }); }); ({ const Value t224592 = element(t224589, 1.0); put(l_87476, Value(j_87479), t224592); t224592; }); t224588; });
}
} }
return l_87476;
}
// screen 136589
Value w15607(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87937 = c[0]; Value t_87938 = c[1]; Value X02_87939 = c[2]; Value Y02_87940 = c[3]; Value w_87941 = c[4]; Value h4_87942 = c[5]; 
(void)({ const Value t225955 = TX(13653); set(x_87937, NM(49), t225955, SITE(144253)); t225955; });
(void)({ const Value t225956 = G.INK8_4055; set(x_87937, NM(131), t225956, SITE(144254)); t225956; });
(void)({ const double t225957 = 2.0; set(x_87937, NM(135), Value(t225957), SITE(144255)); t225957; });
(void)({ const Value t225958 = x_87937; invoke(t225958, NM(132), SITE(144256), nullptr, uint32_t(0)); });
(void)({ const Value t225959 = x_87937; ({ const Value t225960[] = {X02_87939, Y02_87940, w_87941, h4_87942}; invoke(t225959, NM(227), SITE(144257), t225960, uint32_t(4)); }); });
(void)({ const Value t225961 = x_87937; invoke(t225961, NM(134), SITE(144258), nullptr, uint32_t(0)); });
(void)({ const Value t225962 = x_87937; invoke(t225962, NM(136), SITE(144259), nullptr, uint32_t(0)); });
(void)({ const Value t225963 = TX(13658); set(x_87937, NM(131), t225963, SITE(144260)); t225963; });
(void)({ const double t225964 = 0.8; set(x_87937, NM(135), Value(t225964), SITE(144261)); t225964; });
(void)({ const Value t225965 = x_87937; ({ const Value t225966[] = {add(X02_87939, Value(1.5)), add(Y02_87940, Value(1.5)), Value((num(w_87941) - 3.0)), Value((num(h4_87942) - 3.0))}; invoke(t225965, NM(332), SITE(144262), t225966, uint32_t(4)); }); });
if (!truthy(get(self, NM(1965), SITE(144263)))) {
return undefined;
}
Value a2_87943 = ({ const Value t225967 = G.U_107; ({ const Value t225968[] = {TX(4354), element(get(self, NM(38), SITE(144264)), 0.0)}; invoke(t225967, NM(266), SITE(144265), t225968, uint32_t(2)); }); }); Value b_87944 = ({ const Value t225969 = G.U_107; ({ const Value t225970[] = {TX(4215), element(get(self, NM(38), SITE(144266)), 1.0)}; invoke(t225969, NM(266), SITE(144267), t225970, uint32_t(2)); }); }); double one7_87945 = Jmax(num(a2_87943), num(b_87944)); Value tops2_87946 = (((one7_87945 / Jmin(num(a2_87943), num(b_87944))) < 2.2) ? listed({Value(one7_87945), Value(one7_87945)}) : listed({a2_87943, b_87944})); double max13_87947 = ({ Value t225974 = ({ const Value t225971 = get(get(self, NM(1965), SITE(144268)), NM(28), SITE(144269)); ({ const Value t225972[] = {Value((-1.0))}; invoke(t225971, NM(6), SITE(144270), t225972, uint32_t(1)); }); }); Jmax(num(t225974), num(({ const Value t225973 = get(get(self, NM(898), SITE(144271)), NM(1749), SITE(144272)); truthy(t225973) ? t225973 : Value(0.0); }))); }); double axis_87948 = (less(h4_87942, Value(56.0), 1) ? 13.0 : 3.0); Value x02_87949 = add(X02_87939, Value(6.0)); double y12_87950 = (num(add(Y02_87940, h4_87942)) - axis_87948); double H5_87951 = ((num(h4_87942) - (less(h4_87942, Value(56.0), 1) ? 29.0 : 23.0)) - axis_87948); Value P14_87952 = Value(function(w15608, "P14", 3, {x02_87949, w_87941, Value(max13_87947), Value(y12_87950), Value(H5_87951), tops2_87946}, 2));
double step3_87954 = ((max13_87947 > 9000.0) ? 3000.0 : ((max13_87947 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t225975 = TX(34); set(x_87937, NM(52), t225975, SITE(144273)); t225975; });
(void)({ const Value t225977 = ({ const Value t225976[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225976, uint32_t(2)); }); set(x_87937, NM(48), t225977, SITE(144274)); t225977; });
{ double r_87967 = step3_87954;
for (; (r_87967 < (max13_87947 * 0.97)); (void)(r_87967 = (r_87967 + step3_87954))) {
{
Value q2_87968 = element(({ const Value t225979[] = {Value(r_87967), Value(0.0), Value(0.0)}; call(P14_87952, undefined, t225979, uint32_t(3)); }), 0.0);
(void)({ const Value t225980 = TX(13659); set(x_87937, NM(49), t225980, SITE(144275)); t225980; });
(void)({ const Value t225981 = x_87937; ({ const Value t225982[] = {q2_87968, Value((y12_87950 - H5_87951)), Value(1.0), Value(H5_87951)}; invoke(t225981, NM(235), SITE(144276), t225982, uint32_t(4)); }); });
if ((axis_87948 > 5.0)) {
{
(void)({ const Value t225983 = get(G.C_113, NM(210), SITE(144277)); set(x_87937, NM(49), t225983, SITE(144278)); t225983; });
(void)({ const Value t225984 = x_87937; ({ const Value t225985[] = {add(Value((r_87967 / 1000.0)), TX(4748)), q2_87968, Value((y12_87950 + 9.0))}; invoke(t225984, NM(53), SITE(144279), t225985, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t225986 = TX(13660); set(x_87937, NM(49), t225986, SITE(144280)); t225986; });
(void)({ const Value t225987 = x_87937; ({ const Value t225988[] = {x02_87949, Value(y12_87950), Value((num(w_87941) - 12.0)), Value(1.0)}; invoke(t225987, NM(235), SITE(144281), t225988, uint32_t(4)); }); });
Value now3_87957 = f15611(get(self, NM(2054), SITE(144282))); Value was_87958 = (truthy(lengthOf(get(self, NM(1276), SITE(144284)), SITE(144285))) ? f15611(get(self, NM(1276), SITE(144283))) : Value(array()));
for (Walk t225989(listed({Value(1.0), Value(0.0)})); t225989.next();) { Value n3_87981 = t225989.now();
{
(void)f15610(({ const Value t225992 = ({ const Value t225990 = get(get(self, NM(1965), SITE(144286)), NM(28), SITE(144287)); ({ const Value t225991[] = {Value(function(w15614, "", 2, {self}, 2))}; invoke(t225990, NM(41), SITE(144288), t225991, uint32_t(1)); }); }); ({ const Value t225993[] = {Value(function(w15615, "", 1, {}, 2))}; invoke(t225992, NM(4), SITE(144289), t225993, uint32_t(1)); }); }), n3_87981, TX(13661), 1.0, x_87937, P14_87952);
if (truthy(lengthOf(was_87958, SITE(144290)))) {
(void)f15610(was_87958, n3_87981, (truthy(n3_87981) ? TX(13662) : TX(13663)), 1.0, x_87937, P14_87952);
}
(void)f15610(now3_87957, n3_87981, (truthy(n3_87981) ? get(G.C_113, NM(867), SITE(144291)) : get(G.C_113, NM(1469), SITE(144292))), 1.8, x_87937, P14_87952);
}
}
Value live3_87959 = ({ const Value t225994 = get(self, NM(1690), SITE(144293)); truthy(t225994) ? t225994 : Value(less(lengthOf(now3_87957, SITE(144294)), Value(4.0), 0)); }); Value best2_87960 = ({ const Value t225995 = listed({Value(0.0), Value(1.0)}); ({ const Value t225996[] = {Value(function(w15616, "", 1, {now3_87957}, 2))}; invoke(t225995, NM(41), SITE(144295), t225996, uint32_t(1)); }); }); Value say5_87961 = Value(function(w15618, "say5", 2, {live3_87959, t_87938, tops2_87946, best2_87960, x_87937, Y02_87940, self}, 2));
(void)({ const Value t225997[] = {Value(1.0), add(({ const Value t225998[] = {Value(0.0), add(X02_87939, Value(7.0))}; call(say5_87961, undefined, t225998, uint32_t(2)); }), Value(7.0))}; call(say5_87961, undefined, t225997, uint32_t(2)); });
(void)({ const Value t225999 = TX(32); set(x_87937, NM(52), t225999, SITE(144296)); t225999; });
(void)({ const Value t226000 = get(G.C_113, NM(210), SITE(144297)); set(x_87937, NM(49), t226000, SITE(144298)); t226000; });
(void)({ const Value t226002 = ({ const Value t226001[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t226001, uint32_t(2)); }); set(x_87937, NM(48), t226002, SITE(144299)); t226002; });
(void)({ const Value t226003 = x_87937; ({ const Value t226004[] = {(!truthy(live3_87959) ? TX(13664) : (equal(get(get(self, NM(2108), SITE(144302)), NM(9), SITE(144303)), TX(7993)) ? TX(26) : (less(get(t_87938, NM(57), SITE(144301)), Value(0.0), 1) ? glue({TX(13665), get(t_87938, NM(57), SITE(144300))}) : TX(13488)))), Value((num(add(X02_87939, w_87941)) - 7.0)), add(Y02_87940, Value(15.0))}; invoke(t226003, NM(53), SITE(144304), t226004, uint32_t(3)); }); });
if (!truthy(live3_87959)) {
for (Walk t226005(listed({Value(1.0), Value(0.0)})); t226005.next();) { Value n3_87995 = t226005.now();
{
Value p_87996 = ({ Arr* t226006 = array(2); spread(t226006, element(best2_87960, n3_87995)); t226006->push(n3_87995); const Value t226006r = call(P14_87952, undefined, t226006->a, uint32_t(t226006->n)); keep(t226006); t226006r; });
(void)({ const Value t226007 = get(G.C_113, NM(60), SITE(144305)); set(x_87937, NM(49), t226007, SITE(144306)); t226007; });
(void)({ const Value t226008 = x_87937; invoke(t226008, NM(132), SITE(144307), nullptr, uint32_t(0)); });
(void)({ const Value t226009 = x_87937; ({ Arr* t226010 = array(4); spread(t226010, p_87996); t226010->push(Value(2.1)); t226010->push(Value(0.0)); t226010->push(Value(G.TAU63_4053)); const Value t226010r = invoke(t226009, NM(146), SITE(144308), t226010->a, uint32_t(t226010->n)); keep(t226010); t226010r; }); });
(void)({ const Value t226011 = x_87937; invoke(t226011, NM(134), SITE(144309), nullptr, uint32_t(0)); });
if ((H5_87951 > 26.0)) {
{
(void)({ const Value t226013 = ({ const Value t226012[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t226012, uint32_t(2)); }); set(x_87937, NM(48), t226013, SITE(144310)); t226013; });
(void)({ const Value t226014 = TX(34); set(x_87937, NM(52), t226014, SITE(144311)); t226014; });
(void)({ const Value t226015 = x_87937; ({ const Value t226016[] = {Value(toStr(element(element(best2_87960, n3_87995), 0.0))), Value(({ Value t226017 = element(p_87996, 0.0); Jmin(num(t226017), (num(add(X02_87939, w_87941)) - 16.0)); })), ({ Value t226022 = element(p_87996, 1.0); add(t226022, Value(((({ Value t226019 = element(p_87996, 1.0); less(t226019, element(({ Arr* t226018 = array(2); spread(t226018, element(best2_87960, (1.0 - num(n3_87995)))); t226018->push(Value((1.0 - num(n3_87995)))); const Value t226018r = call(P14_87952, undefined, t226018->a, uint32_t(t226018->n)); keep(t226018); t226018r; }), 1.0), 1); }) || (!truthy(n3_87995) && ({ Value t226021 = element(p_87996, 1.0); equal(t226021, element(({ Arr* t226020 = array(2); spread(t226020, element(best2_87960, 1.0)); t226020->push(Value(1.0)); const Value t226020r = call(P14_87952, undefined, t226020->a, uint32_t(t226020->n)); keep(t226020); t226020r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t226015, NM(53), SITE(144312), t226016, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_87938, NM(28), SITE(144313)), Value(200.0), 1) && less(get(t_87938, NM(1741), SITE(144314)), Value(0.0), 1))) {
{
(void)({ const Value t226023 = get(G.C_113, NM(60), SITE(144315)); set(x_87937, NM(49), t226023, SITE(144316)); t226023; });
for (Walk t226024(listed({Value(1.0), Value(0.0)})); t226024.next();) { Value n3_87997 = t226024.now();
{
(void)({ const Value t226025 = x_87937; invoke(t226025, NM(132), SITE(144317), nullptr, uint32_t(0)); });
(void)({ const Value t226026 = x_87937; ({ Arr* t226027 = array(4); spread(t226027, ({ const Value t226028[] = {get(t_87938, NM(28), SITE(144318)), (truthy(n3_87997) ? get(t_87938, NM(29), SITE(144319)) : get(t_87938, NM(1741), SITE(144320))), n3_87997}; call(P14_87952, undefined, t226028, uint32_t(3)); })); t226027->push(Value(2.0)); t226027->push(Value(0.0)); t226027->push(Value(G.TAU63_4053)); const Value t226027r = invoke(t226026, NM(146), SITE(144321), t226027->a, uint32_t(t226027->n)); keep(t226027); t226027r; }); });
(void)({ const Value t226029 = x_87937; invoke(t226029, NM(134), SITE(144322), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t226030 = TX(35); set(x_87937, NM(52), t226030, SITE(144323)); t226030; });
return undefined;
}
// pts3 136628
Value f15611(Value l_87977) { Globals& G = *now_; 
return ({ const Value t226052 = ({ const Value t226050 = ({ const Value t226049[] = {l_87977}; call(G.evened_130, undefined, t226049, uint32_t(1)); }); ({ const Value t226051[] = {Value(function(w15612, "", 2, {}, 2))}; invoke(t226050, NM(41), SITE(144332), t226051, uint32_t(1)); }); }); ({ const Value t226053[] = {Value(function(w15613, "", 1, {}, 2))}; invoke(t226052, NM(4), SITE(144333), t226053, uint32_t(1)); }); });
}
// say5 136637
Value w15618(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_87959 = c.fn->held_()[0]; const Value t_87938 = c.fn->held_()[1]; const Value tops2_87946 = c.fn->held_()[2]; const Value best2_87960 = c.fn->held_()[3]; const Value x_87937 = c.fn->held_()[4]; const Value Y02_87940 = c.fn->held_()[5];  Value n3_87989 = c[0]; Value at11_87990 = c[1]; 
Value kind3_87991 = (truthy(n3_87989) ? TX(4215) : TX(4354)); Value v_87992 = (truthy(live3_87959) ? ({ const Value t226058 = get(self, NM(726), SITE(144336)); ({ const Value t226059[] = {kind3_87991, Value(Jmax(0.0, num(({ const Value t226060 = G.U_107; ({ const Value t226061[] = {kind3_87991, ({ const Value t226062 = (less(get(t_87938, NM(2178), SITE(144339)), Value(0.0), 1) ? (truthy(n3_87989) ? get(t_87938, NM(29), SITE(144337)) : get(t_87938, NM(1741), SITE(144338))) : Value(0.0)); truthy(t226062) ? t226062 : Value(0.0); })}; invoke(t226060, NM(266), SITE(144340), t226061, uint32_t(2)); }); })))), element(tops2_87946, n3_87989), Value(0.0)}; invoke(t226058, NM(6), SITE(144341), t226059, uint32_t(4)); }); }) : ({ const Value t226063 = G.U_107; ({ const Value t226064[] = {kind3_87991, element(element(best2_87960, n3_87989), 1.0)}; invoke(t226063, NM(266), SITE(144342), t226064, uint32_t(2)); }); }));
(void)({ const Value t226065 = TX(35); set(x_87937, NM(52), t226065, SITE(144343)); t226065; });
(void)({ const Value t226066 = (truthy(n3_87989) ? TX(403) : TX(13666)); set(x_87937, NM(49), t226066, SITE(144344)); t226066; });
(void)({ const Value t226068 = ({ const Value t226067[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t226067, uint32_t(2)); }); set(x_87937, NM(48), t226068, SITE(144345)); t226068; });
Value s2_87993 = ({ const Value t226069 = v_87992; ({ const Value t226070[] = {Value(0.0)}; invoke(t226069, NM(145), SITE(144346), t226070, uint32_t(1)); }); }); double room7_87994 = ({ Value t226073 = get(({ const Value t226071 = x_87937; ({ const Value t226072[] = {TX(33)}; invoke(t226071, NM(50), SITE(144347), t226072, uint32_t(1)); }); }), NM(51), SITE(144348)); (num(t226073) * Jmax(3.0, num(lengthOf(s2_87993, SITE(144349))))); });
(void)({ const Value t226074 = TX(32); set(x_87937, NM(52), t226074, SITE(144350)); t226074; });
(void)({ const Value t226075 = x_87937; ({ const Value t226076[] = {s2_87993, add(at11_87990, Value(room7_87994)), add(Y02_87940, Value(15.0))}; invoke(t226075, NM(53), SITE(144351), t226076, uint32_t(3)); }); });
(void)({ const Value t226077 = TX(35); set(x_87937, NM(52), t226077, SITE(144352)); t226077; });
(void)({ const Value t226078 = get(G.C_113, NM(210), SITE(144353)); set(x_87937, NM(49), t226078, SITE(144354)); t226078; });
(void)({ const Value t226080 = ({ const Value t226079[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t226079, uint32_t(2)); }); set(x_87937, NM(48), t226080, SITE(144355)); t226080; });
(void)({ const Value t226081 = x_87937; ({ const Value t226082[] = {({ const Value t226083 = G.U_107; ({ const Value t226084[] = {kind3_87991}; invoke(t226083, NM(18), SITE(144356), t226084, uint32_t(1)); }); }), add(add(at11_87990, Value(room7_87994)), Value(3.0)), add(Y02_87940, Value(15.0))}; invoke(t226081, NM(53), SITE(144357), t226082, uint32_t(3)); }); });
return ({ Value t226089 = add(add(at11_87990, Value(room7_87994)), Value(6.0)); add(t226089, get(({ const Value t226085 = x_87937; ({ const Value t226086[] = {({ const Value t226087 = G.U_107; ({ const Value t226088[] = {kind3_87991}; invoke(t226087, NM(18), SITE(144358), t226088, uint32_t(1)); }); })}; invoke(t226085, NM(50), SITE(144359), t226086, uint32_t(1)); }); }), NM(51), SITE(144360))); });
}
// drums 136678
Value w15619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87998 = c[0]; 
const Value t226090 = get(self, NM(141), SITE(144361)); needObject(t226090); Value k_87999 = get(t226090, NM(107), SITE(144362)); Value X_88000 = get(t226090, NM(76), SITE(144363)); Value g_88001 = get(get(self, NM(141), SITE(144364)), NM(33), SITE(144365)); double R3_88002 = (G.DRUM_4054 * num(k_87999)); Value blur3_88003 = ({ const Value t226091[] = {Value(((num(({ const Value t226092 = get(self, NM(867), SITE(144366)); truthy(t226092) ? t226092 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4052, undefined, t226091, uint32_t(1)); }); double a0_88004 = ({ double t226094 = (-num(({ const Value t226093 = get(self, NM(1204), SITE(144367)); truthy(t226093) ? t226093 : Value(0.0); }))); (t226094 / G.DRUM_4054); });
for (Walk t226095(get(self, NM(1173), SITE(144368))); t226095.next();) { Value a2_88005 = t226095.now();
{
Value c2_88006 = ({ const Value t226096[] = {get(a2_88005, NM(0), SITE(144369))}; call(X_88000, undefined, t226096, uint32_t(1)); }); Value y_88007 = add(add(g_88001, Value(R3_88002)), Value(0.6));
(void)({ const Value t226097 = x_87998; invoke(t226097, NM(54), SITE(144370), nullptr, uint32_t(0)); });
(void)({ const Value t226098 = x_87998; invoke(t226098, NM(132), SITE(144371), nullptr, uint32_t(0)); });
(void)({ const Value t226099 = x_87998; ({ const Value t226100[] = {c2_88006, y_88007, Value(R3_88002), Value(0.0), Value(G.TAU63_4053)}; invoke(t226099, NM(146), SITE(144372), t226100, uint32_t(5)); }); });
Value G14_88008 = ({ const Value t226101 = x_87998; ({ const Value t226102[] = {Value((num(c2_88006) - R3_88002)), Value((num(y_88007) - R3_88002)), add(c2_88006, Value(R3_88002)), add(y_88007, Value(R3_88002))}; invoke(t226101, NM(225), SITE(144373), t226102, uint32_t(4)); }); });
(void)({ const Value t226103 = G14_88008; ({ const Value t226104[] = {Value(0.0), TX(13095)}; invoke(t226103, NM(226), SITE(144374), t226104, uint32_t(2)); }); });
(void)({ const Value t226105 = G14_88008; ({ const Value t226106[] = {Value(0.5), TX(3724)}; invoke(t226105, NM(226), SITE(144375), t226106, uint32_t(2)); }); });
(void)({ const Value t226107 = G14_88008; ({ const Value t226108[] = {Value(1.0), TX(3603)}; invoke(t226107, NM(226), SITE(144376), t226108, uint32_t(2)); }); });
(void)({ const Value t226109 = G14_88008; set(x_87998, NM(49), t226109, SITE(144377)); t226109; });
(void)({ const Value t226110 = x_87998; invoke(t226110, NM(134), SITE(144378), nullptr, uint32_t(0)); });
(void)({ const Value t226111 = G.INK8_4055; set(x_87998, NM(131), t226111, SITE(144379)); t226111; });
(void)({ const double t226112 = 1.0; set(x_87998, NM(135), Value(t226112), SITE(144380)); t226112; });
(void)({ const Value t226113 = x_87998; invoke(t226113, NM(136), SITE(144381), nullptr, uint32_t(0)); });
(void)({ const Value t226114 = x_87998; invoke(t226114, NM(132), SITE(144382), nullptr, uint32_t(0)); });
(void)({ const Value t226115 = x_87998; ({ const Value t226116[] = {c2_88006, y_88007, Value((R3_88002 * 0.86)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226115, NM(146), SITE(144383), t226116, uint32_t(5)); }); });
(void)({ const Value t226117 = TX(2371); set(x_87998, NM(49), t226117, SITE(144384)); t226117; });
(void)({ const Value t226118 = x_87998; invoke(t226118, NM(134), SITE(144385), nullptr, uint32_t(0)); });
(void)({ const Value t226119 = glue({TX(13667), Value((0.75 * (1.0 - num(blur3_88003)))), TX(74)}); set(x_87998, NM(49), t226119, SITE(144386)); t226119; });
{ double n3_88009 = 0.0;
for (; (n3_88009 < 5.0); (n3_88009 = (n3_88009 + 1.0))) {
{
double u_88010 = (a0_88004 + (({ double t226121 = n3_88009; (t226121 * G.TAU63_4053); }) / 5.0));
(void)({ const Value t226122 = x_87998; invoke(t226122, NM(132), SITE(144387), nullptr, uint32_t(0)); });
(void)({ const Value t226123 = x_87998; ({ const Value t226124[] = {c2_88006, y_88007, Value((R3_88002 * 0.84)), Value(u_88010), Value((u_88010 + 0.42))}; invoke(t226123, NM(146), SITE(144388), t226124, uint32_t(5)); }); });
(void)({ const Value t226125 = x_87998; ({ const Value t226126[] = {c2_88006, y_88007, Value((R3_88002 * 0.5)), Value((u_88010 + 0.36)), Value((u_88010 + 0.06)), Value(true)}; invoke(t226125, NM(146), SITE(144389), t226126, uint32_t(6)); }); });
(void)({ const Value t226127 = x_87998; invoke(t226127, NM(137), SITE(144390), nullptr, uint32_t(0)); });
(void)({ const Value t226128 = x_87998; invoke(t226128, NM(134), SITE(144391), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_88003)) {
{
(void)({ const Value t226129 = x_87998; invoke(t226129, NM(132), SITE(144392), nullptr, uint32_t(0)); });
(void)({ const Value t226130 = x_87998; ({ const Value t226131[] = {c2_88006, y_88007, Value((R3_88002 * 0.84)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226130, NM(146), SITE(144393), t226131, uint32_t(5)); }); });
(void)({ const Value t226132 = glue({TX(13667), Value((0.3 * num(blur3_88003))), TX(74)}); set(x_87998, NM(49), t226132, SITE(144394)); t226132; });
(void)({ const Value t226133 = x_87998; invoke(t226133, NM(134), SITE(144395), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t226134 = glue({TX(13668), Value((1.0 - (0.8 * num(blur3_88003)))), TX(74)}); set(x_87998, NM(131), t226134, SITE(144396)); t226134; });
(void)({ const double t226135 = Jmax(1.4, (0.035 * num(k_87999))); set(x_87998, NM(135), Value(t226135), SITE(144397)); t226135; });
(void)({ const Value t226136 = x_87998; invoke(t226136, NM(132), SITE(144398), nullptr, uint32_t(0)); });
(void)({ const Value t226137 = x_87998; ({ const Value t226138[] = {c2_88006, y_88007, Value((R3_88002 * 0.93)), Value((a0_88004 - 0.13)), Value((a0_88004 + 0.13))}; invoke(t226137, NM(146), SITE(144399), t226138, uint32_t(5)); }); });
(void)({ const Value t226139 = x_87998; invoke(t226139, NM(136), SITE(144400), nullptr, uint32_t(0)); });
(void)({ const Value t226140 = x_87998; invoke(t226140, NM(132), SITE(144401), nullptr, uint32_t(0)); });
(void)({ const Value t226141 = x_87998; ({ const Value t226142[] = {c2_88006, y_88007, Value((R3_88002 * 0.5)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226141, NM(146), SITE(144402), t226142, uint32_t(5)); }); });
(void)({ const Value t226143 = TX(2522); set(x_87998, NM(49), t226143, SITE(144403)); t226143; });
(void)({ const Value t226144 = x_87998; invoke(t226144, NM(134), SITE(144404), nullptr, uint32_t(0)); });
if (less(get(self, NM(280), SITE(144405)), Value(0.04), 1)) {
{
(void)({ const Value t226145 = glue({TX(73), Value(double(i32((200.0 + (55.0 * num(get(self, NM(280), SITE(144406)))))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (90.0 * num(get(self, NM(280), SITE(144407)))))) | i32(0.0))), TX(13669), Value((0.85 * num(get(self, NM(280), SITE(144408))))), TX(74)}); set(x_87998, NM(49), t226145, SITE(144409)); t226145; });
(void)({ const Value t226146 = x_87998; invoke(t226146, NM(132), SITE(144410), nullptr, uint32_t(0)); });
(void)({ const Value t226147 = x_87998; ({ const Value t226148[] = {c2_88006, y_88007, Value((R3_88002 * 0.46)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226147, NM(146), SITE(144411), t226148, uint32_t(5)); }); });
(void)({ const Value t226149 = x_87998; invoke(t226149, NM(134), SITE(144412), nullptr, uint32_t(0)); });
}
}
{ double n3_88011 = 0.0;
for (; (n3_88011 < 8.0); (n3_88011 = (n3_88011 + 1.0))) {
{
double u_88012 = (({ double t226151 = n3_88011; (t226151 * G.TAU63_4053); }) / 8.0);
(void)({ const Value t226152 = TX(13670); set(x_87998, NM(49), t226152, SITE(144413)); t226152; });
(void)({ const Value t226153 = x_87998; invoke(t226153, NM(132), SITE(144414), nullptr, uint32_t(0)); });
(void)({ const Value t226154 = x_87998; ({ const Value t226155[] = {add(c2_88006, Value(((std::cos(u_88012) * R3_88002) * 0.34))), add(y_88007, Value(((std::sin(u_88012) * R3_88002) * 0.34))), Value((R3_88002 * 0.09)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226154, NM(146), SITE(144415), t226155, uint32_t(5)); }); });
(void)({ const Value t226156 = x_87998; invoke(t226156, NM(134), SITE(144416), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t226157 = x_87998; invoke(t226157, NM(132), SITE(144417), nullptr, uint32_t(0)); });
(void)({ const Value t226158 = x_87998; ({ const Value t226159[] = {c2_88006, y_88007, Value((R3_88002 * 0.13)), Value(0.0), Value(G.TAU63_4053)}; invoke(t226158, NM(146), SITE(144418), t226159, uint32_t(5)); }); });
(void)({ const Value t226160 = TX(2520); set(x_87998, NM(49), t226160, SITE(144419)); t226160; });
(void)({ const Value t226161 = x_87998; invoke(t226161, NM(134), SITE(144420), nullptr, uint32_t(0)); });
(void)({ const Value t226162 = G.INK8_4055; set(x_87998, NM(131), t226162, SITE(144421)); t226162; });
(void)({ const double t226163 = 0.8; set(x_87998, NM(135), Value(t226163), SITE(144422)); t226163; });
(void)({ const Value t226164 = x_87998; invoke(t226164, NM(136), SITE(144423), nullptr, uint32_t(0)); });
(void)({ const Value t226165 = x_87998; invoke(t226165, NM(61), SITE(144424), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// word 138371
Value w15753(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88724 = c[0]; 
(void)({ const Value t228389 = get(t_88724, NM(1739), SITE(146689)); set(self, NM(3554), t228389, SITE(146690)); t228389; });
Value g_88725 = ({ const Value t228390 = self; ({ const Value t228391[] = {Value(function(w15754, "", 1, {}, 2))}; invoke(t228390, NM(3555), SITE(146691), t228391, uint32_t(1)); }); });
return (truthy(({ Value t228396; t228396 = ({ const Value t228397 = g_88725; if (t228397.none()) goto L228395; get(t228397, NM(431), SITE(146693)); }); L228395: t228396; })) ? g_88725 : ({ const Value t228394 = ({ const Value t228392 = self; ({ const Value t228393[] = {t_88724}; invoke(t228392, NM(3556), SITE(146692), t228393, uint32_t(1)); }); }); truthy(t228394) ? t228394 : g_88725; }));
}
// constructor 138932
Value w15814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88974 = c[0]; Value t229131 = c[1]; if (t229131.undef()) t229131 = Value(function(w15815, "get", 0, {}, 2)); Value get_88975 = t229131; 
(void)({ const Value t229132 = h4_88974; set(self, NM(155), t229132, SITE(147531)); t229132; });
(void)({ const Value t229133 = get_88975; set(self, NM(147), t229133, SITE(147532)); t229133; });
(void)({ const Value t229135 = ({ Obj* t229134 = object(1); copyInto(t229134, G.STD_4124); Value{t229134}; }); set(self, NM(41), t229135, SITE(147533)); t229135; });
(void)({ const Value t229136 = TX(1426); set(self, NM(361), t229136, SITE(147534)); t229136; });
(void)({ const double t229137 = 1.0; set(self, NM(456), Value(t229137), SITE(147535)); t229137; });
(void)({ const double t229138 = 0.06; set(self, NM(1993), Value(t229138), SITE(147536)); t229138; });
(void)({ const Value t229139 = Value(object()); set(self, NM(1205), t229139, SITE(147537)); t229139; });
(void)({ const Value t229140 = Value(object()); set(self, NM(141), t229140, SITE(147538)); t229140; });
(void)({ const Value t229141 = Value(object()); set(self, NM(433), t229141, SITE(147539)); t229141; });
(void)({ const Value t229142 = made(SHAPE(2218), {Value(true), Value(true)}); set(self, NM(3572), t229142, SITE(147540)); t229142; });
(void)({ const double t229143 = 0.0; set(self, NM(3573), Value(t229143), SITE(147541)); t229143; });
return self;
}
// get 138932
Value w15815(const Call& c) { (void)c;      
return ({ const Value t229148 = ({ Value t229145; t229145 = ({ const Value t229146 = global(NM(2285), SITE(147542)); const Value t229147 = get(t229146, NM(3574), SITE(147543)); if (t229147.none()) goto L229144; call(t229147, t229146, nullptr, uint32_t(0)); }); L229144: t229145; }); truthy(t229148) ? t229148 : Value(array()); });
}
// function 140087
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     const Value t229681 = listOf(c[0]); Value k_89183 = element(t229681, 0.0); Value v_89184 = element(t229681, 1.0); 
return glue({({ const Value t229682[] = {k_89183}; call(G.cap2_4214, undefined, t229682, uint32_t(1)); }), TX(183), ({ const Value t229683[] = {v_89184}; call(G.plus_4219, undefined, t229683, uint32_t(1)); })});
}
// expected 140183
Value w15930(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89231 = c[0]; Value t229753 = c[1]; if (t229753.undef()) t229753 = Value(2.0); Value dist_89232 = t229753; 
Value l_89233 = ({ const Value t229754[] = {car3_89231, dist_89232}; call(G.lastRuns_4239, undefined, t229754, uint32_t(2)); });
if (less(lengthOf(l_89233, SITE(148039)), Value(2.0), 3)) {
return f15931(l_89233);
}
for (Walk t229755(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t229755.next();) { Value d_89239 = t229755.now();
if (!equal(d_89239, dist_89232)) {
{
Value o_89240 = ({ const Value t229756[] = {car3_89231, d_89239}; call(G.lastRuns_4239, undefined, t229756, uint32_t(2)); });
if (less(lengthOf(o_89240, SITE(148040)), Value(2.0), 3)) {
return Value((({ double t229760 = ({ Value t229758 = f15931(o_89240); (num(t229758) * num(element(get(({ Value t229757 = G.T3_4166; element(t229757, get(car3_89231, NM(78), SITE(148041))); }), NM(1774), SITE(148042)), dist_89232))); }); (t229760 / num(element(get(({ Value t229759 = G.T3_4166; element(t229759, get(car3_89231, NM(78), SITE(148043))); }), NM(1774), SITE(148044)), d_89239))); }) * 1.004));
}
}
}
}
if (truthy(lengthOf(l_89233, SITE(148045)))) {
return element(l_89233, 0.0);
}
double w_89235 = std::sin(({ double t229765 = ({ double t229763 = (num((equal(get(car3_89231, NM(1), SITE(148047)), TX(13843)) ? Value(7.0) : ({ const Value t229761 = get(car3_89231, NM(1), SITE(148046)); truthy(t229761) ? t229761 : Value(1.0); }))) * 12.9898); (t229763 + (num(lengthOf(({ const Value t229762[] = {car3_89231}; call(G.setting_4237, undefined, t229762, uint32_t(1)); }), SITE(148048))) * 4.1)); }); (t229765 + (num(({ const Value t229764 = get(car3_89231, NM(1811), SITE(148049)); truthy(t229764) ? t229764 : Value(1.0); })) * 31.0)); }));
return Value(({ double t229767 = f4396(car3_89231, dist_89232, undefined); (t229767 * (1.0 + ((0.01 + (0.02 * w_89235)) * (1.0 - (num(({ const Value t229766 = get(car3_89231, NM(1863), SITE(148050)); truthy(t229766) ? t229766 : Value(0.0); })) / 100.0))))); }));
}
// text 140697
Value w16011(const Call& c) { (void)c;      
return TX(13875);
}
// function 140709
Value w16041(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89383 = c.fn->held_()[0];  Value c2_89384 = c[0]; 
return ({ const Value t230050[] = {s2_89383, c2_89384}; call(G.fit_4299, undefined, t230050, uint32_t(2)); });
}
// buy 140904
Value w16099(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89456 = c[0]; Value id_89457 = c[1]; 
(void)({ const Value t230221[] = {s2_89456}; call(G.free2_4308, undefined, t230221, uint32_t(1)); });
Value l_89458 = ({ const Value t230222 = get(s2_89456, NM(1654), SITE(148398)); ({ const Value t230223[] = {Value(function(w16100, "", 1, {id_89457}, 2))}; invoke(t230222, NM(326), SITE(148399), t230223, uint32_t(1)); }); });
(void)({ const Value t230224[] = {l_89458, TX(13915)}; call(G.need2_4307, undefined, t230224, uint32_t(2)); });
(void)({ const Value t230225[] = {Value(less(lengthOf(get(s2_89456, NM(1363), SITE(148400)), SITE(148401)), Value(4.0), 0)), TX(13923)}; call(G.need2_4307, undefined, t230225, uint32_t(2)); });
(void)({ const Value t230226[] = {s2_89456, get(l_89458, NM(492), SITE(148402))}; call(G.cash_4310, undefined, t230226, uint32_t(2)); });
(void)f4391(s2_89456, Value((-num(get(l_89458, NM(492), SITE(148403))))), TX(3135));
Value car3_89459 = get(l_89458, NM(898), SITE(148404));
for (Walk t230227(get(l_89458, NM(1784), SITE(148405))); t230227.next();) { Value f3_89461 = t230227.now();
{
Value x_89462 = ({ const Value t230228 = get(car3_89459, NM(1801), SITE(148406)); ({ const Value t230229[] = {Value(function(w16101, "", 1, {f3_89461}, 2))}; invoke(t230228, NM(326), SITE(148407), t230229, uint32_t(1)); }); });
if (truthy(x_89462)) {
(void)({ const bool t230230 = true; set(x_89462, NM(1784), Value(t230230), SITE(148408)); t230230; });
}
}
}
(void)({ const Value t230231 = get(l_89458, NM(492), SITE(148409)); set(car3_89459, NM(1823), t230231, SITE(148410)); t230231; });
(void)({ const Value t230232 = get(s2_89456, NM(1363), SITE(148411)); ({ const Value t230233[] = {car3_89459}; invoke(t230232, NM(5), SITE(148412), t230233, uint32_t(1)); }); });
(void)({ const Value t230236 = ({ const Value t230234 = get(s2_89456, NM(1654), SITE(148413)); ({ const Value t230235[] = {Value(function(w16102, "", 1, {l_89458}, 2))}; invoke(t230234, NM(4), SITE(148414), t230235, uint32_t(1)); }); }); set(s2_89456, NM(1654), t230236, SITE(148415)); t230236; });
(void)({ Value t230239 = get(s2_89456, NM(1815), SITE(148418)); ({ const Value t230238 = add(({ const Value t230237 = get(get(s2_89456, NM(1815), SITE(148416)), NM(1986), SITE(148417)); truthy(t230237) ? t230237 : Value(0.0); }), Value(1.0)); set(t230239, NM(1986), t230238, SITE(148419)); t230238; }); });
(void)({ const Value t230240[] = {s2_89456, ({ const Value t230241[] = {s2_89456, TX(4303), listed({glue({TX(13924), ({ const Value t230242[] = {get(car3_89459, NM(78), SITE(148420))}; call(G.a_4174, undefined, t230242, uint32_t(1)); }), TX(2892), ({ const Value t230243[] = {get(l_89458, NM(492), SITE(148421))}; call(G.money_4150, undefined, t230243, uint32_t(1)); }), TX(2585), (truthy(({ const Value t230244 = get(l_89458, NM(1784), SITE(148422)); ({ const Value t230245[] = {Value(function(w16103, "", 1, {}, 2))}; invoke(t230244, NM(8), SITE(148423), t230245, uint32_t(1)); }); })) ? TX(13925) : TX(13926))}), glue({({ const Value t230246[] = {get(l_89458, NM(492), SITE(148424))}; call(G.money_4150, undefined, t230246, uint32_t(1)); }), TX(13927), ({ const Value t230247[] = {get(car3_89459, NM(78), SITE(148425))}; call(G.a_4174, undefined, t230247, uint32_t(1)); }), TX(2624)}), glue({({ const Value t230248[] = {({ const Value t230249[] = {get(car3_89459, NM(78), SITE(148426))}; call(G.a_4174, undefined, t230249, uint32_t(1)); })}; call(G.cap2_4214, undefined, t230248, uint32_t(1)); }), TX(13928), ({ const Value t230250[] = {get(l_89458, NM(492), SITE(148427))}; call(G.money_4150, undefined, t230250, uint32_t(1)); }), TX(13929), (truthy(get(l_89458, NM(1951), SITE(148428))) ? TX(13930) : TX(13931))})})}; call(G.say2_4159, undefined, t230241, uint32_t(3)); })}; call(G.note_4217, undefined, t230240, uint32_t(2)); });
return undefined;
}
// function 141331
Value w16145(const Call& c) { (void)c;   const Value c2_89610 = c.fn->held_()[0];  Value g_89614 = c[0]; 
return Value(({ Value t231064 = get(g_89614, NM(898), SITE(148994)); !equal(t231064, get(c2_89610, NM(1), SITE(148995))); }));
}
// function 142641
Value w16231(const Call& c) { (void)c;     Value x_89805 = c[0]; 
return get(x_89805, NM(524), SITE(149506));
}
// function 142648
Value w16237(const Call& c) { (void)c;   const Value day17_89814 = c.fn->held_()[0];  Value x_89818 = c[0]; 
return Value(equal(get(get(x_89818, NM(524), SITE(149523)), NM(223), SITE(149524)), day17_89814));
}
// function 142713
Value w16264(const Call& c) { (void)c;     Value x_89890 = c[0]; Value y_89891 = c[1]; 
return Value(({ Value t231932 = ({ const Value t231930 = get(y_89891, NM(1863), SITE(149930)); truthy(t231930) ? t231930 : Value(0.0); }); (num(t231932) - num(({ const Value t231931 = get(x_89890, NM(1863), SITE(149931)); truthy(t231931) ? t231931 : Value(0.0); }))); }));
}
// function 142739
Value w16295(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89932 = c.fn->held_()[0];  Value k2_89945 = c[0]; 
return Value((equal(get(element(G.GEAR_4245, k2_89945), NM(877), SITE(150241)), TX(2704)) && !truthy(element(get(s2_89932, NM(57), SITE(150242)), k2_89945))));
}
// function 142764
Value w16313(const Call& c) { (void)c;   const Value c2_89935 = c.fn->held_()[0]; const Value k_89936 = c.fn->held_()[1]; const bool away3_89938 = truthy(c.fn->held_()[2]);  Value f3_89972 = c[0]; 
return ({ const Value t232330 = listed({TX(2704), TX(2710)}); ({ const Value t232331[] = {Value(function(w16314, "", 1, {f3_89972, c2_89935, k_89936, Value(away3_89938)}, 2))}; invoke(t232330, NM(41), SITE(150314), t232331, uint32_t(1)); }); });
}
// engine 142776
Value w16323(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89983 = c[0]; Value arg_89984 = c[1]; 
return ({ const Value t232367 = ({ const Value t232363 = G.W5_4366; ({ const Value t232364[] = {s2_89983, arg_89984}; invoke(t232363, NM(1793), SITE(150350), t232364, uint32_t(2)); }); }); truthy(t232367) ? t232367 : ({ const Value t232365 = G.V2_4365; ({ const Value t232366[] = {s2_89983}; invoke(t232365, NM(2079), SITE(150351), t232366, uint32_t(1)); }); }); });
}
// function 142826
Value w16364(const Call& c) { (void)c;     Value c2_90052 = c[0]; 
return glue({TX(13334), ({ const Value t232619 = c2_90052; ({ const Value t232620[] = {Value(0.0)}; invoke(t232619, NM(122), SITE(150625), t232620, uint32_t(1)); }); }), TX(1371)});
}
// dying 143659
Value w16433(const Call& c) { (void)c;     Value t_90218 = c[0]; 
double q2_90219 = Jmod(num(t_90218), 11.0);
return Value(((q2_90219 < 1.6) ? (((std::sin((q2_90219 * 41.0)) * std::sin((q2_90219 * 23.7))) > 0.05) ? 1.0 : 0.12) : ((q2_90219 < 7.5) ? 1.0 : ((q2_90219 < 8.1) ? (0.3 + (0.7 * std::fabs(std::sin((q2_90219 * 60.0))))) : 1.0))));
}
// function 144212
Value w16521(const Call& c) { (void)c;     Value c2_90460 = c[0]; 
if (truthy(get(get(c2_90460, NM(81), SITE(151923)), NM(3663), SITE(151924)))) {
return undefined;
}
double g_90461 = ({ Value t233732 = get(get(c2_90460, NM(2067), SITE(151925)), NM(33), SITE(151926)); (num(t233732) - (0.13 * num(get(get(c2_90460, NM(2067), SITE(151927)), NM(107), SITE(151928))))); }); Value a2_90462 = add(get(get(get(get(c2_90460, NM(601), SITE(151929)), NM(6), SITE(151930)), NM(600), SITE(151931)), NM(0), SITE(151932)), Value(0.1)); double L2_90463 = Jmax(1.2, (num(add(get(get(c2_90460, NM(601), SITE(151933)), NM(97), SITE(151934)), Value(0.2))) - num(a2_90462))); double v_90464 = 0.22; double T22_90465 = (((2.0 * L2_90463) / v_90464) + 6.0); double u_90466 = Jmod(num(get(c2_90460, NM(93), SITE(151935))), T22_90465); double d1_90467 = (L2_90463 / v_90464); double dir_90468 = ((u_90466 < (d1_90467 + 3.0)) ? 1.0 : (-1.0)); Value X_90469 = ((u_90466 < d1_90467) ? add(a2_90462, Value((u_90466 * v_90464))) : ((u_90466 < (d1_90467 + 3.0)) ? add(a2_90462, Value(L2_90463)) : ((u_90466 < ((2.0 * d1_90467) + 3.0)) ? Value((num(add(a2_90462, Value(L2_90463))) - (((u_90466 - d1_90467) - 3.0) * v_90464))) : a2_90462)));
(void)({ const Value t233733 = get(c2_90460, NM(571), SITE(151936)); ({ const Value t233734[] = {({ const Value t233735 = c2_90460; ({ const Value t233736[] = {X_90469}; invoke(t233735, NM(76), SITE(151937), t233736, uint32_t(1)); }); }), Value(g_90461), Value(function(w16522, "", 1, {c2_90460, Value(dir_90468)}, 2))}; invoke(t233733, NM(6), SITE(151938), t233734, uint32_t(3)); }); });
(void)({ const Value t233737 = X_90469; set(get(c2_90460, NM(81), SITE(151939)), NM(3664), t233737, SITE(151940)); t233737; });
return undefined;
}
// LOW 144362
Value w16557(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW10_4449);
}
// function 144534
Value w16599(const Call& c) { (void)c;   Box* s2_90572 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_90572->v = Value(Jmod((num(s2_90572->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 145562
Value w16742(const Call& c) { (void)c;      
return Value(1.0);
}
// fits 145589
Value w16763(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits2_4542;
}
// function 146690
Value w16871(const Call& c) { (void)c;   const Value d_91187 = c.fn->held_()[0];  Value q2_91193 = c[0]; 
return Value((num(q2_91193) * (0.2 + (0.8 * num(d_91187)))));
}
// at 147085
Value w16957(const Call& c) { (void)c;   const Value w_91409 = c.fn->held_()[0];  Value t_91410 = c[0]; 
return made(SHAPE(2348), {({ const Value t236300 = w_91409; ({ const Value t236301[] = {t_91410}; invoke(t236300, NM(6), SITE(153809), t236301, uint32_t(1)); }); })});
}
// function 147485
Value w17018(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91556 = c[0]; 
return ({ const Value t236752[] = {p2_91556, Value(0.8)}; call(G.shadesOn_4589, undefined, t236752, uint32_t(2)); });
}
// offer 147639
Value w17049(const Call& c) { Globals& G = *now_; (void)c;     Value d_91665 = c[0]; 
return made(SHAPE(2375), {(truthy(({ const Value t237005[] = {d_91665}; call(G.kin2_4586, undefined, t237005, uint32_t(1)); })) ? TX(2616) : TX(2617)), listed({({ Obj* t237006 = object(6); copyInto(t237006, d_91665); t237006->put(NM(392), TX(2058)); t237006->put(NM(897), TX(3799)); t237006->put(NM(68), Value(18.4)); t237006->put(NM(463), Value(0.0)); t237006->put(NM(857), Value(function(w17050, "play", 1, {d_91665}, 0))); Value{t237006}; })})});
}
// nuts 148435
Value w17111(const Call& c) { Globals& G = *now_; (void)c;     Value p_91825 = c[0]; Value x_91826 = c[1]; Value y_91827 = c[2]; Value t_91828 = c[3]; Value t237288 = c[4]; if (t237288.undef()) t237288 = Value(0.054); Value r_91829 = t237288; Value one7_91830 = c[5]; 
if (truthy(one7_91830)) {
{
if (less(t_91828, Value(0.8), 0)) {
(void)({ const Value t237289 = p_91825; ({ const Value t237290[] = {x_91826, y_91827, Value(0.02), TX(3469), Value(0.8)}; invoke(t237289, NM(80), SITE(154381), t237290, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_91831 = 0.0;
for (; (n3_91831 < 5.0); (n3_91831 = (n3_91831 + 1.0))) {
if (less(t_91828, Value(({ double t237292 = (n3_91831 + 1.0); (t237292 * G.NUT_4642); })), 0)) {
{
double a2_91832 = ((({ double t237293 = n3_91831; (t237293 * num(G.TAU74_4639)); }) / 5.0) + 0.3);
(void)({ const Value t237294 = p_91825; ({ const Value t237295[] = {add(x_91826, Value((std::cos(a2_91832) * num(r_91829)))), add(y_91827, Value((std::sin(a2_91832) * num(r_91829)))), Value(0.012), TX(3469), Value(0.6)}; invoke(t237294, NM(80), SITE(154382), t237295, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 148809
Value w17126(const Call& c) { Globals& G = *now_; (void)c;     const Value t237344 = listOf(c[0]); Value t_91871 = element(t237344, 0.0); Value k_91872 = element(t237344, 1.0); Value dB_91873 = element(t237344, 2.0); Value at11_91874 = element(t237344, 3.0); Value to_91875 = element(t237344, 4.0); 
return listed({Value(Jmax(0.0, (num(t_91871) - G.HALF7_4655))), k_91872, dB_91873, at11_91874, ({ const Value t237345 = to_91875; !truthy(t237345) ? t237345 : Value((num(to_91875) - G.HALF7_4655)); })});
}
// function 149366
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92087 = c[0]; 
const Value t237829 = c2_92087; needObject(t237829); Value P14_92088 = get(t237829, NM(601), SITE(154813)); double a2_92089 = ({ Value t237830 = get(P14_92088, NM(99), SITE(154814)); (num(t237830) - (num(get(get(c2_92087, NM(398), SITE(154815)), NM(11), SITE(154816))) * 0.2)); }); Value k_92090 = ({ const Value t237831[] = {TX(925), Value((num(get(P14_92088, NM(37), SITE(154817))) - 0.5)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t237831, uint32_t(3)); }); Value h4_92091 = ({ const Value t237832[] = {TX(2710), get(P14_92088, NM(420), SITE(154818))}; construct(G.Way2_4423, t237832, uint32_t(2)); }); double n13_92092 = double(i32(num(get(c2_92087, NM(86), SITE(154819)))) & i32(1.0));
(void)({ const Value t237835 = ({ const Value t237833 = k_92090; ({ const Value t237834[] = {Value(a2_92089), Value(1.2), made(SHAPE(92), {TX(1107)})}; invoke(t237833, NM(886), SITE(154820), t237834, uint32_t(3)); }); }); ({ const Value t237836[] = {Value(1.0)}; invoke(t237835, NM(613), SITE(154821), t237836, uint32_t(1)); }); });
Value t0_92093 = get(k_92090, NM(93), SITE(154822));
(void)({ const Value t237843 = ({ const Value t237841 = ({ const Value t237839 = ({ const Value t237837 = k_92090; ({ const Value t237838[] = {TX(907), Value(1.4)}; invoke(t237837, NM(890), SITE(154823), t237838, uint32_t(2)); }); }); ({ const Value t237840[] = {TX(769), Value(1.0)}; invoke(t237839, NM(890), SITE(154824), t237840, uint32_t(2)); }); }); ({ const Value t237842[] = {Value((num(get(P14_92088, NM(37), SITE(154825))) - 0.5)), Value(1.5), made(SHAPE(92), {TX(1107)})}; invoke(t237841, NM(886), SITE(154826), t237842, uint32_t(3)); }); }); ({ const Value t237844[] = {Value(1.0)}; invoke(t237843, NM(82), SITE(154827), t237844, uint32_t(1)); }); });
(void)({ const Value t237849 = ({ const Value t237847 = ({ const Value t237845 = h4_92091; ({ const Value t237846[] = {Value(1.0)}; invoke(t237845, NM(613), SITE(154828), t237846, uint32_t(1)); }); }); ({ const Value t237848[] = {TX(901), get(k_92090, NM(93), SITE(154829)), made(SHAPE(92), {TX(82)})}; invoke(t237847, NM(890), SITE(154830), t237848, uint32_t(3)); }); }); invoke(t237849, NM(82), SITE(154831), nullptr, uint32_t(0)); });
return made(SHAPE(2405), {add(get(k_92090, NM(93), SITE(154832)), Value(0.2)), listed({listed({add(t0_92093, Value(0.7)), TX(2710), (truthy(n13_92092) ? TX(15089) : TX(15090))}), listed({add(t0_92093, Value(1.9)), TX(925), TX(15091)})}), listed({listed({add(t0_92093, Value(0.34)), (truthy(n13_92092) ? TX(14932) : TX(15092)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w17211, "at", 1, {t0_92093, h4_92091, k_92090, Value(a2_92089)}, 0))});
}
// go4 150321
Value w17354(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_92465 = c.fn->held_()[0];   
(void)({ const Value t239055 = null; set(self, NM(304), t239055, SITE(155940)); t239055; });
(void)({ const Value t239056 = null; set(self, NM(479), t239056, SITE(155941)); t239056; });
(void)({ Value t239058; t239058 = ({ const Value t239059 = o_92465; const Value t239060 = get(t239059, NM(825), SITE(155942)); if (t239060.none()) goto L239057; call(t239060, t239059, nullptr, uint32_t(0)); }); L239057: t239058; });
return undefined;
}
// function 150691
Value w17420(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92613 = num(c.fn->held_()[0]); const Value G14_92605 = c.fn->held_()[1];  Value p3_92661 = c[0]; 
return ({ const Value t239916[] = {p3_92661, add(Value(up6_92613), get(G14_92605, NM(503), SITE(156773)))}; call(G.boxstand_3725, undefined, t239916, uint32_t(2)); });
}
// round 151356
Value w17542(const Call& c) { Globals& G = *now_; (void)c;     Value d_92988 = c[0]; 
return made(SHAPE(2375), {TX(15203), listed({({ const Value t240678[] = {d_92988, Value(function(w17543, "", 1, {d_92988}, 2))}; call(G.scene2_4739, undefined, t240678, uint32_t(2)); })})});
}
// flash3 151421
Value w17558(const Call& c) { Globals& G = *now_; (void)c;     Value x_93022 = c[0]; Value V3_93023 = c[1]; Value t_93024 = c[2]; Value at11_93025 = c[3]; 
for (Walk t240723(at11_93025); t240723.next();) { Value a2_93026 = t240723.now();
if (truthy(({ const Value t240724[] = {t_93024, a2_93026, add(a2_93026, Value(0.16))}; call(G.on11_4753, undefined, t240724, uint32_t(3)); }))) {
{
(void)({ const Value t240725 = glue({TX(1506), Value((0.75 * (1.0 - ((num(t_93024) - num(a2_93026)) / 0.16)))), TX(74)}); set(x_93022, NM(49), t240725, SITE(157554)); t240725; });
(void)({ const Value t240726 = x_93022; ({ const Value t240727[] = {Value(0.0), Value(0.0), get(V3_93023, NM(32), SITE(157555)), get(V3_93023, NM(155), SITE(157556))}; invoke(t240726, NM(235), SITE(157557), t240727, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tyre2 151851
Value f17628(double a2_93209, double r_93210, double n3_93211, Value p_93204, Value cream_93207, Value red_93206, Value o_93205) { Globals& G = *now_; 
(void)({ const Value t241210 = p_93204; ({ const Value t241211[] = {Value(a2_93209), Value(r_93210), Value(r_93210), TX(5343)}; invoke(t241210, NM(80), SITE(157911), t241211, uint32_t(4)); }); });
(void)({ const Value t241212 = p_93204; ({ const Value t241213[] = {Value(a2_93209), Value(r_93210), Value((r_93210 * 0.62)), cream_93207}; invoke(t241212, NM(80), SITE(157912), t241213, uint32_t(4)); }); });
(void)({ const Value t241214 = p_93204; ({ const Value t241215[] = {Value(a2_93209), Value(r_93210), Value((r_93210 * 0.5)), TX(15259), Value(0.0)}; invoke(t241214, NM(80), SITE(157913), t241215, uint32_t(5)); }); });
(void)({ const Value t241216 = p_93204; ({ const Value t241217[] = {Value(a2_93209), Value(r_93210), Value((r_93210 * 0.2)), red_93206}; invoke(t241216, NM(80), SITE(157914), t241217, uint32_t(4)); }); });
if (!truthy(get(o_93205, NM(73), SITE(157915)))) {
{ double i_93212 = 0.0;
for (; (i_93212 < n3_93211); (i_93212 = (i_93212 + 1.0))) {
{
double e_93213 = ({ double t241219 = (i_93212 / n3_93211); (t241219 * num(G.TAU79_4775)); });
(void)({ const Value t241220 = p_93204; ({ const Value t241221[] = {listed({listed({Value((a2_93209 + ((std::cos(e_93213) * r_93210) * 0.84))), Value((r_93210 + ((std::sin(e_93213) * r_93210) * 0.84)))}), listed({Value((a2_93209 + ((std::cos((e_93213 + 0.12)) * r_93210) * 0.99))), Value((r_93210 + ((std::sin((e_93213 + 0.12)) * r_93210) * 0.99)))})}), TX(15260), Value((r_93210 * 0.07))}; invoke(t241220, NM(156), SITE(157916), t241221, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// sign 152252
Value w17674(const Call& c) { (void)c;     Value l_93458 = c[0]; 
return Value(((num(({ Value t241781 = get(element(l_93458, 2.0), NM(191), SITE(158183)); add(t241781, get(element(l_93458, 3.0), NM(191), SITE(158184))); })) / 2.0) + 0.1));
}
// function 152878
Value w17754(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value q2_93722 = c.fn->held_()[0]; const Value b_93723 = c.fn->held_()[1];  Value p2_93731 = c[0]; 
return ({ const Value t242673 = q2_93722; ({ const Value t242674[] = {p2_93731, b_93723, get(self, NM(755), SITE(158922))}; invoke(t242673, NM(799), SITE(158923), t242674, uint32_t(3)); }); });
}
// function 154923
Value w18032(const Call& c) { (void)c;   const Value c2_94899 = c.fn->held_()[0];  Value x_94902 = c[0]; Value k_94903 = c[1]; 
return ({ const Value t245551 = x_94902; ({ const Value t245552[] = {c2_94899, Value(((-num(get(c2_94899, NM(51), SITE(160808)))) / 2.0)), Value(({ double t245553 = (-num(get(c2_94899, NM(338), SITE(160809)))); (t245553 + (0.06 * num(k_94903))); }))}; invoke(t245551, NM(152), SITE(160810), t245552, uint32_t(3)); }); });
}
// live 155051
Value w18054(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94949 = c.fn->held_()[0];  Value p_94950 = c[0]; Value t_94951 = c[1]; 
double a2_94952 = 3.9;
bool up6_94953 = (less(t_94951, Value(3.8), 1) && less(t_94951, Value(7.4), 0)); bool big3_94954 = less(({ const Value t245669[] = {get(q2_94949, NM(815), SITE(160846))}; call(G.long2_4916, undefined, t245669, uint32_t(1)); }), Value(6.0), 1);
if (big3_94954) {
(void)f18055(q2_94949, p_94950, a2_94952);
}
(void)({ const Value t245670 = p_94950; ({ const Value t245671[] = {Value((big3_94954 ? 4.7 : ({ double t245674 = (a2_94952 + (num(({ const Value t245672[] = {get(q2_94949, NM(815), SITE(160847))}; call(G.long2_4916, undefined, t245672, uint32_t(1)); })) / 2.0)); (t245674 - (less(({ const Value t245673[] = {get(q2_94949, NM(815), SITE(160848))}; call(G.long2_4916, undefined, t245673, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w18056, "", 1, {t_94951, Value(up6_94953)}, 2))}; invoke(t245670, NM(404), SITE(160849), t245671, uint32_t(3)); }); });
if (!big3_94954) {
(void)f18055(q2_94949, p_94950, a2_94952);
}
return undefined;
}
// live 155171
Value w18075(const Call& c) { Globals& G = *now_; (void)c;     Value p_95006 = c[0]; Value t_95007 = c[1]; 
bool kick_95008 = less(t_95007, Value(6.0), 0); double u_95009 = num(({ const Value t245833 = global(NM(39), SITE(160898)); ({ Arr* t245834 = array(2); t245834->push(Value(0.0)); spread(t245834, ({ const Value t245835 = listed({Value(1.3), Value(3.0), Value(4.7)}); ({ const Value t245836[] = {Value(function(w18076, "", 1, {t_95007}, 2))}; invoke(t245835, NM(41), SITE(160899), t245836, uint32_t(1)); }); })); const Value t245834r = invoke(t245833, NM(252), SITE(160900), t245834->a, uint32_t(t245834->n)); keep(t245834); t245834r; }); }));
(void)({ const Value t245837 = p_95006; ({ const Value t245838[] = {Value(3.5), Value(0.8), Value(0.5)}; invoke(t245837, NM(281), SITE(160901), t245838, uint32_t(3)); }); });
(void)({ const Value t245839 = p_95006; ({ const Value t245840[] = {Value(3.5), Value(0.0), Value(function(w18077, "", 1, {}, 2))}; invoke(t245839, NM(404), SITE(160902), t245840, uint32_t(3)); }); });
(void)({ const Value t245841 = p_95006; ({ const Value t245842[] = {Value(0.0), Value(((-0.02) * u_95009)), Value(function(w18078, "", 1, {}, 2))}; invoke(t245841, NM(404), SITE(160903), t245842, uint32_t(3)); }); });
if ((less(t_95007, Value(4.7), 1) && less(t_95007, Value(6.4), 0))) {
(void)({ const Value t245843[] = {p_95006, t_95007, Value(2.65), Value(0.75), Value(3.0), Value(0.5), Value(0.07), listed({Value(190.0), Value(192.0), Value(192.0)}), Value((0.4 * (1.0 - num(({ const Value t245844[] = {t_95007, Value(5.6), Value(6.4)}; call(G.st3_4861, undefined, t245844, uint32_t(3)); }))))), Value((-0.35)), Value(0.3)}; call(G.smoke5_4921, undefined, t245843, uint32_t(11)); });
}
(void)({ const Value t245845 = p_95006; ({ const Value t245846[] = {Value(1.5), Value(0.0), Value(function(w18079, "", 1, {}, 2))}; invoke(t245845, NM(404), SITE(160904), t245846, uint32_t(3)); }); });
(void)({ const Value t245847 = p_95006; ({ const Value t245848[] = {Value(0.62), Value(0.0), Value(function(w18080, "", 1, {}, 2))}; invoke(t245847, NM(404), SITE(160905), t245848, uint32_t(3)); }); });
if (kick_95008) {
(void)({ const Value t245849[] = {p_95006, Value(2.72), TX(15823), made(SHAPE(2522), {t_95007, made(SHAPE(2523), {listed({Value(0.42), Value((-0.26))}), listed({Value(0.4), Value((-0.28))}), Value((0.16 + (0.1 * u_95009))), Value((0.92 - (0.12 * u_95009))), Value((0.03 * (1.0 - u_95009))), listed({listed({Value(0.3), Value(((0.42 * (1.0 - u_95009)) + 0.06))}), listed({Value((-0.05)), Value(0.0)})}), Value((0.15 + (0.1 * u_95009)))})})}; call(G.man2_4914, undefined, t245849, uint32_t(4)); });
} else {
(void)({ const Value t245850[] = {p_95006, Value(2.2), TX(15823), made(SHAPE(2522), {t_95007, made(SHAPE(1242), {Value(0.47), Value(0.24), listed({Value(0.2), Value(0.06)}), listed({Value(0.18), Value(0.04)}), listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.34), Value(0.0)})}), Value(0.34)})})}; call(G.man2_4914, undefined, t245850, uint32_t(4)); });
}
if (!kick_95008) {
(void)({ const Value t245851 = p_95006; ({ const Value t245852[] = {Value(2.0), Value(0.0), Value(function(w18081, "", 1, {}, 2))}; invoke(t245851, NM(404), SITE(160906), t245852, uint32_t(3)); }); });
}
return undefined;
}
// back 155212
Value w18084(const Call& c) { Globals& G = *now_; (void)c;     Value p_95018 = c[0]; Value w_95019 = c[1]; Value h4_95020 = c[2]; 
(void)({ const Value t245886[] = {p_95018, w_95019, h4_95020, TX(15825), TX(15826)}; call(G.night9_4923, undefined, t245886, uint32_t(5)); });
{ double i_95021 = 0.0;
for (; (i_95021 < 9.0); (i_95021 = (i_95021 + 1.0))) {
(void)({ const Value t245888 = p_95018; ({ const Value t245889[] = {listed({listed({Value(((i_95021 * 1.5) - 0.9)), Value(0.3)}), listed({Value(((i_95021 * 1.5) + 0.1)), Value((1.0 + (0.5 * num(({ const Value t245890[] = {Value(i_95021), Value(3.0)}; call(G.hash_29, undefined, t245890, uint32_t(2)); })))))}), listed({Value(((i_95021 * 1.5) + 1.2)), Value(0.3)})}), (truthy(Jmod(i_95021, 2.0)) ? TX(15827) : TX(15828)), Value(0.0)}; invoke(t245888, NM(571), SITE(160922), t245889, uint32_t(3)); }); });
} }
(void)({ const Value t245891 = p_95018; ({ const Value t245892[] = {Value((-0.1)), Value(0.3), add(w_95019, Value(0.2)), Value(0.16), TX(15829), Value(0.0)}; invoke(t245891, NM(97), SITE(160923), t245892, uint32_t(6)); }); });
(void)({ const Value t245893[] = {p_95018, w_95019, TX(15830), Value(0.3)}; call(G.tarmac2_4925, undefined, t245893, uint32_t(4)); });
{ double a2_95022 = 0.2;
for (; less(Value(a2_95022), w_95019, 0); (void)(a2_95022 = (a2_95022 + 1.6))) {
(void)({ const Value t245895 = p_95018; ({ const Value t245896[] = {Value(a2_95022), Value(0.1), Value(0.8), Value(0.035), TX(15831), Value(0.0)}; invoke(t245895, NM(97), SITE(160924), t245896, uint32_t(6)); }); });
} }
for (Walk t245897(listed({Value(0.55), Value((-0.55))})); t245897.next();) { Value r_95023 = t245897.now();
(void)({ const Value t245898 = p_95018; ({ const Value t245899[] = {Value(5.9), Value((-0.1)), Value(function(w18085, "", 1, {}, 2)), Value((num(r_95023) * 0.5)), Value(1.2), Value(0.9)}; invoke(t245898, NM(404), SITE(160925), t245899, uint32_t(6)); }); });
}
return undefined;
}
// function 155221
Value w18087(const Call& c) { (void)c;     Value p2_95028 = c[0]; 
(void)({ const Value t245927 = p2_95028; ({ const Value t245928[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t245927, NM(281), SITE(160930), t245928, uint32_t(3)); }); });
(void)({ const Value t245929 = p2_95028; ({ const Value t245930[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5202), Value(0.035)}; invoke(t245929, NM(156), SITE(160931), t245930, uint32_t(3)); }); });
for (Walk t245931(listed({Value((-0.3)), Value(0.3)})); t245931.next();) { Value d_95029 = t245931.now();
(void)({ const Value t245932 = p2_95028; ({ const Value t245933[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_95029, Value(0.0)})}), TX(5202), Value(0.03)}; invoke(t245932, NM(156), SITE(160932), t245933, uint32_t(3)); }); });
}
(void)({ const Value t245934 = p2_95028; ({ const Value t245935[] = {Value(0.02), Value(2.02), Value(function(w18088, "", 1, {}, 2)), Value((-0.3))}; invoke(t245934, NM(404), SITE(160933), t245935, uint32_t(4)); }); });
return undefined;
}
// function 155455
Value w18124(const Call& c) { (void)c;     Value p3_95135 = c[0]; 
(void)({ const Value t246260 = p3_95135; ({ const Value t246261[] = {TX(15882), TX(4074)}; invoke(t246260, NM(755), SITE(161044), t246261, uint32_t(2)); }); });
(void)({ const Value t246262 = p3_95135; ({ const Value t246263[] = {listed({listed({Value((-0.13)), Value(0.13)}), listed({Value(0.16), Value(0.1)})}), TX(4075), Value(0.026)}; invoke(t246262, NM(156), SITE(161045), t246263, uint32_t(3)); }); });
return undefined;
}
// inUnits 155657
Value w18166(const Call& c) { Globals& G = *now_; (void)c;     Value t_95236 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(524), SITE(161246)), NM(867), SITE(161247)), 0.0), Value(1.0))) {
(void)(t_95236 = ({ const Value t246514 = t_95236; ({ const Value t246515[] = {regex(TX(15918), "g"), Value(function(w18167, "", 2, {}, 2))}; invoke(t246514, NM(1497), SITE(161248), t246515, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(524), SITE(161249)), NM(385), SITE(161250)), 0.0), Value(1.0))) {
(void)(t_95236 = ({ const Value t246518 = ({ const Value t246516 = t_95236; ({ const Value t246517[] = {regex(TX(15919), "g"), Value(function(w18168, "", 2, {}, 2))}; invoke(t246516, NM(1497), SITE(161251), t246517, uint32_t(2)); }); }); ({ const Value t246519[] = {regex(TX(15920), "g"), Value(function(w18169, "", 2, {}, 2))}; invoke(t246518, NM(1497), SITE(161252), t246519, uint32_t(2)); }); }));
}
return t_95236;
}
// sum4 155712
Value w18174(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95248 = c[0]; 
return (truthy(get(c2_95248, NM(452), SITE(161269))) ? ({ Value t246538 = (truthy(get(c2_95248, NM(1964), SITE(161265))) ? TX(4407) : TX(26)); add(t246538, ({ const Value t246537[] = {get(c2_95248, NM(452), SITE(161266))}; call(G.___4950, undefined, t246537, uint32_t(1)); })); }) : (truthy(get(c2_95248, NM(1873), SITE(161268))) ? add(TX(4406), ({ const Value t246539[] = {get(c2_95248, NM(1873), SITE(161267))}; call(G.___4950, undefined, t246539, uint32_t(1)); })) : TX(26)));
}
// function 156531
Value w18363(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247985 = G.fresh3_4998; invoke(t247985, NM(2273), SITE(162809), nullptr, uint32_t(0)); });
}
// togAbs 157425
Value w18475(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248598[] = {TX(4460)}; call(G.flip3_5095, undefined, t248598, uint32_t(1)); });
}
// set 158076
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value k_95887 = c[0]; Value v_95888 = c[1]; 
return ({ const Value t249415 = ({ const Value t249412 = get(G.S36_4984, NM(2158), SITE(164123)); !truthy(t249412) ? t249412 : Value(((equal(k_95887, TX(13700)) || equal(k_95887, TX(13701))) || equal(k_95887, TX(13706)))); }); truthy(t249415) ? t249415 : ({ const Value t249413 = G.store4_3941; ({ const Value t249414[] = {k_95887, v_95888}; invoke(t249413, NM(150), SITE(164124), t249414, uint32_t(2)); }); }); });
}
// shift 158157
Value w18632(const Call& c) { Globals& G = *now_; (void)c;     Value v_95901 = c[0]; 
(void)({ const Value t249462 = v_95901; set(G.S36_4984, NM(2228), t249462, SITE(164176)); t249462; });
(void)({ const Value t249463 = G.store4_3941; ({ const Value t249464[] = {TX(4435), v_95901}; invoke(t249463, NM(150), SITE(164177), t249464, uint32_t(2)); }); });
(void)f5385();
(void)f5422();
return undefined;
}
// function 158309
Value w18682(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249639[] = {Value(true)}; call(G.horn2_5049, undefined, t249639, uint32_t(1)); });
}
// function 158989
Value w18730(const Call& c) { (void)c;     Value b_95989 = c[0]; 
(void)({ const bool t249824 = false; set(b_95989, NM(2252), Value(t249824), SITE(164500)); t249824; });
return undefined;
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f20, "draw.js:69 cell3"},
{(const void*)w105, "germanykit.js:21 gable"},
{(const void*)w191, "germanydom.js:38 function"},
{(const void*)f310, "road.js:19 has8"},
{(const void*)f345, "road.js:50 moved"},
{(const void*)f403, "roadfine.js:12 houses"},
{(const void*)f451, "massif.js:7 r"},
{(const void*)w563, "figure.js:198 flute"},
{(const void*)w576, "figure.js:200 drum"},
{(const void*)f594, "fauna.js:155 body3"},
{(const void*)f628, "fauna.js:273 fowl"},
{(const void*)w646, "wildkin.js:18 draw"},
{(const void*)f676, "roadbeasts.js:62 person"}, {(const void*)w676, "roadbeasts.js:62 person"},
{(const void*)w794, "restplace.js:44 function"},
{(const void*)g901, "stationlocal.js:96 function"}, {(const void*)w901, "stationlocal.js:96 function"},
{(const void*)w924, "stationlocal.js:113 stop"},
{(const void*)g969, "stationlocal.js:137 function"}, {(const void*)w969, "stationlocal.js:137 function"},
{(const void*)w1160, "stationwild.js:64 function"},
{(const void*)g1263, "stationmoonrest.js:30 function"}, {(const void*)w1263, "stationmoonrest.js:30 function"},
{(const void*)f1316, "stationmoon.js:11 A3"},
{(const void*)w1600, "carart.js:1412 function"},
{(const void*)w1642, "roadcut.js:39 function"},
{(const void*)f1675, "roadpaint.js:22 kAt"},
{(const void*)f1895, "roadview.js:311 H5"},
{(const void*)f1897, "roadview.js:316 mouth"},
{(const void*)f1908, "roadview.js:330 to"},
{(const void*)w2019, "roadview.js:555 function"},
{(const void*)f2067, "roadview.js:639 veh"}, {(const void*)w2067, "roadview.js:639 veh"},
{(const void*)w2154, "roadview.js:261 function"},
{(const void*)w2275, "nevadaview.js:113 function"},
{(const void*)f2333, "nevadaland.js:66 dumps"},
{(const void*)w2537, "africamarket.js:66 function"},
{(const void*)w2584, "asiaview.js:134 function"},
{(const void*)f2825, "floridaplaces.js:112 callehouse"}, {(const void*)w2825, "floridaplaces.js:112 callehouse"},
{(const void*)w2888, "moontown.js:148 function"},
{(const void*)w2963, "mooncity.js:111 look"},
{(const void*)w2984, "mooncity.js:129 function"},
{(const void*)f3105, "moonsky.js:64 squeeze2"},
{(const void*)w3350, "japantokyo.js:179 function"},
{(const void*)f3424, "japansights.js:51 pagodas"}, {(const void*)w3424, "japansights.js:51 pagodas"},
{(const void*)w3535, "mend.js:14 function"},
{(const void*)w3609, "form3.js:125 function"},
{(const void*)f3671, "form3.js:153 b0"},
{(const void*)w3852, "skin.js:32 function"},
{(const void*)w4002, "solid.js:111 function"},
{(const void*)f4160, "shopwrecks.js:34 starSide"}, {(const void*)w4160, "shopwrecks.js:34 starSide"},
{(const void*)w4423, "career.js:335 function"},
{(const void*)w4451, "career.js:386 function"},
{(const void*)f4708, "shopmarta.js:47 cat"}, {(const void*)w4708, "shopmarta.js:47 cat"},
{(const void*)w4719, "shopunder.js:26 at"},
{(const void*)w4766, "shopollie.js:66 function"},
{(const void*)w4901, "shophome.js:63 function"},
{(const void*)w4906, "shophome.js:64 function"},
{(const void*)w4914, "shophome.js:66 function"},
{(const void*)w4962, "shopshed.js:126 shedTruck"},
{(const void*)w4985, "shopshed.js:145 function"},
{(const void*)w5006, "shopshed.js:191 view"},
{(const void*)f5035, "shopshed.js:223 x"},
{(const void*)w5072, "shopshed.js:263 function"},
{(const void*)w5154, "shopacts.js:23 function"},
{(const void*)w5260, "shopvoice.js:22 function"},
{(const void*)w5274, "shopdeal.js:26 function"},
{(const void*)w5344, "shopbig.js:52 at"},
{(const void*)f5397, "main.js:154 called2"},
{(const void*)w5515, "ready.js:8 parts"},
{(const void*)f5685, "draw.js:223 k"}, {(const void*)w5685, "draw.js:223 k"},
{(const void*)w5719, "dials2.js:25 max"},
{(const void*)w5742, "dials2.js:82 live"},
{(const void*)w5792, "dials2.js:221 live"},
{(const void*)w5805, "dials2.js:255 function"},
{(const void*)w5846, "dials2.js:355 function"},
{(const void*)w6122, "dials.js:446 function"},
{(const void*)w6372, "germanydom.js:101 warm"},
{(const void*)f6386, "alpsview.js:33 q2"},
{(const void*)w6428, "alpsview.js:79 function"},
{(const void*)w6445, "alpsview.js:124 stags"},
{(const void*)w6513, "germanysights.js:69 altfarm"},
{(const void*)w6577, "germanyland.js:6 rhine"},
{(const void*)f6594, "germanyland.js:32 tr"},
{(const void*)w6703, "germanylittles.js:48 maytree"},
{(const void*)w6707, "germanylittles.js:54 function"},
{(const void*)w6854, "roadfast.js:9 constructor"},
{(const void*)w7013, "traffic.js:15 constructor"},
{(const void*)w7036, "traffic.js:54 step"},
{(const void*)w7079, "figure.js:28 yawn"},
{(const void*)w7094, "figure.js:44 sittalk"},
{(const void*)w7102, "figure.js:52 fan"},
{(const void*)w7122, "figure.js:72 up"},
{(const void*)w7129, "figure.js:79 hold"},
{(const void*)w7229, "wildkin.js:137 macaqueWalk"},
{(const void*)w7265, "roadside.js:53 rail"},
{(const void*)g7340, "stationroom.js:28 visit"}, {(const void*)w7340, "stationroom.js:28 visit"},
{(const void*)w7364, "roadstop.js:73 function"},
{(const void*)w7463, "stationlocal.js:37 function"},
{(const void*)w7608, "stationlife.js:50 look"},
{(const void*)w7621, "stationlife.js:73 n"},
{(const void*)w7628, "stationlife.js:87 enter"},
{(const void*)w7703, "stationlife.js:174 function"},
{(const void*)w7752, "stationlife.js:222 function"},
{(const void*)w7791, "stationlife.js:256 case"},
{(const void*)w7796, "stationlife.js:256 guitarcase"},
{(const void*)w7845, "roadsky.js:73 propeller"},
{(const void*)w7896, "carlines.js:71 arc"},
{(const void*)w7930, "paint.js:89 function"},
{(const void*)w7931, "paint.js:91 paintOf2"},
{(const void*)w8061, "roadage.js:90 free4"},
{(const void*)w8111, "roadage.js:156 function"},
{(const void*)w8175, "cloudpaint.js:173 st"},
{(const void*)w8340, "weatherview.js:5 pass"},
{(const void*)w8387, "weatherview.js:118 wake"},
{(const void*)f8395, "weatherview.js:145 from3"},
{(const void*)w8411, "light.js:17 lab"},
{(const void*)w8433, "light.js:149 frac3"},
{(const void*)w8465, "roadview.js:54 function"},
{(const void*)w8583, "alpssights.js:105 sailboats"},
{(const void*)w8757, "alpslittles.js:70 bikers"},
{(const void*)w8838, "nevadaview.js:39 cottonwood"},
{(const void*)w8988, "nevadaland.js:30 utah"},
{(const void*)w9043, "nevadaregions.js:8 only2"},
{(const void*)w9046, "nevadaregions.js:14 function"},
{(const void*)w9049, "nevadaregions.js:27 species"},
{(const void*)w9106, "nevadasights.js:22 function"},
{(const void*)w9145, "nevadasights.js:73 stripmall"},
{(const void*)w9195, "nevadasights.js:133 openpit"},
{(const void*)w9207, "nevadasights.js:146 fossilhall"},
{(const void*)f9216, "nevadasights.js:155 bale"},
{(const void*)w9315, "nevadalittles.js:111 elk"},
{(const void*)w9332, "nevadalittles.js:129 function"},
{(const void*)w9333, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9351, "nevadalittles.js:151 blast"},
{(const void*)w9388, "nevadacity.js:8 function"},
{(const void*)w9449, "nevada.js:4 hot"},
{(const void*)w9539, "africahouses.js:57 goats"},
{(const void*)w9588, "africalittles.js:48 leopard"},
{(const void*)w9631, "africalittles.js:83 function"},
{(const void*)w9635, "africalittles.js:89 bigfive"},
{(const void*)w9683, "africaview.js:37 pan"},
{(const void*)w9740, "africaview.js:157 function"},
{(const void*)w9825, "africamarket.js:43 lanterns"},
{(const void*)w9862, "asiaview.js:21 sunSide2"},
{(const void*)w9872, "asiaview.js:38 blob2"},
{(const void*)w9922, "asiaview.js:231 function"},
{(const void*)w10122, "asiaplaces.js:248 tukrank"},
{(const void*)w10145, "africaplaces.js:25 rift"},
{(const void*)w10177, "africaplaces.js:142 boma"},
{(const void*)w10181, "africaplaces.js:144 function"},
{(const void*)w10250, "africaplaces.js:233 backhouse"},
{(const void*)w10367, "asiabazaar.js:53 function"},
{(const void*)w10371, "asiabazaar.js:55 function"},
{(const void*)w10553, "floridaview.js:221 swimmer"},
{(const void*)w10563, "floridaview.js:232 gullflock"},
{(const void*)w10653, "floridaplaces.js:30 dunes2"},
{(const void*)f10704, "floridaplaces.js:181 f3"},
{(const void*)w10726, "floridaplaces.js:206 function"},
{(const void*)w10795, "floridaplaces.js:272 function"},
{(const void*)w10941, "moonplace.js:25 chapter"},
{(const void*)w10943, "moonplace.js:27 domeAt"},
{(const void*)w11003, "moonstamp.js:76 crates"},
{(const void*)f11008, "moonstamp.js:82 r"},
{(const void*)w11078, "moontown.js:92 painter"},
{(const void*)w11155, "mooncity.js:127 height"},
{(const void*)w11157, "mooncity.js:127 a"},
{(const void*)w11303, "dreamview.js:8 small7"},
{(const void*)w11313, "dreamview.js:52 pieces"},
{(const void*)w11333, "dreamview.js:111 shuttlepad"},
{(const void*)w11412, "japankit.js:19 crop2"},
{(const void*)w11566, "japanplaces.js:30 drivingrange"},
{(const void*)w11611, "japanplaces.js:73 goldhall"},
{(const void*)w11670, "japanlittles.js:51 vending"},
{(const void*)w11701, "japanlittles.js:80 function"},
{(const void*)w11708, "japanlittles.js:87 cyclepark"},
{(const void*)f11943, "rails.js:68 pt"},
{(const void*)w12018, "moon.js:23 near"},
{(const void*)w12036, "moon.js:42 build"},
{(const void*)w12054, "moon.js:62 MOUTH"},
{(const void*)w12063, "moon.js:67 function"},
{(const void*)w12069, "moon.js:67 function"},
{(const void*)w12074, "moon.js:67 function"},
{(const void*)w12164, "moon.js:140 function"},
{(const void*)w12173, "moon.js:143 function"},
{(const void*)w12244, "moon.js:182 function"},
{(const void*)w12260, "moon.js:209 function"},
{(const void*)w12267, "moon.js:220 constructor"},
{(const void*)w12270, "moon.js:223 function"},
{(const void*)w12372, "loose.js:45 bit"},
{(const void*)w12428, "scene.js:71 function"},
{(const void*)f12429, "scene.js:73 at11"}, {(const void*)w12429, "scene.js:73 at11"},
{(const void*)w12478, "scene.js:111 function"},
{(const void*)w12487, "scene.js:122 col"},
{(const void*)f12566, "scene.js:213 quad"},
{(const void*)f12619, "sky.js:67 up6"},
{(const void*)w12627, "pen.js:18 constructor"},
{(const void*)w12647, "pen.js:34 pipe"},
{(const void*)w12756, "traffic.js:208 discs"},
{(const void*)w12762, "traffic.js:221 lid"},
{(const void*)w12928, "traffic.js:493 function"},
{(const void*)w12954, "traffic.js:539 lid2"},
{(const void*)w12963, "traffic.js:556 rear"},
{(const void*)f13094, "eight.js:343 k"},
{(const void*)w13112, "eight.js:517 rear"},
{(const void*)w13283, "street.js:257 draw"},
{(const void*)w13326, "icons.js:9 shell3"},
{(const void*)w13522, "hoods.js:7 swell"},
{(const void*)w13578, "hoods.js:88 draw"},
{(const void*)f13691, "moonview.js:18 pt"},
{(const void*)w13753, "sunmap.js:23 function"},
{(const void*)w13798, "view.js:4 sc0"},
{(const void*)w13875, "clocks.js:7 rgb5"},
{(const void*)w13940, "clocks.js:215 function"},
{(const void*)w14107, "cars3.js:38 door"},
{(const void*)w14134, "cab.js:17 place"},
{(const void*)w14206, "shopthings.js:1 boxjack"},
{(const void*)w14247, "shopthings.js:1 stand"},
{(const void*)w14309, "shopthings.js:96 vice"},
{(const void*)w14318, "shopthings.js:106 pizza"},
{(const void*)w14395, "shopwrecks.js:91 sack2"},
{(const void*)w14419, "heat.js:35 chip"},
{(const void*)f14488, "scene.js:257 r"},
{(const void*)w14575, "scene.js:596 lid"},
{(const void*)f14577, "scene.js:597 thick"},
{(const void*)w14634, "crash.js:102 sparks"},
{(const void*)w14636, "crash.js:108 engine"},
{(const void*)w14661, "ride.js:23 down"},
{(const void*)w14685, "strip.js:22 function"},
{(const void*)w14720, "order.js:15 row4"},
{(const void*)w14939, "surroundlife.js:27 function"},
{(const void*)w14946, "surroundlife.js:34 function"},
{(const void*)w14949, "surroundlife.js:37 function"},
{(const void*)w14999, "surroundlife.js:90 function"},
{(const void*)w15025, "surroundlife.js:117 function"},
{(const void*)w15068, "surroundlife.js:163 function"},
{(const void*)w15105, "surroundlife.js:199 function"},
{(const void*)w15214, "surround.js:105 function"},
{(const void*)w15228, "surround.js:120 function"},
{(const void*)w15235, "surround.js:128 function"},
{(const void*)w15349, "surround.js:257 takes_"},
{(const void*)w15403, "station.js:93 C3"},
{(const void*)w15409, "station.js:112 C3"},
{(const void*)w15486, "radio.js:19 mix15"},
{(const void*)w15607, "stage.js:112 screen"},
{(const void*)f15611, "stage.js:117 pts3"},
{(const void*)w15618, "stage.js:120 say5"},
{(const void*)w15619, "stage.js:124 drums"},
{(const void*)w15753, "tour.js:116 word"},
{(const void*)w15814, "pad.js:26 constructor"},
{(const void*)w15815, "pad.js:26 get"},
{(const void*)w15907, "career.js:180 function"},
{(const void*)w15930, "career.js:225 expected"},
{(const void*)w16011, "career.js:448 text"},
{(const void*)w16041, "career.js:457 function"},
{(const void*)w16099, "career.js:517 buy"},
{(const void*)w16145, "career.js:560 function"},
{(const void*)w16231, "career.js:873 function"},
{(const void*)w16237, "career.js:876 function"},
{(const void*)w16264, "career.js:908 function"},
{(const void*)w16295, "career.js:918 function"},
{(const void*)w16313, "career.js:929 function"},
{(const void*)w16323, "career.js:936 engine"},
{(const void*)w16364, "careerrun.js:7 function"},
{(const void*)w16433, "shoprudy.js:58 dying"},
{(const void*)w16521, "shopmarta.js:41 function"},
{(const void*)w16557, "shopollie.js:1 LOW"},
{(const void*)w16599, "shopollie.js:7 function"},
{(const void*)w16742, "shopollie.js:191 function"},
{(const void*)w16763, "shophome.js:1 fits"},
{(const void*)w16871, "shophome.js:77 function"},
{(const void*)w16957, "shophome.js:141 at"},
{(const void*)w17018, "shopshed.js:72 function"},
{(const void*)w17049, "shopshed.js:107 offer"},
{(const void*)w17111, "shopacts.js:10 nuts"},
{(const void*)w17126, "shopacts.js:169 function"},
{(const void*)w17210, "shoplife.js:38 function"},
{(const void*)w17354, "shop.js:29 go4"},
{(const void*)w17420, "shop.js:92 function"},
{(const void*)w17542, "shopdeal.js:104 round"},
{(const void*)w17558, "shopbig.js:21 flash3"},
{(const void*)f17628, "firstplaces.js:22 tyre2"},
{(const void*)w17674, "firstplaces.js:117 sign"},
{(const void*)w17754, "firstevening.js:95 function"},
{(const void*)w18032, "weekcard.js:116 function"},
{(const void*)w18054, "weekcard.js:131 live"},
{(const void*)w18075, "weekcard.js:143 live"},
{(const void*)w18084, "weekcard.js:149 back"},
{(const void*)w18087, "weekcard.js:150 function"},
{(const void*)w18124, "weekcard.js:175 function"},
{(const void*)w18166, "careerview.js:12 inUnits"},
{(const void*)w18174, "careerview.js:62 sum4"},
{(const void*)w18363, "main.js:79 function"},
{(const void*)w18475, "main.js:265 togAbs"},
{(const void*)w18609, "main.js:403 set"},
{(const void*)w18632, "main.js:417 shift"},
{(const void*)w18682, "main.js:439 function"},
{(const void*)w18730, "main.js:582 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
