#include "game.hpp"
// function 7506
Value w32(const Call& c) { (void)c;   const Value K_6688 = c.fn->held_()[0]; const Value w_6691 = c.fn->held_()[1]; const Value q2_6693 = c.fn->held_()[2];  Value p_6694 = c[0]; 
return listed({get(p_6694, NM(88), SITE(254)), Value(function(w33, "", 0, {K_6688, p_6694, w_6691, q2_6693}, 2))});
}
// function 8114
Value w76(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_6985 = c.fn->held_()[0]; const Value sh3_6983 = c.fn->held_()[1]; const Value all6_6987 = c.fn->held_()[2]; const Value name_6982 = c.fn->held_()[3];  Value l_7002 = c[0]; 
return Value(((less(lengthOf(l_7002, SITE(602)), Value(4.0), 1) && !f75(l_7002, sh3_6983, all6_6987, name_6982, kind3_6985)) && ({ Value t806 = ({ const Value t805[] = {l_7002}; call(G.round_267, undefined, t805, uint32_t(1)); }); less(t806, Value((equal(kind3_6985, TX(84)) ? 0.014 : 0.034)), 1); })));
}
// text 8559
Value w122(const Call& c) { (void)c;   const double m3_7179 = num(c.fn->held_()[0]); const Value c2_7174 = c.fn->held_()[1]; const Value K_7171 = c.fn->held_()[2]; const Value css11_7175 = c.fn->held_()[3]; const Value mixc14_7176 = c.fn->held_()[4]; const Value L2_7177 = c.fn->held_()[5]; const Value X_7185 = c.fn->held_()[6]; const Value Y_7186 = c.fn->held_()[7]; const Value x_7181 = c.fn->held_()[8]; Box* ox_7191 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7180 = c.fn->held_()[10]; const double y_7182 = num(c.fn->held_()[11]);  Value t_7382 = c[0]; Value a2_7383 = c[1]; Value b_7384 = c[2]; Value size2_7385 = c[3]; Value t1252 = c[4]; if (t1252.undef()) t1252 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7386 = t1252; Value t1253 = c[5]; if (t1253.undef()) t1253 = TX(34); Value align_7387 = t1253; Value t1254 = c[6]; if (t1254.undef()) t1254 = Value(1.0); Value al_7388 = t1254; 
double px3_7389 = (num(size2_7385) * m3_7179);
if ((px3_7389 < 5.0)) {
return undefined;
}
(void)({ const Value t1255 = c2_7174; invoke(t1255, NM(54), SITE(813), nullptr, uint32_t(0)); });
(void)({ const Value t1258 = ({ const Value t1256 = K_7171; ({ const Value t1257[] = {Value(px3_7389), Value(700.0)}; invoke(t1256, NM(255), SITE(814), t1257, uint32_t(2)); }); }); set(c2_7174, NM(48), t1258, SITE(815)); t1258; });
(void)({ const Value t1259 = align_7387; set(c2_7174, NM(52), t1259, SITE(816)); t1259; });
(void)({ const Value t1262 = ({ const Value t1260[] = {({ const Value t1261[] = {q2_7386, get(L2_7177, NM(63), SITE(817)), Value((0.25 * num(get(L2_7177, NM(189), SITE(818)))))}; call(mixc14_7176, undefined, t1261, uint32_t(3)); }), al_7388}; call(css11_7175, undefined, t1260, uint32_t(2)); }); set(c2_7174, NM(49), t1262, SITE(819)); t1262; });
(void)({ const Value t1263 = c2_7174; ({ const Value t1264[] = {t_7382, f93(a2_7383, x_7181, ox_7191, m3_7179, dir_7180), Value(f94(b_7384, y_7182, m3_7179))}; invoke(t1263, NM(53), SITE(820), t1264, uint32_t(3)); }); });
(void)({ const Value t1265 = c2_7174; invoke(t1265, NM(61), SITE(821), nullptr, uint32_t(0)); });
return undefined;
}
// chimney3 14885
Value f250(Value form_8528, Value r_8511, Value P14_8512, Value w_8518, double H6_8522, bool behind6_8529, Value o_8509) { 
if ((!equal(form_8528, TX(150)) && less(({ const Value t3856[] = {Value(5.0)}; call(r_8511, undefined, t3856, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t3857 = P14_8512; ({ const Value t3858[] = {Value((num(w_8518) * (less(({ const Value t3861[] = {Value(19.0)}; call(r_8511, undefined, t3861, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t3859[] = {Value(6.0)}; call(r_8511, undefined, t3859, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t3860[] = {Value(6.0)}; call(r_8511, undefined, t3860, uint32_t(1)); }))))))), Value((H6_8522 + (behind6_8529 ? (num(w_8518) * 0.2) : Jmin(2.2, (truthy(get(o_8509, NM(360), SITE(2454))) ? (num(get(o_8509, NM(360), SITE(2453))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_8529 ? (2.4 + (num(w_8518) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t3857, NM(212), SITE(2455), t3858, uint32_t(5)); }); });
}
return undefined;
}
// function 17228
Value w311(const Call& c) { (void)c;   const double y_8975 = num(c.fn->held_()[0]);  Value t_8978 = c[0]; 
return Value((less(Value((y_8975 + 300.0)), element(t_8978, 0.0), 1) && less(Value((y_8975 - 300.0)), element(t_8978, 1.0), 0)));
}
// prev 16905
Value f339(Value c2_9078, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return (truthy(get(c2_9078, NM(92), SITE(3035))) ? ({ Value t4774 = f331(get(c2_9078, NM(333), SITE(3031)), journeys9_8668, JOURNEYS_8662, seed2_8658); element(t4774, (num(get(c2_9078, NM(92), SITE(3032))) - 1.0)); }) : ({ const Value t4775 = f331(Value((num(get(c2_9078, NM(333), SITE(3033))) - 1.0)), journeys9_8668, JOURNEYS_8662, seed2_8658); ({ const Value t4776[] = {Value((-1.0))}; invoke(t4775, NM(6), SITE(3034), t4776, uint32_t(1)); }); }));
}
// end0 17324
Value f373(Value c2_9151, Box* land_8660, Box* REG_8661, Box* seed2_8658) { Globals& G = *now_; 
return ({ const Value t4879 = c2_9151; Value t4878 = get(t4879, NM(482), SITE(3115)); if (!truthy(t4878)) { t4878 = ({ const Value t4880[] = {land_8660->v, element(REG_8661->v, get(c2_9151, NM(68), SITE(3117))), f372(c2_9151, REG_8661, seed2_8658)}; call(G.usual_54, undefined, t4880, uint32_t(3)); }); set(t4879, NM(482), t4878, SITE(3116)); } t4878; });
}
// arm3 17878
Value f431(double dx_9489, Value R3_9464, Value jac_9468, Value sk_9467, Value T4_9460, Value c2_9458, bool big3_9471, Value ink_9461, double w_9462) { Globals& G = *now_; 
const Value t5487 = listOf(({ const Value t5486[] = {listed({add(element(get(R3_9464, NM(524), SITE(3549)), 0.0), Value(dx_9489)), Value((num(element(get(R3_9464, NM(524), SITE(3550)), 1.0)) - 0.05))}), get(R3_9464, NM(527), SITE(3551)), Value(0.3), Value(0.29), Value((-1.0))}; call(G.limb_583, undefined, t5486, uint32_t(5)); })); Value a2_9490 = element(t5487, 0.0); Value e_9491 = element(t5487, 1.0); Value h4_9492 = element(t5487, 2.0);
(void)f428(listed({a2_9490, e_9491}), 0.09, jac_9468, c2_9458, big3_9471, ink_9461, w_9462);
(void)({ Value t5488 = listed({e_9491, h4_9492}); f428(t5488, 0.075, (truthy(get(R3_9464, NM(248), SITE(3552))) ? sk_9467 : jac_9468), c2_9458, big3_9471, ink_9461, w_9462); });
(void)({ const Value t5490 = (truthy(get(R3_9464, NM(248), SITE(3553))) ? sk_9467 : ({ const Value t5489[] = {TX(241)}; call(T4_9460, undefined, t5489, uint32_t(1)); })); set(c2_9458, NM(49), t5490, SITE(3554)); t5490; });
(void)({ const Value t5491 = c2_9458; invoke(t5491, NM(141), SITE(3555), nullptr, uint32_t(0)); });
(void)({ const Value t5492 = c2_9458; ({ const Value t5493[] = {element(h4_9492, 0.0), element(h4_9492, 1.0), Value(0.042), Value(0.0), Value(G.TAU11_560)}; invoke(t5492, NM(158), SITE(3556), t5493, uint32_t(5)); }); });
(void)({ const Value t5494 = c2_9458; invoke(t5494, NM(143), SITE(3557), nullptr, uint32_t(0)); });
return undefined;
}
// follow 19972
Value f465(Value T4_9789, Value o_9790, Value dt_9791) { Globals& G = *now_; 
Value p_9792 = ({ const Value t6243[] = {o_9790}; call(G.partsOf_663, undefined, t6243, uint32_t(1)); }); double y_9793 = (-(num(({ const Value t6244 = get(T4_9789, NM(30), SITE(4203)); ({ const Value t6245[] = {get(o_9790, NM(64), SITE(4204)), get(o_9790, NM(6), SITE(4205)), get(o_9790, NM(96), SITE(4206))}; invoke(t6244, NM(88), SITE(4207), t6245, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6254 = ({ const Value t6247 = o_9790; Value t6246 = get(t6247, NM(582), SITE(4208)); if (!truthy(t6246)) { t6246 = Value(object()); set(t6247, NM(582), t6246, SITE(4209)); } t6246; }); Value t6255 = get(o_9790, NM(64), SITE(4210)); Value t6256 = get(o_9790, NM(96), SITE(4211)); double t6257 = (0.28 * num((truthy(p_9792) ? get(element(p_9792, 0.0), NM(11), SITE(4212)) : get(o_9790, NM(11), SITE(4213))))); Value t6258 = ({ const Value t6248 = G.TWO_661; ({ const Value t6249[] = {get(o_9790, NM(117), SITE(4214))}; invoke(t6248, NM(10), SITE(4215), t6249, uint32_t(1)); }); }); f464(t6254, t6255, Value(y_9793), t6256, t6257, dt_9791, 0.0, Value(0.0), t6258, ({ const Value t6253 = ({ Value t6251; t6251 = ({ const Value t6252 = p_9792; if (t6252.none()) goto L6250; element(t6252, 1.0); }); L6250: t6251; }); truthy(t6253) ? t6253 : null; })); });
return get(o_9790, NM(582), SITE(4216));
}
// f3 19992
double f469(double s2_9812, Value q2_9805, Value p_9804) { 
return ({ Value t6289 = ({ Value t6286 = get(q2_9805, NM(33), SITE(4256)); add(t6286, Value(({ double t6285 = std::tan(num(get(q2_9805, NM(75), SITE(4257)))); (t6285 * (s2_9812 - num(get(q2_9805, NM(64), SITE(4258))))); }))); }); (num(t6289) - num(({ Value t6288 = get(p_9804, NM(33), SITE(4259)); add(t6288, Value(({ double t6287 = std::tan(num(get(p_9804, NM(75), SITE(4260)))); (t6287 * (s2_9812 - num(get(p_9804, NM(64), SITE(4261))))); }))); }))); });
}
// dipped 22147
double f482(double a2_9985, double b_9986, double v_9987, Value gap3_9988) { Globals& G = *now_; if (missing(gap3_9988)) gap3_9988 = Value(0.55); 
if ((a2_9985 < 0.1)) {
return 0.0;
}
double c2_9989 = (b_9986 - (0.05 * a2_9985)); Value w_9990 = add(add(gap3_9988, Value(0.55)), Value((((c2_9989 > 0.0) ? 0.2 : 0.15) * a2_9985))); Value k_9991 = add(add(gap3_9988, Value(1.3)), Value((0.42 * a2_9985))); double e_9992 = ({ double t6667 = (0.76 * std::exp((((-c2_9989) * c2_9989) / (num(w_9990) * num(w_9990))))); (t6667 + (0.24 * std::exp((((-b_9986) * b_9986) / (num(k_9991) * num(k_9991)))))); }); double u_9993 = ((v_9987 + (0.01 * a2_9985)) - (0.1 * num(({ const Value t6668[] = {Value((b_9986 - (0.02 * a2_9985))), Value(0.0), Value((0.1 * a2_9985))}; call(G.clamp_25, undefined, t6668, uint32_t(3)); }))));
return ({ double t6675 = ({ double t6673 = (e_9992 * ({ double t6671 = (0.64 * num(({ const Value t6669[] = {Value(a2_9985), Value(0.0), Value(2.2)}; call(G.ease_28, undefined, t6669, uint32_t(3)); }))); (t6671 + (0.36 * num(({ const Value t6670[] = {Value(a2_9985), Value(3.0), Value(15.0)}; call(G.ease_28, undefined, t6670, uint32_t(3)); })))); })); (t6673 * std::exp(((-Jmax(0.0, (a2_9985 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6672[] = {Value((b_9986 / a2_9985)), Value(0.0), Value(0.1)}; call(G.ease_28, undefined, t6672, uint32_t(3)); }))))))); }); (t6675 * (1.0 - num(({ const Value t6674[] = {Value(u_9993), Value((-0.03)), Value((0.12 + (0.012 * a2_9985)))}; call(G.ease_28, undefined, t6674, uint32_t(3)); })))); });
}
// necks 23973
Value f637(Box* c2_10279, Value nc_10368, Value N8_10346, Value W8_10340, Value C4_10341, Value q2_10285, bool young_10290, Value eat_10318, Value R3_10334, Value crest2_10348) { 
(void)({ const Value t8682 = c2_10279->v; invoke(t8682, NM(141), SITE(5619), nullptr, uint32_t(0)); });
(void)f614(N8_10346, W8_10340, C4_10341, q2_10285, young_10290, eat_10318, R3_10334, crest2_10348, c2_10279);
(void)({ const Value t8683 = nc_10368; set(c2_10279->v, NM(49), t8683, SITE(5620)); t8683; });
(void)({ const Value t8684 = c2_10279->v; invoke(t8684, NM(143), SITE(5621), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 24672
Value f655(double k_10734, bool fine_10652, Value al_10695, Value c2_10639, Value line8_10656, double lw_10655) { 
if (!fine_10652) {
return undefined;
}
(void)({ const double t9737 = (num(al_10695) * 0.7); set(c2_10639, NM(163), Value(t9737), SITE(6357)); t9737; });
(void)({ const Value t9738 = line8_10656; set(c2_10639, NM(140), t9738, SITE(6358)); t9738; });
(void)({ const double t9739 = (lw_10655 * k_10734); set(c2_10639, NM(144), Value(t9739), SITE(6359)); t9739; });
(void)({ const Value t9740 = c2_10639; invoke(t9740, NM(145), SITE(6360), nullptr, uint32_t(0)); });
(void)({ const Value t9741 = al_10695; set(c2_10639, NM(163), t9741, SITE(6361)); t9741; });
return undefined;
}
// iguana 25569
Value f680(Value c2_10952_p, Value x_10953, Value y_10954, Value m0_10955, Value o_10956) { Globals& G = *now_; Box* c2_10952 = box(c2_10952_p); 
(void)call(G.iguanaReady_805, undefined, nullptr, uint32_t(0));
Value K_10957 = f662(c2_10952->v, x_10953, y_10954, m0_10955, o_10956); const Value t10524 = K_10957; needObject(t10524); Value id_10958 = get(t10524, NM(1), SITE(6738)); Value T4_10959 = get(t10524, NM(809), SITE(6739)); Value base9_10960 = get(t10524, NM(67), SITE(6740)); Value near13_10961 = get(t10524, NM(183), SITE(6741)); Value fine_10962 = get(t10524, NM(811), SITE(6742)); Value close3_10963 = get(t10524, NM(812), SITE(6743)); Value al_10964 = get(t10524, NM(242), SITE(6744)); Value eat_10965 = get(t10524, NM(738), SITE(6745)); bool go4_10966 = ({ Value t10525 = get(o_10956, NM(93), SITE(6746)); !equal(t10525, ({ 0.0; undefined; })); }); double ph_10967 = (go4_10966 ? ({ Value t10526 = get(o_10956, NM(93), SITE(6747)); (num(t10526) / G.TAU16_779); }) : 0.0); Value bob_10968 = (truthy(({ const Value t10529 = ({ const Value t10528 = near13_10961; !truthy(t10528) ? t10528 : Value(!go4_10966); }); !truthy(t10529) ? t10529 : Value(!truthy(eat_10965)); })) ? ({ const Value t10527[] = {T4_10959, id_10958, Value(11.0), Value(0.7), Value(0.2), Value(0.5), Value(0.04), Value(1.0)}; call(G.spell_767, undefined, t10527, uint32_t(8)); }) : Value(0.0)); double flap_10969 = ({ double t10530 = (0.35 + (0.65 * num(bob_10968))); (t10530 * (1.0 - (0.8 * num(eat_10965)))); }); Value dark4_10970 = ({ const Value t10531[] = {base9_10960, TX(578), Value(0.55)}; call(G.blend2_742, undefined, t10531, uint32_t(3)); }); Value pale2_10971 = ({ const Value t10532[] = {base9_10960, TX(579), Value(0.45)}; call(G.blend2_742, undefined, t10532, uint32_t(3)); }); double up6_10972 = (go4_10966 ? (0.012 * num(({ const Value t10533[] = {({ const Value t10534[] = {Value((ph_10967 * G.TAU16_779))}; call(G.sin4_780, undefined, t10534, uint32_t(1)); })}; call(G.abs3_784, undefined, t10533, uint32_t(1)); }))) : 0.0);

(void)f681(1.0, go4_10966, ph_10967, c2_10952, fine_10962, K_10957, base9_10960);
if (truthy(up6_10972)) {
(void)({ const Value t10535 = c2_10952->v; ({ const Value t10536[] = {Value(0.0), Value(up6_10972)}; invoke(t10535, NM(165), SITE(6748), t10536, uint32_t(2)); }); });
}
Value N8_10974 = listed({({ const Value t10537[] = {Value(0.245), Value(0.275), eat_10965}; call(G.mix_26, undefined, t10537, uint32_t(3)); }), ({ const Value t10538[] = {Value(0.262), Value(0.175), eat_10965}; call(G.mix_26, undefined, t10538, uint32_t(3)); })}); double turn4_10975 = ({ double t10544 = ({ double t10541 = (0.1 - (0.5 * num(eat_10965))); (t10541 + ({ double t10540 = (0.16 * num(bob_10968)); (t10540 * num(({ const Value t10539[] = {Value((num(T4_10959) * 7.5))}; call(G.sin4_780, undefined, t10539, uint32_t(1)); }))); })); }); (t10544 - (truthy(eat_10965) ? (0.08 * num(({ const Value t10542[] = {({ const Value t10543[] = {Value((num(T4_10959) * 5.0))}; call(G.sin4_780, undefined, t10543, uint32_t(1)); })}; call(G.abs3_784, undefined, t10542, uint32_t(1)); }))) : 0.0)); });
Box* A3_10976 = box(al_10964);

(void)({ Value t10545 = add(TX(562), get(K_10957, NM(204), SITE(6749))); Value t10546 = listed({Value((-1.27)), Value((-0.03)), Value(0.32), Value(0.42)}); f683(t10545, t10546, Value(function(w685, "", 0, {fine_10962, Value(reinterpret_cast<uint64_t>(A3_10976), 0), K_10957, Value(reinterpret_cast<uint64_t>(c2_10952), 0), base9_10960, close3_10963}, 2)), c2_10952, base9_10960, fine_10962, near13_10961, close3_10963, al_10964, A3_10976, K_10957); });
Value chin_10979 = f686(0.135, (-0.036), N8_10974, turn4_10975); Value thr_10980 = f686((-0.02), (-0.05), N8_10974, turn4_10975);
(void)({ const Value t10547 = c2_10952->v; invoke(t10547, NM(141), SITE(6750), nullptr, uint32_t(0)); });
(void)({ Value t10549 = c2_10952->v; Value t10550 = listed({listed({Value(0.13), Value(0.19)}), listed({Value(0.2), ({ const Value t10548[] = {Value(0.225), Value(0.17), eat_10965}; call(G.mix_26, undefined, t10548, uint32_t(3)); })}), f686((-0.005), 0.0, N8_10974, turn4_10975)}); f609(t10549, t10550, listed({Value(0.095), Value(0.083), Value(0.068)})); });
(void)({ const Value t10551 = K_10957; ({ const Value t10552[] = {base9_10960}; invoke(t10551, NM(143), SITE(6751), t10552, uint32_t(1)); }); });
(void)({ const Value t10553 = c2_10952->v; invoke(t10553, NM(141), SITE(6752), nullptr, uint32_t(0)); });
(void)({ const Value t10554 = c2_10952->v; ({ const Value t10555[] = {element(chin_10979, 0.0), element(chin_10979, 1.0)}; invoke(t10554, NM(148), SITE(6753), t10555, uint32_t(2)); }); });
(void)({ const Value t10556 = c2_10952->v; ({ const Value t10557[] = {add(element(chin_10979, 0.0), Value(0.01)), ({ const Value t10558[] = {Value(0.03), Value(((num(element(chin_10979, 1.0)) - 0.06) - (0.05 * flap_10969)))}; call(G.max4_782, undefined, t10558, uint32_t(2)); }), Value((num(element(chin_10979, 0.0)) - 0.045)), ({ const Value t10559[] = {Value(0.012), Value(((num(element(chin_10979, 1.0)) - 0.075) - (0.085 * flap_10969)))}; call(G.max4_782, undefined, t10559, uint32_t(2)); })}; invoke(t10556, NM(329), SITE(6754), t10557, uint32_t(4)); }); });
(void)({ const Value t10560 = c2_10952->v; ({ const Value t10561[] = {Value((num(element(thr_10980, 0.0)) - 0.01)), ({ const Value t10562[] = {Value(0.02), Value(((num(element(thr_10980, 1.0)) - 0.05) - (0.05 * flap_10969)))}; call(G.max4_782, undefined, t10562, uint32_t(2)); }), Value(0.19), Value(0.13)}; invoke(t10560, NM(329), SITE(6755), t10561, uint32_t(4)); }); });
(void)({ const Value t10563 = c2_10952->v; ({ const Value t10564[] = {element(thr_10980, 0.0), add(element(thr_10980, 1.0), Value(0.02))}; invoke(t10563, NM(147), SITE(6756), t10564, uint32_t(2)); }); });
(void)({ const Value t10565 = c2_10952->v; invoke(t10565, NM(146), SITE(6757), nullptr, uint32_t(0)); });
(void)({ const Value t10566 = K_10957; invoke(t10566, NM(313), SITE(6758), nullptr, uint32_t(0)); });
(void)({ const Value t10567 = K_10957; ({ const Value t10568[] = {({ const Value t10569[] = {base9_10960, TX(580), Value(0.3)}; call(G.blend2_742, undefined, t10569, uint32_t(3)); })}; invoke(t10567, NM(143), SITE(6759), t10568, uint32_t(1)); }); });
if (truthy(near13_10961)) {
{
(void)({ const Value t10570 = c2_10952->v; invoke(t10570, NM(141), SITE(6760), nullptr, uint32_t(0)); });
for (Walk t10571(listed({Value(0.2), Value(0.42), Value(0.64)})); t10571.next();) { Value k_11010 = t10571.now();
{
double X_11011 = ({ Value t10572 = add(element(chin_10979, 0.0), Value(0.004)); (num(t10572) - (0.02 * num(k_11010))); }); double Y_11012 = ({ Value t10573 = element(chin_10979, 1.0); (num(t10573) - ((0.09 + (0.1 * flap_10969)) * num(k_11010))); });
(void)({ const Value t10574 = c2_10952->v; ({ const Value t10575[] = {Value(X_11011), Value(Y_11012)}; invoke(t10574, NM(148), SITE(6761), t10575, uint32_t(2)); }); });
(void)({ const Value t10576 = c2_10952->v; ({ const Value t10577[] = {Value((X_11011 + 0.02)), Value((Y_11012 - 0.012))}; invoke(t10576, NM(147), SITE(6762), t10577, uint32_t(2)); }); });
(void)({ const Value t10578 = c2_10952->v; ({ const Value t10579[] = {Value((X_11011 - 0.003)), Value((Y_11012 - 0.02))}; invoke(t10578, NM(147), SITE(6763), t10579, uint32_t(2)); }); });
}
}
(void)({ const Value t10580 = K_10957; ({ const Value t10581[] = {({ const Value t10582[] = {base9_10960, TX(581), Value(0.4)}; call(G.blend2_742, undefined, t10582, uint32_t(3)); })}; invoke(t10580, NM(143), SITE(6764), t10581, uint32_t(1)); }); });
}
}
if (truthy(fine_10962)) {
{
Value a2_11013 = f686(0.035, 0.08, N8_10974, turn4_10975); Value b_11014 = listed({Value(0.14), Value(0.296)}); double n3_11015 = 8.0;
(void)({ const Value t10583 = c2_10952->v; invoke(t10583, NM(141), SITE(6765), nullptr, uint32_t(0)); });
{ double i_11016 = 0.0;
for (; (i_11016 <= n3_11015); (i_11016 = (i_11016 + 1.0))) {
{
double u_11017 = (i_11016 / n3_11015); Value X_11018 = ({ const Value t10585[] = {element(a2_11013, 0.0), element(b_11014, 0.0), Value(u_11017)}; call(G.mix_26, undefined, t10585, uint32_t(3)); }); Value Y_11019 = ({ Value t10588 = ({ const Value t10586[] = {element(a2_11013, 1.0), element(b_11014, 1.0), Value(u_11017)}; call(G.mix_26, undefined, t10586, uint32_t(3)); }); add(t10588, Value((0.012 * num(({ const Value t10587[] = {Value((u_11017 * num(G.PI5_785)))}; call(G.sin4_780, undefined, t10587, uint32_t(1)); }))))); }); double h4_11020 = (0.034 + (0.03 * u_11017));
(void)({ const Value t10589 = c2_10952->v; ({ const Value t10590[] = {add(X_11018, Value(0.012)), Value((num(Y_11019) - 0.012))}; invoke(t10589, NM(148), SITE(6766), t10590, uint32_t(2)); }); });
(void)({ const Value t10591 = c2_10952->v; ({ const Value t10592[] = {add(X_11018, Value(0.002)), add(Y_11019, Value((h4_11020 * 0.6))), Value((num(X_11018) - (h4_11020 * 0.6))), add(Y_11019, Value(h4_11020))}; invoke(t10591, NM(329), SITE(6767), t10592, uint32_t(4)); }); });
(void)({ const Value t10593 = c2_10952->v; ({ const Value t10594[] = {Value((num(X_11018) - 0.012)), add(Y_11019, Value((h4_11020 * 0.3))), Value((num(X_11018) - 0.012)), Value((num(Y_11019) - 0.012))}; invoke(t10593, NM(329), SITE(6768), t10594, uint32_t(4)); }); });
}
} }
(void)({ const Value t10595 = K_10957; ({ const Value t10596[] = {({ const Value t10597[] = {base9_10960, TX(582), Value(0.5)}; call(G.blend2_742, undefined, t10597, uint32_t(3)); })}; invoke(t10595, NM(143), SITE(6769), t10596, uint32_t(1)); }); });
}
}
(void)({ const Value t10598 = c2_10952->v; invoke(t10598, NM(54), SITE(6770), nullptr, uint32_t(0)); });
(void)({ const Value t10599 = c2_10952->v; ({ const Value t10600[] = {element(N8_10974, 0.0), element(N8_10974, 1.0)}; invoke(t10599, NM(165), SITE(6771), t10600, uint32_t(2)); }); });
(void)({ const Value t10601 = c2_10952->v; ({ const Value t10602[] = {Value(turn4_10975)}; invoke(t10601, NM(531), SITE(6772), t10602, uint32_t(1)); }); });
if (truthy(fine_10962)) {
{
(void)({ Value t10604 = c2_10952->v; ({ const double t10603 = (num(al_10964) * num(get(K_10957, NM(172), SITE(6773)))); set(t10604, NM(163), Value(t10603), SITE(6774)); t10603; }); });
(void)({ Value t10606 = c2_10952->v; ({ const Value t10605 = get(K_10957, NM(204), SITE(6775)); set(t10606, NM(140), t10605, SITE(6776)); t10605; }); });
(void)({ Value t10608 = c2_10952->v; ({ const double t10607 = (num(get(K_10957, NM(810), SITE(6777))) * 2.0); set(t10608, NM(144), Value(t10607), SITE(6778)); t10607; }); });
(void)({ const Value t10609 = c2_10952->v; ({ const Value t10610[] = {get(G.IG_804, NM(167), SITE(6779))}; invoke(t10609, NM(145), SITE(6780), t10610, uint32_t(1)); }); });
(void)({ const Value t10611 = al_10964; set(c2_10952->v, NM(163), t10611, SITE(6781)); t10611; });
}
}
Value hc_10981 = ({ const Value t10612[] = {base9_10960, TX(583), Value(0.12)}; call(G.blend2_742, undefined, t10612, uint32_t(3)); });
(void)({ const Value t10613 = hc_10981; set(c2_10952->v, NM(49), t10613, SITE(6782)); t10613; });
(void)({ const Value t10614 = c2_10952->v; ({ const Value t10615[] = {get(G.IG_804, NM(167), SITE(6783))}; invoke(t10614, NM(143), SITE(6784), t10615, uint32_t(1)); }); });
(void)({ const Value t10616 = c2_10952->v; invoke(t10616, NM(141), SITE(6785), nullptr, uint32_t(0)); });
(void)({ const Value t10617 = c2_10952->v; ({ const Value t10618[] = {Value((-0.03)), Value((-0.002)), Value(0.05), Value(0.066), Value(0.1), Value(0.0), Value(G.TAU16_779)}; invoke(t10617, NM(142), SITE(6786), t10618, uint32_t(7)); }); });
(void)({ const Value t10619 = K_10957; ({ const Value t10620[] = {base9_10960}; invoke(t10619, NM(143), SITE(6787), t10620, uint32_t(1)); }); });
if (truthy(near13_10961)) {
{
(void)({ const Value t10621 = c2_10952->v; invoke(t10621, NM(141), SITE(6788), nullptr, uint32_t(0)); });
(void)({ const Value t10622[] = {c2_10952->v, listed({listed({Value(0.19), Value(0.004)}), listed({Value(0.2), Value((-0.018))}), listed({Value(0.16), Value((-0.032))}), listed({Value(0.1), Value((-0.045))}), listed({Value(0.045), Value((-0.06))}), listed({Value(0.0), Value((-0.056))}), listed({Value(0.03), Value((-0.034))}), listed({Value(0.09), Value((-0.016))})})}; call(G.trace_789, undefined, t10622, uint32_t(2)); });
(void)({ const Value t10623 = K_10957; ({ const Value t10624[] = {({ const Value t10625[] = {hc_10981, TX(584), Value(0.16)}; call(G.blend2_742, undefined, t10625, uint32_t(3)); })}; invoke(t10623, NM(143), SITE(6789), t10624, uint32_t(1)); }); });
(void)({ const Value t10626 = c2_10952->v; invoke(t10626, NM(141), SITE(6790), nullptr, uint32_t(0)); });
(void)({ const Value t10627 = c2_10952->v; ({ const Value t10628[] = {Value(0.042), Value((-0.03)), Value(0.019), Value(0.0), Value(G.TAU16_779)}; invoke(t10627, NM(158), SITE(6791), t10628, uint32_t(5)); }); });
(void)({ const Value t10629 = K_10957; ({ const Value t10630[] = {pale2_10971}; invoke(t10629, NM(143), SITE(6792), t10630, uint32_t(1)); }); });
(void)({ const Value t10631 = K_10957; ({ const Value t10632[] = {TX(585), get(K_10957, NM(810), SITE(6793))}; invoke(t10631, NM(279), SITE(6794), t10632, uint32_t(2)); }); });
(void)({ const Value t10633 = c2_10952->v; invoke(t10633, NM(141), SITE(6795), nullptr, uint32_t(0)); });
(void)({ const Value t10634 = c2_10952->v; ({ const Value t10635[] = {Value(0.03), Value(0.014), Value(0.009), Value(0.013), Value(0.0), Value(0.0), Value(G.TAU16_779)}; invoke(t10634, NM(142), SITE(6796), t10635, uint32_t(7)); }); });
(void)({ const Value t10636 = K_10957; ({ const Value t10637[] = {dark4_10970}; invoke(t10636, NM(143), SITE(6797), t10637, uint32_t(1)); }); });
(void)({ const Value t10638 = c2_10952->v; invoke(t10638, NM(141), SITE(6798), nullptr, uint32_t(0)); });
(void)({ const Value t10639 = c2_10952->v; ({ const Value t10640[] = {Value(0.205), Value(((-0.006) - (truthy(eat_10965) ? (0.004 * num(({ const Value t10641[] = {Value((num(T4_10959) * 9.0))}; call(G.sin4_780, undefined, t10641, uint32_t(1)); }))) : 0.0)))}; invoke(t10639, NM(148), SITE(6799), t10640, uint32_t(2)); }); });
(void)({ const Value t10642 = c2_10952->v; ({ const Value t10643[] = {Value(0.14), Value((-0.018)), Value(0.075), Value((-0.012))}; invoke(t10642, NM(329), SITE(6800), t10643, uint32_t(4)); }); });
(void)({ const Value t10644 = K_10957; ({ const Value t10645[] = {TX(586), Value(0.006)}; invoke(t10644, NM(279), SITE(6801), t10645, uint32_t(2)); }); });
(void)({ const Value t10646 = c2_10952->v; invoke(t10646, NM(141), SITE(6802), nullptr, uint32_t(0)); });
(void)({ const Value t10647 = c2_10952->v; ({ const Value t10648[] = {Value(0.186), Value(0.018), Value(0.0045), Value(0.0), Value(G.TAU16_779)}; invoke(t10647, NM(158), SITE(6803), t10648, uint32_t(5)); }); });
(void)({ const Value t10649 = K_10957; ({ const Value t10650[] = {TX(587)}; invoke(t10649, NM(143), SITE(6804), t10650, uint32_t(1)); }); });
(void)({ const Value t10651 = c2_10952->v; invoke(t10651, NM(141), SITE(6805), nullptr, uint32_t(0)); });
(void)({ const Value t10652 = c2_10952->v; ({ const Value t10653[] = {Value(0.09), Value(0.058)}; invoke(t10652, NM(148), SITE(6806), t10653, uint32_t(2)); }); });
(void)({ const Value t10654 = c2_10952->v; ({ const Value t10655[] = {Value(0.115), Value(0.07), Value(0.14), Value(0.052)}; invoke(t10654, NM(329), SITE(6807), t10655, uint32_t(4)); }); });
(void)({ const Value t10656 = K_10957; ({ const Value t10657[] = {dark4_10970, Value(0.008)}; invoke(t10656, NM(279), SITE(6808), t10657, uint32_t(2)); }); });
}
}
(void)({ const Value t10658 = K_10957; ({ const Value t10659[] = {Value(0.114), Value(0.04), Value(0.0125), TX(588)}; invoke(t10658, NM(783), SITE(6809), t10659, uint32_t(4)); }); });
(void)({ const Value t10660 = c2_10952->v; invoke(t10660, NM(61), SITE(6810), nullptr, uint32_t(0)); });
if (truthy(up6_10972)) {
(void)({ const Value t10661 = c2_10952->v; ({ const Value t10662[] = {Value(0.0), Value((-up6_10972))}; invoke(t10661, NM(165), SITE(6811), t10662, uint32_t(2)); }); });
}
(void)f681(0.0, go4_10966, ph_10967, c2_10952, fine_10962, K_10957, base9_10960);
if (truthy(fine_10962)) {
{
(void)({ const Value t10663 = c2_10952->v; invoke(t10663, NM(141), SITE(6812), nullptr, uint32_t(0)); });
(void)({ Value t10664 = c2_10952->v; Value t10665 = listed({listed({Value(0.13), Value(0.185)}), listed({Value(0.09), Value(0.15)}), listed({Value(0.06), Value(0.11)})}); f609(t10664, t10665, listed({Value(0.04), Value(0.034), Value(0.02)})); });
}
}
(void)({ const Value t10666 = c2_10952->v; invoke(t10666, NM(61), SITE(6813), nullptr, uint32_t(0)); });
return undefined;
}
Value w680(const Call& c) { (void)c;  return Value(f680(c[0], c[1], c[2], c[3], c[4])); }
// function 27117
Value w734(const Call& c) { (void)c;     Value v_11434 = c[0]; 
return Value((num(v_11434) * 0.8));
}
// function 27251
Value w749(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value css11_11371 = c.fn->held_()[2]; const Value I2_11386 = c.fn->held_()[3]; const Value T4_11364 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5];   
Value V3_11509 = ({ const Value t12184[] = {add(get(G.IN_911, NM(336), SITE(7777)), Value(0.3))}; call(box10_11369, undefined, t12184, uint32_t(1)); });
for (Walk t12185(listed({Value((-0.62)), Value(0.62)})); t12185.next();) { Value e_11510 = t12185.now();
{
(void)({ const Value t12186 = V3_11509; ({ const Value t12187[] = {Value((num(add(get(p_11374, NM(809), SITE(7778)), e_11510)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f729(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12186, NM(235), SITE(7779), t12187, uint32_t(5)); }); });
(void)({ const Value t12188 = V3_11509; ({ const Value t12189[] = {Value((num(add(get(p_11374, NM(809), SITE(7780)), e_11510)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12188, NM(235), SITE(7781), t12189, uint32_t(6)); }); });
}
}
return undefined;
}
// function 29357
Value w971(const Call& c) { (void)c;     Value a2_12296 = c[0]; 
return ({ const Value t14964 = a2_12296; ({ const Value t14965[] = {TX(781), Value(2.0)}; invoke(t14964, NM(902), SITE(9552), t14965, uint32_t(2)); }); });
}
// function 32348
Value w1334(const Call& c) { (void)c;   const Value S37_13205 = c.fn->held_()[0]; const Value t0_13217 = c.fn->held_()[1]; const Value T4_13216 = c.fn->held_()[2];   
return Value(less(Value((num(get(S37_13205, NM(104), SITE(13781))) - num(t0_13217))), T4_13216, 1));
}
// foot 33997
Value f1416(Value a2_13442) { Globals& G = *now_; 
if (truthy(get(a2_13442, NM(916), SITE(14646)))) {
return ({ const Value t22681 = ({ Value t22680 = G.THING_1010; element(t22680, get(a2_13442, NM(916), SITE(14647))); }); truthy(t22681) ? t22681 : null; });
}
Value k_13443 = ({ const Value t22682 = get(a2_13442, NM(117), SITE(14648)); truthy(t22682) ? t22682 : Value(1.0); });
if (truthy(get(a2_13442, NM(926), SITE(14649)))) {
{
Value B12_13444 = ({ Value t22683 = G.BEASTS_812; element(t22683, get(a2_13442, NM(926), SITE(14650))); }); double h4_13445 = (truthy(B12_13444) ? (num(({ const Value t22685 = get(B12_13444, NM(271), SITE(14651)); truthy(t22685) ? t22685 : ({ const Value t22684[] = {Value(0.2), Value((num(get(B12_13444, NM(407), SITE(14652))) * 0.62))}; call(G.max7_1005, undefined, t22684, uint32_t(2)); }); })) * num(k_13443)) : 0.3);
return listed({Value(h4_13445), ({ const Value t22686[] = {Value(0.1), Value((h4_13445 * 0.3))}; call(G.max7_1005, undefined, t22686, uint32_t(2)); })});
}
}
return (((equal(get(a2_13442, NM(95), SITE(14653)), TX(1206)) || equal(get(a2_13442, NM(438), SITE(14654)), TX(1206))) || equal(get(a2_13442, NM(95), SITE(14655)), TX(619))) ? listed({Value((0.6 * num(k_13443))), Value(0.2)}) : listed({Value((0.22 * num(k_13443))), Value(0.16)}));
}
// function 37293
Value w1474(const Call& c) { (void)c;     Value f3_13847 = c[0]; 
return ({ const Value t23781 = get(f3_13847, NM(213), SITE(15683)); ({ const Value t23782[] = {Value(function(w1475, "", 1, {f3_13847}, 2))}; invoke(t23781, NM(41), SITE(15684), t23782, uint32_t(1)); }); });
}
// Y 38172
double f1496(double r_14068, Value high4_14022, double cm_14025) { 
return (num(high4_14022) - (r_14068 * cm_14025));
}
// polish 42319
Value f1615(double turn4_14933, double bright2_14934, Value ctx_14749) { Globals& G = *now_; 
Value g_14935 = ({ const Value t26111 = ctx_14749; ({ const Value t26112[] = {Value(turn4_14933), Value(0.0), Value(0.0)}; invoke(t26111, NM(1100), SITE(17293), t26112, uint32_t(3)); }); }); double a3_14936 = (0.18 + (0.42 * bright2_14934));
{ double n3_14937 = 0.0;
for (; (n3_14937 <= 12.0); (n3_14937 = (n3_14937 + 1.0))) {
{
double v_14938 = ({ double t26116 = (std::cos(((({ double t26114 = (n3_14937 / 12.0); (t26114 * G.TAU21_1139); }) * 2.0) - 2.2)) * 0.75); (t26116 + (0.25 * std::cos((({ double t26115 = (n3_14937 / 12.0); (t26115 * G.TAU21_1139); }) - 1.6)))); });
(void)({ const Value t26117 = g_14935; ({ const Value t26118[] = {Value((n3_14937 / 12.0)), ((v_14938 > 0.0) ? glue({TX(1512), ({ const Value t26119 = Value((v_14938 * a3_14936)); ({ const Value t26120[] = {Value(3.0)}; invoke(t26119, NM(157), SITE(17294), t26120, uint32_t(1)); }); }), TX(76)}) : glue({TX(1513), ({ const Value t26121 = Value(((-v_14938) * 0.55)); ({ const Value t26122[] = {Value(3.0)}; invoke(t26121, NM(157), SITE(17295), t26122, uint32_t(1)); }); }), TX(76)}))}; invoke(t26117, NM(234), SITE(17296), t26118, uint32_t(2)); }); });
}
} }
return g_14935;
}
// laced 42327
Value f1616(Value sp_14939, Value m3_14940, double l_14941, Value blur3_14942, Value ctx_14749, Value tone3_14767, Value base9_14777, Value o_14754, Value roll4_14776, Value dir_14758) { Globals& G = *now_; 
double q2_14943 = (num(get(sp_14939, NM(1052), SITE(17297))) - 0.03);
(void)({ const Value t26123 = base9_14777; set(ctx_14749, NM(163), t26123, SITE(17298)); t26123; });
(void)f1617(0.0, 1.0, ({ const Value t26124[] = {TX(1514)}; call(tone3_14767, undefined, t26124, uint32_t(1)); }), ctx_14749);
(void)f1617(0.0, 0.5, ({ const Value t26125[] = {TX(1515)}; call(tone3_14767, undefined, t26125, uint32_t(1)); }), ctx_14749);
if (less(blur3_14942, Value(1.0), 0)) {
for (Walk t26126(listed({listed({Value(0.034), TX(1516), Value(0.7)}), listed({Value(0.021), ({ const Value t26128[] = {m3_14940, TX(1482), Value(0.3)}; call(G.mix4_1170, undefined, t26128, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t26129[] = {m3_14940, TX(259), Value(0.5)}; call(G.mix4_1170, undefined, t26129, uint32_t(3)); }), Value(1.0)})})); t26126.next();) { const Value t26127 = listOf(t26126.now()); Value w_14955 = element(t26127, 0.0); Value h4_14956 = element(t26127, 1.0); Value v_14957 = element(t26127, 2.0);
{
(void)({ const double t26130 = Jmax(num(w_14955), (less(w_14955, Value(0.03), 1) ? 0.0 : (0.5 * l_14941))); set(ctx_14749, NM(144), Value(t26130), SITE(17299)); t26130; });
(void)({ const Value t26132 = ({ const Value t26131[] = {h4_14956}; call(tone3_14767, undefined, t26131, uint32_t(1)); }); set(ctx_14749, NM(140), t26132, SITE(17300)); t26132; });
(void)({ const double t26134 = ({ double t26133 = (num(base9_14777) * num(v_14957)); (t26133 * (1.0 - (0.85 * num(blur3_14942)))); }); set(ctx_14749, NM(163), Value(t26134), SITE(17301)); t26134; });
(void)({ const Value t26135 = ctx_14749; ({ const Value t26136[] = {element(sp_14939, 0.0)}; invoke(t26135, NM(145), SITE(17302), t26136, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_14942)) {
{
(void)({ const double t26137 = ((num(base9_14777) * 0.34) * num(blur3_14942)); set(ctx_14749, NM(163), Value(t26137), SITE(17303)); t26137; });
(void)f1617(0.16, q2_14943, ({ const Value t26138[] = {m3_14940}; call(tone3_14767, undefined, t26138, uint32_t(1)); }), ctx_14749);
}
}
(void)({ const Value t26139 = base9_14777; set(ctx_14749, NM(163), t26139, SITE(17304)); t26139; });
(void)f1617(q2_14943, 1.0, f1618(q2_14943, 1.0, listed({listed({Value(0.0), ({ const Value t26140[] = {m3_14940, TX(1482), Value(0.6)}; call(G.mix4_1170, undefined, t26140, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t26141[] = {m3_14940, TX(1482), Value(0.25)}; call(G.mix4_1170, undefined, t26141, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t26142[] = {m3_14940, TX(259), Value(0.12)}; call(G.mix4_1170, undefined, t26142, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t26143[] = {m3_14940, TX(1482), Value(0.34)}; call(G.mix4_1170, undefined, t26143, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t26144[] = {m3_14940, TX(259), Value(0.6)}; call(G.mix4_1170, undefined, t26144, uint32_t(3)); })}), listed({Value(0.9), m3_14940}), listed({Value(1.0), ({ const Value t26145[] = {m3_14940, TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26145, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
if (truthy(({ const Value t26146 = get(o_14754, NM(1015), SITE(17305)); !truthy(t26146) ? t26146 : get(ctx_14749, NM(1100), SITE(17306)); }))) {
(void)f1617(q2_14943, 1.0, f1615((num(roll4_14776) * num(dir_14758)), 0.7, ctx_14749), ctx_14749);
}
(void)f1617(0.0, 0.17, f1618(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t26147[] = {m3_14940, TX(259), Value(0.4)}; call(G.mix4_1170, undefined, t26147, uint32_t(3)); })}), listed({Value(0.6), m3_14940}), listed({Value(1.0), ({ const Value t26148[] = {m3_14940, TX(1482), Value(0.55)}; call(G.mix4_1170, undefined, t26148, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
(void)({ const Value t26149 = ctx_14749; invoke(t26149, NM(141), SITE(17307), nullptr, uint32_t(0)); });
for (Walk t26150(listed({Value(1.0), Value((-1.0))})); t26150.next();) { Value s2_14958 = t26150.now();
{
(void)({ const Value t26151 = ctx_14749; ({ const Value t26152[] = {Value(0.0), Value((0.085 * num(s2_14958)))}; invoke(t26151, NM(148), SITE(17308), t26152, uint32_t(2)); }); });
(void)({ const Value t26153 = ctx_14749; ({ const Value t26154[] = {Value((0.2 * num(s2_14958))), Value((0.1 * num(s2_14958))), Value((0.33 * num(s2_14958))), Value((0.055 * num(s2_14958)))}; invoke(t26153, NM(329), SITE(17309), t26154, uint32_t(4)); }); });
(void)({ const Value t26155 = ctx_14749; ({ const Value t26156[] = {Value((0.36 * num(s2_14958))), Value(0.0), Value((0.3 * num(s2_14958))), Value(((-0.03) * num(s2_14958)))}; invoke(t26155, NM(329), SITE(17310), t26156, uint32_t(4)); }); });
(void)({ const Value t26157 = ctx_14749; ({ const Value t26158[] = {Value((0.16 * num(s2_14958))), Value(((-0.02) * num(s2_14958))), Value(0.0), Value(((-0.085) * num(s2_14958)))}; invoke(t26157, NM(329), SITE(17311), t26158, uint32_t(4)); }); });
}
}
(void)({ const Value t26161 = ({ const Value t26159[] = {({ const Value t26160[] = {m3_14940, TX(259), Value(0.35)}; call(G.mix4_1170, undefined, t26160, uint32_t(3)); })}; call(tone3_14767, undefined, t26159, uint32_t(1)); }); set(ctx_14749, NM(49), t26161, SITE(17312)); t26161; });
(void)({ const double t26162 = (num(base9_14777) * (1.0 - (0.8 * num(blur3_14942)))); set(ctx_14749, NM(163), Value(t26162), SITE(17313)); t26162; });
(void)({ const Value t26163 = ctx_14749; invoke(t26163, NM(143), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const double t26164 = (0.7 * l_14941); set(ctx_14749, NM(144), Value(t26164), SITE(17315)); t26164; });
(void)({ const Value t26165 = TX(1517); set(ctx_14749, NM(140), t26165, SITE(17316)); t26165; });
(void)({ const Value t26166 = ctx_14749; invoke(t26166, NM(145), SITE(17317), nullptr, uint32_t(0)); });
(void)({ const Value t26167 = base9_14777; set(ctx_14749, NM(163), t26167, SITE(17318)); t26167; });
(void)f1617(0.0, 0.08, f1618(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t26168[] = {m3_14940, TX(259), Value(0.7)}; call(G.mix4_1170, undefined, t26168, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t26169[] = {m3_14940, TX(1482), Value(0.2)}; call(G.mix4_1170, undefined, t26169, uint32_t(3)); })})}), ctx_14749, tone3_14767), ctx_14749);
return undefined;
}
// dirt 50034
Value f1810(Value K_16809, Value R3_16810, Value t_16811, double a2_16812, double b_16813) { Globals& G = *now_; 
const Value t29937 = K_16809; needObject(t29937); Value c2_16814 = get(t29937, NM(110), SITE(19460)); Value PX_16815 = get(t29937, NM(268), SITE(19461)); Value PY_16816 = get(t29937, NM(269), SITE(19462)); Value world_16817 = get(t29937, NM(101), SITE(19463)); Value css11_16818 = get(t29937, NM(198), SITE(19464)); Value mixc14_16819 = get(t29937, NM(199), SITE(19465)); Value L2_16820 = get(t29937, NM(154), SITE(19466)); Value frost_16821 = get(t29937, NM(253), SITE(19467)); Value smear_16822 = get(t29937, NM(349), SITE(19468)); Value WHITE30_16823 = get(t29937, NM(1004), SITE(19469)); Value BLACK22_16824 = get(t29937, NM(1005), SITE(19470)); Value hash3_16825 = get(t29937, NM(1281), SITE(19471)); Value noise3_16826 = get(t29937, NM(1282), SITE(19472)); Value here3_16827 = get(t29937, NM(102), SITE(19473)); Value white2_16828 = get(t29937, NM(307), SITE(19474)); Value H6_16829 = get(world_16817, NM(344), SITE(19475)); Value sd_16830 = get(world_16817, NM(86), SITE(19476)); Value RR_16831 = ({ const Value t29938 = world_16817; ({ const Value t29939[] = {Value(a2_16812)}; invoke(t29938, NM(385), SITE(19477), t29939, uint32_t(1)); }); }); Value q2_16832 = ({ const Value t29940[] = {get(world_16817, NM(63), SITE(19478)), RR_16831}; call(G.soilOf_59, undefined, t29940, uint32_t(2)); }); Value soil_16833 = ({ const Value t29941[] = {({ const Value t29942[] = {({ const Value t29943 = L2_16820; ({ const Value t29944[] = {q2_16832}; invoke(t29943, NM(237), SITE(19479), t29944, uint32_t(1)); }); }), Value(0.7)}; call(frost_16821, undefined, t29942, uint32_t(2)); }), get(L2_16820, NM(63), SITE(19480)), Value((0.18 * num(get(L2_16820, NM(189), SITE(19481)))))}; call(mixc14_16819, undefined, t29941, uint32_t(3)); }); Value wet6_16834 = ({ const Value t29945[] = {({ const Value t29946 = get(here3_16827, NM(468), SITE(19482)); truthy(t29946) ? t29946 : Value(0.0); })}; call(G.clamp10_1448, undefined, t29945, uint32_t(1)); }); Value body3_16835 = ({ const Value t29947[] = {soil_16833, ({ const Value t29948[] = {({ const Value t29949[] = {soil_16833, listed({Value(96.0), Value(58.0), Value(34.0)}), Value(0.35)}; call(mixc14_16819, undefined, t29949, uint32_t(3)); }), BLACK22_16824, Value(0.3)}; call(mixc14_16819, undefined, t29948, uint32_t(3)); }), Value((0.75 * num(wet6_16834)))}; call(mixc14_16819, undefined, t29947, uint32_t(3)); }); Value calm2_16836 = ({ const Value t29950[] = {Value((1.0 - (num(smear_16822) / 2.0)))}; call(G.clamp10_1448, undefined, t29950, uint32_t(1)); }); Value e0_16837 = Value(function(w1811, "e0", 1, {world_16817, noise3_16826, sd_16830, calm2_16836}, 2)); Value e1_16838 = Value(function(w1812, "e1", 1, {world_16817, noise3_16826, sd_16830, calm2_16836}, 2));
Value g_16840 = Value(function(w1814, "g", 1, {t_16811}, 2));
(void)({ g_16840; undefined; });
(void)({ const Value t29951[] = {K_16809, R3_16810, e0_16837, e1_16838, Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29951, uint32_t(6)); });
(void)({ const Value t29953 = ({ const Value t29952[] = {body3_16835}; call(css11_16818, undefined, t29952, uint32_t(1)); }); set(c2_16814, NM(49), t29953, SITE(19483)); t29953; });
(void)({ const Value t29954 = c2_16814; invoke(t29954, NM(143), SITE(19484), nullptr, uint32_t(0)); });
if ((({ Value t29955 = get(t_16811, NM(75), SITE(19485)); less(t29955, get(R3_16810, NM(99), SITE(19486)), 1); }) || ({ Value t29956 = get(t_16811, NM(76), SITE(19487)); less(t29956, get(R3_16810, NM(100), SITE(19488)), 0); }))) {
{
for (Walk t29957(listed({get(t_16811, NM(75), SITE(19489)), get(t_16811, NM(76), SITE(19490))})); t29957.next();) { Value e_16846 = t29957.now();
if ((less(e_16846, get(R3_16810, NM(99), SITE(19491)), 1) && less(e_16846, get(R3_16810, NM(100), SITE(19492)), 0))) {
{
double d_16847 = (equal(e_16846, get(t_16811, NM(75), SITE(19493))) ? (-1.0) : 1.0);
(void)({ const Value t29958 = c2_16814; invoke(t29958, NM(141), SITE(19494), nullptr, uint32_t(0)); });
Value l_16848 = Value(array());
{ double k_16849 = 0.0;
for (; (k_16849 <= 9.0); (k_16849 = (k_16849 + 1.0))) {
{
double z_16850 = (28.0 + ((8.0 * k_16849) / 9.0));
(void)({ const Value t29960 = l_16848; ({ const Value t29961[] = {listed({add(e_16846, Value((d_16847 * (1.2 + (3.4 * num(({ const Value t29962[] = {sd_16830, Value(1745.0), Value(Jround(num(e_16846))), Value(k_16849)}; call(hash3_16825, undefined, t29962, uint32_t(4)); }))))))), Value(z_16850)})}; invoke(t29960, NM(5), SITE(19495), t29961, uint32_t(1)); }); });
}
} }
(void)({ const Value t29963 = c2_16814; ({ const Value t29964[] = {({ const Value t29965[] = {Value((num(e_16846) - (d_16847 * 0.1))), Value(28.0)}; call(PX_16815, undefined, t29965, uint32_t(2)); }), ({ const Value t29966[] = {({ const Value t29967[] = {e_16846}; call(H6_16829, undefined, t29967, uint32_t(1)); }), Value(28.0)}; call(PY_16816, undefined, t29966, uint32_t(2)); })}; invoke(t29963, NM(148), SITE(19496), t29964, uint32_t(2)); }); });
for (Walk t29968(l_16848); t29968.next();) { const Value t29969 = listOf(t29968.now()); Value X_16851 = element(t29969, 0.0); Value z_16852 = element(t29969, 1.0);
(void)({ const Value t29970 = c2_16814; ({ const Value t29971[] = {({ const Value t29972[] = {X_16851, z_16852}; call(PX_16815, undefined, t29972, uint32_t(2)); }), ({ const Value t29973[] = {({ const Value t29974[] = {X_16851}; call(H6_16829, undefined, t29974, uint32_t(1)); }), z_16852}; call(PY_16816, undefined, t29973, uint32_t(2)); })}; invoke(t29970, NM(147), SITE(19497), t29971, uint32_t(2)); }); });
}
(void)({ const Value t29975 = c2_16814; ({ const Value t29976[] = {({ const Value t29977[] = {Value((num(e_16846) - (d_16847 * 0.1))), Value(36.0)}; call(PX_16815, undefined, t29977, uint32_t(2)); }), ({ const Value t29978[] = {({ const Value t29979[] = {e_16846}; call(H6_16829, undefined, t29979, uint32_t(1)); }), Value(36.0)}; call(PY_16816, undefined, t29978, uint32_t(2)); })}; invoke(t29975, NM(147), SITE(19498), t29976, uint32_t(2)); }); });
(void)({ const Value t29980 = c2_16814; invoke(t29980, NM(146), SITE(19499), nullptr, uint32_t(0)); });
(void)({ const Value t29982 = ({ const Value t29981[] = {body3_16835, Value(0.75)}; call(css11_16818, undefined, t29981, uint32_t(2)); }); set(c2_16814, NM(49), t29982, SITE(19500)); t29982; });
(void)({ const Value t29983 = c2_16814; invoke(t29983, NM(143), SITE(19501), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t29984(listed({listed({Value(29.2), Value(0.42), Value(0.16)}), listed({Value(30.8), Value(0.42), Value(0.16)}), listed({Value(32.9), Value(0.4), Value(0.13)}), listed({Value(34.5), Value(0.4), Value(0.13)})})); t29984.next();) { const Value t29985 = listOf(t29984.now()); Value z_16853 = element(t29985, 0.0); Value w_16854 = element(t29985, 1.0); Value k_16855 = element(t29985, 2.0);
{
(void)({ const Value t29986[] = {K_16809, R3_16810, Value(function(w1815, "", 1, {z_16853, w_16854, noise3_16826, sd_16830}, 2)), Value(function(w1816, "", 1, {z_16853, w_16854, noise3_16826, sd_16830}, 2)), Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29986, uint32_t(6)); });
(void)({ const Value t29989 = ({ const Value t29987[] = {({ const Value t29988[] = {body3_16835, BLACK22_16824, Value(0.5)}; call(mixc14_16819, undefined, t29988, uint32_t(3)); }), add(k_16855, Value((0.12 * num(wet6_16834))))}; call(css11_16818, undefined, t29987, uint32_t(2)); }); set(c2_16814, NM(49), t29989, SITE(19502)); t29989; });
(void)({ const Value t29990 = c2_16814; invoke(t29990, NM(143), SITE(19503), nullptr, uint32_t(0)); });
}
}
for (Walk t29991(listed({Value(30.0), Value(31.9), Value(33.7)})); t29991.next();) { Value z_16858 = t29991.now();
{
(void)({ const Value t29992[] = {K_16809, R3_16810, Value(function(w1817, "", 1, {z_16858, noise3_16826, sd_16830}, 2)), Value(function(w1818, "", 1, {z_16858}, 2)), Value(a2_16812), Value(b_16813)}; call(G.band_1450, undefined, t29992, uint32_t(6)); });
(void)({ const Value t29995 = ({ const Value t29993[] = {({ const Value t29994[] = {body3_16835, WHITE30_16823, Value(0.35)}; call(mixc14_16819, undefined, t29994, uint32_t(3)); }), Value((0.22 * (1.0 - num(wet6_16834))))}; call(css11_16818, undefined, t29993, uint32_t(2)); }); set(c2_16814, NM(49), t29995, SITE(19504)); t29995; });
(void)({ const Value t29996 = c2_16814; invoke(t29996, NM(143), SITE(19505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t29997 = c2_16814; invoke(t29997, NM(141), SITE(19506), nullptr, uint32_t(0)); });
{ double i_16861 = std::floor((a2_16812 / 0.8));
for (; ((i_16861 * 0.8) < b_16813); (i_16861 = (i_16861 + 1.0))) {
{
Value h4_16862 = ({ const Value t29999[] = {sd_16830, Value(1759.0), Value(i_16861)}; call(hash3_16825, undefined, t29999, uint32_t(3)); });
if (less(h4_16862, Value(0.62), 1)) {
continue;
}
double X_16863 = (({ double t30000 = i_16861; (t30000 + (num(h4_16862) / 0.62)); }) * 0.8); Value z_16864 = ({ Value t30005 = ({ const Value t30001[] = {({ const Value t30002 = world_16817; ({ const Value t30003[] = {Value(X_16863)}; invoke(t30002, NM(98), SITE(19507), t30003, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t30001, uint32_t(1)); }); add(t30005, Value((7.6 * num(({ const Value t30004[] = {sd_16830, Value(1760.0), Value(i_16861)}; call(hash3_16825, undefined, t30004, uint32_t(3)); }))))); }); double w_16865 = ({ double t30007 = (0.05 + ((0.12 * Jpow(num(({ const Value t30006[] = {sd_16830, Value(1761.0), Value(i_16861)}; call(hash3_16825, undefined, t30006, uint32_t(3)); })), 3.0)) * 2.0)); (t30007 + (num(smear_16822) * 0.16)); }); double m3_16866 = ({ Value t30008 = get(K_16809, NM(166), SITE(19508)); (num(t30008) / num(add(z_16864, get(K_16809, NM(257), SITE(19509))))); });
if (((X_16863 > a2_16812) && (X_16863 < b_16813))) {
(void)({ const Value t30009 = c2_16814; ({ const Value t30010[] = {Value((num(({ const Value t30011[] = {Value(X_16863), z_16864}; call(PX_16815, undefined, t30011, uint32_t(2)); })) - (w_16865 * m3_16866))), Value((num(({ const Value t30012[] = {({ const Value t30013[] = {Value(X_16863)}; call(H6_16829, undefined, t30013, uint32_t(1)); }), z_16864}; call(PY_16816, undefined, t30012, uint32_t(2)); })) - (0.05 * m3_16866))), Value(((2.0 * w_16865) * m3_16866)), Value(Jmax(0.7, (0.05 * m3_16866)))}; invoke(t30009, NM(235), SITE(19510), t30010, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t30016 = ({ const Value t30014[] = {({ const Value t30015[] = {body3_16835, (less(white2_16828, Value(0.3), 1) ? WHITE30_16823 : BLACK22_16824), Value(0.42)}; call(mixc14_16819, undefined, t30015, uint32_t(3)); }), Value((0.5 * (0.4 + (0.6 * num(calm2_16836)))))}; call(css11_16818, undefined, t30014, uint32_t(2)); }); set(c2_16814, NM(49), t30016, SITE(19511)); t30016; });
(void)({ const Value t30017 = c2_16814; invoke(t30017, NM(143), SITE(19512), nullptr, uint32_t(0)); });
if (truthy(({ const bool t30019 = less(wet6_16834, Value(0.25), 1); t30019 ? Value(t30019) : ({ const Value t30018[] = {world_16817}; call(G.soilWet_1456, undefined, t30018, uint32_t(1)); }); }))) {
{
double W8_16867 = Jmax(num(wet6_16834), 0.3);
(void)({ const Value t30020 = c2_16814; invoke(t30020, NM(141), SITE(19513), nullptr, uint32_t(0)); });
{ Box* i_16868 = box(Value(std::floor((a2_16812 / 21.0))));
for (bool t30021 = false;; t30021 = true) { if (t30021) { i_16868 = box(i_16868->v); (i_16868->v = Value((num(i_16868->v) + 1.0)));
 } if (!((num(i_16868->v) * 21.0) < b_16813)) break;
{

if (less(f1819(0.0, hash3_16825, sd_16830, i_16868), Value((0.25 + (0.6 * W8_16867))), 1)) {
continue;
}
double X_16870 = (num(({ Value t30022 = i_16868->v; add(t30022, f1819(1.0, hash3_16825, sd_16830, i_16868)); })) * 21.0); Value z_16871 = ({ Value t30023 = listed({Value(29.2), Value(30.8), Value(32.9), Value(34.5)}); element(t30023, double(i32((num(f1819(2.0, hash3_16825, sd_16830, i_16868)) * 4.0)) | i32(0.0))); }); double m3_16872 = ({ Value t30024 = get(K_16809, NM(166), SITE(19514)); (num(t30024) / num(add(z_16871, get(K_16809, NM(257), SITE(19515))))); }); double r_16873 = ((0.7 + (1.5 * num(f1819(3.0, hash3_16825, sd_16830, i_16868)))) * m3_16872);
if (((X_16870 < (a2_16812 + 2.0)) || (X_16870 > (b_16813 - 2.0)))) {
continue;
}
(void)({ const Value t30025 = c2_16814; ({ const Value t30026[] = {add(({ const Value t30027[] = {Value(X_16870), z_16871}; call(PX_16815, undefined, t30027, uint32_t(2)); }), Value(r_16873)), ({ const Value t30028[] = {({ const Value t30029[] = {Value(X_16870)}; call(H6_16829, undefined, t30029, uint32_t(1)); }), z_16871}; call(PY_16816, undefined, t30028, uint32_t(2)); })}; invoke(t30025, NM(148), SITE(19516), t30026, uint32_t(2)); }); });
(void)({ const Value t30030 = c2_16814; ({ const Value t30031[] = {({ const Value t30032[] = {Value(X_16870), z_16871}; call(PX_16815, undefined, t30032, uint32_t(2)); }), ({ const Value t30033[] = {({ const Value t30034[] = {Value(X_16870)}; call(H6_16829, undefined, t30034, uint32_t(1)); }), z_16871}; call(PY_16816, undefined, t30033, uint32_t(2)); }), Value((r_16873 + ((num(smear_16822) * m3_16872) * 0.3))), Value(Jmax(0.9, (r_16873 * 0.13))), Value(0.0), Value(0.0), Value(7.0)}; invoke(t30030, NM(142), SITE(19517), t30031, uint32_t(7)); }); });
}
} }
(void)({ const Value t30037 = ({ const Value t30035[] = {({ const Value t30036[] = {get(L2_16820, NM(246), SITE(19518)), body3_16835, Value(0.35)}; call(mixc14_16819, undefined, t30036, uint32_t(3)); }), Value(0.5)}; call(css11_16818, undefined, t30035, uint32_t(2)); }); set(c2_16814, NM(49), t30037, SITE(19519)); t30037; });
(void)({ const Value t30038 = c2_16814; invoke(t30038, NM(143), SITE(19520), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 50169
Value w1834(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_16981 = c[0]; 
return Value((({ Value t30242 = ({ const Value t30241[] = {element(Q_16889, i_16981)}; call(G.farOf_43, undefined, t30241, uint32_t(1)); }); (num(t30242) - num(get(element(Q_16889, i_16981), NM(312), SITE(19642)))); }) - 0.35));
}
// function 50179
Value w1848(const Call& c) { (void)c;   const Value blind_16916 = c.fn->held_()[0]; const Value K0_16996 = c.fn->held_()[1]; const Value S37_16896 = c.fn->held_()[2];  Value q2_17000 = c[0]; Value i_17001 = c[1]; 
return Value(((f1847(q2_17000, K0_16996, S37_16896) && !f1845(q2_17000)) && !truthy(element(blind_16916, i_17001))));
}
// light2 50567
Value f1883(Value q2_17196) { Globals& G = *now_; 
double D9_17197 = (M_PI / 180.0); Value angle_17198 = (truthy(get(q2_17196, NM(40), SITE(19864))) ? Value(function(w1884, "", 1, {}, 2)) : get(global(NM(39), SITE(19862)), NM(1296), SITE(19863))); Value bend3_17199 = get(q2_17196, NM(417), SITE(19865));
if (truthy(({ Value t30517; t30517 = ({ const Value t30518 = bend3_17199; if (t30518.none()) goto L30516; get(t30518, NM(1297), SITE(19866)); }); L30516: t30517; }))) {
(void)(q2_17196 = ({ const Value t30522 = ({ const Value t30519 = bend3_17199; ({ const Value t30520[] = {({ Obj* t30521 = object(1); copyInto(t30521, q2_17196); Value{t30521}; })}; invoke(t30519, NM(1297), SITE(19867), t30520, uint32_t(1)); }); }); truthy(t30522) ? t30522 : q2_17196; }));
}
Value el2_17200 = ({ const Value t30523[] = {get(q2_17196, NM(298), SITE(19868)), Value((-18.0)), Value(65.0)}; call(G.clamp_25, undefined, t30523, uint32_t(3)); }); Value half5_17201 = ({ const Value t30524 = get(q2_17196, NM(321), SITE(19869)); !t30524.none() ? t30524 : Value(1.0); }); Value t_17202 = ({ const Value t30525 = get(q2_17196, NM(104), SITE(19870)); !t30525.none() ? t30525 : Value(0.0); }); Value seed2_17203 = ({ const Value t30526 = get(q2_17196, NM(86), SITE(19871)); !t30526.none() ? t30526 : Value(1.0); }); Value az_17204 = ({ const Value t30527 = get(q2_17196, NM(301), SITE(19872)); !t30527.none() ? t30527 : Value(1.4); }); Value cloud_17205 = ({ const Value t30528[] = {({ const Value t30529 = get(q2_17196, NM(171), SITE(19873)); !t30529.none() ? t30529 : Value(0.0); })}; call(G.clamp_25, undefined, t30528, uint32_t(1)); }); Value rain2_17206 = ({ const Value t30530[] = {({ const Value t30531 = get(q2_17196, NM(83), SITE(19874)); !t30531.none() ? t30531 : Value(0.0); })}; call(G.clamp_25, undefined, t30530, uint32_t(1)); }); Value sand3_17207 = ({ const Value t30532[] = {({ const Value t30533 = get(q2_17196, NM(175), SITE(19875)); !t30533.none() ? t30533 : Value(0.0); })}; call(G.clamp_25, undefined, t30532, uint32_t(1)); }); Value wet6_17208 = ({ const Value t30534[] = {({ const Value t30535 = get(q2_17196, NM(468), SITE(19876)); !t30535.none() ? t30535 : Value(0.0); })}; call(G.clamp_25, undefined, t30534, uint32_t(1)); }); Value white2_17209 = ({ const Value t30536[] = {({ const Value t30537 = get(q2_17196, NM(307), SITE(19877)); !t30537.none() ? t30537 : Value(0.0); })}; call(G.clamp_25, undefined, t30536, uint32_t(1)); }); Value city4_17210 = ({ const Value t30538[] = {({ const Value t30539 = get(q2_17196, NM(368), SITE(19878)); !t30539.none() ? t30539 : Value(0.0); })}; call(G.clamp_25, undefined, t30538, uint32_t(1)); }); Value arid_17211 = ({ const Value t30540[] = {({ const Value t30541 = get(q2_17196, NM(458), SITE(19879)); !t30541.none() ? t30541 : Value(0.0); })}; call(G.clamp_25, undefined, t30540, uint32_t(1)); }); Value seen2_17212 = ({ const Value t30542 = get(q2_17196, NM(169), SITE(19880)); !t30542.none() ? t30542 : Value(30000.0); }); Value dim10_17213 = ({ const Value t30543[] = {({ const Value t30544 = get(q2_17196, NM(218), SITE(19881)); !t30544.none() ? t30544 : Value(0.0); })}; call(G.clamp_25, undefined, t30543, uint32_t(1)); }); Value hail_17214 = ({ const Value t30545[] = {({ const Value t30546 = get(q2_17196, NM(1236), SITE(19882)); !t30546.none() ? t30546 : Value(0.0); })}; call(G.clamp_25, undefined, t30545, uint32_t(1)); }); double snowy7_17215 = (num(rain2_17206) * num(({ const Value t30547[] = {({ const Value t30548 = get(q2_17196, NM(868), SITE(19883)); !t30548.none() ? t30548 : Value(0.0); })}; call(G.clamp_25, undefined, t30547, uint32_t(1)); })));
double fog_17216 = ({ Value t30552 = ({ const Value t30549[] = {Value((1.0 - num(({ const Value t30550[] = {Value(std::log(Jmax(30.0, num(seen2_17212)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_28, undefined, t30550, uint32_t(3)); }))))}; call(G.clamp_25, undefined, t30549, uint32_t(1)); }); (num(t30552) * (1.0 - (0.75 * num(({ const Value t30551[] = {sand3_17207, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30551, uint32_t(3)); }))))); }); double low9_17217 = ({ Value t30555 = ({ const Value t30553[] = {el2_17200, Value((-14.0)), Value((-8.0))}; call(G.ease_28, undefined, t30553, uint32_t(3)); }); (num(t30555) * (1.0 - num(({ const Value t30554[] = {el2_17200, Value(9.0), Value(22.0)}; call(G.ease_28, undefined, t30554, uint32_t(3)); })))); });
Value high4_17219 = ({ const Value t30556[] = {({ const Value t30562 = get(q2_17196, NM(407), SITE(19884)); !t30562.none() ? t30562 : Value(({ double t30561 = ({ Value t30559 = ({ const Value t30557[] = {f1885(1.0, seed2_17203, t_17202), Value((-0.45)), Value(0.85)}; call(G.ease_28, undefined, t30557, uint32_t(3)); }); (num(t30559) * num(({ const Value t30558[] = {cloud_17205, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t30558, uint32_t(3)); }))); }); (t30561 * (1.0 - num(({ const Value t30560[] = {cloud_17205, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30560, uint32_t(3)); })))); })); })}; call(G.clamp_25, undefined, t30556, uint32_t(1)); }); Value gap3_17220 = ({ const Value t30563[] = {({ const Value t30565 = get(q2_17196, NM(275), SITE(19885)); !t30565.none() ? t30565 : ({ const Value t30564[] = {f1885(2.0, seed2_17203, t_17202), Value((-0.35)), Value(0.75)}; call(G.ease_28, undefined, t30564, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30563, uint32_t(1)); }); double purple_17221 = (({ Value t30567 = ({ const Value t30566[] = {f1885(3.0, seed2_17203, t_17202), Value(0.1), Value(0.9)}; call(G.ease_28, undefined, t30566, uint32_t(3)); }); (num(t30567) * (1.0 - num(cloud_17205))); }) * (1.0 - fog_17216));
Value h4_17222 = ({ const Value t30568[] = {Value(({ double t30573 = ({ double t30571 = (0.16 + (0.85 * num(({ const Value t30569 = get(q2_17196, NM(343), SITE(19886)); !t30569.none() ? t30569 : Value(0.2); })))); (t30571 + (({ double t30570 = (0.13 * num(half5_17201)); (t30570 + (0.2 * num(f1885(4.0, seed2_17203, t_17202)))); }) * low9_17217)); }); (t30573 - ({ double t30572 = (0.22 * num(wet6_17208)); (t30572 * (1.0 - num(rain2_17206))); })); }))}; call(G.clamp_25, undefined, t30568, uint32_t(1)); }); Value d_17223 = ({ const Value t30574[] = {Value(({ double t30575 = (num(sand3_17207) * 1.6); (t30575 + ((num(arid_17211) * (0.16 + (0.16 * num(half5_17201)))) * low9_17217)); }))}; call(G.clamp_25, undefined, t30574, uint32_t(1)); }); Value wa_17224 = listed({Value(({ double t30576 = (1.0 - num(h4_17222)); (t30576 * (1.0 - num(d_17223))); })), Value((num(h4_17222) * (1.0 - num(d_17223)))), d_17223});
{
Value at14_17302 = ({ const Value t30577[] = {G.SE_1459, el2_17200, G.W4_1482}; call(G.near4_1481, undefined, t30577, uint32_t(3)); }); Value w_17303 = listed({element(G.W4_1482, 0.0), element(G.W4_1482, 1.0), element(G.W4_1482, 2.0), element(G.W4_1482, 3.0)});
(void)({ const Value t30578 = G.SL_1500; ({ const Value t30579[] = {Value(0.0)}; invoke(t30578, NM(143), SITE(19887), t30579, uint32_t(1)); }); });
{ double a2_17304 = 0.0;
for (; (a2_17304 < 3.0); (a2_17304 = (a2_17304 + 1.0))) {
if (less(element(wa_17224, a2_17304), Value(0.001), 1)) {
{ double k_17305 = 0.0;
for (; (k_17305 < 4.0); (k_17305 = (k_17305 + 1.0))) {
{
double g_17306 = ({ Value t30582 = element(w_17303, k_17305); (num(t30582) * num(element(wa_17224, a2_17304))); }); double o_17307 = ({ double t30585 = ({ double t30584 = (num(add(Value(({ double t30583 = a2_17304; (t30583 * num(G.NS_1471)); })), at14_17302)) - 1.0); (t30584 + k_17305); }); (t30585 * G.ROW2_1474); });
if (truthy(g_17306)) {
{ double i_17308 = 0.0;
for (; ({ double t30587 = i_17308; (t30587 < G.ROW2_1474); }); (i_17308 = (i_17308 + 1.0))) {
(void)({ const Value t30588 = G.SL_1500; const Value t30589 = Value(i_17308); const Value t30590 = element(t30588, t30589); const Value t30591 = add(t30590, Value((g_17306 * num(({ Value t30592 = G.SKY_1463; element(t30592, (o_17307 + i_17308)); }))))); put(t30588, t30589, t30591); t30591; });
} }
}
}
} }
}
} }
}
Value sunG_17226 = f1886(G.SUN_1464, 4.0, 0.0, el2_17200, wa_17224); Value sun2_17227 = f1886(G.SUN_1464, 4.0, 1.0, el2_17200, wa_17224); Value sun9_17228 = f1886(G.SUN_1464, 4.0, 3.0, el2_17200, wa_17224); Value skyG_17229 = f1886(G.LUX_1465, 1.0, 0.0, el2_17200, wa_17224);
double through_17230 = ({ double t30594 = (({ double t30593 = ((1.0 - (0.75 * Jpow(num(cloud_17205), 3.4))) * (1.0 - (0.45 * num(rain2_17206)))); (t30593 * (1.0 - (0.6 * num(sand3_17207)))); }) * (1.0 - (0.3 * fog_17216))); (t30594 * (1.0 - (0.5 * num(dim10_17213)))); }); Value moon3_17231 = ({ const Value t30595[] = {({ const Value t30596 = get(q2_17196, NM(299), SITE(19888)); !t30596.none() ? t30596 : Value(0.0); })}; call(G.clamp_25, undefined, t30595, uint32_t(1)); }); double sunLux_17232 = ({ double t30599 = ({ double t30597 = Jpow(10.0, num(element(sunG_17226, 0.0))); (t30597 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))); }); (t30599 * (1.0 - num(({ const Value t30598[] = {cloud_17205, Value(0.75), Value(1.0)}; call(G.ease_28, undefined, t30598, uint32_t(3)); })))); }); double skyLux_17233 = Jpow(10.0, num(element(skyG_17229, 0.0))); double lux_17234 = ({ double t30603 = (({ double t30602 = ((({ double t30600 = Jpow(10.0, num(element(sunG_17226, 0.0))); (t30600 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))); }) + skyLux_17233) * through_17230); (t30602 + ({ double t30601 = (0.25 * num(moon3_17231)); (t30601 * (1.0 - (0.8 * num(cloud_17205)))); })); }) + 0.002); (t30603 + (0.03 * num(city4_17210))); }); Value eel_17235 = ({ const Value t30604[] = {Value(std::log10(lux_17234))}; call(G.sunFor_1488, undefined, t30604, uint32_t(1)); });
Value L2_17236 = made(SHAPE(334), {el2_17200, Value(lux_17234), eel_17235, Value(fog_17216), high4_17219, gap3_17220, Value((1.0 - num(({ const Value t30605[] = {el2_17200, Value((-8.5)), Value((-1.0))}; call(G.ease_28, undefined, t30605, uint32_t(3)); })))), Value((1.0 - num(({ const Value t30606[] = {eel_17235, Value((-4.4)), Value(4.2)}; call(G.ease_28, undefined, t30606, uint32_t(3)); })))), ({ const Value t30607[] = {el2_17200, Value((-7.5)), Value(9.0)}; call(G.ease_28, undefined, t30607, uint32_t(3)); }), Value(0.0), Value(0.0), half5_17201, cloud_17205});
(void)({ const double t30610 = ({ double t30609 = (num(moon3_17231) * (1.0 - num(({ const Value t30608[] = {el2_17200, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30608, uint32_t(3)); })))); (t30609 * (1.0 - (0.8 * num(cloud_17205)))); }); set(L2_17236, NM(299), Value(t30610), SITE(19889)); t30610; });
(void)({ const double t30611 = (1.0 / (1.0 + (lux_17234 / 16.0))); set(L2_17236, NM(214), Value(t30611), SITE(19890)); t30611; });
(void)({ const double t30616 = ({ double t30615 = (({ Value t30614 = ({ const Value t30612[] = {el2_17200, Value((-0.6)), Value(9.0)}; call(G.ease_28, undefined, t30612, uint32_t(3)); }); (num(t30614) * (1.0 - (0.85 * num(({ const Value t30613[] = {cloud_17205, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t30613, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_17216))); (t30615 * (1.0 - (0.8 * num(sand3_17207)))); }); set(L2_17236, NM(230), Value(t30616), SITE(19891)); t30616; });
(void)({ const double t30617 = (num(white2_17209) * num(get(L2_17236, NM(231), SITE(19892)))); set(L2_17236, NM(209), Value(t30617), SITE(19893)); t30617; });
double eve6_17237 = ({ double t30622 = ({ Value t30620 = ({ const Value t30618[] = {el2_17200, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30618, uint32_t(3)); }); (num(t30620) * (1.0 - num(({ const Value t30619[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30619, uint32_t(3)); })))); }); (t30622 * (1.0 - num(({ const Value t30621[] = {rain2_17206, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30621, uint32_t(3)); })))); }); Value deck4_17238 = ({ const Value t30623[] = {({ const Value t30624[] = {cloud_17205, Value(0.45), Value(0.97)}; call(G.ease_28, undefined, t30624, uint32_t(3)); }), Value((0.88 * num(({ const Value t30625[] = {cloud_17205, Value(0.66), Value(1.0)}; call(G.ease_28, undefined, t30625, uint32_t(3)); })))), Value(eve6_17237)}; call(G.mix_26, undefined, t30623, uint32_t(3)); }); double gapE_17239 = Jmax(num(gap3_17220), ((0.55 * eve6_17237) * (1.0 - num(({ const Value t30626[] = {cloud_17205, Value(0.88), Value(1.0)}; call(G.ease_28, undefined, t30626, uint32_t(3)); }))))); double slot_17240 = ({ double t30632 = ({ double t30630 = ({ double t30628 = (num(deck4_17238) * gapE_17239); (t30628 * (1.0 - (num(({ const Value t30627[] = {cloud_17205, Value(0.93), Value(1.0)}; call(G.ease_28, undefined, t30627, uint32_t(3)); })) * 0.7))); }); (t30630 * num(({ const Value t30629[] = {el2_17200, Value((-7.0)), Value((-1.5))}; call(G.ease_28, undefined, t30629, uint32_t(3)); }))); }); (t30632 * (1.0 - num(({ const Value t30631[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30631, uint32_t(3)); })))); }); double glowOn_17241 = ({ Value t30635 = ({ const Value t30633[] = {el2_17200, Value((-4.5)), Value((-1.0))}; call(G.ease_28, undefined, t30633, uint32_t(3)); }); (num(t30635) * (1.0 - num(({ const Value t30634[] = {el2_17200, Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t30634, uint32_t(3)); })))); }); double nightly2_17242 = (1.0 - num(({ const Value t30636[] = {el2_17200, Value((-10.0)), Value((-4.0))}; call(G.ease_28, undefined, t30636, uint32_t(3)); })));
double lowW_17243 = ({ Value t30639 = ({ const Value t30637[] = {el2_17200, Value((-10.5)), Value((-7.5))}; call(G.ease_28, undefined, t30637, uint32_t(3)); }); (num(t30639) * (1.0 - num(({ const Value t30638[] = {el2_17200, Value(6.0), Value(13.0)}; call(G.ease_28, undefined, t30638, uint32_t(3)); })))); }); Value LT_17244 = ((lowW_17243 > 0.0) ? ({ const Value t30640[] = {G.LOWE_1492, G.LOWC_1493, el2_17200}; call(G.curve_1483, undefined, t30640, uint32_t(3)); }) : null); Value mood_17245 = f1885(5.0, seed2_17203, t_17202); double hot3_17246 = ({ double t30642 = (0.94 + (0.2 * num(f1885(6.0, seed2_17203, t_17202)))); (t30642 - (0.07 * num(({ const Value t30641[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30641, uint32_t(3)); })))); }); double rot_17247 = ((({ double t30647 = ({ double t30644 = (9.0 * num(mood_17245)); (t30644 - (13.0 * num(({ const Value t30643[] = {Value((-num(half5_17201))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t30643, uint32_t(3)); })))); }); (t30647 - (5.0 * num(({ const Value t30645[] = {({ const Value t30646 = get(q2_17196, NM(343), SITE(19894)); !t30646.none() ? t30646 : Value(0.2); })}; call(G.clamp_25, undefined, t30645, uint32_t(1)); })))); }) + 2.0) * D9_17197); double cr_17248 = std::cos(rot_17247); double sr_17249 = std::sin(rot_17247); double pure_17250 = ({ double t30663 = ({ double t30661 = ({ double t30659 = ({ double t30656 = ({ double t30654 = ({ Value t30652 = ({ const Value t30648[] = {({ const Value t30650 = get(q2_17196, NM(1301), SITE(19895)); !t30650.none() ? t30650 : ({ const Value t30649[] = {f1885(7.0, seed2_17203, t_17202), Value((-0.3)), Value(0.35)}; call(G.ease_28, undefined, t30649, uint32_t(3)); }); })}; call(G.clamp_25, undefined, t30648, uint32_t(1)); }); (num(t30652) * num(({ const Value t30651[] = {el2_17200, Value((-11.0)), Value((-8.5))}; call(G.ease_28, undefined, t30651, uint32_t(3)); }))); }); (t30654 * (1.0 - num(({ const Value t30653[] = {el2_17200, Value((-0.8)), Value(1.4)}; call(G.ease_28, undefined, t30653, uint32_t(3)); })))); }); (t30656 * (1.0 - num(({ const Value t30655[] = {cloud_17205, Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30655, uint32_t(3)); })))); }); (t30659 * (1.0 - num(({ const Value t30657[] = {({ const Value t30658 = get(q2_17196, NM(343), SITE(19896)); !t30658.none() ? t30658 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_28, undefined, t30657, uint32_t(3)); })))); }); (t30661 * (1.0 - num(({ const Value t30660[] = {Value(fog_17216), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30660, uint32_t(3)); })))); }); (t30663 * (1.0 - num(({ const Value t30662[] = {rain2_17206, Value(0.02), Value(0.2)}; call(G.ease_28, undefined, t30662, uint32_t(3)); })))); }); Value PT4_17251 = (truthy(({ const bool t30666 = (pure_17250 > 0.01); !t30666 ? Value(t30666) : LT_17244; })) ? ({ const Value t30664[] = {G.PUREE_1496, G.PUREC_1497, ({ const Value t30665[] = {el2_17200, Value((-9.5)), Value(1.5)}; call(G.clamp_25, undefined, t30665, uint32_t(3)); })}; call(G.curve_1483, undefined, t30664, uint32_t(3)); }) : null);
double cityL_17252 = ({ double t30668 = ({ double t30667 = (num(city4_17210) * nightly2_17242); (t30667 * (0.05 + (0.085 * num(cloud_17205)))); }); (t30668 * (1.0 - (0.4 * num(get(L2_17236, NM(299), SITE(19897)))))); }); double fogL_17253 = (0.5 * num(({ Value t30671 = ({ Value t30670 = G.SL_1500; element(t30670, ((({ double t30669 = (num(G.NV_1472) - 2.0); (t30669 * num(G.NA_1473)); }) * 3.0) + (5.0 * 3.0))); }); add(t30671, element(G.SL_1500, (5.0 * 3.0))); }))); Value sandL_17254 = ({ const Value t30672[] = {Value(fogL_17253), element(G.SL_1500, (5.0 * 3.0)), get(L2_17236, NM(231), SITE(19898))}; call(G.mix_26, undefined, t30672, uint32_t(3)); });
double fresh4_17255 = ({ double t30683 = ({ double t30682 = ({ double t30680 = ({ double t30678 = ({ Value t30676 = ({ const Value t30673[] = {el2_17200, Value(5.0), Value(20.0)}; call(G.ease_28, undefined, t30673, uint32_t(3)); }); (num(t30676) * (1.0 - (0.8 * num(({ const Value t30674[] = {Value(((num(({ const Value t30675 = get(q2_17196, NM(343), SITE(19899)); !t30675.none() ? t30675 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp_25, undefined, t30674, uint32_t(1)); }))))); }); (t30678 * (1.0 - num(({ const Value t30677[] = {Value(fog_17216), Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30677, uint32_t(3)); })))); }); (t30680 * (1.0 - num(({ const Value t30679[] = {sand3_17207, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30679, uint32_t(3)); })))); }); (t30682 * (1.0 - num(({ const Value t30681[] = {rain2_17206, Value(0.02), Value(0.3)}; call(G.ease_28, undefined, t30681, uint32_t(3)); })))); }); (t30683 * (truthy(bend3_17199) ? 0.0 : 1.0)); });
{ double v_17318 = 0.0;
for (; ({ double t30685 = v_17318; less(Value(t30685), G.NV_1472, 0); }); (v_17318 = (v_17318 + 1.0))) {
{ double a2_17319 = 0.0;
for (; ({ double t30687 = a2_17319; less(Value(t30687), G.NA_1473, 0); }); (a2_17319 = (a2_17319 + 1.0))) {
{
double i_17320 = (({ double t30689 = ({ double t30688 = v_17318; (t30688 * num(G.NA_1473)); }); (t30689 + a2_17319); }) * 3.0); Value ve_17321 = ({ Value t30690 = G.VE_1460; element(t30690, v_17318); }); Value va_17322 = ({ Value t30691 = G.VA_1461; element(t30691, a2_17319); }); double near13_17323 = std::exp((-Jpow((num(va_17322) / 62.0), 2.0)));
Value l_17324 = element(G.SL_1500, i_17320); Value A3_17325 = element(G.SL_1500, (i_17320 + 1.0)); Value B12_17326 = element(G.SL_1500, (i_17320 + 2.0));
if ((purple_17221 > 0.01)) {
{
double p_17327 = ({ double t30696 = ({ double t30695 = ({ double t30694 = (purple_17221 * num(({ const Value t30692[] = {el2_17200, Value((-7.0)), Value((-4.6))}; call(G.ease_28, undefined, t30692, uint32_t(3)); }))); (t30694 * (1.0 - num(({ const Value t30693[] = {el2_17200, Value((-4.2)), Value((-2.0))}; call(G.ease_28, undefined, t30693, uint32_t(3)); })))); }); (t30695 * std::exp((-Jpow((num(va_17322) / 55.0), 2.0)))); }); (t30696 * std::exp((-Jpow(((num(ve_17321) - 15.0) / 11.0), 2.0)))); });
(void)(A3_17325 = add(A3_17325, Value((0.034 * p_17327))));
(void)(B12_17326 = Value((num(B12_17326) - (0.006 * p_17327))));
(void)(l_17324 = add(l_17324, Value((0.02 * p_17327))));
}
}
{
double p_17328 = (1.0 - (({ double t30699 = (0.4 * (1.0 - num(({ const Value t30697[] = {el2_17200, Value((-7.0)), Value((-1.0))}; call(G.ease_28, undefined, t30697, uint32_t(3)); })))); (t30699 + (0.22 * (1.0 - num(({ const Value t30698[] = {el2_17200, Value((-12.0)), Value((-7.0))}; call(G.ease_28, undefined, t30698, uint32_t(3)); }))))); }) * near13_17323));
(void)(A3_17325 = Value((num(A3_17325) * p_17328)));
(void)(B12_17326 = Value((num(B12_17326) * p_17328)));
}
if ((fresh4_17255 > 0.01)) {
{
double p_17329 = ({ double t30704 = ({ double t30702 = (fresh4_17255 * (1.0 + ({ double t30700 = (0.55 * num(cloud_17205)); (t30700 * (1.0 - num(deck4_17238))); }))); (t30702 * (0.55 + (0.45 * num(({ const Value t30701[] = {ve_17321, Value(0.0), Value(9.0)}; call(G.ease_28, undefined, t30701, uint32_t(3)); }))))); }); (t30704 * (1.0 - ((0.45 * near13_17323) * num(({ const Value t30703[] = {Value((20.0 - num(ve_17321))), Value(0.0), Value(16.0)}; call(G.ease_28, undefined, t30703, uint32_t(3)); }))))); });
(void)(B12_17326 = Value((num(B12_17326) - (0.034 * p_17329))));
(void)(A3_17325 = Value((num(A3_17325) - (0.004 * p_17329))));
(void)(l_17324 = add(l_17324, Value((0.014 * p_17329))));
}
}
{
double p_17330 = ({ double t30705 = ((num(half5_17201) * low9_17217) * (0.35 + (0.65 * near13_17323))); (t30705 * std::exp(((-num(ve_17321)) / 16.0))); });
(void)(B12_17326 = add(B12_17326, Value((0.013 * p_17330))));
(void)(A3_17325 = add(A3_17325, Value((0.005 * p_17330))));
}
{
double p_17331 = ({ double t30709 = (({ Value t30708 = ({ const Value t30706[] = {el2_17200, Value((-10.5)), Value((-6.5))}; call(G.ease_28, undefined, t30706, uint32_t(3)); }); (num(t30708) * (1.0 - num(({ const Value t30707[] = {el2_17200, Value((-4.5)), Value((-1.5))}; call(G.ease_28, undefined, t30707, uint32_t(3)); })))); }) * (1.0 - (0.85 * near13_17323))); (t30709 * (1.0 - (0.7 * num(cloud_17205)))); });
(void)(B12_17326 = Value((num(B12_17326) - (0.015 * p_17331))));
(void)(A3_17325 = Value(({ Value t30710 = A3_17325; (num(t30710) - ((0.008 * p_17331) * (0.4 + (0.6 * num(get(L2_17236, NM(300), SITE(19900))))))); })));
(void)(l_17324 = add(l_17324, Value((0.016 * p_17331))));
(void)(B12_17326 = Value(({ Value t30715 = B12_17326; (num(t30715) - ({ double t30714 = ({ double t30713 = (0.007 * num(({ const Value t30711[] = {el2_17200, Value((-15.0)), Value((-11.0))}; call(G.ease_28, undefined, t30711, uint32_t(3)); }))); (t30713 * (1.0 - num(({ const Value t30712[] = {el2_17200, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30712, uint32_t(3)); })))); }); (t30714 * (1.0 - num(deck4_17238))); })); })));
}
if (truthy(LT_17244)) {
{
Value n3_17332 = ({ Value t30716 = G.NEAR_1494; element(t30716, a2_17319); }); double i0_17333 = (v_17318 * 3.0); double j0_17334 = (num(({ Value t30717 = G.NV_1472; add(t30717, Value(v_17318)); })) * 3.0); double a0_17336 = (num(f1887(1.0, LT_17244, j0_17334, i0_17333, n3_17332)) * hot3_17246); double b0_17337 = (num(f1887(2.0, LT_17244, j0_17334, i0_17333, n3_17332)) * hot3_17246); Value wm_17338 = ({ const Value t30718[] = {Value((0.5 + (9.0 * b0_17337)))}; call(G.clamp_25, undefined, t30718, uint32_t(1)); }); double a1_17339 = ((a0_17336 * cr_17248) - (b0_17337 * sr_17249)); double b1_17340 = ((a0_17336 * sr_17249) + (b0_17337 * cr_17248));
(void)(l_17324 = ({ const Value t30719[] = {l_17324, f1887(0.0, LT_17244, j0_17334, i0_17333, n3_17332), Value(lowW_17243)}; call(G.mix_26, undefined, t30719, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30720[] = {A3_17325, ({ const Value t30721[] = {Value(a0_17336), Value(a1_17339), wm_17338}; call(G.mix_26, undefined, t30721, uint32_t(3)); }), Value(lowW_17243)}; call(G.mix_26, undefined, t30720, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30722[] = {B12_17326, ({ const Value t30723[] = {Value(b0_17337), Value(b1_17340), wm_17338}; call(G.mix_26, undefined, t30723, uint32_t(3)); }), Value(lowW_17243)}; call(G.mix_26, undefined, t30722, uint32_t(3)); }));
if (truthy(PT4_17251)) {
{
double p_17342 = (pure_17250 * num(n3_17332));
(void)(l_17324 = ({ const Value t30724[] = {l_17324, element(PT4_17251, i0_17333), Value(p_17342)}; call(G.mix_26, undefined, t30724, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30725[] = {A3_17325, element(PT4_17251, (i0_17333 + 1.0)), Value(p_17342)}; call(G.mix_26, undefined, t30725, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30726[] = {B12_17326, element(PT4_17251, (i0_17333 + 2.0)), Value(p_17342)}; call(G.mix_26, undefined, t30726, uint32_t(3)); }));
}
}
}
}
if (less(high4_17219, Value(0.01), 1)) {
{
double p_17343 = (num(high4_17219) * 0.35);
(void)(A3_17325 = Value((num(A3_17325) * (1.0 - (0.3 * p_17343)))));
(void)(B12_17326 = Value((num(B12_17326) * (1.0 - (0.5 * p_17343)))));
(void)(l_17324 = ({ Value t30727 = l_17324; add(t30727, Value(((0.03 * p_17343) * num(get(L2_17236, NM(231), SITE(19901)))))); }));
}
}
if (less(cloud_17205, Value(0.02), 1)) {
{
double open10_17344 = ({ double t30729 = (slot_17240 * std::exp((-Jpow(((num(va_17322) - 0.0) / 75.0), 2.0)))); (t30729 * (1.0 - num(({ const Value t30728[] = {ve_17321, Value(1.2), Value(7.5)}; call(G.ease_28, undefined, t30728, uint32_t(3)); })))); }); double g_17345 = (1.0 - (({ double t30731 = (0.82 * num(deck4_17238)); (t30731 + ({ double t30730 = (0.28 * num(cloud_17205)); (t30730 * (1.0 - num(deck4_17238))); })); }) * (1.0 - open10_17344))); Value lt_17346 = ({ Value t30734 = G.SL_1500; element(t30734, (({ double t30733 = ({ double t30732 = (num(G.NV_1472) - 2.0); (t30732 * num(G.NA_1473)); }); (t30733 + a2_17319); }) * 3.0)); }); Value lh_17347 = ({ Value t30735 = G.SL_1500; element(t30735, (a2_17319 * 3.0)); }); Value flat9_17348 = add(lt_17346, Value(({ double t30739 = (num(lh_17347) - num(lt_17346)); (t30739 * ({ double t30738 = (0.3 * num(cloud_17205)); (t30738 + ({ double t30737 = ({ double t30736 = (num(l_17324) - num(lt_17346)); (t30736 / Jmax(0.02, (num(lh_17347) - num(lt_17346)))); }); (t30737 * (1.0 - (0.45 * num(cloud_17205)))); })); })); })));
(void)(A3_17325 = Value((num(A3_17325) * g_17345)));
(void)(B12_17326 = Value(({ double t30741 = (num(B12_17326) * g_17345); (t30741 - ({ double t30740 = ((0.012 * num(deck4_17238)) * (1.0 - open10_17344)); (t30740 * num(get(L2_17236, NM(231), SITE(19902)))); })); })));
(void)(l_17324 = ({ const Value t30742[] = {l_17324, Value((num(flat9_17348) * (1.0 - (0.045 * num(deck4_17238))))), Value((1.0 - open10_17344))}; call(G.mix_26, undefined, t30742, uint32_t(3)); }));
double under10_17349 = ({ double t30744 = (((((1.25 * num(deck4_17238)) * (1.0 - open10_17344)) * gapE_17239) * glowOn_17241) * (0.25 + (0.75 * near13_17323))); (t30744 * num(({ const Value t30743[] = {ve_17321, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t30743, uint32_t(3)); }))); });
(void)(A3_17325 = add(A3_17325, Value((0.026 * under10_17349))));
(void)(B12_17326 = add(B12_17326, Value((0.022 * under10_17349))));
(void)(l_17324 = ({ Value t30749 = l_17324; add(t30749, Value(((0.02 * under10_17349) - ({ double t30748 = ({ double t30746 = ((0.028 * num(deck4_17238)) * (1.0 - open10_17344)); (t30746 * num(({ const Value t30745[] = {el2_17200, Value((-5.0)), Value(2.0)}; call(G.ease_28, undefined, t30745, uint32_t(3)); }))); }); (t30748 * (1.0 - num(({ const Value t30747[] = {el2_17200, Value(6.0), Value(16.0)}; call(G.ease_28, undefined, t30747, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_17206, Value(0.02), 1)) {
(void)(l_17324 = Value(({ Value t30753 = l_17324; (num(t30753) - ({ double t30752 = ({ double t30751 = (0.05 * (num(rain2_17206) - snowy7_17215)); (t30751 * num(({ const Value t30750[] = {ve_17321, Value(3.0), Value(20.0)}; call(G.ease_28, undefined, t30750, uint32_t(3)); }))); }); (t30752 * num(get(L2_17236, NM(231), SITE(19903)))); })); })));
}
if (less(white2_17209, Value(0.02), 1)) {
{
double p_17350 = ({ double t30755 = ({ double t30754 = (num(white2_17209) * num(deck4_17238)); (t30754 * num(get(L2_17236, NM(231), SITE(19904)))); }); (t30755 * (1.0 - (0.5 * num(rain2_17206)))); });
(void)(l_17324 = ({ Value t30756 = l_17324; add(t30756, Value((((0.86 - num(l_17324)) * 0.52) * p_17350))); }));
(void)(A3_17325 = add(A3_17325, Value((0.004 * p_17350))));
(void)(B12_17326 = Value((num(B12_17326) - (0.006 * p_17350))));
}
}
if ((snowy7_17215 > 0.005)) {
{
(void)(l_17324 = ({ Value t30759 = l_17324; add(t30759, Value(({ double t30758 = ((0.035 * snowy7_17215) * num(get(L2_17236, NM(231), SITE(19905)))); (t30758 * num(({ const Value t30757[] = {ve_17321, Value(2.0), Value(20.0)}; call(G.ease_28, undefined, t30757, uint32_t(3)); }))); }))); }));
(void)(A3_17325 = Value((num(A3_17325) * (1.0 - (0.5 * snowy7_17215)))));
(void)(B12_17326 = Value((num(B12_17326) * (1.0 - (0.4 * snowy7_17215)))));
}
}
if ((cityL_17252 > 0.002)) {
{
double c2_17351 = (cityL_17252 * std::exp(({ double t30760 = (-num(ve_17321)); (t30760 / (5.0 + (13.0 * num(cloud_17205)))); })));
(void)(l_17324 = add(l_17324, Value(c2_17351)));
(void)(A3_17325 = add(A3_17325, Value((0.13 * c2_17351))));
(void)(B12_17326 = add(B12_17326, Value((0.36 * c2_17351))));
}
}
if ((fog_17216 > 0.01)) {
{
Value pale2_17352 = ({ const Value t30761[] = {el2_17200, Value((-6.0)), Value(1.0)}; call(G.ease_28, undefined, t30761, uint32_t(3)); }); double sunny_17353 = ({ double t30762 = (std::exp((-Jpow((num(va_17322) / 60.0), 2.0))) * num(pale2_17352)); (t30762 * (1.0 - (0.8 * num(deck4_17238)))); }); double F6_17354 = ({ Value t30767 = ({ const Value t30763[] = {Value(fog_17216), Value(0.0), Value(0.55)}; call(G.ease_28, undefined, t30763, uint32_t(3)); }); (num(t30767) * (1.0 - ({ double t30766 = (0.32 * num(({ const Value t30764[] = {ve_17321, Value(3.0), Value(30.0)}; call(G.ease_28, undefined, t30764, uint32_t(3)); }))); (t30766 * (1.0 - num(({ const Value t30765[] = {Value(fog_17216), Value(0.55), Value(1.0)}; call(G.ease_28, undefined, t30765, uint32_t(3)); })))); }))); });
(void)(l_17324 = ({ const Value t30768[] = {l_17324, Value(({ double t30771 = ((fogL_17253 + (0.055 * sunny_17353)) + (0.02 * num(get(L2_17236, NM(231), SITE(19906))))); (t30771 + ({ double t30770 = (0.03 * num(({ const Value t30769[] = {ve_17321, Value(5.0), Value(40.0)}; call(G.ease_28, undefined, t30769, uint32_t(3)); }))); (t30770 * num(get(L2_17236, NM(231), SITE(19907)))); })); })), Value(F6_17354)}; call(G.mix_26, undefined, t30768, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30772[] = {A3_17325, Value(((num(element(G.SL_1500, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_17353) * low9_17217))), Value(F6_17354)}; call(G.mix_26, undefined, t30772, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30773[] = {B12_17326, Value((((-0.012) * (1.0 - sunny_17353)) + ((0.017 * sunny_17353) * low9_17217))), Value(F6_17354)}; call(G.mix_26, undefined, t30773, uint32_t(3)); }));
}
}
if (less(sand3_17207, Value(0.02), 1)) {
{
Value F6_17355 = ({ const Value t30774[] = {sand3_17207, Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t30774, uint32_t(3)); });
(void)(l_17324 = ({ const Value t30775[] = {l_17324, Value(({ double t30779 = (num(sandL_17254) * num(({ const Value t30776[] = {Value(0.86), Value(0.93), get(L2_17236, NM(231), SITE(19908))}; call(G.mix_26, undefined, t30776, uint32_t(3)); }))); (t30779 - ({ double t30778 = (0.05 * num(({ const Value t30777[] = {ve_17321, Value(2.0), Value(30.0)}; call(G.ease_28, undefined, t30777, uint32_t(3)); }))); (t30778 * num(get(L2_17236, NM(231), SITE(19909)))); })); })), F6_17355}; call(G.mix_26, undefined, t30775, uint32_t(3)); }));
Value dl_17356 = ({ const Value t30780[] = {el2_17200, Value((-5.0)), Value(7.0)}; call(G.ease_28, undefined, t30780, uint32_t(3)); }); double sn_17357 = (std::exp((-Jpow((num(va_17322) / 50.0), 2.0))) * num(dl_17356));
(void)(l_17324 = ({ Value t30781 = l_17324; add(t30781, Value(((0.055 * sn_17357) * num(F6_17355)))); }));
(void)(A3_17325 = ({ const Value t30782[] = {A3_17325, Value(((0.006 + (0.013 * num(dl_17356))) + (0.004 * sn_17357))), F6_17355}; call(G.mix_26, undefined, t30782, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30783[] = {B12_17326, Value(((0.018 + (0.034 * num(dl_17356))) + (0.012 * sn_17357))), F6_17355}; call(G.mix_26, undefined, t30783, uint32_t(3)); }));
}
}
if (less(dim10_17213, Value(0.005), 1)) {
{
(void)(l_17324 = Value(({ Value t30786 = l_17324; (num(t30786) * (1.0 - ({ double t30785 = (num(dim10_17213) * (0.13 + (0.13 * num(({ const Value t30784[] = {ve_17321, Value(1.5), Value(24.0)}; call(G.ease_28, undefined, t30784, uint32_t(3)); }))))); (t30785 * (0.25 + (0.75 * num(get(L2_17236, NM(231), SITE(19910)))))); }))); })));
(void)(A3_17325 = Value(({ Value t30788 = A3_17325; (num(t30788) - ({ double t30787 = (0.006 * num(dim10_17213)); (t30787 * num(get(L2_17236, NM(231), SITE(19911)))); })); })));
}
}
if (less(hail_17214, Value(0.005), 1)) {
{
(void)(A3_17325 = Value(({ Value t30790 = A3_17325; (num(t30790) - ({ double t30789 = (0.016 * num(hail_17214)); (t30789 * num(get(L2_17236, NM(231), SITE(19912)))); })); })));
(void)(B12_17326 = ({ Value t30792 = B12_17326; add(t30792, Value(({ double t30791 = (0.008 * num(hail_17214)); (t30791 * num(get(L2_17236, NM(231), SITE(19913)))); }))); }));
}
}
if (less(white2_17209, Value(0.02), 1)) {
{
double s2_17358 = ({ double t30795 = ({ double t30794 = (num(white2_17209) * low9_17217); (t30794 * (1.0 - num(({ const Value t30793[] = {ve_17321, Value(2.0), Value(16.0)}; call(G.ease_28, undefined, t30793, uint32_t(3)); })))); }); (t30795 * (1.0 - num(deck4_17238))); });
(void)(A3_17325 = add(A3_17325, Value((0.006 * s2_17358))));
(void)(l_17324 = ({ Value t30797 = l_17324; add(t30797, Value((({ double t30796 = (0.012 * num(white2_17209)); (t30796 * (1.0 - num(get(L2_17236, NM(231), SITE(19914))))); }) * num(cloud_17205)))); }));
}
}
if (less(get(L2_17236, NM(299), SITE(19915)), Value(0.01), 1)) {
{
double m3_17359 = (0.5 * num(get(L2_17236, NM(299), SITE(19916))));
(void)(l_17324 = ({ const Value t30798[] = {l_17324, Value(({ Value t30800 = l_17324; Jmax(num(t30800), (0.215 + (0.09 * (1.0 - num(({ const Value t30799[] = {ve_17321, Value(0.3), Value(21.0)}; call(G.ease_28, undefined, t30799, uint32_t(3)); })))))); })), Value(m3_17359)}; call(G.mix_26, undefined, t30798, uint32_t(3)); }));
(void)(A3_17325 = ({ const Value t30801[] = {A3_17325, Value((-0.006)), Value(m3_17359)}; call(G.mix_26, undefined, t30801, uint32_t(3)); }));
(void)(B12_17326 = ({ const Value t30802[] = {B12_17326, Value((-0.027)), Value(m3_17359)}; call(G.mix_26, undefined, t30802, uint32_t(3)); }));
}
}
(void)({ Value t30804 = G.SL_1500; ({ const Value t30803 = l_17324; put(t30804, Value(i_17320), t30803); t30803; }); });
(void)({ Value t30806 = G.SL_1500; ({ const Value t30805 = A3_17325; put(t30806, Value((i_17320 + 1.0)), t30805); t30805; }); });
(void)({ Value t30808 = G.SL_1500; ({ const Value t30807 = B12_17326; put(t30808, Value((i_17320 + 2.0)), t30807); t30807; }); });
}
} }
} }
Value wide4_17256 = ({ const Value t30809 = get(q2_17196, NM(271), SITE(19917)); !t30809.none() ? t30809 : Value(1.0); }); Value lift6_17257 = ({ const Value t30810 = get(q2_17196, NM(626), SITE(19918)); !t30810.none() ? t30810 : Value(0.48); }); Value tex2_17258 = ({ const Value t30814 = ({ const Value t30813 = get(q2_17196, NM(1302), SITE(19919)); truthy(t30813) ? t30813 : ({ const Value t30811[] = {Value((({ double t30812 = G.TX_1498; (t30812 * G.TY_1499); }) * 4.0))}; construct(global(NM(490), SITE(19920)), t30811, uint32_t(1)); }); }); set(L2_17236, NM(1302), t30814, SITE(19921)); t30814; });
(void)({ const double t30815 = G.TX_1498; set(L2_17236, NM(1303), Value(t30815), SITE(19922)); t30815; });
(void)({ const double t30816 = G.TY_1499; set(L2_17236, NM(1304), Value(t30816), SITE(19923)); t30816; });

{ double x_17373 = 0.0;
for (; ({ double t30818 = x_17373; (t30818 < G.TX_1498); }); (x_17373 = (x_17373 + 1.0))) {
(void)({ double t30821 = (((({ double t30819 = x_17373; (t30819 / (G.TX_1498 - 1.0)); }) * 2.0) - 1.0) * num(wide4_17256)); Value t30822 = G.CO_1501; f1888(Value(t30821), t30822, (({ double t30820 = x_17373; (t30820 * num(G.NV_1472)); }) * 3.0), undefined, az_17204, angle_17198, D9_17197); });
} }

if (!truthy(get(q2_17196, NM(1305), SITE(19924)))) {
{ double y_17384 = 0.0;
for (; ({ double t30824 = y_17384; (t30824 < G.TY_1499); }); (y_17384 = (y_17384 + 1.0))) {
{
double ve_17385 = (std::atan(((1.0 - ({ double t30825 = y_17384; (t30825 / (G.TY_1499 - 1.0)); })) * num(lift6_17257))) / D9_17197); Value i_17386 = ({ const Value t30826[] = {G.VE_1460, Value(ve_17385), G.W4_1482}; call(G.near4_1481, undefined, t30826, uint32_t(3)); }); Value w0_17387 = element(G.W4_1482, 0.0); Value w1_17388 = element(G.W4_1482, 1.0); Value w2_17389 = element(G.W4_1482, 2.0); Value w3_17390 = element(G.W4_1482, 3.0);
{ double x_17391 = 0.0;
for (; ({ double t30828 = x_17391; (t30828 < G.TX_1498); }); (x_17391 = (x_17391 + 1.0))) {
{
double o_17392 = ({ double t30830 = (({ double t30829 = x_17391; (t30829 * num(G.NV_1472)); }) * 3.0); (t30830 + (num(i_17386) * 3.0)); }); double a2_17393 = (truthy(w0_17387) ? (o_17392 - 3.0) : o_17392); double z_17394 = (truthy(w3_17390) ? (o_17392 + 6.0) : o_17392); Value c2_17395 = ({ const Value t30831[] = {Value(({ double t30834 = ({ double t30833 = ({ double t30832 = (num(w0_17387) * num(element(G.CO_1501, a2_17393))); (t30832 + (num(w1_17388) * num(element(G.CO_1501, o_17392)))); }); (t30833 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 3.0))))); }); (t30834 + (num(w3_17390) * num(element(G.CO_1501, z_17394)))); })), Value(({ double t30837 = ({ double t30836 = ({ double t30835 = (num(w0_17387) * num(element(G.CO_1501, (a2_17393 + 1.0)))); (t30835 + (num(w1_17388) * num(element(G.CO_1501, (o_17392 + 1.0))))); }); (t30836 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 4.0))))); }); (t30837 + (num(w3_17390) * num(element(G.CO_1501, (z_17394 + 1.0))))); })), Value(({ double t30840 = ({ double t30839 = ({ double t30838 = (num(w0_17387) * num(element(G.CO_1501, (a2_17393 + 2.0)))); (t30838 + (num(w1_17388) * num(element(G.CO_1501, (o_17392 + 2.0))))); }); (t30839 + (num(w2_17389) * num(element(G.CO_1501, (o_17392 + 5.0))))); }); (t30840 + (num(w3_17390) * num(element(G.CO_1501, (z_17394 + 2.0))))); }))}; call(G.rgb2_1479, undefined, t30831, uint32_t(3)); }); double p_17396 = (({ double t30842 = ({ double t30841 = y_17384; (t30841 * G.TX_1498); }); (t30842 + x_17391); }) * 4.0);
(void)({ const Value t30843 = element(c2_17395, 0.0); put(tex2_17258, Value(p_17396), t30843); t30843; });
(void)({ const Value t30844 = element(c2_17395, 1.0); put(tex2_17258, Value((p_17396 + 1.0)), t30844); t30844; });
(void)({ const Value t30845 = element(c2_17395, 2.0); put(tex2_17258, Value((p_17396 + 2.0)), t30845); t30845; });
}
} }
}
} }
}

Value H_2_17262 = f1890(0.3); Value T__17263 = f1890(20.5);
(void)({ const Value t30847 = ({ Arr* t30846 = array(1); spread(t30846, H_2_17262); const Value t30846r = call(G.rgb2_1479, undefined, t30846->a, uint32_t(t30846->n)); keep(t30846); t30846r; }); set(L2_17236, NM(246), t30847, SITE(19925)); t30847; });
(void)({ const Value t30849 = ({ Arr* t30848 = array(1); spread(t30848, T__17263); const Value t30848r = call(G.rgb2_1479, undefined, t30848->a, uint32_t(t30848->n)); keep(t30848); t30848r; }); set(L2_17236, NM(38), t30849, SITE(19926)); t30849; });
(void)({ const Value t30851 = ({ Arr* t30850 = array(1); spread(t30850, f1890(45.0)); const Value t30850r = call(G.rgb2_1479, undefined, t30850->a, uint32_t(t30850->n)); keep(t30850); t30850r; }); set(L2_17236, NM(459), t30851, SITE(19927)); t30851; });
Value own__17264 = ({ const Value t30852 = G.SL_1500; invoke(t30852, NM(197), SITE(19928), nullptr, uint32_t(0)); }); Value co__17265 = ({ const Value t30853 = G.CO_1501; invoke(t30853, NM(197), SITE(19929), nullptr, uint32_t(0)); });
(void)({ const Value t30854 = Value(function(w1891, "", 1, {co__17265}, 2)); set(L2_17236, NM(324), t30854, SITE(19930)); t30854; });
Value one7_17266 = ({ const Value t30855[] = {Value((num(G.NV_1472) * 3.0))}; construct(global(NM(490), SITE(19931)), t30855, uint32_t(1)); });
(void)({ const Value t30856 = Value(function(w1892, "", 2, {one7_17266, own__17264, az_17204, angle_17198, Value(D9_17197)}, 2)); set(L2_17236, NM(295), t30856, SITE(19932)); t30856; });
Value own8_17267 = ({ const Value t30857[] = {G.OE_1485, G.OL_1486, el2_17200}; call(G.curve_1483, undefined, t30857, uint32_t(3)); });
double town__17268 = ({ double t30858 = (num(city4_17210) * nightly2_17242); (t30858 * (0.3 + (0.7 * num(cloud_17205)))); });
double cw_17269 = ({ const double t30863 = ({ double t30862 = ({ double t30860 = ((lowW_17243 * (1.0 - (0.75 * num(deck4_17238)))) * (1.0 - (0.8 * fog_17216))); (t30860 * (1.0 - num(({ const Value t30859[] = {sand3_17207, Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t30859, uint32_t(3)); })))); }); (t30862 * (1.0 - num(({ const Value t30861[] = {rain2_17206, Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t30861, uint32_t(3)); })))); }); set(L2_17236, NM(594), Value(t30863), SITE(19933)); t30863; }); double cl_17270 = ({ double t30866 = (cw_17269 * (1.0 - (0.8 * num(arid_17211)))); (t30866 * (1.0 - ({ double t30865 = (0.7 * num(({ const Value t30864[] = {el2_17200, Value(0.5), Value(7.0)}; call(G.ease_28, undefined, t30864, uint32_t(3)); }))); (t30865 * (1.0 - num(deck4_17238))); }))); });
(void)({ const Value t30870 = ({ const Value t30867[] = {add(({ Value t30869 = element(own8_17267, 0.0); add(t30869, Value(({ double t30868 = (0.012 * num(white2_17209)); (t30868 * num(get(L2_17236, NM(300), SITE(19934)))); }))); }), Value((0.022 * town__17268))), Value((num(add(element(own8_17267, 1.0), Value((0.003 * town__17268)))) - (0.002 * cl_17270))), Value((num(add(element(own8_17267, 2.0), Value((0.008 * town__17268)))) - (0.015 * cl_17270)))}; call(G.rgb2_1479, undefined, t30867, uint32_t(3)); }); set(L2_17236, NM(63), t30870, SITE(19935)); t30870; });
{
double b_17406 = (cl_17270 * 0.62);
(void)({ const Value t30871 = f1893(H_2_17262, f1890(13.0), b_17406); set(L2_17236, NM(312), t30871, SITE(19936)); t30871; });
(void)({ const Value t30872 = Value(function(w1894, "", 1, {Value(b_17406)}, 2)); set(L2_17236, NM(1306), t30872, SITE(19937)); t30872; });
}
(void)({ const Value t30877 = ({ const Value t30873[] = {Value(({ Value t30874 = element(own8_17267, 3.0); (num(t30874) * (1.0 - (0.03 * num(cloud_17205)))); })), Value(({ Value t30875 = element(own8_17267, 4.0); (num(t30875) * (1.0 - (0.5 * num(deck4_17238)))); })), Value(({ Value t30876 = element(own8_17267, 5.0); (num(t30876) * (1.0 - (0.5 * num(deck4_17238)))); }))}; call(G.rgb2_1479, undefined, t30873, uint32_t(3)); }); set(L2_17236, NM(204), t30877, SITE(19938)); t30877; });
if (less(get(L2_17236, NM(299), SITE(19939)), Value(0.01), 1)) {
(void)({ const Value t30879 = ({ const Value t30878[] = {get(L2_17236, NM(204), SITE(19940)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L2_17236, NM(299), SITE(19941)))))}; call(G.mixc_1468, undefined, t30878, uint32_t(3)); }); set(L2_17236, NM(204), t30879, SITE(19942)); t30879; });
}
(void)({ const Value t30881 = ({ const Value t30880[] = {get(L2_17236, NM(204), SITE(19943)), get(L2_17236, NM(63), SITE(19944)), Value((0.3 * num(get(L2_17236, NM(300), SITE(19945)))))}; call(G.mixc_1468, undefined, t30880, uint32_t(3)); }); set(L2_17236, NM(204), t30881, SITE(19946)); t30881; });
double spot6_17271 = ({ Value t30885 = ({ const Value t30882[] = {({ const Value t30883 = get(q2_17196, NM(805), SITE(19947)); !t30883.none() ? t30883 : Value(0.0); })}; call(G.clamp_25, undefined, t30882, uint32_t(1)); }); (num(t30885) * (1.0 - num(({ const Value t30884[] = {rain2_17206, Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t30884, uint32_t(3)); })))); }); double cloudL_17272 = (num(cloud_17205) * (1.0 - (0.92 * spot6_17271))); double clearSun_17273 = ({ double t30887 = ((1.0 - (num(deck4_17238) * (1.0 - (0.95 * spot6_17271)))) * (1.0 - fog_17216)); (t30887 * (1.0 - (0.85 * num(({ const Value t30886[] = {Value(cloudL_17272), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t30886, uint32_t(3)); }))))); }); double direct_17274 = (Jpow(10.0, num(element(sunG_17226, 0.0))) * clearSun_17273); double sL_17275 = Jmax(0.001, skyLux_17233); Value kSun_17277 = ({ const Value t30888[] = {Value(({ Value t30889 = element(sunG_17226, 1.0); (num(t30889) - num(element(G.T0_1490, 2.0))); })), Value(({ Value t30890 = element(sunG_17226, 2.0); (num(t30890) - num(element(G.T0_1490, 3.0))); })), Value((0.62 + (0.16 * cw_17269)))}; call(G.tintOf_1480, undefined, t30888, uint32_t(3)); }); Value sG_17278 = ({ const Value t30891[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t30892 = element(skyG_17229, 1.0); (num(t30892) - num(element(G.T0_1490, 0.0))); })), Value(({ Value t30893 = element(skyG_17229, 2.0); (num(t30893) - num(element(G.T0_1490, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_17238))) * (1.0 - fog_17216)))}; call(G.lerp3_1502, undefined, t30891, uint32_t(3)); }); double blue2_17279 = (({ double t30897 = ({ Value t30896 = ({ const Value t30894[] = {el2_17200, Value(2.5), Value(12.0)}; call(G.ease_28, undefined, t30894, uint32_t(3)); }); (num(t30896) * (1.0 - num(({ const Value t30895[] = {sand3_17207, Value(0.05), Value(0.5)}; call(G.ease_28, undefined, t30895, uint32_t(3)); })))); }); (t30897 * (1.0 - (0.56 * num(deck4_17238)))); }) * (1.0 - (0.5 * fog_17216))); Value kSky_17280 = ({ const Value t30898[] = {({ const Value t30899[] = {Value((num(element(sG_17278, 0.0)) - (0.009 * blue2_17279))), Value((num(element(sG_17278, 1.0)) - (0.046 * blue2_17279))), Value(0.8)}; call(G.tintOf_1480, undefined, t30899, uint32_t(3)); }), ({ const Value t30900[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_1480, undefined, t30900, uint32_t(3)); }), Value((0.8 * cl_17270))}; call(G.lerp3_1502, undefined, t30898, uint32_t(3)); });
double f0_17281 = f1895((direct_17274 * Jmax(0.0, std::sin((num(el2_17200) * D9_17197)))), sL_17275); double f1_17282 = f1895((direct_17274 * 0.8), (sL_17275 * 0.5)); Value warm14_17283 = ({ const Value t30901[] = {kSky_17280, kSun_17277, Value(Jmax((f0_17281 * 0.85), (((0.6 * num(({ const Value t30902[] = {el2_17200, Value((-0.5)), Value(6.0)}; call(G.ease_28, undefined, t30902, uint32_t(3)); }))) * cw_17269) * clearSun_17273)))}; call(G.lerp3_1502, undefined, t30901, uint32_t(3)); }); Value lit6_17284 = ({ const Value t30903[] = {kSky_17280, kSun_17277, Value(f1_17282)}; call(G.lerp3_1502, undefined, t30903, uint32_t(3)); }); Value cool_17285 = kSky_17280;
double lowly_17286 = (1.0 - num(({ const Value t30904[] = {el2_17200, Value(14.0), Value(30.0)}; call(G.ease_28, undefined, t30904, uint32_t(3)); }))); Value bare6_17287 = listed({Value(1.01), Value(0.998), Value(0.988)});
double b__17288 = ({ double t30908 = ({ double t30907 = ((num(({ const Value t30905[] = {Value(0.34), Value(0.92), ({ const Value t30906[] = {el2_17200, Value((-7.0)), Value(24.0)}; call(G.ease_28, undefined, t30906, uint32_t(3)); })}; call(G.mix_26, undefined, t30905, uint32_t(3)); })) * (1.0 - (0.2 * cloudL_17272))) * (1.0 + (0.1 * spot6_17271))); (t30907 * (1.0 - (0.12 * num(rain2_17206)))); }); (t30908 * (1.0 - (0.2 * num(dim10_17213)))); }); double grey_17289 = ((0.1 + (0.15 * cloudL_17272)) - (0.06 * spot6_17271)); double share__17290 = ({ double t30910 = (num(get(L2_17236, NM(231), SITE(19948))) * 0.95); (t30910 + ({ double t30909 = (0.15 + (0.16 * num(get(L2_17236, NM(299), SITE(19949))))); (t30909 * (1.0 - num(get(L2_17236, NM(231), SITE(19950))))); })); }); Value dusty2_17291 = ({ const Value t30911[] = {sand3_17207, Value(0.0), Value(0.7)}; call(G.ease_28, undefined, t30911, uint32_t(3)); }); Value M0_17293 = f1896(warm14_17283, 1.0, b__17288, bare6_17287); Value M1_17294 = f1896(lit6_17284, (1.0 + ((0.22 * f1_17282) * lowly_17286)), b__17288, bare6_17287); Value M22_17295 = f1896(cool_17285, (1.0 - ((0.16 * f1_17282) * lowly_17286)), b__17288, bare6_17287); Value land_17296 = get(L2_17236, NM(63), SITE(19951));

(void)({ const Value t30912 = Value(function(w1898, "", 1, {M0_17293, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(237), t30912, SITE(19952)); t30912; });
(void)({ const Value t30913 = Value(function(w1899, "", 1, {M1_17294, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(190), t30913, SITE(19953)); t30913; });
(void)({ const Value t30914 = Value(function(w1900, "", 1, {M22_17295, Value(grey_17289), land_17296, dusty2_17291, Value(share__17290)}, 2)); set(L2_17236, NM(289), t30914, SITE(19954)); t30914; });
(void)({ const double t30918 = ({ double t30917 = ((clearSun_17273 * lowW_17243) * num(({ const Value t30915[] = {el2_17200, Value((-1.6)), Value(2.2)}; call(G.ease_28, undefined, t30915, uint32_t(3)); }))); (t30917 * (1.0 - num(({ const Value t30916[] = {el2_17200, Value(8.0), Value(20.0)}; call(G.ease_28, undefined, t30916, uint32_t(3)); })))); }); set(L2_17236, NM(1307), Value(t30918), SITE(19955)); t30918; });
(void)({ const Value t30919 = Value(function(w1901, "", 1, {L2_17236}, 2)); set(L2_17236, NM(357), t30919, SITE(19956)); t30919; });
Value S03_17298 = listed({({ const Value t30920[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t30921[] = {el2_17200, Value((-1.0)), Value(7.0)}; call(G.ease_28, undefined, t30921, uint32_t(3)); }))))}; call(G.mix_26, undefined, t30920, uint32_t(3)); }), Value((num(({ const Value t30922[] = {element(sunG_17226, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp_25, undefined, t30922, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t30923[] = {element(sunG_17226, 2.0), Value(0.0), Value(0.125)}; call(G.clamp_25, undefined, t30923, uint32_t(3)); })) * 0.95))});
{
double w_17426 = ({ double t30928 = ({ Value t30926 = ({ const Value t30924[] = {el2_17200, Value((-10.0)), Value((-7.0))}; call(G.ease_28, undefined, t30924, uint32_t(3)); }); (num(t30926) * (1.0 - num(({ const Value t30925[] = {el2_17200, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30925, uint32_t(3)); })))); }); (t30928 * (1.0 - num(({ const Value t30927[] = {sand3_17207, Value(0.05), Value(0.4)}; call(G.ease_28, undefined, t30927, uint32_t(3)); })))); }); Value u_17427 = ({ const Value t30929[] = {el2_17200, Value((-2.6)), Value(7.0)}; call(G.ease_28, undefined, t30929, uint32_t(3)); }); double hu_17428 = (num(({ const Value t30930[] = {Value(36.0), Value(84.0), u_17427}; call(G.mix_26, undefined, t30930, uint32_t(3)); })) * D9_17197); Value C4_17429 = ({ const Value t30931[] = {Value(0.185), Value(0.105), u_17427}; call(G.mix_26, undefined, t30931, uint32_t(3)); });
(void)({ const Value t30937 = ({ const Value t30932[] = {Value((num(({ const Value t30933[] = {element(S03_17298, 0.0), ({ const Value t30934[] = {Value(0.7), Value(0.92), u_17427}; call(G.mix_26, undefined, t30934, uint32_t(3)); }), Value(w_17426)}; call(G.mix_26, undefined, t30933, uint32_t(3)); })) - (0.1 * fog_17216))), Value((num(({ const Value t30935[] = {element(S03_17298, 1.0), Value((num(C4_17429) * std::cos(hu_17428))), Value(w_17426)}; call(G.mix_26, undefined, t30935, uint32_t(3)); })) * (1.0 - (0.7 * fog_17216)))), Value((num(({ const Value t30936[] = {element(S03_17298, 2.0), Value((num(C4_17429) * std::sin(hu_17428))), Value(w_17426)}; call(G.mix_26, undefined, t30936, uint32_t(3)); })) * (1.0 - (0.7 * fog_17216))))}; call(G.rgb2_1479, undefined, t30932, uint32_t(3)); }); set(L2_17236, NM(215), t30937, SITE(19957)); t30937; });
}
(void)({ const Value t30941 = ({ const Value t30938 = L2_17236; ({ const Value t30939[] = {Value(std::tan(num(({ const Value t30940[] = {az_17204, Value((-1.2)), Value(1.2)}; call(G.clamp_25, undefined, t30940, uint32_t(3)); })))), Value(1.2)}; invoke(t30938, NM(295), SITE(19958), t30939, uint32_t(2)); }); }); set(L2_17236, NM(288), t30941, SITE(19959)); t30941; });
(void)({ const double t30942 = ((low9_17217 * (1.0 - (0.8 * num(deck4_17238)))) * (1.0 - (0.6 * fog_17216))); set(L2_17236, NM(1299), Value(t30942), SITE(19960)); t30942; });
double free4_17299 = (1.0 - (num(({ const Value t30943[] = {cloud_17205, Value(0.55), Value(0.98)}; call(G.ease_28, undefined, t30943, uint32_t(3)); })) * (1.0 - (0.9 * gapE_17239))));
(void)({ const Value t30950 = listed({Value((({ Value t30946 = ({ const Value t30944[] = {el2_17200, Value((-3.8)), Value((-0.4))}; call(G.ease_28, undefined, t30944, uint32_t(3)); }); (num(t30946) * (1.0 - num(({ const Value t30945[] = {el2_17200, Value(2.5), Value(8.0)}; call(G.ease_28, undefined, t30945, uint32_t(3)); })))); }) * free4_17299)), Value((({ Value t30949 = ({ const Value t30947[] = {el2_17200, Value((-4.6)), Value((-2.2))}; call(G.ease_28, undefined, t30947, uint32_t(3)); }); (num(t30949) * (1.0 - num(({ const Value t30948[] = {el2_17200, Value(3.0), Value(9.0)}; call(G.ease_28, undefined, t30948, uint32_t(3)); })))); }) * free4_17299))}); set(L2_17236, NM(1187), t30950, SITE(19961)); t30950; });
(void)({ const Value t30951 = Value(function(w1902, "", 3, {one7_17266, own__17264, sun9_17228, sun2_17227, L2_17236, az_17204, angle_17198, el2_17200, Value(fog_17216), deck4_17238, rain2_17206, Value(low9_17217), Value(cw_17269), mood_17245, half5_17201, Value(D9_17197)}, 2)); set(L2_17236, NM(171), t30951, SITE(19962)); t30951; });
{
double hu_17451 = (num(({ Value t30954 = ({ const Value t30952[] = {Value(4.0), Value(58.0), ({ const Value t30953[] = {el2_17200, Value((-3.0)), Value(7.0)}; call(G.ease_28, undefined, t30953, uint32_t(3)); })}; call(G.mix_26, undefined, t30952, uint32_t(3)); }); add(t30954, Value((6.0 * num(mood_17245)))); })) * D9_17197); double C4_17452 = (0.085 + (0.02 * num(({ const Value t30955[] = {el2_17200, Value((-3.0)), Value(0.0)}; call(G.ease_28, undefined, t30955, uint32_t(3)); }))));
(void)({ const Value t30958 = ({ const Value t30956[] = {Value((0.74 - (0.06 * num(({ const Value t30957[] = {Value((-num(el2_17200))), Value((-1.0)), Value(3.0)}; call(G.ease_28, undefined, t30957, uint32_t(3)); }))))), Value((C4_17452 * std::cos(hu_17451))), Value((C4_17452 * std::sin(hu_17451)))}; call(G.rgb2_1479, undefined, t30956, uint32_t(3)); }); set(L2_17236, NM(591), t30958, SITE(19963)); t30958; });
(void)({ const double t30964 = (({ double t30963 = ({ Value t30961 = ({ const Value t30959[] = {el2_17200, Value((-3.6)), Value((-0.8))}; call(G.ease_28, undefined, t30959, uint32_t(3)); }); (num(t30961) * (1.0 - num(({ const Value t30960[] = {el2_17200, Value(6.0), Value(12.0)}; call(G.ease_28, undefined, t30960, uint32_t(3)); })))); }); (t30963 * (1.0 - (num(({ const Value t30962[] = {cloud_17205, Value(0.55), Value(0.95)}; call(G.ease_28, undefined, t30962, uint32_t(3)); })) * (1.0 - (0.8 * gapE_17239))))); }) * (1.0 - fog_17216)); set(L2_17236, NM(590), Value(t30964), SITE(19964)); t30964; });
}
{
double e_17453 = (Jmax(num(el2_17200), 1.2) * D9_17197); double len_17454 = Jmin(16.0, (1.0 / std::tan(e_17453)));
(void)({ const Value t30966 = made(SHAPE(335), {Value(((-std::sin(num(az_17204))) * len_17454)), Value(((-std::cos(num(az_17204))) * len_17454)), Value(len_17454), ({ const Value t30965[] = {Value((0.35 + (0.03 * num(el2_17200))))}; call(G.clamp_25, undefined, t30965, uint32_t(1)); })}); set(L2_17236, NM(1016), t30966, SITE(19965)); t30966; });
(void)({ const double t30968 = (((clearSun_17273 * low9_17217) * num(({ const Value t30967[] = {el2_17200, Value((-1.2)), Value(1.5)}; call(G.ease_28, undefined, t30967, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_17204)))))); set(L2_17236, NM(192), Value(t30968), SITE(19966)); t30968; });
(void)({ const double t30969 = std::sin(num(az_17204)); set(L2_17236, NM(91), Value(t30969), SITE(19967)); t30969; });
(void)({ const double t30971 = (clearSun_17273 * num(({ const Value t30970[] = {el2_17200, Value((-0.8)), Value(3.0)}; call(G.ease_28, undefined, t30970, uint32_t(3)); }))); set(L2_17236, NM(254), Value(t30971), SITE(19968)); t30971; });
}
(void)({ const double t30972 = f1_17282; set(L2_17236, NM(1308), Value(t30972), SITE(19969)); t30972; });
(void)({ const double t30973 = Jmod((Jmod(num(t_17202), 24.0) + 24.0), 24.0); set(L2_17236, NM(82), Value(t30973), SITE(19970)); t30973; });
(void)({ const Value t30974 = Value(function(w1903, "", 2, {L2_17236}, 2)); set(L2_17236, NM(239), t30974, SITE(19971)); t30974; });
(void)({ const Value t30975 = Value(function(w1904, "", 1, {L2_17236}, 2)); set(L2_17236, NM(81), t30975, SITE(19972)); t30975; });
(void)({ const Value t30976 = Value(function(w1905, "", 1, {L2_17236}, 2)); set(L2_17236, NM(232), t30976, SITE(19973)); t30976; });
if (truthy(({ Value t30978; t30978 = ({ const Value t30979 = bend3_17199; if (t30979.none()) goto L30977; get(t30979, NM(1309), SITE(19974)); }); L30977: t30978; }))) {
(void)({ const Value t30980 = bend3_17199; ({ const Value t30981[] = {L2_17236, q2_17196}; invoke(t30980, NM(1309), SITE(19975), t30981, uint32_t(2)); }); });
}
return L2_17236;
}
// sideStreets 52825
Value f1951(Value za_18211, Value zb_18212, Value Ha_18213, Value Hb_18214, Box* near13_17854, Value box10_17715, Box* right_17749, Box* c2_17714, Box* tone3_17811, Box* line8_17807, Box* L2_17771, Box* airy2_17809, Box* PX_17750, Box* PY_17751, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* frost_17801, Box* snowy7_17800, Box* white2_17765, Box* ground4_17804, Value st4_17717, Box* here3_17742) { Globals& G = *now_; 
for (Walk t33349(near13_17854->v); t33349.next();) { Value i_18215 = t33349.now();
{
if (!equal(get(i_18215, NM(9), SITE(21566)), TX(189))) {
continue;
}
Value p_18216 = f1949(get(i_18215, NM(64), SITE(21567)), za_18211, zb_18212, Ha_18213, Hb_18214, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744);
if (((({ double t33351 = ({ Value t33350 = element(element(p_18216, 1.0), 0.0); Jmax(num(t33350), num(element(element(p_18216, 2.0), 0.0))); }); less(Value(t33351), get(box10_17715, NM(0), SITE(21568)), 0); }) || less(Value(({ Value t33352 = element(element(p_18216, 0.0), 0.0); Jmin(num(t33352), num(element(element(p_18216, 3.0), 0.0))); })), right_17749->v, 1)) || ({ Value t33353 = element(element(p_18216, 2.0), 1.0); less(t33353, element(element(p_18216, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t33354 = c2_17714->v; invoke(t33354, NM(141), SITE(21569), nullptr, uint32_t(0)); });
(void)({ const Value t33355 = c2_17714->v; ({ Arr* t33356 = array(1); spread(t33356, element(p_18216, 0.0)); const Value t33356r = invoke(t33355, NM(148), SITE(21570), t33356->a, uint32_t(t33356->n)); keep(t33356); t33356r; }); });
{ double e_18217 = 1.0;
for (; (e_18217 < 4.0); (e_18217 = (e_18217 + 1.0))) {
(void)({ const Value t33358 = c2_17714->v; ({ Arr* t33359 = array(1); spread(t33359, element(p_18216, e_18217)); const Value t33359r = invoke(t33358, NM(147), SITE(21571), t33359->a, uint32_t(t33359->n)); keep(t33359); t33359r; }); });
} }
(void)({ const Value t33360 = c2_17714->v; invoke(t33360, NM(146), SITE(21572), nullptr, uint32_t(0)); });
if (less(za_18211, Value(60.5), 1)) {
{
Value g_18218 = ({ const Value t33361 = c2_17714->v; ({ const Value t33362[] = {Value(0.0), Value(({ Value t33363 = element(element(p_18216, 0.0), 1.0); Jmin(num(t33363), num(element(element(p_18216, 1.0), 1.0))); })), Value(0.0), Value(({ Value t33364 = element(element(p_18216, 2.0), 1.0); Jmax(num(t33364), num(element(element(p_18216, 3.0), 1.0))); }))}; invoke(t33361, NM(233), SITE(21573), t33362, uint32_t(4)); }); });
(void)({ const Value t33365 = g_18218; ({ const Value t33366[] = {Value(0.0), ({ const Value t33367[] = {f2174(za_18211, f1948(frost_17801, L2_17771, snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742)}; call(G.css_1467, undefined, t33367, uint32_t(1)); })}; invoke(t33365, NM(234), SITE(21574), t33366, uint32_t(2)); }); });
(void)({ const Value t33368 = g_18218; ({ const Value t33369[] = {Value(1.0), ({ const Value t33370[] = {(less(zb_18212, Value(60.0), 1) ? f2174(zb_18212, f1948(frost_17801, L2_17771, snowy7_17800, white2_17765), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742) : f1948(frost_17801, L2_17771, snowy7_17800, white2_17765))}; call(G.css_1467, undefined, t33370, uint32_t(1)); })}; invoke(t33368, NM(234), SITE(21575), t33369, uint32_t(2)); }); });
(void)({ const Value t33371 = g_18218; set(c2_17714->v, NM(49), t33371, SITE(21576)); t33371; });
}
} else {
(void)({ Value t33374 = c2_17714->v; ({ const Value t33373 = ({ const Value t33372[] = {f1948(frost_17801, L2_17771, snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t33372, uint32_t(1)); }); set(t33374, NM(49), t33373, SITE(21577)); t33373; }); });
}
(void)({ const Value t33375[] = {Value(function(w1952, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.plain_321, undefined, t33375, uint32_t(1)); });
(void)({ const Value t33376 = c2_17714->v; invoke(t33376, NM(141), SITE(21578), nullptr, uint32_t(0)); });
(void)({ const Value t33377 = c2_17714->v; ({ Arr* t33378 = array(1); spread(t33378, element(p_18216, 0.0)); const Value t33378r = invoke(t33377, NM(148), SITE(21579), t33378->a, uint32_t(t33378->n)); keep(t33378); t33378r; }); });
(void)({ const Value t33379 = c2_17714->v; ({ Arr* t33380 = array(1); spread(t33380, element(p_18216, 3.0)); const Value t33380r = invoke(t33379, NM(147), SITE(21580), t33380->a, uint32_t(t33380->n)); keep(t33380); t33380r; }); });
(void)({ const Value t33381 = c2_17714->v; ({ Arr* t33382 = array(1); spread(t33382, element(p_18216, 1.0)); const Value t33382r = invoke(t33381, NM(148), SITE(21581), t33382->a, uint32_t(t33382->n)); keep(t33382); t33382r; }); });
(void)({ const Value t33383 = c2_17714->v; ({ Arr* t33384 = array(1); spread(t33384, element(p_18216, 2.0)); const Value t33384r = invoke(t33383, NM(147), SITE(21582), t33384->a, uint32_t(t33384->n)); keep(t33384); t33384r; }); });
(void)({ Value t33388 = c2_17714->v; ({ const Value t33387 = ({ const Value t33385[] = {({ const Value t33386[] = {line8_17807->v, get(L2_17771->v, NM(63), SITE(21583)), Value(0.3)}; call(G.mixc_1468, undefined, t33386, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2172(za_18211, st4_17717, here3_17742)))))}; call(G.css_1467, undefined, t33385, uint32_t(2)); }); set(t33388, NM(140), t33387, SITE(21584)); t33387; }); });
(void)({ const double t33389 = 1.0; set(c2_17714->v, NM(144), Value(t33389), SITE(21585)); t33389; });
(void)({ const Value t33390 = c2_17714->v; invoke(t33390, NM(145), SITE(21586), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// see3 53407
Value f1996(Value T5_18576) { Globals& G = *now_; 
return ({ const Value t34391[] = {Value(((num(T5_18576) - 28.0) / 22.0))}; call(G.clamp_25, undefined, t34391, uint32_t(1)); });
}
// function 53438
Value w2000(const Call& c) { (void)c;     Value w2_18594 = c[0]; 
return get(w2_18594, NM(192), SITE(22152));
}
// function 53465
Value w2004(const Call& c) { (void)c;   const double k2_18563 = num(c.fn->held_()[0]);  Value w2_18616 = c[0]; 
return element(get(w2_18616, NM(190), SITE(22156)), k2_18563);
}
// track3 54731
Value f2078(Value q2_19179, Value world_17716, Box* land_17732, Box* PX_17750, Box* PY_17751, Box* L2_17771, Box* ground4_17804, Box* c2_17714, Box* frost_17801, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, Box* snowy7_17800, Box* white2_17765) { Globals& G = *now_; 
double z0_19180 = (num(f2197(get(q2_19179, NM(64), SITE(23151)), world_17716)) - 0.02); Value z1_19181 = add(get(q2_19179, NM(88), SITE(23152)), Value(1.5));
Value col_19183 = ({ const Value t36150[] = {({ const Value t36151 = L2_17771->v; ({ const Value t36152[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36151, NM(237), SITE(23153), t36152, uint32_t(1)); }); }), ground4_17804->v, Value(0.45)}; call(G.mixc_1468, undefined, t36150, uint32_t(3)); });
(void)f2080((-1.0), (-0.32), 0.85, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
(void)f2080(0.32, 1.0, 0.85, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
(void)f2080((-0.32), 0.32, 0.4, c2_17714, z0_19180, z1_19181, frost_17801, col_19183, q2_19179, world_17716, land_17732, PX_17750, PY_17751, carX_17745, s2_17737, f3_17735, dz_17727, yh_17747, H0_17744, snowy7_17800, white2_17765);
return undefined;
}
// fan3 51939
Value f2158(Value x_19751, Value y_19752, Value ux_19753, Value uy_19754, Value most_19755, Box* facing_17758, Box* sunX_17756, Box* yh_17747) { Globals& G = *now_; 
return ((less(facing_17758->v, Value(0.0), 1) && less(uy_19754, Value(0.0), 1)) ? ({ const Value t37699[] = {ux_19753, ({ const Value t37700[] = {Value(({ double t37701 = (num(uy_19754) * (num(x_19751) - num(sunX_17756->v))); (t37701 / Jmax(6.0, (num(y_19752) - num(yh_17747->v)))); })), Value((-num(most_19755))), most_19755}; call(G.clamp_25, undefined, t37700, uint32_t(3)); }), facing_17758->v}; call(G.mix_26, undefined, t37699, uint32_t(3)); }) : ux_19753);
}
// seaRaw 52007
bool f2191(Value X_19822, Value world_17716, Box* RG_17728) { 
const Value t37794 = listOf(({ const Value t37792 = world_17716; ({ const Value t37793[] = {X_19822}; invoke(t37792, NM(379), SITE(24104), t37793, uint32_t(1)); }); })); Value a2_19823 = element(t37794, 0.0); Value b_19824 = element(t37794, 1.0); Value t_19825 = element(t37794, 2.0);
return !!truthy(({ const Value t37797 = ({ const Value t37795 = get(element(RG_17728->v, a2_19823), NM(439), SITE(24105)); !truthy(t37795) ? t37795 : Value(less(t_19825, Value(0.985), 0)); }); truthy(t37797) ? t37797 : ({ const Value t37796 = get(element(RG_17728->v, b_19824), NM(439), SITE(24106)); !truthy(t37796) ? t37796 : Value(less(t_19825, Value(0.015), 1)); }); }));
}
// function 52447
Value w2203(const Call& c) { (void)c;   Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19912 = c[0]; 
return Value((less(Value((num(get(i_19912, NM(64), SITE(24208))) - 420.0)), X12_17847->v, 0) && less(add(get(i_19912, NM(64), SITE(24209)), Value(420.0)), X02_17846->v, 1)));
}
// land_2 54455
bool f2234(double i_20046, Value P14_17849, Value V3_17850) { 
return ((({ Value t38054 = element(P14_17849, i_20046); (num(t38054) - num(element(V3_17850, i_20046))); }) > (-0.3)) || less(element(V3_17850, i_20046), Value(1.0), 2));
}
// laneZ3 55177
Value f2250(Value o_20129, Value world_17716) { 
return ({ const Value t38102 = world_17716; ({ const Value t38103[] = {get(o_20129, NM(64), SITE(24307)), get(o_20129, NM(6), SITE(24308)), get(o_20129, NM(96), SITE(24309))}; invoke(t38102, NM(88), SITE(24310), t38103, uint32_t(3)); }); });
}
Value w2250(const Call& c) { (void)c; const Value world_17716 = c.fn->held_()[0]; return Value(f2250(c[0], world_17716)); }
// function 55828
Value w2273(const Call& c) { (void)c;   const Value c2_20225 = c.fn->held_()[0]; const Value x_20229 = c.fn->held_()[1]; const double a2_20234 = num(c.fn->held_()[2]); const Value b_20235 = c.fn->held_()[3]; const Value w_20231 = c.fn->held_()[4]; const double base9_20249 = num(c.fn->held_()[5]); Box* lo_20245 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span6_20248 = num(c.fn->held_()[7]); const Value h4_20232 = c.fn->held_()[8]; const Value air_20247 = c.fn->held_()[9];  Value q2_20281 = c[0]; Value i_20282 = c[1]; 
return ({ const Value t38460 = c2_20225; const Value t38461 = element(t38460, (truthy(i_20282) ? TX(89) : TX(90))); ({ const Value t38462[] = {f2269(element(q2_20281, 0.0), x_20229, a2_20234, b_20235, w_20231), Value(f2270(element(q2_20281, 1.0), base9_20249, lo_20245, span6_20248, h4_20232, air_20247))}; call(t38461, t38460, t38462, uint32_t(2)); }); });
}
// gab 57399
Value f2301(double a2_20426, double w2_20427, double H6_20428, double R3_20429, Value wall4_20430, Value roof4_20431, Value wood4_20432, Value walls2_20412, Value dim10_20407, Value css11_20401, Value mixc14_20402, Value K_20395, Value o_20399, Value L2_20403, Value c2_20400, Value X_20409, Value Yb_20410, Value x_20396, Value m3_20398, Value y_20397) { 
(void)({ const Value t38776 = walls2_20412; ({ const Value t38777[] = {listed({Value(a2_20426), Value(w2_20427), Value(H6_20428), Value(R3_20429)})}; invoke(t38776, NM(5), SITE(24852), t38777, uint32_t(1)); }); });
(void)({ Value t38778 = listed({listed({Value(a2_20426), Value(0.0)}), listed({Value(a2_20426), Value(H6_20428)}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value((H6_20428 + R3_20429))}), listed({Value((a2_20426 + w2_20427)), Value(H6_20428)}), listed({Value((a2_20426 + w2_20427)), Value(0.0)})}); f2300(t38778, f2296(wall4_20430, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(wood4_20432)) {
(void)({ Value t38779 = listed({listed({Value(a2_20426), Value((H6_20428 * 0.45))}), listed({Value(a2_20426), Value(H6_20428)}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value((H6_20428 + R3_20429))}), listed({Value((a2_20426 + w2_20427)), Value(H6_20428)}), listed({Value((a2_20426 + w2_20427)), Value((H6_20428 * 0.45))})}); f2300(t38779, f2296(wood4_20432, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
(void)({ Value t38780 = listed({listed({Value((a2_20426 - 0.9)), Value((H6_20428 - 0.6))}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value(((H6_20428 + R3_20429) + 0.5))}), listed({Value(((a2_20426 + w2_20427) + 0.9)), Value((H6_20428 - 0.6))}), listed({Value((a2_20426 + (w2_20427 / 2.0))), Value(((H6_20428 + R3_20429) - 0.5))})}); f2300(t38780, f2297(roof4_20431, K_20395, dim10_20407, css11_20401, mixc14_20402, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
return undefined;
}
// h4 60306
Value f2363(double n3_20836, Value sd_20830, double b_20831) { Globals& G = *now_; 
return ({ const Value t39578[] = {sd_20830, Value(1902.0), Value(((b_20831 * 40.0) + n3_20836))}; call(G.hash_29, undefined, t39578, uint32_t(3)); });
}
// tinhouse 66661
Value w2516(const Call& c) { Globals& G = *now_; (void)c;     Value K_21877 = c[0]; Value P14_21878 = c[1]; Value mat5_21879 = c[2]; Value s2_21880 = c[3]; Value t41853 = c[4]; if (t41853.undef()) t41853 = Value(object()); const Value t41854 = t41853; needObject(t41854); Value t41855 = get(t41854, NM(0), SITE(26736)); if (t41855.undef()) t41855 = Value(0.0); Value x_21881 = t41855; Value t41856 = get(t41854, NM(30), SITE(26737)); if (t41856.undef()) t41856 = Value(7.0); Value w_21882 = t41856; Value t41857 = get(t41854, NM(167), SITE(26738)); if (t41857.undef()) t41857 = Value(2.6); Value h4_21883 = t41857; Value t41858 = get(t41854, NM(317), SITE(26739)); if (t41858.undef()) t41858 = ({ Value t41860 = G.STRONG_1989; element(t41860, double(i32((num(({ const Value t41859[] = {s2_21880, Value(1.0)}; call(G.hash_29, undefined, t41859, uint32_t(2)); })) * 9.0)) | i32(0.0))); }); Value wall4_21884 = t41858; Value roof4_21885 = get(t41854, NM(217), SITE(26740)); Value t41861 = get(t41854, NM(190), SITE(26741)); if (t41861.undef()) t41861 = Value(0.0); Value lit6_21886 = t41861; Value t41862 = get(t41854, NM(1522), SITE(26742)); if (t41862.undef()) t41862 = Value(less(({ const Value t41863[] = {s2_21880, Value(2.0)}; call(G.hash_29, undefined, t41863, uint32_t(2)); }), Value(0.5), 0)); Value veranda_21887 = t41862; 
Value rc_21889 = ({ const Value t41865 = roof4_21885; truthy(t41865) ? t41865 : ({ Value t41864 = listed({listed({Value(154.0), Value(156.0), Value(152.0)}), listed({Value(150.0), Value(84.0), Value(62.0)}), listed({Value(96.0), Value(122.0), Value(110.0)}), listed({Value(168.0), Value(160.0), Value(146.0)})}); element(t41864, double(i32((num(f2517(3.0, s2_21880)) * 4.0)) | i32(0.0))); }); });
(void)({ const Value t41866 = P14_21878; ({ const Value t41867[] = {x_21881, Value(0.0), w_21882, h4_21883, ({ const Value t41868[] = {wall4_21884}; call(mat5_21879, undefined, t41868, uint32_t(1)); })}; invoke(t41866, NM(212), SITE(26743), t41867, uint32_t(5)); }); });
if (truthy(({ const Value t41869[] = {P14_21878}; call(G.all2_1993, undefined, t41869, uint32_t(1)); }))) {
(void)({ const Value t41870 = P14_21878; ({ const Value t41871[] = {x_21881, Value(0.0), w_21882, Value(0.45), ({ const Value t41872 = K_21877; ({ const Value t41873[] = {G.BLACK9_1988, Value(0.16)}; invoke(t41872, NM(198), SITE(26744), t41873, uint32_t(2)); }); }), Value(false)}; invoke(t41870, NM(212), SITE(26745), t41871, uint32_t(6)); }); });
}
(void)f2518((num(w_21882) * 0.12), 11.0, K_21877, P14_21878, x_21881, mat5_21879, s2_21880, lit6_21886);
if (less(w_21882, Value(6.0), 1)) {
(void)f2518((num(w_21882) * 0.72), 12.0, K_21877, P14_21878, x_21881, mat5_21879, s2_21880, lit6_21886);
}
(void)({ const Value t41874 = P14_21878; ({ const Value t41875[] = {add(x_21881, Value((num(w_21882) * 0.45))), Value(0.0), Value(0.95), Value(2.05), ({ const Value t41876[] = {({ Value t41877 = listed({listed({Value(112.0), Value(72.0), Value(52.0)}), listed({Value(62.0), Value(100.0), Value(118.0)}), listed({Value(92.0), Value(110.0), Value(78.0)})}); element(t41877, double(i32((num(f2517(5.0, s2_21880)) * 3.0)) | i32(0.0))); })}; call(mat5_21879, undefined, t41876, uint32_t(1)); })}; invoke(t41874, NM(212), SITE(26746), t41875, uint32_t(5)); }); });
(void)({ const Value t41878 = P14_21878; ({ const Value t41879[] = {listed({listed({Value((num(x_21881) - 0.4)), Value((num(h4_21883) - 0.05))}), listed({add(x_21881, Value(0.5)), add(h4_21883, Value(1.15))}), listed({Value((num(add(x_21881, w_21882)) - 0.5)), add(h4_21883, Value(1.15))}), listed({add(add(x_21881, w_21882), Value(0.4)), Value((num(h4_21883) - 0.05))})}), ({ const Value t41880[] = {rc_21889}; call(mat5_21879, undefined, t41880, uint32_t(1)); })}; invoke(t41878, NM(211), SITE(26747), t41879, uint32_t(2)); }); });
if (truthy(({ const Value t41881[] = {P14_21878}; call(G.all2_1993, undefined, t41881, uint32_t(1)); }))) {
{
Value l_21894 = Value(array());
{ double a2_21895 = 1.0;
for (; less(Value(a2_21895), w_21882, 0); (void)(a2_21895 = (a2_21895 + 0.7))) {
(void)({ const Value t41883 = l_21894; ({ const Value t41884[] = {listed({listed({add(x_21881, Value(a2_21895)), h4_21883}), listed({add(x_21881, ({ const Value t41885[] = {Value(0.5), Value((num(w_21882) - 0.5)), Value((a2_21895 / num(w_21882)))}; call(G.mix_26, undefined, t41885, uint32_t(3)); })), add(h4_21883, Value(1.1))})})}; invoke(t41883, NM(5), SITE(26748), t41884, uint32_t(1)); }); });
} }
(void)({ const Value t41886 = P14_21878; ({ const Value t41887[] = {l_21894, ({ const Value t41888 = K_21877; ({ const Value t41889[] = {G.BLACK9_1988, Value(0.17)}; invoke(t41888, NM(198), SITE(26749), t41889, uint32_t(2)); }); }), Value(0.6)}; invoke(t41886, NM(213), SITE(26750), t41887, uint32_t(3)); }); });
if (less(f2517(6.0, s2_21880), Value(0.5), 0)) {
(void)({ const Value t41890 = P14_21878; ({ const Value t41891[] = {listed({listed({add(x_21881, Value((num(w_21882) * 0.3))), add(h4_21883, Value(0.5))}), listed({add(x_21881, Value((num(w_21882) * 0.34))), add(h4_21883, Value(0.85))}), listed({add(x_21881, Value((num(w_21882) * 0.46))), add(h4_21883, Value(0.8))}), listed({add(x_21881, Value((num(w_21882) * 0.42))), add(h4_21883, Value(0.45))})}), ({ const Value t41892 = K_21877; ({ const Value t41893[] = {G.BLACK9_1988, Value(0.14)}; invoke(t41892, NM(198), SITE(26751), t41893, uint32_t(2)); }); }), Value(false)}; invoke(t41890, NM(211), SITE(26752), t41891, uint32_t(3)); }); });
}
}
}
if (truthy(veranda_21887)) {
{
(void)({ const Value t41894 = P14_21878; ({ const Value t41895[] = {listed({listed({Value((num(x_21881) - 0.3)), Value((num(h4_21883) - 0.3))}), listed({add(x_21881, Value(0.1)), add(h4_21883, Value(0.15))}), listed({Value((num(add(x_21881, w_21882)) - 0.1)), add(h4_21883, Value(0.15))}), listed({add(add(x_21881, w_21882), Value(0.3)), Value((num(h4_21883) - 0.3))})}), ({ const Value t41896[] = {rc_21889}; call(mat5_21879, undefined, t41896, uint32_t(1)); })}; invoke(t41894, NM(211), SITE(26753), t41895, uint32_t(2)); }); });
(void)({ const Value t41897 = P14_21878; ({ const Value t41898[] = {({ const Value t41899 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t41900[] = {Value(function(w2519, "", 1, {x_21881, w_21882, h4_21883}, 2))}; invoke(t41899, NM(41), SITE(26754), t41900, uint32_t(1)); }); }), ({ const Value t41901[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; call(mat5_21879, undefined, t41901, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P14_21878, NM(200), SITE(26755))))))}; invoke(t41897, NM(213), SITE(26756), t41898, uint32_t(3)); }); });
}
}
return undefined;
}
// stallRow 68887
Value f2594(Value K_22519, Value o_22520) { Globals& G = *now_; 
const Value t43113 = K_22519; needObject(t43113); Value world_22521 = get(t43113, NM(101), SITE(27545)); Value box10_22522 = get(t43113, NM(212), SITE(27546)); Value right_22523 = get(t43113, NM(272), SITE(27547)); Value PX_22524 = get(t43113, NM(268), SITE(27548)); Value around_22525 = get(t43113, NM(183), SITE(27549)); Value z_22526 = ({ const Value t43114 = get(o_22520, NM(88), SITE(27550)); truthy(t43114) ? t43114 : Value(47.0); }); double m3_22527 = ({ Value t43115 = get(K_22519, NM(166), SITE(27551)); (num(t43115) / num(add(z_22526, get(K_22519, NM(257), SITE(27552))))); }); Value G15_22528 = ({ const Value t43116 = get(o_22520, NM(404), SITE(27553)); truthy(t43116) ? t43116 : Value(5.4); }); Value sd_22529 = ({ const Value t43117 = get(o_22520, NM(86), SITE(27554)); truthy(t43117) ? t43117 : Value(2700.0); }); Value xl_22530 = ({ const Value t43118[] = {get(K_22519, NM(64), SITE(27555)), z_22526}; call(PX_22524, undefined, t43118, uint32_t(2)); }); double a2_22531 = (std::floor((({ Value t43119 = get(K_22519, NM(64), SITE(27556)); (num(t43119) - ((num(xl_22530) - num(get(box10_22522, NM(0), SITE(27557)))) / m3_22527)); }) / num(G15_22528))) - 1.0); double b_22532 = (std::ceil((num(({ Value t43120 = get(K_22519, NM(64), SITE(27558)); add(t43120, Value(((num(right_22523) - num(xl_22530)) / m3_22527))); })) / num(G15_22528))) + 1.0);
(void)({ const double t43121 = 0.9; set(get(K_22519, NM(110), SITE(27559)), NM(144), Value(t43121), SITE(27560)); t43121; });
(void)({ const Value t43122 = TX(72); set(get(K_22519, NM(110), SITE(27561)), NM(138), t43122, SITE(27562)); t43122; });
{ double i_22533 = a2_22531;
for (; (i_22533 <= b_22532); (i_22533 = (i_22533 + 1.0))) {
{
double X_22534 = (({ double t43125 = (i_22533 + 0.5); (t43125 + (0.24 * (num(({ const Value t43124[] = {get(world_22521, NM(86), SITE(27563)), sd_22529, Value(i_22533)}; call(G.hash_29, undefined, t43124, uint32_t(3)); })) - 0.5))); }) * num(G15_22528)); Value t_22535 = ({ const Value t43126 = around_22525; ({ const Value t43127[] = {Value(function(w2595, "", 1, {Value(X_22534)}, 2))}; invoke(t43126, NM(332), SITE(27564), t43127, uint32_t(1)); }); });
if (!truthy(t_22535)) {
continue;
}
Value kinds4_22536 = ({ const Value t43128 = o_22520; ({ const Value t43129[] = {({ Value t43132 = get(K_22519, NM(351), SITE(27565)); element(t43132, get(({ const Value t43130 = world_22521; ({ const Value t43131[] = {Value(X_22534)}; invoke(t43130, NM(66), SITE(27566), t43131, uint32_t(1)); }); }), NM(68), SITE(27567))); })}; invoke(t43128, NM(1527), SITE(27568), t43129, uint32_t(1)); }); });
if (!truthy(kinds4_22536)) {
continue;
}
Value crowd4_22537 = ({ const Value t43133[] = {({ const Value t43134[] = {get(world_22521, NM(86), SITE(27569)), add(sd_22529, Value(1.0)), Value((X_22534 / 210.0))}; call(G.noise_30, undefined, t43134, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t43133, uint32_t(3)); });
if (truthy(({ const bool t43146 = (({ Value t43141 = ({ const Value t43135[] = {get(world_22521, NM(86), SITE(27570)), add(sd_22529, Value(2.0)), Value(i_22533)}; call(G.hash_29, undefined, t43135, uint32_t(3)); }); less(t43141, Value(({ Value t43140 = ({ const Value t43136 = get(o_22520, NM(450), SITE(27571)); !t43136.none() ? t43136 : Value(0.86); }); (num(t43140) * num(({ Value t43139 = ({ const Value t43137 = get(o_22520, NM(1528), SITE(27572)); !t43137.none() ? t43137 : Value(0.22); }); add(t43139, Value(((1.0 - num(({ const Value t43138 = get(o_22520, NM(1528), SITE(27573)); !t43138.none() ? t43138 : Value(0.22); }))) * num(crowd4_22537)))); }))); })), 1); }) || !truthy(({ const Value t43142 = K_22519; ({ const Value t43143[] = {Value(X_22534), Value(((num(G15_22528) * 0.6) + 9.0))}; invoke(t43142, NM(277), SITE(27574), t43143, uint32_t(2)); }); }))); t43146 ? Value(t43146) : ({ const Value t43144 = around_22525; ({ const Value t43145[] = {Value(function(w2596, "", 1, {Value(X_22534), o_22520, G15_22528}, 2))}; invoke(t43144, NM(8), SITE(27575), t43145, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_22538 = lengthOf(kinds4_22536, SITE(27576)); double R3_22539 = std::floor((i_22533 / num(n3_22538))); double e_22540 = Jmod(num(add(Value(Jmod(i_22533, num(n3_22538))), n3_22538)), num(n3_22538)); double off3_22541 = double(i32((num(({ const Value t43147[] = {get(world_22521, NM(86), SITE(27577)), add(sd_22529, Value(3.0)), Value(R3_22539)}; call(G.hash_29, undefined, t43147, uint32_t(3)); })) * num(n3_22538))) | i32(0.0)); Value step4_22542 = ({ const Value t43148 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t43149[] = {Value(function(w2597, "", 1, {n3_22538}, 2))}; invoke(t43148, NM(332), SITE(27578), t43149, uint32_t(1)); }); }); Value name_22543 = element(kinds4_22536, Jmod(((e_22540 * num(step4_22542)) + off3_22541), num(n3_22538))); Value S37_22544 = ({ double t43150 = double(i32(num(add(Value((i_22533 * 7.0)), sd_22529))) & i32(65535.0)); f2578(K_22519, Value(X_22534), z_22526, t43150, made(SHAPE(436), {get(o_22520, NM(107), SITE(27579)), get(o_22520, NM(362), SITE(27580))})); });
(void)({ const Value t43151 = get(o_22520, NM(279), SITE(27581)); const Value t43152 = element(t43151, name_22543); ({ const Value t43153[] = {S37_22544}; call(t43152, t43151, t43153, uint32_t(1)); }); });
if (less(({ const Value t43154 = S37_22544; ({ const Value t43155[] = {Value(77.0)}; invoke(t43154, NM(108), SITE(27582), t43155, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t43156 = S37_22544; ({ const Value t43157[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t43156, NM(1526), SITE(27583), t43157, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bazaar 69302
Value f2598(Value K_22548, Value P14_22549, Value r_22550, Value mat5_22551, Value i_22552, Value W8_22553, Value X_22554, Value kind3_22555) { Globals& G = *now_; if (missing(kind3_22555)) kind3_22555 = TX(1964); 
const Value t43162 = K_22548; needObject(t43162); Value L2_22556 = get(t43162, NM(154), SITE(27591)); Value w_22557 = add(W8_22553, Value(0.03)); Value u_22558 = ({ const Value t43163[] = {Value(1.0)}; call(r_22550, undefined, t43163, uint32_t(1)); }); Value l_22559 = element(G.TRADE_2063, kind3_22555); Value q2_22560 = ({ Value t43165 = G.STRONG_1989; element(t43165, double(i32((num(({ const Value t43164[] = {Value(2.0)}; call(r_22550, undefined, t43164, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value q22_22561 = ({ Value t43169 = G.STRONG_1989; element(t43169, Jmod(({ double t43168 = (double(i32((num(({ const Value t43166[] = {Value(2.0)}; call(r_22550, undefined, t43166, uint32_t(1)); })) * 9.0)) | i32(0.0)) + 3.0); (t43168 + double(i32((num(({ const Value t43167[] = {Value(3.0)}; call(r_22550, undefined, t43167, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), 9.0)); }); Value pale2_22562 = listed({Value(230.0), Value(222.0), Value(202.0)}); bool big3_22563 = less(get(P14_22549, NM(200), SITE(27592)), Value(4.0), 1); Value name_22565 = element(l_22559, ({ double t43170 = double(i32((num(i_22552) * 3.0)) & i32(1048575.0)); Jmod(t43170, num(lengthOf(l_22559, SITE(27593)))); }));
(void)({ const Value t43171 = P14_22549; ({ const Value t43172[] = {Value(0.0), Value(0.0), w_22557, Value(0.16), ({ const Value t43173[] = {listed({Value(176.0), Value(160.0), Value(140.0)})}; call(mat5_22551, undefined, t43173, uint32_t(1)); })}; invoke(t43171, NM(212), SITE(27594), t43172, uint32_t(5)); }); });
if (less(u_22558, Value(0.4), 0)) {
{
double H6_22582 = (6.8 + (0.5 * num(({ const Value t43174[] = {Value(4.0)}; call(r_22550, undefined, t43174, uint32_t(1)); })))); double n3_22583 = 2.0;
(void)({ const Value t43175 = P14_22549; ({ const Value t43176[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22582), ({ const Value t43177[] = {q2_22560}; call(mat5_22551, undefined, t43177, uint32_t(1)); })}; invoke(t43175, NM(212), SITE(27595), t43176, uint32_t(5)); }); });
(void)({ const Value t43178 = P14_22549; ({ const Value t43179[] = {Value(0.0), Value(0.1), w_22557, Value(0.9), ({ const Value t43180[] = {q22_22561}; call(mat5_22551, undefined, t43180, uint32_t(1)); }), Value(false)}; invoke(t43178, NM(212), SITE(27596), t43179, uint32_t(6)); }); });
{ double e_22584 = 0.0;
for (; (e_22584 < n3_22583); (e_22584 = (e_22584 + 1.0))) {
(void)({ double t43182 = ((num(w_22557) * (e_22584 + 0.16)) / n3_22583); double t43183 = ((num(w_22557) / n3_22583) * 0.7); f2601(t43182, t43183, 2.4, e_22584, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
} }
(void)({ const Value t43184 = P14_22549; ({ const Value t43185[] = {Value((-0.4)), Value(3.05), add(w_22557, Value(0.8)), Value(0.28), ({ const Value t43186[] = {listed({Value(202.0), Value(194.0), Value(178.0)})}; call(mat5_22551, undefined, t43186, uint32_t(1)); })}; invoke(t43184, NM(212), SITE(27597), t43185, uint32_t(5)); }); });
(void)({ const Value t43187 = P14_22549; ({ const Value t43188[] = {({ const Value t43189 = listed({Value(0.0), Value(0.33), Value(0.66), Value(1.0)}); ({ const Value t43190[] = {Value(function(w2604, "", 1, {w_22557}, 2))}; invoke(t43189, NM(41), SITE(27598), t43190, uint32_t(1)); }); }), ({ const Value t43191[] = {pale2_22562}; call(mat5_22551, undefined, t43191, uint32_t(1)); }), Value(Jmax(1.6, (0.18 * num(get(P14_22549, NM(200), SITE(27599))))))}; invoke(t43187, NM(213), SITE(27600), t43188, uint32_t(3)); }); });
(void)({ const Value t43192 = P14_22549; ({ const Value t43193[] = {Value(0.2), Value(3.42), Value((num(w_22557) - 0.4)), Value(0.92), ({ const Value t43194[] = {pale2_22562}; call(mat5_22551, undefined, t43194, uint32_t(1)); })}; invoke(t43192, NM(212), SITE(27601), t43193, uint32_t(5)); }); });
(void)({ double t43195 = (num(w_22557) / 2.0); f2600(name_22565, t43195, 3.62, 0.62, pale2_22562, (num(w_22557) * 0.9), P14_22549, K_22548, L2_22556); });
if (big3_22563) {
(void)({ const Value t43196 = P14_22549; ({ const Value t43197[] = {({ Arr* t43198 = array(2); t43198->push(listed({listed({Value((-0.3)), Value(4.5)}), listed({add(w_22557, Value(0.3)), Value(4.5)})})); spread(t43198, ({ const Value t43199 = global(NM(136), SITE(27602)); ({ const Value t43200[] = {made(SHAPE(10), {Value(16.0)}), Value(function(w2605, "", 2, {w_22557}, 2))}; invoke(t43199, NM(80), SITE(27603), t43200, uint32_t(2)); }); })); Value{t43198}; }), ({ const Value t43201 = K_22548; ({ const Value t43202[] = {({ const Value t43203 = L2_22556; ({ const Value t43204[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; invoke(t43203, NM(237), SITE(27604), t43204, uint32_t(1)); }); }), Value(0.55)}; invoke(t43201, NM(198), SITE(27605), t43202, uint32_t(2)); }); }), Value(0.9)}; invoke(t43196, NM(213), SITE(27606), t43197, uint32_t(3)); }); });
}
{ double e_22588 = 0.0;
for (; (e_22588 < 3.0); (e_22588 = (e_22588 + 1.0))) {
{
double a2_22589 = (num(w_22557) * (0.1 + (0.3 * e_22588)));
(void)({ const Value t43206 = P14_22549; ({ const Value t43207[] = {Value(a2_22589), Value(4.75), Value(1.1), Value(1.25), ({ const Value t43208[] = {K_22548, ({ const Value t43209[] = {Value((12.0 + e_22588))}; call(r_22550, undefined, t43209, uint32_t(1)); })}; call(G.pane2_1729, undefined, t43208, uint32_t(2)); })}; invoke(t43206, NM(212), SITE(27607), t43207, uint32_t(5)); }); });
if (big3_22563) {
(void)({ const Value t43210 = P14_22549; ({ const Value t43211[] = {listed({listed({listed({Value((a2_22589 + 0.55)), Value(4.75)}), listed({Value((a2_22589 + 0.55)), Value(6.0)})})}), ({ const Value t43212[] = {pale2_22562}; call(mat5_22551, undefined, t43212, uint32_t(1)); }), Value(0.9)}; invoke(t43210, NM(213), SITE(27608), t43211, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t43213 = P14_22549; ({ const Value t43214[] = {listed({listed({Value((-0.2)), Value(H6_22582)}), listed({Value((-0.2)), Value((H6_22582 + 0.5))}), listed({Value((num(w_22557) * 0.3)), Value((H6_22582 + 0.5))}), listed({Value((num(w_22557) * 0.35)), Value((H6_22582 + 1.1))}), listed({Value((num(w_22557) * 0.65)), Value((H6_22582 + 1.1))}), listed({Value((num(w_22557) * 0.7)), Value((H6_22582 + 0.5))}), listed({add(w_22557, Value(0.2)), Value((H6_22582 + 0.5))}), listed({add(w_22557, Value(0.2)), Value(H6_22582)})}), ({ const Value t43215[] = {q22_22561}; call(mat5_22551, undefined, t43215, uint32_t(1)); })}; invoke(t43213, NM(211), SITE(27609), t43214, uint32_t(2)); }); });
if (big3_22563) {
(void)({ const Value t43216 = P14_22549; ({ const Value t43217[] = {glue({Value((1950.0 + double(i32((num(({ const Value t43218[] = {Value(6.0)}; call(r_22550, undefined, t43218, uint32_t(1)); })) * 60.0)) | i32(0.0))))}), Value((num(w_22557) / 2.0)), Value((H6_22582 + 0.4)), Value(0.5), ({ const Value t43219 = K_22548; ({ const Value t43220[] = {(f2599(q22_22561) ? G.WHITE11_2038 : listed({Value(60.0), Value(44.0), Value(44.0)})), Value(0.8)}; invoke(t43219, NM(198), SITE(27610), t43220, uint32_t(2)); }); })}; invoke(t43216, NM(60), SITE(27611), t43217, uint32_t(5)); }); });
}
}
} else {
if (less(u_22558, Value(0.72), 0)) {
{
double H6_22590 = 4.3;
(void)({ const Value t43221 = P14_22549; ({ const Value t43222[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22590), ({ const Value t43223[] = {q2_22560}; call(mat5_22551, undefined, t43223, uint32_t(1)); })}; invoke(t43221, NM(212), SITE(27612), t43222, uint32_t(5)); }); });
{ double e_22591 = 0.0;
for (; (e_22591 < 2.0); (e_22591 = (e_22591 + 1.0))) {
{
(void)({ double t43225 = ((num(w_22557) * (e_22591 + 0.16)) / 2.0); double t43226 = ((num(w_22557) / 2.0) * 0.68); f2601(t43225, t43226, 2.2, e_22591, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
}
} }
(void)({ const Value t43227 = P14_22549; ({ const Value t43228[] = {listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(0.0), Value(3.3)}), listed({w_22557, Value(3.3)}), listed({add(w_22557, Value(0.5)), Value(2.7)})}), ({ const Value t43229[] = {({ Value t43231 = listed({listed({Value(158.0), Value(156.0), Value(150.0)}), listed({Value(160.0), Value(92.0), Value(68.0)}), listed({Value(110.0), Value(126.0), Value(118.0)})}); element(t43231, double(i32((num(({ const Value t43230[] = {Value(5.0)}; call(r_22550, undefined, t43230, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_22551, undefined, t43229, uint32_t(1)); })}; invoke(t43227, NM(211), SITE(27613), t43228, uint32_t(2)); }); });
if (big3_22563) {
(void)({ const Value t43232 = P14_22549; ({ const Value t43233[] = {({ const Value t43234 = global(NM(136), SITE(27614)); ({ const Value t43235[] = {made(SHAPE(10), {Value(18.0)}), Value(function(w2606, "", 2, {w_22557}, 2))}; invoke(t43234, NM(80), SITE(27615), t43235, uint32_t(2)); }); }), ({ const Value t43236 = K_22548; ({ const Value t43237[] = {G.BLACK10_2039, Value(0.14)}; invoke(t43236, NM(198), SITE(27616), t43237, uint32_t(2)); }); }), Value(0.7)}; invoke(t43232, NM(213), SITE(27617), t43233, uint32_t(3)); }); });
}
(void)({ const Value t43238 = P14_22549; ({ const Value t43239[] = {({ const Value t43240 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t43241[] = {Value(function(w2607, "", 1, {w_22557}, 2))}; invoke(t43240, NM(41), SITE(27618), t43241, uint32_t(1)); }); }), ({ const Value t43242[] = {mat5_22551}; call(G.S_wood_2064, undefined, t43242, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(P14_22549, NM(200), SITE(27619))))))}; invoke(t43238, NM(213), SITE(27620), t43239, uint32_t(3)); }); });
(void)({ const Value t43243 = P14_22549; ({ const Value t43244[] = {Value((-0.1)), Value(3.3), add(w_22557, Value(0.2)), Value(1.4), ({ const Value t43245[] = {q22_22561}; call(mat5_22551, undefined, t43245, uint32_t(1)); })}; invoke(t43243, NM(212), SITE(27621), t43244, uint32_t(5)); }); });
(void)({ double t43246 = (num(w_22557) / 2.0); f2600(name_22565, t43246, 3.62, 0.8, q22_22561, (num(w_22557) * 0.92), P14_22549, K_22548, L2_22556); });
}
} else {
if (less(u_22558, Value(0.86), 0)) {
{
double H6_22595 = 3.4;
(void)({ const Value t43247 = P14_22549; ({ const Value t43248[] = {Value(0.0), Value(0.1), w_22557, Value(H6_22595), ({ const Value t43249[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; call(mat5_22551, undefined, t43249, uint32_t(1)); })}; invoke(t43247, NM(212), SITE(27622), t43248, uint32_t(5)); }); });
(void)({ double t43250 = (num(w_22557) * 0.1); f2601(t43250, (num(w_22557) * 0.34), 2.3, 0.0, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
(void)({ double t43251 = (num(w_22557) * 0.56); f2601(t43251, (num(w_22557) * 0.34), 2.3, 1.0, P14_22549, K_22548, L2_22556, r_22550, big3_22563, mat5_22551, q22_22561, i_22552); });
(void)({ const Value t43252 = P14_22549; ({ const Value t43253[] = {Value((-0.2)), Value(H6_22595), add(w_22557, Value(0.4)), Value(0.3), ({ const Value t43254[] = {listed({Value(184.0), Value(178.0), Value(166.0)})}; call(mat5_22551, undefined, t43254, uint32_t(1)); })}; invoke(t43252, NM(212), SITE(27623), t43253, uint32_t(5)); }); });
(void)({ const Value t43255 = P14_22549; ({ const Value t43256[] = {({ const Value t43257 = global(NM(136), SITE(27624)); ({ const Value t43258[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w2608, "", 2, {w_22557, Value(H6_22595)}, 2))}; invoke(t43257, NM(80), SITE(27625), t43258, uint32_t(2)); }); }), ({ const Value t43259[] = {listed({Value(150.0), Value(132.0), Value(118.0)})}; call(mat5_22551, undefined, t43259, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_22549, NM(200), SITE(27626))))))}; invoke(t43255, NM(213), SITE(27627), t43256, uint32_t(3)); }); });
if (big3_22563) {
(void)({ const Value t43260 = P14_22549; ({ const Value t43261[] = {({ const Value t43262 = global(NM(136), SITE(27628)); ({ const Value t43263[] = {made(SHAPE(10), {Value(12.0)}), Value(function(w2609, "", 2, {w_22557, Value(H6_22595)}, 2))}; invoke(t43262, NM(80), SITE(27629), t43263, uint32_t(2)); }); }), ({ const Value t43264 = K_22548; ({ const Value t43265[] = {({ const Value t43266 = L2_22556; ({ const Value t43267[] = {listed({Value(132.0), Value(84.0), Value(66.0)})}; invoke(t43266, NM(237), SITE(27630), t43267, uint32_t(1)); }); }), Value(0.7)}; invoke(t43264, NM(198), SITE(27631), t43265, uint32_t(2)); }); }), Value(0.8)}; invoke(t43260, NM(213), SITE(27632), t43261, uint32_t(3)); }); });
}
{ double e_22600 = 0.0;
for (; (e_22600 < 3.0); (e_22600 = (e_22600 + 1.0))) {
(void)({ const Value t43269 = P14_22549; ({ const Value t43270[] = {Value(({ double t43271 = (num(w_22557) * 0.08); (t43271 + (e_22600 * 1.3)); })), Value((H6_22595 + 0.3)), Value(1.2), Value((0.3 + (0.3 * e_22600))), ({ const Value t43272[] = {listed({Value(186.0), Value(128.0), Value(98.0)})}; call(mat5_22551, undefined, t43272, uint32_t(1)); })}; invoke(t43269, NM(212), SITE(27633), t43270, uint32_t(5)); }); });
} }
(void)({ const Value t43273 = P14_22549; ({ const Value t43274[] = {Value((num(w_22557) * 0.2)), Value(2.7), Value((num(w_22557) * 0.6)), Value(0.6), ({ const Value t43275[] = {pale2_22562}; call(mat5_22551, undefined, t43275, uint32_t(1)); })}; invoke(t43273, NM(212), SITE(27634), t43274, uint32_t(5)); }); });
(void)({ double t43276 = (num(w_22557) / 2.0); f2600(name_22565, t43276, 2.84, 0.42, pale2_22562, (num(w_22557) * 0.56), P14_22549, K_22548, L2_22556); });
}
} else {
{
(void)({ Value t43281 = (less(({ const Value t43277[] = {Value(7.0)}; call(r_22550, undefined, t43277, uint32_t(1)); }), Value(0.5), 0) ? TX(1963) : TX(1962)); Value t43282 = add(X_22554, Value((num(w_22557) / 2.0))); double t43283 = (7.0 + (2.4 * num(({ const Value t43278[] = {Value(8.0)}; call(r_22550, undefined, t43278, uint32_t(1)); })))); Value t43284 = ({ 0.0; undefined; }); f2526(K_22548, t43281, t43282, Value(60.4), Value(t43283), i_22552, mat5_22551, t43284, ({ const Value t43279 = P14_22549; ({ const Value t43280[] = {Value(0.0)}; invoke(t43279, NM(207), SITE(27635), t43280, uint32_t(1)); }); })); });
(void)({ const Value t43285[] = {K_22548, ({ const Value t43286[] = {K_22548, i_22552, Value((-2.0))}; call(G.day10_1981, undefined, t43286, uint32_t(3)); }), Value(function(w2610, "", 0, {K_22548, X_22554, i_22552}, 2))}; call(G.show_1983, undefined, t43285, uint32_t(3)); });
}
}
}
}
return undefined;
}
Value w2598(const Call& c) { (void)c;  return Value(f2598(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// path4 69767
Value f2623(double a0_22689, double a1_22690, double v0_22691, double v1_22692, Value c2_22643, Value l1_22672, Value r12_22673, Value l2_22674, Value r22_22675, Value ya_22676, Value yb_22677, Value yc_22678, Value yd_22679) { 
(void)({ const Value t43490 = c2_22643; invoke(t43490, NM(141), SITE(27768), nullptr, uint32_t(0)); });
(void)({ const Value t43491 = c2_22643; ({ Arr* t43492 = array(1); spread(t43492, f2622(a0_22689, v0_22691, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43492r = invoke(t43491, NM(148), SITE(27769), t43492->a, uint32_t(t43492->n)); keep(t43492); t43492r; }); });
(void)({ const Value t43493 = c2_22643; ({ Arr* t43494 = array(1); spread(t43494, f2622(a1_22690, v0_22691, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43494r = invoke(t43493, NM(147), SITE(27770), t43494->a, uint32_t(t43494->n)); keep(t43494); t43494r; }); });
(void)({ const Value t43495 = c2_22643; ({ Arr* t43496 = array(1); spread(t43496, f2622(a1_22690, v1_22692, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43496r = invoke(t43495, NM(147), SITE(27771), t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
(void)({ const Value t43497 = c2_22643; ({ Arr* t43498 = array(1); spread(t43498, f2622(a0_22689, v1_22692, l1_22672, r12_22673, l2_22674, r22_22675, ya_22676, yb_22677, yc_22678, yd_22679)); const Value t43498r = invoke(t43497, NM(147), SITE(27772), t43498->a, uint32_t(t43498->n)); keep(t43498); t43498r; }); });
(void)({ const Value t43499 = c2_22643; invoke(t43499, NM(146), SITE(27773), nullptr, uint32_t(0)); });
return undefined;
}
// shops 72524
Value f2733(double a2_23686, double w_23687, double h4_23688, double i_23659, Value P14_23656, Value K_23655, Value L2_23662, bool big3_23665, double X_23661) { Globals& G = *now_; if (missing(h4_23688)) h4_23688 = 3.4; 
double n3_23689 = Jmax(2.0, double(i32((w_23687 / 4.6)) | i32(0.0)));
{ double e_23690 = 0.0;
for (; (e_23690 < n3_23689); (e_23690 = (e_23690 + 1.0))) {
{
double x_23691 = (a2_23686 + ((w_23687 * e_23690) / n3_23689)); double ww_23692 = ((w_23687 / n3_23689) - 0.15); Value q2_23693 = ({ Value t45750 = G.NEON3_2073; element(t45750, ({ Value t45749 = G.COLS3_2074; element(t45749, Jmod(double(i32((i_23659 + e_23690)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t45751 = P14_23656; ({ const Value t45752[] = {Value(x_23691), Value(0.0), Value(ww_23692), Value(h4_23688), ({ const Value t45753 = K_23655; ({ const Value t45754[] = {({ const Value t45755 = K_23655; ({ const Value t45756[] = {({ const Value t45757 = L2_23662; ({ const Value t45758[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t45757, NM(237), SITE(29029), t45758, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45761 = (0.8 * num(get(L2_23662, NM(189), SITE(29030)))); (t45761 * num(({ const Value t45759 = L2_23662; ({ const Value t45760[] = {Value(0.3), Value(0.6)}; invoke(t45759, NM(239), SITE(29031), t45760, uint32_t(2)); }); }))); }))}; invoke(t45755, NM(199), SITE(29032), t45756, uint32_t(3)); }); })}; invoke(t45753, NM(198), SITE(29033), t45754, uint32_t(1)); }); })}; invoke(t45751, NM(212), SITE(29034), t45752, uint32_t(5)); }); });
(void)({ const Value t45762 = P14_23656; ({ const Value t45763[] = {Value(x_23691), Value((h4_23688 - 0.75)), Value(ww_23692), Value(0.75), ({ const Value t45764 = K_23655; ({ const Value t45765[] = {({ const Value t45766 = K_23655; ({ const Value t45767[] = {({ const Value t45768 = L2_23662; ({ const Value t45769[] = {({ const Value t45770 = K_23655; ({ const Value t45771[] = {q2_23693, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t45770, NM(199), SITE(29035), t45771, uint32_t(3)); }); })}; invoke(t45768, NM(237), SITE(29036), t45769, uint32_t(1)); }); }), q2_23693, Value((0.55 * num(get(L2_23662, NM(189), SITE(29037)))))}; invoke(t45766, NM(199), SITE(29038), t45767, uint32_t(3)); }); })}; invoke(t45764, NM(198), SITE(29039), t45765, uint32_t(1)); }); })}; invoke(t45762, NM(212), SITE(29040), t45763, uint32_t(5)); }); });
if (big3_23665) {
{
(void)({ const Value t45772 = P14_23656; ({ const Value t45773[] = {({ Value t45774 = listed({TX(1991), TX(639), TX(1992), TX(1993), TX(1994), TX(1995), TX(1996), TX(1997)}); element(t45774, Jmod(double(i32(((i_23659 * 3.0) + e_23690)) & i32(255.0)), 8.0)); }), Value((x_23691 + (ww_23692 / 2.0))), Value((h4_23688 - 0.58)), Value(0.44), ({ const Value t45775 = K_23655; ({ const Value t45776[] = {G.WHITE13_2144, Value(0.95)}; invoke(t45775, NM(198), SITE(29041), t45776, uint32_t(2)); }); })}; invoke(t45772, NM(60), SITE(29042), t45773, uint32_t(5)); }); });
if (less(({ const Value t45777[] = {Value(i_23659), Value(e_23690), Value(4.0)}; call(G.hash_29, undefined, t45777, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t45778 = K_23655; ({ const Value t45779[] = {Value(((X_23661 + x_23691) + (ww_23692 * 0.5))), Value(60.0), ({ Obj* t45780 = object(3); copyInto(t45780, ({ const Value t45781 = K_23655; ({ const Value t45782[] = {Value(((i_23659 * 5.0) + e_23690))}; invoke(t45781, NM(330), SITE(29043), t45782, uint32_t(1)); }); })); t45780->put(NM(95), (less(({ const Value t45783[] = {Value(i_23659), Value(e_23690), Value(5.0)}; call(G.hash_29, undefined, t45783, uint32_t(3)); }), Value(0.4), 0) ? TX(49) : TX(51))); t45780->put(NM(96), Value((truthy(double(i32(e_23690) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t45780}; })}; invoke(t45778, NM(107), SITE(29044), t45779, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// hut6 74063
Value f2767(Value K_24019, Value x_24020, Value y_24021, Value m3_24022, Value o_24023) { Globals& G = *now_; 
Value R3_24024 = get(get(({ const Value t46279 = get(K_24019, NM(101), SITE(29358)); ({ const Value t46280[] = {get(o_24023, NM(90), SITE(29359))}; invoke(t46279, NM(66), SITE(29360), t46280, uint32_t(1)); }); }), NM(69), SITE(29361)), NM(1396), SITE(29362));
if (!truthy(R3_24024)) {
return ({ const Value t46281 = G.view4_2035; ({ const Value t46282[] = {K_24019, x_24020, y_24021, m3_24022, o_24023}; invoke(t46281, NM(1396), SITE(29363), t46282, uint32_t(5)); }); });
}
const Value t46283 = o_24023; needObject(t46283); Value i_24025 = get(t46283, NM(92), SITE(29364)); Value n3_24026 = get(t46283, NM(97), SITE(29365)); Value z_24027 = get(t46283, NM(88), SITE(29366)); Value lit6_24028 = get(t46283, NM(190), SITE(29367)); Value P14_24029 = ({ const Value t46284[] = {K_24019, x_24020, y_24021, m3_24022, ({ const Value t46285 = K_24019; ({ const Value t46286[] = {({ const Value t46287 = K_24019; ({ const Value t46288[] = {({ const Value t46289 = K_24019; ({ const Value t46290[] = {get(get(K_24019, NM(154), SITE(29368)), NM(63), SITE(29369)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t46289, NM(199), SITE(29370), t46290, uint32_t(3)); }); }), get(get(K_24019, NM(154), SITE(29371)), NM(246), SITE(29372)), ({ const Value t46291 = K_24019; ({ const Value t46292[] = {z_24027}; invoke(t46291, NM(264), SITE(29373), t46292, uint32_t(1)); }); })}; invoke(t46287, NM(199), SITE(29374), t46288, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t46293 = K_24019; ({ const Value t46294[] = {z_24027}; invoke(t46293, NM(264), SITE(29375), t46294, uint32_t(1)); }); })))))}; invoke(t46285, NM(198), SITE(29376), t46286, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t46284, uint32_t(5)); }); Value mat5_24030 = Value(function(w2768, "mat5", 1, {K_24019, z_24027}, 2)); Value r_24031 = Value(function(w2769, "r", 1, {i_24025, n3_24026}, 2));
(void)({ const double t46295 = 0.7; set(get(K_24019, NM(110), SITE(29377)), NM(144), Value(t46295), SITE(29378)); t46295; });
(void)({ lit6_24028; undefined; });
if (equal(R3_24024, TX(2009))) {
(void)({ double t46296 = (13.0 + (5.0 * num(f2769(Value(1.0), i_24025, n3_24026)))); f2765(K_24019, P14_24029, mat5_24030, r_24031, t46296, double(i32((num(f2769(Value(2.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_24024, TX(1727))) {
{ Box* e_24034 = box(Value(0.0));
for (bool t46297 = false;; t46297 = true) { if (t46297) { e_24034 = box(e_24034->v); (e_24034->v = Value((num(e_24034->v) + 1.0)));
 } if (!({ Value t46298 = e_24034->v; less(t46298, Value((1.0 + double(i32((num(f2769(Value(3.0), i_24025, n3_24026)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q_24035 = ({ const Value t46299[] = {K_24019, add(x_24020, Value(((num(e_24034->v) * 8.0) * num(m3_24022)))), y_24021, m3_24022, get(P14_24029, NM(205), SITE(29379))}; call(G.pen5_2078, undefined, t46299, uint32_t(5)); });
(void)({ Value t46301 = Value(function(w2770, "", 1, {r_24031, Value(reinterpret_cast<uint64_t>(e_24034), 0), i_24025, n3_24026}, 2)); double t46302 = (5.0 + (3.0 * num(f2769(add(Value(4.0), e_24034->v), i_24025, n3_24026)))); double t46303 = (3.0 + (2.6 * num(f2769(add(Value(9.0), e_24034->v), i_24025, n3_24026)))); Value t46304 = ({ Value t46300 = G.MUD_2203; element(t46300, double(i32((num(f2769(Value(20.0), i_24025, n3_24026)) * 4.0)) | i32(0.0))); }); f2766(K_24019, Q_24035, mat5_24030, t46301, Value(t46302), Value(t46303), t46304, less(m3_24022, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t46305[] = {K_24019, P14_24029, mat5_24030, Value((num(i_24025) * 5.0)), made(SHAPE(445), {Value((-4.0)), Value((8.0 + (4.0 * num(f2769(Value(5.0), i_24025, n3_24026))))), ({ Value t46306 = G.LIME_2204; element(t46306, double(i32((num(f2769(Value(6.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); }), ({ Value t46307 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t46307, double(i32((num(f2769(Value(7.0), i_24025, n3_24026)) * 3.0)) | i32(0.0))); }), lit6_24028, Value(less(f2769(Value(8.0), i_24025, n3_24026), Value(0.5), 0))})}; call(G.tinhouse_5741, undefined, t46305, uint32_t(5)); });
}
}
return undefined;
}
Value w2767(const Call& c) { (void)c;  return Value(f2767(c[0], c[1], c[2], c[3], c[4])); }
// function 74248
Value w2789(const Call& c) { (void)c;   const Value r_24182 = c.fn->held_()[0];  Value a2_24192 = c[0]; 
return (equal(a2_24192, Value(1.0)) ? Value(0.5) : ({ const Value t46742[] = {a2_24192}; call(r_24182, undefined, t46742, uint32_t(1)); }));
}
// done2 78144
Value f2803(Box* l_24309, Value c2_24296, Value base9_24306, Value css11_24297, Value col_24307, Value K_24287, Value L2_24298, Value z_24289, Value foot_2_24308, double m3_24304) { Globals& G = *now_; 
if (less(lengthOf(l_24309->v, SITE(29704)), Value(1.0), 1)) {
{
(void)({ const Value t46988 = c2_24296; invoke(t46988, NM(141), SITE(29705), nullptr, uint32_t(0)); });
(void)({ const Value t46989 = c2_24296; ({ const Value t46990[] = {Value((num(element(element(l_24309->v, 0.0), 0.0)) - 2.0)), base9_24306}; invoke(t46989, NM(148), SITE(29706), t46990, uint32_t(2)); }); });
for (Walk t46991(l_24309->v); t46991.next();) { Value p_24311 = t46991.now();
(void)({ const Value t46992 = c2_24296; ({ const Value t46993[] = {element(p_24311, 0.0), element(p_24311, 1.0)}; invoke(t46992, NM(147), SITE(29707), t46993, uint32_t(2)); }); });
}
(void)({ const Value t46994 = c2_24296; ({ const Value t46995[] = {add(element(({ const Value t46996 = l_24309->v; ({ const Value t46997[] = {Value((-1.0))}; invoke(t46996, NM(6), SITE(29708), t46997, uint32_t(1)); }); }), 0.0), Value(2.0)), base9_24306}; invoke(t46994, NM(147), SITE(29709), t46995, uint32_t(2)); }); });
(void)({ const Value t46998 = c2_24296; invoke(t46998, NM(146), SITE(29710), nullptr, uint32_t(0)); });
(void)({ const Value t47000 = ({ const Value t46999[] = {col_24307}; call(css11_24297, undefined, t46999, uint32_t(1)); }); set(c2_24296, NM(49), t47000, SITE(29711)); t47000; });
(void)({ const Value t47001 = c2_24296; invoke(t47001, NM(143), SITE(29712), nullptr, uint32_t(0)); });
(void)({ const Value t47007 = ({ const Value t47002[] = {({ const Value t47003 = K_24287; ({ const Value t47004[] = {get(K_24287, NM(204), SITE(29713)), get(L2_24298, NM(246), SITE(29714)), Value((num(({ const Value t47005 = K_24287; ({ const Value t47006[] = {z_24289}; invoke(t47005, NM(264), SITE(29715), t47006, uint32_t(1)); }); })) * 0.8))}; invoke(t47003, NM(199), SITE(29716), t47004, uint32_t(3)); }); }), Value(0.5)}; call(css11_24297, undefined, t47002, uint32_t(2)); }); set(c2_24296, NM(140), t47007, SITE(29717)); t47007; });
(void)({ const double t47008 = 0.8; set(c2_24296, NM(144), Value(t47008), SITE(29718)); t47008; });
(void)({ const Value t47009 = c2_24296; invoke(t47009, NM(145), SITE(29719), nullptr, uint32_t(0)); });
(void)({ const Value t47011 = ({ const Value t47010[] = {foot_2_24308, Value(0.8)}; call(css11_24297, undefined, t47010, uint32_t(2)); }); set(c2_24296, NM(49), t47011, SITE(29720)); t47011; });
(void)({ const Value t47012 = c2_24296; ({ const Value t47013[] = {element(element(l_24309->v, 0.0), 0.0), Value((num(base9_24306) - (0.9 * m3_24304))), Value(({ Value t47016 = element(({ const Value t47014 = l_24309->v; ({ const Value t47015[] = {Value((-1.0))}; invoke(t47014, NM(6), SITE(29721), t47015, uint32_t(1)); }); }), 0.0); (num(t47016) - num(element(element(l_24309->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_24304)))}; invoke(t47012, NM(243), SITE(29722), t47013, uint32_t(4)); }); });
(void)({ const Value t47020 = ({ const Value t47017[] = {({ const Value t47018 = K_24287; ({ const Value t47019[] = {get(L2_24298, NM(204), SITE(29723)), G.WHITE15_2304, Value((0.7 * num(get(L2_24298, NM(231), SITE(29724)))))}; invoke(t47018, NM(199), SITE(29725), t47019, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L2_24298, NM(231), SITE(29726))))))}; call(css11_24297, undefined, t47017, uint32_t(2)); }); set(c2_24296, NM(49), t47020, SITE(29727)); t47020; });
(void)({ const Value t47021 = c2_24296; ({ const Value t47022[] = {Value((num(element(element(l_24309->v, 0.0), 0.0)) - 2.0)), base9_24306, Value((({ Value t47025 = element(({ const Value t47023 = l_24309->v; ({ const Value t47024[] = {Value((-1.0))}; invoke(t47023, NM(6), SITE(29728), t47024, uint32_t(1)); }); }), 0.0); (num(t47025) - num(element(element(l_24309->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t47021, NM(243), SITE(29729), t47022, uint32_t(4)); }); });
}
}
(void)(l_24309->v = Value(array()));
return undefined;
}
// at14 78404
Value f2821(double e_24584, Value x_24579, Value g_24582, double R3_24581, Value y_24580) { 
return listed({add(x_24579, Value((num(element(element(g_24582, e_24584), 0.0)) * R3_24581))), Value((num(y_24580) - (num(element(element(g_24582, e_24584), 1.0)) * R3_24581)))});
}
// deco 79995
bool f2836(double X_24681, Value world_24663) { 
return equal(get(({ const Value t47657 = world_24663; ({ const Value t47658[] = {Value(X_24681), Value(12.0)}; invoke(t47657, NM(6), SITE(30190), t47658, uint32_t(2)); }); }), NM(355), SITE(30191)), TX(2039));
}
// function 80579
Value w2870(const Call& c) { (void)c;   const Value c2_24937 = c.fn->held_()[0];   
return ({ const Value t48281 = c2_24937; invoke(t48281, NM(143), SITE(30500), nullptr, uint32_t(0)); });
}
// function 80720
Value w2878(const Call& c) { (void)c;   const double a2_25080 = num(c.fn->held_()[0]); const double b_25081 = num(c.fn->held_()[1]);  const Value t48561 = listOf(c[0]); Value x_25086 = element(t48561, 0.0); Value y_25087 = element(t48561, 1.0); 
return listed({Value(Jmin(num(x_25086), (a2_25080 + b_25081))), y_25087});
}
// r 82541
Value f2900(double n3_25279, double i_25263) { Globals& G = *now_; 
return ({ const Value t49129[] = {Value(i_25263), Value(n3_25279), Value(91.0)}; call(G.hash_29, undefined, t49129, uint32_t(3)); });
}
// park2 82608
Value f2901(Value K_25294, Value b_25295) { Globals& G = *now_; 
Value sd_25296 = get(get(K_25294, NM(101), SITE(30876)), NM(86), SITE(30877)); double X02_25297 = (num(b_25295) * G.BLOCK_2434); Value mat5_25299 = ({ const Value t49130[] = {K_25294}; call(G.near6_2075, undefined, t49130, uint32_t(1)); });
(void)({ const Value t49131[] = {K_25294, TX(2076), Value(((X02_25297 + 40.0) + (60.0 * num(f2902(1.0, sd_25296, b_25295))))), Value(90.0), Value(double(i32(num(add(sd_25296, b_25295))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49131, uint32_t(5)); });
if (truthy(({ const Value t49133 = ({ const Value t49132[] = {K_25294}; call(G.fair2_2444, undefined, t49132, uint32_t(1)); }); !truthy(t49133) ? t49133 : Value(less(get(get(K_25294, NM(102), SITE(30878)), NM(84), SITE(30879)), Value(17.0), 1)); }))) {
{
(void)({ const Value t49134[] = {K_25294, TX(2077), Value(((X02_25297 + 24.0) + (20.0 * num(f2902(2.0, sd_25296, b_25295))))), Value(96.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 3.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49134, uint32_t(5)); });
(void)({ const Value t49135[] = {K_25294, TX(2077), Value(((X02_25297 + 104.0) + (16.0 * num(f2902(3.0, sd_25296, b_25295))))), Value(98.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 5.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49135, uint32_t(5)); });
(void)({ const Value t49136[] = {K_25294, TX(2078), Value(((X02_25297 + 72.0) + (8.0 * num(f2902(4.0, sd_25296, b_25295))))), Value(84.0), Value(double(i32(num(add(sd_25296, Value((num(b_25295) * 7.0))))) & i32(4095.0)))}; call(G.small6_2443, undefined, t49136, uint32_t(5)); });
}
}
double z_25300 = 63.0; double m3_25301 = ({ Value t49137 = get(K_25294, NM(166), SITE(30880)); (num(t49137) / num(add(Value(z_25300), get(K_25294, NM(257), SITE(30881))))); }); Value P14_25302 = ({ const Value t49138[] = {K_25294, ({ const Value t49139 = K_25294; ({ const Value t49140[] = {Value(X02_25297), Value(z_25300)}; invoke(t49139, NM(268), SITE(30882), t49140, uint32_t(2)); }); }), add(({ const Value t49141 = K_25294; ({ const Value t49142[] = {({ const Value t49143 = get(K_25294, NM(101), SITE(30883)); ({ const Value t49144[] = {Value((X02_25297 + 72.0))}; invoke(t49143, NM(344), SITE(30884), t49144, uint32_t(1)); }); }), Value(z_25300)}; invoke(t49141, NM(269), SITE(30885), t49142, uint32_t(2)); }); }), Value(1.0)), Value(m3_25301), ({ const Value t49145 = K_25294; ({ const Value t49146[] = {get(K_25294, NM(204), SITE(30886)), Value(0.6)}; invoke(t49145, NM(198), SITE(30887), t49146, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t49138, uint32_t(5)); });
(void)({ const double t49147 = 0.9; set(get(K_25294, NM(110), SITE(30888)), NM(144), Value(t49147), SITE(30889)); t49147; });
double n3_25303 = 24.0; Value l_25304 = Value(array()); Value u_25305 = Value(array());
{ double e_25307 = 0.0;
for (; (e_25307 <= n3_25303); (e_25307 = (e_25307 + 1.0))) {
{
double x_25308 = (4.0 + (({ double t49149 = (G.BLOCK_2434 - 8.0); (t49149 * e_25307); }) / n3_25303));
(void)({ const Value t49150 = l_25304; ({ const Value t49151[] = {listed({Value(x_25308), Value((0.75 + (0.12 * std::sin((e_25307 * 1.7)))))})}; invoke(t49150, NM(5), SITE(30890), t49151, uint32_t(1)); }); });
(void)({ const Value t49152 = u_25305; ({ const Value t49153[] = {listed({Value(x_25308), Value(0.0)})}; invoke(t49152, NM(5), SITE(30891), t49153, uint32_t(1)); }); });
}
} }
(void)({ const Value t49154 = P14_25302; ({ const Value t49155[] = {({ Arr* t49156 = array(2); spread(t49156, l_25304); spread(t49156, ({ const Value t49157 = u_25305; invoke(t49157, NM(187), SITE(30892), nullptr, uint32_t(0)); })); Value{t49156}; }), ({ const Value t49158[] = {listed({Value(232.0), Value(214.0), Value(186.0)})}; call(mat5_25299, undefined, t49158, uint32_t(1)); })}; invoke(t49154, NM(211), SITE(30893), t49155, uint32_t(2)); }); });
(void)({ const Value t49159 = P14_25302; ({ const Value t49160[] = {listed({l_25304}), ({ const Value t49161[] = {listed({Value(242.0), Value(236.0), Value(222.0)})}; call(mat5_25299, undefined, t49161, uint32_t(1)); }), Value(1.4)}; invoke(t49159, NM(213), SITE(30894), t49160, uint32_t(3)); }); });
{ double e_25309 = 0.0;
for (; (e_25309 < 19.0); (e_25309 = (e_25309 + 1.0))) {
{
double x_25310 = (6.0 + (134.0 * num(({ const Value t49163[] = {sd_25296, b_25295, Value((e_25309 + 9.0))}; call(G.hash_29, undefined, t49163, uint32_t(3)); })))); Value k_25311 = ({ const Value t49164[] = {sd_25296, b_25295, Value((e_25309 + 30.0))}; call(G.hash_29, undefined, t49164, uint32_t(3)); });
(void)({ double t49166 = (less(k_25311, Value(0.16), 0) ? 2.6 : (8.0 + (6.0 * num(k_25311)))); double t49167 = double(i32(num(add(Value((e_25309 * 5.0)), b_25295))) & i32(1023.0)); Value t49168 = ({ const Value t49165[] = {G.LEAF3_2431}; call(mat5_25299, undefined, t49165, uint32_t(1)); }); f2823(K_25294, P14_25302, Value(x_25310), Value(t49166), Value(t49167), t49168, (less(k_25311, Value(0.16), 0) ? TX(2079) : (less(k_25311, Value(0.7), 0) ? TX(2032) : TX(2033)))); });
}
} }
if (truthy(({ const Value t49169[] = {K_25294}; call(G.fair2_2444, undefined, t49169, uint32_t(1)); }))) {
{ double e_25312 = 0.0;
for (; (e_25312 < 14.0); (e_25312 = (e_25312 + 1.0))) {
{
double a2_25313 = ((X02_25297 + 8.0) + (128.0 * num(({ const Value t49171[] = {sd_25296, b_25295, Value((e_25312 + 50.0))}; call(G.hash_29, undefined, t49171, uint32_t(3)); })))); double v_25314 = (Jmod(({ double t49174 = ({ Value t49173 = get(K_25294, NM(105), SITE(30895)); (num(t49173) * num(add(Value(1.0), ({ const Value t49172[] = {Value(e_25312), b_25295}; call(G.hash_29, undefined, t49172, uint32_t(2)); })))); }); (t49174 + (40.0 * e_25312)); }), 60.0) - 30.0); double go4_25315 = Jmod(e_25312, 3.0);
(void)({ const Value t49175 = K_25294; ({ const Value t49176[] = {Value((a2_25313 + (truthy(go4_25315) ? (v_25314 * (truthy(double(i32(e_25312) & i32(1.0))) ? 1.0 : (-1.0))) : 0.0))), Value(60.5), ({ Obj* t49177 = object(6); copyInto(t49177, ({ const Value t49178 = K_25294; ({ const Value t49179[] = {Value(double(i32(({ double t49180 = (num(b_25295) * 9.0); (t49180 + e_25312); })) & i32(4095.0)))}; invoke(t49178, NM(330), SITE(30896), t49179, uint32_t(1)); }); })); t49177->put(NM(96), Value((truthy(double(i32(e_25312) & i32(1.0))) ? 1.0 : (-1.0)))); t49177->put(NM(93), (truthy(go4_25315) ? Value(({ Value t49181 = get(K_25294, NM(105), SITE(30897)); (num(t49181) * (4.0 + Jmod(e_25312, 3.0))); })) : ({ 0.0; undefined; }))); t49177->put(NM(95), (truthy(go4_25315) ? ({ 0.0; undefined; }) : TX(856))); t49177->put(NM(517), (truthy(go4_25315) ? ({ 0.0; undefined; }) : TX(1034))); t49177->put(NM(125), Value(((Jmod(e_25312, 4.0) == 0.0) ? 2.0 : 0.0))); Value{t49177}; })}; invoke(t49175, NM(107), SITE(30898), t49176, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t49182 = P14_25302; ({ const Value t49183[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(2.5)}), listed({Value(63.0), Value(2.5)}), listed({Value(63.0), Value(0.0)})}), listed({listed({Value(65.0), Value(0.0)}), listed({Value(65.0), Value(1.7)}), listed({Value(68.0), Value(1.7)}), listed({Value(68.0), Value(0.0)})})}), ({ const Value t49184[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25299, undefined, t49184, uint32_t(1)); }), Value(1.6)}; invoke(t49182, NM(213), SITE(30899), t49183, uint32_t(3)); }); });
(void)({ const Value t49185 = P14_25302; ({ const Value t49186[] = {listed({listed({listed({Value(92.0), Value(0.0)}), listed({Value(92.0), Value(2.3)}), listed({Value(92.5), Value(2.3)})})}), ({ const Value t49187[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_25299, undefined, t49187, uint32_t(1)); }), Value(1.4)}; invoke(t49185, NM(213), SITE(30900), t49186, uint32_t(3)); }); });
(void)({ const Value t49188 = P14_25302; ({ const Value t49189[] = {Value(96.0), Value(0.9), Value(2.2), Value(1.5), ({ const Value t49190[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_25299, undefined, t49190, uint32_t(1)); })}; invoke(t49188, NM(212), SITE(30901), t49189, uint32_t(5)); }); });
(void)({ const Value t49191 = P14_25302; ({ const Value t49192[] = {listed({listed({listed({Value(97.1), Value(0.0)}), listed({Value(97.1), Value(0.9)})})}), get(P14_25302, NM(205), SITE(30902)), Value(1.2)}; invoke(t49191, NM(213), SITE(30903), t49192, uint32_t(3)); }); });
(void)({ const Value t49193 = P14_25302; ({ const Value t49194[] = {TX(2080), Value(97.1), Value(1.35), Value(0.7)}; invoke(t49193, NM(60), SITE(30904), t49194, uint32_t(4)); }); });
return undefined;
}
// function 88086
Value w3189(const Call& c) { (void)c;   const Value K_27310 = c.fn->held_()[0]; const Value q2_27314 = c.fn->held_()[1]; const Value S37_27315 = c.fn->held_()[2]; Box* k_27316 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3198(K_27310, q2_27314, S37_27315, num(k_27316->v));
}
// el2 89353
Value f3242(double k_27687, double ox_27688, double oy_27689, Value c2_27627, Value l_27669) { Globals& G = *now_; if (missing(ox_27688)) ox_27688 = 0.0; if (missing(oy_27689)) oy_27689 = 0.0; 
(void)({ const Value t54732 = c2_27627; invoke(t54732, NM(141), SITE(34394), nullptr, uint32_t(0)); });
for (Walk t54733(l_27669); t54733.next();) { const Value t54734 = listOf(t54733.now()); Value x_27690 = element(t54734, 0.0); Value y_27691 = element(t54734, 1.0); Value rx_27692 = element(t54734, 2.0); Value ry_27693 = element(t54734, 3.0);
{
(void)({ const Value t54735 = c2_27627; ({ const Value t54736[] = {({ Value t54737 = add(x_27690, Value((ox_27688 * num(rx_27692)))); add(t54737, Value((num(rx_27692) * k_27687))); }), add(y_27691, Value((oy_27689 * num(ry_27693))))}; invoke(t54735, NM(148), SITE(34395), t54736, uint32_t(2)); }); });
(void)({ const Value t54738 = c2_27627; ({ const Value t54739[] = {add(x_27690, Value((ox_27688 * num(rx_27692)))), add(y_27691, Value((oy_27689 * num(ry_27693)))), Value((num(rx_27692) * k_27687)), Value((num(ry_27693) * k_27687)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54738, NM(142), SITE(34396), t54739, uint32_t(7)); }); });
}
}
return undefined;
}
// glassdome 89541
Value f3256(Value K_27799, Value P14_27800, Value x_27801, Value R3_27802, Value o_27803) { Globals& G = *now_; if (missing(o_27803)) o_27803 = Value(object()); 
const Value t54915 = K_27799; needObject(t54915); Value c2_27804 = get(t54915, NM(110), SITE(34547)); Value L2_27805 = get(t54915, NM(154), SITE(34548)); Value mat5_27806 = get(o_27803, NM(206), SITE(34549)); Value seed2_27807 = ({ const Value t54916 = get(o_27803, NM(86), SITE(34550)); truthy(t54916) ? t54916 : Value(1.0); }); Value h4_27808 = ({ const Value t54917 = get(o_27803, NM(167), SITE(34551)); truthy(t54917) ? t54917 : Value(0.62); }); Value n3_27809 = get(L2_27805, NM(189), SITE(34552)); Value inside11_27810 = ({ const Value t54918 = K_27799; ({ const Value t54919[] = {({ const Value t54920 = K_27799; ({ const Value t54921[] = {({ const Value t54922 = mat5_27806; ({ const Value t54923[] = {({ const Value t54924 = get(o_27803, NM(410), SITE(34553)); truthy(t54924) ? t54924 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t54922, NM(1610), SITE(34554), t54923, uint32_t(1)); }); }), ({ const Value t54925 = get(o_27803, NM(288), SITE(34555)); truthy(t54925) ? t54925 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_27809)))}; invoke(t54920, NM(199), SITE(34556), t54921, uint32_t(3)); }); })}; invoke(t54918, NM(198), SITE(34557), t54919, uint32_t(1)); }); });
if (less(n3_27809, Value(0.02), 1)) {
(void)({ const Value t54926[] = {K_27799, ({ const Value t54927 = P14_27800; ({ const Value t54928[] = {x_27801}; invoke(t54927, NM(90), SITE(34558), t54928, uint32_t(1)); }); }), ({ const Value t54929 = P14_27800; ({ const Value t54930[] = {Value((num(R3_27802) * 0.2))}; invoke(t54929, NM(207), SITE(34559), t54930, uint32_t(1)); }); }), Value(((num(R3_27802) * num(get(P14_27800, NM(200), SITE(34560)))) * 1.7)), ({ const Value t54931 = get(o_27803, NM(288), SITE(34561)); truthy(t54931) ? t54931 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_27809)))}; call(G.glow2_2079, undefined, t54926, uint32_t(6)); });
}
Value line8_27812 = ({ const Value t54932 = global(NM(136), SITE(34562)); ({ const Value t54933[] = {made(SHAPE(10), {Value(25.0)}), Value(function(w3258, "", 2, {x_27801, R3_27802, h4_27808}, 2))}; invoke(t54932, NM(80), SITE(34563), t54933, uint32_t(2)); }); });
(void)({ const Value t54934 = P14_27800; ({ const Value t54935[] = {line8_27812, inside11_27810, Value(false)}; invoke(t54934, NM(211), SITE(34564), t54935, uint32_t(3)); }); });
if (((num(get(P14_27800, NM(200), SITE(34565))) * num(R3_27802)) > 12.0)) {
{
(void)({ const Value t54943 = ({ const Value t54936 = K_27799; ({ const Value t54937[] = {({ const Value t54938 = K_27799; ({ const Value t54939[] = {({ const Value t54940 = mat5_27806; ({ const Value t54941[] = {({ const Value t54942 = get(o_27803, NM(830), SITE(34566)); truthy(t54942) ? t54942 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t54940, NM(1610), SITE(34567), t54941, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_27809)))}; invoke(t54938, NM(199), SITE(34568), t54939, uint32_t(3)); }); })}; invoke(t54936, NM(198), SITE(34569), t54937, uint32_t(1)); }); }); set(c2_27804, NM(49), t54943, SITE(34570)); t54943; });
(void)({ const Value t54944 = c2_27804; invoke(t54944, NM(141), SITE(34571), nullptr, uint32_t(0)); });
{ double i_27818 = 0.0;
for (; (i_27818 < 13.0); (i_27818 = (i_27818 + 1.0))) {
{
double u_27819 = ((((i_27818 + 0.5) / 13.0) * 1.8) - 0.9); double r_27820 = (num(R3_27802) * (0.07 + (0.1 * num(({ const Value t54946[] = {seed2_27807, Value(i_27818)}; call(G.hash_29, undefined, t54946, uint32_t(2)); }))))); double y_27821 = ({ double t54948 = (f3257(u_27819, R3_27802, h4_27808) - r_27820); Jmin(t54948, Jmax(r_27820, (num(R3_27802) * (0.06 + (0.22 * num(({ const Value t54947[] = {seed2_27807, Value(i_27818), Value(2.0)}; call(G.hash_29, undefined, t54947, uint32_t(3)); }))))))); });
if ((y_27821 < (r_27820 * 0.9))) {
continue;
}
(void)({ const Value t54949 = c2_27804; ({ const Value t54950[] = {({ const Value t54951 = P14_27800; ({ const Value t54952[] = {add(add(x_27801, Value((u_27819 * num(R3_27802)))), Value(r_27820))}; invoke(t54951, NM(90), SITE(34572), t54952, uint32_t(1)); }); }), ({ const Value t54953 = P14_27800; ({ const Value t54954[] = {Value(y_27821)}; invoke(t54953, NM(207), SITE(34573), t54954, uint32_t(1)); }); })}; invoke(t54949, NM(148), SITE(34574), t54950, uint32_t(2)); }); });
(void)({ const Value t54955 = c2_27804; ({ const Value t54956[] = {({ const Value t54957 = P14_27800; ({ const Value t54958[] = {add(x_27801, Value((u_27819 * num(R3_27802))))}; invoke(t54957, NM(90), SITE(34575), t54958, uint32_t(1)); }); }), ({ const Value t54959 = P14_27800; ({ const Value t54960[] = {Value(y_27821)}; invoke(t54959, NM(207), SITE(34576), t54960, uint32_t(1)); }); }), Value((r_27820 * num(get(P14_27800, NM(200), SITE(34577))))), Value(0.0), Value(G.TAU51_2724)}; invoke(t54955, NM(158), SITE(34578), t54956, uint32_t(5)); }); });
(void)({ const Value t54961 = c2_27804; ({ const Value t54962[] = {Value((num(({ const Value t54963 = P14_27800; ({ const Value t54964[] = {add(x_27801, Value((u_27819 * num(R3_27802))))}; invoke(t54963, NM(90), SITE(34579), t54964, uint32_t(1)); }); })) - 0.5)), ({ const Value t54965 = P14_27800; ({ const Value t54966[] = {Value(y_27821)}; invoke(t54965, NM(207), SITE(34580), t54966, uint32_t(1)); }); }), Value(1.0), Value((y_27821 * num(get(P14_27800, NM(200), SITE(34581)))))}; invoke(t54961, NM(235), SITE(34582), t54962, uint32_t(4)); }); });
}
} }
(void)({ const Value t54967 = c2_27804; invoke(t54967, NM(143), SITE(34583), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54968 = P14_27800; ({ const Value t54969[] = {listed({line8_27812}), null, Value(1.1)}; invoke(t54968, NM(213), SITE(34584), t54969, uint32_t(3)); }); });
Value ribs3_27813 = Value(array());
for (Walk t54970(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t54970.next();) { Value u_27822 = t54970.now();
(void)({ const Value t54971 = ribs3_27813; ({ const Value t54972[] = {({ const Value t54973 = global(NM(136), SITE(34585)); ({ const Value t54974[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3259, "", 2, {x_27801, u_27822, R3_27802, h4_27808}, 2))}; invoke(t54973, NM(80), SITE(34586), t54974, uint32_t(2)); }); })}; invoke(t54971, NM(5), SITE(34587), t54972, uint32_t(1)); }); });
}
for (Walk t54975(listed({Value(0.36), Value(0.7)})); t54975.next();) { Value v_27826 = t54975.now();
(void)({ const Value t54976 = ribs3_27813; ({ const Value t54977[] = {listed({listed({Value((num(x_27801) - (num(R3_27802) * std::cos((num(v_27826) * 1.2))))), Value(({ double t54978 = (num(R3_27802) * num(h4_27808)); (t54978 * std::sin((num(v_27826) * 1.2))); }))}), listed({add(x_27801, Value((num(R3_27802) * std::cos((num(v_27826) * 1.2))))), Value(({ double t54979 = (num(R3_27802) * num(h4_27808)); (t54979 * std::sin((num(v_27826) * 1.2))); }))})})}; invoke(t54976, NM(5), SITE(34588), t54977, uint32_t(1)); }); });
}
(void)({ const Value t54980 = c2_27804; const Value t54982 = get(t54980, NM(163), SITE(34589)); const double t54983 = (num(t54982) * 0.6); set(t54980, NM(163), Value(t54983), SITE(34590)); t54983; });
(void)({ const Value t54984 = P14_27800; ({ const Value t54985[] = {ribs3_27813, null, Value(0.7)}; invoke(t54984, NM(213), SITE(34591), t54985, uint32_t(3)); }); });
(void)({ const Value t54986 = c2_27804; const Value t54988 = get(t54986, NM(163), SITE(34592)); const double t54989 = (num(t54988) / 0.6); set(t54986, NM(163), Value(t54989), SITE(34593)); t54989; });
(void)({ const Value t54990 = P14_27800; ({ const Value t54991[] = {Value((num(x_27801) - (num(R3_27802) * 1.04))), Value((-0.3)), Value((num(R3_27802) * 2.08)), Value(Jmax(0.6, (num(R3_27802) * 0.06))), ({ const Value t54992[] = {({ const Value t54993 = get(o_27803, NM(173), SITE(34594)); truthy(t54993) ? t54993 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_27806, undefined, t54992, uint32_t(1)); })}; invoke(t54990, NM(212), SITE(34595), t54991, uint32_t(5)); }); });
return undefined;
}
// paint4 90971
Value f3288(Value c2_27968, double al_27987, Value x_27979, double u_27980, Value base9_27983, Value css11_27970, Value rock3_27989, Value mixc14_27971, Value L2_27969, Value d_27982, Value snow2_27990, Value far6_27975, double sun_27985) { Globals& G = *now_; 
(void)({ const Value t55319 = c2_27968; invoke(t55319, NM(54), SITE(34811), nullptr, uint32_t(0)); });
(void)({ const Value t55320 = c2_27968; const Value t55322 = get(t55320, NM(163), SITE(34812)); const double t55323 = (num(t55322) * al_27987); set(t55320, NM(163), Value(t55323), SITE(34813)); t55323; });
double R3_28003 = 24.0; double n3_28004 = 90.0;
(void)({ const Value t55324 = c2_27968; invoke(t55324, NM(141), SITE(34814), nullptr, uint32_t(0)); });
{ double i_28010 = 0.0;
for (; (i_28010 <= n3_28004); (i_28010 = (i_28010 + 1.0))) {
(void)({ const Value t55326 = c2_27968; const Value t55327 = element(t55326, (truthy(i_28010) ? TX(89) : TX(90))); ({ const Value t55328[] = {add(x_27979, Value((f3289(i_28010, n3_28004, R3_28003) * u_27980))), Value(f3286((f3287(Value(f3289(i_28010, n3_28004, R3_28003)), far6_27975) - 380.0), base9_27983, u_27980))}; call(t55327, t55326, t55328, uint32_t(2)); }); });
} }
(void)({ const Value t55329 = c2_27968; ({ const Value t55330[] = {add(x_27979, Value((R3_28003 * u_27980))), add(base9_27983, Value(40.0))}; invoke(t55329, NM(147), SITE(34815), t55330, uint32_t(2)); }); });
(void)({ const Value t55331 = c2_27968; ({ const Value t55332[] = {Value((num(x_27979) - (R3_28003 * u_27980))), add(base9_27983, Value(40.0))}; invoke(t55331, NM(147), SITE(34816), t55332, uint32_t(2)); }); });
(void)({ const Value t55333 = c2_27968; invoke(t55333, NM(146), SITE(34817), nullptr, uint32_t(0)); });
Value g_28006 = ({ const Value t55334 = c2_27968; ({ const Value t55335[] = {Value(0.0), Value(f3286(3400.0, base9_27983, u_27980)), Value(0.0), add(base9_27983, Value(6.0))}; invoke(t55334, NM(233), SITE(34818), t55335, uint32_t(4)); }); });
(void)({ const Value t55336 = g_28006; ({ const Value t55337[] = {Value(0.0), ({ const Value t55338[] = {rock3_27989}; call(css11_27970, undefined, t55338, uint32_t(1)); })}; invoke(t55336, NM(234), SITE(34819), t55337, uint32_t(2)); }); });
(void)({ const Value t55339 = g_28006; ({ const Value t55340[] = {Value(0.6), ({ const Value t55341[] = {({ const Value t55342[] = {rock3_27989, get(L2_27969, NM(246), SITE(34820)), Value(0.12)}; call(mixc14_27971, undefined, t55342, uint32_t(3)); })}; call(css11_27970, undefined, t55341, uint32_t(1)); })}; invoke(t55339, NM(234), SITE(34821), t55340, uint32_t(2)); }); });
(void)({ const Value t55343 = g_28006; ({ const Value t55344[] = {Value(1.0), ({ const Value t55345[] = {({ const Value t55346[] = {rock3_27989, get(L2_27969, NM(246), SITE(34822)), Value(0.55)}; call(mixc14_27971, undefined, t55346, uint32_t(3)); })}; call(css11_27970, undefined, t55345, uint32_t(1)); })}; invoke(t55343, NM(234), SITE(34823), t55344, uint32_t(2)); }); });
(void)({ const Value t55347 = g_28006; set(c2_27968, NM(49), t55347, SITE(34824)); t55347; });
(void)({ const Value t55348 = c2_27968; invoke(t55348, NM(143), SITE(34825), nullptr, uint32_t(0)); });
Value line8_28007 = ({ const Value t55349[] = {d_27982}; call(G.snowOn2_2845, undefined, t55349, uint32_t(1)); });
if (less(line8_28007, Value(3780.0), 0)) {
{
(void)({ const Value t55350 = c2_27968; invoke(t55350, NM(141), SITE(34826), nullptr, uint32_t(0)); });
Value l_28011 = Value(array());
{ double i_28012 = 0.0;
for (; (i_28012 <= n3_28004); (i_28012 = (i_28012 + 1.0))) {
{
double r_28013 = f3289(i_28012, n3_28004, R3_28003);
if (({ double t55352 = f3287(Value(r_28013), far6_27975); (t55352 > (num(line8_28007) - 260.0)); })) {
(void)({ const Value t55353 = l_28011; ({ const Value t55354[] = {Value(r_28013)}; invoke(t55353, NM(5), SITE(34827), t55354, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_28011, SITE(34828)), Value(2.0), 1)) {
{
(void)({ const Value t55355 = l_28011; ({ const Value t55356[] = {Value(function(w3290, "", 2, {c2_27968, x_27979, Value(u_27980), far6_27975, base9_27983}, 2))}; invoke(t55355, NM(12), SITE(34829), t55356, uint32_t(1)); }); });
Value a2_28014 = element(l_28011, 0.0); Value b_28015 = ({ const Value t55357 = l_28011; ({ const Value t55358[] = {Value((-1.0))}; invoke(t55357, NM(6), SITE(34830), t55358, uint32_t(1)); }); }); double k_28016 = 46.0;
{ double i_28019 = k_28016;
for (; (i_28019 >= 0.0); (i_28019 = (i_28019 - 1.0))) {
{
Value r_28020 = ({ const Value t55360[] = {a2_28014, b_28015, Value((i_28019 / k_28016))}; call(G.mix_26, undefined, t55360, uint32_t(3)); }); double t_28021 = (truthy(double(i32(i_28019) & i32(1.0))) ? 1.0 : 0.0); double h4_28022 = ({ double t55364 = f3287(r_28020, far6_27975); Jmin(t55364, num(({ Value t55363 = add(line8_28007, Value(((truthy(t_28021) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t55361[] = {Value(9.0), Value(i_28019)}; call(G.hash_29, undefined, t55361, uint32_t(2)); }))))))); add(t55363, Value((160.0 * num(({ const Value t55362[] = {Value(3.0), Value(8.0), Value((num(r_28020) * 2.0))}; call(G.noise_30, undefined, t55362, uint32_t(3)); }))))); }))); });
(void)({ const Value t55365 = c2_27968; ({ const Value t55366[] = {add(x_27979, Value(({ double t55368 = (num(r_28020) * u_27980); (t55368 * num(({ const Value t55367[] = {Value(0.9), Value(1.0), Value(t_28021)}; call(G.mix_26, undefined, t55367, uint32_t(3)); }))); }))), Value(f3286((h4_28022 - 380.0), base9_27983, u_27980))}; invoke(t55365, NM(147), SITE(34831), t55366, uint32_t(2)); }); });
}
} }
(void)({ const Value t55369 = c2_27968; invoke(t55369, NM(146), SITE(34832), nullptr, uint32_t(0)); });
(void)({ const Value t55371 = ({ const Value t55370[] = {snow2_27990}; call(css11_27970, undefined, t55370, uint32_t(1)); }); set(c2_27968, NM(49), t55371, SITE(34833)); t55371; });
(void)({ const Value t55372 = c2_27968; invoke(t55372, NM(143), SITE(34834), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far6_27975)) {
{
(void)({ const Value t55373 = c2_27968; invoke(t55373, NM(141), SITE(34835), nullptr, uint32_t(0)); });
{ double i_28023 = 0.0;
for (; (i_28023 <= 30.0); (i_28023 = (i_28023 + 1.0))) {
{
double r_28024 = ((i_28023 / 30.0) * 9.0);
(void)({ const Value t55375 = c2_27968; const Value t55376 = element(t55375, (truthy(i_28023) ? TX(89) : TX(90))); ({ const Value t55377[] = {Value((num(x_27979) - ((sun_27985 * r_28024) * u_27980))), Value(f3286((f3287(Value(((-sun_27985) * r_28024)), far6_27975) - 380.0), base9_27983, u_27980))}; call(t55376, t55375, t55377, uint32_t(2)); }); });
}
} }
(void)({ const Value t55378 = c2_27968; ({ const Value t55379[] = {Value((num(x_27979) - ((sun_27985 * 3.2) * u_27980))), base9_27983}; invoke(t55378, NM(147), SITE(34836), t55379, uint32_t(2)); }); });
(void)({ const Value t55380 = c2_27968; ({ const Value t55381[] = {add(x_27979, Value(((sun_27985 * 0.5) * u_27980))), base9_27983}; invoke(t55380, NM(147), SITE(34837), t55381, uint32_t(2)); }); });
(void)({ const Value t55382 = c2_27968; ({ const Value t55383[] = {Value((num(x_27979) - ((sun_27985 * 0.5) * u_27980))), Value(f3286(1700.0, base9_27983, u_27980))}; invoke(t55382, NM(147), SITE(34838), t55383, uint32_t(2)); }); });
(void)({ const Value t55384 = c2_27968; ({ const Value t55385[] = {add(x_27979, Value(((sun_27985 * 0.12) * u_27980))), Value(f3286(2700.0, base9_27983, u_27980))}; invoke(t55384, NM(147), SITE(34839), t55385, uint32_t(2)); }); });
(void)({ const Value t55386 = c2_27968; invoke(t55386, NM(146), SITE(34840), nullptr, uint32_t(0)); });
(void)({ const Value t55390 = ({ const Value t55387[] = {({ const Value t55388[] = {rock3_27989, ({ const Value t55389[] = {get(L2_27969, NM(38), SITE(34841)), get(L2_27969, NM(63), SITE(34842)), Value(0.4)}; call(mixc14_27971, undefined, t55389, uint32_t(3)); }), Value(0.5)}; call(mixc14_27971, undefined, t55388, uint32_t(3)); }), Value(((0.3 * num(get(L2_27969, NM(230), SITE(34843)))) + 0.1))}; call(css11_27970, undefined, t55387, uint32_t(2)); }); set(c2_27968, NM(49), t55390, SITE(34844)); t55390; });
(void)({ const Value t55391 = c2_27968; invoke(t55391, NM(143), SITE(34845), nullptr, uint32_t(0)); });
(void)({ const Value t55392 = c2_27968; invoke(t55392, NM(141), SITE(34846), nullptr, uint32_t(0)); });
{ double i_28025 = 0.0;
for (; (i_28025 < 13.0); (i_28025 = (i_28025 + 1.0))) {
{
double q2_28026 = (((i_28025 / 12.0) * 2.0) - 1.0); double r0_28027 = (q2_28026 * 0.9); double r12_28028 = (q2_28026 * (2.4 + (1.4 * num(({ const Value t55394[] = {Value(4.0), Value(i_28025)}; call(G.hash_29, undefined, t55394, uint32_t(2)); }))))); double h0_28029 = ({ double t55396 = ((f3287(Value(r0_28027), far6_27975) - 380.0) - 250.0); (t55396 - (300.0 * num(({ const Value t55395[] = {Value(5.0), Value(i_28025)}; call(G.hash_29, undefined, t55395, uint32_t(2)); })))); });
(void)({ const Value t55397 = c2_27968; ({ const Value t55398[] = {add(x_27979, Value((r0_28027 * u_27980))), Value(f3286(Jmin(h0_28029, (f3287(Value(r0_28027), far6_27975) - 420.0)), base9_27983, u_27980))}; invoke(t55397, NM(148), SITE(34847), t55398, uint32_t(2)); }); });
(void)({ const Value t55399 = c2_27968; ({ const Value t55400[] = {add(x_27979, Value((r12_28028 * u_27980))), Value(f3286(({ double t55402 = (f3287(Value(r12_28028), far6_27975) - 520.0); Jmin(t55402, ((h0_28029 - 700.0) - (500.0 * num(({ const Value t55401[] = {Value(6.0), Value(i_28025)}; call(G.hash_29, undefined, t55401, uint32_t(2)); }))))); }), base9_27983, u_27980))}; invoke(t55399, NM(147), SITE(34848), t55400, uint32_t(2)); }); });
}
} }
(void)({ const Value t55405 = ({ const Value t55403[] = {({ const Value t55404[] = {rock3_27989, get(L2_27969, NM(38), SITE(34849)), Value(0.5)}; call(mixc14_27971, undefined, t55404, uint32_t(3)); }), Value(0.22)}; call(css11_27970, undefined, t55403, uint32_t(2)); }); set(c2_27968, NM(140), t55405, SITE(34850)); t55405; });
(void)({ const double t55406 = 0.9; set(c2_27968, NM(144), Value(t55406), SITE(34851)); t55406; });
(void)({ const Value t55407 = c2_27968; invoke(t55407, NM(145), SITE(34852), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55408 = c2_27968; invoke(t55408, NM(61), SITE(34853), nullptr, uint32_t(0)); });
return undefined;
}
// function 91843
Value w3361(const Call& c) { (void)c;     Value v_28660 = c[0]; 
return Value((num(v_28660) * 0.55));
}
// back4 98433
Value f3643(double k_30692, double m4_30683, double am_30650, double side__30652, double SPRING_30651, Value B12_30633) { 
double u_30693 = (-std::cos(((M_PI * k_30692) / m4_30683)));
return listed({Value((am_30650 + (side__30652 * u_30693))), Value((SPRING_30651 + ((2.95 + (num(get(B12_30633, NM(1651), SITE(37910))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_30693 * u_30693)))))))});
}
// function 99768
Value w3710(const Call& c) { (void)c;   const Value q2_31143 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2]; const Value out8_31140 = c.fn->held_()[3]; const double d_31165 = num(c.fn->held_()[4]);  Value i_31166 = c[0]; Value X_31167 = c[1]; Value h4_31168 = c[2]; 
(void)f3708(X_31167, (equal(q2_31143, TX(2368)) ? 0.5 : 0.58), MISSING, out8_31140, L2_31141, R3_31142);
for (Walk t62156(({ const Value t62159 = listed({listed({L2_31141, Value((-1.85))}), listed({Value((-1.85)), R3_31142})}); invoke(t62159, NM(3), SITE(38242), nullptr, uint32_t(0)); })); t62156.next();) { const Value t62157 = listOf(t62156.now()); Value j_31169 = element(t62157, 0.0); const Value t62158 = listOf(element(t62157, 1.0)); Value o0_31170 = element(t62158, 0.0); Value o1_31171 = element(t62158, 1.0);
{
double v_31172 = (0.93 + (0.15 * num(({ const Value t62160[] = {j_31169}; call(h4_31168, undefined, t62160, uint32_t(1)); }))));
if (less(({ const Value t62161[] = {j_31169, Value(1.0)}; call(h4_31168, undefined, t62161, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t62162 = out8_31140; ({ const Value t62163[] = {made(SHAPE(576), {listed({listed({X_31167, o0_31170}), listed({add(X_31167, Value(d_31165)), o0_31170}), listed({add(X_31167, Value(d_31165)), o1_31171}), listed({X_31167, o1_31171})}), listed({Value(v_31172), Value(v_31172), Value((v_31172 * 0.995))})})}; invoke(t62162, NM(5), SITE(38243), t62163, uint32_t(1)); }); });
}
if ((equal(q2_31143, TX(9)) && less(({ const Value t62164[] = {j_31169, Value(2.0)}; call(h4_31168, undefined, t62164, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_31173 = add(o0_31170, Value(({ double t62166 = (num(o1_31171) - num(o0_31170)); (t62166 * num(({ const Value t62165[] = {j_31169, Value(3.0)}; call(h4_31168, undefined, t62165, uint32_t(2)); }))); })));
(void)({ const Value t62167 = out8_31140; ({ const Value t62168[] = {made(SHAPE(577), {listed({listed({X_31167, u_31173}), listed({add(X_31167, Value((d_31165 * 0.5))), add(u_31173, Value((0.5 * (num(({ const Value t62169[] = {j_31169, Value(4.0)}; call(h4_31168, undefined, t62169, uint32_t(2)); })) - 0.5))))}), listed({add(X_31167, Value(d_31165)), add(u_31173, Value((1.4 * (num(({ const Value t62170[] = {j_31169, Value(5.0)}; call(h4_31168, undefined, t62170, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t62167, NM(5), SITE(38244), t62168, uint32_t(1)); }); });
}
}
if ((equal(q2_31143, TX(9)) && less(({ const Value t62171[] = {j_31169, Value(6.0)}; call(h4_31168, undefined, t62171, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t62175 = (num(X_31167) - 0.12); Value t62176 = add(o0_31170, Value(({ double t62173 = (num(o1_31171) - num(o0_31170)); (t62173 * num(({ const Value t62172[] = {j_31169, Value(7.0)}; call(h4_31168, undefined, t62172, uint32_t(2)); }))); }))); double t62177 = (0.16 + (0.3 * num(({ const Value t62174[] = {j_31169, Value(8.0)}; call(h4_31168, undefined, t62174, uint32_t(2)); })))); f3705(Value(t62175), t62176, 0.24, t62177, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out8_31140); });
}
if ((equal(q2_31143, TX(2369)) && less(({ const Value t62178[] = {j_31169, Value(2.0)}; call(h4_31168, undefined, t62178, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t62181 = add(X_31167, Value((6.0 * num(({ const Value t62179[] = {j_31169, Value(3.0)}; call(h4_31168, undefined, t62179, uint32_t(2)); }))))); Value t62182 = add(o0_31170, Value((2.0 * num(({ const Value t62180[] = {j_31169, Value(4.0)}; call(h4_31168, undefined, t62180, uint32_t(2)); }))))); f3705(t62181, t62182, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out8_31140); });
}
}
}
return undefined;
}
// over21 99896
Value f3729(Value f3_31265, double s2_31266, Value A3_31237) { 
Value t_31267 = get(({ const Value t62366 = A3_31237; ({ const Value t62367[] = {Value(s2_31266)}; invoke(t62366, NM(70), SITE(38336), t62367, uint32_t(1)); }); }), NM(263), SITE(38337));
return ({ const Value t62368 = f3_31265; ({ const Value t62369[] = {Value(function(w3730, "", 2, {t_31267}, 2))}; invoke(t62368, NM(41), SITE(38338), t62369, uint32_t(1)); }); });
}
// verge5 100101
Value f3750(double s2_31415, Value i_31387, Value sc_31385, Value out8_31389) { Globals& G = *now_; 
double d_31416 = (s2_31415 - num(get(i_31387, NM(64), SITE(38437)))); Value a3_31417 = add(f3747(Value(s2_31415), sc_31385, out8_31389), Value(0.55)); double b_31418 = (({ Value t62609 = ({ const Value t62608[] = {Value(d_31416)}; call(G.slip_554, undefined, t62608, uint32_t(1)); }); (num(t62609) * num(get(G.YARD_862, NM(748), SITE(38438)))); }) - 1.75);
return listed({a3_31417, Value(Jmax(num(a3_31417), b_31418))});
}
// face4 100197
Value f3757(double s0_31523, Value s1_31524, double y02_31525, double y12_31526, Value c2_31527, double k_31528, double f3_31529, double P14_31474, Value e_31519, Value L2_31453, Value a2_31457) { if (missing(f3_31529)) f3_31529 = (P14_31474 + (num(e_31519) * 0.285)); 
return (less(e_31519, Value(0.0), 0) ? ({ const Value t62820 = L2_31453; ({ const Value t62821[] = {({ const Value t62822[] = {s1_31524, Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62822, uint32_t(3)); }), ({ const Value t62823[] = {Value(s0_31523), Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62823, uint32_t(3)); }), ({ const Value t62824[] = {Value(s0_31523), Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62824, uint32_t(3)); }), ({ const Value t62825[] = {s1_31524, Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62825, uint32_t(3)); }), c2_31527, Value(k_31528)}; invoke(t62820, NM(1605), SITE(38505), t62821, uint32_t(6)); }); }) : ({ const Value t62826 = L2_31453; ({ const Value t62827[] = {({ const Value t62828[] = {Value(s0_31523), Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62828, uint32_t(3)); }), ({ const Value t62829[] = {s1_31524, Value(f3_31529), Value(y02_31525)}; call(a2_31457, undefined, t62829, uint32_t(3)); }), ({ const Value t62830[] = {s1_31524, Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62830, uint32_t(3)); }), ({ const Value t62831[] = {Value(s0_31523), Value(f3_31529), Value(y12_31526)}; call(a2_31457, undefined, t62831, uint32_t(3)); }), c2_31527, Value(k_31528)}; invoke(t62826, NM(1605), SITE(38506), t62827, uint32_t(6)); }); }));
}
// function 101882
Value w3773(const Call& c) { (void)c;     Value s2_31645 = c[0]; 
return get(s2_31645, NM(1271), SITE(38923));
}
// atCut 102233
Value f3800(Value a2_31771, Value b_31772, Value cut3_31758, Value c0_31759, Value c1_31760) { Globals& G = *now_; 
return ({ const Value t63661 = cut3_31758; !truthy(t63661) ? t63661 : Value((((!truthy(element(cut3_31758, 2.0)) && less(({ const Value t63657[] = {Value((num(element(a2_31771, 0.0)) - num(c0_31759)))}; call(G.abs10_3211, undefined, t63657, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t63658[] = {Value((num(element(b_31772, 0.0)) - num(c0_31759)))}; call(G.abs10_3211, undefined, t63658, uint32_t(1)); }), Value(0.001), 0)) || ((!truthy(element(cut3_31758, 3.0)) && less(({ const Value t63659[] = {Value((num(element(a2_31771, 0.0)) - num(c1_31760)))}; call(G.abs10_3211, undefined, t63659, uint32_t(1)); }), Value(0.001), 0)) && less(({ const Value t63660[] = {Value((num(element(b_31772, 0.0)) - num(c1_31760)))}; call(G.abs10_3211, undefined, t63660, uint32_t(1)); }), Value(0.001), 0)))); });
}
// box10 102472
Value f3867(Value l_32110) { 
return ({ const Value t64031 = l_32110; ({ const Value t64032[] = {Value(function(w3868, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t64031, NM(478), SITE(39697), t64032, uint32_t(2)); }); });
}
// function 102488
Value w3879(const Call& c) { (void)c;   const Value p_32134 = c.fn->held_()[0];  Value e_32136 = c[0]; 
return Value(equal(element(e_32136, 0.0), p_32134));
}
// gap 102995
Value f3937(Value x_32535, Value X_32536, Value Y_32537, double W8_32538, Value pos_32539) { Globals& G = *now_; 
double a2_32541 = f3938(Value(0.0), X_32536, W8_32538); double b_32542 = f3938(Value(G.WIDE8_3255), X_32536, W8_32538); double p_32543 = f3938(pos_32539, X_32536, W8_32538); bool in__32544 = (less(pos_32539, Value((-G.EARLY_3256)), 3) && less(pos_32539, Value(G.WIDE8_3255), 0)); Value c2_32545 = (in__32544 ? TX(2387) : (less(pos_32539, Value(G.WIDE8_3255), 3) ? get(G.C_113, NM(1079), SITE(40204)) : get(G.C_113, NM(60), SITE(40205))));
(void)({ const Value t64603 = TX(2397); set(x_32535, NM(49), t64603, SITE(40206)); t64603; });
(void)({ const Value t64604 = x_32535; invoke(t64604, NM(141), SITE(40207), nullptr, uint32_t(0)); });
(void)({ const Value t64605 = x_32535; ({ const Value t64606[] = {Value(((num(X_32536) - W8_32538) - 8.0)), Value((num(Y_32537) - 25.0)), Value((W8_32538 + 16.0)), Value(41.0), Value(6.0)}; invoke(t64605, NM(1486), SITE(40208), t64606, uint32_t(5)); }); });
(void)({ const Value t64607 = x_32535; invoke(t64607, NM(143), SITE(40209), nullptr, uint32_t(0)); });
(void)({ const Value t64608 = TX(2385); set(x_32535, NM(49), t64608, SITE(40210)); t64608; });
(void)({ const Value t64609 = x_32535; ({ const Value t64610[] = {Value((num(X_32536) - W8_32538)), Y_32537, Value(W8_32538), Value(3.0)}; invoke(t64609, NM(243), SITE(40211), t64610, uint32_t(4)); }); });
(void)({ const Value t64611 = c2_32545; set(x_32535, NM(49), t64611, SITE(40212)); t64611; });
(void)({ const Value t64612 = x_32535; ({ const Value t64613[] = {Value((num(X_32536) - W8_32538)), Y_32537, Value(Jmax(0.0, ((p_32543 - num(X_32536)) + W8_32538))), Value(3.0)}; invoke(t64612, NM(243), SITE(40213), t64613, uint32_t(4)); }); });
(void)({ const Value t64614 = (in__32544 ? TX(2387) : TX(2398)); set(x_32535, NM(49), t64614, SITE(40214)); t64614; });
(void)({ const Value t64615 = x_32535; ({ const Value t64616[] = {Value(a2_32541), Value((num(Y_32537) - 4.0)), Value((b_32542 - a2_32541)), Value(11.0)}; invoke(t64615, NM(243), SITE(40215), t64616, uint32_t(4)); }); });
(void)({ const Value t64617 = x_32535; invoke(t64617, NM(141), SITE(40216), nullptr, uint32_t(0)); });
(void)({ const Value t64618 = x_32535; ({ const Value t64619[] = {Value((p_32543 + 5.0)), add(Y_32537, Value(1.5))}; invoke(t64618, NM(148), SITE(40217), t64619, uint32_t(2)); }); });
(void)({ const Value t64620 = x_32535; ({ const Value t64621[] = {Value((p_32543 - 6.0)), Value((num(Y_32537) - 5.0))}; invoke(t64620, NM(147), SITE(40218), t64621, uint32_t(2)); }); });
(void)({ const Value t64622 = x_32535; ({ const Value t64623[] = {Value((p_32543 - 6.0)), add(Y_32537, Value(8.0))}; invoke(t64622, NM(147), SITE(40219), t64623, uint32_t(2)); }); });
(void)({ const Value t64624 = x_32535; invoke(t64624, NM(146), SITE(40220), nullptr, uint32_t(0)); });
(void)({ const Value t64625 = TX(1347); set(x_32535, NM(49), t64625, SITE(40221)); t64625; });
(void)({ const Value t64626 = x_32535; invoke(t64626, NM(143), SITE(40222), nullptr, uint32_t(0)); });
(void)({ const Value t64627 = TX(2399); set(x_32535, NM(140), t64627, SITE(40223)); t64627; });
(void)({ const double t64628 = 1.0; set(x_32535, NM(144), Value(t64628), SITE(40224)); t64628; });
(void)({ const Value t64629 = x_32535; invoke(t64629, NM(145), SITE(40225), nullptr, uint32_t(0)); });
(void)({ const Value t64631 = ({ const Value t64630[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t64630, uint32_t(2)); }); set(x_32535, NM(48), t64631, SITE(40226)); t64631; });
(void)({ const Value t64632 = c2_32545; set(x_32535, NM(49), t64632, SITE(40227)); t64632; });
(void)({ const Value t64633 = x_32535; ({ const Value t64634[] = {(in__32544 ? TX(2400) : (less(pos_32539, Value(0.0), 1) ? glue({({ const Value t64635 = G.U_107; ({ const Value t64636[] = {TX(2401), pos_32539, Value(1.0)}; invoke(t64635, NM(64), SITE(40228), t64636, uint32_t(3)); }); }), TX(2402)}) : glue({({ const Value t64637 = G.U_107; ({ const Value t64638[] = {TX(2401), Value((-num(pos_32539))), Value(1.0)}; invoke(t64637, NM(64), SITE(40229), t64638, uint32_t(3)); }); }), TX(2403)}))), Value((num(X_32536) - W8_32538)), Value((num(Y_32537) - 9.0))}; invoke(t64633, NM(53), SITE(40230), t64634, uint32_t(3)); }); });
return undefined;
}
// function 106510
Value w4121(const Call& c) { (void)c;   const Value y_33676 = c.fn->held_()[0]; const Value trim__33524 = c.fn->held_()[1]; const Value two6_33510 = c.fn->held_()[2]; const Value body__33523 = c.fn->held_()[3];  Value v_33680 = c[0]; Value e_33681 = c[1]; 
return Value((num(element(f4101(add(y_33676, Value(2.0)), trim__33524, two6_33510, body__33523), e_33681)) - num(v_33680)));
}
// slim2 106902
Value f4193(double x_34084, Value y_34085, Value z_34086, Value E2_33818) { Globals& G = *now_; 
Value g_34087 = get(E2_33818, NM(1734), SITE(41752));
if ((!truthy(g_34087) || less(z_34086, element(({ const Value t67261 = get(g_34087, NM(6), SITE(41753)); ({ const Value t67262[] = {Value((-1.0))}; invoke(t67261, NM(6), SITE(41754), t67262, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_34084);
}
double f3_34088 = ({ Value t67267 = ({ const Value t67263[] = {g_34087, y_34085}; call(G.round8_3402, undefined, t67263, uint32_t(2)); }); (num(t67267) * num(({ const Value t67264[] = {Value(((num(element(({ const Value t67265 = get(g_34087, NM(6), SITE(41755)); ({ const Value t67266[] = {Value((-1.0))}; invoke(t67265, NM(6), SITE(41756), t67266, uint32_t(1)); }); }), 0.0)) - num(z_34086)) / 14.0))}; call(G.clamp_25, undefined, t67264, uint32_t(1)); }))); });
return (truthy(f3_34088) ? ({ const Value t67268[] = {Value(x_34084), Value(Jmin(x_34084, num(({ const Value t67269[] = {get(g_34087, NM(6), SITE(41757)), z_34086}; call(G.line4_3406, undefined, t67269, uint32_t(2)); })))), Value(f3_34088)}; call(G.mix_26, undefined, t67268, uint32_t(3)); }) : Value(x_34084));
}
// f3 106950
Value w4208(const Call& c) { (void)c;   const double kS_33831 = num(c.fn->held_()[0]); const double S37_33823 = num(c.fn->held_()[1]); const double sideY_33832 = num(c.fn->held_()[2]); const double TT_33825 = num(c.fn->held_()[3]);  Value p_34147 = c[0]; 
return ({ Value t67405 = element(p_34147, 2.0); f4185(t67405, element(p_34147, 1.0), kS_33831, S37_33823, sideY_33832, TT_33825); });
}
// function 107506
Value w4317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34695 = c.fn->held_()[1]; const Value v_34699 = c.fn->held_()[2]; const double w_34689 = num(c.fn->held_()[3]);   
if (!equal(get(q2_34686, NM(1757), SITE(42009)), Value(0.0))) {
(void)({ const Value t67864[] = {P14_34695, Value((num(element(v_34699, 1.0)) * 0.5)), add(element(v_34699, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3424, undefined, t67864, uint32_t(4)); });
}
(void)({ double t67877 = ({ Value t67870 = ({ const Value t67865[] = {P14_34695, q2_34686}; call(G.drv_3425, undefined, t67865, uint32_t(2)); }); (num(t67870) * num(({ const Value t67869 = ({ Value t67867; t67867 = ({ const Value t67868 = get(q2_34686, NM(520), SITE(42010)); if (t67868.none()) goto L67866; element(t67868, 0.0); }); L67866: t67867; }); !t67869.none() ? t67869 : Value((w_34689 * 0.42)); }))); }); f4299(P14_34695, Value(t67877), ({ const Value t67876 = ({ Value t67872; t67872 = ({ const Value t67873 = get(q2_34686, NM(520), SITE(42011)); if (t67873.none()) goto L67871; element(t67873, 1.0); }); L67871: t67872; }); !t67876.none() ? t67876 : ({ Value t67875 = element(v_34699, 0.0); add(t67875, Value((({ Value t67874 = element(v_34699, 2.0); (num(t67874) - num(element(v_34699, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// podend 111759
Value f4360(Value P14_34914, Value front6_34915) { Globals& G = *now_; 
Value d_34916 = ({ const Value t68700[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3415, undefined, t68700, uint32_t(7)); });
(void)({ const Value t68701[] = {P14_34914, d_34916, Value(84.0), Value(190.0), Value(2.8)}; call(G.one5_3456, undefined, t68701, uint32_t(5)); });
(void)({ const Value t68702[] = {P14_34914, d_34916, Value(function(w4361, "", 0, {P14_34914, front6_34915, d_34916}, 2))}; call(G.inside9_3420, undefined, t68702, uint32_t(3)); });
(void)({ const Value t68703 = P14_34914; ({ const Value t68704[] = {TX(2480), Value(1.6), TX(1414), Value(0.9)}; invoke(t68703, NM(168), SITE(42353), t68704, uint32_t(4)); }); });
(void)({ const Value t68705 = P14_34914; ({ const Value t68706[] = {({ const Value t68707[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3413, undefined, t68707, uint32_t(5)); }), TX(1414), Value(0.8)}; invoke(t68705, NM(166), SITE(42354), t68706, uint32_t(3)); }); });
(void)({ const Value t68708 = P14_34914; ({ const Value t68709[] = {({ const Value t68710[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3413, undefined, t68710, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t68708, NM(166), SITE(42355), t68709, uint32_t(3)); }); });
return undefined;
}
// function 111762
Value w4361(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34914 = c.fn->held_()[0]; const Value front6_34915 = c.fn->held_()[1]; const Value d_34916 = c.fn->held_()[2];   
(void)({ const Value t68711 = P14_34914; ({ const Value t68712[] = {({ const Value t68713[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3413, undefined, t68713, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t68711, NM(166), SITE(42356), t68712, uint32_t(3)); }); });
for (Walk t68714((truthy(front6_34915) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t68714.next();) { const Value t68715 = listOf(t68714.now()); Value x_34917 = element(t68715, 0.0); Value y_34918 = element(t68715, 1.0); Value c2_34919 = element(t68715, 2.0);
{
(void)({ const Value t68716 = P14_34914; ({ const Value t68717[] = {({ const Value t68718[] = {Value((num(x_34917) - 16.0)), Value((num(y_34918) - 40.0)), add(x_34917, Value(16.0)), Value((num(y_34918) - 8.0)), Value(5.0)}; call(G.bx_3413, undefined, t68718, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t68716, NM(166), SITE(42357), t68717, uint32_t(3)); }); });
(void)({ const Value t68719[] = {P14_34914, listed({listed({x_34917, y_34918, c2_34919})}), Value(0.8)}; call(G.crowd2_3526, undefined, t68719, uint32_t(3)); });
}
}
(void)({ const Value t68720 = P14_34914; ({ const Value t68721[] = {d_34916, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3423, Value(0.42)})})}; invoke(t68720, NM(201), SITE(42358), t68721, uint32_t(4)); }); });
return undefined;
}
// up6 135145
Value f4470(Value k_35646) { 
return Value(function(w4471, "", 2, {k_35646}, 2));
}
// function 143383
Value w4526(const Call& c) { (void)c;   Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36019 = c.fn->held_()[1]; const Value c2_36017 = c.fn->held_()[2];  Value x_36022 = c[0]; 
return ({ const bool t70605 = equal(get(element(FAULTS2_35932->v, get(x_36022, NM(166), SITE(43505))), NM(1736), SITE(43506)), TX(242)); !t70605 ? Value(t70605) : ({ const Value t70604 = ({ const Value t70600 = get(o_36019, NM(1838), SITE(43507)); ({ const Value t70601[] = {Value(function(w4527, "", 1, {x_36022}, 2))}; invoke(t70600, NM(8), SITE(43508), t70601, uint32_t(1)); }); }); truthy(t70604) ? t70604 : Value(!truthy(({ const Value t70602 = get(get(c2_36017, NM(428), SITE(43509)), NM(1537), SITE(43510)); ({ const Value t70603[] = {get(x_36022, NM(166), SITE(43511))}; invoke(t70602, NM(249), SITE(43512), t70603, uint32_t(1)); }); }))); }); });
}
// function 143507
Value w4611(const Call& c) { (void)c;     Value x_36257 = c[0]; 
return get(x_36257, NM(1), SITE(44238));
}
// pace4 144137
double f4665(Value car3_36400, Value dist_36401, Value extra2_36402) { Globals& G = *now_; if (missing(dist_36401)) dist_36401 = Value(2.0); if (missing(extra2_36402)) extra2_36402 = Value(object()); 
Value t_36403 = ({ Value t71757 = G.T3_4349; element(t71757, get(car3_36400, NM(92), SITE(44656))); });
if (!truthy(t_36403)) {
return 0.0;
}
Value c2_36404 = ({ Value t71758 = G.CARS4_4344; element(t71758, get(car3_36400, NM(92), SITE(44657))); }); Value own8_36405 = ({ Value t71763 = G.TYRES2_4358; element(t71763, ({ const Value t71762 = ({ Value t71760; t71760 = ({ const Value t71761 = c2_36404; if (t71761.none()) goto L71759; get(t71761, NM(74), SITE(44658)); }); L71759: t71760; }); truthy(t71762) ? t71762 : TX(2821); })); }); Value ty_36406 = ({ Value t71772 = G.TYRES2_4358; element(t71772, ({ const Value t71771 = ({ const Value t71770 = ({ Value t71765; t71765 = ({ const Value t71766 = get(car3_36400, NM(1664), SITE(44659)); if (t71766.none()) goto L71764; get(t71766, NM(9), SITE(44660)); }); L71764: t71765; }); truthy(t71770) ? t71770 : ({ Value t71768; t71768 = ({ const Value t71769 = c2_36404; if (t71769.none()) goto L71767; get(t71769, NM(74), SITE(44661)); }); L71767: t71768; }); }); truthy(t71771) ? t71771 : TX(2821); })); }); Value left_36407 = ({ const Value t71776 = ({ Value t71774; t71774 = ({ const Value t71775 = get(car3_36400, NM(1664), SITE(44662)); if (t71775.none()) goto L71773; get(t71775, NM(37), SITE(44663)); }); L71773: t71774; }); !t71776.none() ? t71776 : Value(100.0); });
double k_36408 = ({ Value t71777 = get(ty_36406, NM(1954), SITE(44664)); (num(t71777) / num(get(own8_36405, NM(1954), SITE(44665)))); });
(void)(k_36408 = ({ double t71780 = k_36408; (t71780 * ({ double t71779 = (1.0 + (0.02 * (1.0 - (num(({ const Value t71778 = get(car3_36400, NM(1817), SITE(44666)); !t71778.none() ? t71778 : Value(100.0); })) / 100.0)))); (t71779 + (less(left_36407, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t71781(({ const Value t71782 = get(car3_36400, NM(1838), SITE(44667)); truthy(t71782) ? t71782 : Value(array()); })); t71781.next();) { Value x_36411 = t71781.now();
(void)(k_36408 = ({ double t71786 = k_36408; (t71786 * ({ Value t71785 = get(({ Value t71783 = G.FAULTS_4360; element(t71783, get(x_36411, NM(166), SITE(44668))); }), NM(460), SITE(44669)); Jpow(num(t71785), num(({ const Value t71784 = get(x_36411, NM(201), SITE(44670)); !t71784.none() ? t71784 : Value(1.0); }))); })); }));
}
(void)(k_36408 = ({ double t71789 = k_36408; (t71789 * (1.0 - ({ double t71788 = G.TRIM2_4450; (t71788 * num(({ const Value t71787 = get(car3_36400, NM(1037), SITE(44671)); truthy(t71787) ? t71787 : Value(0.0); }))); }))); }));
Value nos_36409 = ({ const Value t71794 = ({ const Value t71793 = get(extra2_36402, NM(1953), SITE(44672)); !t71793.none() ? t71793 : ({ Value t71791; t71791 = ({ const Value t71792 = get(car3_36400, NM(162), SITE(44673)); if (t71792.none()) goto L71790; get(t71792, NM(1953), SITE(44674)); }); L71790: t71791; }); }); !t71794.none() ? t71794 : Value(0.0); }); Value boost_36410 = ({ const Value t71799 = ({ const Value t71798 = get(extra2_36402, NM(1840), SITE(44675)); !t71798.none() ? t71798 : ({ Value t71796; t71796 = ({ const Value t71797 = get(car3_36400, NM(162), SITE(44676)); if (t71797.none()) goto L71795; get(t71797, NM(1840), SITE(44677)); }); L71795: t71796; }); }); !t71799.none() ? t71799 : Value(1.0); });
(void)(k_36408 = ({ double t71800 = k_36408; (t71800 * Jpow((1.0 + (0.62 * num(nos_36409))), ((-1.0) / 3.0))); }));
if (!equal(get(t_36403, NM(1920), SITE(44678)), TX(2822))) {
(void)(k_36408 = (k_36408 * Jpow(num(boost_36410), (-0.13))));
}
if (truthy(({ const Value t71802 = ({ const Value t71801 = get(car3_36400, NM(1848), SITE(44679)); !truthy(t71801) ? t71801 : Value(!equal(get(car3_36400, NM(1848), SITE(44680)), Value(1.0))); }); !truthy(t71802) ? t71802 : c2_36404; }))) {
(void)(k_36408 = ({ double t71805 = k_36408; (t71805 * (1.0 + ({ Value t71804 = (({ Value t71803 = get(car3_36400, NM(1848), SITE(44683)); equal(t71803, get(c2_36404, NM(1848), SITE(44684))); }) ? Value((-num(get(c2_36404, NM(603), SITE(44681))))) : add(get(c2_36404, NM(603), SITE(44682)), Value(0.06))); (num(t71804) / num(element(get(t_36403, NM(1811), SITE(44685)), 2.0))); }))); }));
}
(void)(k_36408 = ({ double t71811 = k_36408; (t71811 * ({ Value t71810 = ({ const Value t71806[] = {car3_36400}; call(G.mixPace_4418, undefined, t71806, uint32_t(1)); }); (num(t71810) * (truthy(({ Value t71808; t71808 = ({ const Value t71809 = get(car3_36400, NM(511), SITE(44686)); if (t71809.none()) goto L71807; get(t71809, NM(271), SITE(44687)); }); L71807: t71808; })) ? 0.994 : 1.0)); })); }));
return ({ Value t71812 = element(get(t_36403, NM(1811), SITE(44688)), dist_36401); (num(t71812) * k_36408); });
}
// clear2 144747
Value f4741(Value p_36694, Value car3_36682) { 
return ({ const Value t72693 = ({ const Value t72691 = get(car3_36682, NM(1838), SITE(45449)); ({ const Value t72692[] = {Value(function(w4742, "", 1, {p_36694}, 2))}; invoke(t72691, NM(4), SITE(45450), t72692, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72693, SITE(45451)); t72693; });
}
// function 146591
Value w4846(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_37047 = c.fn->held_()[0];  Value c2_37064 = c[0]; 
return ({ const Value t74390[] = {s2_37047, c2_37064}; call(G.ready6_4427, undefined, t74390, uint32_t(2)); });
}
// function 146602
Value w4863(const Call& c) { (void)c;     Value x_37091 = c[0]; 
return element(x_37091, 1.0);
}
// function 148898
Value w5033(const Call& c) { (void)c;     Value p2_37735 = c[0]; 
(void)({ const Value t75837 = p2_37735; ({ const Value t75838[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3733)}; invoke(t75837, NM(108), SITE(48139), t75838, uint32_t(5)); }); });
(void)({ const Value t75839 = p2_37735; ({ const Value t75840[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3734)}; invoke(t75839, NM(108), SITE(48140), t75840, uint32_t(5)); }); });
return undefined;
}
// function 149880
Value w5121(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38046 = c[0]; 
(void)({ const Value t76710 = p2_38046; ({ const Value t76711[] = {TX(3881), Value(0.17), Value(0.06), Value(0.2), ({ const Value t76712[] = {TX(3877)}; call(dim10_37963, undefined, t76712, uint32_t(1)); })}; invoke(t76710, NM(104), SITE(48595), t76711, uint32_t(5)); }); });
return undefined;
}
// function 149890
Value w5124(const Call& c) { (void)c;   const Value dim10_37963 = c.fn->held_()[0];  Value p2_38049 = c[0]; 
(void)({ const Value t76723 = p2_38049; ({ const Value t76724[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t76723, NM(289), SITE(48600), t76724, uint32_t(3)); }); });
for (Walk t76725(listed({Value(0.12), Value(0.66)})); t76725.next();) { Value a2_38050 = t76725.now();
(void)({ const Value t76726 = p2_38049; ({ const Value t76727[] = {a2_38050, Value(0.06), Value(0.055), TX(204)}; invoke(t76726, NM(94), SITE(48601), t76727, uint32_t(4)); }); });
}
(void)({ const Value t76728 = p2_38049; ({ const Value t76729[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t76730[] = {TX(1679)}; call(dim10_37963, undefined, t76730, uint32_t(1)); }), Value(0.02)}; invoke(t76728, NM(168), SITE(48602), t76729, uint32_t(3)); }); });
(void)({ const Value t76731 = p2_38049; ({ const Value t76732[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t76733[] = {TX(1679)}; call(dim10_37963, undefined, t76733, uint32_t(1)); }), Value(0.02)}; invoke(t76731, NM(168), SITE(48603), t76732, uint32_t(3)); }); });
(void)({ const Value t76734 = p2_38049; ({ const Value t76735[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t76736[] = {TX(1679)}; call(dim10_37963, undefined, t76736, uint32_t(1)); }), Value(0.016)}; invoke(t76734, NM(584), SITE(48604), t76735, uint32_t(4)); }); });
{ double n3_38051 = 1.0;
for (; (n3_38051 < 7.0); (n3_38051 = (n3_38051 + 1.0))) {
(void)({ const Value t76738 = p2_38049; ({ const Value t76739[] = {listed({listed({Value((0.04 + (n3_38051 * 0.1))), Value((0.91 - (n3_38051 * 0.017)))}), listed({Value((0.12 + (n3_38051 * 0.075))), Value(0.48)})}), ({ const Value t76740[] = {TX(1679)}; call(dim10_37963, undefined, t76740, uint32_t(1)); }), Value(0.007)}; invoke(t76738, NM(168), SITE(48605), t76739, uint32_t(3)); }); });
} }
(void)({ const Value t76741 = p2_38049; ({ const Value t76742[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t76743[] = {TX(3813)}; call(dim10_37963, undefined, t76743, uint32_t(1)); }), Value(0.026)}; invoke(t76741, NM(168), SITE(48606), t76742, uint32_t(3)); }); });
(void)({ const Value t76744 = p2_38049; ({ const Value t76745[] = {Value(0.3), Value(0.5), Value(function(w5125, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t76744, NM(410), SITE(48607), t76745, uint32_t(5)); }); });
return undefined;
}
// view 152007
Value w5297(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38539 = c.fn->held_()[0]; const double mid6_38543 = num(c.fn->held_()[1]);  Value t_38547 = c[0]; 
return (truthy(({ const Value t78183[] = {t_38547, Value(8.6), Value(10.6)}; call(G.on6_4774, undefined, t78183, uint32_t(3)); })) ? listed({add(get(G15_38539, NM(512), SITE(49398)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid6_38543), Value(1.1), ({ const Value t78181[] = {Value(1.2), Value(1.32), ({ const Value t78182[] = {t_38547, Value(4.0), Value(5.4)}; call(G.S19_4773, undefined, t78182, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78181, uint32_t(3)); })}));
}
// at 152114
Value w5341(const Call& c) { Globals& G = *now_; (void)c;   const double half__38675 = num(c.fn->held_()[0]); const Value P14_38671 = c.fn->held_()[1]; const Value X_38673 = c.fn->held_()[2]; const double hit2_38674 = num(c.fn->held_()[3]);  Value t_38680 = c[0]; 
double dx_38681 = f5339(t_38680, hit2_38674); bool second2_38682 = less(t_38680, Value(half__38675), 1); double s2_38683 = (num(t_38680) - half__38675); Value up6_38684 = (second2_38682 ? ({ const Value t78399[] = {Value(s2_38683), Value(2.2), Value(4.2)}; call(G.S19_4773, undefined, t78399, uint32_t(3)); }) : Value(0.0)); bool off3_38685 = (s2_38683 > 3.8); Value lx2_38686 = (second2_38682 ? ({ Value t78403 = ({ const Value t78400[] = {add(get(P14_38671, NM(272), SITE(49558)), Value(2.4)), add(X_38673, Value(1.72)), ({ const Value t78401[] = {Value(s2_38683), Value(0.0), Value(2.0)}; call(G.S19_4773, undefined, t78401, uint32_t(3)); })}; call(G.mix25_4768, undefined, t78400, uint32_t(3)); }); add(t78403, Value((num(({ const Value t78402[] = {Value(s2_38683), Value(4.8), Value(7.0)}; call(G.S19_4773, undefined, t78402, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_38687 = Value(array());
if (!second2_38682) {
{
if (less(t_38680, Value(3.8), 1)) {
(void)({ const Value t78404 = M7_38687; ({ const Value t78405[] = {({ Obj* t78406 = object(3); copyInto(t78406, ({ Value t78407 = listed({listed({Value(0.0), Value((num(X_38673) - 3.0)), TX(51)}), listed({Value(5.6), Value((num(X_38673) - 3.0)), TX(949)}), listed({Value(6.6), Value((num(X_38673) - 3.0)), TX(3679)})}); f4980(t_38680, TX(4168), t78407, Value(object())); })); t78406->put(NM(33), Value(0.0)); t78406->put(NM(96), Value((less(t_38680, Value(5.6), 0) ? 1.0 : 1.0))); Value{t78406}; })}; invoke(t78404, NM(5), SITE(49559), t78405, uint32_t(1)); }); });
}
(void)({ const Value t78408 = M7_38687; ({ const Value t78409[] = {({ Value t78410 = listed({listed({Value(0.0), add(X_38673, Value(1.5)), TX(51)}), listed({Value(2.2), add(X_38673, Value(1.5)), TX(916)}), listed({Value(4.2), add(X_38673, Value(1.5)), TX(51)}), listed({Value(5.4), add(X_38673, Value(1.3)), TX(752)})}); f4980(t_38680, TX(4169), t78410, made(SHAPE(177), {Value((-1.0))})); })}; invoke(t78408, NM(5), SITE(49560), t78409, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78411 = M7_38687; ({ const Value t78412[] = {made(SHAPE(878), {TX(4169), Value((num(get(P14_38671, NM(110), SITE(49561))) - 1.9)), Value(1.0), TX(778), t_38680}), made(SHAPE(878), {TX(4168), Value((num(get(P14_38671, NM(110), SITE(49562))) - 1.2)), Value((-1.0)), TX(779), t_38680}), made(SHAPE(878), {TX(3092), Value((num(get(P14_38671, NM(110), SITE(49563))) - 2.8)), Value(1.0), TX(779), add(t_38680, Value(1.0))}), made(SHAPE(882), {TX(2620), add(lx2_38686, Value(1.25)), Value((-1.0)), TX(2185), t_38680, Value(0.72), Value(1.0), TX(4170)})}; invoke(t78411, NM(5), SITE(49564), t78412, uint32_t(4)); }); });
}
}
return made(SHAPE(883), {Value(1.0), made(SHAPE(884), {Value(dx_38681)}), M7_38687, listed({Value(function(w5342, "", 1, {X_38673, Value(dx_38681), t_38680, Value(off3_38685)}, 2))}), made(SHAPE(241), {up6_38684}), listed({Value(function(w5344, "", 1, {P14_38671, t_38680}, 2))}), listed({Value(function(w5345, "", 1, {Value(second2_38682), lx2_38686, t_38680, up6_38684, Value(off3_38685), P14_38671}, 2))}), Value(function(w5351, "fx", 2, {t_38680, Value(hit2_38674), X_38673}, 2))});
}
// function 152153
Value w5360(const Call& c) { Globals& G = *now_; (void)c;     Value p2_38723 = c[0]; 
return ({ const Value t78480[] = {p2_38723, Value(0.36)}; call(G.packed_1421, undefined, t78480, uint32_t(2)); });
}
// function 152189
Value w5370(const Call& c) { (void)c;   const bool second2_38743 = truthy(c.fn->held_()[0]); const Value lx2_38747 = c.fn->held_()[1]; const Value t_38742 = c.fn->held_()[2]; const Value up6_38748 = c.fn->held_()[3]; const double s2_38744 = num(c.fn->held_()[4]); const Value P14_38732 = c.fn->held_()[5]; const Value wheels2_38746 = c.fn->held_()[6];  Value p_38758 = c[0]; 
if (second2_38743) {
(void)({ const Value t78524 = p_38758; ({ const Value t78525[] = {lx2_38747, Value(0.0), Value(function(w5371, "", 1, {t_38742, up6_38748, Value(s2_38744)}, 2))}; invoke(t78524, NM(410), SITE(49647), t78525, uint32_t(3)); }); });
}
(void)({ const Value t78526 = p_38758; ({ const Value t78527[] = {Value((num(get(P14_38732, NM(110), SITE(49648))) - 2.0)), Value(0.1), Value(function(w5372, "", 1, {}, 2))}; invoke(t78526, NM(410), SITE(49649), t78527, uint32_t(3)); }); });
for (Walk t78528(wheels2_38746); t78528.next();) { const Value t78529 = listOf(t78528.now()); Value x_38761 = element(t78529, 0.0); Value n3_38762 = element(t78529, 1.0);
(void)({ const Value t78530 = p_38758; ({ const Value t78531[] = {x_38761, Value(0.28), Value(function(w5373, "", 1, {}, 2)), Value(((-num(x_38761)) / 0.28))}; invoke(t78530, NM(410), SITE(49650), t78531, uint32_t(4)); }); });
}
{ Value a2_38764 = get(P14_38732, NM(37), SITE(49651));
for (; ({ Value t78533 = a2_38764; less(t78533, get(P14_38732, NM(272), SITE(49652)), 0); }); (void)(a2_38764 = add(a2_38764, Value(0.11)))) {
(void)({ const Value t78534 = p_38758; ({ const Value t78535[] = {listed({listed({a2_38764, Value((-0.06))}), listed({({ Value t78536 = a2_38764; add(t78536, Value((0.03 * std::sin((num(a2_38764) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_38764) * 17.0))))))})}), TX(4183), Value(0.014)}; invoke(t78534, NM(168), SITE(49653), t78535, uint32_t(3)); }); });
} }
return undefined;
}
// function 152208
Value w5377(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38773 = c.fn->held_()[0]; const Value X_38770 = c.fn->held_()[1]; const bool v_38769 = truthy(c.fn->held_()[2]);  Value p_38777 = c[0]; 
if (truthy(({ const Value t78554[] = {t_38773, Value(3.6), Value(8.0)}; call(G.on6_4774, undefined, t78554, uint32_t(3)); }))) {
(void)({ const Value t78555 = p_38777; ({ const Value t78556[] = {add(X_38770, Value(0.58)), Value(1.1), Value(function(w5378, "", 1, {Value(v_38769)}, 2))}; invoke(t78555, NM(410), SITE(49663), t78556, uint32_t(3)); }); });
}
if (less(t_38773, Value(9.0), 1)) {
(void)({ const Value t78557 = p_38777; ({ const Value t78558[] = {add(X_38770, Value(0.72)), Value(1.12), Value(function(w5379, "", 1, {}, 2))}; invoke(t78557, NM(410), SITE(49664), t78558, uint32_t(3)); }); });
}
return undefined;
}
// function 152502
Value w5419(const Call& c) { Globals& G = *now_; (void)c;     Value n4_38993 = c[0]; 
return listed({Value((0.02 + (num(n4_38993) * G.NUT_4833))), TX(4243)});
}
// build7 152866
Value f5512(Value id_39327, Value c2_39328) { Globals& G = *now_; 
Value b_39329 = (truthy(get(c2_39328, NM(321), SITE(50258))) ? ({ const Value t79561[] = {f5515(id_39327, c2_39328)}; call(G.half4_4847, undefined, t79561, uint32_t(1)); }) : f5515(id_39327, c2_39328)); Value a2_39330 = (equal(get(c2_39328, NM(889), SITE(50261)), TX(2726)) ? ({ Obj* t79562 = object(2); copyInto(t79562, b_39329); t79562->put(NM(213), ({ const Value t79563 = get(b_39329, NM(213), SITE(50259)); ({ const Value t79564[] = {Value(function(w5513, "", 1, {}, 2))}; invoke(t79563, NM(4), SITE(50260), t79564, uint32_t(1)); }); })); Value{t79562}; }) : b_39329); Value q2_39331 = ({ const Value t79569 = ({ const Value t79565 = get(get(c2_39328, NM(404), SITE(50262)), NM(1114), SITE(50263)); truthy(t79565) ? t79565 : Value((equal(get(get(c2_39328, NM(404), SITE(50264)), NM(9), SITE(50265)), TX(1275)) && equal(id_39327, TX(1100)))); }); !truthy(t79569) ? t79569 : ({ Value t79567; t79567 = ({ const Value t79568 = element(G.FITS_4849, id_39327); if (t79568.none()) goto L79566; element(t79568, get(c2_39328, NM(889), SITE(50266))); }); L79566: t79567; }); });
return (truthy(q2_39331) ? ({ Obj* t79570 = object(2); copyInto(t79570, a2_39330); t79570->put(NM(213), ({ const Value t79571 = get(a2_39330, NM(213), SITE(50267)); ({ const Value t79572[] = {Value(function(w5514, "", 1, {id_39327, q2_39331}, 2))}; invoke(t79571, NM(41), SITE(50268), t79572, uint32_t(1)); }); })); Value{t79570}; }) : a2_39330);
}
// function 153596
Value w5526(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_39363 = c.fn->held_()[0];  Value k_39376 = c[0]; 
return Value(equal(element(element(G.RARE4_4864, k_39376), 0.0), room7_39363));
}
// function 155408
Value w5573(const Call& c) { Globals& G = *now_; (void)c;   const Value y_39624 = c.fn->held_()[0];  Value p_39632 = c[0]; 
return ({ const Value t80132[] = {p_39632, Value((num(get(y_39624, NM(0), SITE(50698))) - 0.36)), Value(1.72), TX(4321)}; call(G.over20_4935, undefined, t80132, uint32_t(4)); });
}
// function 155498
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39712 = c.fn->held_()[0];  Value a3_39729 = c[0]; 
return ({ const Value t80268[] = {t_39712, a3_39729, add(a3_39729, Value(0.16))}; call(G.on11_4944, undefined, t80268, uint32_t(3)); });
}
// function 95
Value w5752(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t82299 = self; invoke(t82299, NM(204), SITE(52998), nullptr, uint32_t(0)); });
(void)({ const Value t82300 = self; ({ const Value t82301[] = {Value(true)}; invoke(t82300, NM(2207), SITE(52999), t82301, uint32_t(1)); }); });
return undefined;
}
// F 1222
Value w5869(const Call& c) { (void)c;     Value px3_40801 = c[0]; Value t83605 = c[1]; if (t83605.undef()) t83605 = Value(500.0); Value w_40802 = t83605; 
return glue({w_40802, TX(190), px3_40801, TX(4690)});
}
// clear 1511
Value w5889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t83915 = Value(object()); set(self, NM(200), t83915, SITE(54444)); t83915; });
return undefined;
}
// function 1965
Value w5963(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_41168 = num(c.fn->held_()[0]); const Value b_41174 = c.fn->held_()[1]; const Value w_41165 = c.fn->held_()[2]; const Value X_41169 = c.fn->held_()[3]; const Value hi_41170 = c.fn->held_()[4];  Value n3_41178 = c[0]; Value k_41179 = c[1]; 
double y02_41180 = (H6_41168 * num(add(k_41179, Value(1.0)))); Value Y_41181 = Value(function(w5964, "Y", 1, {Value(y02_41180), k_41179, Value(H6_41168), self}, 2));
(void)({ const Value t84587 = get(G.C_113, NM(204), SITE(55029)); set(b_41174, NM(49), t84587, SITE(55030)); t84587; });
(void)({ const Value t84588 = b_41174; ({ const Value t84589[] = {Value(0.0), Value(y02_41180), w_41165, Value(1.0)}; invoke(t84588, NM(243), SITE(55031), t84589, uint32_t(4)); }); });


if (truthy(get(self, NM(2200), SITE(55032)))) {
(void)({ Value t84590 = get(self, NM(2450), SITE(55033)); Value t84591 = f5967(get(self, NM(2450), SITE(55034)), k_41179); f5965(t84590, t84591, TX(4779), 1.2, listed({Value(3.0), Value(3.0)}), b_41174, X_41169, Y_41181); });
}
Value ys_41184 = f5967(hi_41170, k_41179);
(void)({ Value t84592 = (truthy(k_41179) ? get(G.C_113, NM(879), SITE(55035)) : get(G.C_113, NM(1487), SITE(55036))); f5965(hi_41170, ys_41184, t84592, 2.0, Value(array()), b_41174, X_41169, Y_41181); });
Box* m3_41185 = box(Value(0.0));
(void)({ const Value t84593 = ys_41184; ({ const Value t84594[] = {Value(function(w5969, "", 2, {ys_41184, Value(reinterpret_cast<uint64_t>(m3_41185), 0)}, 2))}; invoke(t84593, NM(12), SITE(55037), t84594, uint32_t(1)); }); });
(void)({ const Value t84595[] = {b_41174, n3_41178, Value(0.0), Value(((H6_41168 * num(k_41179)) + 14.0)), Value(12.5)}; call(G.label_133, undefined, t84595, uint32_t(5)); });
(void)({ const Value t84596[] = {b_41174, glue({({ const Value t84597 = G.U_107; ({ const Value t84598[] = {(truthy(k_41179) ? TX(4245) : TX(4384)), element(ys_41184, m3_41185->v)}; invoke(t84597, NM(64), SITE(55038), t84598, uint32_t(2)); }); }), TX(3144), Value((Jround((num(({ Value t84599 = get(hi_41170, NM(28), SITE(55039)); element(t84599, m3_41185->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H6_41168 * num(k_41179)) + 14.0)), Value(13.0), get(G.C_113, NM(60), SITE(55040)), TX(35), Value(600.0)}; call(G.label_133, undefined, t84596, uint32_t(8)); });
return undefined;
}
// max 2236
Value w5998(const Call& c) { (void)c;     Value r_41384 = c[0]; 
return Value(((std::ceil(((num(r_41384) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2806
Value w6039(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_41254 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value TAU85_41252 = c.fn->held_()[2]; const Value figured_41270 = c.fn->held_()[3]; const Value LEAN0_41261 = c.fn->held_()[4];  Value p_41650 = c[0]; Value S37_41651 = c[1]; Value D9_41652 = c[2]; 
Value x_41653 = get(p_41650, NM(0), SITE(55739)); Value W8_41654 = TX(5102);
(void)({ const Value t85768 = p_41650; ({ const Value t85769[] = {row({-150.0, 104.0, -150.0, -60.0, -128.0, -98.0, -30.0, -104.0, 30.0, -104.0, 128.0, -98.0, 150.0, -60.0, 150.0, 104.0}), listed({Value(10.0), Value(40.0), Value(40.0), Value(60.0), Value(60.0), Value(40.0), Value(40.0), Value(10.0)}), ({ const Value t85770 = p_41650; ({ const Value t85771[] = {Value(0.0), Value((-104.0)), Value(0.0), Value(104.0), TX(4994), TX(5103), TX(5104)}; invoke(t85770, NM(1043), SITE(55740), t85771, uint32_t(7)); }); }), TX(4844), Value(1.4)}; invoke(t85768, NM(250), SITE(55741), t85769, uint32_t(5)); }); });
for (Walk t85772(listed({Value((-70.0)), Value(70.0)})); t85772.next();) { Value X_41655 = t85772.now();
{
(void)({ const Value t85773 = p_41650; ({ const Value t85774[] = {X_41655, Value((-30.0)), Value(68.0), TX(4295)}; invoke(t85773, NM(215), SITE(55742), t85774, uint32_t(4)); }); });
(void)({ const Value t85775 = p_41650; ({ const Value t85776[] = {X_41655, Value((-30.0)), Value(66.6), Value(2.0), TX(5105)}; invoke(t85775, NM(313), SITE(55743), t85776, uint32_t(5)); }); });
(void)({ const Value t85777 = p_41650; ({ const Value t85778[] = {X_41655, Value((-30.0)), Value(63.0), TX(5106), TX(4827)}; invoke(t85777, NM(661), SITE(55744), t85778, uint32_t(5)); }); });
}
}
(void)({ const Value t85779 = p_41650; ({ const Value t85780[] = {S37_41651, Value(59.0), made(SHAPE(1067), {listed({Value(9.0), Value(9.0), Value(4.5)}), listed({Value(2.4), Value(2.0), Value(1.0)}), listed({W8_41654, W8_41654, TX(5107)}), TX(4830)})}; invoke(t85779, NM(2465), SITE(55745), t85780, uint32_t(3)); }); });
(void)({ const Value t85781 = p_41650; ({ const Value t85782[] = {S37_41651, get(S37_41651, NM(1079), SITE(55746)), get(S37_41651, NM(260), SITE(55747)), Value(47.5), Value(7.0), TX(5108)}; invoke(t85781, NM(881), SITE(55748), t85782, uint32_t(6)); }); });
(void)({ const Value t85783 = p_41650; ({ const Value t85784[] = {S37_41651, Value(42.6), Value(9.6), W8_41654, made(SHAPE(1068), {DIN3_41254, TX(4831)})}; invoke(t85783, NM(2466), SITE(55749), t85784, uint32_t(5)); }); });
(void)({ const Value t85785 = p_41650; ({ const Value t85786[] = {add(TX(5081), get(S37_41651, NM(2467), SITE(55750))), Value(70.0), Value((-48.0)), Value(6.6), TX(4833), made(SHAPE(1071), {Value(40.0)})}; invoke(t85785, NM(570), SITE(55751), t85786, uint32_t(6)); }); });
(void)f5986(p_41650, (-70.0), (-30.0), 59.0, f5980(D9_41652), undefined, figured_41270, LEAN0_41261, U2_41253);
(void)({ const Value t85787 = p_41650; ({ const Value t85788[] = {get(U2_41253, NM(97), SITE(55752)), Value((-70.0)), Value((-48.0)), Value(7.0), TX(4833)}; invoke(t85787, NM(570), SITE(55753), t85788, uint32_t(5)); }); });
(void)({ const Value t85789 = p_41650; ({ const Value t85790[] = {Value(70.0), Value(6.0), Value(17.5), TX(4999)}; invoke(t85789, NM(215), SITE(55754), t85790, uint32_t(4)); }); });
(void)({ const Value t85791 = p_41650; ({ const Value t85792[] = {Value(70.0), Value(6.0), Value(17.0), Value(0.9), TX(5109)}; invoke(t85791, NM(313), SITE(55755), t85792, uint32_t(5)); }); });
{ double i_41656 = 0.0;
for (; (i_41656 < 12.0); (i_41656 = (i_41656 + 1.0))) {
{
double a2_41657 = ((i_41656 * num(TAU85_41252)) / 12.0); double c2_41658 = std::cos(a2_41657); double t_41659 = std::sin(a2_41657);
(void)({ const Value t85794 = p_41650; ({ const Value t85795[] = {W8_41654, Value((truthy(Jmod(i_41656, 3.0)) ? 0.8 : 1.6)), Value((70.0 + (c2_41658 * 15.6))), Value((6.0 + (t_41659 * 15.6))), Value((70.0 + (c2_41658 * (truthy(Jmod(i_41656, 3.0)) ? 13.0 : 11.6)))), Value((6.0 + (t_41659 * (truthy(Jmod(i_41656, 3.0)) ? 13.0 : 11.6))))}; invoke(t85794, NM(204), SITE(55756), t85795, uint32_t(6)); }); });
}
} }
(void)({ const Value t85796 = p_41650; ({ const Value t85797[] = {Value((-146.0)), Value(48.0), Value(292.0), Value(52.0), Value(3.0), ({ const Value t85798 = p_41650; ({ const Value t85799[] = {Value(0.0), Value(48.0), Value(0.0), Value(100.0), TX(5110), TX(5111), TX(5112)}; invoke(t85798, NM(1043), SITE(55757), t85799, uint32_t(7)); }); }), TX(4827), Value(1.2)}; invoke(t85796, NM(212), SITE(55758), t85797, uint32_t(8)); }); });
(void)({ const Value t85800 = x_41653; invoke(t85800, NM(54), SITE(55759), nullptr, uint32_t(0)); });
(void)({ const Value t85801 = x_41653; invoke(t85801, NM(262), SITE(55760), nullptr, uint32_t(0)); });
{ double i_41660 = 0.0;
for (; (i_41660 < 24.0); (i_41660 = (i_41660 + 1.0))) {
(void)({ const Value t85803 = p_41650; ({ const Value t85804[] = {TX(5113), Value(0.8), Value((-146.0)), Value((49.0 + (i_41660 * 2.2))), Value(146.0), Value((49.0 + (i_41660 * 2.2)))}; invoke(t85803, NM(204), SITE(55761), t85804, uint32_t(6)); }); });
} }
{ double i_41661 = 0.0;
for (; (i_41661 < 134.0); (i_41661 = (i_41661 + 1.0))) {
(void)({ const Value t85806 = p_41650; ({ const Value t85807[] = {TX(5114), Value(0.7), Value(((-146.0) + (i_41661 * 2.2))), Value(48.0), Value(((-146.0) + (i_41661 * 2.2))), Value(100.0)}; invoke(t85806, NM(204), SITE(55762), t85807, uint32_t(6)); }); });
} }
(void)({ const Value t85808 = x_41653; invoke(t85808, NM(61), SITE(55763), nullptr, uint32_t(0)); });
for (Walk t85809(get(self, NM(1135), SITE(55764))); t85809.next();) { const Value t85810 = listOf(t85809.now()); Value X_41662 = element(t85810, 0.0); Value y_41663 = element(t85810, 1.0); Value n3_41664 = element(t85810, 2.0);
{
(void)({ const Value t85811 = p_41650; ({ const Value t85812[] = {X_41662, y_41663, Value(22.6), TX(4827)}; invoke(t85811, NM(215), SITE(55765), t85812, uint32_t(4)); }); });
(void)({ const Value t85813 = p_41650; ({ const Value t85814[] = {X_41662, y_41663, Value(21.4), Value((-62.0)), Value(62.0), made(SHAPE(1069), {Value(4.0), n3_41664, TX(4827), Value(1.6), W8_41654, Value(7.2), Value(0.5), (equal(n3_41664, TX(4795)) ? TX(4830) : null)})}; invoke(t85813, NM(1114), SITE(55766), t85814, uint32_t(6)); }); });
}
}
(void)({ const Value t85815 = p_41650; ({ const Value t85816[] = {Value(0.0), Value(72.0), Value(13.0), TX(5073)}; invoke(t85815, NM(215), SITE(55767), t85816, uint32_t(4)); }); });
(void)({ const Value t85817 = p_41650; ({ const Value t85818[] = {Value(0.0), Value(72.0), Value(11.6), Value(1.2), TX(5115)}; invoke(t85817, NM(313), SITE(55768), t85818, uint32_t(5)); }); });
(void)({ const Value t85819 = p_41650; ({ const Value t85820[] = {TX(5116), Value(4.0), Value(0.0), Value(72.0), Value(5.0), Value(94.0)}; invoke(t85819, NM(204), SITE(55769), t85820, uint32_t(6)); }); });
return undefined;
}
// function 3952
Value w6141(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_42381 = c.fn->held_()[0]; const Value clk2_41242 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value O2_42386 = c.fn->held_()[3]; const Value hub2_42387 = c.fn->held_()[4];  Value f3_42388 = c[0]; Value i_42389 = c[1]; 
const Value t87571 = listOf(element(get(self, NM(1135), SITE(56781)), i_42389)); Value x_42390 = element(t87571, 0.0); Value y_42391 = element(t87571, 1.0);
(void)({ const Value t87572 = p_42381; ({ const Value t87573[] = {x_42390, add(y_42391, Value(9.0)), ({ const Value t87574[] = {Value(((-58.0) + (116.0 * num(({ const Value t87575[] = {f3_42388, Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t87575, uint32_t(3)); })))))}; call(clk2_41242, undefined, t87574, uint32_t(1)); }), TX(4837), Value(21.0), Value(3.0), O2_42386, Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t87572, NM(527), SITE(56782), t87573, uint32_t(9)); }); });
(void)({ const Value t87576 = p_42381; ({ const Value t87577[] = {x_42390, add(y_42391, Value(9.0)), Value(5.0), hub2_42387}; invoke(t87576, NM(215), SITE(56783), t87577, uint32_t(4)); }); });
return undefined;
}
// function 4077
Value w6154(const Call& c) { (void)c;   const Value p_42483 = c.fn->held_()[0];  const Value t87750 = listOf(c[0]); Value c2_42495 = element(t87750, 0.0); Value on13_42496 = element(t87750, 1.0); Value i_42497 = c[1]; 
return ({ const Value t87751 = p_42483; ({ const Value t87752[] = {Value(((-29.0) + (num(i_42497) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_42496) ? c2_42495 : TX(5134))}; invoke(t87751, NM(212), SITE(56883), t87752, uint32_t(6)); }); });
}
// up 5899
Value w6264(const Call& c) { (void)c;     Value f3_43167 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_43167) * 1.5)))));
}
// live 6959
Value w6375(const Call& c) { Globals& G = *now_; (void)c;     Value p_43654 = c[0]; Value S37_43655 = c[1]; Value D9_43656 = c[2]; Value v_43657 = c[3]; 
if (!truthy(get(v_43657, NM(81), SITE(58988)))) {
return undefined;
}
Value G15_43658 = TX(5944); Value g_43659 = TX(5942); Value t_43660 = get(v_43657, NM(104), SITE(58989)); Value f3_43661 = (truthy(get(v_43657, NM(196), SITE(58992))) ? Value(1.0) : ({ const Value t91018[] = {Value(({ Value t91019 = get(v_43657, NM(28), SITE(58990)); (num(t91019) / num(get(S37_43655, NM(260), SITE(58991)))); }))}; call(G.clamp3_169, undefined, t91018, uint32_t(1)); }));
(void)({ const Value t91020 = p_43654; ({ const Value t91021[] = {Value((-44.0)), Value((54.0 - (108.0 * num(f3_43661)))), Value(22.0), Value((108.0 * num(f3_43661))), G15_43658}; invoke(t91020, NM(235), SITE(58993), t91021, uint32_t(5)); }); });
(void)({ const Value t91022 = p_43654; ({ const Value t91023[] = {get(v_43657, NM(879), SITE(58994)), Value(31.0), Value((-22.0)), Value(38.0), G15_43658, Value(0.0), made(SHAPE(1141), {Value(60.0), Value(0.1)})}; invoke(t91022, NM(2472), SITE(58995), t91023, uint32_t(7)); }); });
(void)({ const Value t91024 = p_43654; ({ const Value t91025[] = {get(v_43657, NM(2473), SITE(58996)), Value(28.0), Value(9.0), Value(9.4), g_43659, made(SHAPE(1138), {TX(5276)})}; invoke(t91024, NM(60), SITE(58997), t91025, uint32_t(6)); }); });
(void)({ const Value t91026 = p_43654; ({ const Value t91027[] = {get(v_43657, NM(57), SITE(58998)), Value(28.0), Value(38.0), Value(30.0), ({ const Value t91028 = v_43657; ({ const Value t91029[] = {G15_43658, TX(5945)}; invoke(t91028, NM(205), SITE(58999), t91029, uint32_t(2)); }); }), Value(0.0), made(SHAPE(732), {Value(0.11)})}; invoke(t91026, NM(2472), SITE(59000), t91027, uint32_t(7)); }); });

(void)f6376((-115.0), listed({listed({TX(3581), Value(toStr(Value(Jround(num(({ const Value t91030 = G.U_107; ({ const Value t91031[] = {TX(4603), get(t_43660, NM(2212), SITE(59001))}; invoke(t91030, NM(274), SITE(59002), t91031, uint32_t(2)); }); })))))), ({ const Value t91032[] = {t_43660}; call(G.oilT_180, undefined, t91032, uint32_t(1)); })}), listed({({ const Value t91035 = ({ const Value t91033 = G.U_107; ({ const Value t91034[] = {TX(4702)}; invoke(t91033, NM(18), SITE(59003), t91034, uint32_t(1)); }); }); invoke(t91035, NM(1542), SITE(59004), nullptr, uint32_t(0)); }), ({ const Value t91039 = ({ const Value t91036 = G.U_107; ({ const Value t91037[] = {TX(4702), ({ const Value t91038 = get(t_43660, NM(2453), SITE(59005)); truthy(t91038) ? t91038 : Value(0.0); })}; invoke(t91036, NM(274), SITE(59006), t91037, uint32_t(2)); }); }); ({ const Value t91040[] = {({ const Value t91041 = G.U_107; ({ const Value t91042[] = {TX(4702), Value(1.0)}; invoke(t91041, NM(2414), SITE(59007), t91042, uint32_t(2)); }); })}; invoke(t91039, NM(157), SITE(59008), t91040, uint32_t(1)); }); }), ({ const Value t91043[] = {t_43660}; call(G.oilP_179, undefined, t91043, uint32_t(1)); })}), listed({TX(4795), Value(toStr(Value(Jround(num(({ const Value t91044 = G.U_107; ({ const Value t91045[] = {TX(4603), get(t_43660, NM(2471), SITE(59009))}; invoke(t91044, NM(274), SITE(59010), t91045, uint32_t(2)); }); })))))), ({ const Value t91046[] = {t_43660}; call(G.water_181, undefined, t91046, uint32_t(1)); })}), listed({TX(4791), Value(toStr(Value(Jround((100.0 * num(({ const Value t91047[] = {t_43660, D9_43656}; call(G.fuel_182, undefined, t91047, uint32_t(2)); }))))))), ({ const Value t91048[] = {t_43660, D9_43656}; call(G.fuel_182, undefined, t91048, uint32_t(2)); })})}), p_43654, g_43659, G15_43658);
(void)f6376(115.0, listed({listed({TX(4832), Value(toStr(get(v_43657, NM(2488), SITE(59011)))), f3_43661}), listed({(equal(get(get(D9_43656, NM(910), SITE(59012)), NM(1920), SITE(59013)), TX(2822)) ? TX(5759) : TX(4805)), Value(toStr(Value(Jround((100.0 * num(({ const Value t91049[] = {({ const Value t91050[] = {t_43660, D9_43656}; call(G.press_183, undefined, t91050, uint32_t(2)); })}; call(G.clamp3_169, undefined, t91049, uint32_t(1)); }))))))), ({ const Value t91051[] = {t_43660, D9_43656}; call(G.press_183, undefined, t91051, uint32_t(2)); })}), listed({TX(3859), Value(toStr(Value(Jround((100.0 * num(({ const Value t91052 = get(t_43660, NM(522), SITE(59014)); truthy(t91052) ? t91052 : Value(0.0); }))))))), ({ const Value t91053 = get(t_43660, NM(522), SITE(59015)); truthy(t91053) ? t91053 : Value(0.0); })}), listed({TX(5946), Value(toStr(Value(Jround(num(({ const Value t91054 = G.U_107; ({ const Value t91055[] = {TX(4603), ({ const Value t91056 = get(t_43660, NM(2292), SITE(59016)); truthy(t91056) ? t91056 : Value(20.0); })}; invoke(t91054, NM(274), SITE(59017), t91055, uint32_t(2)); }); })))))), Value(((num(({ const Value t91057 = get(t_43660, NM(2292), SITE(59018)); truthy(t91057) ? t91057 : Value(20.0); })) - 20.0) / 130.0))})}), p_43654, g_43659, G15_43658);
return undefined;
}
// lamps 7277
Value w6400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_43817 = c[0]; Value t_43818 = c[1]; Value L2_43819 = c[2]; Value all6_43820 = c[3]; 
bool on13_43821 = less(get(t_43818, NM(1378), SITE(59401)), Value(0.0), 1); Value left_43822 = ({ const Value t91513 = listed({({ const Value t91509 = ({ const Value t91507 = G.DRY_91; ({ const Value t91508[] = {get(get(self, NM(910), SITE(59402)), NM(92), SITE(59403))}; invoke(t91507, NM(10), SITE(59404), t91508, uint32_t(1)); }); }); truthy(t91509) ? t91509 : listed({TX(3581), Value((less(get(t_43818, NM(2453), SITE(59405)), Value(0.7), 0) || less(get(t_43818, NM(2212), SITE(59406)), Value(130.0), 1))), get(G.C_113, NM(1079), SITE(59407))}); }), listed({TX(5972), Value(!truthy(get(t_43818, NM(2211), SITE(59408)))), get(G.C_113, NM(1079), SITE(59409))}), ({ const Value t91512 = ({ const Value t91510 = G.AIR_90; ({ const Value t91511[] = {get(get(self, NM(910), SITE(59410)), NM(92), SITE(59411))}; invoke(t91510, NM(10), SITE(59412), t91511, uint32_t(1)); }); }); truthy(t91512) ? t91512 : listed({TX(4792), Value(less(get(t_43818, NM(2471), SITE(59413)), Value(108.0), 1)), get(G.C_113, NM(1079), SITE(59414))}); })}); ({ const Value t91514[] = {get(global(NM(136), SITE(59415)), NM(1445), SITE(59416))}; invoke(t91513, NM(4), SITE(59417), t91514, uint32_t(1)); }); }); Value right_43823 = listed({listed({TX(5973), Value(less(get(t_43818, NM(2212), SITE(59418)), Value(50.0), 0)), get(G.C_113, NM(879), SITE(59419))}), listed({TX(4791), ({ const Value t91520 = get(t_43818, NM(2478), SITE(59420)); !t91520.none() ? t91520 : Value(({ Value t91519 = get(t_43818, NM(2275), SITE(59421)); less(t91519, Value(Jmax(0.4, (num(({ const Value t91518 = ({ Value t91516; t91516 = ({ const Value t91517 = get(get(self, NM(910), SITE(59422)), NM(1973), SITE(59423)); if (t91517.none()) goto L91515; get(t91517, NM(260), SITE(59424)); }); L91515: t91516; }); truthy(t91518) ? t91518 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_113, NM(58), SITE(59425))}), listed({TX(5946), Value(less(get(t_43818, NM(1664), SITE(59426)), Value(60.0), 0)), get(G.C_113, NM(58), SITE(59427))})}); double y_43824 = (num(get(L2_43819, NM(1793), SITE(59428))) - 3.5); double gap3_43825 = (less(get(L2_43819, NM(321), SITE(59429)), Value(130.0), 1) ? 7.0 : 5.0); Value few_43826 = ({ const Value t91522 = ({ const bool t91521 = less(get(L2_43819, NM(321), SITE(59430)), Value(84.0), 0); t91521 ? Value(t91521) : get(self, NM(2445), SITE(59431)); }); truthy(t91522) ? t91522 : Value(!!truthy(get(L2_43819, NM(542), SITE(59432)))); });
(void)({ const Value t91524 = ({ const Value t91523[] = {Value(10.5), Value(600.0)}; call(G.F_114, undefined, t91523, uint32_t(2)); }); set(x_43817, NM(48), t91524, SITE(59433)); t91524; });
(void)({ const Value t91525 = TX(35); set(x_43817, NM(52), t91525, SITE(59434)); t91525; });
(void)({ const Value t91526 = TX(2393); set(x_43817, NM(1700), t91526, SITE(59435)); t91526; });

Value p_43829 = Value(({ Value t91527 = get(L2_43819, NM(1039), SITE(59436)); (num(t91527) - num(get(L2_43819, NM(321), SITE(59437)))); }));
for (Walk t91528(left_43822); t91528.next();) { Value i_43833 = t91528.now();
if (truthy(({ const double t91529 = f6402(i_43833, p_43829, few_43826, on13_43821, all6_43820, x_43817, y_43824); truthy(t91529) ? Value(t91529) : Value(!truthy(few_43826)); }))) {
(void)(p_43829 = ({ Value t91530 = p_43829; add(t91530, add(f6401(i_43833, x_43817), Value(gap3_43825))); }));
}
}
(void)({ const Value t91531 = p_43829; set(self, NM(2447), t91531, SITE(59438)); t91531; });
(void)(p_43829 = ({ Value t91532 = get(L2_43819, NM(1039), SITE(59439)); add(t91532, get(L2_43819, NM(321), SITE(59440))); }));
for (Walk t91533(({ const Value t91534 = right_43823; invoke(t91534, NM(187), SITE(59441), nullptr, uint32_t(0)); })); t91533.next();) { Value i_43834 = t91533.now();
if (truthy(({ const Value t91539 = ({ const bool t91538 = (!truthy(few_43826) || ({ double t91536 = ({ Value t91535 = p_43829; (num(t91535) - num(f6401(i_43834, x_43817))); }); less(Value(t91536), add(get(self, NM(2447), SITE(59442)), Value(1.0)), 1); })); !t91538 ? Value(t91538) : Value(f6402(i_43834, Value(({ Value t91537 = p_43829; (num(t91537) - num(f6401(i_43834, x_43817))); })), few_43826, on13_43821, all6_43820, x_43817, y_43824)); }); truthy(t91539) ? t91539 : Value(!truthy(few_43826)); }))) {
(void)(p_43829 = Value(({ Value t91540 = p_43829; (num(t91540) - num(add(f6401(i_43834, x_43817), Value(gap3_43825)))); })));
}
}
(void)({ const Value t91541 = p_43829; set(self, NM(2448), t91541, SITE(59443)); t91541; });
return undefined;
}
// draw 10343
Value w6589(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44759 = c[0]; Value r_44760 = c[1]; Value s2_44761 = c[2]; 
(void)({ const Value t93514 = P14_44759; ({ const Value t93515[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_365}; invoke(t93514, NM(223), SITE(60813), t93515, uint32_t(5)); }); });
(void)({ const Value t93516 = P14_44759; ({ const Value t93517[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t93518 = P14_44759; ({ const Value t93519[] = {G.COPPER_367}; invoke(t93518, NM(217), SITE(60814), t93519, uint32_t(1)); }); })}; invoke(t93516, NM(211), SITE(60815), t93517, uint32_t(2)); }); });
(void)({ const Value t93520 = P14_44759; ({ const Value t93521[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_44761, made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t93520, NM(222), SITE(60816), t93521, uint32_t(10)); }); });
(void)({ const Value t93522 = P14_44759; ({ const Value t93523[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_365}; invoke(t93522, NM(223), SITE(60817), t93523, uint32_t(5)); }); });
(void)({ const Value t93524 = P14_44759; ({ const Value t93525[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_44761, Value(1.0)), made(SHAPE(420), {Value(1.0), Value(0.3)})}; invoke(t93524, NM(222), SITE(60818), t93525, uint32_t(10)); }); });
Value l_44762 = Value(array());
{ double e_44763 = 0.0;
for (; (e_44763 <= 10.0); (e_44763 = (e_44763 + 1.0))) {
{
double t_44764 = (M_PI * (1.0 - (e_44763 / 10.0)));
(void)({ const Value t93527 = l_44762; ({ const Value t93528[] = {listed({Value((20.0 + (12.5 * std::cos(t_44764)))), Value((24.3 + (7.6 * std::sin(t_44764))))})}; invoke(t93527, NM(5), SITE(60819), t93528, uint32_t(1)); }); });
}
} }
(void)({ const Value t93529 = P14_44759; ({ const Value t93530[] = {l_44762, ({ const Value t93531 = P14_44759; ({ const Value t93532[] = {G.COPPER_367}; invoke(t93531, NM(217), SITE(60820), t93532, uint32_t(1)); }); })}; invoke(t93529, NM(211), SITE(60821), t93530, uint32_t(2)); }); });
(void)({ const Value t93533 = P14_44759; ({ const Value t93534[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_365}; invoke(t93533, NM(212), SITE(60822), t93534, uint32_t(5)); }); });
(void)({ const Value t93535[] = {P14_44759, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_367, Value(0.2)}; call(G.tri_371, undefined, t93535, uint32_t(7)); });
(void)({ const Value t93536[] = {P14_44759, Value(20.0), Value(36.0)}; call(G.cross_373, undefined, t93536, uint32_t(3)); });
(void)({ const Value t93537 = P14_44759; ({ const Value t93538[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_365}; invoke(t93537, NM(212), SITE(60823), t93538, uint32_t(5)); }); });
(void)({ const Value t93539 = P14_44759; ({ const Value t93540[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_365}; invoke(t93539, NM(211), SITE(60824), t93540, uint32_t(2)); }); });
for (Walk t93541(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t93541.next();) { Value a2_44765 = t93541.now();
(void)({ const Value t93542 = P14_44759; ({ const Value t93543[] = {a2_44765, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t93542, NM(223), SITE(60825), t93543, uint32_t(5)); }); });
}
(void)({ const Value t93544 = P14_44759; ({ const Value t93545[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t93544, NM(212), SITE(60826), t93545, uint32_t(5)); }); });
return undefined;
}
// sag 11592
Value f6690(Value p_45366, Value q2_45367, double u2_45368, double d_45369) { Globals& G = *now_; 
return listed({({ const Value t95054[] = {element(p_45366, 0.0), element(q2_45367, 0.0), Value(u2_45368)}; call(G.mix_26, undefined, t95054, uint32_t(3)); }), Value((num(({ const Value t95055[] = {element(p_45366, 1.0), element(q2_45367, 1.0), Value(u2_45368)}; call(G.mix_26, undefined, t95055, uint32_t(3)); })) - (((d_45369 * 4.0) * u2_45368) * (1.0 - u2_45368))))});
}
// chimney 13096
Value w6773(const Call& c) { (void)c;     Value P14_45962 = c[0]; Value a2_45963 = c[1]; Value h4_45964 = c[2]; Value w_45965 = c[3]; Value t96989 = c[4]; if (t96989.undef()) t96989 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_45966 = t96989; 
(void)({ const Value t96990 = P14_45962; ({ const Value t96991[] = {Value((num(a2_45963) - (num(w_45965) / 2.0))), Value(0.0), w_45965, h4_45964, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_45965) * 0.62))}; invoke(t96990, NM(223), SITE(63315), t96991, uint32_t(6)); }); });
{ double e_45967 = 0.0;
for (; (e_45967 < 3.0); (e_45967 = (e_45967 + 1.0))) {
{
double u_45968 = (0.8 + (e_45967 * 0.072)); double q2_45969 = ((num(w_45965) * (1.0 - (0.38 * u_45968))) / 2.0);
(void)({ const Value t96993 = P14_45962; ({ const Value t96994[] = {Value((num(a2_45963) - q2_45969)), Value((num(h4_45964) * u_45968)), Value((q2_45969 * 2.0)), Value((num(h4_45964) * 0.036)), bands_45966, Value(false)}; invoke(t96993, NM(212), SITE(63316), t96994, uint32_t(6)); }); });
}
} }
(void)({ const Value t96995 = P14_45962; ({ const Value t96996[] = {a2_45963, add(h4_45964, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t96995, NM(225), SITE(63317), t96996, uint32_t(6)); }); });
return undefined;
}
// function 16853
Value w7056(const Call& c) { (void)c;   const Value r_47718 = c.fn->held_()[0]; const Value a2_47714 = c.fn->held_()[1]; const Value b_47715 = c.fn->held_()[2]; const Value c2_47716 = c.fn->held_()[3]; Box* n3_47717 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f7052(a2_47714, b_47715, c2_47716, n3_47717), Value(0.5), 0) ? (-1.0) : 1.0));
}
// horn 18838
Value w7123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t102145 = self; needObject(t102145); Value Q_47930 = get(t102145, NM(1135), SITE(66555)); Value T4_47931 = get(t102145, NM(809), SITE(66556)); Value A3_47932 = get(Q_47930, NM(1827), SITE(66557)); Value s2_47933 = get(T4_47931, NM(64), SITE(66558));
(void)({ const double t102146 = Jmin(6.0, num(add(get(self, NM(1910), SITE(66559)), Value(1.0)))); set(self, NM(1910), Value(t102146), SITE(66560)); t102146; });
bool still11_47934 = less(get(self, NM(1910), SITE(66561)), Value(3.4), 1); Value l_47935 = ({ const Value t102149 = ({ const Value t102147 = get(T4_47931, NM(168), SITE(66562)); ({ const Value t102148[] = {Value(function(w7124, "", 1, {s2_47933}, 2))}; invoke(t102147, NM(4), SITE(66563), t102148, uint32_t(1)); }); }); ({ const Value t102150[] = {Value(function(w7125, "", 2, {s2_47933}, 2))}; invoke(t102149, NM(21), SITE(66564), t102150, uint32_t(1)); }); });
Box* n3_47936 = box(Value(0.0));
Value soon2_47937 = Value(function(w7126, "soon2", 2, {Value(reinterpret_cast<uint64_t>(n3_47936), 0), self}, 2));
if (!still11_47934) {
(void)({ const Value t102151 = self; ({ const Value t102152[] = {Value(false)}; invoke(t102151, NM(497), SITE(66565), t102152, uint32_t(1)); }); });
}
if (still11_47934) {
return Value(0.0);
}
for (Walk t102153(l_47935); t102153.next();) { Value o_47943 = t102153.now();
{
Value c2_47944 = ({ const Value t102154[] = {o_47943}; call(G.classOf_621, undefined, t102154, uint32_t(1)); }); Value r_47945 = ({ const Value t102155 = self; invoke(t102155, NM(1250), SITE(66566), nullptr, uint32_t(0)); }); bool truck3_47946 = (equal(c2_47944, TX(1275)) || equal(c2_47944, TX(1834)));
if (less(n3_47936->v, Value(2.0), 3)) {
break;
}
if (equal(c2_47944, TX(1216))) {
{
(void)({ const double t102156 = 2.4; set(o_47943, NM(526), Value(t102156), SITE(66567)); t102156; });
(n3_47936->v = Value((num(n3_47936->v) + 1.0)));
if (less(r_47945, get(A3_47932, NM(513), SITE(66568)), 0)) {
(void)({ const Value t102157[] = {o_47943, Value(function(w7127, "", 1, {self}, 2))}; call(soon2_47937, undefined, t102157, uint32_t(2)); });
}
continue;
}
}
if (({ Value t102159 = ({ const Value t102158 = self; invoke(t102158, NM(1250), SITE(66569), nullptr, uint32_t(0)); }); less(t102159, get(A3_47932, NM(548), SITE(66570)), 0); })) {
{
(n3_47936->v = Value((num(n3_47936->v) + 1.0)));
(void)({ const Value t102160[] = {o_47943, Value(function(w7128, "", 1, {}, 2))}; call(soon2_47937, undefined, t102160, uint32_t(2)); });
}
}
if (less(r_47945, (truck3_47946 ? ({ const Value t102161 = get(A3_47932, NM(1658), SITE(66571)); !t102161.none() ? t102161 : get(A3_47932, NM(513), SITE(66572)); }) : get(A3_47932, NM(513), SITE(66573))), 0)) {
{
(n3_47936->v = Value((num(n3_47936->v) + 1.0)));
(void)({ const Value t102162[] = {o_47943, Value(function(w7129, "", 1, {Value(truck3_47946), A3_47932, self}, 2))}; call(soon2_47937, undefined, t102162, uint32_t(2)); });
}
}
}
}
return n3_47936->v;
}
// function 19150
Value w7147(const Call& c) { (void)c;   const Value art2_47992 = c.fn->held_()[0];  Value e_47994 = c[0]; 
return ({ const bool t102307 = less(element(e_47994, 1.0), Value(0.0), 1); !t102307 ? Value(t102307) : ({ const bool t102306 = (!equal(Value(kindOf(element(e_47994, 0.0))), TX(1736)) || !truthy(art2_47992)); t102306 ? Value(t102306) : element(art2_47992, element(e_47994, 0.0)); }); });
}
// tailOf 19995
Value w7228(const Call& c) { Globals& G = *now_; (void)c;     Value o_48419 = c[0]; 
Value p_48420 = ({ const Value t103443[] = {o_48419}; call(G.partsOf_663, undefined, t103443, uint32_t(1)); }); double way2_48421 = (truthy(({ Value t103446; t103446 = ({ const Value t103447 = p_48420; if (t103447.none()) goto L103445; element(t103447, 1.0); }); L103445: t103446; })) ? (num(get(element(p_48420, 1.0), NM(11), SITE(67965))) * 0.75) : (less(({ const Value t103444 = get(o_48419, NM(11), SITE(67967)); truthy(t103444) ? t103444 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_48419, NM(11), SITE(67966))) * 0.4) : 0.0));
return Value((truthy(way2_48421) ? Jmin(1.6, ((1.45 * way2_48421) / Jmax(5.0, num(({ const Value t103448 = get(o_48419, NM(150), SITE(67968)); truthy(t103448) ? t103448 : Value(0.0); }))))) : 0.0));
}
// over 21157
Value w7332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_49037 = c[0]; 
return (truthy(({ const Value t105122 = get(self, NM(447), SITE(69692)); !truthy(t105122) ? t105122 : Value(less(out8_49037, Value(0.0), 1)); })) ? Value((num(({ const Value t105121[] = {get(self, NM(447), SITE(69691)), out8_49037}; call(G.oursAt_41, undefined, t105121, uint32_t(2)); })) / 3.7)) : out8_49037);
}
// sitsip 22281
Value w7393(const Call& c) { Globals& G = *now_; (void)c;     Value t_49397 = c[0]; 
Value u_49398 = ({ const Value t106278[] = {t_49397, Value(5.0), Value(2.4)}; call(G.tog_719, undefined, t106278, uint32_t(3)); });
return made(SHAPE(1289), {Value(0.47), Value(0.03), ({ const Value t106279[] = {listed({Value(0.36), Value((-0.28))}), listed({Value(0.3), Value((-0.1))}), u_49398}; call(G.mid2_720, undefined, t106279, uint32_t(3)); }), listed({Value(0.28), Value((-0.34))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value((0.16 * num(u_49398)))});
}
// aim 22339
Value w7424(const Call& c) { Globals& G = *now_; (void)c;     Value t_49437 = c[0]; 
return made(SHAPE(1301), {listed({Value(0.55), Value((-0.02))}), listed({Value(0.5), Value((-0.05))}), Value(0.06), listed({listed({Value(0.2), Value(0.0)}), listed({Value((-0.18)), Value(0.0)})}), Value((0.02 * num(({ const Value t106358[] = {Value((num(t_49437) * 3.0))}; call(G.sin2_708, undefined, t106358, uint32_t(1)); }))))});
}
// monkeyWalk 25894
Value w7528(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49718 = c[0]; Value x_49719 = c[1]; Value y_49720 = c[2]; Value m3_49721 = c[3]; Value o_49722 = c[4]; 
return f670(c2_49718, x_49719, y_49720, m3_49721, o_49722, get(G.KINDS3_798, NM(2640), SITE(71278)), 1.0);
}
// track 26493
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49941 = c[0]; Value z_49942 = c[1]; Value side7_49943 = c[2]; 
Value w_49944 = get(self, NM(30), SITE(71583)); Value q2_49945 = ({ const Value t107229 = w_49944; ({ const Value t107230[] = {X_49941}; invoke(t107229, NM(98), SITE(71584), t107230, uint32_t(1)); }); });
if (truthy(({ const Value t107236 = ({ const Value t107233 = ({ const Value t107231 = self; ({ const Value t107232[] = {X_49941, side7_49943, Value(16.0)}; invoke(t107231, NM(362), SITE(71585), t107232, uint32_t(3)); }); }); truthy(t107233) ? t107233 : Value(less(get(q2_49945, NM(485), SITE(71586)), Value(0.02), 1)); }); truthy(t107236) ? t107236 : ({ const Value t107234 = self; ({ const Value t107235[] = {X_49941, side7_49943}; invoke(t107234, NM(468), SITE(71587), t107235, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t107237(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t107237.next();) { Value d_49948 = t107237.now();
if (truthy(({ const Value t107238 = self; ({ const Value t107239[] = {Value(std::floor(({ Value t107240 = add(X_49941, d_49948); (num(t107240) / G.STEP3_835); }))), side7_49943}; invoke(t107238, NM(81), SITE(71588), t107239, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t107246 = less(side7_49943, Value(0.0), 0); !t107246 ? Value(t107246) : ({ Value t107242; t107242 = lengthOf(({ const Value t107243 = get(self, NM(63), SITE(71589)); const Value t107244 = get(t107243, NM(1339), SITE(71590)); if (t107244.none()) goto L107241; ({ const Value t107245[] = {Value((num(X_49941) - 20.0)), add(X_49941, Value(20.0))}; call(t107244, t107243, t107245, uint32_t(2)); }); }), SITE(71591)); L107241: t107242; }); }))) {
return Value(false);
}
Value was_49946 = ({ const Value t107247 = w_49944; ({ const Value t107248[] = {X_49941}; invoke(t107247, NM(344), SITE(71592), t107248, uint32_t(1)); }); }); double at14_49947 = 45.0;
if ((std::fabs(({ Value t107251 = ({ const Value t107249 = self; ({ const Value t107250[] = {X_49941, Value(53.0), side7_49943}; invoke(t107249, NM(342), SITE(71593), t107250, uint32_t(3)); }); }); (num(t107251) - num(was_49946)); })) > 1.6)) {
return Value(false);
}
{ double e_49949 = 53.0;
for (; less(Value(e_49949), z_49942, 2); (void)(e_49949 = (e_49949 + 5.0))) {
{
Value h4_49950 = ({ const Value t107253 = self; ({ const Value t107254[] = {X_49941, Value(e_49949), side7_49943}; invoke(t107253, NM(342), SITE(71594), t107254, uint32_t(3)); }); });
if (({ double t107256 = std::fabs((num(h4_49950) - num(was_49946))); (t107256 > ((0.24 * ({ double t107255 = e_49949; (t107255 - at14_49947); })) + 0.3)); })) {
return Value(false);
}
(void)(was_49946 = h4_49950);
(void)(at14_49947 = e_49949);
}
} }
return Value(true);
}
// function 27342
Value w7662(const Call& c) { (void)c;   const Value s2_50176 = c.fn->held_()[0];  Value i_50177 = c[0]; 
return ({ const Value t107968[] = {({ const Value t107969 = s2_50176; ({ const Value t107970[] = {i_50177, add(i_50177, Value(2.0))}; invoke(t107969, NM(197), SITE(72180), t107970, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1087), SITE(72179)), undefined, t107968, uint32_t(2)); });
}
// gap 27798
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50335 = c[0]; Value U2_50336 = c[1]; 
Value y_50337 = ({ const Value t108521[] = {Value(({ Value t108522 = get(g_50335, NM(64), SITE(72605)); (num(t108522) - num(get(get(self, NM(92), SITE(72606)), NM(64), SITE(72607)))); })), U2_50336}; call(G.lat_867, undefined, t108521, uint32_t(2)); });
for (Walk t108523(({ Arr* t108524 = array(2); spread(t108524, get(self, NM(168), SITE(72608))); t108524->push(get(self, NM(825), SITE(72609))); Value{t108524}; })); t108523.next();) { Value o_50338 = t108523.now();
if (truthy(({ const Value t108528 = ({ const Value t108526 = ({ const Value t108525 = o_50338; !truthy(t108525) ? t108525 : Value(!equal(o_50338, g_50335)); }); !truthy(t108526) ? t108526 : Value((std::fabs(num(get(o_50338, NM(150), SITE(72610)))) > 0.4)); }); !truthy(t108528) ? t108528 : Value(({ Value t108527 = get(o_50338, NM(64), SITE(72611)); less(t108527, add(get(g_50335, NM(64), SITE(72612)), Value(1.0)), 0); })); }))) {
{
double w_50339 = ((num(({ Value t108531 = ({ const Value t108529[] = {o_50338}; call(G.width_873, undefined, t108529, uint32_t(1)); }); add(t108531, ({ const Value t108530[] = {g_50335}; call(G.width_873, undefined, t108530, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_50340 = ({ const Value t108532[] = {Value(({ Value t108533 = get(o_50338, NM(64), SITE(72613)); (num(t108533) - num(get(get(self, NM(92), SITE(72614)), NM(64), SITE(72615)))); })), get(o_50338, NM(833), SITE(72616))}; call(G.lat_867, undefined, t108532, uint32_t(2)); });
if (truthy(({ const Value t108543 = ({ const bool t108538 = (std::fabs((num(oy_50340) - num(y_50337))) < w_50339); t108538 ? Value(t108538) : ({ const Value t108537 = get(o_50338, NM(484), SITE(72617)); !truthy(t108537) ? t108537 : Value((std::fabs((num(({ const Value t108534[] = {Value(({ Value t108535 = get(g_50335, NM(64), SITE(72618)); (num(t108535) - num(get(get(self, NM(92), SITE(72619)), NM(64), SITE(72620)))); })), ({ Value t108536 = G.YARD_862; element(t108536, get(o_50338, NM(484), SITE(72621))); })}; call(G.lat_867, undefined, t108534, uint32_t(2)); })) - num(y_50337))) < w_50339)); }); }); !truthy(t108543) ? t108543 : Value(({ double t108542 = ({ double t108541 = ({ Value t108539 = get(g_50335, NM(64), SITE(72622)); (num(t108539) - num(get(o_50338, NM(64), SITE(72623)))); }); (t108541 - (num(({ Value t108540 = get(g_50335, NM(11), SITE(72624)); add(t108540, get(o_50338, NM(11), SITE(72625))); })) / 2.0)); }); (t108542 < ((num(get(o_50338, NM(150), SITE(72626))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// stop 33116
Value w7843(const Call& c) { (void)c;      
return Value(false);
}
// who 34542
Value w7931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t112229 = c[0]; if (t112229.undef()) t112229 = TX(674); Value kind3_51077 = t112229; Value t112230 = c[1]; if (t112230.undef()) t112230 = Value(object()); Value o_51078 = t112230; 
Value N8_51079 = get(self, NM(919), SITE(75535)); Value P14_51080 = ({ Obj* t112231 = object(2); copyInto(t112231, G.CLOTH2_1030); copyInto(t112231, get(get(get(get(self, NM(852), SITE(75536)), NM(30), SITE(75537)), NM(63), SITE(75538)), NM(111), SITE(75539))); Value{t112231}; }); Value L2_51081 = get(N8_51079, NM(63), SITE(75540)); Value q2_51082 = Value(function(w7932, "q2", 1, {self}, 2)); bool warm14_51083 = less(get(N8_51079, NM(84), SITE(75541)), Value(21.0), 1); bool cold3_51084 = less(get(N8_51079, NM(84), SITE(75542)), Value(8.0), 0);
if (equal(kind3_51077, TX(674))) {
(void)(kind3_51077 = ({ const Value t112232 = self; ({ const Value t112233[] = {TX(662), TX(662), TX(876), TX(876), TX(16), TX(661), TX(708)}; invoke(t112232, NM(899), SITE(75543), t112233, uint32_t(7)); }); }));
}
Value she_51085 = ({ const Value t112237 = ({ const Value t112236 = ({ const Value t112234 = regex(TX(6281), ""); ({ const Value t112235[] = {kind3_51077}; invoke(t112234, NM(196), SITE(75544), t112235, uint32_t(1)); }); }); !truthy(t112236) ? t112236 : Value(!equal(kind3_51077, TX(669))); }); !truthy(t112237) ? t112237 : Value(!equal(kind3_51077, TX(749))); }); Value old3_51086 = ({ const Value t112238 = kind3_51077; ({ const Value t112239[] = {TX(16)}; invoke(t112238, NM(331), SITE(75545), t112239, uint32_t(1)); }); }); bool kid3_51087 = ((equal(kind3_51077, TX(934)) || equal(kind3_51077, TX(711))) || equal(kind3_51077, TX(1111)));
Value a2_51088 = made(SHAPE(1357), {({ const Value t112240[] = {(truthy(({ const bool t112245 = kid3_51087; t112245 ? Value(t112245) : ({ const bool t112244 = equal(L2_51081, TX(10)); !t112244 ? Value(t112244) : ({ const Value t112242 = self; ({ const Value t112243[] = {Value(0.5)}; invoke(t112242, NM(584), SITE(75548), t112243, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_1031 : ({ const Value t112241 = get(P14_51080, NM(119), SITE(75546)); truthy(t112241) ? t112241 : get(G.CLOTH2_1030, NM(119), SITE(75547)); }))}; call(q2_51082, undefined, t112240, uint32_t(1)); }), ({ const Value t112246[] = {({ const Value t112247 = get(P14_51080, NM(113), SITE(75549)); truthy(t112247) ? t112247 : get(G.CLOTH2_1030, NM(113), SITE(75550)); })}; call(q2_51082, undefined, t112246, uint32_t(1)); }), (truthy(old3_51086) ? ({ const Value t112248 = self; ({ const Value t112249[] = {TX(53), TX(6282), TX(6283)}; invoke(t112248, NM(899), SITE(75551), t112249, uint32_t(3)); }); }) : ({ const Value t112250[] = {({ const Value t112251 = get(P14_51080, NM(114), SITE(75552)); truthy(t112251) ? t112251 : get(G.CLOTH2_1030, NM(114), SITE(75553)); })}; call(q2_51082, undefined, t112250, uint32_t(1)); })), ({ const Value t112252[] = {({ const Value t112253 = get(P14_51080, NM(115), SITE(75554)); truthy(t112253) ? t112253 : get(G.CLOTH2_1030, NM(115), SITE(75555)); })}; call(q2_51082, undefined, t112252, uint32_t(1)); }), ({ const Value t112254 = self; ({ const Value t112255[] = {TX(54), TX(55), TX(56)}; invoke(t112254, NM(899), SITE(75556), t112255, uint32_t(3)); }); })});
if ((warm14_51083 && !truthy(old3_51086))) {
{
(void)({ const double t112256 = 1.0; set(a2_51088, NM(122), Value(t112256), SITE(75557)); t112256; });
if (truthy(({ const Value t112257 = self; ({ const Value t112258[] = {Value((equal(L2_51081, TX(10)) ? 0.75 : ((equal(L2_51081, TX(12)) || equal(L2_51081, TX(19))) ? 0.45 : 0.3)))}; invoke(t112257, NM(584), SITE(75558), t112258, uint32_t(1)); }); }))) {
(void)({ const double t112259 = 1.0; set(a2_51088, NM(123), Value(t112259), SITE(75559)); t112259; });
}
}
}
if (cold3_51084) {
{
if (truthy(({ const Value t112260 = self; ({ const Value t112261[] = {Value(0.6)}; invoke(t112260, NM(584), SITE(75560), t112261, uint32_t(1)); }); }))) {
{
(void)({ const double t112262 = 3.0; set(a2_51088, NM(125), Value(t112262), SITE(75561)); t112262; });
(void)({ const Value t112264 = ({ const Value t112263[] = {G.BRIGHT2_1031}; call(q2_51082, undefined, t112263, uint32_t(1)); }); set(a2_51088, NM(126), t112264, SITE(75562)); t112264; });
}
}
(void)({ const double t112265 = 0.25; set(a2_51088, NM(124), Value(t112265), SITE(75563)); t112265; });
}
}
if (truthy(she_51085)) {
{
(void)({ const double t112268 = 1.0; put(a2_51088, ({ const Value t112266 = self; ({ const Value t112267[] = {TX(57), TX(148), TX(59), TX(57)}; invoke(t112266, NM(899), SITE(75564), t112267, uint32_t(4)); }); }), Value(t112268)); t112268; });
if (truthy(({ const Value t112269 = self; ({ const Value t112270[] = {Value((equal(L2_51081, TX(41)) ? 0.7 : 0.35))}; invoke(t112269, NM(584), SITE(75565), t112270, uint32_t(1)); }); }))) {
{
(void)({ const Value t112273 = ({ const Value t112271 = self; ({ const Value t112272[] = {Value(0.55), Value(1.05)}; invoke(t112271, NM(97), SITE(75566), t112272, uint32_t(2)); }); }); set(a2_51088, NM(120), t112273, SITE(75567)); t112273; });
(void)({ const double t112274 = 0.0; set(a2_51088, NM(123), Value(t112274), SITE(75568)); t112274; });
(void)({ const Value t112277 = ({ const Value t112275[] = {((equal(L2_51081, TX(41)) || warm14_51083) ? G.BRIGHT2_1031 : ({ const Value t112276 = get(P14_51080, NM(113), SITE(75569)); truthy(t112276) ? t112276 : get(G.CLOTH2_1030, NM(113), SITE(75570)); }))}; call(q2_51082, undefined, t112275, uint32_t(1)); }); set(a2_51088, NM(113), t112277, SITE(75571)); t112277; });
}
}
}
} else {
{
if (truthy(({ const Value t112281 = ({ const Value t112280 = ({ const Value t112278 = self; ({ const Value t112279[] = {Value(0.22)}; invoke(t112278, NM(584), SITE(75572), t112279, uint32_t(1)); }); }); !truthy(t112280) ? t112280 : Value(!kid3_51087); }); !truthy(t112281) ? t112281 : Value(!equal(kind3_51077, TX(708))); }))) {
(void)({ const double t112282 = 1.0; set(a2_51088, NM(121), Value(t112282), SITE(75573)); t112282; });
}
if (truthy(({ const Value t112285 = ({ const Value t112283 = self; ({ const Value t112284[] = {Value((truthy(old3_51086) ? 0.5 : 0.12))}; invoke(t112283, NM(584), SITE(75574), t112284, uint32_t(1)); }); }); !truthy(t112285) ? t112285 : Value(!kid3_51087); }))) {
(void)({ const double t112286 = 1.0; set(a2_51088, NM(641), Value(t112286), SITE(75575)); t112286; });
}
if (truthy(({ const Value t112289 = ({ const Value t112287 = self; ({ const Value t112288[] = {Value(0.18)}; invoke(t112287, NM(584), SITE(75576), t112288, uint32_t(1)); }); }); !truthy(t112289) ? t112289 : Value(!kid3_51087); }))) {
(void)({ const Value t112292 = ({ const Value t112290 = self; ({ const Value t112291[] = {Value(0.4), Value(1.0)}; invoke(t112290, NM(97), SITE(75577), t112291, uint32_t(2)); }); }); set(a2_51088, NM(124), t112292, SITE(75578)); t112292; });
}
}
}
if (kid3_51087) {
(void)({ const Value t112295 = (equal(kind3_51077, TX(1111)) ? Value(0.5) : ({ const Value t112293 = self; ({ const Value t112294[] = {Value(0.6), Value(0.76)}; invoke(t112293, NM(97), SITE(75579), t112294, uint32_t(2)); }); })); set(a2_51088, NM(117), t112295, SITE(75580)); t112295; });
} else {
if (equal(kind3_51077, TX(708))) {
(void)({ const double t112296 = 0.93; set(a2_51088, NM(117), Value(t112296), SITE(75581)); t112296; });
} else {
(void)({ const double t112300 = ({ double t112299 = (truthy(she_51085) ? 0.94 : 1.0); (t112299 * num(({ const Value t112297 = self; ({ const Value t112298[] = {Value(0.96), Value(1.05)}; invoke(t112297, NM(97), SITE(75582), t112298, uint32_t(2)); }); }))); }); set(a2_51088, NM(117), Value(t112300), SITE(75583)); t112300; });
}
}
if (truthy(old3_51086)) {
{
(void)({ const double t112301 = 0.8; set(a2_51088, NM(503), Value(t112301), SITE(75584)); t112301; });
if (truthy(({ const Value t112302 = self; ({ const Value t112303[] = {Value(0.35)}; invoke(t112302, NM(584), SITE(75585), t112303, uint32_t(1)); }); }))) {
(void)({ const Value t112304 = TX(6244); set(a2_51088, NM(10), t112304, SITE(75586)); t112304; });
}
}
}
if (truthy(({ const bool t112307 = !truthy(get(a2_51088, NM(125), SITE(75587))); !t112307 ? Value(t112307) : ({ const Value t112305 = self; ({ const Value t112306[] = {Value((warm14_51083 ? 0.3 : 0.14))}; invoke(t112305, NM(584), SITE(75588), t112306, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t112317 = (truthy(({ const bool t112316 = equal(L2_51081, TX(11)); !t112316 ? Value(t112316) : ({ const Value t112314 = self; ({ const Value t112315[] = {Value(0.5)}; invoke(t112314, NM(584), SITE(75591), t112315, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t112313 = equal(L2_51081, TX(60)); !t112313 ? Value(t112313) : ({ const Value t112311 = self; ({ const Value t112312[] = {Value(0.5)}; invoke(t112311, NM(584), SITE(75590), t112312, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t112310 = equal(L2_51081, TX(41)); !t112310 ? Value(t112310) : she_51085; })) ? Value(8.0) : ({ const Value t112308 = self; ({ const Value t112309[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t112308, NM(899), SITE(75589), t112309, uint32_t(3)); }); })))); set(a2_51088, NM(125), t112317, SITE(75592)); t112317; });
(void)({ const Value t112321 = (equal(get(a2_51088, NM(125), SITE(75595)), Value(6.0)) ? TX(61) : (equal(get(a2_51088, NM(125), SITE(75594)), Value(5.0)) ? ({ const Value t112318 = self; ({ const Value t112319[] = {TX(1007), TX(6284), TX(420)}; invoke(t112318, NM(899), SITE(75593), t112319, uint32_t(3)); }); }) : ({ const Value t112320[] = {G.BRIGHT2_1031}; call(q2_51082, undefined, t112320, uint32_t(1)); }))); set(a2_51088, NM(126), t112321, SITE(75596)); t112321; });
}
}
if (truthy(({ const bool t112324 = (less(get(N8_51079, NM(84), SITE(75597)), Value(17.0), 1) && !truthy(get(N8_51079, NM(189), SITE(75598)))); !t112324 ? Value(t112324) : ({ const Value t112322 = self; ({ const Value t112323[] = {Value(((equal(L2_51081, TX(10)) || equal(L2_51081, TX(11))) ? 0.4 : 0.12))}; invoke(t112322, NM(584), SITE(75599), t112323, uint32_t(1)); }); }); }))) {
(void)({ const double t112325 = 1.0; set(a2_51088, NM(642), Value(t112325), SITE(75600)); t112325; });
}
Value J4_51089 = ({ Value t112346 = made(SHAPE(1358), {made(SHAPE(1359), {TX(1320), Value(4.0), TX(2174), Value(1.0), ({ const Value t112326 = self; ({ const Value t112327[] = {Value(0.0), Value(0.5)}; invoke(t112326, NM(899), SITE(75601), t112327, uint32_t(2)); }); })}), made(SHAPE(1360), {TX(6285), Value(1.0), TX(6286), (truthy(({ const Value t112328 = self; ({ const Value t112329[] = {Value(0.4)}; invoke(t112328, NM(584), SITE(75602), t112329, uint32_t(1)); }); })) ? TX(1218) : Value(0.0)), Value(1.0)}), made(SHAPE(1361), {TX(70), TX(70), Value(8.0), TX(6287)}), made(SHAPE(1362), {TX(64), TX(64), Value(1.0), TX(6288), Value(1.02)}), made(SHAPE(1363), {({ const Value t112330 = self; ({ const Value t112331[] = {Value(0.5), Value(1.0)}; invoke(t112330, NM(97), SITE(75603), t112331, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t112332 = self; ({ const Value t112333[] = {Value(0.4)}; invoke(t112332, NM(584), SITE(75604), t112333, uint32_t(1)); }); })) ? TX(6289) : Value(0.0)), Value((truthy(({ const Value t112334 = self; ({ const Value t112335[] = {Value(0.6)}; invoke(t112334, NM(584), SITE(75605), t112335, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1364), {TX(555), TX(6290), ({ const Value t112336 = self; ({ const Value t112337[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t112336, NM(899), SITE(75606), t112337, uint32_t(3)); }); }), ({ const Value t112338 = self; ({ const Value t112339[] = {Value(0.0), Value(0.6)}; invoke(t112338, NM(899), SITE(75607), t112339, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t112340 = self; ({ const Value t112341[] = {Value(0.3)}; invoke(t112340, NM(584), SITE(75608), t112341, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1365), {TX(2374), TX(2374), TX(701), Value(0.0), Value(0.0), TX(4841)}), made(SHAPE(1366), {Value(5.0), ({ const Value t112342 = self; ({ const Value t112343[] = {TX(1007), TX(6284)}; invoke(t112342, NM(899), SITE(75609), t112343, uint32_t(2)); }); }), TX(74), TX(6266), TX(398), Value(0.0), Value(1.03)}), made(SHAPE(1367), {Value(1.0), TX(1133), TX(6291), Value(0.0), Value(0.0), Value(0.0), ({ const Value t112344 = self; ({ const Value t112345[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t112344, NM(899), SITE(75610), t112345, uint32_t(3)); }); })})}); element(t112346, kind3_51077); });
return ({ Obj* t112347 = object(5); t112347->put(NM(9), kind3_51077); t112347->put(NM(118), she_51085); copyInto(t112347, a2_51088); copyInto(t112347, J4_51089); copyInto(t112347, o_51078); Value{t112347}; });
}
// play 34904
Value w7979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_51228 = c[0]; Value spot6_51229 = c[1]; 
Value S37_51230 = ({ const Value t112823[] = {self, p_51228, spot6_51229}; construct(G.Scene_1037, t112823, uint32_t(3)); });
(void)({ const Value t112824 = self; ({ const Value t112825[] = {S37_51230, ({ const Value t112826 = p_51228; ({ const Value t112827[] = {S37_51230}; invoke(t112826, NM(869), SITE(76062), t112827, uint32_t(1)); }); })}; invoke(t112824, NM(311), SITE(76063), t112825, uint32_t(2)); }); });
return S37_51230;
}
// stone 35363
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value K_51535 = c[0]; Value a2_51536 = c[1]; Value x_51537 = c[2]; Value y_51538 = c[3]; Value m3_51539 = c[4]; Value t_51540 = c[5]; Value line8_51541 = c[6]; 
Value P14_51542 = ({ const Value t113547[] = {K_51535, a2_51536, x_51537, y_51538, m3_51539, line8_51541}; call(G.pen2_1045, undefined, t113547, uint32_t(6)); }); Value k_51543 = ({ const Value t113548 = get(a2_51536, NM(160), SITE(76717)); truthy(t113548) ? t113548 : Value(1.0); });
if (truthy(get(a2_51536, NM(190), SITE(76718)))) {
{
Value g_51544 = ({ const Value t113549 = get(K_51535, NM(110), SITE(76719)); ({ const Value t113550[] = {x_51537, Value((num(y_51538) - (0.08 * num(m3_51539)))), Value(0.0), x_51537, Value((num(y_51538) - (0.08 * num(m3_51539)))), Value((0.9 * num(m3_51539)))}; invoke(t113549, NM(244), SITE(76720), t113550, uint32_t(6)); }); });
(void)({ const Value t113551 = g_51544; ({ const Value t113552[] = {Value(0.0), TX(6307)}; invoke(t113551, NM(234), SITE(76721), t113552, uint32_t(2)); }); });
(void)({ const Value t113553 = g_51544; ({ const Value t113554[] = {Value(1.0), TX(6308)}; invoke(t113553, NM(234), SITE(76722), t113554, uint32_t(2)); }); });
(void)({ const Value t113555 = g_51544; set(get(K_51535, NM(110), SITE(76723)), NM(49), t113555, SITE(76724)); t113555; });
(void)({ const Value t113556 = get(K_51535, NM(110), SITE(76725)); ({ const Value t113557[] = {Value((num(x_51537) - (0.9 * num(m3_51539)))), Value((num(y_51538) - num(m3_51539))), Value((1.8 * num(m3_51539))), Value((1.8 * num(m3_51539)))}; invoke(t113556, NM(243), SITE(76726), t113557, uint32_t(4)); }); });
}
}
(void)({ const Value t113558 = P14_51542; ({ const Value t113559[] = {listed({listed({Value(((-0.17) * num(k_51543))), Value(0.0)}), listed({Value(((-0.19) * num(k_51543))), Value(0.1)}), listed({Value(((-0.09) * num(k_51543))), Value(0.19)}), listed({Value((0.1 * num(k_51543))), Value(0.18)}), listed({Value((0.18 * num(k_51543))), Value(0.09)}), listed({Value((0.15 * num(k_51543))), Value(0.0)})}), (truthy(get(a2_51536, NM(190), SITE(76728))) ? TX(6309) : ({ const Value t113560[] = {({ const Value t113561 = get(a2_51536, NM(131), SITE(76727)); truthy(t113561) ? t113561 : TX(6310); })}; call(t_51540, undefined, t113560, uint32_t(1)); }))}; invoke(t113558, NM(250), SITE(76729), t113559, uint32_t(2)); }); });
return undefined;
}
// pieces 35849
Value w8146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52088 = c[0]; 
return ({ const Value t114427 = get(self, NM(168), SITE(77256)); ({ const Value t114428[] = {Value(function(w8147, "", 1, {K_52088}, 2))}; invoke(t114427, NM(41), SITE(77257), t114428, uint32_t(1)); }); });
}
// function 37119
Value w8192(const Call& c) { (void)c;   const Value K_52337 = c.fn->held_()[0]; const Value p_52344 = c.fn->held_()[1]; const Value q2_52343 = c.fn->held_()[2];   
return ({ const Value t115212 = K_52337; ({ const Value t115213[] = {get(p_52344, NM(117), SITE(77903)), get(q2_52343, NM(90), SITE(77904)), get(q2_52343, NM(88), SITE(77905)), get(p_52344, NM(94), SITE(77906))}; invoke(t115212, NM(926), SITE(77907), t115213, uint32_t(4)); }); });
}
// draw 38529
Value w8221(const Call& c) { (void)c;     Value x_52467 = c[0]; Value w_52468 = c[1]; Value h4_52469 = c[2]; Value r_52470 = c[3]; 
double W8_52471 = 160.0; double H6_52472 = Jround(((160.0 * num(h4_52469)) / num(w_52468))); Value o_52473 = ({ const Value t115418 = x_52467; ({ const Value t115419[] = {Value(W8_52471), Value(H6_52472)}; invoke(t115418, NM(606), SITE(78013), t115419, uint32_t(2)); }); }); Value q2_52474 = ({ const Value t115420 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t115421[] = {Value(function(w8222, "", 0, {r_52470}, 2))}; invoke(t115420, NM(41), SITE(78014), t115421, uint32_t(1)); }); });
{ double j_52476 = 0.0;
for (; (j_52476 < H6_52472); (j_52476 = (j_52476 + 1.0))) {
{ double i_52477 = 0.0;
for (; (i_52477 < W8_52471); (i_52477 = (i_52477 + 1.0))) {
{
double u_52478 = (i_52477 / 26.0); double v_52479 = (j_52476 / 26.0);
for (Walk t115424(q2_52474); t115424.next();) { const Value t115425 = listOf(t115424.now()); Value a2_52483 = element(t115425, 0.0); Value b_52484 = element(t115425, 1.0); Value c3_52485 = element(t115425, 2.0); Value d_52486 = element(t115425, 3.0);
{
double U2_52487 = ({ double t115426 = u_52478; (t115426 + (0.8 * std::sin(num(add(Value(((v_52479 * num(c3_52485)) * 1.4)), a2_52483))))); });
(void)(v_52479 = ({ double t115427 = v_52479; (t115427 + (0.8 * std::sin(num(add(Value(((u_52478 * num(d_52486)) * 1.4)), b_52484))))); }));
(void)(u_52478 = U2_52487);
}
}
double t_52480 = ({ double t115428 = (u_52478 * 0.55); (t115428 + (v_52479 * 0.4)); }); double k_52481 = (({ double t115429 = (j_52476 * W8_52471); (t115429 + i_52477); }) * 4.0); double dark4_52482 = (0.62 + (0.2 * std::sin(v_52479)));
(void)({ const double t115430 = ((255.0 * dark4_52482) * (0.36 + (0.34 * std::cos((6.283 * t_52480))))); put(get(o_52473, NM(607), SITE(78015)), Value(k_52481), Value(t115430)); t115430; });
(void)({ const double t115431 = ((255.0 * dark4_52482) * (0.36 + (0.34 * std::cos((6.283 * (t_52480 + 0.33)))))); put(get(o_52473, NM(607), SITE(78016)), Value((k_52481 + 1.0)), Value(t115431)); t115431; });
(void)({ const double t115432 = ((255.0 * dark4_52482) * (0.45 + (0.36 * std::cos((6.283 * (t_52480 + 0.62)))))); put(get(o_52473, NM(607), SITE(78017)), Value((k_52481 + 2.0)), Value(t115432)); t115432; });
(void)({ const double t115433 = 255.0; put(get(o_52473, NM(607), SITE(78018)), Value((k_52481 + 3.0)), Value(t115433)); t115433; });
}
} }
} }
Value c2_52475 = ({ const Value t115434 = global(NM(31), SITE(78019)); ({ const Value t115435[] = {TX(310)}; invoke(t115434, NM(604), SITE(78020), t115435, uint32_t(1)); }); });
(void)({ const double t115436 = W8_52471; set(c2_52475, NM(51), Value(t115436), SITE(78021)); t115436; });
(void)({ const double t115437 = H6_52472; set(c2_52475, NM(344), Value(t115437), SITE(78022)); t115437; });
(void)({ const Value t115440 = ({ const Value t115438 = c2_52475; ({ const Value t115439[] = {TX(311)}; invoke(t115438, NM(605), SITE(78023), t115439, uint32_t(1)); }); }); ({ const Value t115441[] = {o_52473, Value(0.0), Value(0.0)}; invoke(t115440, NM(608), SITE(78024), t115441, uint32_t(3)); }); });
(void)({ const Value t115442 = TX(1481); set(x_52467, NM(1089), t115442, SITE(78025)); t115442; });
(void)({ const Value t115443 = x_52467; ({ const Value t115444[] = {c2_52475, Value(0.0), Value(0.0), w_52468, h4_52469}; invoke(t115443, NM(164), SITE(78026), t115444, uint32_t(5)); }); });
return undefined;
}
// closePath 41710
Value w8268(const Call& c) { (void)c;   const Value p_52659 = c.fn->held_()[0];   
(void)({ const Value t115855 = p_52659; invoke(t115855, NM(146), SITE(78214), nullptr, uint32_t(0)); });
return undefined;
}
// function 41928
Value w8297(const Call& c) { (void)c;     Value t_52760 = c[0]; 
return ({ const Value t116026 = regex(TX(1573), ""); ({ const Value t116027[] = {t_52760}; invoke(t116026, NM(196), SITE(78335), t116027, uint32_t(1)); }); });
}
// hubclock 43258
Value w8351(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1383;
}
// radio 43272
Value w8365(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1376;
}
// function 43374
Value w8396(const Call& c) { (void)c;     Value i_52815 = c[0]; 
return Value(equal(get(i_52815, NM(9), SITE(78410)), TX(189)));
}
// function 43448
Value w8417(const Call& c) { (void)c;   const Value o_52896 = c.fn->held_()[0]; const Value u_52903 = c.fn->held_()[1];   
return add(add(o_52896, u_52903), Value(0.2));
}
// ageOf 43754
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value w_53226 = c[0]; 
Value a2_53227 = ({ const Value t116933 = G.own4_1205; ({ const Value t116934[] = {w_53226}; invoke(t116933, NM(159), SITE(78714), t116934, uint32_t(1)); }); });
if (!truthy(a2_53227)) {
(void)({ const Value t116935 = G.own4_1205; ({ const Value t116936[] = {w_53226, (a2_53227 = ({ const Value t116937[] = {w_53226}; construct(G.Age_1204, t116937, uint32_t(1)); }))}; invoke(t116935, NM(162), SITE(78715), t116936, uint32_t(2)); }); });
}
return a2_53227;
}
// winter 46036
Value w8601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t118941 = c[0]; if (t118941.undef()) t118941 = get(self, NM(104), SITE(80007)); Value t_54176 = t118941; 
double d_54177 = Jmod(num(({ Value t118942 = get(get(self, NM(101), SITE(80008)), NM(327), SITE(80009)); add(t118942, Value((num(t_54176) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t118947 = ({ const Value t118946 = ({ const Value t118945 = ({ const Value t118944 = get(get(self, NM(63), SITE(80010)), NM(2734), SITE(80011)); !t118944.none() ? t118944 : ({ Value t118943 = G.WINTER_1296; element(t118943, get(get(self, NM(63), SITE(80012)), NM(1), SITE(80013))); }); }); !truthy(t118945) ? t118945 : Value(((d_54177 > 288.0) || (d_54177 < 105.0))); }); truthy(t118946) ? t118946 : Value(equal(get(self, NM(919), SITE(80014)), TX(6464))); }); truthy(t118947) ? t118947 : Value(equal(get(self, NM(919), SITE(80015)), TX(6466))); })) ? 1.0 : 0.0));
}
// puff 47295
Value w8710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54736 = c[0]; Value x_54737 = c[1]; Value y_54738 = c[2]; Value m3_54739 = c[3]; Value d_54740 = c[4]; Value X_54741 = c[5]; Value B12_54742 = c[6]; 
Value p_54743 = ({ const Value t120681 = get(B12_54742, NM(584), SITE(81420)); truthy(t120681) ? t120681 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t120682 = get(self, NM(1022), SITE(81421)); ({ const Value t120683[] = {K_54736, add(x_54737, Value(((num(d_54740) * num(({ Value t120684 = element(p_54743, 0.0); add(t120684, Value((less(get(B12_54742, NM(407), SITE(81422)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_54739)))), Value((num(y_54738) - (num(add(element(p_54743, 1.0), Value(0.12))) * num(m3_54739)))), m3_54739, d_54740, Value((num(X_54741) * 3.1)), Value((less(get(B12_54742, NM(407), SITE(81423)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t120682, NM(2748), SITE(81424), t120683, uint32_t(7)); }); });
return undefined;
}
// dog 48750
Value w8842(const Call& c) { (void)c;     Value p_55824 = c[0]; Value t122850 = c[1]; if (t122850.undef()) t122850 = Value(object()); Value s2_55825 = t122850; 
Value f3_55826 = TX(6609); Value d_55827 = TX(6610); Value w_55828 = TX(6611); Value t_55829 = ({ const Value t122851 = get(s2_55825, NM(104), SITE(83005)); truthy(t122851) ? t122851 : Value(0.0); }); double br_55830 = (std::sin((num(t_55829) * 2.1)) * 0.008); double tail3_55831 = (truthy(get(s2_55825, NM(731), SITE(83007))) ? ({ double t122852 = (std::sin((num(t_55829) * 15.0)) * 0.12); (t122852 * num(get(s2_55825, NM(731), SITE(83006)))); }) : 0.0);
if ((equal(get(s2_55825, NM(1678), SITE(83008)), TX(52)) || equal(get(s2_55825, NM(1678), SITE(83009)), TX(856)))) {
{
if (equal(get(s2_55825, NM(1678), SITE(83010)), TX(856))) {
{
(void)({ const Value t122853 = p_55824; ({ const Value t122854[] = {glue({TX(6612), Value((0.04 + tail3_55831)), TX(6613), Value((0.1 + tail3_55831))}), Value(0.0), f3_55826, Value(0.035)}; invoke(t122853, NM(766), SITE(83011), t122854, uint32_t(4)); }); });
(void)({ const Value t122855 = p_55824; ({ const Value t122856[] = {TX(6614), f3_55826}; invoke(t122855, NM(766), SITE(83012), t122856, uint32_t(2)); }); });
(void)({ const Value t122857 = p_55824; ({ const Value t122858[] = {TX(6615), w_55828, Value(0.0)}; invoke(t122857, NM(766), SITE(83013), t122858, uint32_t(3)); }); });
(void)({ const Value t122859 = p_55824; ({ const Value t122860[] = {Value(0.12), Value(0.55), Value(function(w8843, "", 1, {s2_55825, f3_55826, d_55827, w_55828}, 2)), Value((truthy(get(s2_55825, NM(616), SITE(83014))) ? 0.35 : 0.0))}; invoke(t122859, NM(410), SITE(83015), t122860, uint32_t(4)); }); });
return undefined;
}
}
Value a2_55832 = ({ const Value t122861 = get(s2_55825, NM(93), SITE(83016)); truthy(t122861) ? t122861 : Value(0.0); });
for (Walk t122862(listed({listed({Value((-0.24)), Value(0.4), d_55827}), listed({Value(0.17), Value(1.9), d_55827}), listed({Value((-0.19)), Value(3.5), f3_55826}), listed({Value(0.22), Value(5.0), f3_55826})})); t122862.next();) { const Value t122863 = listOf(t122862.now()); Value x_55834 = element(t122863, 0.0); Value q2_55835 = element(t122863, 1.0); Value c2_55836 = element(t122863, 2.0);
{
double S37_55837 = (std::sin(num(add(a2_55832, q2_55835))) * 0.1);
(void)({ const Value t122864 = p_55824; ({ const Value t122865[] = {listed({listed({x_55834, Value(0.28)}), listed({Value((num(add(x_55834, Value((S37_55837 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_55834, Value(S37_55837)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_55832, q2_55835)))) * 0.04)))})}), c2_55836, Value(0.045)}; invoke(t122864, NM(223), SITE(83017), t122865, uint32_t(3)); }); });
}
}
(void)({ const Value t122866 = p_55824; ({ const Value t122867[] = {glue({TX(6616), Value((0.46 + tail3_55831)), TX(6617), Value((0.55 + tail3_55831))}), Value(0.0), f3_55826, Value(0.035)}; invoke(t122866, NM(766), SITE(83018), t122867, uint32_t(4)); }); });
(void)({ const Value t122868 = p_55824; ({ const Value t122869[] = {TX(6618), f3_55826}; invoke(t122868, NM(766), SITE(83019), t122869, uint32_t(2)); }); });
(void)({ const Value t122870 = p_55824; ({ const Value t122871[] = {TX(6619), w_55828, Value(0.0)}; invoke(t122870, NM(766), SITE(83020), t122871, uint32_t(3)); }); });
(void)({ const Value t122872 = p_55824; ({ const Value t122873[] = {Value(0.33), Value(0.47), Value(function(w8844, "", 1, {s2_55825, f3_55826, d_55827, w_55828}, 2)), Value((truthy(get(s2_55825, NM(429), SITE(83021))) ? (-0.6) : 0.0))}; invoke(t122872, NM(410), SITE(83022), t122873, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t122874 = p_55824; ({ const Value t122875[] = {glue({TX(6620), Value((0.04 + (tail3_55831 * 0.6))), TX(6621), Value((0.1 + tail3_55831))}), Value(0.0), f3_55826, Value(0.04)}; invoke(t122874, NM(766), SITE(83023), t122875, uint32_t(4)); }); });
(void)({ const Value t122876 = p_55824; ({ const Value t122877[] = {glue({TX(6622), Value((0.2 + br_55830)), TX(1629), Value((0.24 + br_55830)), TX(6623), Value((0.25 + br_55830)), TX(6624)}), f3_55826}; invoke(t122876, NM(766), SITE(83024), t122877, uint32_t(2)); }); });
(void)({ const Value t122878 = p_55824; ({ const Value t122879[] = {glue({TX(6625)}), f3_55826}; invoke(t122878, NM(766), SITE(83025), t122879, uint32_t(2)); }); });
(void)({ const Value t122880 = p_55824; ({ const Value t122881[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_55828, Value(0.045)}; invoke(t122880, NM(223), SITE(83026), t122881, uint32_t(3)); }); });
if (equal(get(s2_55825, NM(1678), SITE(83027)), TX(780))) {
(void)({ const Value t122882 = p_55824; ({ const Value t122883[] = {Value(0.55), Value(0.25), Value(function(w8845, "", 1, {s2_55825, f3_55826, d_55827, w_55828}, 2))}; invoke(t122882, NM(410), SITE(83028), t122883, uint32_t(3)); }); });
} else {
(void)({ const Value t122884 = p_55824; ({ const Value t122885[] = {Value(0.56), Value(0.1), Value(function(w8846, "", 1, {s2_55825, f3_55826, d_55827, w_55828}, 2)), Value((-0.12))}; invoke(t122884, NM(410), SITE(83029), t122885, uint32_t(4)); }); });
}
return undefined;
}
// species 57761
Value w9255(const Call& c) { (void)c;     Value r_57872 = c[0]; 
return (less(r_57872, Value(0.16), 0) ? listed({TX(1756), Value(4.0), Value(9.0)}) : (less(r_57872, Value(0.4), 0) ? listed({TX(6871), Value(0.8), Value(1.8)}) : listed({TX(97), Value(0.7), Value(3.4)})));
}
// function 58141
Value w9301(const Call& c) { (void)c;   const Value P14_58074 = c.fn->held_()[0];  const Value t127902 = listOf(c[0]); Value t_58075 = element(t127902, 0.0); Value a2_58076 = element(t127902, 1.0); 
(void)({ const Value t127903 = P14_58074; ({ const Value t127904[] = {Value((num(a2_58076) - 0.08)), Value(0.0), Value(0.16), Value(1.9), listed({Value(206.0), Value(120.0), Value(60.0)})}; invoke(t127903, NM(212), SITE(86146), t127904, uint32_t(5)); }); });
(void)({ const Value t127905 = P14_58074; ({ const Value t127906[] = {Value((num(a2_58076) - 0.75)), Value(1.35), Value(1.5), Value(0.6), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t127905, NM(212), SITE(86147), t127906, uint32_t(5)); }); });
(void)({ const Value t127907 = P14_58074; ({ const Value t127908[] = {t_58075, a2_58076, Value(1.48), Value(0.5), listed({Value(60.0), Value(80.0), Value(110.0)})}; invoke(t127907, NM(60), SITE(86148), t127908, uint32_t(5)); }); });
return undefined;
}
// function 58507
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value e_58212 = c[0]; 
return ({ const Value t128189 = ({ const Value t128188[] = {e_58212}; call(G.day3_1707, undefined, t128188, uint32_t(1)); }); !truthy(t128189) ? t128189 : Value(less(get(get(e_58212, NM(102), SITE(86322)), NM(344), SITE(86323)), Value(1300.0), 1)); });
}
// head3 58918
Value w9381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58421 = c[0]; Value x_58422 = c[1]; Value y_58423 = c[2]; Value r_58424 = c[3]; Value n3_58425 = c[4]; 
Value l_58426 = Value(array());
{ double e_58427 = 0.0;
for (; less(Value(e_58427), n3_58425, 0); (e_58427 = (e_58427 + 1.0))) {
{
double a2_58428 = ({ double t128600 = (e_58427 / num(n3_58425)); (t128600 * G.TAU33_1722); }); double k_58429 = (num(r_58424) * ({ double t128602 = (truthy(double(i32(e_58427) & i32(1.0))) ? 0.8 : 1.04); (t128602 + (0.14 * (num(({ const Value t128601[] = {s2_58421, Value(e_58427), n3_58425}; call(G.hash_29, undefined, t128601, uint32_t(3)); })) - 0.5))); }));
(void)({ const Value t128603 = l_58426; ({ const Value t128604[] = {listed({add(x_58422, Value((std::cos(a2_58428) * k_58429))), Value(Jmax(0.02, num(add(y_58423, Value(((std::sin(a2_58428) * k_58429) * 0.8))))))})}; invoke(t128603, NM(5), SITE(86555), t128604, uint32_t(1)); }); });
}
} }
return l_58426;
}
// sage 58955
Value w9385(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t128649[] = {Value(6.0), G.sagebush_1746}; call(G.set3_1735, undefined, t128649, uint32_t(2)); });
}
// function 59904
Value w9442(const Call& c) { (void)c;   const Value K_58787 = c.fn->held_()[0]; const Value i_58788 = c.fn->held_()[1];  Value X_58796 = c[0]; 
return ({ const Value t129952 = get(K_58787, NM(63), SITE(87360)); ({ const Value t129953[] = {X_58796, Value((num(get(i_58788, NM(88), SITE(87361))) - 2.0))}; invoke(t129952, NM(6), SITE(87362), t129953, uint32_t(2)); }); });
}
// straight 59949
Value w9446(const Call& c) { Globals& G = *now_; (void)c;     Value K_58829 = c[0]; Value q2_58830 = c[1]; Value T4_58831 = c[2]; 
return ({ const Value t130046[] = {K_58829, get(T4_58831, NM(0), SITE(87436)), get(T4_58831, NM(33), SITE(87437)), get(T4_58831, NM(200), SITE(87438)), get(T4_58831, NM(205), SITE(87439))}; call(G.pen4_1730, undefined, t130046, uint32_t(5)); });
}
// burros 60016
Value w9458(const Call& c) { (void)c;     Value K_58891 = c[0]; Value q2_58892 = c[1]; Value T4_58893 = c[2]; 
(void)({ const Value t130220 = K_58891; ({ const Value t130221[] = {q2_58892, TX(761), made(SHAPE(1154), {Value(double(i32((2.0 + (num(({ const Value t130222 = T4_58893; ({ const Value t130223[] = {Value(1.0)}; invoke(t130222, NM(108), SITE(87573), t130223, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_58892, NM(88), SITE(87574)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(6962), TX(6963)}), listed({TX(764), TX(6964)}), listed({TX(6965), TX(6966)}), listed({TX(6967), TX(6968)})})})}; invoke(t130220, NM(1429), SITE(87575), t130221, uint32_t(3)); }); });
return undefined;
}
// r 60481
Value f9506(double n3_59155, Value i_59145) { Globals& G = *now_; 
return ({ const Value t130929[] = {get(i_59145, NM(86), SITE(88061)), Value(n3_59155)}; call(G.hash_29, undefined, t130929, uint32_t(2)); });
}
// has4 60587
Value w9528(const Call& c) { (void)c;     Value K_59265 = c[0]; Value k_59266 = c[1]; 
return ({ const Value t131086 = element(({ Value t131084 = get(K_59265, NM(351), SITE(88114)); element(t131084, get(K_59265, NM(352), SITE(88115))); }), k_59266); truthy(t131086) ? t131086 : element(({ Value t131085 = get(K_59265, NM(351), SITE(88116)); element(t131085, get(K_59265, NM(354), SITE(88117))); }), k_59266); });
}
// function 62444
Value w9656(const Call& c) { (void)c;   const Value R3_59699 = c.fn->held_()[0];  Value p_59704 = c[0]; 
return ({ Arr* t131746 = array(1); spread(t131746, p_59704); const Value t131746r = call(R3_59699, undefined, t131746->a, uint32_t(t131746->n)); keep(t131746); t131746r; });
}
// function 62989
Value w9706(const Call& c) { (void)c;     Value a2_60042 = c[0]; 
return listed({listed({a2_60042, Value(0.0)}), listed({a2_60042, Value(12.0)})});
}
// boneyard 63368
Value w9737(const Call& c) { Globals& G = *now_; (void)c;     Value K_60247 = c[0]; Value i_60248 = c[1]; Value T4_60249 = c[2]; 
Value P14_60250 = ({ const Value t133350[] = {K_60247, T4_60249, made(SHAPE(1195), {({ const Value t133351 = K_60247; ({ const Value t133352[] = {Value(0.9), get(T4_60249, NM(200), SITE(89486))}; invoke(t133351, NM(356), SITE(89487), t133352, uint32_t(2)); }); }), Value((less(({ const Value t133353 = T4_60249; ({ const Value t133354[] = {Value(1.0)}; invoke(t133353, NM(108), SITE(89488), t133354, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133350, uint32_t(3)); }); Value C4_60251 = listed({listed({Value(176.0), Value(60.0), Value(50.0)}), listed({Value(40.0), Value(84.0), Value(140.0)}), listed({Value(220.0), Value(160.0), Value(50.0)}), listed({Value(70.0), Value(130.0), Value(100.0)}), listed({Value(120.0), Value(70.0), Value(130.0)}), listed({Value(200.0), Value(110.0), Value(60.0)}), listed({Value(60.0), Value(66.0), Value(76.0)})});
{ double q2_60252 = 2.0;
for (; (q2_60252 >= 0.0); (q2_60252 = (q2_60252 - 1.0))) {
{ double e_60253 = 0.0;
for (; (e_60253 < 4.0); (e_60253 = (e_60253 + 1.0))) {
{
Value s2_60254 = ({ Value t133358 = ({ Value t133357 = get(i_60248, NM(86), SITE(89489)); add(t133357, Value((e_60253 * 3.0))); }); add(t133358, Value((q2_60252 * 7.0))); }); Value len_60255 = ({ Value t133359 = listed({Value(38.0), Value(44.0), Value(56.0), Value(40.0)}); element(t133359, double(i32(double(i32(num(s2_60254)) >> (u32(1.0) & 31))) & i32(3.0))); });
(void)({ const Value t133360[] = {P14_60250, Value(({ double t133363 = ({ double t133361 = ((-118.0) + (e_60253 * 58.0)); (t133361 + (q2_60252 * 15.0)); }); (t133363 + (8.0 * num(({ const Value t133362[] = {s2_60254, Value(1.0)}; call(G.hash_29, undefined, t133362, uint32_t(2)); })))); })), Value(((q2_60252 * 5.4) - 1.0)), len_60255, element(C4_60251, Jmod(num(s2_60254), 7.0)), s2_60254, made(SHAPE(1554), {Value(true)})}; call(G.liner_1893, undefined, t133360, uint32_t(7)); });
}
} }
} }
(void)({ const Value t133364[] = {K_60247, i_60248, Value((num(get(i_60248, NM(88), SITE(89490))) - 1.0)), listed({listed({Value((-24.0)), TX(1274), TX(6154)})})}; call(G.cars2_1886, undefined, t133364, uint32_t(4)); });
return undefined;
}
// blackbear 64510
Value w9869(const Call& c) { Globals& G = *now_; (void)c;     Value K_60989 = c[0]; Value q2_60990 = c[1]; Value T4_60991 = c[2]; 
Value g_60992 = ({ const Value t135230[] = {K_60989, Value(16.0), Value(0.5), ({ const Value t135231 = T4_60991; ({ const Value t135232[] = {Value(1.0)}; invoke(t135231, NM(108), SITE(90639), t135232, uint32_t(1)); }); })}; call(G.toFro_282, undefined, t135230, uint32_t(4)); }); double n3_60993 = (less(({ const Value t135233 = T4_60991; ({ const Value t135234[] = {Value(2.0)}; invoke(t135233, NM(108), SITE(90640), t135234, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0);
(void)({ const Value t135235 = K_60989; ({ const Value t135236[] = {TX(7146), ({ Value t135237 = get(q2_60990, NM(64), SITE(90641)); add(t135237, get(g_60992, NM(0), SITE(90642))); }), get(q2_60990, NM(88), SITE(90643)), made(SHAPE(1512), {({ const Value t135238 = get(g_60992, NM(96), SITE(90644)); truthy(t135238) ? t135238 : Value(1.0); }), Value((num(get(K_60989, NM(105), SITE(90645))) * 2.2)), TX(7348)})}; invoke(t135235, NM(926), SITE(90646), t135236, uint32_t(4)); }); });
{ double e_60994 = 0.0;
for (; (e_60994 < n3_60993); (e_60994 = (e_60994 + 1.0))) {
(void)({ const Value t135240 = K_60989; ({ const Value t135241[] = {TX(7146), Value(({ Value t135245 = ({ Value t135242 = get(q2_60990, NM(64), SITE(90647)); add(t135242, get(g_60992, NM(0), SITE(90648))); }); (num(t135245) - ({ double t135244 = (2.2 + (e_60994 * 1.1)); (t135244 * num(({ const Value t135243 = get(g_60992, NM(96), SITE(90649)); truthy(t135243) ? t135243 : Value(1.0); }))); })); })), get(q2_60990, NM(88), SITE(90650)), made(SHAPE(1592), {({ const Value t135246 = get(g_60992, NM(96), SITE(90651)); truthy(t135246) ? t135246 : Value(1.0); }), Value(({ double t135247 = (num(get(K_60989, NM(105), SITE(90652))) * 3.6); (t135247 + e_60994); })), TX(430), Value(0.5)})}; invoke(t135240, NM(926), SITE(90653), t135241, uint32_t(4)); }); });
} }
return undefined;
}
// convoy 64706
Value w9892(const Call& c) { Globals& G = *now_; (void)c;     Value K_61110 = c[0]; Value q2_61111 = c[1]; Value T4_61112 = c[2]; 
Value g_61113 = ({ const Value t135519[] = {K_61110, Value(360.0), Value(11.0), ({ const Value t135520 = T4_61112; ({ const Value t135521[] = {Value(1.0)}; invoke(t135520, NM(108), SITE(90811), t135521, uint32_t(1)); }); }), Value((less(({ const Value t135522 = T4_61112; ({ const Value t135523[] = {Value(2.0)}; invoke(t135522, NM(108), SITE(90812), t135523, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_281, undefined, t135519, uint32_t(5)); }); double d_61114 = (less(({ const Value t135524 = T4_61112; ({ const Value t135525[] = {Value(2.0)}; invoke(t135524, NM(108), SITE(90813), t135525, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_61115 = 0.0;
for (; (e_61115 < 4.0); (e_61115 = (e_61115 + 1.0))) {
(void)({ const Value t135527 = K_61110; ({ const Value t135528[] = {made(SHAPE(388), {(truthy(Jmod(e_61115, 3.0)) ? TX(7376) : TX(1274)), Value(({ Value t135529 = add(get(q2_61111, NM(64), SITE(90814)), g_61113); (num(t135529) - ((d_61114 * e_61115) * 22.0)); })), Value(d_61114), Value(11.0), Value((truthy(Jmod(e_61115, 3.0)) ? 7.0 : 5.4)), TX(7377), Value((num(g_61113) * d_61114))}), get(q2_61111, NM(88), SITE(90815)), Value(function(w9893, "", 1, {K_61110, q2_61111}, 2))}; invoke(t135527, NM(1454), SITE(90816), t135528, uint32_t(3)); }); });
} }
if (less(get(get(K_61110, NM(102), SITE(90817)), NM(468), SITE(90818)), Value(0.3), 0)) {
(void)({ const Value t135530 = K_61110; ({ const Value t135531[] = {Value((num(add(get(q2_61111, NM(64), SITE(90819)), g_61113)) - (d_61114 * 70.0))), Value(function(w9894, "", 1, {K_61110, q2_61111}, 2)), get(q2_61111, NM(88), SITE(90820)), Value(d_61114), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t135530, NM(645), SITE(90821), t135531, uint32_t(9)); }); });
}
return undefined;
}
// function 65329
Value w9960(const Call& c) { Globals& G = *now_; (void)c;   const double s2_61529 = num(c.fn->held_()[0]);  Value u_61533 = c[0]; 
return listed({Value((s2_61529 * ({ Value t136642 = f9957((num(u_61533) * 56.0)); (num(t136642) - num(({ const Value t136641[] = {Value(11.0), Value(7.0), u_61533}; call(G.mix_26, undefined, t136641, uint32_t(3)); }))); }))), Value(({ double t136643 = (num(u_61533) * 56.0); (t136643 - (truthy(u_61533) ? 0.0 : 8.0)); }))});
}
// plantain 66597
Value w10070(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137697[] = {Value(5.0), G.banana_1969}; call(G.set5_1954, undefined, t137697, uint32_t(2)); });
}
// shirtOf 66887
Value w10097(const Call& c) { Globals& G = *now_; (void)c;     Value K_62180 = c[0]; Value i_62181 = c[1]; 
return ({ Value t137858 = G.CLOTH3_2000; element(t137858, double(i32((num(({ const Value t137857[] = {i_62181, Value(501.0)}; call(G.hash_29, undefined, t137857, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// piles 66930
Value w10105(const Call& c) { Globals& G = *now_; (void)c;     Value T4_62216 = c[0]; Value P14_62217 = c[1]; Value x_62218 = c[2]; Value y_62219 = c[3]; Value w_62220 = c[4]; Value n3_62221 = c[5]; Value t137893 = c[6]; if (t137893.undef()) t137893 = Value(0.075); Value k_62222 = t137893; 
double s2_62223 = (num(w_62220) / num(n3_62221));
{ double e_62224 = 0.0;
for (; less(Value(e_62224), n3_62221, 0); (e_62224 = (e_62224 + 1.0))) {
{
Value col_62225 = ({ const Value t137895 = T4_62216; ({ const Value t137896[] = {({ Value t137899 = G.FRUIT2_2010; element(t137899, double(i32((num(({ const Value t137897 = T4_62216; ({ const Value t137898[] = {Value((70.0 + e_62224))}; invoke(t137897, NM(108), SITE(92145), t137898, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t137895, NM(143), SITE(92146), t137896, uint32_t(1)); }); }); Value a2_62226 = add(x_62218, Value((s2_62223 * (e_62224 + 0.5))));
for (Walk t137900(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-0.5)), Value(0.9)}), listed({Value(0.5), Value(0.9)}), listed({Value(0.0), Value(1.8)})})); t137900.next();) { const Value t137901 = listOf(t137900.now()); Value u_62227 = element(t137901, 0.0); Value v_62228 = element(t137901, 1.0);
(void)({ const Value t137902 = P14_62217; ({ const Value t137903[] = {add(a2_62226, Value(((num(u_62227) * num(k_62222)) * 1.7))), ({ Value t137904 = add(y_62219, k_62222); add(t137904, Value(((num(v_62228) * num(k_62222)) * 1.6))); }), k_62222, col_62225, Value(less(get(P14_62217, NM(200), SITE(92147)), Value(9.0), 1))}; invoke(t137902, NM(215), SITE(92148), t137903, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// baboons 66977
Value w10123(const Call& c) { Globals& G = *now_; (void)c;     Value K_62274 = c[0]; Value q2_62275 = c[1]; Value T4_62276 = c[2]; 
Value n3_62277 = ({ const Value t137962[] = {T4_62276, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1999, undefined, t137962, uint32_t(4)); }); Value P14_62278 = ({ const Value t137963[] = {K_62274, q2_62275, T4_62276}; call(G.straight2_1998, undefined, t137963, uint32_t(3)); });
if (less(({ const Value t137964 = T4_62276; ({ const Value t137965[] = {Value(6.0)}; invoke(t137964, NM(108), SITE(92186), t137965, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t137966 = P14_62278; ({ const Value t137967[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t137968 = T4_62276; ({ const Value t137969[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t137968, NM(143), SITE(92187), t137969, uint32_t(1)); }); })}; invoke(t137966, NM(211), SITE(92188), t137967, uint32_t(2)); }); });
}
{ Box* j_62279 = box(Value(0.0));
for (bool t137970 = false;; t137970 = true) { if (t137970) { j_62279 = box(j_62279->v); (j_62279->v = Value((num(j_62279->v) + 1.0)));
 } if (!less(j_62279->v, n3_62277, 0)) break;
{
bool sit2_62281 = less(f10124(1.0, T4_62276, j_62279), Value(0.6), 0); Value X_62282 = ({ Value t137973 = ({ Value t137972 = get(q2_62275, NM(64), SITE(92189)); add(t137972, Value((({ Value t137971 = j_62279->v; (num(t137971) - (num(n3_62277) / 2.0)); }) * 1.7))); }); add(t137973, f10124(2.0, T4_62276, j_62279)); }); Value z_62283 = ({ Value t137974 = get(q2_62275, NM(88), SITE(92190)); add(t137974, Value((1.6 * (num(f10124(3.0, T4_62276, j_62279)) - 0.4)))); });
if (sit2_62281) {
(void)({ const Value t137975 = K_62274; ({ const Value t137976[] = {TX(1140), X_62282, z_62283, made(SHAPE(1629), {Value((less(f10124(4.0, T4_62276, j_62279), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f10124(5.0, T4_62276, j_62279), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t137977 = (num(get(K_62274, NM(105), SITE(92191))) * 0.8); (t137977 + (num(j_62279->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t137975, NM(926), SITE(92192), t137976, uint32_t(4)); }); });
} else {
{
double u_62285 = Jmod(num(({ double t137978 = (num(get(K_62274, NM(105), SITE(92193))) / 24.0); add(Value(t137978), f10124(4.0, T4_62276, j_62279)); })), 2.0); double go4_62286 = (((u_62285 < 1.0) ? u_62285 : (2.0 - u_62285)) * 16.0);
(void)({ const Value t137979 = K_62274; ({ const Value t137980[] = {TX(1139), Value((num(add(X_62282, Value(go4_62286))) - 8.0)), z_62283, made(SHAPE(1630), {Value(((u_62285 < 1.0) ? 1.0 : (-1.0))), Value(go4_62286), Value((less(f10124(5.0, T4_62276, j_62279), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t137979, NM(926), SITE(92194), t137980, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 67131
Value w10155(const Call& c) { (void)c;     Value y_62427 = c[0]; 
return listed({listed({Value((-1.5)), y_62427}), listed({Value(0.1), add(y_62427, Value(0.03))})});
}
// function 67171
Value w10160(const Call& c) { (void)c;   const Value T4_62451 = c.fn->held_()[0];  Value o_62456 = c[0]; 
return ({ const Value t138383 = T4_62451; ({ const Value t138384[] = {o_62456}; invoke(t138383, NM(143), SITE(92443), t138384, uint32_t(1)); }); });
}
// nightgrill 67349
Value w10185(const Call& c) { Globals& G = *now_; (void)c;     Value K_62579 = c[0]; Value q2_62580 = c[1]; Value T4_62581 = c[2]; 
Value P14_62582 = ({ const Value t138862[] = {K_62579, q2_62580, T4_62581}; call(G.straight2_1998, undefined, t138862, uint32_t(3)); });
(void)({ const Value t138863[] = {K_62579, P14_62582, Value(0.0), Value(1.2), Value(7.0), Value(0.24)}; call(G.smoke2_1994, undefined, t138863, uint32_t(6)); });
(void)({ const Value t138864[] = {K_62579, P14_62582, Value(0.0), ({ const Value t138865 = T4_62581; ({ const Value t138866[] = {listed({Value(196.0), Value(74.0), Value(52.0)})}; invoke(t138865, NM(143), SITE(92751), t138866, uint32_t(1)); }); })}; call(G.parasol_2009, undefined, t138864, uint32_t(4)); });
(void)({ const Value t138867 = P14_62582; ({ const Value t138868[] = {Value((-0.9)), Value(0.5), Value(1.8), Value(0.32), ({ const Value t138869 = T4_62581; ({ const Value t138870[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t138869, NM(143), SITE(92752), t138870, uint32_t(1)); }); })}; invoke(t138867, NM(212), SITE(92753), t138868, uint32_t(5)); }); });
(void)({ const Value t138871 = P14_62582; ({ const Value t138872[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.5)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.5)})})}), get(T4_62581, NM(205), SITE(92754)), Value(1.4)}; invoke(t138871, NM(213), SITE(92755), t138872, uint32_t(3)); }); });
(void)({ const Value t138873 = P14_62582; ({ const Value t138874[] = {Value((-0.85)), Value(0.82), Value(1.7), Value(0.06), ({ const Value t138875 = K_62579; ({ const Value t138876[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.95)}; invoke(t138875, NM(198), SITE(92756), t138876, uint32_t(2)); }); }), Value(false)}; invoke(t138873, NM(212), SITE(92757), t138874, uint32_t(6)); }); });
(void)({ const Value t138877[] = {K_62579, ({ const Value t138878 = P14_62582; ({ const Value t138879[] = {Value(0.0)}; invoke(t138878, NM(90), SITE(92758), t138879, uint32_t(1)); }); }), ({ const Value t138880 = P14_62582; ({ const Value t138881[] = {Value(1.0)}; invoke(t138880, NM(207), SITE(92759), t138881, uint32_t(1)); }); }), Value((4.0 * num(get(P14_62582, NM(200), SITE(92760))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.34)}; call(G.glow_1731, undefined, t138877, uint32_t(6)); });
{ double e_62583 = 0.0;
for (; (e_62583 < 5.0); (e_62583 = (e_62583 + 1.0))) {
(void)({ const Value t138883 = P14_62582; ({ const Value t138884[] = {Value(((-0.7) + (e_62583 * 0.32))), Value(0.88), Value(0.2), Value(0.06), ({ const Value t138885 = T4_62581; ({ const Value t138886[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t138885, NM(143), SITE(92761), t138886, uint32_t(1)); }); }), Value(false)}; invoke(t138883, NM(212), SITE(92762), t138884, uint32_t(6)); }); });
} }
(void)({ const Value t138887 = K_62579; ({ const Value t138888[] = {Value((num(get(q2_62580, NM(64), SITE(92763))) - 1.3)), get(q2_62580, NM(88), SITE(92764)), ({ Obj* t138889 = object(2); copyInto(t138889, ({ const Value t138890 = K_62579; ({ const Value t138891[] = {get(q2_62580, NM(92), SITE(92765))}; invoke(t138890, NM(330), SITE(92766), t138891, uint32_t(1)); }); })); t138889->put(NM(95), TX(615)); Value{t138889}; })}; invoke(t138887, NM(107), SITE(92767), t138888, uint32_t(3)); }); });
{ double j_62584 = 0.0;
for (; (j_62584 < 3.0); (j_62584 = (j_62584 + 1.0))) {
(void)({ const Value t138893 = K_62579; ({ const Value t138894[] = {({ Value t138895 = add(get(q2_62580, NM(64), SITE(92768)), Value(1.5)); add(t138895, Value((j_62584 * 0.8))); }), ({ Value t138896 = get(q2_62580, NM(88), SITE(92769)); add(t138896, Value((0.2 * j_62584))); }), ({ Obj* t138897 = object(3); copyInto(t138897, ({ const Value t138898 = K_62579; ({ const Value t138899[] = {add(({ Value t138900 = get(q2_62580, NM(92), SITE(92770)); add(t138900, Value(j_62584)); }), Value(2.0))}; invoke(t138898, NM(330), SITE(92771), t138899, uint32_t(1)); }); })); t138897->put(NM(96), Value((-1.0))); t138897->put(NM(10), (truthy(j_62584) ? ({ 0.0; undefined; }) : TX(613))); Value{t138897}; })}; invoke(t138893, NM(107), SITE(92772), t138894, uint32_t(3)); }); });
} }
{
(void)({ const Value t138901 = P14_62582; ({ const Value t138902[] = {listed({listed({listed({Value((-1.2)), Value(2.3)}), listed({Value(1.2), Value(2.3)})})}), get(T4_62581, NM(205), SITE(92773)), Value(0.6)}; invoke(t138901, NM(213), SITE(92774), t138902, uint32_t(3)); }); });
{ double e_62585 = 0.0;
for (; (e_62585 < 4.0); (e_62585 = (e_62585 + 1.0))) {
(void)({ const Value t138904 = P14_62582; ({ const Value t138905[] = {Value(((-0.9) + (e_62585 * 0.6))), Value(2.2), Value(0.07), ({ const Value t138906 = K_62579; ({ const Value t138907[] = {({ const Value t138908 = K_62579; ({ const Value t138909[] = {({ const Value t138910 = get(K_62579, NM(154), SITE(92775)); ({ const Value t138911[] = {listed({Value(150.0), Value(146.0), Value(132.0)})}; invoke(t138910, NM(237), SITE(92776), t138911, uint32_t(1)); }); }), G.WARM9_1987, ({ const Value t138912[] = {K_62579, get(q2_62580, NM(92), SITE(92777))}; call(G.lamp4_1982, undefined, t138912, uint32_t(2)); })}; invoke(t138908, NM(199), SITE(92778), t138909, uint32_t(3)); }); })}; invoke(t138906, NM(198), SITE(92779), t138907, uint32_t(1)); }); })}; invoke(t138904, NM(215), SITE(92780), t138905, uint32_t(4)); }); });
} }
}
return undefined;
}
// school 67673
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_62801 = c[0]; Value i_62802 = c[1]; Value T4_62803 = c[2]; 
if (!truthy(({ const Value t139431[] = {K_62801, i_62802, Value((-40.0)), Value(40.0)}; call(G.wide2_2019, undefined, t139431, uint32_t(4)); }))) {
return undefined;
}
Value P14_62804 = ({ const Value t139432[] = {K_62801, i_62802, T4_62803}; call(G.at5_2018, undefined, t139432, uint32_t(3)); }); Value wall4_62805 = element(G.STRONG_1989, 7.0); double lit6_62806 = (num(({ const Value t139433[] = {K_62801}; call(G.lampOn2_2016, undefined, t139433, uint32_t(1)); })) * 0.3);
for (Walk t139434(listed({Value((-22.0)), Value(2.0)})); t139434.next();) { Value x_62807 = t139434.now();
{
(void)({ const Value t139435[] = {K_62801, P14_62804, get(T4_62803, NM(206), SITE(93124)), add(get(i_62802, NM(86), SITE(93125)), x_62807), made(SHAPE(1654), {x_62807, Value(19.0), Value(3.0), wall4_62805, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_62806), Value(true)})}; call(G.tinhouse_5741, undefined, t139435, uint32_t(5)); });
(void)({ const Value t139436 = P14_62804; ({ const Value t139437[] = {x_62807, Value(0.0), Value(19.0), Value(0.9), ({ const Value t139438 = T4_62803; ({ const Value t139439[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t139438, NM(206), SITE(93126), t139439, uint32_t(1)); }); }), Value(false)}; invoke(t139436, NM(212), SITE(93127), t139437, uint32_t(6)); }); });
}
}
(void)({ const Value t139440 = P14_62804; ({ const Value t139441[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_62803, NM(204), SITE(93128)), Value(1.2)}; invoke(t139440, NM(213), SITE(93129), t139441, uint32_t(3)); }); });
{
double w_62808 = (num(get(K_62801, NM(105), SITE(93130))) * 3.0); Value l_62809 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_62810 = 0.0;
for (; (e_62810 <= 6.0); (e_62810 = (e_62810 + 1.0))) {
(void)({ const Value t139443 = l_62809; ({ const Value t139444[] = {listed({Value((24.0 + (e_62810 * 0.45))), Value((7.8 + (0.16 * std::sin((w_62808 - e_62810)))))})}; invoke(t139443, NM(5), SITE(93131), t139444, uint32_t(1)); }); });
} }
{ double e_62811 = 6.0;
for (; (e_62811 >= 0.0); (e_62811 = (e_62811 - 1.0))) {
(void)({ const Value t139446 = l_62809; ({ const Value t139447[] = {listed({Value((24.0 + (e_62811 * 0.45))), Value((6.4 + (0.16 * std::sin((w_62808 - e_62811)))))})}; invoke(t139446, NM(5), SITE(93132), t139447, uint32_t(1)); }); });
} }
(void)({ const Value t139448 = P14_62804; ({ const Value t139449[] = {l_62809, ({ const Value t139450 = T4_62803; ({ const Value t139451[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t139450, NM(206), SITE(93133), t139451, uint32_t(1)); }); })}; invoke(t139448, NM(211), SITE(93134), t139449, uint32_t(2)); }); });
}
if (less(({ const Value t139452 = T4_62803; ({ const Value t139453[] = {Value(2.0)}; invoke(t139452, NM(108), SITE(93135), t139453, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t139454 = P14_62804; ({ const Value t139455[] = {TX(7511), Value(11.5), Value(3.2), Value(1.05), ({ const Value t139456 = K_62801; ({ const Value t139457[] = {G.WHITE10_1986, Value(0.85)}; invoke(t139456, NM(198), SITE(93136), t139457, uint32_t(2)); }); })}; invoke(t139454, NM(60), SITE(93137), t139455, uint32_t(5)); }); });
}
(void)f2520(K_62801, P14_62804, get(T4_62803, NM(206), SITE(93138)), (-25.0), 0.8);
(void)({ double t139458 = (num(get(i_62802, NM(64), SITE(93139))) - 1.4); double t139459 = (num(get(i_62802, NM(88), SITE(93140))) - 3.0); Value t139460 = get(i_62802, NM(86), SITE(93141)); f2526(K_62801, TX(1962), Value(t139458), Value(t139459), Value(7.0), t139460, get(T4_62803, NM(206), SITE(93142)), undefined, undefined); });
(void)({ const Value t139461[] = {K_62801, ({ const Value t139462[] = {K_62801, get(i_62802, NM(86), SITE(93143)), Value(1.4)}; call(G.day10_1981, undefined, t139462, uint32_t(3)); }), Value(function(w10227, "", 0, {K_62801, i_62802}, 2))}; call(G.show_1983, undefined, t139461, uint32_t(3)); });
return undefined;
}
// function 67848
Value w10246(const Call& c) { (void)c;   const Value K_62900 = c.fn->held_()[0]; const Value i_62901 = c.fn->held_()[1];   
{ double j_62908 = 0.0;
for (; (j_62908 < 5.0); (j_62908 = (j_62908 + 1.0))) {
(void)({ const Value t139846 = K_62900; ({ const Value t139847[] = {({ Value t139848 = add(get(i_62901, NM(64), SITE(93407)), Value(10.0)); add(t139848, Value((j_62908 * 1.3))); }), Value((num(get(i_62901, NM(88), SITE(93408))) - 1.0)), ({ Obj* t139849 = object(4); copyInto(t139849, ({ const Value t139850 = K_62900; ({ const Value t139851[] = {Value(Jmod(num(({ Value t139852 = get(i_62901, NM(86), SITE(93409)); add(t139852, Value(j_62908)); })), 67.0))}; invoke(t139850, NM(330), SITE(93410), t139851, uint32_t(1)); }); })); t139849->put(NM(112), ({ Value t139853 = listed({TX(7361), TX(7519), TX(7361), TX(7520), TX(703)}); element(t139853, j_62908); })); t139849->put(NM(117), Value(((j_62908 == 2.0) ? 0.7 : 1.0))); t139849->put(NM(96), Value((truthy(double(i32(j_62908) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139849}; })}; invoke(t139846, NM(107), SITE(93411), t139847, uint32_t(3)); }); });
} }
return undefined;
}
// shoes 69082
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63423 = c[0]; 
const Value t141420 = S37_63423; needObject(t141420); Value P14_63424 = get(t141420, NM(614), SITE(94464)); Value mat5_63425 = get(t141420, NM(206), SITE(94465)); Value r_63426 = get(t141420, NM(108), SITE(94466));
(void)({ const Value t141421 = P14_63424; ({ const Value t141422[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t141423[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_63425, undefined, t141423, uint32_t(1)); })}; invoke(t141421, NM(211), SITE(94467), t141422, uint32_t(2)); }); });
(void)({ const Value t141424 = S37_63423; ({ const Value t141425[] = {Value(function(w10359, "", 0, {P14_63424, mat5_63425, S37_63423}, 2))}; invoke(t141424, NM(1015), SITE(94468), t141425, uint32_t(1)); }); });
(void)({ const Value t141426[] = {S37_63423, Value((-0.7))}; call(G.seller_2055, undefined, t141426, uint32_t(2)); });
(void)({ const Value t141427[] = {S37_63423, listed({Value(1.2)})}; call(G.buyers_2056, undefined, t141427, uint32_t(2)); });
if (less(({ const Value t141428[] = {Value(9.0)}; call(r_63426, undefined, t141428, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t141429[] = {S37_63423, Value(1.6), ({ const Value t141430 = S37_63423; ({ const Value t141431[] = {G.CLOTHS_2041, Value(2.0)}; invoke(t141430, NM(899), SITE(94469), t141431, uint32_t(2)); }); })}; call(G.sunshade_5763, undefined, t141429, uint32_t(3)); });
}
return undefined;
}
// curve 69463
Value w10407(const Call& c) { (void)c;   const Value c2_63567 = c.fn->held_()[0]; const Value X_63568 = c.fn->held_()[1]; const Value Y_63569 = c.fn->held_()[2]; const Value ink_63565 = c.fn->held_()[3]; const Value x_63562 = c.fn->held_()[4]; const Value m3_63564 = c.fn->held_()[5]; const Value dir_63566 = c.fn->held_()[6]; const Value y_63563 = c.fn->held_()[7];  Value l_63582 = c[0]; Value f3_63583 = c[1]; Value t141906 = c[2]; if (t141906.undef()) t141906 = Value(true); Value s2_63584 = t141906; 
(void)({ const Value t141907 = c2_63567; invoke(t141907, NM(141), SITE(94747), nullptr, uint32_t(0)); });
(void)({ const Value t141908 = c2_63567; ({ const Value t141909[] = {f10403(element(element(l_63582, 0.0), 0.0), x_63562, m3_63564, dir_63566), Value(f10404(element(element(l_63582, 0.0), 1.0), y_63563, m3_63564))}; invoke(t141908, NM(148), SITE(94748), t141909, uint32_t(2)); }); });
{ double i_63585 = 1.0;
for (; ({ double t141911 = i_63585; less(Value(t141911), lengthOf(l_63582, SITE(94749)), 0); }); (i_63585 = (i_63585 + 1.0))) {
{
Value q2_63586 = element(l_63582, i_63585);
if (less(lengthOf(q2_63586, SITE(94750)), Value(2.0), 1)) { (void)({ const Value t141912 = c2_63567; ({ const Value t141913[] = {f10403(element(q2_63586, 0.0), x_63562, m3_63564, dir_63566), Value(f10404(element(q2_63586, 1.0), y_63563, m3_63564)), f10403(element(q2_63586, 2.0), x_63562, m3_63564, dir_63566), Value(f10404(element(q2_63586, 3.0), y_63563, m3_63564))}; invoke(t141912, NM(329), SITE(94751), t141913, uint32_t(4)); }); });
 } else { (void)({ const Value t141914 = c2_63567; ({ const Value t141915[] = {f10403(element(q2_63586, 0.0), x_63562, m3_63564, dir_63566), Value(f10404(element(q2_63586, 1.0), y_63563, m3_63564))}; invoke(t141914, NM(147), SITE(94752), t141915, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_63583)) {
{
(void)({ const Value t141916 = c2_63567; invoke(t141916, NM(146), SITE(94753), nullptr, uint32_t(0)); });
(void)({ const Value t141917 = f3_63583; set(c2_63567, NM(49), t141917, SITE(94754)); t141917; });
(void)({ const Value t141918 = c2_63567; invoke(t141918, NM(143), SITE(94755), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63584)) {
{
(void)({ const Value t141919 = (equal(s2_63584, Value(true)) ? ink_63565 : s2_63584); set(c2_63567, NM(140), t141919, SITE(94756)); t141919; });
(void)({ const Value t141920 = c2_63567; invoke(t141920, NM(145), SITE(94757), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fan 72054
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64865 = c[0]; Value x_64866 = c[1]; Value y_64867 = c[2]; Value r_64868 = c[3]; Value t145452 = c[4]; if (t145452.undef()) t145452 = Value(15.0); Value n3_64869 = t145452; 
Value l_64870 = Value(array());
{ double i_64871 = 0.0;
for (; ({ double t145454 = i_64871; (t145454 < (num(n3_64869) * 2.0)); }); (i_64871 = (i_64871 + 1.0))) {
{
double a2_64872 = ({ double t145456 = ({ double t145455 = i_64871; (t145455 / (num(n3_64869) * 2.0)); }); (t145456 * G.TAU39_2143); }); double q2_64873 = (truthy(double(i32(i_64871) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t145457[] = {s2_64865, Value(i_64871)}; call(G.hash_29, undefined, t145457, uint32_t(2)); })))));
(void)({ const Value t145458 = l_64870; ({ const Value t145459[] = {listed({add(x_64866, Value(((std::cos(a2_64872) * num(r_64868)) * q2_64873))), add(y_64867, Value((((std::sin(a2_64872) * num(r_64868)) * q2_64873) * 0.92)))})}; invoke(t145458, NM(5), SITE(97086), t145459, uint32_t(1)); }); });
}
} }
return l_64870;
}
// knolls 72108
Value w10583(const Call& c) { Globals& G = *now_; (void)c;     Value X_64910 = c[0]; Value z_64911 = c[1]; Value base9_64912 = c[2]; Value k_64913 = c[3]; Value sd_64914 = c[4]; 
double G15_64915 = ((num(z_64911) * 0.34) + 150.0); Value a2_64916 = ({ const Value t145519[] = {sd_64914, k_64913, Value((num(X_64910) / G15_64915))}; call(G.noise_30, undefined, t145519, uint32_t(3)); }); Value b_64917 = ({ const Value t145520[] = {sd_64914, add(k_64913, Value(40.0)), Value((num(X_64910) / (G15_64915 * 0.37)))}; call(G.noise_30, undefined, t145520, uint32_t(3)); }); double off3_64918 = Jmax(0.0, (num(z_64911) - 40.0)); double s2_64919 = std::tanh(((num(({ const Value t145521[] = {sd_64914, Value(610.0), Value((num(X_64910) / 2300.0))}; call(G.noise_30, undefined, t145521, uint32_t(3)); })) * 2.0) + 0.5)); double d_64920 = (1.1 - Jhypot((num(a2_64916) * 1.5), 0.3));
if (less(z_64911, Value(60.0), 0)) {
return add(base9_64912, Value(((off3_64918 * 0.09) * s2_64919)));
}
Value hill2_64921 = ({ Value t145523 = add(add(base9_64912, Value((((s2_64919 > 0.0) ? ((Jmin(off3_64918, 900.0) * 0.2) * s2_64919) : ((((-Jmin(off3_64918, 260.0)) * 0.24) * (-s2_64919)) + ((Jmax(0.0, (off3_64918 - 420.0)) * 0.16) * num(({ const Value t145522[] = {Value((-s2_64919)), Value(0.0), Value(0.4)}; call(G.ease_28, undefined, t145522, uint32_t(3)); }))))) * (0.55 + (0.7 * d_64920))))), Value(((Jmin(off3_64918, 1400.0) * 0.05) * d_64920))); add(t145523, Value(((off3_64918 * 0.006) * num(b_64917)))); });
return ({ const Value t145524[] = {hill2_64921, ({ Value t145526 = ({ Value t145525 = add(add(base9_64912, Value(190.0)), Value(((560.0 * d_64920) * d_64920))); add(t145525, Value((130.0 * num(b_64917)))); }); add(t145526, Value((less(z_64911, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t145527[] = {Value(std::log(num(z_64911))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_28, undefined, t145527, uint32_t(3)); })}; call(G.mix_26, undefined, t145524, uint32_t(3)); });
}
// longtails 72827
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65047 = c[0]; Value i_65048 = c[1]; Value T4_65049 = c[2]; 
const Value t145888 = T4_65049; needObject(t145888); Value r_65050 = get(t145888, NM(108), SITE(97317)); const Value t145889 = K_65047; needObject(t145889); Value c2_65051 = get(t145889, NM(110), SITE(97318)); double n3_65052 = (3.0 + double(i32((num(({ const Value t145890[] = {Value(1.0)}; call(r_65050, undefined, t145890, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_65053 = 0.0;
for (; (j_65053 < n3_65052); (j_65053 = (j_65053 + 1.0))) {
{
Value z_65054 = ({ Value t145892 = get(i_65048, NM(88), SITE(97319)); add(t145892, Value((Jmod(j_65053, 2.0) * 9.0))); }); double m3_65055 = ({ Value t145893 = get(K_65047, NM(166), SITE(97320)); (num(t145893) / num(add(z_65054, get(K_65047, NM(257), SITE(97321))))); }); Value P14_65056 = ({ const Value t145894[] = {K_65047, ({ const Value t145895 = K_65047; ({ const Value t145896[] = {({ Value t145897 = get(i_65048, NM(64), SITE(97322)); add(t145897, Value(((j_65053 - (n3_65052 / 2.0)) * 12.5))); }), z_65054}; invoke(t145895, NM(268), SITE(97323), t145896, uint32_t(2)); }); }), ({ Value t145901 = ({ const Value t145898 = K_65047; ({ const Value t145899[] = {Value(0.0), z_65054}; invoke(t145898, NM(269), SITE(97324), t145899, uint32_t(2)); }); }); add(t145901, Value((0.5 * std::sin(({ double t145900 = (num(get(K_65047, NM(105), SITE(97325))) * 0.9); (t145900 + (j_65053 * 2.0)); }))))); }), Value(m3_65055), get(T4_65049, NM(204), SITE(97326)), Value((less(({ const Value t145902[] = {Value(9.0)}; call(r_65050, undefined, t145902, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2078, undefined, t145894, uint32_t(6)); }); Value q2_65057 = ({ const Value t145903 = T4_65049; ({ const Value t145904[] = {({ Value t145906 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t145906, double(i32((num(({ const Value t145905[] = {Value((10.0 + j_65053))}; call(r_65050, undefined, t145905, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t145903, NM(206), SITE(97327), t145904, uint32_t(1)); }); });
(void)({ const double t145907 = 0.9; set(c2_65051, NM(144), Value(t145907), SITE(97328)); t145907; });
(void)({ const Value t145908[] = {K_65047, ({ const Value t145909 = P14_65056; ({ const Value t145910[] = {Value(0.0)}; invoke(t145909, NM(90), SITE(97329), t145910, uint32_t(1)); }); }), ({ const Value t145911 = P14_65056; ({ const Value t145912[] = {Value(0.0)}; invoke(t145911, NM(207), SITE(97330), t145912, uint32_t(1)); }); }), Value((9.0 * m3_65055)), Value((0.7 * m3_65055))}; call(G.mirrorOf_2125, undefined, t145908, uint32_t(5)); });
(void)({ const Value t145913 = P14_65056; ({ const Value t145914[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_65057}; invoke(t145913, NM(461), SITE(97331), t145914, uint32_t(2)); }); });
(void)({ const Value t145915 = P14_65056; ({ const Value t145916[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t145917 = T4_65049; ({ const Value t145918[] = {({ Value t145919 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t145919, Jmod(j_65053, 3.0)); })}; invoke(t145917, NM(206), SITE(97332), t145918, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_65055)))}; invoke(t145915, NM(213), SITE(97333), t145916, uint32_t(3)); }); });
(void)({ const Value t145920 = P14_65056; ({ const Value t145921[] = {({ const Value t145922 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t145923[] = {Value(function(w10599, "", 1, {}, 2))}; invoke(t145922, NM(41), SITE(97334), t145923, uint32_t(1)); }); }), ({ const Value t145924 = T4_65049; ({ const Value t145925[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t145924, NM(206), SITE(97335), t145925, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_65055)))}; invoke(t145920, NM(213), SITE(97336), t145921, uint32_t(3)); }); });
(void)({ const Value t145926 = P14_65056; ({ const Value t145927[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t145928 = T4_65049; ({ const Value t145929[] = {({ Value t145931 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t145931, double(i32((num(({ const Value t145930[] = {Value((20.0 + j_65053))}; call(r_65050, undefined, t145930, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t145928, NM(206), SITE(97337), t145929, uint32_t(1)); }); })}; invoke(t145926, NM(461), SITE(97338), t145927, uint32_t(2)); }); });
(void)({ const Value t145932 = P14_65056; ({ const Value t145933[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_65049, NM(204), SITE(97339)), Value(1.1)}; invoke(t145932, NM(213), SITE(97340), t145933, uint32_t(3)); }); });
(void)({ const Value t145934 = P14_65056; ({ const Value t145935[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t145936 = T4_65049; ({ const Value t145937[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t145936, NM(206), SITE(97341), t145937, uint32_t(1)); }); })}; invoke(t145934, NM(212), SITE(97342), t145935, uint32_t(5)); }); });
{ double e_65059 = 0.0;
for (; (e_65059 < 3.0); (e_65059 = (e_65059 + 1.0))) {
(void)({ const Value t145939 = P14_65056; ({ const Value t145940[] = {listed({listed({Value((5.8 - (e_65059 * 0.16))), Value((2.9 - (e_65059 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_65059 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t145942 = ({ double t145941 = (num(get(K_65047, NM(105), SITE(97343))) * 2.2); (t145941 + e_65059); }); (t145942 + j_65053); }))))), Value((1.7 - (e_65059 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_65059 * 0.2)))}), listed({Value((6.1 - (e_65059 * 0.16))), Value((2.9 - (e_65059 * 0.34)))})}), ({ const Value t145943 = T4_65049; ({ const Value t145944[] = {({ Value t145945 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t145945, e_65059); })}; invoke(t145943, NM(206), SITE(97344), t145944, uint32_t(1)); }); }), Value(false)}; invoke(t145939, NM(461), SITE(97345), t145940, uint32_t(3)); }); });
} }
if ((less(get(get(K_65047, NM(154), SITE(97346)), NM(189), SITE(97347)), Value(0.01), 1) && (Jmod(j_65053, 2.0) == 0.0))) {
(void)({ const Value t145946[] = {K_65047, P14_65056, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_2145, Value(0.8), Value(1.8)}; call(G.lampRow_2128, undefined, t145946, uint32_t(6)); });
}
}
} }
return undefined;
}
// flowerbeds 73098
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65251 = c[0]; Value i_65252 = c[1]; Value T4_65253 = c[2]; 
const Value t146594 = T4_65253; needObject(t146594); Value r_65254 = get(t146594, NM(108), SITE(97697)); const Value t146595 = K_65251; needObject(t146595); Value c2_65255 = get(t146595, NM(110), SITE(97698)); Value L2_65256 = get(t146595, NM(154), SITE(97699));
{ double j_65257 = 7.0;
for (; (j_65257 >= 0.0); (j_65257 = (j_65257 - 1.0))) {
{
Value z_65258 = ({ Value t146597 = get(i_65252, NM(88), SITE(97700)); add(t146597, Value((j_65257 * 3.4))); }); double m3_65259 = ({ Value t146598 = get(K_65251, NM(166), SITE(97701)); (num(t146598) / num(add(z_65258, get(K_65251, NM(257), SITE(97702))))); }); Value y_65260 = add(({ const Value t146599 = K_65251; ({ const Value t146600[] = {({ Value t146603 = ({ const Value t146601 = get(K_65251, NM(63), SITE(97703)); ({ const Value t146602[] = {get(i_65252, NM(64), SITE(97704)), get(i_65252, NM(88), SITE(97705))}; invoke(t146601, NM(6), SITE(97706), t146602, uint32_t(2)); }); }); add(t146603, Value((j_65257 * 0.8))); }), z_65258}; invoke(t146599, NM(269), SITE(97707), t146600, uint32_t(2)); }); }), Value(1.0)); Value x02_65261 = ({ const Value t146604 = K_65251; ({ const Value t146605[] = {Value(({ double t146607 = (num(get(i_65252, NM(64), SITE(97708))) - 30.0); (t146607 + (3.0 * num(({ const Value t146606[] = {Value(j_65257)}; call(r_65254, undefined, t146606, uint32_t(1)); })))); })), z_65258}; invoke(t146604, NM(268), SITE(97709), t146605, uint32_t(2)); }); }); Value x12_65262 = ({ const Value t146608 = K_65251; ({ const Value t146609[] = {Value(({ Value t146611 = add(get(i_65252, NM(64), SITE(97710)), Value(30.0)); (num(t146611) - (3.0 * num(({ const Value t146610[] = {Value((j_65257 + 9.0))}; call(r_65254, undefined, t146610, uint32_t(1)); })))); })), z_65258}; invoke(t146608, NM(268), SITE(97711), t146609, uint32_t(2)); }); }); double h4_65263 = (1.0 * m3_65259); Value q2_65264 = ({ Value t146613 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t146613, Jmod(num(({ double t146612 = j_65257; add(Value(t146612), get(i_65252, NM(86), SITE(97712))); })), 5.0)); });
(void)({ const Value t146616 = ({ const Value t146614 = T4_65253; ({ const Value t146615[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t146614, NM(206), SITE(97713), t146615, uint32_t(1)); }); }); set(c2_65255, NM(49), t146616, SITE(97714)); t146616; });
(void)({ const Value t146617 = c2_65255; ({ const Value t146618[] = {x02_65261, Value((num(y_65260) - (h4_65263 * 0.8))), Value((num(x12_65262) - num(x02_65261))), Value((h4_65263 * 0.9))}; invoke(t146617, NM(243), SITE(97715), t146618, uint32_t(4)); }); });
(void)({ const Value t146619 = c2_65255; invoke(t146619, NM(141), SITE(97716), nullptr, uint32_t(0)); });
{ double e_65265 = 0.0;
for (; (e_65265 < 46.0); (e_65265 = (e_65265 + 1.0))) {
{
Value x_65266 = ({ const Value t146621[] = {x02_65261, x12_65262, Value((({ double t146623 = e_65265; (t146623 + (0.3 * num(({ const Value t146622[] = {Value(j_65257), Value(e_65265)}; call(G.hash_29, undefined, t146622, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t146621, uint32_t(3)); });
(void)({ const Value t146624 = c2_65255; ({ const Value t146625[] = {add(x_65266, Value((0.5 * m3_65259))), Value((num(y_65260) - (h4_65263 * 0.85)))}; invoke(t146624, NM(148), SITE(97717), t146625, uint32_t(2)); }); });
(void)({ const Value t146626 = c2_65255; ({ const Value t146627[] = {x_65266, Value((num(y_65260) - (h4_65263 * 0.85))), Value((0.5 * m3_65259)), Value((0.22 * m3_65259)), Value(0.0), Value(0.0), Value(G.TAU39_2143)}; invoke(t146626, NM(142), SITE(97718), t146627, uint32_t(7)); }); });
}
} }
(void)({ const Value t146634 = ({ const Value t146628 = K_65251; ({ const Value t146629[] = {({ const Value t146630 = K_65251; ({ const Value t146631[] = {({ const Value t146632 = L2_65256; ({ const Value t146633[] = {q2_65264}; invoke(t146632, NM(237), SITE(97719), t146633, uint32_t(1)); }); }), get(L2_65256, NM(63), SITE(97720)), Value((0.2 + (0.3 * (1.0 - num(get(L2_65256, NM(231), SITE(97721)))))))}; invoke(t146630, NM(199), SITE(97722), t146631, uint32_t(3)); }); })}; invoke(t146628, NM(198), SITE(97723), t146629, uint32_t(1)); }); }); set(c2_65255, NM(49), t146634, SITE(97724)); t146634; });
(void)({ const Value t146635 = c2_65255; invoke(t146635, NM(143), SITE(97725), nullptr, uint32_t(0)); });
}
} }
if (less(get(L2_65256, NM(189), SITE(97726)), Value(0.6), 0)) {
{ double e_65267 = 0.0;
for (; (e_65267 < 3.0); (e_65267 = (e_65267 + 1.0))) {
(void)({ const Value t146637[] = {K_65251, Value(({ double t146638 = (num(get(i_65252, NM(64), SITE(97727))) - 14.0); (t146638 + (e_65267 * 13.0)); })), Value((num(get(i_65252, NM(88), SITE(97728))) - 0.8)), ({ Value t146639 = get(i_65252, NM(86), SITE(97729)); add(t146639, Value(e_65267)); }), made(SHAPE(3), {((e_65267 == 1.0) ? TX(51) : TX(615)), Value((truthy(double(i32(e_65267) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2121, undefined, t146637, uint32_t(5)); });
} }
}
return undefined;
}
// function 73860
Value w10695(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_65809 = c.fn->held_()[0];  Value j_65813 = c[0]; 
return Value(less(({ const Value t148114[] = {sd_65809, Value(2510.0), j_65813}; call(G.hash_29, undefined, t148114, uint32_t(3)); }), Value(0.9), 0));
}
// day11 75230
Value w10808(const Call& c) { (void)c;     Value e_66592 = c[0]; 
return Value(less(get(e_66592, NM(189), SITE(100012)), Value(0.6), 0));
}
// roll2 75236
Value w10814(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66598 = c[0]; Value k_66599 = c[1]; Value X_66600 = c[2]; Value z_66601 = c[3]; 
return Value(({ double t150397 = ({ double t150395 = (num(({ const Value t150393[] = {sd_66598, k_66599, Value((num(X_66600) / ((num(z_66601) * 0.42) + 230.0)))}; call(G.noise_30, undefined, t150393, uint32_t(3)); })) * 0.6); (t150395 + (num(({ const Value t150394[] = {sd_66598, add(k_66599, Value(40.0)), Value((num(X_66600) / ((num(z_66601) * 0.15) + 70.0)))}; call(G.noise_30, undefined, t150394, uint32_t(3)); })) * 0.28)); }); (t150397 + (num(({ const Value t150396[] = {sd_66598, add(k_66599, Value(80.0)), Value((num(X_66600) / ((num(z_66601) * 0.05) + 22.0)))}; call(G.noise_30, undefined, t150396, uint32_t(3)); })) * 0.12)); }));
}
// species 75748
Value w10846(const Call& c) { (void)c;     Value r_66718 = c[0]; 
return (less(r_66718, Value(0.4), 0) ? listed({TX(2021), Value(4.0), Value(7.0)}) : (less(r_66718, Value(0.64), 0) ? listed({TX(1963), Value(5.0), Value(9.0)}) : (less(r_66718, Value(0.84), 0) ? listed({TX(7622), Value(7.0), Value(12.0)}) : listed({TX(1792), Value(0.8), Value(1.8)}))));
}
// tree2 76882
Value w10927(const Call& c) { Globals& G = *now_; (void)c;     Value K_66915 = c[0]; Value X_66916 = c[1]; Value m3_66917 = c[2]; Value i_66918 = c[3]; 
Value P14_66919 = ({ const Value t151035[] = {K_66915, ({ const Value t151036 = K_66915; ({ const Value t151037[] = {X_66916, Value(60.0)}; invoke(t151036, NM(268), SITE(100346), t151037, uint32_t(2)); }); }), add(({ const Value t151038 = K_66915; ({ const Value t151039[] = {({ const Value t151040 = get(K_66915, NM(101), SITE(100347)); ({ const Value t151041[] = {X_66916}; invoke(t151040, NM(344), SITE(100348), t151041, uint32_t(1)); }); }), Value(60.0)}; invoke(t151038, NM(269), SITE(100349), t151039, uint32_t(2)); }); }), Value(1.0)), m3_66917, ({ const Value t151042 = K_66915; ({ const Value t151043[] = {get(K_66915, NM(204), SITE(100350)), Value(0.6)}; invoke(t151042, NM(198), SITE(100351), t151043, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t151035, uint32_t(5)); }); Value mat5_66920 = ({ const Value t151044[] = {K_66915}; call(G.near6_2075, undefined, t151044, uint32_t(1)); }); double s2_66921 = double(i32(num(i_66918)) & i32(255.0)); double h4_66922 = (5.4 + (2.0 * num(({ const Value t151045[] = {i_66918, Value(3.0)}; call(G.hash_29, undefined, t151045, uint32_t(2)); })))); double sw_66923 = (0.1 * std::sin(num(add(Value((num(get(K_66915, NM(105), SITE(100352))) * 0.9)), i_66918))));
(void)({ const Value t151046 = P14_66919; ({ const Value t151047[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_66922 * 0.5))}), listed({Value((-0.1)), Value((h4_66922 * 0.8))})}), listed({listed({Value(0.15), Value((h4_66922 * 0.45))}), listed({Value(1.2), Value((h4_66922 * 0.8))})}), listed({listed({Value(0.1), Value((h4_66922 * 0.5))}), listed({Value((-1.3)), Value((h4_66922 * 0.85))})})}), ({ const Value t151048[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_66920, undefined, t151048, uint32_t(1)); }), Value((0.3 * num(m3_66917)))}; invoke(t151046, NM(213), SITE(100353), t151047, uint32_t(3)); }); });
(void)({ const Value t151049 = P14_66919; ({ const Value t151050[] = {({ const Value t151051[] = {Value(s2_66921), Value(sw_66923), Value(h4_66922), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2092, undefined, t151051, uint32_t(7)); }), ({ const Value t151052[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_66920, undefined, t151052, uint32_t(1)); })}; invoke(t151049, NM(211), SITE(100354), t151050, uint32_t(2)); }); });
bool red_66924 = less(({ const Value t151053[] = {i_66918, Value(5.0)}; call(G.hash_29, undefined, t151053, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t151054[] = {P14_66919, Value((s2_66921 + 3.0)), Value((sw_66923 - 0.2)), Value((h4_66922 + 0.3)), Value(2.5), Value(1.0), ({ const Value t151055[] = {(red_66924 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_66920, undefined, t151055, uint32_t(1)); }), ({ const Value t151056[] = {(red_66924 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_66920, undefined, t151056, uint32_t(1)); })}; call(G.bloom_2091, undefined, t151054, uint32_t(8)); });
return undefined;
}
// function 77019
Value w10942(const Call& c) { (void)c;     Value e_67009 = c[0]; 
return Value(less(get(e_67009, NM(189), SITE(100489)), Value(0.4), 0));
}
// species 77662
Value w10979(const Call& c) { (void)c;     Value r_67107 = c[0]; 
return (less(r_67107, Value(0.5), 0) ? listed({TX(93), Value(10.0), Value(20.0)}) : (less(r_67107, Value(0.72), 0) ? listed({TX(7676), Value(2.6), Value(5.0)}) : listed({TX(7673), Value(8.0), Value(14.0)})));
}
// lagoon 80389
Value w11205(const Call& c) { Globals& G = *now_; (void)c;     Value X_68547 = c[0]; Value z_68548 = c[1]; Value base9_68549 = c[2]; Value k_68550 = c[3]; Value sd_68551 = c[4]; 
Value n3_68552 = ({ const Value t155549[] = {sd_68551, k_68550, X_68547, z_68548}; call(G.roll3_2390, undefined, t155549, uint32_t(4)); }); double end_68553 = (72.0 + (16.0 * num(({ const Value t155550[] = {sd_68551, Value(1627.0), Value((num(X_68547) / 420.0))}; call(G.noise_30, undefined, t155550, uint32_t(3)); }))));
if (less(z_68548, Value((end_68553 + 16.0)), 0)) {
return ({ const Value t155551[] = {({ Value t155554 = ({ const Value t155552[] = {Value((num(base9_68549) - 0.6)), Value(Jmax(1.4, (num(base9_68549) - 3.0))), ({ const Value t155553[] = {z_68548, Value(40.0), Value(60.0)}; call(G.ease_28, undefined, t155553, uint32_t(3)); })}; call(G.mix_26, undefined, t155552, uint32_t(3)); }); add(t155554, Value((0.2 * num(n3_68552)))); }), Value((-5.0)), ({ const Value t155555[] = {z_68548, Value((end_68553 - 6.0)), Value((end_68553 + 16.0))}; call(G.ease_28, undefined, t155555, uint32_t(3)); })}; call(G.mix_26, undefined, t155551, uint32_t(3)); });
}
if (less(z_68548, Value(640.0), 0)) {
return Value(((less(z_68548, Value(200.0), 1) && less(({ const Value t155556[] = {sd_68551, add(k_68550, Value(220.0)), Value((num(X_68547) / ((num(z_68548) * 0.5) + 60.0)))}; call(G.noise_30, undefined, t155556, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_68552))) : (-8.0)));
}
return Value(({ double t155557 = (2.2 + (0.0006 * num(z_68548))); (t155557 + (0.5 * num(n3_68552))); }));
}
// cloth2 85028
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70646 = c[0]; Value w_70647 = c[1]; 
const Value t160916 = E2_70646; needObject(t160916); Value K_70648 = get(t160916, NM(968), SITE(105957)); Value P14_70649 = get(t160916, NM(614), SITE(105958)); Value t_70650 = get(t160916, NM(104), SITE(105959)); Value C4_70651 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_70652 = 0.0;
for (; ({ double t160918 = i_70652; (t160918 < ((num(w_70647) / 0.75) - 1.0)); }); (i_70652 = (i_70652 + 1.0))) {
{
double x_70653 = ({ double t160919 = (((-num(w_70647)) / 2.0) + 0.5); (t160919 + (i_70652 * 0.75)); }); double s2_70654 = (0.06 * std::sin(({ double t160920 = (num(t_70650) * 1.1); (t160920 + (i_70652 * 0.8)); }))); double h4_70655 = (0.7 + (0.5 * num(({ const Value t160921[] = {Value(i_70652), Value(5.0)}; call(G.hash_29, undefined, t160921, uint32_t(2)); })))); double y_70656 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_70653) / num(w_70647)), 2.0))));
(void)({ const Value t160922 = P14_70649; ({ const Value t160923[] = {listed({listed({Value(x_70653), Value(y_70656)}), listed({Value((x_70653 + 0.56)), Value(y_70656)}), listed({Value(((x_70653 + 0.54) + s2_70654)), Value((y_70656 - h4_70655))}), listed({Value(((x_70653 + 0.02) + s2_70654)), Value((y_70656 - h4_70655))})}), ({ const Value t160924 = E2_70646; ({ const Value t160925[] = {element(C4_70651, ((Jmod(num(({ double t160927 = (i_70652 * 3.0); add(Value(t160927), get(E2_70646, NM(92), SITE(105961))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t160926 = (i_70652 * 3.0); add(Value(t160926), get(E2_70646, NM(92), SITE(105960))); }))), 5.0)))}; invoke(t160924, NM(156), SITE(105962), t160925, uint32_t(1)); }); }), Value(true)}; invoke(t160922, NM(211), SITE(105963), t160923, uint32_t(3)); }); });
}
} }
return undefined;
}
// may 87119
Value w11722(const Call& c) { (void)c;   const Value h4_70990 = c.fn->held_()[0]; const Value w_70979 = c.fn->held_()[1];  Value X_70994 = c[0]; Value z_70995 = c[1]; 
return Value((f2932(h4_70990, X_70994, z_70995, get(w_70979, NM(86), SITE(106506))) - 10.0));
}
// function 90535
Value w11967(const Call& c) { Globals& G = *now_; (void)c;   const Value g_72200 = c.fn->held_()[0]; const Value w_72201 = c.fn->held_()[1];  Value d_72202 = c[0]; 
return ({ const Value t164750[] = {g_72200, w_72201, Value(({ Value t164753 = ({ const Value t164751[] = {d_72202, Value(312.0), Value(350.0)}; call(G.ease_28, undefined, t164751, uint32_t(3)); }); Jmax(num(t164753), (1.0 - num(({ const Value t164752[] = {d_72202, Value(78.0), Value(116.0)}; call(G.ease_28, undefined, t164752, uint32_t(3)); })))); }))}; call(G.rgb4_2796, undefined, t164750, uint32_t(3)); });
}
// way 91335
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value time_72612 = c[0]; Value v_72613 = c[1]; Value len_72614 = c[2]; Value t165528 = c[3]; if (t165528.undef()) t165528 = Value(0.0); Value off3_72615 = t165528; Value t165529 = c[4]; if (t165529.undef()) t165529 = Value(6.0); Value r_72616 = t165529; 
double u_72617 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_72612) * num(v_72613))), off3_72615)), num(len_72614))), len_72614)), num(len_72614));
return listed({Value((u_72617 - (num(len_72614) / 2.0))), ({ const Value t165530[] = {Value(u_72617), Value(0.0), len_72614, r_72616}; call(G.fadeAt_2851, undefined, t165530, uint32_t(4)); })});
}
// monkeybath 94335
Value w12178(const Call& c) { Globals& G = *now_; (void)c;     Value K_73596 = c[0]; Value i_73597 = c[1]; Value T4_73598 = c[2]; 
Value P14_73599 = ({ const Value t167906[] = {K_73596, T4_73598}; call(G.at6_2906, undefined, t167906, uint32_t(2)); }); Value f3_73600 = ({ const Value t167907[] = {K_73596}; call(G.near6_2075, undefined, t167907, uint32_t(1)); }); Value s2_73601 = get(i_73597, NM(86), SITE(109848));
{ double e_73602 = 0.0;
for (; (e_73602 < 9.0); (e_73602 = (e_73602 + 1.0))) {
(void)({ const Value t167909 = P14_73599; ({ const Value t167910[] = {({ const Value t167911[] = {add(s2_73601, Value(e_73602)), Value(((-6.0) + (e_73602 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_73602 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_2092, undefined, t167911, uint32_t(7)); }), ({ const Value t167912[] = {(truthy(({ const bool t167913 = less(get(K_73596, NM(307), SITE(109849)), Value(0.4), 1); !t167913 ? Value(t167913) : Value(double(i32(e_73602) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_73600, undefined, t167912, uint32_t(1)); })}; invoke(t167909, NM(211), SITE(109850), t167910, uint32_t(2)); }); });
} }
(void)({ const Value t167914 = P14_73599; ({ const Value t167915[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t167916 = K_73596; ({ const Value t167917[] = {({ const Value t167918 = K_73596; ({ const Value t167919[] = {get(get(K_73596, NM(154), SITE(109851)), NM(246), SITE(109852)), ({ const Value t167920 = get(K_73596, NM(154), SITE(109853)); ({ const Value t167921[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t167920, NM(237), SITE(109854), t167921, uint32_t(1)); }); }), Value(0.5)}; invoke(t167918, NM(199), SITE(109855), t167919, uint32_t(3)); }); })}; invoke(t167916, NM(198), SITE(109856), t167917, uint32_t(1)); }); }), Value(false)}; invoke(t167914, NM(211), SITE(109857), t167915, uint32_t(3)); }); });
{ double e_73603 = 0.0;
for (; (e_73603 < 6.0); (e_73603 = (e_73603 + 1.0))) {
{
double a2_73604 = ((-4.0) + (e_73603 * 1.7));
if ((Jmod(e_73603, 3.0) < 2.0)) {
{
(void)({ const Value t167923 = P14_73599; ({ const Value t167924[] = {Value(a2_73604), Value(0.5), Value(0.26), ({ const Value t167925[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_73600, undefined, t167925, uint32_t(1)); })}; invoke(t167923, NM(215), SITE(109858), t167924, uint32_t(4)); }); });
(void)({ const Value t167926 = P14_73599; ({ const Value t167927[] = {Value((a2_73604 + 0.06)), Value(0.5), Value(0.15), ({ const Value t167928[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_73600, undefined, t167928, uint32_t(1)); }), Value(false)}; invoke(t167926, NM(215), SITE(109859), t167927, uint32_t(5)); }); });
}
} else {
(void)({ const Value t167929 = K_73596; ({ const Value t167930[] = {TX(570), add(get(i_73597, NM(64), SITE(109860)), Value(a2_73604)), get(i_73597, NM(88), SITE(109861)), made(SHAPE(1822), {Value((truthy(double(i32(e_73603) & i32(1.0))) ? 1.0 : (-1.0))), TX(8131), TX(8132)})}; invoke(t167929, NM(926), SITE(109862), t167930, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t167931[] = {K_73596, P14_73599, Value((-5.2)), Value(6.2), Value((-0.62)), s2_73601, Value(9.0)}; call(G.rim_2929, undefined, t167931, uint32_t(7)); });
{ double e_73605 = 0.0;
for (; (e_73605 < 3.0); (e_73605 = (e_73605 + 1.0))) {
(void)({ const Value t167933[] = {K_73596, P14_73599, Value(((-3.0) + (e_73605 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_73601, Value(e_73605))}; call(G.steam_2850, undefined, t167933, uint32_t(8)); });
} }
(void)({ const Value t167934[] = {K_73596, P14_73599, listed({listed({Value((-9.0)), Value(9.0), TX(2277)}), listed({Value(9.0), Value(13.0), TX(2314)}), listed({Value(12.0), Value(11.0), TX(2314)})}), s2_73601}; call(G.trees_2911, undefined, t167934, uint32_t(4)); });
return undefined;
}
// onFloor 94661
Value w12199(const Call& c) { Globals& G = *now_; (void)c;     Value K_73753 = c[0]; Value X_73754 = c[1]; Value z_73755 = c[2]; Value o_73756 = c[3]; 
Value x_73757 = ({ const Value t168281 = K_73753; ({ const Value t168282[] = {X_73754, z_73755}; invoke(t168281, NM(268), SITE(110032), t168282, uint32_t(2)); }); }); double m3_73758 = ({ Value t168283 = get(K_73753, NM(166), SITE(110033)); (num(t168283) / num(add(z_73755, get(K_73753, NM(257), SITE(110034))))); }); Value y_73759 = ({ const Value t168284 = K_73753; ({ const Value t168285[] = {(less(z_73755, Value(52.0), 0) ? ({ const Value t168286 = get(K_73753, NM(101), SITE(110035)); ({ const Value t168287[] = {X_73754}; invoke(t168286, NM(344), SITE(110036), t168287, uint32_t(1)); }); }) : ({ const Value t168288 = get(K_73753, NM(63), SITE(110037)); ({ const Value t168289[] = {X_73754, z_73755}; invoke(t168288, NM(6), SITE(110038), t168289, uint32_t(2)); }); })), z_73755}; invoke(t168284, NM(269), SITE(110039), t168285, uint32_t(2)); }); }); Value f3_73760 = ({ const Value t168290[] = {K_73753}; call(G.near6_2075, undefined, t168290, uint32_t(1)); });
if ((less(x_73757, Value((num(get(get(K_73753, NM(212), SITE(110040)), NM(0), SITE(110041))) - 30.0)), 0) || less(x_73757, add(get(K_73753, NM(272), SITE(110042)), Value(30.0)), 1))) {
return undefined;
}
const Value t168291 = K_73753; needObject(t168291); Value c2_73762 = get(t168291, NM(110), SITE(110043));
(void)({ const Value t168292 = c2_73762; invoke(t168292, NM(54), SITE(110044), nullptr, uint32_t(0)); });
(void)f486(c2_73762, x_73757, y_73759, Value(m3_73758), ({ Obj* t168293 = object(4); copyInto(t168293, o_73756); t168293->put(NM(105), get(K_73753, NM(105), SITE(110045))); t168293->put(NM(263), Value(function(w12202, "tint", 1, {f3_73760}, 2))); t168293->put(NM(204), ({ const Value t168294 = K_73753; ({ const Value t168295[] = {get(K_73753, NM(204), SITE(110046)), Value(0.7)}; invoke(t168294, NM(198), SITE(110047), t168295, uint32_t(2)); }); })); Value{t168293}; }));
(void)({ const Value t168296 = c2_73762; invoke(t168296, NM(61), SITE(110048), nullptr, uint32_t(0)); });
return undefined;
}
// pilgrims 95098
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value K_74076 = c[0]; Value q2_74077 = c[1]; Value T4_74078 = c[2]; 
(void)({ const Value t169211[] = {K_74076, q2_74077, T4_74078, Value((2.0 + double(i32((num(({ const Value t169212 = T4_74078; ({ const Value t169213[] = {Value(3.0)}; invoke(t169212, NM(108), SITE(110563), t169213, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(54.0), Value(0.95), Value(function(w12253, "", 4, {K_74076, q2_74077, T4_74078}, 2))}; call(G.walkers3_2949, undefined, t169211, uint32_t(7)); });
return undefined;
}
// cyclepark 95154
Value w12260(const Call& c) { Globals& G = *now_; (void)c;     Value K_74127 = c[0]; Value q2_74128 = c[1]; Value T4_74129 = c[2]; 
Value P14_74130 = ({ const Value t169341[] = {K_74127, T4_74129}; call(G.at7_2945, undefined, t169341, uint32_t(2)); }); Value f3_74131 = ({ const Value t169342[] = {K_74127}; call(G.near6_2075, undefined, t169342, uint32_t(1)); }); double n3_74132 = 7.0; const Value t169343 = K_74127; needObject(t169343); Value c2_74133 = get(t169343, NM(110), SITE(110639));
(void)({ const Value t169344 = T4_74129; ({ const Value t169345[] = {get(T4_74129, NM(0), SITE(110640)), get(T4_74129, NM(33), SITE(110641)), Value(2.6)}; invoke(t169344, NM(289), SITE(110642), t169345, uint32_t(3)); }); });
{ double e_74134 = 0.0;
for (; (e_74134 < n3_74132); (e_74134 = (e_74134 + 1.0))) {
{
double a2_74135 = ((e_74134 - (n3_74132 / 2.0)) * 0.8); Value col_74136 = ({ const Value t169347[] = {({ Value t169350 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t169350, ({ const Value t169348[] = {({ Value t169349 = get(q2_74128, NM(92), SITE(110643)); add(t169349, Value(e_74134)); }), Value(5.0)}; call(G.mod2_2855, undefined, t169348, uint32_t(2)); })); })}; call(f3_74131, undefined, t169347, uint32_t(1)); });
(void)({ const Value t169351 = c2_74133; invoke(t169351, NM(141), SITE(110644), nullptr, uint32_t(0)); });
for (Walk t169352(listed({Value((-0.28)), Value(0.28)})); t169352.next();) { Value w_74137 = t169352.now();
{
(void)({ const Value t169353 = c2_74133; ({ const Value t169354[] = {({ Value t169357 = ({ const Value t169355 = P14_74130; ({ const Value t169356[] = {add(Value(a2_74135), w_74137)}; invoke(t169355, NM(90), SITE(110645), t169356, uint32_t(1)); }); }); add(t169357, Value((0.2 * num(get(P14_74130, NM(200), SITE(110646)))))); }), ({ const Value t169358 = P14_74130; ({ const Value t169359[] = {Value(0.33)}; invoke(t169358, NM(207), SITE(110647), t169359, uint32_t(1)); }); })}; invoke(t169353, NM(148), SITE(110648), t169354, uint32_t(2)); }); });
(void)({ const Value t169360 = c2_74133; ({ const Value t169361[] = {({ const Value t169362 = P14_74130; ({ const Value t169363[] = {add(Value(a2_74135), w_74137)}; invoke(t169362, NM(90), SITE(110649), t169363, uint32_t(1)); }); }), ({ const Value t169364 = P14_74130; ({ const Value t169365[] = {Value(0.33)}; invoke(t169364, NM(207), SITE(110650), t169365, uint32_t(1)); }); }), Value((0.2 * num(get(P14_74130, NM(200), SITE(110651))))), Value((0.33 * num(get(P14_74130, NM(200), SITE(110652))))), Value(0.0), Value(0.0), Value(G.TAU52_2780)}; invoke(t169360, NM(142), SITE(110653), t169361, uint32_t(7)); }); });
}
}
(void)({ const Value t169367 = ({ const Value t169366[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_74131, undefined, t169366, uint32_t(1)); }); set(c2_74133, NM(140), t169367, SITE(110654)); t169367; });
(void)({ const double t169368 = 1.0; set(c2_74133, NM(144), Value(t169368), SITE(110655)); t169368; });
(void)({ const Value t169369 = c2_74133; invoke(t169369, NM(145), SITE(110656), nullptr, uint32_t(0)); });
(void)({ const Value t169370 = P14_74130; ({ const Value t169371[] = {listed({listed({listed({Value((a2_74135 - 0.28)), Value(0.33)}), listed({Value((a2_74135 - 0.1)), Value(0.74)}), listed({Value((a2_74135 + 0.22)), Value(0.74)}), listed({Value((a2_74135 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_74135 + 0.2)), Value(0.74)}), listed({Value((a2_74135 + 0.18)), Value(1.02)}), listed({Value((a2_74135 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_74135 - 0.12)), Value(0.74)}), listed({Value((a2_74135 - 0.14)), Value(0.92)}), listed({Value((a2_74135 - 0.24)), Value(0.92)})})}), col_74136, Value(1.3)}; invoke(t169370, NM(213), SITE(110657), t169371, uint32_t(3)); }); });
(void)({ const Value t169372 = P14_74130; ({ const Value t169373[] = {Value((a2_74135 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t169374[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_74131, undefined, t169374, uint32_t(1)); }), Value(false)}; invoke(t169372, NM(212), SITE(110658), t169373, uint32_t(6)); }); });
}
} }
return undefined;
}
// shore4 96193
Value w12374(const Call& c) { Globals& G = *now_; (void)c;     Value X_74749 = c[0]; Value z_74750 = c[1]; Value base9_74751 = c[2]; Value k_74752 = c[3]; Value sd_74753 = c[4]; 
Value s2_74754 = ({ const Value t170938[] = {sd_74753, X_74749}; call(G.SHORE2_3005, undefined, t170938, uint32_t(2)); }); Value n3_74755 = ({ const Value t170939[] = {sd_74753, k_74752, X_74749, Value(((num(z_74750) * 0.42) + 230.0)), Value(((num(z_74750) * 0.15) + 70.0)), Value(((num(z_74750) * 0.05) + 22.0))}; call(G.N34_2993, undefined, t170939, uint32_t(6)); });
if (less(z_74750, s2_74754, 0)) {
return ({ Value t170944 = ({ const Value t170940[] = {Value((num(base9_74751) - 0.6)), ({ const Value t170941[] = {Value(Jmax(2.2, (num(base9_74751) - 3.4))), Value(0.9), ({ const Value t170942[] = {z_74750, Value(58.0), s2_74754}; call(G.ease_28, undefined, t170942, uint32_t(3)); })}; call(G.mix_26, undefined, t170941, uint32_t(3)); }), ({ const Value t170943[] = {z_74750, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t170943, uint32_t(3)); })}; call(G.mix_26, undefined, t170940, uint32_t(3)); }); add(t170944, Value((0.2 * num(n3_74755)))); });
}
double cape2_74756 = (less(z_74750, Value(420.0), 1) ? (num(({ const Value t170945[] = {sd_74753, add(k_74752, Value(200.0)), Value((num(X_74749) / ((num(z_74750) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t170945, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_74756 > 0.0) ? ({ double t170947 = ((1.0 - std::exp(((-cape2_74756) * 4.4))) * (110.0 + (num(z_74750) * 0.035))); (t170947 * (0.55 + (0.7 * num(({ const Value t170946[] = {sd_74753, add(k_74752, Value(100.0)), X_74749, Value(((num(z_74750) * 0.2) + 200.0))}; call(G.ribs2_2995, undefined, t170946, uint32_t(4)); }))))); }) : (-8.0)));
}
// bare 98102
Value w12492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines3_75232 = c[0]; Value X_75233 = c[1]; Value z_75234 = c[2]; 
for (Walk t171812(lines3_75232); t171812.next();) { Value l_75235 = t171812.now();
if ((({ double t171813 = std::fabs((num(X_75233) - num(get(l_75235, NM(64), SITE(112167))))); (t171813 < (num(get(l_75235, NM(321), SITE(112168))) - 60.0)); }) && less(z_75234, Value(((num(get(l_75235, NM(88), SITE(112169))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// build 99404
Value w12589(const Call& c) { Globals& G = *now_; (void)c;     Value K_75823 = c[0]; Value X_75824 = c[1]; Value near13_75825 = c[2]; Value s2_75826 = c[3]; 
Value n3_75827 = get(K_75823, NM(97), SITE(112795));
(void)({ const Value t172880 = K_75823; ({ const Value t172881[] = {add(X_75824, Value(12.0)), Value(3.0)}; invoke(t172880, NM(6), SITE(112796), t172881, uint32_t(2)); }); });
if (less(near13_75825, Value(0.05), 1)) {
(void)({ const Value t172882[] = {K_75823, Value((num(X_75824) - 4.0)), add(X_75824, Value(30.0)), Value(3.0)}; call(G.reeds_3135, undefined, t172882, uint32_t(4)); });
}
(void)({ const Value t172883 = near13_75825; set(K_75823, NM(1656), t172883, SITE(112797)); t172883; });
(void)({ const Value t172884 = K_75823; ({ const Value t172885[] = {Value((num(X_75824) - 3.0)), add(X_75824, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t172884, NM(1657), SITE(112798), t172885, uint32_t(4)); }); });
(void)({ const Value t172886 = K_75823; ({ const Value t172887[] = {Value((num(X_75824) - 3.0)), add(X_75824, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t172886, NM(1657), SITE(112799), t172887, uint32_t(5)); }); });
(void)({ const double t172888 = 1.0; set(K_75823, NM(1656), Value(t172888), SITE(112800)); t172888; });
Value x_75828 = X_75824;
if (equal(n3_75827, Value((less(s2_75826, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t172889 = K_75823; ({ const Value t172890[] = {add(x_75828, Value(6.0)), Value(8.0)}; invoke(t172889, NM(6), SITE(112801), t172890, uint32_t(2)); }); });
for (Walk t172891(listed({Value(0.6), Value(6.0), Value(11.4)})); t172891.next();) { Value a2_75829 = t172891.now();
for (Walk t172892(listed({Value(8.0), Value(13.0)})); t172892.next();) { Value d_75830 = t172892.now();
(void)({ const Value t172893 = K_75823; ({ const Value t172894[] = {add(x_75828, a2_75829), d_75830, Value(0.0), Value(2.6), Value(0.2), get(G.C2_3128, NM(195), SITE(112802))}; invoke(t172893, NM(440), SITE(112803), t172894, uint32_t(6)); }); });
}
}
(void)({ const Value t172895 = K_75823; ({ const Value t172896[] = {Value((num(x_75828) - 0.6)), add(x_75828, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t172895, NM(397), SITE(112804), t172896, uint32_t(7)); }); });
(void)({ const Value t172897 = K_75823; ({ const Value t172898[] = {Value((num(x_75828) - 0.6)), add(x_75828, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t172899[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3127, undefined, t172899, uint32_t(2)); })}; invoke(t172897, NM(397), SITE(112805), t172898, uint32_t(7)); }); });
{ double i_75831 = 0.0;
for (; (i_75831 < 12.0); (i_75831 = (i_75831 + 1.0))) {
(void)({ const Value t172901 = K_75823; ({ const Value t172902[] = {Value(({ double t172903 = (num(x_75828) - 0.6); (t172903 + (i_75831 * 1.1)); })), Value(({ double t172904 = (num(x_75828) - 0.1); (t172904 + (i_75831 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t172905[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim5_3127, undefined, t172905, uint32_t(2)); })}; invoke(t172901, NM(317), SITE(112806), t172902, uint32_t(6)); }); });
} }
(void)({ const Value t172906 = K_75823; ({ const Value t172907[] = {add(x_75828, Value(1.0)), add(x_75828, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t172908[] = {get(G.C2_3128, NM(596), SITE(112807)), Value(0.9)}; call(G.dim5_3127, undefined, t172908, uint32_t(2)); })}; invoke(t172906, NM(212), SITE(112808), t172907, uint32_t(7)); }); });
{ double i_75832 = 0.0;
for (; (i_75832 < 5.0); (i_75832 = (i_75832 + 1.0))) {
(void)({ const Value t172910 = K_75823; ({ const Value t172911[] = {({ Value t172912 = add(x_75828, Value(1.6)); add(t172912, Value((i_75832 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t172910, NM(1638), SITE(112809), t172911, uint32_t(3)); }); });
} }
(void)({ const Value t172913 = get(K_75823, NM(226), SITE(112810)); ({ const Value t172914[] = {made(SHAPE(1847), {add(x_75828, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t172913, NM(5), SITE(112811), t172914, uint32_t(1)); }); });
(void)({ const Value t172915 = K_75823; ({ const Value t172916[] = {add(x_75828, Value(1.0)), add(x_75828, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_3128, NM(225), SITE(112812)), Value(2.0)}; invoke(t172915, NM(317), SITE(112813), t172916, uint32_t(7)); }); });
(void)(x_75828 = add(x_75828, Value(14.0)));
}
}
if (equal(n3_75827, Value((less(s2_75826, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t172917 = K_75823; ({ const Value t172918[] = {add(X_75824, Value(10.0)), Value(13.0)}; invoke(t172917, NM(6), SITE(112814), t172918, uint32_t(2)); }); });
(void)f3700(K_75823, add(X_75824, Value(5.0)), 13.0);
(void)(x_75828 = add(x_75828, Value(14.0)));
}
}
if (equal(n3_75827, Value((less(s2_75826, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t172919 = K_75823; ({ const Value t172920[] = {add(X_75824, Value(4.0)), Value(9.0)}; invoke(t172919, NM(6), SITE(112815), t172920, uint32_t(2)); }); });
for (Walk t172921(listed({Value(0.0), Value(2.4)})); t172921.next();) { Value a2_75833 = t172921.now();
for (Walk t172922(listed({Value(9.0), Value(11.4)})); t172922.next();) { Value d_75834 = t172922.now();
(void)({ const Value t172923 = K_75823; ({ const Value t172924[] = {add(add(X_75824, Value(2.0)), a2_75833), d_75834, Value(0.0), Value(5.4), Value(0.16), get(G.C2_3128, NM(2158), SITE(112816))}; invoke(t172923, NM(440), SITE(112817), t172924, uint32_t(6)); }); });
}
}
(void)({ const Value t172925 = K_75823; ({ const Value t172926[] = {add(X_75824, Value(1.7)), add(X_75824, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t172925, NM(212), SITE(112818), t172926, uint32_t(7)); }); });
(void)(x_75828 = add(x_75828, Value(7.0)));
}
}
while (({ Value t172927 = x_75828; less(t172927, add(X_75824, Value(23.0)), 0); })) {
{
Value q2_75835 = ({ const Value t172928 = K_75823; invoke(t172928, NM(108), SITE(112819), nullptr, uint32_t(0)); });
if (({ Value t172930 = ({ const Value t172929 = K_75823; invoke(t172929, NM(108), SITE(112820), nullptr, uint32_t(0)); }); less(t172930, Value((0.3 + (0.7 * num(near13_75825)))), 1); })) {
{
(void)(x_75828 = add(x_75828, Value(7.0)));
continue;
}
}
if (less(q2_75835, Value(0.4), 0)) {
{
(void)({ const Value t172931 = K_75823; ({ const Value t172932[] = {x_75828, Value(6.4)}; invoke(t172931, NM(6), SITE(112821), t172932, uint32_t(2)); }); });
(void)({ const Value t172933 = K_75823; ({ const Value t172934[] = {x_75828, Value(6.4), ({ const Value t172935 = K_75823; ({ const Value t172936[] = {G.CARS2_3131}; invoke(t172935, NM(899), SITE(112822), t172936, uint32_t(1)); }); }), Value(3.0)}; invoke(t172933, NM(1666), SITE(112823), t172934, uint32_t(4)); }); });
(void)({ const Value t172937 = K_75823; ({ const Value t172938[] = {add(x_75828, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t172937, NM(1638), SITE(112824), t172938, uint32_t(4)); }); });
(void)(x_75828 = add(x_75828, Value(6.4)));
}
} else {
if (less(q2_75835, Value(0.62), 0)) {
{
(void)({ const Value t172939 = K_75823; ({ const Value t172940[] = {x_75828, Value(6.0), Value(3.0), ({ const Value t172941 = K_75823; ({ const Value t172942[] = {listed({get(G.C2_3128, NM(1660), SITE(112825)), get(G.C2_3128, NM(25), SITE(112826)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t172941, NM(899), SITE(112827), t172942, uint32_t(1)); }); }), made(SHAPE(575), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t172939, NM(1659), SITE(112828), t172940, uint32_t(5)); }); });
(void)(x_75828 = add(x_75828, Value(4.0)));
}
} else {
if (less(q2_75835, Value(0.8), 0)) {
{
(void)({ const Value t172943 = K_75823; ({ const Value t172944[] = {x_75828, Value(8.0), ({ const Value t172945 = K_75823; ({ const Value t172946[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t172945, NM(899), SITE(112829), t172946, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t172943, NM(1662), SITE(112830), t172944, uint32_t(5)); }); });
{ double i_75836 = 0.0;
for (; (i_75836 < 4.0); (i_75836 = (i_75836 + 1.0))) {
(void)({ const Value t172948 = K_75823; ({ const Value t172949[] = {({ Value t172950 = add(x_75828, Value(0.5)); add(t172950, Value((i_75836 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t172948, NM(1638), SITE(112831), t172949, uint32_t(4)); }); });
} }
(void)(x_75828 = add(x_75828, Value(6.0)));
}
} else {
{
(void)({ const Value t172951 = K_75823; ({ const Value t172952[] = {x_75828, Value(6.0)}; invoke(t172951, NM(6), SITE(112832), t172952, uint32_t(2)); }); });
(void)({ const Value t172953 = K_75823; ({ const Value t172954[] = {add(x_75828, Value(1.4)), Value(6.0), ({ const Value t172955 = K_75823; ({ const Value t172956[] = {listed({get(G.C2_3128, NM(1079), SITE(112833)), get(G.C2_3128, NM(1660), SITE(112834)), get(G.C2_3128, NM(1517), SITE(112835))})}; invoke(t172955, NM(899), SITE(112836), t172956, uint32_t(1)); }); })}; invoke(t172953, NM(1661), SITE(112837), t172954, uint32_t(3)); }); });
(void)({ const Value t172957 = K_75823; ({ const Value t172958[] = {add(x_75828, Value(0.8)), add(x_75828, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t172957, NM(212), SITE(112838), t172958, uint32_t(7)); }); });
(void)({ const Value t172959 = K_75823; ({ const Value t172960[] = {add(x_75828, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t172959, NM(1638), SITE(112839), t172960, uint32_t(3)); }); });
(void)(x_75828 = add(x_75828, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_75827), 3.0) == 0.0) && less(X_75824, Value(420.0), 0))) {
(void)({ const Value t172961 = K_75823; ({ const Value t172962[] = {Value((num(X_75824) - 2.4)), Value(2.6)}; invoke(t172961, NM(2928), SITE(112840), t172962, uint32_t(2)); }); });
}
if ((Jmod(num(n3_75827), 3.0) == 1.0)) {
(void)({ const Value t172963 = K_75823; ({ const Value t172964[] = {Value((num(X_75824) - 2.5)), Value(3.2), Value(4.6), ({ const Value t172965 = K_75823; ({ const Value t172966[] = {listed({get(G.C2_3128, NM(1660), SITE(112841)), get(G.C2_3128, NM(25), SITE(112842)), get(G.C2_3128, NM(1079), SITE(112843))})}; invoke(t172965, NM(899), SITE(112844), t172966, uint32_t(1)); }); })}; invoke(t172963, NM(2929), SITE(112845), t172964, uint32_t(4)); }); });
}
return undefined;
}
// function 100529
Value w12656(const Call& c) { (void)c;     Value a2_76168 = c[0]; Value b_76169 = c[1]; 
return Value(({ const double t173763 = ({ Value t173761 = element(b_76169, 0.0); (num(t173761) - num(element(a2_76168, 0.0))); }); truthy(t173763) ? t173763 : ({ Value t173762 = element(b_76169, 1.0); (num(t173762) - num(element(a2_76168, 1.0))); }); }));
}
// sheet 100684
Value w12683(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76271 = c[0]; 
Value id_76272 = (truthy(get(q2_76271, NM(1564), SITE(113525))) ? add(TX(1878), get(q2_76271, NM(1), SITE(113521))) : ({ double t173929 = Jround(num(({ const Value t173927 = get(q2_76271, NM(75), SITE(113522)); !t173927.none() ? t173927 : get(q2_76271, NM(64), SITE(113523)); }))); add(Value(t173929), (({ Value t173928 = get(q2_76271, NM(75), SITE(113524)); !equal(t173928, ({ 0.0; undefined; })); }) ? TX(511) : TX(5423))); }));
Value A3_76273 = ({ const Value t173930 = get(self, NM(2326), SITE(113526)); ({ const Value t173931[] = {id_76272}; invoke(t173930, NM(159), SITE(113527), t173931, uint32_t(1)); }); });
if (!truthy(A3_76273)) {
(void)({ const Value t173932 = get(self, NM(2326), SITE(113528)); ({ const Value t173933[] = {id_76272, (A3_76273 = (truthy(get(q2_76271, NM(1564), SITE(113529))) ? ({ const Value t173934[] = {self, id_76272, q2_76271}; construct(G.LockSheet_3210, t173934, uint32_t(3)); }) : ({ const Value t173935[] = {self, id_76272, q2_76271}; construct(G.Sheet_3209, t173935, uint32_t(3)); })))}; invoke(t173932, NM(162), SITE(113530), t173933, uint32_t(2)); }); });
}
return A3_76273;
}
// function 100789
Value w12725(const Call& c) { (void)c;   const Value fine_76388 = c.fn->held_()[0];  Value f3_76418 = c[0]; 
return f12705(f3_76418, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_76388);
}
// o 101240
Value w12861(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_77090 = c.fn->held_()[0]; const Value z_77092 = c.fn->held_()[1];  Value f3_77098 = c[0]; 
return ({ const Value t175064 = self; ({ const Value t175065[] = {get(Q_77090, NM(91), SITE(114156)), f3_77098, z_77092}; invoke(t175064, NM(373), SITE(114157), t175065, uint32_t(3)); }); });
}
// drop 101405
Value w12889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(104), SITE(114349)))) {
(void)({ const Value t175286 = get(get(self, NM(1283), SITE(114350)), NM(286), SITE(114351)); ({ const Value t175287[] = {get(self, NM(104), SITE(114352))}; invoke(t175286, NM(908), SITE(114353), t175287, uint32_t(1)); }); });
}
(void)({ const Value t175288 = null; set(self, NM(104), t175288, SITE(114354)); t175288; });
return undefined;
}
// function 101554
Value w12904(const Call& c) { (void)c;     Value a2_77350 = c[0]; Value b_77351 = c[1]; 
return Value(({ const double t175478 = ({ Value t175476 = get(b_77351, NM(186), SITE(114561)); (num(t175476) - num(get(a2_77350, NM(186), SITE(114562)))); }); truthy(t175478) ? t175478 : ({ Value t175477 = get(b_77351, NM(747), SITE(114563)); (num(t175477) - num(get(a2_77350, NM(747), SITE(114564)))); }); }));
}
// add10 101650
Value f12918(Value key7_77429, double w_77430, double lo_77431, double hi_77432, double want_77433, Value paint4_77434, Value sun_77435, Value D9_77425) { if (missing(sun_77435)) sun_77435 = Value(false); 
if (!truthy(({ const Value t175598 = D9_77425; ({ const Value t175599[] = {key7_77429}; invoke(t175598, NM(10), SITE(114696), t175599, uint32_t(1)); }); }))) {
(void)({ const Value t175600 = D9_77425; ({ const Value t175601[] = {key7_77429, made(SHAPE(1874), {key7_77429, Value(w_77430), Value(lo_77431), Value(hi_77432), Value(30.0), Value(want_77433), paint4_77434, TX(150), sun_77435})}; invoke(t175600, NM(162), SITE(114697), t175601, uint32_t(2)); }); });
}
return undefined;
}
// inside8 101740
Value w12939(const Call& c) { (void)c;     Value p_77547 = c[0]; Value x_77548 = c[1]; Value y_77549 = c[2]; 
bool q2_77550 = false;
{ double i_77551 = 0.0; double j_77552 = (num(lengthOf(p_77547, SITE(114776))) - 1.0);
for (; ({ double t175703 = i_77551; less(Value(t175703), lengthOf(p_77547, SITE(114777)), 0); }); (void)(j_77552 = ({ const double t175701 = i_77551; i_77551 = (t175701 + 1.0); t175701; }))) {
if ((({ bool t175704 = less(element(element(p_77547, i_77551), 1.0), y_77549, 1); !(t175704 == less(element(element(p_77547, j_77552), 1.0), y_77549, 1)); }) && less(x_77548, ({ double t175709 = ({ double t175708 = ({ double t175706 = ({ Value t175705 = element(element(p_77547, j_77552), 0.0); (num(t175705) - num(element(element(p_77547, i_77551), 0.0))); }); (t175706 * (num(y_77549) - num(element(element(p_77547, i_77551), 1.0)))); }); (t175708 / ({ Value t175707 = element(element(p_77547, j_77552), 1.0); (num(t175707) - num(element(element(p_77547, i_77551), 1.0))); })); }); add(Value(t175709), element(element(p_77547, i_77551), 0.0)); }), 0))) {
(void)(q2_77550 = !q2_77550);
}
} }
return Value(q2_77550);
}
// levelOf 104245
Value w13054(const Call& c) { (void)c;     Value sc_77905 = c[0]; Value X_77906 = c[1]; 
const Value t176446 = listOf(({ const Value t176444 = get(sc_77905, NM(30), SITE(115243)); ({ const Value t176445[] = {X_77906}; invoke(t176444, NM(379), SITE(115244), t176445, uint32_t(1)); }); })); Value a2_77907 = element(t176446, 0.0); Value b_77908 = element(t176446, 1.0); Value R3_77909 = get(get(sc_77905, NM(63), SITE(115245)), NM(351), SITE(115246));
return ({ Value t176457 = ({ const Value t176454 = ({ const Value t176453 = ({ Value t176448; t176448 = ({ const Value t176449 = get(element(R3_77909, a2_77907), NM(400), SITE(115247)); if (t176449.none()) goto L176447; get(t176449, NM(401), SITE(115248)); }); L176447: t176448; }); truthy(t176453) ? t176453 : ({ Value t176451; t176451 = ({ const Value t176452 = get(element(R3_77909, b_77908), NM(400), SITE(115249)); if (t176452.none()) goto L176450; get(t176452, NM(401), SITE(115250)); }); L176450: t176451; }); }); truthy(t176454) ? t176454 : Value(0.0); }); add(t176457, Value(Jmax(0.0, (num(({ const Value t176455 = get(sc_77905, NM(30), SITE(115251)); ({ const Value t176456[] = {X_77906}; invoke(t176455, NM(344), SITE(115252), t176456, uint32_t(1)); }); })) - 5.5)))); });
}
// both 104583
Value w13091(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value a2_78060 = c.fn->held_()[0]; const Value t_78062 = c.fn->held_()[1]; const Value b_78061 = c.fn->held_()[2];  Value k_78071 = c[0]; 
Value p_78072 = ({ const Value t176840 = self; ({ const Value t176841[] = {element(element(get(get(self, NM(63), SITE(115575)), NM(351), SITE(115576)), a2_78060), k_78071)}; invoke(t176840, NM(919), SITE(115577), t176841, uint32_t(1)); }); }); Value q2_78073 = ((less(t_78062, Value(0.002), 1) && !equal(a2_78060, b_78061)) ? ({ const Value t176842 = self; ({ const Value t176843[] = {element(element(get(get(self, NM(63), SITE(115578)), NM(351), SITE(115579)), b_78061), k_78071)}; invoke(t176842, NM(919), SITE(115580), t176843, uint32_t(1)); }); }) : p_78072);
return (truthy(({ const Value t176846 = p_78072; !truthy(t176846) ? t176846 : q2_78073; })) ? ({ const Value t176844[] = {p_78072, q2_78073, t_78062}; call(G.mixc8_3363, undefined, t176844, uint32_t(3)); }) : ({ const Value t176845 = p_78072; truthy(t176845) ? t176845 : q2_78073; }));
}
// function 104863
Value w13165(const Call& c) { (void)c;   const Value p_78348 = c.fn->held_()[0];  Value q2_78354 = c[0]; 
return Value((({ Value t177433 = get(p_78348, NM(64), SITE(116203)); less(t177433, Value((num(get(q2_78354, NM(75), SITE(116204))) - 0.1)), 1); }) && ({ Value t177434 = get(p_78348, NM(64), SITE(116205)); less(t177434, add(get(q2_78354, NM(76), SITE(116206)), Value(0.1)), 0); })));
}
// function 105003
Value w13190(const Call& c) { (void)c;   Box* X_78508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_78510 = c[0]; 
return Value((({ Value t177777 = X_78508->v; less(t177777, get(t_78510, NM(64), SITE(116420)), 1); }) && ({ Value t177778 = X_78508->v; less(t177778, get(t_78510, NM(65), SITE(116421)), 0); })));
}
// w 105129
double f13218(Value X_78637, Value q2_78631) { Globals& G = *now_; 
return ({ Value t177985 = get(G.BAY_832, NM(271), SITE(116599)); (num(t177985) * ({ Value t177984 = ({ const Value t177980[] = {X_78637, get(q2_78631, NM(75), SITE(116600)), ({ Value t177981 = get(q2_78631, NM(75), SITE(116601)); add(t177981, get(G.BAY_832, NM(311), SITE(116602))); })}; call(G.ease_28, undefined, t177980, uint32_t(3)); }); Jmin(num(t177984), (1.0 - num(({ const Value t177982[] = {X_78637, Value(({ Value t177983 = get(q2_78631, NM(76), SITE(116603)); (num(t177983) - num(get(G.BAY_832, NM(311), SITE(116604)))); })), get(q2_78631, NM(76), SITE(116605))}; call(G.ease_28, undefined, t177982, uint32_t(3)); })))); })); });
}
// function 105414
Value w13268(const Call& c) { (void)c;     Value p2_78977 = c[0]; 
return get(p2_78977, NM(186), SITE(117494));
}
// lid 107808
Value w13434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79826 = c[0]; 
(void)({ const Value t180526 = P14_79826; ({ const Value t180527[] = {({ const Value t180528[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_3415, undefined, t180528, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.1)}), listed({Value(0.4), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.15)})})}; invoke(t180526, NM(201), SITE(118987), t180527, uint32_t(4)); }); });
return undefined;
}
// face 108066
Value w13455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79870 = c[0]; 
if (equal(({ const Value t180772 = get(get(P14_79870, NM(94), SITE(119061)), NM(538), SITE(119062)); truthy(t180772) ? t180772 : TX(279); }), TX(279))) {
(void)({ const Value t180773[] = {P14_79870, G.PATOKA_3453, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3446, undefined, t180773, uint32_t(3)); });
}
return undefined;
}
// back 110123
Value w13608(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80223 = c[0]; 
(void)({ const Value t182936 = P14_80223; ({ const Value t182937[] = {TX(8481), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t182936, NM(166), SITE(119668), t182937, uint32_t(2)); }); });
for (Walk t182938(listed({Value(40.0), Value(84.0)})); t182938.next();) { Value x_80226 = t182938.now();
(void)({ const Value t182939 = P14_80223; ({ const Value t182940[] = {glue({TX(1625), x_80226, TX(8482), Value((num(x_80226) - 4.0)), TX(8483), add(x_80226, Value(5.0)), TX(8484), x_80226, TX(8485)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t182939, NM(1753), SITE(119669), t182940, uint32_t(4)); }); });
}
double y02_80224 = 98.0; double y12_80225 = 254.0;
{ double i_80227 = 0.0;
for (; (i_80227 < 6.0); (i_80227 = (i_80227 + 1.0))) {
{
Value y_80228 = ({ const Value t182942[] = {Value(y02_80224), Value(y12_80225), Value((i_80227 / 6.0))}; call(G.I_3411, undefined, t182942, uint32_t(3)); }); Value d_80229 = ({ const Value t182943[] = {Value((-114.0)), add(y_80228, Value(1.5)), Value(114.0), add(y_80228, Value(24.0)), Value(1.0)}; call(G.bx_3413, undefined, t182943, uint32_t(5)); });
(void)({ const Value t182944 = P14_80223; ({ const Value t182945[] = {d_80229, (truthy(Jmod(i_80227, 2.0)) ? TX(1436) : TX(1345))}; invoke(t182944, NM(166), SITE(119670), t182945, uint32_t(2)); }); });
(void)({ const Value t182946 = P14_80223; ({ const Value t182947[] = {d_80229, y_80228, add(y_80228, Value(24.0)), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.3), TX(1414), Value(0.04)}), listed({Value(1.0), TX(1557), Value(0.06)})})}; invoke(t182946, NM(201), SITE(119671), t182947, uint32_t(4)); }); });
}
} }
for (Walk t182948(listed({Value(0.0), Value(78.0), Value(114.0)})); t182948.next();) { Value x_80230 = t182948.now();
(void)({ const Value t182949 = P14_80223; ({ const Value t182950[] = {({ const Value t182951[] = {Value((num(x_80230) - (truthy(x_80230) ? 4.0 : 0.0))), Value(y02_80224), add(x_80230, Value(4.0)), Value(y12_80225), Value(1.0)}; call(G.bx_3413, undefined, t182951, uint32_t(5)); }), TX(2479)}; invoke(t182949, NM(76), SITE(119672), t182950, uint32_t(2)); }); });
}
for (Walk t182952(listed({Value(40.0)})); t182952.next();) { Value x_80231 = t182952.now();
{
(void)({ const Value t182953 = P14_80223; ({ const Value t182954[] = {({ const Value t182955[] = {x_80231, Value(176.0), Value(16.0)}; call(G.ov_3414, undefined, t182955, uint32_t(3)); }), TX(2479)}; invoke(t182953, NM(76), SITE(119673), t182954, uint32_t(2)); }); });
(void)({ const Value t182956 = P14_80223; ({ const Value t182957[] = {({ const Value t182958[] = {x_80231, Value(176.0), Value(10.0)}; call(G.ov_3414, undefined, t182958, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t182956, NM(76), SITE(119674), t182957, uint32_t(2)); }); });
(void)({ const Value t182959 = P14_80223; ({ const Value t182960[] = {({ const Value t182961[] = {x_80231, Value(176.0), Value(4.0)}; call(G.ov_3414, undefined, t182961, uint32_t(3)); }), TX(2479)}; invoke(t182959, NM(76), SITE(119675), t182960, uint32_t(2)); }); });
}
}
(void)f4347(P14_80223, 96.0, made(SHAPE(1940), {Value(116.0), TX(16)}));
{ double x_80232 = 12.0;
for (; (x_80232 < 110.0); (void)(x_80232 = (x_80232 + 24.0))) {
(void)({ const Value t182963 = P14_80223; ({ const Value t182964[] = {({ const Value t182965[] = {Value(x_80232), Value(91.0), Value(2.6)}; call(G.ov_3414, undefined, t182965, uint32_t(3)); }), ((Jmod(x_80232, 48.0) == 12.0) ? TX(1416) : TX(22))}; invoke(t182963, NM(76), SITE(119676), t182964, uint32_t(2)); }); });
} }
return undefined;
}
// drawbar 110575
Value w13648(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80327 = c[0]; Value t183388 = c[1]; if (t183388.undef()) t183388 = Value(46.0); Value y_80328 = t183388; Value t183389 = c[2]; if (t183389.undef()) t183389 = Value(46.0); Value w_80329 = t183389; 
(void)({ const Value t183390 = P14_80327; ({ const Value t183391[] = {glue({TX(1625), w_80329, TX(25), add(y_80328, Value(6.0)), TX(8507), Value((num(y_80328) - 2.0))}), Value(6.0), TX(2448), Value(1.0)}; invoke(t183390, NM(1753), SITE(119810), t183391, uint32_t(4)); }); });
(void)({ const Value t183392 = P14_80327; ({ const Value t183393[] = {glue({TX(1625), w_80329, TX(25), add(y_80328, Value(3.4)), TX(8507), Value((num(y_80328) - 4.6))}), Value(1.2), TX(1414), Value(0.5)}; invoke(t183392, NM(1753), SITE(119811), t183393, uint32_t(4)); }); });
(void)({ const Value t183394 = P14_80327; ({ const Value t183395[] = {({ const Value t183396[] = {Value((-6.0)), Value((num(y_80328) - 9.0)), Value(6.0), add(y_80328, Value(7.0)), Value(3.0)}; call(G.bx_3413, undefined, t183396, uint32_t(5)); }), TX(2434)}; invoke(t183394, NM(166), SITE(119812), t183395, uint32_t(2)); }); });
(void)({ const Value t183397 = P14_80327; ({ const Value t183398[] = {({ const Value t183399[] = {Value(12.0), Value(4.0), Value(17.0), add(y_80328, Value(14.0)), Value(1.0)}; call(G.bx_3413, undefined, t183399, uint32_t(5)); }), TX(2447)}; invoke(t183397, NM(166), SITE(119813), t183398, uint32_t(2)); }); });
(void)({ const Value t183400 = P14_80327; ({ const Value t183401[] = {({ const Value t183402[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3414, undefined, t183402, uint32_t(4)); }), TX(2468)}; invoke(t183400, NM(166), SITE(119814), t183401, uint32_t(2)); }); });
return undefined;
}
// back 110696
Value w13659(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80354 = c[0]; 
(void)({ const Value t183546 = P14_80354; ({ const Value t183547[] = {({ const Value t183548[] = {Value((-114.0)), Value(92.0), Value(114.0), Value(97.0)}; call(G.bx_3413, undefined, t183548, uint32_t(4)); }), TX(1414), Value(0.25)}; invoke(t183546, NM(166), SITE(119857), t183547, uint32_t(3)); }); });
Value b_80355 = ({ const Value t183549[] = {Value((-104.0)), Value(66.0), Value(104.0), Value(84.0), Value(1.0)}; call(G.bx_3413, undefined, t183549, uint32_t(5)); });
(void)({ const Value t183550 = P14_80354; ({ const Value t183551[] = {b_80355, listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t183550, NM(166), SITE(119858), t183551, uint32_t(2)); }); });
(void)({ const Value t183552 = P14_80354; ({ const Value t183553[] = {b_80355, Value(0.6), TX(1414), Value(0.7)}; invoke(t183552, NM(168), SITE(119859), t183553, uint32_t(4)); }); });
{ double i_80356 = 0.0;
for (; (i_80356 < 3.0); (i_80356 = (i_80356 + 1.0))) {
(void)({ const Value t183555 = P14_80354; ({ const Value t183556[] = {({ const Value t183557[] = {listed({Value((44.0 + (i_80356 * 9.0))), Value(67.0)}), listed({Value((49.0 + (i_80356 * 9.0))), Value(67.0)}), listed({Value((54.0 + (i_80356 * 9.0))), Value(83.0)}), listed({Value((49.0 + (i_80356 * 9.0))), Value(83.0)})}; call(G.pp_3412, undefined, t183557, uint32_t(4)); }), TX(22), Value(0.85)}; invoke(t183555, NM(76), SITE(119860), t183556, uint32_t(3)); }); });
} }
(void)({ const Value t183558[] = {P14_80354, listed({listed({Value(76.0), Value(69.0)}), listed({Value(101.0), Value(69.0)}), listed({Value(101.0), Value(81.0)}), listed({Value(76.0), Value(81.0)})}), TX(8515), Value(false), Value(1.4)}; call(G.lam_6156, undefined, t183558, uint32_t(5)); });
(void)({ const Value t183559 = P14_80354; ({ const Value t183560[] = {({ const Value t183561[] = {listed({Value(60.0), Value(58.0), Value(1.0)}), listed({Value(72.0), Value(58.0), Value(1.0)}), listed({Value(66.0), Value(68.0), Value(1.0)})}; call(G.pp_3412, undefined, t183561, uint32_t(3)); }), TX(22)}; invoke(t183559, NM(76), SITE(119861), t183560, uint32_t(2)); }); });
(void)({ const Value t183562[] = {P14_80354, Value(75.0)}; call(G.plate4_6160, undefined, t183562, uint32_t(2)); });
(void)({ const Value t183563 = P14_80354; ({ const Value t183564[] = {({ const Value t183565[] = {Value(60.0), Value(80.0), Value(66.0), Value(90.0)}; call(G.bx_3413, undefined, t183565, uint32_t(4)); }), TX(2434)}; invoke(t183563, NM(76), SITE(119862), t183564, uint32_t(2)); }); });
return undefined;
}
// back 110741
Value w13662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80360 = c[0]; 
(void)f4355(P14_80360);
(void)({ const Value t183588[] = {P14_80360, ({ const Value t183589[] = {listed({Value((-62.0)), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(164.0), Value(5.0)}), listed({Value(62.0), Value(258.0), Value(7.0)}), listed({Value((-62.0)), Value(258.0), Value(7.0)})}; call(G.pp_3412, undefined, t183589, uint32_t(4)); }), Value(164.0), Value(258.0), Value(2.6)}; call(G.one5_3456, undefined, t183588, uint32_t(5)); });
(void)({ const Value t183590[] = {P14_80360, ({ const Value t183591[] = {Value((-62.0)), Value(164.0), Value(62.0), Value(258.0)}; call(G.bx_3413, undefined, t183591, uint32_t(4)); }), Value(function(w13663, "", 0, {P14_80360}, 2))}; call(G.inside9_3420, undefined, t183590, uint32_t(3)); });
(void)({ const Value t183592 = P14_80360; ({ const Value t183593[] = {TX(8516), Value(2.2), TX(1414), Value(1.0)}; invoke(t183592, NM(168), SITE(119870), t183593, uint32_t(4)); }); });
(void)({ const Value t183594 = P14_80360; ({ const Value t183595[] = {({ const Value t183596[] = {Value((-58.0)), Value(116.0), Value(58.0), Value(158.0), Value(3.0)}; call(G.bx_3413, undefined, t183596, uint32_t(5)); }), TX(2434)}; invoke(t183594, NM(166), SITE(119871), t183595, uint32_t(2)); }); });
(void)({ const Value t183597 = P14_80360; ({ const Value t183598[] = {({ const Value t183599[] = {Value(30.0), Value(262.0), Value(44.0), Value(270.0), Value(2.0)}; call(G.bx_3413, undefined, t183599, uint32_t(5)); }), TX(1414)}; invoke(t183597, NM(76), SITE(119872), t183598, uint32_t(2)); }); });
(void)({ const Value t183600 = P14_80360; ({ const Value t183601[] = {({ const Value t183602[] = {Value(31.4), Value(263.4), Value(42.6), Value(268.6), Value(1.4)}; call(G.bx_3413, undefined, t183602, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t183600, NM(76), SITE(119873), t183601, uint32_t(3)); }); });
Value F6_80361 = ({ const Value t183603[] = {Value((-40.0)), Value(66.0), Value(40.0), Value(118.0), Value(3.0)}; call(G.bx_3413, undefined, t183603, uint32_t(5)); });
(void)({ const Value t183604 = P14_80360; ({ const Value t183605[] = {F6_80361, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t183604, NM(166), SITE(119874), t183605, uint32_t(2)); }); });
(void)({ const Value t183606 = P14_80360; ({ const Value t183607[] = {F6_80361, Value(66.0), Value(118.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.08)})})}; invoke(t183606, NM(201), SITE(119875), t183607, uint32_t(4)); }); });
for (Walk t183608(listed({Value(34.0)})); t183608.next();) { Value x_80362 = t183608.now();
{
(void)({ const Value t183609 = P14_80360; ({ const Value t183610[] = {glue({TX(1625), x_80362, TX(8517), add(x_80362, Value(10.0)), TX(8518)}), Value(5.0), TX(2447), Value(1.0)}; invoke(t183609, NM(1753), SITE(119876), t183610, uint32_t(4)); }); });
(void)({ const Value t183611 = P14_80360; ({ const Value t183612[] = {glue({TX(1625), add(x_80362, Value(1.6)), TX(8517), add(x_80362, Value(11.6)), TX(8518)}), Value(1.2), TX(1414), Value(0.5)}; invoke(t183611, NM(1753), SITE(119877), t183612, uint32_t(4)); }); });
(void)({ const Value t183613 = P14_80360; ({ const Value t183614[] = {({ const Value t183615[] = {add(x_80362, Value(10.0)), Value(54.0), Value(5.0)}; call(G.ov_3414, undefined, t183615, uint32_t(3)); }), TX(2434)}; invoke(t183613, NM(76), SITE(119878), t183614, uint32_t(2)); }); });
}
}
(void)({ const Value t183616 = P14_80360; ({ const Value t183617[] = {({ const Value t183618[] = {Value(0.0), Value(84.0), Value(7.0)}; call(G.ov_3414, undefined, t183618, uint32_t(3)); }), TX(2447)}; invoke(t183616, NM(166), SITE(119879), t183617, uint32_t(2)); }); });
(void)({ const Value t183619 = P14_80360; ({ const Value t183620[] = {({ const Value t183621[] = {Value(0.0), Value(84.0), Value(3.4)}; call(G.ov_3414, undefined, t183621, uint32_t(3)); }), TX(1414)}; invoke(t183619, NM(166), SITE(119880), t183620, uint32_t(2)); }); });
(void)({ const Value t183622 = P14_80360; ({ const Value t183623[] = {TX(8519), Value(5.0), TX(2447), Value(1.0)}; invoke(t183622, NM(168), SITE(119881), t183623, uint32_t(4)); }); });
(void)({ const Value t183624 = P14_80360; ({ const Value t183625[] = {TX(8520), Value(1.2), TX(1414), Value(0.5)}; invoke(t183624, NM(168), SITE(119882), t183625, uint32_t(4)); }); });
(void)({ const Value t183626 = P14_80360; ({ const Value t183627[] = {({ const Value t183628[] = {Value(0.0), Value(102.0), Value(4.0)}; call(G.ov_3414, undefined, t183628, uint32_t(3)); }), TX(2434)}; invoke(t183626, NM(166), SITE(119883), t183627, uint32_t(2)); }); });
(void)({ const Value t183629 = P14_80360; ({ const Value t183630[] = {({ const Value t183631[] = {Value((-10.0)), Value(50.0), Value(10.0), Value(58.0), Value(1.0)}; call(G.bx_3413, undefined, t183631, uint32_t(5)); }), TX(2447)}; invoke(t183629, NM(166), SITE(119884), t183630, uint32_t(2)); }); });
(void)({ const Value t183632 = P14_80360; ({ const Value t183633[] = {Value(0.0), Value(138.0), Value(30.0), Value(18.0)}; invoke(t183632, NM(547), SITE(119885), t183633, uint32_t(4)); }); });
(void)({ const Value t183634 = P14_80360; ({ const Value t183635[] = {({ const Value t183636[] = {Value(74.0), Value(156.0), Value(98.0), Value(165.0), Value(1.4)}; call(G.bx_3413, undefined, t183636, uint32_t(5)); }), TX(1414)}; invoke(t183634, NM(76), SITE(119886), t183635, uint32_t(2)); }); });
(void)({ const Value t183637 = P14_80360; ({ const Value t183638[] = {TX(23), ({ const Value t183639[] = {Value(75.4), Value(157.4), Value(86.0), Value(163.6), Value(1.0)}; call(G.bx_3413, undefined, t183639, uint32_t(5)); })}; invoke(t183637, NM(225), SITE(119887), t183638, uint32_t(2)); }); });
(void)({ const Value t183640 = P14_80360; ({ const Value t183641[] = {TX(1838), ({ const Value t183642[] = {Value(86.6), Value(157.4), Value(96.6), Value(163.6), Value(1.0)}; call(G.bx_3413, undefined, t183642, uint32_t(5)); })}; invoke(t183640, NM(225), SITE(119888), t183641, uint32_t(2)); }); });
(void)({ const Value t183643[] = {P14_80360, Value(66.0), Value(226.0), Value(15.0), Value(28.0), Value(true), Value(14.0)}; call(G.bigear_3458, undefined, t183643, uint32_t(7)); });
return undefined;
}
// dash 113041
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80828 = c[0]; 
(void)({ const Value t186942 = P14_80828; ({ const Value t186943[] = {({ const Value t186944[] = {TX(8973)}; call(G.s_3542, undefined, t186944, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t186942, NM(166), SITE(120984), t186943, uint32_t(2)); }); });
(void)({ const Value t186945 = P14_80828; ({ const Value t186946[] = {({ const Value t186947[] = {TX(8974)}; call(G.s_3542, undefined, t186947, uint32_t(1)); }), Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t186945, NM(201), SITE(120985), t186946, uint32_t(4)); }); });
(void)({ const Value t186948 = P14_80828; ({ const Value t186949[] = {({ const Value t186950[] = {TX(8975)}; call(G.s_3542, undefined, t186950, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t186948, NM(168), SITE(120986), t186949, uint32_t(4)); }); });
(void)({ const Value t186951 = P14_80828; ({ const Value t186952[] = {({ const Value t186953[] = {TX(8976)}; call(G.s_3542, undefined, t186953, uint32_t(1)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.55)}; invoke(t186951, NM(168), SITE(120987), t186952, uint32_t(4)); }); });
(void)({ const Value t186954 = P14_80828; ({ const Value t186955[] = {({ const Value t186956[] = {TX(8977)}; call(G.s_3542, undefined, t186956, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186954, NM(168), SITE(120988), t186955, uint32_t(4)); }); });
(void)({ const Value t186957 = P14_80828; ({ const Value t186958[] = {({ const Value t186959[] = {TX(8978)}; call(G.s_3542, undefined, t186959, uint32_t(1)); }), Value(0.3), TX(1414), Value(0.7)}; invoke(t186957, NM(168), SITE(120989), t186958, uint32_t(4)); }); });
(void)({ const Value t186960 = P14_80828; ({ const Value t186961[] = {({ const Value t186962[] = {TX(8979)}; call(G.s_3542, undefined, t186962, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t186960, NM(166), SITE(120990), t186961, uint32_t(2)); }); });
for (Walk t186963(listed({listed({Value((-55.0)), Value(0.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(73.6), Value((-8.6)), Value(0.62)})})); t186963.next();) { const Value t186964 = listOf(t186963.now()); Value x_80830 = element(t186964, 0.0); Value y_80831 = element(t186964, 1.0); Value t186965 = element(t186964, 2.0); if (t186965.undef()) t186965 = Value(1.0); Value z_80832 = t186965;
{

Value A3_80834 = f13816(TX(8980), x_80830, z_80832, y_80831);
(void)({ const Value t186966 = P14_80828; ({ const Value t186967[] = {A3_80834, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t186966, NM(166), SITE(120991), t186967, uint32_t(2)); }); });
(void)({ const Value t186968 = P14_80828; ({ const Value t186969[] = {A3_80834, Value((-36.4)), Value((-15.2)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(106.0)}), Value(0.75)})})}; invoke(t186968, NM(201), SITE(120992), t186969, uint32_t(4)); }); });
Value C4_80835 = f13816(TX(8981), x_80830, z_80832, y_80831);
(void)({ const Value t186970 = P14_80828; ({ const Value t186971[] = {C4_80835, TX(1414)}; invoke(t186970, NM(166), SITE(120993), t186971, uint32_t(2)); }); });
(void)({ const Value t186972 = P14_80828; ({ const Value t186973[] = {C4_80835, Value(0.4), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.75)}; invoke(t186972, NM(168), SITE(120994), t186973, uint32_t(4)); }); });
{ double i_80841 = 0.0;
for (; (i_80841 < 4.0); (i_80841 = (i_80841 + 1.0))) {
(void)({ const Value t186975 = P14_80828; ({ const Value t186976[] = {glue({TX(1625), Value((num(x_80830) - (((i_80841 > 2.0) ? 8.2 : 9.0) * num(z_80832)))), TX(25), Value((num(y_80831) - ((28.0 + (i_80841 * 1.9)) * num(z_80832)))), TX(8728), add(x_80830, Value((((i_80841 > 2.0) ? 8.2 : 9.0) * num(z_80832))))}), Value((0.5 * num(z_80832))), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t186975, NM(168), SITE(120995), t186976, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t186977 = P14_80828; ({ const Value t186978[] = {({ const Value t186979[] = {TX(8982)}; call(G.s_3542, undefined, t186979, uint32_t(1)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t186977, NM(166), SITE(120996), t186978, uint32_t(2)); }); });
(void)({ const Value t186980 = P14_80828; ({ const Value t186981[] = {({ const Value t186982[] = {TX(8983)}; call(G.s_3542, undefined, t186982, uint32_t(1)); }), TX(1414)}; invoke(t186980, NM(166), SITE(120997), t186981, uint32_t(2)); }); });
for (Walk t186983(listed({Value(60.4), Value(68.0), Value(75.6)})); t186983.next();) { Value x_80842 = t186983.now();
(void)({ const Value t186984 = P14_80828; ({ const Value t186985[] = {glue({TX(1625), Value((num(x_80842) - 2.4)), TX(8984), add(x_80842, Value(2.4)), TX(8985)}), Value(0.5), listed({Value(206.0), Value(170.0), Value(96.0)}), Value(0.8)}; invoke(t186984, NM(168), SITE(120998), t186985, uint32_t(4)); }); });
}
(void)({ const Value t186986 = P14_80828; ({ const Value t186987[] = {({ const Value t186988[] = {TX(8986)}; call(G.s_3542, undefined, t186988, uint32_t(1)); }), TX(1414)}; invoke(t186986, NM(166), SITE(120999), t186987, uint32_t(2)); }); });
{ double i_80843 = 0.0;
for (; (i_80843 < 7.0); (i_80843 = (i_80843 + 1.0))) {
{
(void)({ const Value t186990 = P14_80828; ({ const Value t186991[] = {({ const Value t186992[] = {Value((53.4 + (i_80843 * 4.95))), Value((-51.7)), Value(3.4), Value(5.0), Value(0.5)}; call(G.box5_3546, undefined, t186992, uint32_t(5)); }), ((i_80843 == 3.0) ? listed({Value(150.0), Value(34.0), Value(30.0)}) : TX(2447))}; invoke(t186990, NM(166), SITE(121000), t186991, uint32_t(2)); }); });
(void)({ const Value t186993 = P14_80828; ({ const Value t186994[] = {({ const Value t186995[] = {Value((53.4 + (i_80843 * 4.95))), Value((-53.0)), Value(3.4), Value(2.2), Value(0.4)}; call(G.box5_3546, undefined, t186995, uint32_t(5)); }), TX(1414), Value(0.35)}; invoke(t186993, NM(166), SITE(121001), t186994, uint32_t(3)); }); });
}
} }
{ double i_80844 = 0.0;
for (; (i_80844 < 5.0); (i_80844 = (i_80844 + 1.0))) {
{
(void)({ const Value t186997 = P14_80828; ({ const Value t186998[] = {({ const Value t186999[] = {Value(((-62.0) + (i_80844 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t186999, uint32_t(5)); }), TX(1414)}; invoke(t186997, NM(166), SITE(121002), t186998, uint32_t(2)); }); });
(void)({ const Value t187000 = P14_80828; ({ const Value t187001[] = {({ const Value t187002[] = {Value(((-62.0) + (i_80844 * 4.6))), Value((-46.0)), Value(3.6), Value(4.6), Value(0.4)}; call(G.box5_3546, undefined, t187002, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.8)}; invoke(t187000, NM(168), SITE(121003), t187001, uint32_t(4)); }); });
}
} }
Value H6_80829 = ({ const Value t187003[] = {TX(8987)}; call(G.m_3543, undefined, t187003, uint32_t(1)); });
(void)({ const Value t187004 = P14_80828; ({ const Value t187005[] = {H6_80829, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t187004, NM(166), SITE(121004), t187005, uint32_t(2)); }); });
(void)({ const Value t187006 = P14_80828; ({ const Value t187007[] = {H6_80829, Value((-30.0)), Value((-11.8)), listed({listed({Value(0.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.85)})})}; invoke(t187006, NM(201), SITE(121005), t187007, uint32_t(4)); }); });
(void)({ const Value t187008 = P14_80828; ({ const Value t187009[] = {H6_80829, Value(0.35), TX(1414), Value(0.7)}; invoke(t187008, NM(168), SITE(121006), t187009, uint32_t(4)); }); });
(void)({ const Value t187010 = P14_80828; ({ const Value t187011[] = {({ const Value t187012[] = {TX(8988)}; call(G.m_3543, undefined, t187012, uint32_t(1)); }), TX(1414)}; invoke(t187010, NM(166), SITE(121007), t187011, uint32_t(2)); }); });
(void)({ const Value t187013 = P14_80828; ({ const Value t187014[] = {({ const Value t187015[] = {TX(8989)}; call(G.s_3542, undefined, t187015, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t187013, NM(1753), SITE(121008), t187014, uint32_t(4)); }); });
(void)({ const Value t187016 = P14_80828; ({ const Value t187017[] = {({ const Value t187018[] = {TX(8990)}; call(G.m_3543, undefined, t187018, uint32_t(1)); }), listed({Value(14.0), Value(22.0), Value(32.0)})}; invoke(t187016, NM(166), SITE(121009), t187017, uint32_t(2)); }); });
(void)({ const Value t187019 = P14_80828; ({ const Value t187020[] = {({ const Value t187021[] = {TX(8902)}; call(G.s_3542, undefined, t187021, uint32_t(1)); }), TX(1414)}; invoke(t187019, NM(166), SITE(121010), t187020, uint32_t(2)); }); });
(void)({ const Value t187022 = P14_80828; ({ const Value t187023[] = {({ const Value t187024[] = {TX(8991)}; call(G.s_3542, undefined, t187024, uint32_t(1)); }), TX(1414)}; invoke(t187022, NM(166), SITE(121011), t187023, uint32_t(2)); }); });
(void)({ const Value t187025 = P14_80828; ({ const Value t187026[] = {({ const Value t187027[] = {TX(8992)}; call(G.s_3542, undefined, t187027, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t187025, NM(166), SITE(121012), t187026, uint32_t(2)); }); });
return undefined;
}
// bonnet 113918
Value w13841(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81052 = c[0]; 
Value T4_81053 = ({ const Value t188798[] = {TX(9322)}; call(G.s_3542, undefined, t188798, uint32_t(1)); }); Value G15_81054 = ({ const Value t188799[] = {TX(9323)}; call(G.s_3542, undefined, t188799, uint32_t(1)); });
for (Walk t188800(listed({listed({Value(8.0), Value((-12.0)), Value(28.0), Value((-13.6)), Value(1.5)}), listed({Value(10.0), Value((-10.4)), Value(28.0), Value((-13.0)), Value(1.0)}), listed({Value(8.0), Value((-20.0)), Value(28.0), Value((-24.6)), Value(1.6)}), listed({Value(9.0), Value((-10.6)), Value(28.0), Value((-22.0)), Value(1.2)})})); t188800.next();) { const Value t188801 = listOf(t188800.now()); Value a2_81056 = element(t188801, 0.0); Value b_81057 = element(t188801, 1.0); Value c2_81058 = element(t188801, 2.0); Value d_81059 = element(t188801, 3.0); Value w_81060 = element(t188801, 4.0);
{
(void)({ const Value t188802 = P14_81052; ({ const Value t188803[] = {glue({TX(1625), a2_81056, TX(25), b_81057, TX(2426), c2_81058, TX(25), d_81059}), w_81060, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t188802, NM(1753), SITE(121634), t188803, uint32_t(4)); }); });
(void)({ const Value t188804 = P14_81052; ({ const Value t188805[] = {glue({TX(1625), a2_81056, TX(25), add(b_81057, Value((num(w_81060) * 0.25))), TX(2426), c2_81058, TX(25), add(d_81059, Value((num(w_81060) * 0.25)))}), Value((num(w_81060) * 0.25)), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.7)}; invoke(t188804, NM(1753), SITE(121635), t188805, uint32_t(4)); }); });
}
}
(void)({ const Value t188806 = P14_81052; ({ const Value t188807[] = {G15_81054, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t188806, NM(76), SITE(121636), t188807, uint32_t(2)); }); });
(void)({ const Value t188808 = P14_81052; ({ const Value t188809[] = {T4_81053, TX(2468)}; invoke(t188808, NM(76), SITE(121637), t188809, uint32_t(2)); }); });
(void)({ const Value t188810 = P14_81052; ({ const Value t188811[] = {T4_81053, Value((-40.0)), Value((-4.0)), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(0.85), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.25)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.55)})})}; invoke(t188810, NM(1754), SITE(121638), t188811, uint32_t(4)); }); });
for (Walk t188812(listed({Value(32.2), Value(35.8), Value(39.4), Value(43.0)})); t188812.next();) { Value x_81061 = t188812.now();
(void)({ const Value t188813 = P14_81052; ({ const Value t188814[] = {glue({TX(1625), x_81061, TX(9324)}), Value(0.6), TX(1414), Value(0.85)}; invoke(t188813, NM(1753), SITE(121639), t188814, uint32_t(4)); }); });
}
(void)({ const Value t188815 = P14_81052; ({ const Value t188816[] = {({ const Value t188817[] = {TX(9325)}; call(G.s_3542, undefined, t188817, uint32_t(1)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.5)}; invoke(t188815, NM(1753), SITE(121640), t188816, uint32_t(4)); }); });
Value N8_81055 = ({ const Value t188818[] = {TX(9326)}; call(G.m_3543, undefined, t188818, uint32_t(1)); });
(void)({ const Value t188819 = P14_81052; ({ const Value t188820[] = {N8_81055}; invoke(t188819, NM(166), SITE(121641), t188820, uint32_t(1)); }); });
(void)({ const Value t188821 = P14_81052; ({ const Value t188822[] = {N8_81055, Value((-24.0)), Value((-5.6)), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.6), TX(1345), Value(0.08)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t188821, NM(201), SITE(121642), t188822, uint32_t(4)); }); });
(void)({ const Value t188823 = P14_81052; ({ const Value t188824[] = {N8_81055, Value((-24.0)), Value(24.0), listed({listed({Value(0.0), TX(1748), Value(0.45)}), listed({Value(0.25), TX(1748), Value(0.04)}), listed({Value(0.5), TX(1345), Value(0.12)}), listed({Value(0.75), TX(1748), Value(0.04)}), listed({Value(1.0), TX(1748), Value(0.45)})})}; invoke(t188823, NM(1752), SITE(121643), t188824, uint32_t(4)); }); });
(void)({ const Value t188825 = P14_81052; ({ const Value t188826[] = {({ const Value t188827[] = {TX(9327)}; call(G.s_3542, undefined, t188827, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.6)}; invoke(t188825, NM(168), SITE(121644), t188826, uint32_t(4)); }); });
(void)({ const Value t188828 = P14_81052; ({ const Value t188829[] = {TX(9328), Value(0.5), TX(1414), Value(0.9)}; invoke(t188828, NM(168), SITE(121645), t188829, uint32_t(4)); }); });
return undefined;
}
// dash 115893
Value w13937(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81603 = c[0]; 
(void)({ const Value t192855 = P14_81603; ({ const Value t192856[] = {({ const Value t192857[] = {Value((-48.0)), Value(22.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box6_3572, undefined, t192857, uint32_t(5)); }), TX(1414)}; invoke(t192855, NM(166), SITE(122996), t192856, uint32_t(2)); }); });
(void)({ const Value t192858 = P14_81603; ({ const Value t192859[] = {({ const Value t192860[] = {Value((-46.6)), Value(23.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box6_3572, undefined, t192860, uint32_t(5)); }), Value(23.0), Value(29.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t192858, NM(201), SITE(122997), t192859, uint32_t(4)); }); });
(void)({ const Value t192861 = P14_81603; ({ const Value t192862[] = {({ const Value t192863[] = {Value((-37.0)), Value(29.0), Value(3.0), Value(20.0)}; call(G.box6_3572, undefined, t192863, uint32_t(4)); }), TX(1414)}; invoke(t192861, NM(166), SITE(122998), t192862, uint32_t(2)); }); });
Value d_81604 = ({ const Value t192864[] = {TX(10092)}; call(G.shut_3569, undefined, t192864, uint32_t(1)); });
(void)({ const Value t192865 = P14_81603; ({ const Value t192866[] = {d_81604, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t192865, NM(166), SITE(122999), t192866, uint32_t(2)); }); });
(void)({ const Value t192867 = P14_81603; ({ const Value t192868[] = {d_81604, Value((-31.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(39.0), Value(42.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(62.0), Value(66.0), Value(70.0)}), Value(0.75)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.85)})})}; invoke(t192867, NM(201), SITE(123000), t192868, uint32_t(4)); }); });
(void)({ const Value t192869 = P14_81603; ({ const Value t192870[] = {({ const Value t192871[] = {TX(10093)}; call(G.shut_3569, undefined, t192871, uint32_t(1)); }), Value((-50.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(44.0), Value(47.0), Value(50.0)})})})}; invoke(t192869, NM(201), SITE(123001), t192870, uint32_t(4)); }); });
(void)({ const Value t192872[] = {P14_81603, Value((-79.6)), Value((-30.6)), Value(9.0), Value(5.2), Value(3.0), Value(2.0)}; call(G.vent2_3580, undefined, t192872, uint32_t(7)); });
(void)({ const Value t192873 = P14_81603; ({ const Value t192874[] = {({ const Value t192875[] = {TX(10094)}; call(G.shut_3569, undefined, t192875, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t192873, NM(166), SITE(123002), t192874, uint32_t(2)); }); });
(void)({ const Value t192876 = P14_81603; ({ const Value t192877[] = {({ const Value t192878[] = {TX(10095)}; call(G.run4_3570, undefined, t192878, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t192876, NM(168), SITE(123003), t192877, uint32_t(4)); }); });
(void)({ const Value t192879 = P14_81603; ({ const Value t192880[] = {({ const Value t192881[] = {TX(10096)}; call(G.shut_3569, undefined, t192881, uint32_t(1)); }), Value((-56.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t192879, NM(201), SITE(123004), t192880, uint32_t(4)); }); });
(void)({ const Value t192882[] = {P14_81603, Value((-53.4)), Value((-33.0)), Value(19.6), Value(6.6), Value(3.0), Value(5.0)}; call(G.vent2_3580, undefined, t192882, uint32_t(7)); });
(void)({ const Value t192883 = P14_81603; ({ const Value t192884[] = {({ const Value t192885[] = {Value((-53.4)), Value((-40.0)), Value(19.6), Value(5.6), Value(0.7)}; call(G.box6_3572, undefined, t192885, uint32_t(5)); }), TX(1414)}; invoke(t192883, NM(166), SITE(123005), t192884, uint32_t(2)); }); });
for (Walk t192886(listed({Value((-51.8)), Value((-48.2)), Value((-44.6)), Value((-41.0)), Value((-37.4))})); t192886.next();) { Value x_81605 = t192886.now();
(void)({ const Value t192887 = P14_81603; ({ const Value t192888[] = {({ const Value t192889[] = {x_81605, Value((-36.8)), Value(2.6), Value(1.6), Value(0.3)}; call(G.box6_3572, undefined, t192889, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t192887, NM(166), SITE(123006), t192888, uint32_t(2)); }); });
}
(void)({ const Value t192890 = P14_81603; ({ const Value t192891[] = {TX(10097), Value(0.4), TX(2448), Value(0.8)}; invoke(t192890, NM(168), SITE(123007), t192891, uint32_t(4)); }); });
(void)({ const Value t192892 = P14_81603; ({ const Value t192893[] = {({ const Value t192894[] = {Value((-44.0)), Value((-39.2)), Value(1.4), Value(1.4)}; call(G.box6_3572, undefined, t192894, uint32_t(4)); }), TX(2466), Value(0.8)}; invoke(t192892, NM(166), SITE(123008), t192893, uint32_t(3)); }); });
(void)({ const Value t192895 = P14_81603; ({ const Value t192896[] = {({ const Value t192897[] = {Value((-53.4)), Value((-47.6)), Value(19.6), Value(6.4), Value(0.5)}; call(G.box6_3572, undefined, t192897, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192895, NM(166), SITE(123009), t192896, uint32_t(2)); }); });
(void)({ const Value t192898 = P14_81603; ({ const Value t192899[] = {({ const Value t192900[] = {Value((-48.4)), Value((-44.8)), Value(10.0), Value(2.2)}; call(G.box6_3572, undefined, t192900, uint32_t(4)); }), listed({Value(44.0), Value(64.0), Value(54.0)}), Value(0.8)}; invoke(t192898, NM(166), SITE(123010), t192899, uint32_t(3)); }); });
(void)({ const Value t192901 = P14_81603; ({ const Value t192902[] = {({ const Value t192903[] = {Value((-53.4)), Value((-54.0)), Value(19.6), Value(5.4), Value(0.5)}; call(G.box6_3572, undefined, t192903, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t192901, NM(166), SITE(123011), t192902, uint32_t(2)); }); });
(void)({ const Value t192904 = P14_81603; ({ const Value t192905[] = {({ const Value t192906[] = {Value((-31.8)), Value((-30.8)), Value(3.0), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t192906, uint32_t(5)); }), TX(22), Value(0.9)}; invoke(t192904, NM(166), SITE(123012), t192905, uint32_t(3)); }); });
(void)({ const Value t192907 = P14_81603; ({ const Value t192908[] = {({ const Value t192909[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192909, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t192907, NM(166), SITE(123013), t192908, uint32_t(2)); }); });
(void)({ const Value t192910 = P14_81603; ({ const Value t192911[] = {({ const Value t192912[] = {Value(29.6), Value((-38.4)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192912, uint32_t(5)); }), Value(0.35), TX(2448), Value(0.5)}; invoke(t192910, NM(168), SITE(123014), t192911, uint32_t(4)); }); });
(void)({ const Value t192913 = P14_81603; ({ const Value t192914[] = {({ const Value t192915[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192915, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t192913, NM(166), SITE(123015), t192914, uint32_t(2)); }); });
(void)({ const Value t192916 = P14_81603; ({ const Value t192917[] = {({ const Value t192918[] = {Value(29.6), Value((-44.0)), Value(6.0), Value(4.8), Value(0.8)}; call(G.box6_3572, undefined, t192918, uint32_t(5)); }), Value(0.35), TX(2448), Value(0.5)}; invoke(t192916, NM(168), SITE(123016), t192917, uint32_t(4)); }); });
(void)({ const Value t192919[] = {P14_81603, Value(41.0), Value((-43.0)), Value(6.6), Value(12.4), Value(5.0), Value(1.0)}; call(G.vent2_3580, undefined, t192919, uint32_t(7)); });
return undefined;
}
// rear 118144
Value w14027(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82082 = c[0]; 
Value D9_82083 = ({ const Value t196843[] = {G.B11_3642}; call(G.sym_3618, undefined, t196843, uint32_t(1)); });
(void)({ const Value t196844 = P14_82082; ({ const Value t196845[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t196844, NM(518), SITE(124452), t196845, uint32_t(3)); }); });
(void)({ const Value t196846[] = {P14_82082, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3624, undefined, t196846, uint32_t(4)); });
(void)({ const Value t196847 = P14_82082; ({ const Value t196848[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t196847, NM(720), SITE(124453), t196848, uint32_t(3)); }); });
(void)({ const Value t196849 = P14_82082; ({ const Value t196850[] = {D9_82083}; invoke(t196849, NM(166), SITE(124454), t196850, uint32_t(1)); }); });
(void)({ const Value t196851[] = {P14_82082, D9_82083, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3622, undefined, t196851, uint32_t(5)); });
(void)({ const Value t196852[] = {P14_82082, D9_82083, Value(52.0), Value(57.0), Value(60.0), TX(1345), Value(0.5)}; call(G.band4_3623, undefined, t196852, uint32_t(7)); });
(void)({ const Value t196853[] = {P14_82082, D9_82083, Value(30.0), Value(38.0), Value(46.0), TX(1406), Value(0.3)}; call(G.band4_3623, undefined, t196853, uint32_t(7)); });
Value W8_82084 = TX(10870);
(void)({ const Value t196854[] = {P14_82082, W8_82084, TX(10871), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3625, undefined, t196854, uint32_t(6)); });
(void)({ const Value t196855 = P14_82082; ({ const Value t196856[] = {W8_82084, Value(0.5), TX(2429), Value(0.7)}; invoke(t196855, NM(168), SITE(124455), t196856, uint32_t(4)); }); });
(void)({ const Value t196857 = P14_82082; ({ const Value t196858[] = {({ const Value t196859[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3620, undefined, t196859, uint32_t(4)); }), TX(1414)}; invoke(t196857, NM(166), SITE(124456), t196858, uint32_t(2)); }); });
(void)({ const Value t196860 = P14_82082; ({ const Value t196861[] = {TX(10872), Value(1.2), TX(1414), Value(1.0)}; invoke(t196860, NM(168), SITE(124457), t196861, uint32_t(4)); }); });
(void)({ const Value t196862 = P14_82082; ({ const Value t196863[] = {TX(10873), Value(0.8), TX(1414), Value(1.0)}; invoke(t196862, NM(168), SITE(124458), t196863, uint32_t(4)); }); });
(void)({ const Value t196864 = P14_82082; ({ const Value t196865[] = {TX(10874), Value(0.5), TX(1406), Value(0.5)}; invoke(t196864, NM(1753), SITE(124459), t196865, uint32_t(4)); }); });
(void)({ const Value t196866 = P14_82082; ({ const Value t196867[] = {TX(10875), Value(0.5), TX(2429), Value(0.8)}; invoke(t196866, NM(1753), SITE(124460), t196867, uint32_t(4)); }); });
(void)({ const Value t196868 = P14_82082; ({ const Value t196869[] = {TX(10876), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t196868, NM(1754), SITE(124461), t196869, uint32_t(4)); }); });
(void)({ const Value t196870 = P14_82082; ({ const Value t196871[] = {({ const Value t196872[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box7_3621, undefined, t196872, uint32_t(5)); }), TX(1414)}; invoke(t196870, NM(166), SITE(124462), t196871, uint32_t(2)); }); });
(void)({ const Value t196873 = P14_82082; ({ const Value t196874[] = {TX(1411), ({ const Value t196875[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box7_3621, undefined, t196875, uint32_t(5)); })}; invoke(t196873, NM(225), SITE(124463), t196874, uint32_t(2)); }); });
(void)({ const Value t196876 = P14_82082; ({ const Value t196877[] = {({ const Value t196878[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3620, undefined, t196878, uint32_t(3)); }), TX(1414)}; invoke(t196876, NM(166), SITE(124464), t196877, uint32_t(2)); }); });
(void)({ const Value t196879 = P14_82082; ({ const Value t196880[] = {({ const Value t196881[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3620, undefined, t196881, uint32_t(3)); }), TX(2466), Value(0.7)}; invoke(t196879, NM(166), SITE(124465), t196880, uint32_t(3)); }); });
Value T4_82085 = ({ const Value t196882[] = {TX(10877)}; call(G.sym_3618, undefined, t196882, uint32_t(1)); });
(void)({ const Value t196883 = P14_82082; ({ const Value t196884[] = {T4_82085, TX(1414)}; invoke(t196883, NM(166), SITE(124466), t196884, uint32_t(2)); }); });
(void)({ const Value t196885 = P14_82082; ({ const Value t196886[] = {T4_82085, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2448), Value(0.1)}), listed({Value(0.8), TX(2448), Value(0.12)}), listed({Value(1.0), TX(2448), Value(0.5)})})}; invoke(t196885, NM(201), SITE(124467), t196886, uint32_t(4)); }); });
(void)({ const Value t196887 = P14_82082; ({ const Value t196888[] = {T4_82085, Value(0.5), TX(2429), Value(0.8)}; invoke(t196887, NM(168), SITE(124468), t196888, uint32_t(4)); }); });
(void)({ const Value t196889 = P14_82082; ({ const Value t196890[] = {({ const Value t196891[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t196891, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t196889, NM(166), SITE(124469), t196890, uint32_t(2)); }); });
(void)({ const Value t196892 = P14_82082; ({ const Value t196893[] = {({ const Value t196894[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box7_3621, undefined, t196894, uint32_t(5)); }), Value(0.5), TX(2448), Value(0.5)}; invoke(t196892, NM(168), SITE(124470), t196893, uint32_t(4)); }); });
(void)({ const Value t196895 = P14_82082; ({ const Value t196896[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t196895, NM(547), SITE(124471), t196896, uint32_t(4)); }); });
(void)({ const Value t196897 = P14_82082; ({ const Value t196898[] = {TX(23), TX(10878), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t196897, NM(225), SITE(124472), t196898, uint32_t(3)); }); });
(void)({ const Value t196899 = P14_82082; ({ const Value t196900[] = {TX(23), TX(10879), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t196899, NM(225), SITE(124473), t196900, uint32_t(3)); }); });
(void)({ const Value t196901 = P14_82082; ({ const Value t196902[] = {TX(1838), TX(10880), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t196901, NM(225), SITE(124474), t196902, uint32_t(3)); }); });
(void)({ const Value t196903 = P14_82082; ({ const Value t196904[] = {TX(2459), TX(10881), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t196903, NM(225), SITE(124475), t196904, uint32_t(3)); }); });
(void)({ const Value t196905 = P14_82082; ({ const Value t196906[] = {TX(10882), Value(0.5), TX(2466), Value(0.7)}; invoke(t196905, NM(1753), SITE(124476), t196906, uint32_t(4)); }); });
for (Walk t196907(listed({Value(71.6), Value(73.5), Value(75.4)})); t196907.next();) { Value y_82087 = t196907.now();
(void)({ const Value t196908 = P14_82082; ({ const Value t196909[] = {glue({TX(10883), y_82087, TX(2426), Value((less(y_82087, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_82087}), Value(0.22), TX(8325), Value(0.55)}; invoke(t196908, NM(1753), SITE(124477), t196909, uint32_t(4)); }); });
}
{ double x_82088 = 35.0;
for (; (x_82088 < 74.0); (void)(x_82088 = (x_82088 + 2.2))) {
(void)({ const Value t196911 = P14_82082; ({ const Value t196912[] = {glue({TX(1625), Value(x_82088), TX(10884)}), Value(0.2), TX(2429), Value(0.28)}; invoke(t196911, NM(1753), SITE(124478), t196912, uint32_t(4)); }); });
} }
(void)({ const Value t196913 = P14_82082; ({ const Value t196914[] = {TX(10885), Value(0.45), TX(2429), Value(0.55)}; invoke(t196913, NM(168), SITE(124479), t196914, uint32_t(4)); }); });
Value S37_82086 = TX(10886);
(void)({ const Value t196915 = P14_82082; ({ const Value t196916[] = {S37_82086, TX(2434)}; invoke(t196915, NM(166), SITE(124480), t196916, uint32_t(2)); }); });
(void)({ const Value t196917 = P14_82082; ({ const Value t196918[] = {S37_82086, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(0.5), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t196917, NM(201), SITE(124481), t196918, uint32_t(4)); }); });
(void)({ const Value t196919 = P14_82082; ({ const Value t196920[] = {TX(10887), Value(0.5), TX(1414), Value(0.8)}; invoke(t196919, NM(168), SITE(124482), t196920, uint32_t(4)); }); });
(void)({ const Value t196921 = P14_82082; ({ const Value t196922[] = {TX(10888), Value(0.5), TX(1414), Value(0.8)}; invoke(t196921, NM(168), SITE(124483), t196922, uint32_t(4)); }); });
(void)({ const Value t196923 = P14_82082; ({ const Value t196924[] = {S37_82086, Value(0.4), TX(2429), Value(0.7)}; invoke(t196923, NM(168), SITE(124484), t196924, uint32_t(4)); }); });
return undefined;
}
// draw 121411
Value w14162(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82980 = c[0]; 
(void)({ const Value t202574 = P14_82980; ({ const Value t202575[] = {({ const Value t202576[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t202576, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t202574, NM(168), SITE(126697), t202575, uint32_t(4)); }); });
(void)({ const Value t202577 = P14_82980; ({ const Value t202578[] = {({ const Value t202579[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3620, undefined, t202579, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t202577, NM(168), SITE(126698), t202578, uint32_t(4)); }); });
(void)({ const Value t202580 = P14_82980; ({ const Value t202581[] = {({ const Value t202582[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3620, undefined, t202582, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t202580, NM(168), SITE(126699), t202581, uint32_t(4)); }); });
for (Walk t202583(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t202583.next();) { const Value t202584 = listOf(t202583.now()); Value x_82982 = element(t202584, 0.0); Value y_82983 = element(t202584, 1.0);
(void)({ const Value t202585 = P14_82980; ({ const Value t202586[] = {glue({TX(1625), Value((num(x_82982) * 6.0)), TX(25), Value(((num(y_82983) * 8.0) + 1.8)), TX(2426), Value((num(x_82982) * (less(y_82983, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_82983) * 17.0) + 2.0)), TX(2426), Value((num(x_82982) * (less(y_82983, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_82983) * 17.0) - 1.6)), TX(2426), Value((num(x_82982) * 7.0)), TX(25), Value(((num(y_82983) * 8.0) - 2.0)), TX(2427)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202585, NM(166), SITE(126700), t202586, uint32_t(2)); }); });
}
Value H6_82981 = TX(12009);
(void)({ const Value t202587 = P14_82980; ({ const Value t202588[] = {H6_82981, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t202587, NM(166), SITE(126701), t202588, uint32_t(2)); }); });
(void)({ const Value t202589 = P14_82980; ({ const Value t202590[] = {H6_82981, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t202589, NM(201), SITE(126702), t202590, uint32_t(4)); }); });
(void)({ const Value t202591 = P14_82980; ({ const Value t202592[] = {H6_82981, Value(0.4), TX(1414), Value(0.85)}; invoke(t202591, NM(168), SITE(126703), t202592, uint32_t(4)); }); });
(void)({ const Value t202593 = P14_82980; ({ const Value t202594[] = {TX(12010), Value(0.3), TX(1414), Value(0.5)}; invoke(t202593, NM(168), SITE(126704), t202594, uint32_t(4)); }); });
(void)({ const Value t202595 = P14_82980; ({ const Value t202596[] = {({ const Value t202597[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3621, undefined, t202597, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t202595, NM(166), SITE(126705), t202596, uint32_t(2)); }); });
return undefined;
}
// dash 122037
Value w14182(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83157 = c[0]; 
(void)({ const Value t203651 = P14_83157; ({ const Value t203652[] = {({ const Value t203653[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_3572, undefined, t203653, uint32_t(5)); }), TX(1414)}; invoke(t203651, NM(166), SITE(127106), t203652, uint32_t(2)); }); });
(void)({ const Value t203654 = P14_83157; ({ const Value t203655[] = {({ const Value t203656[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_3572, undefined, t203656, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t203654, NM(201), SITE(127107), t203655, uint32_t(4)); }); });
(void)({ const Value t203657 = P14_83157; ({ const Value t203658[] = {({ const Value t203659[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_3572, undefined, t203659, uint32_t(4)); }), TX(1414)}; invoke(t203657, NM(166), SITE(127108), t203658, uint32_t(2)); }); });
(void)({ const Value t203660 = P14_83157; ({ const Value t203661[] = {({ const Value t203662[] = {TX(12218)}; call(G.run4_3570, undefined, t203662, uint32_t(1)); }), Value(0.8), TX(1414), Value(0.9)}; invoke(t203660, NM(168), SITE(127109), t203661, uint32_t(4)); }); });
Value d_83158 = ({ const Value t203663[] = {TX(12219)}; call(G.shut_3569, undefined, t203663, uint32_t(1)); });
(void)({ const Value t203664 = P14_83157; ({ const Value t203665[] = {d_83158, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t203664, NM(166), SITE(127110), t203665, uint32_t(2)); }); });
(void)({ const Value t203666 = P14_83157; ({ const Value t203667[] = {d_83158, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t203666, NM(201), SITE(127111), t203667, uint32_t(4)); }); });
for (Walk t203668(listed({Value(46.0), Value(86.0)})); t203668.next();) { Value x_83160 = t203668.now();
{
(void)({ const Value t203669 = P14_83157; ({ const Value t203670[] = {({ const Value t203671[] = {x_83160, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3571, undefined, t203671, uint32_t(4)); }), Value(0.4), TX(1414), Value(0.7)}; invoke(t203669, NM(168), SITE(127112), t203670, uint32_t(4)); }); });
(void)({ const Value t203672 = P14_83157; ({ const Value t203673[] = {({ const Value t203674[] = {x_83160, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3571, undefined, t203674, uint32_t(4)); }), TX(1414), Value(0.4)}; invoke(t203672, NM(166), SITE(127113), t203673, uint32_t(3)); }); });
}
}
(void)({ const Value t203675 = P14_83157; ({ const Value t203676[] = {({ const Value t203677[] = {TX(12220)}; call(G.shut_3569, undefined, t203677, uint32_t(1)); }), TX(1414)}; invoke(t203675, NM(166), SITE(127114), t203676, uint32_t(2)); }); });
(void)({ const Value t203678 = P14_83157; ({ const Value t203679[] = {({ const Value t203680[] = {TX(12221)}; call(G.shut_3569, undefined, t203680, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t203678, NM(201), SITE(127115), t203679, uint32_t(4)); }); });
(void)({ const Value t203681 = P14_83157; ({ const Value t203682[] = {TX(12222), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t203681, NM(168), SITE(127116), t203682, uint32_t(4)); }); });
(void)({ const Value t203683 = P14_83157; ({ const Value t203684[] = {TX(12223), Value(0.6), TX(1414), Value(0.7)}; invoke(t203683, NM(168), SITE(127117), t203684, uint32_t(4)); }); });
(void)({ const Value t203685 = P14_83157; ({ const Value t203686[] = {({ const Value t203687[] = {TX(12224)}; call(G.shut_3569, undefined, t203687, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t203685, NM(201), SITE(127118), t203686, uint32_t(4)); }); });
(void)({ const Value t203688 = P14_83157; ({ const Value t203689[] = {({ const Value t203690[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t203690, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t203688, NM(166), SITE(127119), t203689, uint32_t(2)); }); });
(void)({ const Value t203691 = P14_83157; ({ const Value t203692[] = {({ const Value t203693[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_3572, undefined, t203693, uint32_t(5)); }), Value(0.4), TX(2448), Value(0.8)}; invoke(t203691, NM(168), SITE(127120), t203692, uint32_t(4)); }); });
(void)({ const Value t203694 = P14_83157; ({ const Value t203695[] = {({ const Value t203696[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_3572, undefined, t203696, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t203694, NM(166), SITE(127121), t203695, uint32_t(2)); }); });
for (Walk t203697(listed({Value(40.4), Value(54.8)})); t203697.next();) { Value x_83161 = t203697.now();
(void)({ const Value t203698 = P14_83157; ({ const Value t203699[] = {({ const Value t203700[] = {x_83161, Value((-41.6)), Value(1.3)}; call(G.ov2_3571, undefined, t203700, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t203698, NM(166), SITE(127122), t203699, uint32_t(2)); }); });
}
(void)({ const Value t203701 = P14_83157; ({ const Value t203702[] = {({ const Value t203703[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_3572, undefined, t203703, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t203701, NM(166), SITE(127123), t203702, uint32_t(2)); }); });
for (Walk t203704(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t203704.next();) { const Value t203705 = listOf(t203704.now()); Value y_83162 = element(t203705, 0.0); Value x_83163 = element(t203705, 1.0);
{
(void)({ const Value t203706 = P14_83157; ({ const Value t203707[] = {glue({TX(12225), y_83162, TX(12226)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t203706, NM(168), SITE(127124), t203707, uint32_t(3)); }); });
(void)({ const Value t203708 = P14_83157; ({ const Value t203709[] = {({ const Value t203710[] = {x_83163, Value((num(y_83162) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_3572, undefined, t203710, uint32_t(5)); }), TX(2466)}; invoke(t203708, NM(166), SITE(127125), t203709, uint32_t(2)); }); });
}
}
for (Walk t203711(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t203711.next();) { Value x_83164 = t203711.now();
{
(void)({ const Value t203712 = P14_83157; ({ const Value t203713[] = {({ const Value t203714[] = {x_83164, Value((-41.4)), Value(2.1)}; call(G.ov2_3571, undefined, t203714, uint32_t(3)); }), TX(1414)}; invoke(t203712, NM(166), SITE(127126), t203713, uint32_t(2)); }); });
(void)({ const Value t203715 = P14_83157; ({ const Value t203716[] = {({ const Value t203717[] = {x_83164, Value((-41.4)), Value(1.9)}; call(G.ov2_3571, undefined, t203717, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t203715, NM(168), SITE(127127), t203716, uint32_t(3)); }); });
(void)({ const Value t203718 = P14_83157; ({ const Value t203719[] = {({ const Value t203720[] = {x_83164, Value((-41.4)), Value(0.7)}; call(G.ov2_3571, undefined, t203720, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t203718, NM(166), SITE(127128), t203719, uint32_t(3)); }); });
}
}
(void)({ const Value t203721[] = {P14_83157, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3580, undefined, t203721, uint32_t(7)); });
(void)({ const Value t203722[] = {P14_83157, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3580, undefined, t203722, uint32_t(7)); });
Value h4_83159 = ({ const Value t203723[] = {TX(12227)}; call(G.shut_3569, undefined, t203723, uint32_t(1)); });
(void)({ const Value t203724 = P14_83157; ({ const Value t203725[] = {h4_83159, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t203724, NM(166), SITE(127129), t203725, uint32_t(2)); }); });
(void)({ const Value t203726 = P14_83157; ({ const Value t203727[] = {h4_83159, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t203726, NM(201), SITE(127130), t203727, uint32_t(4)); }); });
(void)({ const Value t203728 = P14_83157; ({ const Value t203729[] = {({ const Value t203730[] = {TX(12228)}; call(G.shut_3569, undefined, t203730, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t203728, NM(201), SITE(127131), t203729, uint32_t(4)); }); });
(void)({ const Value t203731 = P14_83157; ({ const Value t203732[] = {({ const Value t203733[] = {TX(12229)}; call(G.run4_3570, undefined, t203733, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.8)}; invoke(t203731, NM(168), SITE(127132), t203732, uint32_t(4)); }); });
(void)({ const Value t203734 = P14_83157; ({ const Value t203735[] = {({ const Value t203736[] = {TX(12230)}; call(G.shut_3569, undefined, t203736, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t203734, NM(201), SITE(127133), t203735, uint32_t(4)); }); });
(void)({ const Value t203737 = P14_83157; ({ const Value t203738[] = {({ const Value t203739[] = {TX(12231)}; call(G.run4_3570, undefined, t203739, uint32_t(1)); }), Value(1.3), TX(2447), Value(1.0)}; invoke(t203737, NM(168), SITE(127134), t203738, uint32_t(4)); }); });
(void)({ const Value t203740 = P14_83157; ({ const Value t203741[] = {({ const Value t203742[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3571, undefined, t203742, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t203740, NM(201), SITE(127135), t203741, uint32_t(4)); }); });
(void)({ const Value t203743 = P14_83157; ({ const Value t203744[] = {({ const Value t203745[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3571, undefined, t203745, uint32_t(4)); }), TX(1557), Value(0.7)}; invoke(t203743, NM(166), SITE(127136), t203744, uint32_t(3)); }); });
return undefined;
}
// flick2 123175
Value w14226(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83391 = c[0]; Value x_83392 = c[1]; Value y_83393 = c[2]; 
(void)({ const Value t205969 = P14_83391; ({ const Value t205970[] = {({ const Value t205971[] = {x_83392, y_83393, Value(1.3)}; call(G.ov2_3571, undefined, t205971, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t205969, NM(166), SITE(127883), t205970, uint32_t(2)); }); });
(void)({ const Value t205972 = P14_83391; ({ const Value t205973[] = {({ const Value t205974[] = {x_83392, y_83393, Value(0.8)}; call(G.ov2_3571, undefined, t205974, uint32_t(3)); }), TX(1414)}; invoke(t205972, NM(166), SITE(127884), t205973, uint32_t(2)); }); });
(void)({ const Value t205975 = P14_83391; ({ const Value t205976[] = {glue({TX(1625), x_83392, TX(25), y_83393, TX(12640)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t205975, NM(168), SITE(127885), t205976, uint32_t(4)); }); });
return undefined;
}
// draw 123378
Value w14233(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83440 = c[0]; 
Value c2_83441 = listed({Value(27.0), Value(29.0), Value(31.0)});
(void)({ const Value t206336[] = {P14_83440, listed({listed({Value((-3.0)), Value(1.0)}), listed({Value((-17.0)), Value(5.4)})}), Value(9.0), Value(5.4), c2_83441}; call(G.spoke2_3579, undefined, t206336, uint32_t(5)); });
(void)({ const Value t206337[] = {P14_83440, listed({listed({Value(3.0), Value(1.0)}), listed({Value(17.0), Value(5.4)})}), Value(9.0), Value(5.4), c2_83441}; call(G.spoke2_3579, undefined, t206337, uint32_t(5)); });
(void)({ const Value t206338[] = {P14_83440, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-17.4))})}), Value(8.4), Value(4.6), c2_83441}; call(G.spoke2_3579, undefined, t206338, uint32_t(5)); });
for (Walk t206339(listed({TX(12722), TX(12723), TX(12724)})); t206339.next();) { Value s2_83442 = t206339.now();
(void)({ const Value t206340 = P14_83440; ({ const Value t206341[] = {s2_83442, Value(0.5), TX(1557), Value(0.14)}; invoke(t206340, NM(168), SITE(128023), t206341, uint32_t(4)); }); });
}
(void)({ const Value t206342[] = {P14_83440, Value(18.6), Value(3.5), listed({Value(44.0), Value(43.0), Value(43.0)})}; call(G.rim2_3578, undefined, t206342, uint32_t(4)); });
(void)({ const Value t206343 = P14_83440; ({ const Value t206344[] = {({ const Value t206345[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3571, undefined, t206345, uint32_t(3)); }), c2_83441}; invoke(t206343, NM(166), SITE(128024), t206344, uint32_t(2)); }); });
(void)({ const Value t206346 = P14_83440; ({ const Value t206347[] = {({ const Value t206348[] = {Value(0.0), Value(0.0), Value(5.6)}; call(G.ov2_3571, undefined, t206348, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t206346, NM(168), SITE(128025), t206347, uint32_t(4)); }); });
{ double i_83443 = 0.0;
for (; (i_83443 < 6.0); (i_83443 = (i_83443 + 1.0))) {
{
double t_83444 = (((i_83443 * M_PI) / 3.0) + 0.52);
(void)({ const Value t206350 = P14_83440; ({ const Value t206351[] = {({ const Value t206352[] = {Value((std::cos(t_83444) * 4.3)), Value((std::sin(t_83444) * 4.3)), Value(0.5)}; call(G.ov2_3571, undefined, t206352, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t206350, NM(166), SITE(128026), t206351, uint32_t(2)); }); });
}
} }
(void)({ const Value t206353 = P14_83440; ({ const Value t206354[] = {({ const Value t206355[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t206355, uint32_t(3)); }), Value((-2.7)), Value(2.7), listed({listed({Value(0.0), listed({Value(60.0), Value(65.0), Value(69.0)})}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)})})})}; invoke(t206353, NM(201), SITE(128027), t206354, uint32_t(4)); }); });
(void)({ const Value t206356 = P14_83440; ({ const Value t206357[] = {({ const Value t206358[] = {Value(0.0), Value(0.0), Value(2.7)}; call(G.ov2_3571, undefined, t206358, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.8)}; invoke(t206356, NM(168), SITE(128028), t206357, uint32_t(4)); }); });
return undefined;
}
// swell 123803
Value w14245(const Call& c) { (void)c;     Value P14_83556 = c[0]; Value x02_83557 = c[1]; Value x12_83558 = c[2]; Value y02_83559 = c[3]; Value y12_83560 = c[4]; Value h4_83561 = c[5]; Value t207058 = c[6]; if (t207058.undef()) t207058 = Value(8.0); Value s2_83562 = t207058; Value t207059 = c[7]; if (t207059.undef()) t207059 = Value(object()); Value o_83563 = t207059; 
(void)({ Value t207061; t207061 = ({ const Value t207062 = get(get(P14_83556, NM(94), SITE(128281)), NM(361), SITE(128282)); if (t207062.none()) goto L207060; ({ const Value t207063[] = {({ Obj* t207064 = object(7); t207064->put(NM(304), x02_83557); t207064->put(NM(610), x12_83558); t207064->put(NM(611), y02_83559); t207064->put(NM(612), y12_83560); t207064->put(NM(167), h4_83561); t207064->put(NM(64), s2_83562); copyInto(t207064, o_83563); Value{t207064}; })}; invoke(t207062, NM(5), SITE(128283), t207063, uint32_t(1)); }); }); L207060: t207061; });
return undefined;
}
// plain9 123840
Value w14258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83635 = c[0]; Value L2_83636 = c[1]; Value X_83637 = c[2]; Value t207202 = c[3]; if (t207202.undef()) t207202 = Value(object()); Value o_83638 = t207202; 
const Value t207204 = listOf(({ const Value t207203[] = {P14_83635, L2_83636, X_83637, o_83638}; call(G.gap2_3732, undefined, t207203, uint32_t(4)); })); Value x_83639 = element(t207204, 0.0); Value y_83640 = element(t207204, 1.0); double a2_83641 = (num(x_83639) * num(({ const Value t207205 = get(o_83638, NM(2460), SITE(128324)); !t207205.none() ? t207205 : Value(0.66); }))); double b_83642 = (num(x_83639) * num(({ const Value t207206 = get(o_83638, NM(1679), SITE(128325)); !t207206.none() ? t207206 : Value(0.46); }))); Value q2_83643 = ({ const Value t207207 = get(o_83638, NM(611), SITE(128326)); !t207207.none() ? t207207 : Value(0.0); });
if (truthy(({ const Value t207208 = get(o_83638, NM(38), SITE(128327)); truthy(t207208) ? t207208 : get(get(P14_83635, NM(94), SITE(128328)), NM(361), SITE(128329)); }))) {
(void)({ const Value t207209[] = {P14_83635, ({ const Value t207210[] = {Value(a2_83641), q2_83643, Value(b_83642), Value((num(y_83640) - 2.0)), ({ const Value t207211 = get(o_83638, NM(3050), SITE(128330)); truthy(t207211) ? t207211 : Value(0.0); })}; call(G.between4_3742, undefined, t207210, uint32_t(5)); }), q2_83643, y_83640, ({ const Value t207212 = get(o_83638, NM(38), SITE(128331)); truthy(t207212) ? t207212 : Value(0.05); })}; call(G.raise_3735, undefined, t207209, uint32_t(5)); });
}
(void)({ const Value t207213[] = {P14_83635, ({ const Value t207214[] = {Value(a2_83641), q2_83643, Value(b_83642), Value((num(y_83640) - 2.0)), ({ const Value t207215 = get(o_83638, NM(3050), SITE(128332)); truthy(t207215) ? t207215 : Value(0.0); })}; call(G.two5_3740, undefined, t207214, uint32_t(5)); }), ({ const Value t207216 = get(o_83638, NM(166), SITE(128333)); !t207216.none() ? t207216 : Value(0.3); })}; call(G.fold_3734, undefined, t207213, uint32_t(3)); });
if (truthy(get(o_83638, NM(3051), SITE(128334)))) {
(void)({ const Value t207217[] = {P14_83635, Value((num(x_83639) * 0.42)), get(o_83638, NM(3051), SITE(128335))}; call(G.jets_3739, undefined, t207217, uint32_t(3)); });
}
return listed({x_83639, y_83640});
}
// draw 123909
Value w14266(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83679 = c[0]; Value L2_83680 = c[1]; Value X_83681 = c[2]; 
const Value t207330 = listOf(({ const Value t207329[] = {P14_83679, L2_83680, X_83681, made(SHAPE(1962), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3732, undefined, t207329, uint32_t(4)); })); Value x_83682 = element(t207330, 0.0); Value y_83683 = element(t207330, 1.0);
Value d_83684 = ({ const Value t207331[] = {Value(((-num(x_83682)) * 0.62)), Value((num(y_83683) - 48.0)), Value((num(x_83682) * 0.62)), Value((num(y_83683) - 31.0)), Value(2.0)}; call(G.box8_3737, undefined, t207331, uint32_t(5)); });
(void)({ const Value t207332 = P14_83679; ({ const Value t207333[] = {d_83684, TX(1414), Value(0.94)}; invoke(t207332, NM(166), SITE(128342), t207333, uint32_t(3)); }); });
{ double i_83685 = 0.0;
for (; (i_83685 < 4.0); (i_83685 = (i_83685 + 1.0))) {
(void)({ const Value t207335 = P14_83679; ({ const Value t207336[] = {glue({TX(1625), ({ const Value t207337[] = {Value(((-num(x_83682)) * 0.6))}; call(G.N5_3728, undefined, t207337, uint32_t(1)); }), TX(25), ({ const Value t207338[] = {Value(({ double t207339 = (num(y_83683) - 45.6); (t207339 + (i_83685 * 4.0)); }))}; call(G.N5_3728, undefined, t207338, uint32_t(1)); }), TX(2426), ({ const Value t207340[] = {Value((num(x_83682) * 0.6))}; call(G.N5_3728, undefined, t207340, uint32_t(1)); }), TX(25), ({ const Value t207341[] = {Value(({ double t207342 = (num(y_83683) - 45.6); (t207342 + (i_83685 * 4.0)); }))}; call(G.N5_3728, undefined, t207341, uint32_t(1)); })}), Value(1.1), TX(1436), Value(0.8)}; invoke(t207335, NM(168), SITE(128343), t207336, uint32_t(4)); }); });
} }
(void)({ const Value t207343[] = {P14_83679, Value((num(x_83682) * 0.55)), Value((num(y_83683) * 0.2)), Value((num(y_83683) * 0.38)), Value(11.0), Value(5.0), Value(false)}; call(G.slits_3736, undefined, t207343, uint32_t(7)); });
for (Walk t207344(listed({Value(0.8)})); t207344.next();) { Value e_83686 = t207344.now();
{
(void)({ const Value t207345 = P14_83679; ({ const Value t207346[] = {({ const Value t207347[] = {Value(((num(x_83682) * num(e_83686)) - 2.0)), Value((num(y_83683) - 9.0)), Value(((num(x_83682) * num(e_83686)) + 2.0)), Value((num(y_83683) - 5.0)), Value(1.9)}; call(G.box8_3737, undefined, t207347, uint32_t(5)); }), TX(1413)}; invoke(t207345, NM(76), SITE(128344), t207346, uint32_t(2)); }); });
(void)({ const Value t207348 = P14_83679; ({ const Value t207349[] = {glue({TX(1625), ({ const Value t207350[] = {Value(((num(x_83682) * num(e_83686)) - 1.4))}; call(G.N5_3728, undefined, t207350, uint32_t(1)); }), TX(25), ({ const Value t207351[] = {Value((num(y_83683) - 7.0))}; call(G.N5_3728, undefined, t207351, uint32_t(1)); }), TX(12849)}), Value(0.5), TX(1414), Value(0.9)}; invoke(t207348, NM(1753), SITE(128345), t207349, uint32_t(4)); }); });
}
}
(void)({ const Value t207352[] = {P14_83679, ({ const Value t207353[] = {Value((num(x_83682) * 0.8)), Value(0.0), Value((num(x_83682) * 0.78)), Value((num(y_83683) - 12.0))}; call(G.two5_3740, undefined, t207353, uint32_t(4)); }), Value(0.18)}; call(G.fold_3734, undefined, t207352, uint32_t(3)); });
return undefined;
}
// draw 124244
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83913 = c[0]; Value L2_83914 = c[1]; Value X_83915 = c[2]; 
const Value t207969 = listOf(({ const Value t207968[] = {P14_83913, L2_83914, X_83915, made(SHAPE(1962), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_3732, undefined, t207968, uint32_t(4)); })); Value x_83916 = element(t207969, 0.0); Value y_83917 = element(t207969, 1.0);
(void)({ const Value t207970[] = {P14_83913, ({ const Value t207971[] = {Value((num(x_83916) * 0.66)), Value(0.0), Value((num(x_83916) * 0.34)), Value((num(y_83917) - 6.0)), Value(6.0)}; call(G.between4_3742, undefined, t207971, uint32_t(5)); }), Value(0.0), y_83917, Value(0.1)}; call(G.raise_3735, undefined, t207970, uint32_t(5)); });
(void)({ const Value t207972[] = {P14_83913, ({ const Value t207973[] = {Value((num(x_83916) * 0.66)), Value(0.0), Value((num(x_83916) * 0.34)), Value((num(y_83917) - 6.0)), Value(6.0)}; call(G.two5_3740, undefined, t207973, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_3734, undefined, t207972, uint32_t(4)); });
Value q2_83918 = ({ const Value t207974[] = {Value((num(L2_83914) - 26.0))}; call(X_83915, undefined, t207974, uint32_t(1)); });
(void)({ const Value t207975[] = {P14_83913, Value((num(({ const Value t207976[] = {Value(4.0)}; call(X_83915, undefined, t207976, uint32_t(1)); })) * 0.86)), Value((num(q2_83918) * 0.76)), Value(0.0), add(L2_83914, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207975, uint32_t(8)); });
(void)({ const Value t207977[] = {P14_83913, Value((num(q2_83918) * 0.54)), Value((num(q2_83918) * 0.88)), Value((num(L2_83914) - 36.0)), Value((num(L2_83914) - 15.0))}; call(G.lid4_3738, undefined, t207977, uint32_t(5)); });
return undefined;
}
// quad 124427
Value w14336(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84015 = c[0]; Value n3_84016 = c[1]; Value col_84017 = c[2]; Value uv_84018 = c[3]; 
if (!truthy(({ const Value t208143 = global(NM(136), SITE(128496)); ({ const Value t208144[] = {element(n3_84016, 0.0)}; invoke(t208143, NM(1445), SITE(128497), t208144, uint32_t(1)); }); }))) {
(void)(n3_84016 = listed({n3_84016, n3_84016, n3_84016, n3_84016}));
}

(void)({ const Value t208145 = self; ({ const Value t208146[] = {f14337(p_84015), f14337(n3_84016), col_84017, f14337(uv_84018)}; invoke(t208145, NM(3053), SITE(128498), t208146, uint32_t(4)); }); });
(void)({ const Value t208147 = self; ({ const Value t208148[] = {f14338(p_84015), f14338(n3_84016), col_84017, f14338(uv_84018)}; invoke(t208147, NM(3053), SITE(128499), t208148, uint32_t(4)); }); });
return undefined;
}
// paintSky 124865
Value w14405(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84293 = c[0]; 
(void)({ const Value t208651 = self; ({ const Value t208652[] = {TX(1258), get(q2_84293, NM(97), SITE(128939)), ({ const Value t208653 = get(self, NM(295), SITE(128940)); ({ const Value t208654[] = {q2_84293}; invoke(t208653, NM(237), SITE(128941), t208654, uint32_t(1)); }); })}; invoke(t208651, NM(947), SITE(128942), t208652, uint32_t(3)); }); });
(void)({ const Value t208655 = get(self, NM(286), SITE(128943)); invoke(t208655, NM(519), SITE(128944), nullptr, uint32_t(0)); });
return undefined;
}
// changed 125217
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value level2_84373 = c[0]; Value r_84374 = c[1]; 
Value l_84375 = element(G.LEVELS3_3784, level2_84373);
return ({ const Value t209016 = ({ const Value t209014 = G.RULES_3781; ({ const Value t209015[] = {Value(function(w14434, "", 1, {}, 2))}; invoke(t209014, NM(41), SITE(129287), t209015, uint32_t(1)); }); }); ({ const Value t209017[] = {Value(function(w14435, "", 1, {l_84375, r_84374}, 2))}; invoke(t209016, NM(4), SITE(129288), t209017, uint32_t(1)); }); });
}
// function 126563
Value w14554(const Call& c) { (void)c;   const Value was_85164 = c.fn->held_()[0]; const Value i_85162 = c.fn->held_()[1]; const Value v_85163 = c.fn->held_()[2];  Value q2_85167 = c[0]; Value n3_85168 = c[1]; 
return ({ const Value t211067 = global(NM(2), SITE(131045)); ({ const Value t211068[] = {({ const Value t211069 = element(was_85164, n3_85168); truthy(t211069) ? t211069 : Value(object()); }), element(q2_85167, 3.0), made(SHAPE(2014), {Value(({ Value t211071 = ({ Value t211070 = get(i_85162, NM(90), SITE(131046)); add(t211070, element(q2_85167, 1.0)); }); (num(t211071) - num(get(v_85163, NM(64), SITE(131047)))); })), get(v_85163, NM(91), SITE(131048)), add(Value((num(get(v_85163, NM(92), SITE(131049))) * 8.0)), n3_85168), Value(0.0), ({ const Value t211072 = get(element(q2_85167, 3.0), NM(833), SITE(131050)); truthy(t211072) ? t211072 : Value(1.0); })})}; invoke(t211067, NM(406), SITE(131051), t211068, uint32_t(3)); }); });
}
// matrix 126852
Value w14590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_85378 = c[0]; 
double k__85379 = (0.3 * num(({ const Value t211491 = get(L2_85378, NM(594), SITE(131434)); truthy(t211491) ? t211491 : Value(0.0); }))); Value z_85381 = f14591(listed({Value(0.0), Value(0.0), Value(0.0)}), L2_85378, k__85379); Value m3_85382 = ({ const Value t211493 = self; Value t211492 = get(t211493, NM(190), SITE(131435)); if (!truthy(t211492)) { t211492 = ({ const Value t211494[] = {Value(16.0)}; construct(global(NM(490), SITE(131437)), t211494, uint32_t(1)); }); set(t211493, NM(190), t211492, SITE(131436)); } t211492; });
(void)({ const Value t211495 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t211496[] = {Value(function(w14593, "", 2, {z_85381, m3_85382, L2_85378, Value(k__85379)}, 2))}; invoke(t211495, NM(12), SITE(131438), t211496, uint32_t(1)); }); });
{ double k_85390 = 0.0;
for (; (k_85390 < 3.0); (k_85390 = (k_85390 + 1.0))) {
(void)({ double t211499 = (12.0 + k_85390); ({ const double t211498 = (num(element(z_85381, k_85390)) / 255.0); put(m3_85382, Value(t211499), Value(t211498)); t211498; }); });
} }
(void)({ const double t211500 = 1.0; put(m3_85382, Value(15.0), Value(t211500)); t211500; });
return m3_85382;
}
// look 126914
Value w14598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85435 = c[0]; Value cock_85436 = c[1]; Value hood_85437 = c[2]; Value back4_85438 = c[3]; Value off3_85439 = c[4]; Value up6_85440 = c[5]; 
Value W8_85441 = get(st4_85435, NM(1422), SITE(131461));
if (!truthy(W8_85441)) {
return null;
}
Value e_85442 = (truthy(({ const Value t211604 = cock_85436; truthy(t211604) ? t211604 : hood_85437; })) ? listed({off3_85439, up6_85440, Value((-num(back4_85438)))}) : listed({Value(0.0), up6_85440, Value((-num(back4_85438)))})); Value q2_85443 = Value(object());
Value J4_85444 = ({ const Value t211605 = W8_85441; ({ const Value t211606[] = {(truthy(cock_85436) ? TX(12926) : (truthy(hood_85437) ? TX(12927) : TX(305))), e_85442, q2_85443}; invoke(t211605, NM(70), SITE(131462), t211606, uint32_t(3)); }); });
if (!truthy(J4_85444)) {
return null;
}
if (truthy(({ const Value t211607 = cock_85436; !truthy(t211607) ? t211607 : Value(equal(get(get(W8_85441, NM(110), SITE(131463)), NM(9), SITE(131464)), TX(1216))); }))) {
(void)(J4_85444 = ({ const Value t211608 = W8_85441; ({ const Value t211609[] = {J4_85444, e_85442, Value(({ Value t211610 = get(get(W8_85441, NM(489), SITE(131465)), NM(304), SITE(131466)); (num(t211610) - num(get(get(W8_85441, NM(110), SITE(131467)), NM(530), SITE(131468)))); }))}; invoke(t211608, NM(3125), SITE(131469), t211609, uint32_t(3)); }); }));
}
Value a2_85445 = get(({ const Value t211611 = get(self, NM(1415), SITE(131470)); ({ const Value t211612[] = {get(st4_85435, NM(64), SITE(131471)), Value(object())}; invoke(t211611, NM(6), SITE(131472), t211612, uint32_t(2)); }); }), NM(75), SITE(131473)); double c2_85446 = std::cos(num(a2_85445)); double s2_85447 = std::sin(num(a2_85445)); Value E2_85448 = get(self, NM(783), SITE(131474));
(void)({ const Value t211613 = E2_85448; const Value t211614 = Value(0.0); const Value t211615 = element(t211613, t211614); const Value t211616 = add(t211615, Value(({ double t211617 = (c2_85446 * num(get(J4_85444, NM(108), SITE(131475)))); (t211617 + (s2_85447 * num(get(J4_85444, NM(166), SITE(131476))))); }))); put(t211613, t211614, t211616); t211616; });
(void)({ const Value t211618 = E2_85448; const Value t211619 = Value(1.0); const Value t211620 = element(t211618, t211619); const Value t211621 = add(t211620, get(J4_85444, NM(832), SITE(131477))); put(t211618, t211619, t211621); t211621; });
(void)({ const Value t211622 = E2_85448; const Value t211623 = Value(2.0); const Value t211624 = element(t211622, t211623); const Value t211625 = add(t211624, Value(({ double t211626 = (s2_85447 * num(get(J4_85444, NM(108), SITE(131478)))); (t211626 - (c2_85446 * num(get(J4_85444, NM(166), SITE(131479))))); }))); put(t211622, t211623, t211625); t211625; });
return J4_85444;
}
// function 127035
Value w14604(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_85502 = c.fn->held_()[0]; const Value s2_85471 = c.fn->held_()[1]; const Value st4_85468 = c.fn->held_()[2];   
return ({ const Value t212277 = get(self, NM(959), SITE(132137)); ({ const Value t212278[] = {self, K_85502, s2_85471, get(st4_85468, NM(910), SITE(132138))}; invoke(t212277, NM(909), SITE(132139), t212278, uint32_t(4)); }); });
}
// side7 128750
Value w14806(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_86568 = num(c.fn->held_()[0]); const Value base9_86570 = c.fn->held_()[1]; const Value vf_86565 = c.fn->held_()[2];  Value k_86578 = c[0]; Value t214400 = c[1]; if (t214400.undef()) t214400 = Value(0.0); Value o_86579 = t214400; Value t214401 = c[2]; if (t214401.undef()) t214401 = Value(0.0); Value g_86580 = t214401; 
return ({ const Value t214402 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_86568 * 0.25)), Value(0.0)}), listed({Value((H6_86568 * 0.5)), Value(0.0)}), listed({Value((H6_86568 * 0.75)), Value(0.0)}), listed({Value(H6_86568), Value(0.0)}), listed({Value((H6_86568 * 1.35)), Value(0.0)})}); ({ const Value t214403[] = {Value(function(w14807, "", 1, {Value(H6_86568), k_86578, base9_86570, g_86580, vf_86565, o_86579, self}, 2))}; invoke(t214402, NM(41), SITE(133978), t214403, uint32_t(1)); }); });
}
// door 129674
Value w14874(const Call& c) { (void)c;     Value D9_86825 = c[0]; 
(void)({ const Value t215588 = D9_86825; ({ const Value t215589[] = {({ const Value t215590 = D9_86825; ({ const Value t215591[] = {Value(0.0), Value(60.0)}; invoke(t215590, NM(1150), SITE(134572), t215591, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1414), Value(0.72)}), listed({Value(0.6), TX(1414), Value(0.34)}), listed({Value(1.0), TX(1414), Value(0.06)})})}; invoke(t215588, NM(201), SITE(134573), t215589, uint32_t(2)); }); });
Value I2_86826 = TX(13169);
(void)({ const Value t215592 = D9_86825; ({ const Value t215593[] = {I2_86826, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t215592, NM(166), SITE(134574), t215593, uint32_t(2)); }); });
(void)({ const Value t215594 = D9_86825; ({ const Value t215595[] = {I2_86826, listed({listed({Value(0.0), TX(1557), Value(0.1)}), listed({Value(0.4), TX(1414), Value(0.1)}), listed({Value(1.0), TX(1414), Value(0.55)})})}; invoke(t215594, NM(201), SITE(134575), t215595, uint32_t(2)); }); });
(void)({ const Value t215596 = D9_86825; ({ const Value t215597[] = {I2_86826, Value(0.5), listed({Value(160.0), Value(166.0), Value(170.0)}), Value(0.6)}; invoke(t215596, NM(313), SITE(134576), t215597, uint32_t(4)); }); });
(void)({ const Value t215598 = D9_86825; ({ const Value t215599[] = {TX(13170), Value(0.5), TX(1414), Value(0.7)}; invoke(t215598, NM(168), SITE(134577), t215599, uint32_t(4)); }); });
(void)({ const Value t215600 = D9_86825; ({ const Value t215601[] = {TX(13171), Value(0.5), TX(1414), Value(0.5)}; invoke(t215600, NM(168), SITE(134578), t215601, uint32_t(4)); }); });
(void)({ const Value t215602 = D9_86825; ({ const Value t215603[] = {TX(13172), Value(0.3), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.4)}; invoke(t215602, NM(168), SITE(134579), t215603, uint32_t(4)); }); });
(void)({ const Value t215604 = D9_86825; ({ const Value t215605[] = {({ const Value t215606 = D9_86825; ({ const Value t215607[] = {Value(6.0), Value(11.0), Value(1.5)}; invoke(t215606, NM(40), SITE(134580), t215607, uint32_t(3)); }); }), TX(2447), Value(1.0), Value(1.0)}; invoke(t215604, NM(166), SITE(134581), t215605, uint32_t(4)); }); });
(void)({ const Value t215608 = D9_86825; ({ const Value t215609[] = {TX(13173), Value(1.1), TX(2447), Value(1.0), Value(2.0)}; invoke(t215608, NM(168), SITE(134582), t215609, uint32_t(5)); }); });
for (Walk t215610(listed({listed({Value(3.0), Value(5.0)}), listed({Value(4.0), Value(22.0)}), listed({Value(24.0), Value(24.0)}), listed({Value(44.0), Value(24.4)})})); t215610.next();) { const Value t215611 = listOf(t215610.now()); Value b_86827 = element(t215611, 0.0); Value h4_86828 = element(t215611, 1.0);
(void)({ const Value t215612 = D9_86825; ({ const Value t215613[] = {({ const Value t215614 = D9_86825; ({ const Value t215615[] = {b_86827, h4_86828, Value(0.55)}; invoke(t215614, NM(40), SITE(134583), t215615, uint32_t(3)); }); }), listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t215612, NM(166), SITE(134584), t215613, uint32_t(2)); }); });
}
return undefined;
}
// door 130175
Value w14899(const Call& c) { (void)c;     Value D9_86906 = c[0]; Value P14_86907 = c[1]; 
Value K_86908 = ({ const Value t216172 = D9_86906; ({ const Value t216173[] = {TX(13261)}; invoke(t216172, NM(584), SITE(134846), t216173, uint32_t(1)); }); });
(void)({ const Value t216174 = get(D9_86906, NM(3195), SITE(134847)); ({ const Value t216175[] = {K_86908, listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t216174, NM(166), SITE(134848), t216175, uint32_t(2)); }); });
(void)({ const Value t216176 = get(D9_86906, NM(3195), SITE(134849)); ({ const Value t216177[] = {K_86908, Value(0.3), TX(1414), Value(0.6)}; invoke(t216176, NM(168), SITE(134850), t216177, uint32_t(4)); }); });
(void)({ const Value t216178 = get(D9_86906, NM(3195), SITE(134851)); ({ const Value t216179[] = {({ const Value t216180 = D9_86906; ({ const Value t216181[] = {TX(13262)}; invoke(t216180, NM(584), SITE(134852), t216181, uint32_t(1)); }); }), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t216178, NM(166), SITE(134853), t216179, uint32_t(2)); }); });
(void)({ const Value t216182 = D9_86906; ({ const Value t216183[] = {made(SHAPE(2043), {listed({Value(57.0), Value((-14.0))}), listed({Value(11.0), Value(10.0)}), TX(72), listed({Value(186.0), Value(193.0), Value(197.0)}), Value(0.84), listed({Value(186.0), Value(193.0), Value(197.0)})})}; invoke(t216182, NM(1080), SITE(134854), t216183, uint32_t(1)); }); });
(void)({ const Value t216184 = P14_86907; ({ const Value t216185[] = {({ const Value t216186 = D9_86906; ({ const Value t216187[] = {TX(13263), Value(false)}; invoke(t216186, NM(584), SITE(134855), t216187, uint32_t(2)); }); }), Value(0.5), TX(1414), Value(0.5)}; invoke(t216184, NM(168), SITE(134856), t216185, uint32_t(4)); }); });
{ Box* u_86910 = box(Value(46.0));
for (bool t216188 = false;; t216188 = true) { if (t216188) { u_86910 = box(u_86910->v); (void)(u_86910->v = add(u_86910->v, Value(4.0)));
 } if (!less(u_86910->v, Value(104.0), 0)) break;
(void)({ const Value t216189 = P14_86907; ({ const Value t216190[] = {({ const Value t216191 = D9_86906; ({ const Value t216192[] = {({ const Value t216195 = ({ const Value t216193 = D9_86906; ({ const Value t216194[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t216193, NM(40), SITE(134857), t216194, uint32_t(3)); }); }); ({ const Value t216196[] = {Value(function(w14900, "", 1, {Value(reinterpret_cast<uint64_t>(u_86910), 0)}, 2))}; invoke(t216195, NM(41), SITE(134858), t216196, uint32_t(1)); }); })}; invoke(t216191, NM(584), SITE(134859), t216192, uint32_t(1)); }); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t216189, NM(166), SITE(134860), t216190, uint32_t(3)); }); });
} }
Value C4_86909 = ({ const Value t216197 = D9_86906; ({ const Value t216198[] = {TX(13264)}; invoke(t216197, NM(584), SITE(134861), t216198, uint32_t(1)); }); });
(void)({ const Value t216199 = P14_86907; ({ const Value t216200[] = {C4_86909, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t216199, NM(166), SITE(134862), t216200, uint32_t(2)); }); });
(void)({ const Value t216201 = P14_86907; ({ const Value t216202[] = {C4_86909, Value((-68.0)), Value((-34.0)), listed({listed({Value(0.0), TX(1414), Value(0.8)}), listed({Value(0.6), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(117.0), Value(121.0)}), Value(0.4)})})}; invoke(t216201, NM(201), SITE(134863), t216202, uint32_t(4)); }); });
(void)({ const Value t216203 = P14_86907; ({ const Value t216204[] = {C4_86909, Value(0.4), TX(1414), Value(0.8)}; invoke(t216203, NM(168), SITE(134864), t216204, uint32_t(4)); }); });
return undefined;
}
// function 132374
Value w15085(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t218461 = 0.0; set(self, NM(3240), Value(t218461), SITE(136525)); t218461; });
(void)({ const double t218462 = Jmin(num(get(self, NM(1260), SITE(136526))), 0.45); set(self, NM(1260), Value(t218462), SITE(136527)); t218462; });
return undefined;
}
// engine 134223
Value w15192(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_88714 = get(self, NM(489), SITE(139149));
return Value(({ Value t221368 = (truthy(get(self, NM(74), SITE(139159))) ? ({ Value t221365 = get(get(self, NM(584), SITE(139150)), NM(345), SITE(139151)); add(t221365, get(get(self, NM(110), SITE(139152)), NM(1842), SITE(139153))); }) : Value(({ Value t221367 = ({ Value t221366 = get(f3_88714, NM(304), SITE(139154)); add(t221366, get(get(self, NM(110), SITE(139155)), NM(1842), SITE(139156))); }); (num(t221367) - num(get(get(self, NM(110), SITE(139157)), NM(530), SITE(139158)))); }))); (num(t221368) - (num(get(get(self, NM(584), SITE(139160)), NM(1776), SITE(139161))) * 0.5)); }));
}
// paint 134629
Value w15234(const Call& c) { (void)c;     Value v_88912 = c[0]; 
return ({ const Value t221944 = v_88912; ({ const Value t221945[] = {Value(function(w15235, "", 2, {}, 2))}; invoke(t221944, NM(41), SITE(139762), t221945, uint32_t(1)); }); });
}
// headOf 135143
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89161 = c[0]; 
return ({ const Value t222696 = ({ const Value t222695 = ({ Value t222689 = G.OWN8_4090; element(t222689, ({ const Value t222688 = get(c2_89161, NM(1817), SITE(140549)); !t222688.none() ? t222688 : get(c2_89161, NM(92), SITE(140550)); })); }); truthy(t222695) ? t222695 : ({ Value t222691; t222691 = ({ const Value t222694 = ({ const Value t222692 = G.HEADS2_4089; ({ const Value t222693[] = {Value(function(w15287, "", 1, {c2_89161}, 2))}; invoke(t222692, NM(332), SITE(140551), t222693, uint32_t(1)); }); }); if (t222694.none()) goto L222690; element(t222694, 0.0); }); L222690: t222691; }); }); truthy(t222696) ? t222696 : G.FUN_4092; });
}
// paste 135229
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_89198 = c[0]; 
Value o_89199 = undefined;
{ try {
(void)(o_89199 = ({ const Value t222811 = global(NM(2348), SITE(140642)); ({ const Value t222812[] = {text2_89198}; invoke(t222811, NM(3349), SITE(140643), t222812, uint32_t(1)); }); }));
}
 catch (Thrown& t222810) { (void)t222810; 
return Value(false);
} }
if (((!equal(({ Value t222814; t222814 = ({ const Value t222815 = o_89199; if (t222815.none()) goto L222813; get(t222815, NM(3339), SITE(140644)); }); L222813: t222814; }), TX(13378)) || !truthy(get(o_89199, NM(607), SITE(140645)))) || !equal(Value(kindOf(get(o_89199, NM(607), SITE(140646)))), TX(200)))) {
return Value(false);
}
double id_89200 = ({ const Value t222816 = G.D7_4105; const double t222818 = num(get(t222816, NM(474), SITE(140647))); const double t222819 = (t222818 + 1.0); set(t222816, NM(474), Value(t222819), SITE(140648)); t222818; });
for (Walk t222820(({ const Value t222822 = global(NM(2), SITE(140649)); ({ const Value t222823[] = {get(o_89199, NM(607), SITE(140650))}; invoke(t222822, NM(3), SITE(140651), t222823, uint32_t(1)); }); })); t222820.next();) { const Value t222821 = listOf(t222820.now()); Value k_89201 = element(t222821, 0.0); Value v_89202 = element(t222821, 1.0);
if (truthy(({ const bool t222826 = equal(Value(kindOf(v_89202)), TX(88)); !t222826 ? Value(t222826) : ({ const Value t222824 = regex(TX(13379), ""); ({ const Value t222825[] = {k_89201}; invoke(t222824, NM(196), SITE(140652), t222825, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t222828 = global(NM(2348), SITE(140653)); ({ const Value t222829[] = {v_89202}; invoke(t222828, NM(3349), SITE(140654), t222829, uint32_t(1)); }); });
}
 catch (Thrown& t222827) { (void)t222827; 
continue;
} }
(void)({ const Value t222830 = global(NM(3347), SITE(140655)); ({ const Value t222831[] = {add(({ const Value t222832[] = {Value(id_89200)}; call(G.pre_4101, undefined, t222832, uint32_t(1)); }), k_89201), v_89202}; invoke(t222830, NM(3350), SITE(140656), t222831, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222833 = get(G.D7_4105, NM(73), SITE(140657)); ({ const Value t222834[] = {made(SHAPE(2121), {Value(id_89200), ({ const Value t222836 = Value(toStr(({ const Value t222835 = get(o_89199, NM(18), SITE(140658)); truthy(t222835) ? t222835 : TX(13380); }))); ({ const Value t222837[] = {Value(0.0), Value(18.0)}; invoke(t222836, NM(197), SITE(140659), t222837, uint32_t(2)); }); }), ({ const Value t222838 = global(NM(491), SITE(140660)); invoke(t222838, NM(919), SITE(140661), nullptr, uint32_t(0)); })})}; invoke(t222833, NM(5), SITE(140662), t222834, uint32_t(1)); }); });
(void)({ const double t222839 = id_89200; set(G.D7_4105, NM(919), Value(t222839), SITE(140663)); t222839; });
(void)({ const Value t222840 = self; invoke(t222840, NM(54), SITE(140664), nullptr, uint32_t(0)); });
return Value(true);
}
// beside4 135384
Value w15328(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value d_89240 = c[0]; 
Value l_89241 = ({ const Value t222915[] = {({ const Value t222920 = ({ Value t222917; t222917 = ({ const Value t222918 = get(self, NM(3339), SITE(140765)); const Value t222919 = get(t222918, NM(73), SITE(140766)); if (t222919.none()) goto L222916; call(t222919, t222918, nullptr, uint32_t(0)); }); L222916: t222917; }); truthy(t222920) ? t222920 : get(get(self, NM(3339), SITE(140767)), NM(1375), SITE(140768)); }), ({ const Value t222921 = get(get(self, NM(3339), SITE(140769)), NM(1497), SITE(140770)); ({ const Value t222922[] = {TX(13391), TX(2552)}; invoke(t222921, NM(159), SITE(140771), t222922, uint32_t(2)); }); })}; call(G.row4_4095, undefined, t222915, uint32_t(2)); });
return element(l_89241, ({ Value t222926 = ({ Value t222925 = add(({ const Value t222923 = l_89241; ({ const Value t222924[] = {get(self, NM(92), SITE(140772))}; invoke(t222923, NM(334), SITE(140773), t222924, uint32_t(1)); }); }), d_89240); add(t222925, lengthOf(l_89241, SITE(140774))); }); Jmod(num(t222926), num(lengthOf(l_89241, SITE(140775)))); }));
}
// function 135445
Value w15336(const Call& c) { (void)c;   Box* id_89222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_89223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_89228 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_89224 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_89232 = c.fn->held_()[4]; Box* last3_89227 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_89225 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_89226 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_89229 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_89230 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_89235 = c.fn->held_()[10];  Value e_89258 = c[0]; 
if (({ Value t222969 = get(e_89258, NM(2252), SITE(140810)); !equal(t222969, id_89222->v); })) {
return undefined;
}
double n3_89259 = ({ Value t222970 = get(e_89258, NM(2426), SITE(140811)); (num(t222970) - num(x02_89223->v)); });
if (!truthy(on13_89228->v)) {
{
if (((std::fabs(n3_89259) < 8.0) || (std::fabs(n3_89259) < std::fabs(({ Value t222971 = get(e_89258, NM(2250), SITE(140812)); (num(t222971) - num(y02_89224->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_89232, undefined, nullptr, uint32_t(0)))) {
return ({ (id_89222->v = null); undefined; });
}
(void)(on13_89228->v = Value(true));
(void)(x02_89223->v = add(x02_89223->v, Value((Jsign(n3_89259) * 8.0))));
return undefined;
}
}
double dt_89260 = Jmax(1.0, ({ Value t222972 = get(e_89258, NM(3364), SITE(140813)); (num(t222972) - num(last3_89227->v)); }));
(void)(vx_89226->v = ({ Value t222974 = vx_89226->v; add(t222974, Value((({ double t222973 = ((n3_89259 - num(dx_89225->v)) / dt_89260); (t222973 - num(vx_89226->v)); }) * Jmin(1.0, (dt_89260 / 40.0))))); }));
(void)(last3_89227->v = get(e_89258, NM(3364), SITE(140814)));
(void)(dx_89225->v = Value(({ double t222975 = (-num(W8_89229->v)); Jmax(t222975, Jmin(num(W8_89229->v), n3_89259)); })));
(void)(way2_89230->v = Value((-Jsign(num(dx_89225->v)))));
if (truthy(way2_89230->v)) {
(void)({ const Value t222976[] = {way2_89230->v}; call(show3_89235, undefined, t222976, uint32_t(1)); });
}
(void)f15330(num(dx_89225->v), MISSING, at14_89232);
return undefined;
}
// expect 135830
Value w15380(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89386 = c[0]; 
return ({ const bool t223384 = ({ Value t223382 = get(c2_89386, NM(2396), SITE(141276)); less(t223382, Value(G.RUN3_4124), 0); }); !t223384 ? Value(t223384) : Value(({ Value t223383 = get(get(get(c2_89386, NM(919), SITE(141277)), NM(2234), SITE(141278)), NM(912), SITE(141279)); double(i32(num(t223383)) | i32(num(get(get(c2_89386, NM(919), SITE(141280)), NM(1972), SITE(141281))))); })); });
}
// function 135927
Value w15392(const Call& c) { (void)c;     Value v_89412 = c[0]; 
return ({ Value t223630; t223630 = get(({ const Value t223631 = get(v_89412, NM(584), SITE(141493)); if (t223631.none()) goto L223629; get(t223631, NM(110), SITE(141494)); }), NM(889), SITE(141495)); L223629: t223630; });
}
// seated 136475
Value w15428(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_89533 = c[0]; 
return ({ const Value t224253 = get(self, NM(517), SITE(142056)); const Value t224254 = get(c2_89533, NM(889), SITE(142057)); Value t224252 = element(t224253, t224254); if (!truthy(t224252)) { t224252 = made(SHAPE(2143), {Value(({ double t224257 = (less(({ const Value t224255 = self; invoke(t224255, NM(1250), SITE(142058), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t224257 * (0.15 + (0.7 * num(({ const Value t224256 = self; invoke(t224256, NM(1250), SITE(142059), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t224258 = self; invoke(t224258, NM(1250), SITE(142060), nullptr, uint32_t(0)); })))))}); put(t224253, t224254, t224252); } t224252; });
}
// function 136518
Value w15445(const Call& c) { (void)c;   const Value out8_89572 = c.fn->held_()[0];  Value v3_89584 = c[0]; 
return Value(!truthy(({ const Value t224430 = out8_89572; ({ const Value t224431[] = {Value(function(w15446, "", 1, {v3_89584}, 2))}; invoke(t224430, NM(8), SITE(142263), t224431, uint32_t(1)); }); })));
}
// function 136871
Value w15495(const Call& c) { (void)c;     Value e_89728 = c[0]; 
return Value(({ double t224954 = (({ double t224953 = ({ Value t224950 = ({ const Value t224946 = e_89728; ({ const Value t224947[] = {TX(1835), TX(1781), TX(13547), TX(40)}; invoke(t224946, NM(6), SITE(142762), t224947, uint32_t(4)); }); }); (num(t224950) * num(({ const Value t224948 = e_89728; ({ const Value t224949[] = {Value((-3.0)), Value(3.0)}; invoke(t224948, NM(357), SITE(142763), t224949, uint32_t(2)); }); }))); }); (t224953 * num(({ const Value t224951 = e_89728; ({ const Value t224952[] = {Value(94.0), Value(202.0)}; invoke(t224951, NM(374), SITE(142764), t224952, uint32_t(2)); }); }))); }) * 0.8); (t224954 * double(less(get(e_89728, NM(167), SITE(142765)), Value(1500.0), 0))); }));
}
// function 136889
Value w15513(const Call& c) { Globals& G = *now_; (void)c;     Value e_89746 = c[0]; 
return Value((({ double t225118 = ({ Value t225115 = ({ Value t225111 = ({ const Value t225108 = e_89746; ({ const Value t225109[] = {TX(143)}; invoke(t225108, NM(6), SITE(142845), t225109, uint32_t(1)); }); }); add(t225111, Value((0.35 * num(({ const Value t225110[] = {e_89746, TX(13004), TX(2006)}; call(G.at11_4146, undefined, t225110, uint32_t(3)); }))))); }); (num(t225115) * num(({ Value t225114 = ({ const Value t225112 = e_89746; ({ const Value t225113[] = {Value((-6.0)), Value(0.0)}; invoke(t225112, NM(357), SITE(142846), t225113, uint32_t(2)); }); }); add(t225114, Value((0.2 * num(get(e_89746, NM(300), SITE(142847)))))); }))); }); (t225118 * num(({ const Value t225116 = e_89746; ({ const Value t225117[] = {Value(60.0), Value(165.0)}; invoke(t225116, NM(374), SITE(142848), t225117, uint32_t(2)); }); }))); }) * 0.9));
}
// function 136921
Value w15542(const Call& c) { Globals& G = *now_; (void)c;     Value e_89775 = c[0]; 
return Value((({ double t225345 = ({ Value t225342 = ({ const Value t225340[] = {e_89775, TX(13565), TX(7231), TX(6244), TX(13562)}; call(G.at11_4146, undefined, t225340, uint32_t(5)); }); (num(t225342) * num(({ Value t225341 = get(e_89775, NM(300), SITE(142958)); add(t225341, Value((0.5 * num(get(e_89775, NM(3473), SITE(142959)))))); }))); }); (t225345 * num(({ const Value t225343 = e_89775; ({ const Value t225344[] = {Value(75.0), Value(262.0)}; invoke(t225343, NM(374), SITE(142960), t225344, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137011
Value w15625(const Call& c) { Globals& G = *now_; (void)c;     Value e_89858 = c[0]; 
return Value((({ double t225909 = ({ Value t225907 = ({ Value t225905 = ({ const Value t225901 = e_89858; ({ const Value t225902[] = {Value(1800.0)}; invoke(t225901, NM(183), SITE(143219), t225902, uint32_t(1)); }); }); add(t225905, Value((0.5 * num(({ const Value t225903 = e_89858; ({ const Value t225904[] = {TX(40)}; invoke(t225903, NM(6), SITE(143220), t225904, uint32_t(1)); }); }))))); }); (num(t225907) * num(({ const Value t225906[] = {e_89858}; call(G.work_4149, undefined, t225906, uint32_t(1)); }))); }); (t225909 * num(({ const Value t225908[] = {get(e_89858, NM(84), SITE(143221)), Value((-4.0)), Value(3.0)}; call(G.up3_4144, undefined, t225908, uint32_t(3)); }))); }) * 0.3));
}
// function 137018
Value w15632(const Call& c) { (void)c;     Value e_89865 = c[0]; 
return Value((({ double t225990 = ({ double t225987 = ({ Value t225986 = ({ const Value t225982 = e_89865; ({ const Value t225983[] = {TX(1781)}; invoke(t225982, NM(6), SITE(143247), t225983, uint32_t(1)); }); }); (num(t225986) * num(({ Value t225985 = get(e_89865, NM(3472), SITE(143248)); add(t225985, Value(({ double t225984 = (0.6 * num(get(e_89865, NM(231), SITE(143249)))); (t225984 * num(get(e_89865, NM(3474), SITE(143250)))); }))); }))); }); (t225987 * (equal(get(e_89865, NM(1826), SITE(143251)), Value(0.0)) ? 0.0 : 1.0)); }); (t225990 * num(({ const Value t225988 = e_89865; ({ const Value t225989[] = {Value(155.0), Value(245.0)}; invoke(t225988, NM(374), SITE(143252), t225989, uint32_t(2)); }); }))); }) * 0.3));
}
// function 137051
Value w15663(const Call& c) { (void)c;     Value e_89896 = c[0]; 
return Value((equal(get(e_89896, NM(398), SITE(143361)), TX(1766)) ? 0.8 : (equal(get(e_89896, NM(398), SITE(143360)), TX(2091)) ? 0.2 : 0.0)));
}
// dry5 137070
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value e_89918 = c[0]; 
return Value((1.0 - num(({ const Value t226329[] = {Value((num(get(e_89918, NM(83), SITE(143419))) * 4.0))}; call(G.lim3_4143, undefined, t226329, uint32_t(1)); }))));
}
// function 137167
Value w15721(const Call& c) { (void)c;     Value e_89962 = c[0]; 
return Value((({ double t226442 = ({ Value t226439 = ({ const Value t226435 = e_89962; ({ const Value t226436[] = {TX(1835), TX(13547)}; invoke(t226435, NM(6), SITE(143462), t226436, uint32_t(2)); }); }); (num(t226439) * num(({ const Value t226437 = e_89962; ({ const Value t226438[] = {Value((-2.0)), Value(3.0)}; invoke(t226437, NM(357), SITE(143463), t226438, uint32_t(2)); }); }))); }); (t226442 * num(({ const Value t226440 = e_89962; ({ const Value t226441[] = {Value(78.0), Value(265.0)}; invoke(t226440, NM(374), SITE(143464), t226441, uint32_t(2)); }); }))); }) * 0.7));
}
// function 137189
Value w15743(const Call& c) { (void)c;     Value e_89984 = c[0]; 
return Value(({ double t226616 = ({ double t226615 = ({ Value t226612 = ({ const Value t226608 = e_89984; ({ const Value t226609[] = {TX(13553), TX(1781)}; invoke(t226608, NM(6), SITE(143551), t226609, uint32_t(2)); }); }); (num(t226612) * num(({ const Value t226610 = e_89984; ({ const Value t226611[] = {Value(1.0), Value(8.0)}; invoke(t226610, NM(357), SITE(143552), t226611, uint32_t(2)); }); }))); }); (t226615 * num(({ const Value t226613 = e_89984; ({ const Value t226614[] = {Value(150.0), Value(270.0)}; invoke(t226613, NM(374), SITE(143553), t226614, uint32_t(2)); }); }))); }); (t226616 * (truthy(get(e_89984, NM(2914), SITE(143554))) ? 0.02 : 0.09)); }));
}
// function 137292
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value e_90094 = c[0]; 
return Value(({ double t227377 = ({ double t227374 = ({ Value t227371 = ({ const Value t227368 = e_90094; ({ const Value t227369[] = {Value(140.0), Value(280.0)}; invoke(t227368, NM(374), SITE(143975), t227369, uint32_t(2)); }); }); (num(t227371) * num(({ const Value t227370[] = {get(e_90094, NM(84), SITE(143976)), Value(24.0), Value(30.0)}; call(G.up4_4166, undefined, t227370, uint32_t(3)); }))); }); (t227374 * num(({ const Value t227372 = e_90094; ({ const Value t227373[] = {Value(6.0), Value(20.0)}; invoke(t227372, NM(357), SITE(143977), t227373, uint32_t(2)); }); }))); }); (t227377 * num(({ const Value t227375 = e_90094; ({ const Value t227376[] = {TX(2031), TX(13564), TX(40)}; invoke(t227375, NM(6), SITE(143978), t227376, uint32_t(3)); }); }))); }));
}
// function 137543
Value w15886(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_90197 = c.fn->held_()[0]; const Value b_90199 = c.fn->held_()[1];  Value i_90211 = c[0]; 
return Value((({ Value t227888 = get(i_90211, NM(149), SITE(144428)); equal(t227888, get(m3_90197, NM(805), SITE(144429))); }) && ({ double t227891 = ({ double t227890 = ({ Value t227889 = get(i_90211, NM(64), SITE(144430)); (num(t227889) - num(get(self, NM(1716), SITE(144431)))); }); Jhypot(t227890, num(get(i_90211, NM(88), SITE(144432)))); }); (t227891 < (num(b_90199) * 1.3)); })));
}
// function 137621
Value w15900(const Call& c) { (void)c;   const Value r_90217 = c.fn->held_()[0];  Value q2_90242 = c[0]; 
return Value(({ Value t228035 = get(q2_90242, NM(150), SITE(144590)); equal(t228035, get(r_90217, NM(150), SITE(144591))); }));
}
// function 139215
Value w16071(const Call& c) { (void)c;   const Value c2_90947 = c.fn->held_()[0]; const Value b_90950 = c.fn->held_()[1];  Value ok2_90958 = c[0]; Value no_90959 = c[1]; 
Value p_90960 = ({ const Value t230516 = c2_90947; ({ const Value t230517[] = {b_90950, ok2_90958, no_90959}; invoke(t230516, NM(3455), SITE(146983), t230517, uint32_t(3)); }); });
(void)({ Value t230519; t230519 = ({ const Value t230520 = p_90960; if (t230520.none()) goto L230518; const Value t230521 = get(t230520, NM(1200), SITE(146984)); if (t230521.none()) goto L230518; ({ const Value t230522[] = {ok2_90958, no_90959}; call(t230521, t230520, t230522, uint32_t(2)); }); }); L230518: t230519; });
return undefined;
}
// play 139468
Value w16118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_91101 = c[0]; Value cut3_91102 = c[1]; Value who4_91103 = c[2]; 
if (truthy(({ Value t230877; t230877 = ({ const Value t230878 = self; const Value t230879 = get(t230878, NM(1430), SITE(147262)); if (t230879.none()) goto L230876; call(t230879, t230878, nullptr, uint32_t(0)); }); L230876: t230877; }))) {
return Value(false);
}
Value now3_91104 = ({ const Value t230880 = global(NM(1009), SITE(147263)); invoke(t230880, NM(919), SITE(147264), nullptr, uint32_t(0)); }); Value sec6_91105 = ({ const Value t230881 = l_91101; ({ const Value t230882[] = {Value(function(w16119, "", 2, {}, 2)), Value(0.0)}; invoke(t230881, NM(478), SITE(147265), t230882, uint32_t(2)); }); });
(void)({ const Value t230883 = get(self, NM(167), SITE(147266)); ({ const Value t230884[] = {TX(13677), made(SHAPE(2221), {({ const Value t230885 = l_91101; ({ const Value t230886[] = {Value(function(w16120, "", 1, {}, 2))}; invoke(t230885, NM(41), SITE(147267), t230886, uint32_t(1)); }); }), ({ const Value t230887 = l_91101; ({ const Value t230888[] = {Value(function(w16121, "", 1, {}, 2))}; invoke(t230887, NM(41), SITE(147268), t230888, uint32_t(1)); }); }), cut3_91102})}; invoke(t230883, NM(2207), SITE(147269), t230884, uint32_t(2)); }); });
(void)({ const Value t230890 = add(({ Value t230889 = (truthy(cut3_91102) ? now3_91104 : Value(Jmax(num(now3_91104), num(get(self, NM(915), SITE(147270)))))); add(t230889, Value((num(sec6_91105) * 1000.0))); }), Value(250.0)); set(self, NM(915), t230890, SITE(147271)); t230890; });
(void)({ const Value t230891 = get(self, NM(915), SITE(147272)); set(self, NM(2006), t230891, SITE(147273)); t230891; });
(void)({ const Value t230892 = who4_91103; set(self, NM(889), t230892, SITE(147274)); t230892; });
(void)({ const Value t230893 = get(self, NM(1839), SITE(147275)); ({ const Value t230894[] = {({ const Value t230897 = ({ const Value t230895 = l_91101; ({ const Value t230896[] = {Value(function(w16122, "", 1, {}, 2))}; invoke(t230895, NM(41), SITE(147276), t230896, uint32_t(1)); }); }); ({ const Value t230898[] = {TX(190)}; invoke(t230897, NM(42), SITE(147277), t230898, uint32_t(1)); }); })}; invoke(t230893, NM(5), SITE(147278), t230894, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1839), SITE(147279)), SITE(147280)), Value(60.0), 1)) {
(void)({ const Value t230899 = get(self, NM(1839), SITE(147281)); invoke(t230899, NM(208), SITE(147282), nullptr, uint32_t(0)); });
}
return Value(true);
}
// q8 141144
double f16269(Value v_91945) { 
return Jround((num(v_91945) / 6.0));
}
Value w16269(const Call& c) { (void)c;  return Value(f16269(c[0])); }
// function 141329
Value w16298(const Call& c) { (void)c;   const Value T4_92087 = c.fn->held_()[0]; const Value v_92088 = c.fn->held_()[1];  Value o_92091 = c[0]; 
return Value(((((less(get(o_92091, NM(96), SITE(149535)), Value(0.0), 1) && !truthy(get(o_92091, NM(502), SITE(149536)))) && ({ Value t233482 = get(o_92091, NM(6), SITE(149537)); less(t233482, Value((num(get(T4_92087, NM(904), SITE(149538))) - 0.2)), 0); })) && ({ double t233485 = ({ Value t233483 = get(o_92091, NM(64), SITE(149539)); (num(t233483) - num(get(T4_92087, NM(64), SITE(149540)))); }); (t233485 > (((-num(({ Value t233484 = get(o_92091, NM(11), SITE(149541)); add(t233484, get(T4_92087, NM(11), SITE(149542))); }))) / 2.0) - 0.5)); })) && ({ double t233489 = ({ Value t233486 = get(o_92091, NM(64), SITE(149543)); (num(t233486) - num(get(T4_92087, NM(64), SITE(149544)))); }); (t233489 < ({ double t233488 = ((num(({ Value t233487 = get(o_92091, NM(11), SITE(149545)); add(t233487, get(T4_92087, NM(11), SITE(149546))); })) / 2.0) + 0.5); (t233488 + (Jmax(0.0, (num(v_92088) - num(get(o_92091, NM(150), SITE(149547))))) * 1.2)); })); })));
}
// function 142569
Value w16417(const Call& c) { (void)c;   const Value x_92478 = c.fn->held_()[0];  Value s2_92604 = c[0]; Value q2_92605 = c[1]; 
return add(s2_92604, f16413(q2_92605, x_92478));
}
// function 144263
Value w16581(const Call& c) { (void)c;     const Value t236230 = listOf(c[0]); Value n3_92998 = element(t236230, 0.0); Value name_92999 = element(t236230, 1.0); Value note2_93000 = element(t236230, 2.0); Value price2_93001 = element(t236230, 3.0); Value joke_93002 = element(t236230, 4.0); Value too_93003 = element(t236230, 5.0); 
return made(SHAPE(2304), {n3_92998, name_92999, note2_93000, price2_93001, Value(!!truthy(joke_93002)), listed({TX(2441), too_93003}), Value(true)});
}
// ok 144699
Value w16705(const Call& c) { (void)c;      
return Value(true);
}
// function 145332
Value w16778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93325 = c.fn->held_()[0];  Value c3_93344 = c[0]; 
return ({ const Value t237480 = ({ const Value t237479 = ({ const Value t237478[] = {s2_93325, c3_93344}; call(G.fit_4485, undefined, t237478, uint32_t(2)); }); !truthy(t237479) ? t237479 : Value(less(get(get(c3_93344, NM(1664), SITE(153323)), NM(37), SITE(153324)), Value(35.0), 1)); }); !truthy(t237480) ? t237480 : Value(less(get(c3_93344, NM(1845), SITE(153325)), Value(30.0), 1)); });
}
// net3 145599
Value w16813(const Call& c) { (void)c;     Value v_93425 = c[0]; 
return (less(v_93425, Value(0.0), 0) ? made(SHAPE(2319), {Value((-num(v_93425))), Value(true)}) : made(SHAPE(2320), {v_93425}));
}
// kms 146635
Value w16858(const Call& c) { (void)c;     Value v_93519 = c[0]; 
return glue({({ const Value t237873 = Value((less(v_93519, Value(20.0), 0) ? (Jround((num(v_93519) * 10.0)) / 10.0) : Jround(num(v_93519)))); ({ const Value t237874[] = {TX(1820)}; invoke(t237873, NM(1433), SITE(153730), t237874, uint32_t(1)); }); }), TX(1816)});
}
// function 146741
Value w16909(const Call& c) { (void)c;   const Value c2_93616 = c.fn->held_()[0];  Value x_93637 = c[0]; 
return Value(!equal(x_93637, c2_93616));
}
// function 146770
Value w16940(const Call& c) { (void)c;     Value x_93691 = c[0]; 
return Value(!truthy(({ const Value t238786 = regex(TX(14479), ""); ({ const Value t238787[] = {get(get(x_93691, NM(529), SITE(154646)), NM(833), SITE(154647))}; invoke(t238786, NM(196), SITE(154648), t238787, uint32_t(1)); }); })));
}
// title 147117
Value w17043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_93920 = get(get(get(self, NM(3339), SITE(155540)), NM(575), SITE(155541)), NM(2191), SITE(155542));
return (truthy(get(r_93920, NM(391), SITE(155566))) ? (truthy(({ Value t239483; t239483 = ({ const Value t239484 = get(r_93920, NM(1594), SITE(155548)); if (t239484.none()) goto L239482; get(t239484, NM(1865), SITE(155549)); }); L239482: t239483; })) ? glue({get(get(r_93920, NM(1594), SITE(155543)), NM(1865), SITE(155544)), TX(2606), ({ const Value t239480 = G.U_107; ({ const Value t239481[] = {TX(2631), get(get(r_93920, NM(1594), SITE(155545)), NM(1479), SITE(155546)), Value(1.0)}; invoke(t239480, NM(64), SITE(155547), t239481, uint32_t(3)); }); }), TX(14620)}) : TX(14621)) : (truthy(get(get(r_93920, NM(311), SITE(155564)), NM(2003), SITE(155565))) ? glue({TX(14622), get(get(get(r_93920, NM(311), SITE(155550)), NM(2003), SITE(155551)), NM(18), SITE(155552)), (truthy(get(get(r_93920, NM(311), SITE(155560)), NM(59), SITE(155561))) ? ({ const Value t239485 = self; ({ const Value t239486[] = {get(r_93920, NM(311), SITE(155553))}; invoke(t239485, NM(436), SITE(155554), t239486, uint32_t(1)); }); }) : (truthy(get(get(r_93920, NM(311), SITE(155558)), NM(1956), SITE(155559))) ? glue({TX(14623), ({ const Value t239487 = get(get(r_93920, NM(311), SITE(155555)), NM(1956), SITE(155556)); ({ const Value t239488[] = {Value(2.0)}; invoke(t239487, NM(157), SITE(155557), t239488, uint32_t(1)); }); })}) : TX(26)))}) : add(get(get(r_93920, NM(311), SITE(155562)), NM(231), SITE(155563)), TX(14624))));
}
// slip 147136
Value w17047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_93931 = c[0]; Value t_93932 = c[1]; 
const Value t239501 = get(self, NM(3339), SITE(155611)); needObject(t239501); Value S37_93933 = get(t239501, NM(575), SITE(155612)); Value r_93934 = get(S37_93933, NM(2191), SITE(155613)); Value run9_93935 = get(r_93934, NM(311), SITE(155614)); Value res_93936 = ({ const Value t239502 = self; ({ const Value t239503[] = {t_93932}; invoke(t239502, NM(2243), SITE(155615), t239503, uint32_t(1)); }); }); Value o_93937 = ({ const Value t239504 = self; ({ const Value t239505[] = {res_93936}; invoke(t239504, NM(1940), SITE(155616), t239505, uint32_t(1)); }); }); Value th_93938 = get(run9_93935, NM(2003), SITE(155617)); Value y_93939 = ({ const Value t239507 = ({ const Value t239506 = get(run9_93935, NM(1955), SITE(155618)); !truthy(t239506) ? t239506 : Value(!truthy(get(run9_93935, NM(59), SITE(155619)))); }); !truthy(t239507) ? t239507 : get(run9_93935, NM(1956), SITE(155620)); }); Value w_93940 = ({ const Value t239510 = o_93937; !truthy(t239510) ? t239510 : ({ Value t239509 = ({ Value t239508 = G.WHY_4563; element(t239508, get(o_93937, NM(1957), SITE(155621))); }); element(t239509, (truthy(get(o_93937, NM(239), SITE(155622))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_93934, NM(2234), SITE(155623)))) {
(void)({ const Value t239511 = self; ({ const Value t239512[] = {r_93934, res_93936}; invoke(t239511, NM(396), SITE(155624), t239512, uint32_t(2)); }); });
}
(void)({ const Value t239560 = glue({TX(4415), (truthy(o_93937) ? (truthy(get(o_93937, NM(239), SITE(155626))) ? TX(3259) : glue({({ const Value t239513[] = {get(th_93938, NM(18), SITE(155625))}; call(G.h2_4561, undefined, t239513, uint32_t(1)); }), TX(14628)})) : (looseEqual(get(res_93936, NM(1954), SITE(155630)), null) ? TX(4402) : (less(get(res_93936, NM(1449), SITE(155629)), Value(0.0), 0) ? glue({({ const Value t239514[] = {get(res_93936, NM(1954), SITE(155627))}; call(G.f_4560, undefined, t239514, uint32_t(1)); }), TX(14629)}) : ({ const Value t239515[] = {get(res_93936, NM(1954), SITE(155628))}; call(G.f_4560, undefined, t239515, uint32_t(1)); })))), TX(14630), (truthy(o_93937) ? glue({TX(14631), w_93940, (truthy(({ const Value t239517 = regex(TX(14632), ""); ({ const Value t239518[] = {w_93940}; invoke(t239517, NM(196), SITE(155632), t239518, uint32_t(1)); }); })) ? glue({TX(190), ({ const Value t239516[] = {get(o_93937, NM(1958), SITE(155631))}; call(G.f_4560, undefined, t239516, uint32_t(1)); }), TX(2662)}) : TX(26)), TX(14633)}) : TX(26)), (truthy(({ const Value t239522 = get(get(S37_93933, NM(2217), SITE(155636)), NM(1029), SITE(155637)); !truthy(t239522) ? t239522 : Value((!looseEqual(get(res_93936, NM(1954), SITE(155638)), null) || less(get(res_93936, NM(1449), SITE(155639)), Value(0.0), 0))); })) ? ({ const Value t239520 = glue({TX(14634), ({ const Value t239519[] = {get(res_93936, NM(1449), SITE(155633)), Value(equal(get(run9_93935, NM(229), SITE(155634)), TX(3113)))}; call(G.startWord_4564, undefined, t239519, uint32_t(2)); }), TX(4474)}); ({ const Value t239521[] = {regex(TX(14635), ""), TX(26)}; invoke(t239520, NM(1515), SITE(155635), t239521, uint32_t(2)); }); }) : TX(26)), TX(14636), (truthy(th_93938) ? glue({TX(14637), ({ const Value t239523[] = {get(th_93938, NM(18), SITE(155640))}; call(G.h2_4561, undefined, t239523, uint32_t(1)); }), TX(14638)}) : TX(26)), TX(14639), (truthy(y_93939) ? ({ Value t239528 = ({ const Value t239524 = get(run9_93935, NM(1956), SITE(155641)); ({ const Value t239525[] = {Value(2.0)}; invoke(t239524, NM(157), SITE(155642), t239525, uint32_t(1)); }); }); f17049(TX(14204), t239528, ({ const Value t239526 = get(th_93938, NM(1956), SITE(155643)); ({ const Value t239527[] = {Value(2.0)}; invoke(t239526, NM(157), SITE(155644), t239527, uint32_t(1)); }); }), th_93938); }) : TX(26)), (truthy(({ const Value t239545 = ({ const Value t239542 = th_93938; !truthy(t239542) ? t239542 : Value(!truthy(y_93939)); }); !truthy(t239545) ? t239545 : Value((std::fabs(num(({ const Value t239543 = self; ({ const Value t239544[] = {run9_93935}; invoke(t239543, NM(835), SITE(155651), t239544, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t239541 = (less(({ const Value t239533 = self; ({ const Value t239534[] = {run9_93935}; invoke(t239533, NM(835), SITE(155647), t239534, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t239531 = ({ const Value t239529 = self; ({ const Value t239530[] = {run9_93935}; invoke(t239529, NM(835), SITE(155645), t239530, uint32_t(1)); }); }); ({ const Value t239532[] = {Value(2.0)}; invoke(t239531, NM(157), SITE(155646), t239532, uint32_t(1)); }); }) : TX(3189)); f17049(TX(14333), t239541, (less(({ const Value t239539 = self; ({ const Value t239540[] = {run9_93935}; invoke(t239539, NM(835), SITE(155650), t239540, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t239537 = Value((-num(({ const Value t239535 = self; ({ const Value t239536[] = {run9_93935}; invoke(t239535, NM(835), SITE(155648), t239536, uint32_t(1)); }); })))); ({ const Value t239538[] = {Value(2.0)}; invoke(t239537, NM(157), SITE(155649), t239538, uint32_t(1)); }); }) : TX(3189)), th_93938); }) : TX(26)), ({ Value t239550 = (truthy(({ const Value t239547 = get(res_93936, NM(1449), SITE(155653)); truthy(t239547) ? t239547 : Value(!looseEqual(get(res_93936, NM(1954), SITE(155654)), null)); })) ? ({ const Value t239546[] = {get(res_93936, NM(1449), SITE(155652))}; call(G.f_4560, undefined, t239546, uint32_t(1)); }) : TX(3189)); f17049(TX(14202), t239550, ({ const Value t239549 = th_93938; !truthy(t239549) ? t239549 : ({ const Value t239548[] = {get(th_93938, NM(1449), SITE(155655))}; call(G.f_4560, undefined, t239548, uint32_t(1)); }); }), th_93938); }), ({ Value t239554 = glue({TX(13408), ({ const Value t239551[] = {get(res_93936, NM(1954), SITE(155656))}; call(G.f_4560, undefined, t239551, uint32_t(1)); }), TX(14640)}); f17049(TX(14203), t239554, ({ const Value t239553 = th_93938; !truthy(t239553) ? t239553 : glue({TX(13408), ({ const Value t239552[] = {get(th_93938, NM(1954), SITE(155657))}; call(G.f_4560, undefined, t239552, uint32_t(1)); }), TX(14640)}); }), th_93938); }), (truthy(y_93939) ? ({ Value t239557 = ({ Value t239555 = get(res_93936, NM(1954), SITE(155658)); f17048(t239555, get(run9_93935, NM(1956), SITE(155659))); }); f17049(TX(14641), t239557, ({ Value t239556 = get(th_93938, NM(1954), SITE(155660)); f17048(t239556, get(th_93938, NM(1956), SITE(155661))); }), th_93938); }) : TX(26)), (truthy(({ const bool t239559 = !truthy(th_93938); !t239559 ? Value(t239559) : element(get(get(S37_93933, NM(311), SITE(155664)), NM(2232), SITE(155665)), 0.0); })) ? f17049(TX(14642), ({ const Value t239558[] = {element(element(get(get(S37_93933, NM(311), SITE(155662)), NM(2232), SITE(155663)), 0.0), 0.0)}; call(G.f_4560, undefined, t239558, uint32_t(1)); }), undefined, th_93938) : TX(26)), TX(14643)}); set(el2_93931, NM(2246), t239560, SITE(155666)); t239560; });
(void)({ const bool t239561 = true; set(get(S37_93933, NM(311), SITE(155667)), NM(303), Value(t239561), SITE(155668)); t239561; });
return undefined;
}
// function 147174
Value w17054(const Call& c) { (void)c;   const Value S37_93951 = c.fn->held_()[0]; const Value broke_93949 = c.fn->held_()[1];   
return ({ const Value t239602 = ({ Value t239600; t239600 = ({ const Value t239601 = get(S37_93951, NM(2191), SITE(155718)); if (t239601.none()) goto L239599; get(t239601, NM(1892), SITE(155719)); }); L239599: t239600; }); !truthy(t239602) ? t239602 : call(broke_93949, undefined, nullptr, uint32_t(0)); });
}
// plan 147201
Value w17062(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6305;
}
// function 148209
Value w17143(const Call& c) { (void)c;   const Value c2_94179 = c.fn->held_()[0];  Value p_94180 = c[0]; 
return ({ Value t240180 = get(get(get(get(c2_94179, NM(614), SITE(156267)), NM(6), SITE(156268)), NM(2077), SITE(156269)), NM(30), SITE(156270)); Value t240181 = get(get(get(get(c2_94179, NM(614), SITE(156271)), NM(6), SITE(156272)), NM(2077), SITE(156273)), NM(167), SITE(156274)); Value t240182 = get(c2_94179, NM(64), SITE(156275)); f4888(p_94180, t240180, t240181, t240182, get(c2_94179, NM(104), SITE(156276)), TX(2370)); });
}
// function 148244
Value w17151(const Call& c) { (void)c;     Value c2_94198 = c[0]; 
return ({ const Value t240219 = get(c2_94198, NM(584), SITE(156326)); ({ const Value t240220[] = {({ const Value t240221 = c2_94198; ({ const Value t240222[] = {add(get(get(get(get(c2_94198, NM(614), SITE(156327)), NM(6), SITE(156328)), NM(2180), SITE(156329)), NM(0), SITE(156330)), Value(0.72))}; invoke(t240221, NM(90), SITE(156331), t240222, uint32_t(1)); }); }), Value(({ Value t240223 = get(get(c2_94198, NM(2101), SITE(156332)), NM(67), SITE(156333)); (num(t240223) - (1.45 * num(get(get(c2_94198, NM(2101), SITE(156334)), NM(117), SITE(156335))))); })), Value(function(w17152, "", 1, {c2_94198}, 2))}; invoke(t240219, NM(6), SITE(156336), t240220, uint32_t(3)); }); });
}
// function 148265
Value w17157(const Call& c) { (void)c;     Value c2_94205 = c[0]; 
return ({ const Value t240257 = c2_94205; ({ const Value t240258[] = {TX(3650), Value(function(w17158, "", 1, {c2_94205}, 2))}; invoke(t240257, NM(2107), SITE(156373), t240258, uint32_t(2)); }); });
}
// end 148393
Value w17185(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_94273 = c[0]; 
(void)({ const Value t240374 = get(self, NM(117), SITE(156493)); ({ const Value t240375[] = {listed({get(self, NM(104), SITE(156494)), get(self, NM(0), SITE(156495)), TX(51), made(SHAPE(2410), {get(self, NM(96), SITE(156496)), gone2_94273})})}; invoke(t240374, NM(5), SITE(156497), t240375, uint32_t(1)); }); });
return self;
}
// S17 148578
Value w17235(const Call& c) { Globals& G = *now_; (void)c;     Value t_94314 = c[0]; Value a2_94315 = c[1]; Value b_94316 = c[2]; 
return ({ const Value t240418[] = {Value(({ double t240419 = (num(t_94314) - num(a2_94315)); (t240419 / (num(b_94316) - num(a2_94315))); }))}; call(G.ease15_4633, undefined, t240418, uint32_t(1)); });
}
// stove 148679
Value w17243(const Call& c) { Globals& G = *now_; (void)c;     Value p_94336 = c[0]; Value t_94337 = c[1]; Value t240509 = c[2]; if (t240509.undef()) t240509 = Value(object()); Value s2_94338 = t240509; 
double f3_94339 = (0.7 + ({ double t240510 = (0.3 * std::sin((num(t_94337) * 7.0))); (t240510 * std::sin((num(t_94337) * 4.3))); }));
(void)({ const Value t240511 = p_94336; ({ const Value t240512[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t240511, NM(289), SITE(156583), t240512, uint32_t(3)); }); });
for (Walk t240513(listed({Value(0.07), Value(0.35)})); t240513.next();) { Value a2_94340 = t240513.now();
(void)({ const Value t240514 = p_94336; ({ const Value t240515[] = {listed({listed({a2_94340, Value(0.0)}), listed({add(a2_94340, Value((less(a2_94340, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_4650, Value(0.035)}; invoke(t240514, NM(168), SITE(156584), t240515, uint32_t(3)); }); });
}
(void)({ const Value t240516 = p_94336; ({ const Value t240517[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_4650}; invoke(t240516, NM(108), SITE(156585), t240517, uint32_t(5)); }); });
(void)({ const Value t240518 = p_94336; ({ const Value t240519[] = {TX(14716), ({ const Value t240520 = p_94336; ({ const Value t240521[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14717)}), listed({Value(0.35), TX(14718)}), listed({Value(1.0), TX(4897)})}; invoke(t240520, NM(201), SITE(156586), t240521, uint32_t(7)); }); })}; invoke(t240518, NM(766), SITE(156587), t240519, uint32_t(2)); }); });
(void)({ const Value t240522 = p_94336; ({ const Value t240523[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(14719)}; invoke(t240522, NM(108), SITE(156588), t240523, uint32_t(5)); }); });
(void)({ const Value t240524 = p_94336; ({ const Value t240525[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5087)}; invoke(t240524, NM(108), SITE(156589), t240525, uint32_t(5)); }); });
(void)({ const Value t240526 = p_94336; ({ const Value t240527[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(14720)}; invoke(t240526, NM(108), SITE(156590), t240527, uint32_t(5)); }); });
(void)({ const Value t240528 = p_94336; ({ const Value t240529[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(14721), Value(1.0), Value(0.02)}; invoke(t240528, NM(108), SITE(156591), t240529, uint32_t(7)); }); });
{ double n3_94341 = 0.0;
for (; (n3_94341 < 4.0); (n3_94341 = (n3_94341 + 1.0))) {
(void)({ const Value t240531 = p_94336; ({ const Value t240532[] = {Value((0.145 + (n3_94341 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(1471), Value(double(i32((130.0 + (60.0 * f3_94339))) | i32(0.0))), TX(14722), Value((0.6 + (0.4 * f3_94339))), TX(76)}), Value(0.0)}; invoke(t240531, NM(108), SITE(156592), t240532, uint32_t(6)); }); });
} }
(void)({ const Value t240533 = p_94336; ({ const Value t240534[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_4647}; invoke(t240533, NM(94), SITE(156593), t240534, uint32_t(4)); }); });
(void)({ const Value t240535 = p_94336; ({ const Value t240536[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(3802), Value(0.008)}; invoke(t240535, NM(168), SITE(156594), t240536, uint32_t(3)); }); });
(void)({ const Value t240537 = p_94336; ({ const Value t240538[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_94339))}; invoke(t240537, NM(288), SITE(156595), t240538, uint32_t(5)); }); });
return undefined;
}
// bl 149229
Value f17300(Value q2_94503, double a2_94497, double R3_94498, Value p_94500) { Globals& G = *now_; 
double u_94504 = std::cos(num(add(Value(a2_94497), q2_94503))); double v_94505 = std::sin(num(add(Value(a2_94497), q2_94503))); double y_94506 = (v_94505 * 0.05); double e_94507 = (u_94504 * R3_94498); double th_94508 = (0.035 + (0.03 * std::fabs(v_94505)));
(void)({ const Value t240986 = p_94500; ({ const Value t240987[] = {listed({listed({Value(0.0), Value(0.045)}), listed({Value((e_94507 * 0.3)), Value(((y_94506 * 0.3) + (th_94508 * 1.25)))}), listed({Value((e_94507 * 0.8)), Value(((y_94506 * 0.8) + th_94508))}), listed({Value(e_94507), Value((y_94506 + (th_94508 * 0.4)))}), listed({Value(e_94507), Value((y_94506 - (th_94508 * 0.4)))}), listed({Value((e_94507 * 0.8)), Value(((y_94506 * 0.8) - th_94508))}), listed({Value((e_94507 * 0.3)), Value(((y_94506 * 0.3) - (th_94508 * 1.25)))}), listed({Value(0.0), Value((-0.045))})}), ((v_94505 > 0.0) ? TX(14798) : TX(14799))}; invoke(t240986, NM(584), SITE(156881), t240987, uint32_t(2)); }); });
(void)({ const Value t240988 = p_94500; ({ const Value t240989[] = {listed({listed({Value((e_94507 * 0.12)), Value((y_94506 * 0.1))}), listed({Value((e_94507 * 0.78)), Value((y_94506 * 0.78))})}), TX(14800), Value(0.008)}; invoke(t240988, NM(168), SITE(156882), t240989, uint32_t(3)); }); });
(void)({ const Value t240990 = p_94500; ({ const Value t240991[] = {listed({listed({Value((e_94507 * 0.86)), Value(((y_94506 * 0.86) + (th_94508 * 0.8)))}), listed({Value(e_94507), Value((y_94506 + (th_94508 * 0.4)))}), listed({Value(e_94507), Value((y_94506 - (th_94508 * 0.4)))}), listed({Value((e_94507 * 0.86)), Value(((y_94506 * 0.86) - (th_94508 * 0.8)))})}), G.BRASS_4647}; invoke(t240990, NM(584), SITE(156883), t240991, uint32_t(2)); }); });
return undefined;
}
// function 149487
Value w17337(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94627 = c[0]; 
const Value t241201 = c2_94627; needObject(t241201); Value P14_94628 = get(t241201, NM(614), SITE(157066)); Value w_94629 = ({ const Value t241202[] = {TX(2731), get(P14_94628, NM(426), SITE(157067))}; construct(G.Way2_4614, t241202, uint32_t(2)); }); Value x_94630 = add(get(P14_94628, NM(108), SITE(157068)), Value(0.02));
(void)({ const Value t241207 = ({ const Value t241205 = ({ const Value t241203 = w_94629; ({ const Value t241204[] = {x_94630, Value(1.0)}; invoke(t241203, NM(898), SITE(157069), t241204, uint32_t(2)); }); }); ({ const Value t241206[] = {Value(1.0)}; invoke(t241205, NM(625), SITE(157070), t241206, uint32_t(1)); }); }); ({ const Value t241208[] = {TX(3827), Value(1.2), made(SHAPE(840), {made(SHAPE(889), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t241207, NM(902), SITE(157071), t241208, uint32_t(3)); }); });
Value t0_94631 = get(w_94629, NM(104), SITE(157072));
(void)({ const Value t241219 = ({ const Value t241217 = ({ const Value t241215 = ({ const Value t241213 = ({ const Value t241211 = ({ const Value t241209 = w_94629; ({ const Value t241210[] = {TX(335), Value(2.4)}; invoke(t241209, NM(902), SITE(157073), t241210, uint32_t(2)); }); }); ({ const Value t241212[] = {TX(664), Value(2.4), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241211, NM(902), SITE(157074), t241212, uint32_t(3)); }); }); ({ const Value t241214[] = {get(P14_94628, NM(426), SITE(157075)), Value(0.95), made(SHAPE(101), {TX(613), TX(3818)})}; invoke(t241213, NM(898), SITE(157076), t241214, uint32_t(3)); }); }); ({ const Value t241216[] = {Value(1.0)}; invoke(t241215, NM(625), SITE(157077), t241216, uint32_t(1)); }); }); ({ const Value t241218[] = {TX(752), Value(1.0)}; invoke(t241217, NM(902), SITE(157078), t241218, uint32_t(2)); }); }); invoke(t241219, NM(65), SITE(157079), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94629, NM(104), SITE(157080)), listed({listed({add(t0_94631, Value(2.6)), TX(2731), TX(14819)})}), listed({listed({t0_94631, TX(1194), Value(3.0), Value(0.8), add(t0_94631, Value(2.4))})}), Value(function(w17338, "at", 1, {w_94629, t0_94631, x_94630}, 2))});
}
// things 149674
Value w17428(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_4717;
}
// key5 149722
Value w17436(const Call& c) { (void)c;     Value s2_94736 = c[0]; 
return ({ const Value t241554 = listed({TX(2587), Value(Jround((num(({ const Value t241553 = get(s2_94736, NM(82), SITE(157312)); !t241553.none() ? t241553 : Value(14.0); })) * 3.0))), get(s2_94736, NM(468), SITE(157313)), get(s2_94736, NM(1329), SITE(157314)), get(s2_94736, NM(26), SITE(157315))}); invoke(t241554, NM(42), SITE(157316), nullptr, uint32_t(0)); });
}
// function 150198
Value w17473(const Call& c) { (void)c;   Box* s2_94847 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_94847->v = Value(Jmod((num(s2_94847->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 150206
Value w17478(const Call& c) { (void)c;     Value c2_94852 = c[0]; 
return Value(!truthy(get(c2_94852, NM(1878), SITE(157592))));
}
// function 150252
Value w17482(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94857 = c.fn->held_()[0]; const Value s2_94858 = c.fn->held_()[1];  Value p2_94860 = c[0]; 
(void)({ const Value t241854 = p2_94860; ({ const Value t241855[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t241856 = p2_94860; ({ const Value t241857[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3447)}), listed({Value(0.3), TX(14871)}), listed({Value(1.0), TX(5107)})}; invoke(t241856, NM(201), SITE(157599), t241857, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t241854, NM(108), SITE(157600), t241855, uint32_t(7)); }); });
(void)({ const Value t241858 = p2_94860; ({ const Value t241859[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14872), TX(14873), Value(0.01)}; invoke(t241858, NM(108), SITE(157601), t241859, uint32_t(7)); }); });
(void)({ const Value t241860 = p2_94860; ({ const Value t241861[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14874), TX(3898), Value(0.008)}; invoke(t241860, NM(108), SITE(157602), t241861, uint32_t(7)); }); });
(void)({ const Value t241862 = p2_94860; ({ const Value t241863[] = {Value(0.49), Value(0.765), Value(0.033), TX(14874)}; invoke(t241862, NM(94), SITE(157603), t241863, uint32_t(4)); }); });
(void)({ const Value t241864 = p2_94860; ({ const Value t241865[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_94857) * (truthy(get(s2_94858, NM(1571), SITE(157604))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_94857) * (truthy(get(s2_94858, NM(1571), SITE(157605))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4723, Value(0.008)}; invoke(t241864, NM(168), SITE(157606), t241865, uint32_t(3)); }); });
(void)({ const Value t241866 = p2_94860; ({ const Value t241867[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_94858, NM(1571), SITE(157607))) ? TX(6646) : TX(14875)), Value(0.0)}; invoke(t241866, NM(94), SITE(157608), t241867, uint32_t(5)); }); });
(void)({ const Value t241868 = p2_94860; ({ const Value t241869[] = {Value(0.3), Value(0.38), Value(0.22), TX(1643)}; invoke(t241868, NM(94), SITE(157609), t241869, uint32_t(4)); }); });
(void)({ const Value t241870 = p2_94860; ({ const Value t241871[] = {Value(0.3), Value(0.38), Value(0.175), TX(14876)}; invoke(t241870, NM(94), SITE(157610), t241871, uint32_t(4)); }); });
(void)({ const Value t241872 = get(p2_94860, NM(0), SITE(157611)); invoke(t241872, NM(54), SITE(157612), nullptr, uint32_t(0)); });
(void)({ const Value t241873 = get(p2_94860, NM(0), SITE(157613)); invoke(t241873, NM(141), SITE(157614), nullptr, uint32_t(0)); });
(void)({ const Value t241874 = get(p2_94860, NM(0), SITE(157615)); ({ const Value t241875[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU72_4719}; invoke(t241874, NM(158), SITE(157616), t241875, uint32_t(5)); }); });
(void)({ const Value t241876 = get(p2_94860, NM(0), SITE(157617)); invoke(t241876, NM(262), SITE(157618), nullptr, uint32_t(0)); });
if (truthy(get(s2_94858, NM(1571), SITE(157619)))) {
(void)({ const Value t241877 = p2_94860; ({ const Value t241878[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_94857) * 5.0))))), TX(14877), Value(0.0)}; invoke(t241877, NM(108), SITE(157620), t241878, uint32_t(6)); }); });
}
double a2_94861 = (truthy(get(s2_94858, NM(1571), SITE(157621))) ? (num(t_94857) * 5.4) : 0.6);
for (Walk t241879(listed({listed({Value(0.0), TX(3577)}), listed({Value(1.0), TX(3966)}), listed({Value(2.0), TX(4018)}), listed({Value(3.0), TX(3964)})})); t241879.next();) { const Value t241880 = listOf(t241879.now()); Value n3_94862 = element(t241880, 0.0); Value c2_94863 = element(t241880, 1.0);
(void)({ const Value t241881 = p2_94860; ({ const Value t241882[] = {Value((0.3 + (0.1 * std::cos((a2_94861 + (num(n3_94862) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_94861 + (num(n3_94862) * 1.6)))))), Value(0.07), Value(0.045), c2_94863, Value(0.0)}; invoke(t241881, NM(599), SITE(157622), t241882, uint32_t(6)); }); });
}
if (truthy(get(s2_94858, NM(2065), SITE(157623)))) {
(void)({ const Value t241883 = p2_94860; ({ const Value t241884[] = {Value((0.3 + (0.1 * std::cos((a2_94861 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_94861 + 3.0))))), Value(function(w17483, "", 1, {}, 2)), Value(a2_94861)}; invoke(t241883, NM(410), SITE(157624), t241884, uint32_t(4)); }); });
}
(void)({ const Value t241885 = get(p2_94860, NM(0), SITE(157625)); invoke(t241885, NM(61), SITE(157626), nullptr, uint32_t(0)); });
(void)({ const Value t241886 = p2_94860; ({ const Value t241887[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(1689), Value(0.016)}; invoke(t241886, NM(158), SITE(157627), t241887, uint32_t(7)); }); });
(void)({ const Value t241888 = p2_94860; ({ const Value t241889[] = {TX(14878), Value(0.3), Value(0.06), Value(0.035), TX(3868)}; invoke(t241888, NM(104), SITE(157628), t241889, uint32_t(5)); }); });
return undefined;
}
// function 150397
Value w17501(const Call& c) { (void)c;   Box* n3_94911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_94912 = c[0]; 
return ({ const Value t242121 = p2_94912; ({ const Value t242122[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_94911->v)) & i32(1.0))) ? TX(14927) : TX(3725)), Value(0.017)}; invoke(t242121, NM(168), SITE(157736), t242122, uint32_t(3)); }); });
}
// mowed 150422
Value w17504(const Call& c) { (void)c;     Value p_94922 = c[0]; Value t_94923 = c[1]; Value run9_94924 = c[2]; 
(void)({ const Value t242149 = p_94922; ({ const Value t242150[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t242149, NM(289), SITE(157755), t242150, uint32_t(3)); }); });
double j_94925 = (truthy(run9_94924) ? (std::sin((num(t_94923) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t242151 = p_94922; ({ const Value t242152[] = {Value(0.0), Value(j_94925), Value(function(w17505, "", 1, {}, 2))}; invoke(t242151, NM(410), SITE(157756), t242152, uint32_t(3)); }); });
return undefined;
}
// function 150869
Value w17544(const Call& c) { (void)c;   const Value c2_95012 = c.fn->held_()[0];  Value p2_95016 = c[0]; 
return ({ const Value t242379 = p2_95016; ({ const Value t242380[] = {Value(0.0), Value(0.0), Value(0.04), Value(0.018), (equal(get(get(c2_95012, NM(64), SITE(157939)), NM(1329), SITE(157940)), TX(3808)) ? TX(14970) : TX(14866)), Value(0.0)}; invoke(t242379, NM(599), SITE(157941), t242380, uint32_t(6)); }); });
}
// function 151454
Value w17642(const Call& c) { (void)c;     Value c2_95257 = c[0]; 
double a2_95258 = (std::sin((num(get(c2_95257, NM(104), SITE(158428))) * 0.9)) * 0.05);
(void)({ const Value t243146 = get(c2_95257, NM(584), SITE(158429)); ({ const Value t243147[] = {({ const Value t243148 = c2_95257; ({ const Value t243149[] = {Value((num(get(get(c2_95257, NM(614), SITE(158430)), NM(110), SITE(158431))) - 0.1))}; invoke(t243148, NM(90), SITE(158432), t243149, uint32_t(1)); }); }), Value(({ Value t243150 = get(get(c2_95257, NM(2101), SITE(158433)), NM(67), SITE(158434)); (num(t243150) - (2.6 * num(get(get(c2_95257, NM(2101), SITE(158435)), NM(117), SITE(158436))))); })), Value(function(w17643, "", 1, {c2_95257, Value(a2_95258)}, 2))}; invoke(t243146, NM(6), SITE(158437), t243147, uint32_t(3)); }); });
return undefined;
}
// hose 152330
Value w17745(const Call& c) { (void)c;     Value m3_95555 = c[0]; Value to_95556 = c[1]; Value y_95557 = c[2]; Value col_95558 = c[3]; 
return Value(function(w17746, "", 1, {m3_95555, col_95558, to_95556, y_95557}, 2));
}
// function 153527
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95923 = c[0]; 
const Value t244604 = c2_95923; needObject(t244604); Value P14_95924 = get(t244604, NM(614), SITE(159463)); Value G15_95925 = get(t244604, NM(404), SITE(159464)); double d_95926 = (truthy(get(G15_95925, NM(530), SITE(159465))) ? 1.0 : (-1.0)); Value x_95927 = add(get(G15_95925, NM(110), SITE(159466)), Value((d_95926 * 0.95))); double b_95928 = 1.0; double UP3_95929 = 3.62; double t1_95930 = (b_95928 + UP3_95929); Value w_95931 = ({ const Value t244605[] = {TX(2732), get(P14_95924, NM(426), SITE(159467))}; construct(G.Way2_4614, t244605, uint32_t(2)); });
(void)({ const Value t244612 = ({ const Value t244610 = ({ const Value t244608 = ({ const Value t244606 = w_95931; ({ const Value t244607[] = {Value((-1.0))}; invoke(t244606, NM(625), SITE(159468), t244607, uint32_t(1)); }); }); ({ const Value t244609[] = {TX(3827), Value((t1_95930 + 0.3)), made(SHAPE(98), {TX(84)})}; invoke(t244608, NM(902), SITE(159469), t244609, uint32_t(3)); }); }); ({ const Value t244611[] = {add(x_95927, Value(0.5)), Value(1.2)}; invoke(t244610, NM(898), SITE(159470), t244611, uint32_t(2)); }); }); ({ const Value t244613[] = {Value((-1.0))}; invoke(t244612, NM(625), SITE(159471), t244613, uint32_t(1)); }); });
(void)({ const Value t244620 = ({ const Value t244618 = ({ const Value t244616 = ({ const Value t244614 = w_95931; ({ const Value t244615[] = {TX(173), Value(2.8), made(SHAPE(98), {TX(6279)})}; invoke(t244614, NM(902), SITE(159472), t244615, uint32_t(3)); }); }); ({ const Value t244617[] = {TX(752), Value(0.6)}; invoke(t244616, NM(902), SITE(159473), t244617, uint32_t(2)); }); }); ({ const Value t244619[] = {get(P14_95924, NM(426), SITE(159474)), Value(1.2)}; invoke(t244618, NM(898), SITE(159475), t244619, uint32_t(2)); }); }); ({ const Value t244621[] = {Value((-1.0))}; invoke(t244620, NM(625), SITE(159476), t244621, uint32_t(1)); }); });
Value t3_95932 = add(get(w_95931, NM(104), SITE(159477)), Value(0.3)); double DOWN4_95933 = 2.4;
(void)({ const Value t244624 = ({ const Value t244622 = w_95931; ({ const Value t244623[] = {TX(3827), Value((DOWN4_95933 + 1.1)), made(SHAPE(98), {TX(84)})}; invoke(t244622, NM(902), SITE(159478), t244623, uint32_t(3)); }); }); invoke(t244624, NM(65), SITE(159479), nullptr, uint32_t(0)); });

return made(SHAPE(2415), {get(w_95931, NM(104), SITE(159480)), Value(array()), listed({listed({Value(b_95928), TX(4167), Value(0.0), Value(0.5)}), listed({add(t3_95932, Value(0.15)), TX(3678), Value(0.0), Value(0.5), Value((num(add(t3_95932, Value(DOWN4_95933))) - 0.08))})}), Value(function(w17880, "at", 1, {w_95931, Value(b_95928), Value(UP3_95929), t3_95932, Value(DOWN4_95933)}, 2))});
}
// function 153556
Value w17893(const Call& c) { (void)c;      
return Value(1.0);
}
// open 154014
Value w17947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_96065 = c[0]; Value t245012 = c[1]; if (t245012.undef()) t245012 = null; Value only2_96066 = t245012; 
(void)({ const Value t245013 = room7_96065; set(self, NM(398), t245013, SITE(159833)); t245013; });
Value c2_96067 = get(self, NM(3433), SITE(159834));
if ((!truthy(c2_96067) || !truthy(get(self, NM(603), SITE(159835))))) {
return get(self, NM(3771), SITE(159836));
}
if (!equal(get(self, NM(1891), SITE(159837)), c2_96067)) {
{
(void)({ const Value t245014 = c2_96067; set(self, NM(1891), t245014, SITE(159838)); t245014; });
(void)({ const Value t245015 = get(self, NM(3769), SITE(159839)); invoke(t245015, NM(161), SITE(159840), nullptr, uint32_t(0)); });
(void)({ const Value t245016 = get(self, NM(1656), SITE(159841)); invoke(t245016, NM(161), SITE(159842), nullptr, uint32_t(0)); });
(void)({ const Value t245017 = construct(global(NM(433), SITE(159843)), nullptr, uint32_t(0)); set(self, NM(2005), t245017, SITE(159844)); t245017; });
}
}
Value id_96068 = (truthy(only2_96066) ? ({ const Value t245020 = ({ const Value t245019 = ({ Arr* t245018 = array(1); spread(t245018, only2_96066); Value{t245018}; }); invoke(t245019, NM(21), SITE(159845), nullptr, uint32_t(0)); }); invoke(t245020, NM(42), SITE(159846), nullptr, uint32_t(0)); }) : room7_96065);
if (truthy(({ const Value t245025 = ({ const Value t245021 = get(self, NM(1656), SITE(159847)); ({ const Value t245022[] = {id_96068}; invoke(t245021, NM(10), SITE(159848), t245022, uint32_t(1)); }); }); truthy(t245025) ? t245025 : Value(({ Value t245024 = get(self, NM(1537), SITE(159849)); less(t245024, ({ const Value t245023 = global(NM(491), SITE(159850)); invoke(t245023, NM(919), SITE(159851), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3771), SITE(159852));
}
(void)({ const Value t245026 = get(self, NM(1656), SITE(159853)); ({ const Value t245027[] = {id_96068}; invoke(t245026, NM(437), SITE(159854), t245027, uint32_t(1)); }); });
return ({ const Value t245032 = ({ const Value t245030 = ({ const Value t245028 = self; ({ const Value t245029[] = {c2_96067, room7_96065, only2_96066}; invoke(t245028, NM(544), SITE(159855), t245029, uint32_t(3)); }); }); ({ const Value t245031[] = {Value(function(w17948, "", 1, {id_96068, self}, 2))}; invoke(t245030, NM(2346), SITE(159856), t245031, uint32_t(1)); }); }); set(self, NM(3771), t245032, SITE(159857)); t245032; });
}
// tick 154206
Value w17976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t245329 = c[0]; if (t245329.undef()) t245329 = Value(array()); Value alive2_96170 = t245329; 
Value c2_96171 = get(self, NM(3433), SITE(160110));
if (!truthy(c2_96171)) {
{
(void)({ const Value t245330 = get(self, NM(1341), SITE(160111)); invoke(t245330, NM(161), SITE(160112), nullptr, uint32_t(0)); });
(void)({ const Value t245331 = Value(object()); set(self, NM(1426), t245331, SITE(160113)); t245331; });
return undefined;
}
}
if (equal(({ Value t245333; t245333 = ({ const Value t245334 = get(self, NM(3773), SITE(160114)); if (t245334.none()) goto L245332; get(t245334, NM(3443), SITE(160115)); }); L245332: t245333; }), c2_96171)) {
(void)({ const Value t245335 = get(get(self, NM(3773), SITE(160116)), NM(603), SITE(160117)); ({ const Value t245336[] = {Value(({ Value t245337 = get(self, NM(603), SITE(160118)); (num(t245337) * num(get(self, NM(3530), SITE(160119)))); })), get(c2_96171, NM(3434), SITE(160120)), Value((less(get(self, NM(3530), SITE(160121)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t245335, NM(3436), SITE(160122), t245336, uint32_t(3)); }); });
}
(void)({ const Value t245338 = get(c2_96171, NM(3434), SITE(160123)); set(self, NM(799), t245338, SITE(160124)); t245338; });
if (truthy(({ const Value t245339 = get(get(self, NM(1341), SITE(160125)), NM(160), SITE(160126)); !truthy(t245339) ? t245339 : Value(!truthy(get(self, NM(1980), SITE(160127)))); }))) {
(void)({ const Value t245341 = ({ const Value t245340[] = {Value(function(w17977, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2231), SITE(160128)), undefined, t245340, uint32_t(2)); }); set(self, NM(1980), t245341, SITE(160129)); t245341; });
}
for (Walk t245342(({ Arr* t245343 = array(1); spread(t245343, get(self, NM(1341), SITE(160130))); Value{t245343}; })); t245342.next();) { Value v_96172 = t245342.now();
{
if (truthy(get(v_96172, NM(908), SITE(160131)))) {
{
(void)({ const Value t245344 = get(self, NM(1341), SITE(160132)); ({ const Value t245345[] = {v_96172}; invoke(t245344, NM(476), SITE(160133), t245345, uint32_t(1)); }); });
continue;
}
}
Value own8_96173 = get(get(v_96172, NM(94), SITE(160134)), NM(936), SITE(160135)); Value a2_96174 = get(c2_96171, NM(3434), SITE(160136));
if (truthy(({ const Value t245348 = own8_96173; !truthy(t245348) ? t245348 : Value(!truthy(({ const Value t245346 = alive2_96170; ({ const Value t245347[] = {own8_96173}; invoke(t245346, NM(249), SITE(160137), t245347, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t245350 = ({ const Value t245349 = get(own8_96173, NM(3776), SITE(160138)); truthy(t245349) ? t245349 : get(v_96172, NM(65), SITE(160139)); }); truthy(t245350) ? t245350 : Value(less(get(v_96172, NM(80), SITE(160140)), a2_96174, 1)); }))) {
(void)({ const Value t245351 = self; ({ const Value t245352[] = {v_96172, Value((truthy(get(own8_96173, NM(3776), SITE(160141))) ? 0.05 : 0.12))}; invoke(t245351, NM(893), SITE(160142), t245352, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t245353 = get(v_96172, NM(80), SITE(160143)); less(t245353, add(a2_96174, Value(0.02)), 1); }) && ({ double t245356 = std::fabs(num(({ const Value t245354 = self; ({ const Value t245355[] = {v_96172}; invoke(t245354, NM(1173), SITE(160144), t245355, uint32_t(1)); }); }))); (t245356 > G.LATE5_4887); }))) {
{
(void)({ const Value t245357 = null; set(get(v_96172, NM(824), SITE(160145)), NM(3464), t245357, SITE(160146)); t245357; });
{ try {
(void)({ const Value t245359 = get(v_96172, NM(824), SITE(160147)); invoke(t245359, NM(924), SITE(160148), nullptr, uint32_t(0)); });
(void)({ const Value t245360 = get(v_96172, NM(201), SITE(160149)); invoke(t245360, NM(3371), SITE(160150), nullptr, uint32_t(0)); });
}
 catch (Thrown& t245358) { (void)t245358; 
} }
(void)({ const Value t245361 = self; ({ const Value t245362[] = {c2_96171, v_96172}; invoke(t245361, NM(1169), SITE(160151), t245362, uint32_t(2)); }); });
}
}
if (truthy(get(v_96172, NM(65), SITE(160152)))) {
{
double e_96175 = ({ double t245367 = ({ Value t245366 = ({ const Value t245363 = v_96172; invoke(t245363, NM(65), SITE(160153), nullptr, uint32_t(0)); }); (num(t245366) - num(({ const Value t245365 = ({ const Value t245364 = get(c2_96171, NM(3774), SITE(160154)); truthy(t245364) ? t245364 : get(c2_96171, NM(3775), SITE(160155)); }); truthy(t245365) ? t245365 : Value(0.0); }))); }); (t245367 - (num(get(v_96172, NM(59), SITE(160156))) / 2.0)); });
if ((e_96175 < 0.05)) {
{
Value s2_96176 = add(a2_96174, Value(Jmax(0.0, e_96175)));
(void)({ const Value t245368 = get(get(v_96172, NM(201), SITE(160157)), NM(603), SITE(160158)); ({ const Value t245369[] = {a2_96174}; invoke(t245368, NM(3435), SITE(160159), t245369, uint32_t(1)); }); });
(void)({ const Value t245370 = get(get(v_96172, NM(201), SITE(160160)), NM(603), SITE(160161)); ({ const Value t245371[] = {get(v_96172, NM(454), SITE(160162)), a2_96174}; invoke(t245370, NM(3459), SITE(160163), t245371, uint32_t(2)); }); });
(void)({ const Value t245372 = get(get(v_96172, NM(201), SITE(160164)), NM(603), SITE(160165)); ({ const Value t245373[] = {get(v_96172, NM(454), SITE(160166)), s2_96176}; invoke(t245372, NM(3459), SITE(160167), t245373, uint32_t(2)); }); });
(void)({ const Value t245374 = get(get(v_96172, NM(201), SITE(160168)), NM(603), SITE(160169)); ({ const Value t245375[] = {Value(0.0), add(s2_96176, get(v_96172, NM(59), SITE(160170)))}; invoke(t245374, NM(3460), SITE(160171), t245375, uint32_t(2)); }); });
{ try {
(void)({ const Value t245377 = get(v_96172, NM(824), SITE(160172)); ({ const Value t245378[] = {add(add(s2_96176, get(v_96172, NM(59), SITE(160173))), Value(0.02))}; invoke(t245377, NM(924), SITE(160174), t245378, uint32_t(1)); }); });
}
 catch (Thrown& t245376) { (void)t245376; 
} }
(void)({ const Value t245379 = get(self, NM(1341), SITE(160175)); ({ const Value t245380[] = {v_96172}; invoke(t245379, NM(476), SITE(160176), t245380, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// spot4 155292
Value w18168(const Call& c) { (void)c;     Value P14_96708 = c[0]; 
return Value(({ Value t247181 = add(get(P14_96708, NM(108), SITE(161948)), Value(0.3)); Jmin(num(t247181), (num(get(P14_96708, NM(272), SITE(161949))) - 1.6)); }));
}
// turning 156849
Value w18382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_97423 = get(self, NM(104), SITE(163239));
return ({ const bool t249094 = (equal(get(self, NM(81), SITE(163240)), TX(2807)) && !truthy(get(self, NM(311), SITE(163241)))); !t249094 ? Value(t249094) : ({ const Value t249093 = ({ const Value t249091 = G.TRY2_4994; ({ const Value t249092[] = {Value(function(w18383, "", 1, {t_97423}, 2))}; invoke(t249091, NM(8), SITE(163242), t249092, uint32_t(1)); }); }); truthy(t249093) ? t249093 : Value(less(t_97423, Value(G.START3_4995), 3)); }); });
}
// frame 157634
Value w18484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97915 = c[0]; 
if (truthy(({ const Value t250216 = ({ const Value t250215 = ({ const bool t250210 = !truthy(get(get(self, NM(212), SITE(164173)), NM(1781), SITE(164174))); t250210 ? Value(t250210) : get(global(NM(31), SITE(164175)), NM(931), SITE(164176)); }); truthy(t250215) ? t250215 : ({ Value t250212; t250212 = ({ const Value t250213 = get(self, NM(3339), SITE(164177)); const Value t250214 = get(t250213, NM(2682), SITE(164178)); if (t250214.none()) goto L250211; call(t250214, t250213, nullptr, uint32_t(0)); }); L250211: t250212; }); }); truthy(t250216) ? t250216 : Value(!truthy(get(self, NM(766), SITE(164179)))); }))) {
return undefined;
}
Value w_97916 = get(get(self, NM(110), SITE(164180)), NM(3328), SITE(164181));
if (!truthy(w_97916)) {
return undefined;
}
if ((!equal(w_97916, get(self, NM(30), SITE(164182))) || ({ Value t250217 = get(self, NM(2341), SITE(164183)); !equal(t250217, global(NM(1093), SITE(164184))); }))) {
{
(void)({ const Value t250218 = w_97916; set(self, NM(30), t250218, SITE(164185)); t250218; });
(void)({ const Value t250219 = global(NM(1093), SITE(164186)); set(self, NM(2341), t250219, SITE(164187)); t250219; });
(void)({ const Value t250220 = null; set(self, NM(67), t250220, SITE(164188)); t250220; });
(void)({ const bool t250221 = true; set(self, NM(1254), Value(t250221), SITE(164189)); t250221; });
}
}
if (truthy(({ const Value t250222 = get(self, NM(903), SITE(164190)); !truthy(t250222) ? t250222 : get(self, NM(502), SITE(164191)); }))) {
(void)({ const Value t250223 = self; invoke(t250223, NM(1617), SITE(164192), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(903), SITE(164193)))) {
{
if (truthy(get(self, NM(1254), SITE(164194)))) {
{
(void)({ const bool t250224 = false; set(self, NM(1254), Value(t250224), SITE(164195)); t250224; });
(void)({ const Value t250225 = self; invoke(t250225, NM(279), SITE(164196), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(313), SITE(164197)), Value(0.0), 1)) {
{
(void)({ const Value t250226 = self; const Value t250228 = get(t250226, NM(313), SITE(164198)); const double t250229 = (num(t250228) - num(dt_97915)); set(t250226, NM(313), Value(t250229), SITE(164199)); t250229; });
(void)({ Value t250231; t250231 = ({ const Value t250232 = get(get(self, NM(3339), SITE(164200)), NM(882), SITE(164201)); if (t250232.none()) goto L250230; ({ const Value t250233[] = {Value(array())}; invoke(t250232, NM(2306), SITE(164202), t250233, uint32_t(1)); }); }); L250230: t250231; });
}
}
return undefined;
}
}
Value wait_97917 = ({ const Value t250235 = add(({ const Value t250234 = get(self, NM(835), SITE(164203)); truthy(t250234) ? t250234 : Value(0.0); }), dt_97915); set(self, NM(835), t250235, SITE(164204)); t250235; });
if (less(wait_97917, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t250236 = 0.0; set(self, NM(835), Value(t250236), SITE(164205)); t250236; });
Value snd_97918 = get(get(self, NM(3339), SITE(164206)), NM(882), SITE(164207));
(void)({ Value t250238; t250238 = ({ const Value t250239 = snd_97918; if (t250239.none()) goto L250237; ({ const Value t250240[] = {TX(3831), get(self, NM(1821), SITE(164208))}; invoke(t250239, NM(350), SITE(164209), t250240, uint32_t(2)); }); }); L250237: t250238; });
(void)({ const Value t250241 = self; const Value t250243 = get(t250241, NM(104), SITE(164210)); const Value t250244 = add(t250243, Value(Jmin(num(wait_97917), 0.1))); set(t250241, NM(104), t250244, SITE(164211)); t250244; });
(void)({ const bool t250245 = true; set(self, NM(1254), Value(t250245), SITE(164212)); t250245; });
(void)({ const double t250246 = 2.0; set(self, NM(313), Value(t250246), SITE(164213)); t250246; });
while ((({ Value t250247 = get(self, NM(3430), SITE(164214)); less(t250247, lengthOf(get(get(self, NM(614), SITE(164215)), NM(2017), SITE(164216)), SITE(164217)), 0); }) && ({ Value t250250 = element(({ Value t250248 = get(get(self, NM(614), SITE(164218)), NM(2017), SITE(164219)); element(t250248, get(self, NM(3430), SITE(164220))); }), 0.0); less(t250250, ({ Value t250249 = get(self, NM(104), SITE(164221)); add(t250249, Value(G.AHEAD2_4886)); }), 2); }))) {
{
const Value t250256 = listOf(({ Value t250255 = get(get(self, NM(614), SITE(164222)), NM(2017), SITE(164223)); element(t250255, ({ const Value t250251 = self; const double t250253 = num(get(t250251, NM(3430), SITE(164224))); const double t250254 = (t250253 + 1.0); set(t250251, NM(3430), Value(t250254), SITE(164225)); t250253; })); })); Value at14_97919 = element(t250256, 0.0); Value k_97920 = element(t250256, 1.0); Value dB_97921 = element(t250256, 2.0); Value side7_97922 = element(t250256, 3.0); Value t250257 = element(t250256, 4.0); if (t250257.undef()) t250257 = Value(0.0); Value behind6_97923 = t250257; Value till2_97924 = element(t250256, 5.0);
if (truthy(snd_97918)) {
{
(void)({ const Value t250258 = (truthy(behind6_97923) ? TX(2693) : TX(3831)); set(snd_97918, NM(398), t250258, SITE(164226)); t250258; });
(void)({ const Value t250259 = snd_97918; ({ const Value t250260[] = {k_97920, dB_97921, side7_97922, Value(function(w18485, "", 0, {at14_97919, self}, 2)), (truthy(till2_97924) ? Value(function(w18486, "", 0, {till2_97924, self}, 2)) : null), made(SHAPE(2547), {behind6_97923})}; invoke(t250259, NM(869), SITE(164227), t250260, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t250262; t250262 = ({ const Value t250263 = snd_97918; if (t250263.none()) goto L250261; ({ const Value t250264[] = {Value(array())}; invoke(t250263, NM(2306), SITE(164228), t250264, uint32_t(1)); }); }); L250261: t250262; });
(void)({ const Value t250265 = self; invoke(t250265, NM(2180), SITE(164229), nullptr, uint32_t(0)); });
(void)({ const Value t250266 = self; invoke(t250266, NM(279), SITE(164230), nullptr, uint32_t(0)); });
return undefined;
}
// function 157853
Value w18508(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P14_98004 = c.fn->held_()[0]; const Value t_98005 = c.fn->held_()[1];  Value p2_98007 = c[0]; 
(void)({ const Value t250540 = self; ({ const Value t250541[] = {p2_98007}; invoke(t250540, NM(3822), SITE(164453), t250541, uint32_t(1)); }); });
Value v_98008 = element(({ const Value t250542[] = {get(P14_98004, NM(499), SITE(164454)), t_98005}; call(G.last_5068, undefined, t250542, uint32_t(2)); }), 1.0);
(void)({ const Value t250543 = self; ({ const Value t250544[] = {p2_98007, ({ const Value t250545[] = {v_98008}; call(G.heapOf_5066, undefined, t250545, uint32_t(1)); })}; invoke(t250543, NM(1531), SITE(164455), t250544, uint32_t(2)); }); });
(void)({ const Value t250546 = self; ({ const Value t250547[] = {p2_98007, ({ const Value t250548[] = {v_98008}; call(G.heapOf_5066, undefined, t250548, uint32_t(1)); }), ({ const Value t250549 = self; invoke(t250549, NM(979), SITE(164456), nullptr, uint32_t(0)); })}; invoke(t250546, NM(3823), SITE(164457), t250547, uint32_t(3)); }); });
if (truthy(({ const Value t250550 = get(P14_98004, NM(2187), SITE(164458)); !truthy(t250550) ? t250550 : Value(!truthy(get(self, NM(502), SITE(164459)))); }))) {
(void)({ const Value t250551 = self; ({ const Value t250552[] = {p2_98007}; invoke(t250551, NM(2187), SITE(164460), t250552, uint32_t(1)); }); });
}
return undefined;
}
// function 160200
Value w18898(const Call& c) { (void)c;   const Value car3_99155 = c.fn->held_()[0];  Value c2_99160 = c[0]; 
return Value(!equal(c2_99160, car3_99155));
}
// function 160291
Value w18943(const Call& c) { (void)c;     Value q2_99267 = c[0]; 
return glue({TX(16164), get(q2_99267, NM(6), SITE(166851)), TX(16165)});
}
// function 160305
Value w18951(const Call& c) { Globals& G = *now_; (void)c;     const Value t254191 = listOf(c[0]); Value n3_99282 = element(t254191, 0.0); Value y_99283 = element(t254191, 1.0); 
return glue({TX(16174), (truthy(y_99283) ? TX(2376) : TX(26)), TX(4440), ({ const Value t254192[] = {n3_99282}; call(G.h3_5140, undefined, t254192, uint32_t(1)); }), TX(4443)});
}
// function 160339
Value w18973(const Call& c) { (void)c;     Value f3_99323 = c[0]; 
return Value(!equal(element(f3_99323, 0.0), TX(3396)));
}
// burnHow 160550
Value w18999(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t254506 = get(get(G.S36_5175, NM(910), SITE(167241)), NM(907), SITE(167242)); truthy(t254506) ? t254506 : Value(!truthy(call(G.live2_5231, undefined, nullptr, uint32_t(0)))); })) ? TX(26) : (equal(get(G.S36_5175, NM(92), SITE(167240)), Value(22.0)) ? TX(16230) : (truthy(({ const Value t254503 = listed({Value(3.0), Value(8.0), Value(9.0), Value(10.0), Value(19.0), Value(21.0), Value(25.0), Value(30.0)}); ({ const Value t254504[] = {({ const Value t254505[] = {get(G.S36_5175, NM(92), SITE(167238))}; call(G.bodyOf_160, undefined, t254505, uint32_t(1)); })}; invoke(t254503, NM(249), SITE(167239), t254504, uint32_t(1)); }); })) ? TX(16231) : TX(16232))));
}
// tankful 160594
Value w19005(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99366 = c[0]; 
Value l_99367 = (((({ Value t254532 = G.filled_5192; equal(t254532, get(G.S36_5175, NM(92), SITE(167278))); }) && ({ Value t254533 = get(G.S36_5175, NM(2210), SITE(167279)); equal(t254533, get(G.S36_5175, NM(92), SITE(167280))); })) && less(get(get(G.host3_5156, NM(919), SITE(167281)), NM(2275), SITE(167282)), Value(0.0), 1)) ? get(get(G.host3_5156, NM(919), SITE(167274)), NM(2275), SITE(167275)) : Value(({ double t254531 = ((70.0 + (10.0 * chance())) / 100.0); (t254531 * (less(get(c2_99366, NM(2417), SITE(167277)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_99366, NM(500), SITE(167276))))))); })));
(void)(G.filled_5192 = get(G.S36_5175, NM(92), SITE(167283)));
return Value(Jmin(num(get(get(c2_99366, NM(1973), SITE(167284)), NM(260), SITE(167285))), num(l_99367)));
}
// flip3 161498
Value w19115(const Call& c) { Globals& G = *now_; (void)c;     Value k_99469 = c[0]; Value t255157 = c[1]; if (t255157.undef()) t255157 = Value(2.0); Value n3_99470 = t255157; 
return f5686(k_99469, Value(Jmod(num(add(element(get(G.S36_5175, NM(2217), SITE(167836)), k_99469), Value(1.0))), num(n3_99470))));
}
// function 161927
Value w19237(const Call& c) { Globals& G = *now_; (void)c;   const Value b_99614 = c.fn->held_()[0];  Value t_99630 = c[0]; 
if (truthy(({ const Value t255951 = G.drivers_4108; ({ const Value t255952[] = {t_99630}; invoke(t255951, NM(3857), SITE(168559), t255952, uint32_t(1)); }); }))) {
(void)({ const Value t255953 = global(NM(2331), SITE(168560)); invoke(t255953, NM(3842), SITE(168561), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t255954 = TX(16711); set(b_99614, NM(2205), t255954, SITE(168562)); t255954; });
}
return undefined;
}
// function 163111
Value w19379(const Call& c) { (void)c;     Value e_99747 = c[0]; 
return ({ const Value t256402 = e_99747; invoke(t256402, NM(2251), SITE(168995), nullptr, uint32_t(0)); });
}
void endOf6() {}
extern const Place PLACES6[] = {{(const void*)w32, "townfolk.js:43 function"},
{(const void*)w76, "leafwork.js:17 function"},
{(const void*)w122, "germanykit.js:37 text"},
{(const void*)f250, "germanyland.js:117 chimney3"},
{(const void*)w311, "road.js:139 function"},
{(const void*)f339, "road.js:32 prev"},
{(const void*)f373, "road.js:172 end0"},
{(const void*)f431, "roadfine.js:67 arm3"},
{(const void*)f465, "roadsolid.js:19 follow"},
{(const void*)f469, "roadsolid.js:26 f3"},
{(const void*)f482, "lampmap.js:6 dipped"},
{(const void*)f637, "fauna.js:196 necks"},
{(const void*)f655, "fauna.js:280 edge5"},
{(const void*)f680, "wildkin.js:94 iguana"}, {(const void*)w680, "wildkin.js:94 iguana"},
{(const void*)w734, "stationroom.js:79 function"},
{(const void*)w749, "stationroom.js:99 function"},
{(const void*)w971, "stationlocal.js:122 function"},
{(const void*)w1334, "stationplays.js:33 function"},
{(const void*)f1416, "stationway.js:13 foot"},
{(const void*)w1474, "carlines.js:78 function"},
{(const void*)f1496, "bodylight.js:24 Y"},
{(const void*)f1615, "carart.js:1389 polish"},
{(const void*)f1616, "carart.js:1391 laced"},
{(const void*)f1810, "roadpaint.js:45 dirt"},
{(const void*)w1834, "roadpaint.js:66 function"},
{(const void*)w1848, "roadpaint.js:73 function"},
{(const void*)f1883, "light.js:55 light2"},
{(const void*)f1951, "roadview.js:326 sideStreets"},
{(const void*)f1996, "roadview.js:412 see3"},
{(const void*)w2000, "roadview.js:414 function"},
{(const void*)w2004, "roadview.js:414 function"},
{(const void*)f2078, "roadview.js:579 track3"},
{(const void*)f2158, "roadview.js:159 fan3"},
{(const void*)f2191, "roadview.js:184 seaRaw"},
{(const void*)w2203, "roadview.js:259 function"},
{(const void*)f2234, "roadview.js:534 land_2"},
{(const void*)f2250, "roadview.js:639 laneZ3"}, {(const void*)w2250, "roadview.js:639 laneZ3"},
{(const void*)w2273, "roadview.js:759 function"},
{(const void*)f2301, "alpsland.js:42 gab"},
{(const void*)f2363, "nevadaview.js:308 h4"},
{(const void*)w2516, "africahouses.js:23 tinhouse"},
{(const void*)f2594, "stalls.js:48 stallRow"},
{(const void*)f2598, "africamarket.js:63 bazaar"}, {(const void*)w2598, "africamarket.js:63 bazaar"},
{(const void*)f2623, "asiaview.js:85 path4"},
{(const void*)f2733, "asiaplaces.js:112 shops"},
{(const void*)f2767, "africaplaces.js:71 hut6"}, {(const void*)w2767, "africaplaces.js:71 hut6"},
{(const void*)w2789, "africaplaces.js:109 function"},
{(const void*)f2803, "floridaview.js:72 done2"},
{(const void*)f2821, "floridaview.js:117 at14"},
{(const void*)f2836, "floridaview.js:313 deco"},
{(const void*)w2870, "floridaplaces.js:73 function"},
{(const void*)w2878, "floridaplaces.js:96 function"},
{(const void*)f2900, "floridacity.js:13 r"},
{(const void*)f2901, "floridacity.js:27 park2"},
{(const void*)w3189, "moonlockview.js:89 function"},
{(const void*)f3242, "dreamview.js:37 el2"},
{(const void*)f3256, "dreamview.js:86 glassdome"},
{(const void*)f3288, "japankit.js:128 paint4"},
{(const void*)w3361, "japantokyo.js:123 function"},
{(const void*)f3643, "portal.js:40 back4"},
{(const void*)w3710, "sites.js:156 function"},
{(const void*)f3729, "mend.js:17 over21"},
{(const void*)f3750, "stop.js:17 verge5"},
{(const void*)f3757, "stop.js:39 face4"},
{(const void*)w3773, "form3.js:36 function"},
{(const void*)f3800, "form3.js:100 atCut"},
{(const void*)f3867, "form3.js:151 box10"},
{(const void*)w3879, "form3.js:157 function"},
{(const void*)f3937, "lineup.js:19 gap"},
{(const void*)w4121, "skin.js:32 function"},
{(const void*)f4193, "solid.js:58 slim2"},
{(const void*)w4208, "solid.js:64 f3"},
{(const void*)w4317, "traffic.js:52 function"},
{(const void*)f4360, "traffic.js:622 podend"},
{(const void*)w4361, "traffic.js:622 function"},
{(const void*)f4470, "order.js:10 up6"},
{(const void*)w4526, "builder.js:23 function"},
{(const void*)w4611, "builder.js:46 function"},
{(const void*)f4665, "career.js:214 pace4"},
{(const void*)f4741, "career.js:498 clear2"},
{(const void*)w4846, "career.js:859 function"},
{(const void*)w4863, "career.js:863 function"},
{(const void*)w5033, "shopollie.js:65 function"},
{(const void*)w5121, "shopdrive.js:41 function"},
{(const void*)w5124, "shopdrive.js:41 function"},
{(const void*)w5297, "shopshed.js:216 view"},
{(const void*)w5341, "shopshed.js:259 at"},
{(const void*)w5360, "shopshed.js:272 function"},
{(const void*)w5370, "shopshed.js:280 function"},
{(const void*)w5377, "shopshed.js:287 function"},
{(const void*)w5419, "shopacts.js:18 function"},
{(const void*)f5512, "shopacts.js:174 build7"},
{(const void*)w5526, "shoplife.js:73 function"},
{(const void*)w5573, "shopdeal.js:100 function"},
{(const void*)w5600, "shopbig.js:33 function"},
{(const void*)w5752, "report.js:18 function"},
{(const void*)w5869, "draw.js:6 F"},
{(const void*)w5889, "draw.js:82 clear"},
{(const void*)w5963, "draw.js:232 function"},
{(const void*)w5998, "dials2.js:45 max"},
{(const void*)w6039, "dials2.js:157 back"},
{(const void*)w6141, "dials2.js:406 function"},
{(const void*)w6154, "dials2.js:432 function"},
{(const void*)w6264, "dials.js:247 up"},
{(const void*)w6375, "dials.js:405 live"},
{(const void*)w6400, "dials.js:474 lamps"},
{(const void*)w6589, "germanchurches.js:38 draw"},
{(const void*)f6690, "alpsview.js:63 sag"},
{(const void*)w6773, "germanysights.js:7 chimney"},
{(const void*)w7056, "road.js:7 function"},
{(const void*)w7123, "roadhorn.js:66 horn"},
{(const void*)w7147, "roadfast.js:24 function"},
{(const void*)w7228, "roadsolid.js:28 tailOf"},
{(const void*)w7332, "traffic.js:49 over"},
{(const void*)w7393, "figure.js:42 sitsip"},
{(const void*)w7424, "figure.js:73 aim"},
{(const void*)w7528, "wildkin.js:137 monkeyWalk"},
{(const void*)w7583, "roadside.js:79 track"},
{(const void*)w7662, "roadstop.js:11 function"},
{(const void*)w7708, "roadstop.js:139 gap"},
{(const void*)w7843, "stationplays.js:98 stop"},
{(const void*)w7931, "stationlife.js:75 who"},
{(const void*)w7979, "stationlife.js:136 play"},
{(const void*)w8076, "stationlife.js:245 stone"},
{(const void*)w8146, "roadsky.js:51 pieces"},
{(const void*)w8192, "roadherd.js:64 function"},
{(const void*)w8221, "paint.js:76 draw"},
{(const void*)w8268, "carart.js:1267 closePath"},
{(const void*)w8297, "carart.js:1331 function"},
{(const void*)w8351, "shopthings.js:1 hubclock"},
{(const void*)w8365, "shopthings.js:1 radio"},
{(const void*)w8396, "roadage.js:53 function"},
{(const void*)w8417, "roadage.js:81 function"},
{(const void*)w8476, "roadage.js:158 ageOf"},
{(const void*)w8601, "weather.js:147 winter"},
{(const void*)w8710, "weatherview.js:59 puff"},
{(const void*)w8842, "shopthings.js:124 dog"},
{(const void*)w9255, "alpsregions.js:32 species"},
{(const void*)w9301, "alpslittles.js:56 function"},
{(const void*)w9333, "alps.js:45 function"},
{(const void*)w9381, "nevadaview.js:36 head3"},
{(const void*)w9385, "nevadaview.js:41 sage"},
{(const void*)w9442, "nevadaview.js:235 function"},
{(const void*)w9446, "nevadaview.js:248 straight"},
{(const void*)w9458, "nevadaview.js:263 burros"},
{(const void*)f9506, "nevadaview.js:341 r"},
{(const void*)w9528, "nevadaland.js:23 has4"},
{(const void*)w9656, "nevadasights.js:22 function"},
{(const void*)w9706, "nevadasights.js:81 function"},
{(const void*)w9737, "nevadasights.js:122 boneyard"},
{(const void*)w9869, "nevadalittles.js:113 blackbear"},
{(const void*)w9892, "nevadalittles.js:138 convoy"},
{(const void*)w9960, "nevadacity.js:51 function"},
{(const void*)w10070, "africaplants.js:32 plantain"},
{(const void*)w10097, "africalittles.js:15 shirtOf"},
{(const void*)w10105, "africalittles.js:26 piles"},
{(const void*)w10123, "africalittles.js:39 baboons"},
{(const void*)w10155, "africalittles.js:60 function"},
{(const void*)w10160, "africalittles.js:65 function"},
{(const void*)w10185, "africalittles.js:85 nightgrill"},
{(const void*)w10226, "africaview.js:30 school"},
{(const void*)w10246, "africaview.js:47 function"},
{(const void*)w10358, "africamarket.js:28 shoes"},
{(const void*)w10407, "asiaview.js:14 curve"},
{(const void*)w10572, "asiaplaces.js:12 fan"},
{(const void*)w10583, "asiaplaces.js:27 knolls"},
{(const void*)w10598, "asiaplaces.js:164 longtails"},
{(const void*)w10625, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10695, "africaplaces.js:24 function"},
{(const void*)w10808, "africa.js:9 day11"},
{(const void*)w10814, "africa.js:12 roll2"},
{(const void*)w10846, "africa.js:92 species"},
{(const void*)w10927, "asiabazaar.js:61 tree2"},
{(const void*)w10942, "asiabazaar.js:81 function"},
{(const void*)w10979, "asia.js:91 species"},
{(const void*)w11205, "floridaplaces.js:32 lagoon"},
{(const void*)w11614, "moontown.js:73 cloth2"},
{(const void*)w11722, "mooncity.js:241 may"},
{(const void*)w11967, "japankit.js:21 function"},
{(const void*)w12028, "japankit.js:187 way"},
{(const void*)w12178, "japanplaces.js:83 monkeybath"},
{(const void*)w12199, "japanlittles.js:18 onFloor"},
{(const void*)w12252, "japanlittles.js:80 pilgrims"},
{(const void*)w12260, "japanlittles.js:87 cyclepark"},
{(const void*)w12374, "japan.js:26 shore4"},
{(const void*)w12492, "rails.js:49 bare"},
{(const void*)w12589, "sites.js:106 build"},
{(const void*)w12656, "close.js:38 function"},
{(const void*)w12683, "moon.js:39 sheet"},
{(const void*)w12725, "moon.js:67 function"},
{(const void*)w12861, "moon.js:150 o"},
{(const void*)w12889, "moon.js:176 drop"},
{(const void*)w12904, "moon.js:202 function"},
{(const void*)f12918, "moon.js:222 add10"},
{(const void*)w12939, "form3.js:10 inside8"},
{(const void*)w13054, "wetland.js:8 levelOf"},
{(const void*)w13091, "scene.js:62 both"},
{(const void*)w13165, "scene.js:108 function"},
{(const void*)w13190, "scene.js:136 function"},
{(const void*)f13218, "scene.js:160 w"},
{(const void*)w13268, "scene.js:217 function"},
{(const void*)w13434, "traffic.js:100 lid"},
{(const void*)w13455, "traffic.js:141 face"},
{(const void*)w13608, "traffic.js:420 back"},
{(const void*)w13648, "traffic.js:482 drawbar"},
{(const void*)w13659, "traffic.js:500 back"},
{(const void*)w13662, "traffic.js:504 back"},
{(const void*)w13815, "eight.js:271 dash"},
{(const void*)w13841, "eight.js:560 bonnet"},
{(const void*)w13937, "young.js:476 dash"},
{(const void*)w14027, "street.js:431 rear"},
{(const void*)w14162, "cars3.js:329 draw"},
{(const void*)w14182, "cars2.js:61 dash"},
{(const void*)w14226, "groupc.js:6 flick2"},
{(const void*)w14233, "groupc.js:73 draw"},
{(const void*)w14245, "hoods.js:7 swell"},
{(const void*)w14258, "hoods.js:24 plain9"},
{(const void*)w14266, "hoods.js:39 draw"},
{(const void*)w14308, "hoods.js:94 draw"},
{(const void*)w14336, "out.js:18 quad"},
{(const void*)w14405, "maker.js:40 paintSky"},
{(const void*)w14433, "rules.js:38 changed"},
{(const void*)w14554, "others.js:45 function"},
{(const void*)w14590, "view.js:13 matrix"},
{(const void*)w14598, "view.js:22 look"},
{(const void*)w14604, "view.js:44 function"},
{(const void*)w14806, "room.js:51 side7"},
{(const void*)w14874, "icons.js:22 door"},
{(const void*)w14899, "cars2.js:38 door"},
{(const void*)w15085, "scene.js:395 function"},
{(const void*)w15192, "crash.js:108 engine"},
{(const void*)w15234, "ride.js:61 paint"},
{(const void*)w15286, "order.js:7 headOf"},
{(const void*)w15314, "profile.js:20 paste"},
{(const void*)w15328, "garage.js:32 beside4"},
{(const void*)w15336, "garage.js:39 function"},
{(const void*)w15380, "crowd.js:28 expect"},
{(const void*)w15392, "crowd.js:67 function"},
{(const void*)w15428, "crowd.js:225 seated"},
{(const void*)w15445, "crowd.js:244 function"},
{(const void*)w15495, "surroundlife.js:15 function"},
{(const void*)w15513, "surroundlife.js:33 function"},
{(const void*)w15542, "surroundlife.js:64 function"},
{(const void*)w15625, "surroundlife.js:152 function"},
{(const void*)w15632, "surroundlife.js:159 function"},
{(const void*)w15663, "surroundlife.js:192 function"},
{(const void*)w15683, "surroundlife.js:206 dry5"},
{(const void*)w15721, "surround.js:42 function"},
{(const void*)w15743, "surround.js:64 function"},
{(const void*)w15853, "surround.js:166 function"},
{(const void*)w15886, "surround.js:222 function"},
{(const void*)w15900, "surround.js:235 function"},
{(const void*)w16071, "radio.js:49 function"},
{(const void*)w16118, "announcer.js:69 play"},
{(const void*)f16269, "venue.js:94 q8"}, {(const void*)w16269, "venue.js:94 q8"},
{(const void*)w16298, "roaddock.js:14 function"},
{(const void*)w16417, "tour.js:195 function"},
{(const void*)w16581, "career.js:280 function"},
{(const void*)w16705, "career.js:468 ok"},
{(const void*)w16778, "career.js:567 function"},
{(const void*)w16813, "career.js:606 net3"},
{(const void*)w16858, "career.js:881 kms"},
{(const void*)w16909, "career.js:930 function"},
{(const void*)w16940, "career.js:943 function"},
{(const void*)w17043, "careerrun.js:90 title"},
{(const void*)w17047, "careerrun.js:98 slip"},
{(const void*)w17054, "careerrun.js:108 function"},
{(const void*)w17062, "shoprudy.js:1 plan"},
{(const void*)w17143, "shopmarta.js:32 function"},
{(const void*)w17151, "shopmarta.js:37 function"},
{(const void*)w17157, "shopmarta.js:40 function"},
{(const void*)w17185, "shopway.js:25 end"},
{(const void*)w17235, "shopollie.js:5 S17"},
{(const void*)w17243, "shopollie.js:30 stove"},
{(const void*)f17300, "shopollie.js:108 bl"},
{(const void*)w17337, "shopollie.js:177 function"},
{(const void*)w17428, "shopdrive.js:1 things"},
{(const void*)w17436, "shopdrive.js:25 key5"},
{(const void*)w17473, "shophome.js:5 function"},
{(const void*)w17478, "shophome.js:8 function"},
{(const void*)w17482, "shophome.js:25 function"},
{(const void*)w17501, "shophome.js:36 function"},
{(const void*)w17504, "shophome.js:39 mowed"},
{(const void*)w17544, "shophome.js:98 function"},
{(const void*)w17642, "shopshed.js:57 function"},
{(const void*)w17745, "shoppaint.js:23 hose"},
{(const void*)w17878, "shoplife.js:48 function"},
{(const void*)w17893, "shoplife.js:55 function"},
{(const void*)w17947, "shopsound.js:25 open"},
{(const void*)w17976, "shopsound.js:57 tick"},
{(const void*)w18168, "shopdeal.js:58 spot4"},
{(const void*)w18382, "firstevening.js:75 turning"},
{(const void*)w18484, "tin.js:46 frame"},
{(const void*)w18508, "tin.js:91 function"},
{(const void*)w18898, "careerview.js:172 function"},
{(const void*)w18943, "careerview.js:222 function"},
{(const void*)w18951, "careerview.js:229 function"},
{(const void*)w18973, "careerview.js:244 function"},
{(const void*)w18999, "main.js:74 burnHow"},
{(const void*)w19005, "main.js:82 tankful"},
{(const void*)w19115, "main.js:267 flip3"},
{(const void*)w19237, "main.js:373 function"},
{(const void*)w19379, "main.js:588 function"},
{(const void*)endOf6, nullptr}};
extern const size_t PLACED6 = sizeof PLACES6 / sizeof(Place);
