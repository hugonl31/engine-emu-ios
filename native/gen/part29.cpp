#include "game.hpp"
// function 8185
Value w84(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7061 = c.fn->held_()[0]; Box* nx_7068 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7062 = c.fn->held_()[2]; Box* ny_7069 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7072 = c[0]; 
return ({ const Value t840[] = {t2_7072, Value((num(x_7061) - (num(nx_7068->v) * 0.02))), Value((num(y_7062) - (num(ny_7069->v) * 0.02)))}; call(G.inside_268, undefined, t840, uint32_t(3)); });
}
// dim 8387
Value w105(const Call& c) { Globals& G = *now_; (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css11_7175 = c.fn->held_()[1]; const Value L2_7177 = c.fn->held_()[2]; const Value c2_7174 = c.fn->held_()[3];  Value l_7235 = c[0]; Value t973 = c[1]; if (t973.undef()) t973 = Value(0.2); Value a2_7236 = t973; 
(void)({ const Value t974 = P14_7192->v; ({ const Value t975[] = {l_7235}; invoke(t974, NM(210), SITE(684), t975, uint32_t(1)); }); });
(void)({ const Value t977 = ({ const Value t976[] = {G.BLACK2_276, Value((num(a2_7236) * (0.45 + (0.55 * num(get(L2_7177, NM(231), SITE(685)))))))}; call(css11_7175, undefined, t976, uint32_t(2)); }); set(c2_7174, NM(49), t977, SITE(686)); t977; });
(void)({ const Value t978 = c2_7174; invoke(t978, NM(143), SITE(687), nullptr, uint32_t(0)); });
return undefined;
}
// function 17130
Value w290(const Call& c) { (void)c;   const Value high4_8757 = c.fn->held_()[0]; Box* a2_8916 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8755 = c.fn->held_()[2]; const double m3_8746 = num(c.fn->held_()[3]); const Value X_8744 = c.fn->held_()[4]; const Value E2_8752 = c.fn->held_()[5]; const Value H6_8750 = c.fn->held_()[6]; const Value G15_8751 = c.fn->held_()[7];  Value u_8918 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_8916->v, u_8918), humps_8755, m3_8746, X_8744, E2_8752, H6_8750, G15_8751), 1.0))));
}
// drawn 16928
Value f359(Value j_9119, Value key7_9120, Box* seed2_8658, Box* REG_8661, Box* journeys9_8668, Box* JOURNEYS_8662) { Globals& G = *now_; 
if (truthy(({ const Value t4842 = ({ const Value t4839 = G.ONE_260; ({ const Value t4840[] = {key7_9120}; invoke(t4839, NM(10), SITE(3077), t4840, uint32_t(1)); }); }); !truthy(t4842) ? t4842 : Value(Jmod((Jmod(num(add(j_9119, Value(std::floor((num(({ const Value t4841[] = {seed2_8658->v, Value(61.0), f353(key7_9120)}; call(G.hash_29, undefined, t4841, uint32_t(3)); })) * 3.0))))), 3.0) + 3.0), 3.0)); }))) {
return null;
}
Value l_9121 = f356(j_9119, key7_9120, REG_8661, journeys9_8668, JOURNEYS_8662, seed2_8658);
return (truthy(lengthOf(l_9121, SITE(3079))) ? element(l_9121, std::floor(({ Value t4844 = ({ const Value t4843[] = {seed2_8658->v, Value(62.0), j_9119, f353(key7_9120)}; call(G.hash_29, undefined, t4843, uint32_t(4)); }); (num(t4844) * num(lengthOf(l_9121, SITE(3078)))); }))) : null);
}
// dot3 18290
Value f446(Value x_9610, Value y_9611, Value col_9612, double sx_9613, double sy_9614, Value c2_9557, double px3_9581) { 
(void)({ const Value t5782 = col_9612; set(c2_9557, NM(49), t5782, SITE(3831)); t5782; });
(void)({ const Value t5783 = c2_9557; ({ const Value t5784[] = {Value((num(x_9610) - ((sx_9613 * px3_9581) / 2.0))), Value((num(y_9611) - ((sy_9614 * px3_9581) / 2.0))), Value((sx_9613 * px3_9581)), Value((sy_9614 * px3_9581))}; invoke(t5783, NM(243), SITE(3832), t5784, uint32_t(4)); }); });
return undefined;
}
// ear 23599
Value f617(Value e_10420, bool far6_10421, Value sg_10422, Value base10_10423, Value hcol_10305, double flick22_10315, double flick3_10314, Value face4_10353, Value ha_10347, bool step4_10293, double ph_10319, Value eat_10318, Box* c2_10279, bool near13_10295, Value al_10317, Value line8_10298, double lw_10297, double hs_10344) { Globals& G = *now_; if (missing(sg_10422)) sg_10422 = Value(1.0); if (missing(base10_10423)) base10_10423 = hcol_10305; 
const Value t8239 = listOf(e_10420); Value X_10424 = element(t8239, 0.0); Value Y_10425 = element(t8239, 1.0); Value l_10426 = element(t8239, 2.0); Value w_10427 = element(t8239, 3.0); Value a2_10428 = element(t8239, 4.0); Value t_10429 = element(t8239, 5.0);
(void)(a2_10428 = ({ Value t8244 = a2_10428; add(t8244, Value(({ double t8243 = ({ double t8242 = (((far6_10421 ? (-0.22) : 0.0) + ((far6_10421 ? flick22_10315 : flick3_10314) * 0.5)) - (((!equal(t_10429, TX(457)) && !equal(t_10429, TX(458))) && !truthy(face4_10353)) ? (num(ha_10347) * 0.8) : 0.0)); (t8242 + ((equal(t_10429, TX(457)) && !truthy(face4_10353)) ? ({ double t8241 = (-num(ha_10347)); (t8241 + (step4_10293 ? (0.22 * num(({ const Value t8240[] = {Value(((ph_10319 * G.TAU15_727) * 2.0))}; call(G.sin3_728, undefined, t8240, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t8243 + (truthy(eat_10318) ? 0.0 : 0.0)); }))); }));
double dx_10430 = (num(({ const Value t8245[] = {a2_10428}; call(G.cos3_729, undefined, t8245, uint32_t(1)); })) * num(sg_10422)); Value dy_10431 = ({ const Value t8246[] = {a2_10428}; call(G.sin3_728, undefined, t8246, uint32_t(1)); }); double nx_10432 = ((-num(dy_10431)) * num(w_10427)); double ny_10433 = (dx_10430 * num(w_10427));
(void)(X_10424 = ({ Value t8247 = X_10424; add(t8247, Value(((far6_10421 && !truthy(face4_10353)) ? 0.035 : 0.0))); }));
(void)({ const Value t8248 = c2_10279->v; invoke(t8248, NM(141), SITE(5333), nullptr, uint32_t(0)); });
if (equal(t_10429, TX(458))) {
{
(void)({ const Value t8249 = c2_10279->v; ({ const Value t8250[] = {({ Value t8251 = X_10424; add(t8251, Value(((dx_10430 * num(l_10426)) * 0.5))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))), w_10427, Value((num(l_10426) * 0.62)), Value((std::atan2(num(dy_10431), dx_10430) - (num(G.PI4_737) / 2.0))), Value(0.0), Value(G.TAU15_727)}; invoke(t8249, NM(142), SITE(5334), t8250, uint32_t(7)); }); });
}
} else {
if (equal(t_10429, TX(72))) {
(void)({ const Value t8252 = c2_10279->v; ({ const Value t8253[] = {({ Value t8254 = X_10424; add(t8254, Value(((dx_10430 * num(l_10426)) * 0.35))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.35))), Value((num(l_10426) * 0.62)), Value(0.0), Value(G.TAU15_727)}; invoke(t8252, NM(158), SITE(5335), t8253, uint32_t(5)); }); });
} else {
{
(void)({ const Value t8255 = c2_10279->v; ({ const Value t8256[] = {Value((num(X_10424) - (nx_10432 * 0.7))), Value((num(Y_10425) - (ny_10433 * 0.7)))}; invoke(t8255, NM(148), SITE(5336), t8256, uint32_t(2)); }); });
(void)({ const Value t8257 = c2_10279->v; ({ const Value t8258[] = {Value(({ Value t8260 = ({ Value t8259 = X_10424; add(t8259, Value(((dx_10430 * num(l_10426)) * 0.5))); }); (num(t8260) - (nx_10432 * (equal(t_10429, TX(459)) ? 0.9 : 1.25))); })), Value(({ Value t8261 = add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))); (num(t8261) - (ny_10433 * (equal(t_10429, TX(459)) ? 0.9 : 1.25))); })), ({ Value t8262 = X_10424; add(t8262, Value((dx_10430 * num(l_10426)))); }), add(Y_10425, Value((num(dy_10431) * num(l_10426))))}; invoke(t8257, NM(329), SITE(5337), t8258, uint32_t(4)); }); });
(void)({ const Value t8263 = c2_10279->v; ({ const Value t8264[] = {({ Value t8266 = ({ Value t8265 = X_10424; add(t8265, Value(((dx_10430 * num(l_10426)) * 0.5))); }); add(t8266, Value((nx_10432 * (equal(t_10429, TX(459)) ? 0.9 : 1.25)))); }), ({ Value t8267 = add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))); add(t8267, Value((ny_10433 * (equal(t_10429, TX(459)) ? 0.9 : 1.25)))); }), add(X_10424, Value((nx_10432 * 0.7))), add(Y_10425, Value((ny_10433 * 0.7)))}; invoke(t8263, NM(329), SITE(5338), t8264, uint32_t(4)); }); });
(void)({ const Value t8268 = c2_10279->v; invoke(t8268, NM(146), SITE(5339), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t8271 = c2_10279->v; ({ const Value t8270 = (far6_10421 ? ({ const Value t8269[] = {base10_10423, TX(460), Value(0.28)}; call(G.blend2_742, undefined, t8269, uint32_t(3)); }) : base10_10423); set(t8271, NM(49), t8270, SITE(5340)); t8270; }); });
(void)({ const Value t8272 = c2_10279->v; invoke(t8272, NM(143), SITE(5341), nullptr, uint32_t(0)); });
if (near13_10295) {
{
(void)({ Value t8274 = c2_10279->v; ({ const double t8273 = (num(al_10317) * 0.5); set(t8274, NM(163), Value(t8273), SITE(5342)); t8273; }); });
(void)({ const Value t8275 = line8_10298; set(c2_10279->v, NM(140), t8275, SITE(5343)); t8275; });
(void)({ const double t8276 = (lw_10297 / hs_10344); set(c2_10279->v, NM(144), Value(t8276), SITE(5344)); t8276; });
(void)({ const Value t8277 = c2_10279->v; invoke(t8277, NM(145), SITE(5345), nullptr, uint32_t(0)); });
(void)({ const Value t8278 = al_10317; set(c2_10279->v, NM(163), t8278, SITE(5346)); t8278; });
}
}
if (((near13_10295 && !far6_10421) && (equal(t_10429, TX(81)) || equal(t_10429, TX(459))))) {
{
(void)({ const Value t8279 = c2_10279->v; invoke(t8279, NM(141), SITE(5347), nullptr, uint32_t(0)); });
(void)({ const Value t8280 = c2_10279->v; ({ const Value t8281[] = {({ Value t8282 = X_10424; add(t8282, Value(((dx_10430 * num(l_10426)) * 0.18))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.18)))}; invoke(t8280, NM(148), SITE(5348), t8281, uint32_t(2)); }); });
(void)({ const Value t8283 = c2_10279->v; ({ const Value t8284[] = {add(({ Value t8285 = X_10424; add(t8285, Value(((dx_10430 * num(l_10426)) * 0.5))); }), Value((nx_10432 * 0.55))), add(add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5))), Value((ny_10433 * 0.55))), ({ Value t8286 = X_10424; add(t8286, Value(((dx_10430 * num(l_10426)) * 0.84))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.84)))}; invoke(t8283, NM(329), SITE(5349), t8284, uint32_t(4)); }); });
(void)({ const Value t8287 = c2_10279->v; ({ const Value t8288[] = {Value((num(({ Value t8289 = X_10424; add(t8289, Value(((dx_10430 * num(l_10426)) * 0.5))); })) - (nx_10432 * 0.4))), Value((num(add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.5)))) - (ny_10433 * 0.4))), ({ Value t8290 = X_10424; add(t8290, Value(((dx_10430 * num(l_10426)) * 0.18))); }), add(Y_10425, Value(((num(dy_10431) * num(l_10426)) * 0.18)))}; invoke(t8287, NM(329), SITE(5350), t8288, uint32_t(4)); }); });
(void)({ Value t8293 = c2_10279->v; ({ const Value t8292 = ({ const Value t8291[] = {base10_10423, TX(461), Value(0.45)}; call(G.blend2_742, undefined, t8291, uint32_t(3)); }); set(t8293, NM(49), t8292, SITE(5351)); t8292; }); });
(void)({ const Value t8294 = c2_10279->v; invoke(t8294, NM(143), SITE(5352), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 25733
Value w688(const Call& c) { (void)c;   const double air_11044 = num(c.fn->held_()[0]);  Value p_11057 = c[0]; 
return listed({element(p_11057, 0.0), add(element(p_11057, 1.0), Value(air_11044))});
}
// pumps 27528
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
// play 28693
Value f855(Value a2_12060, Value home2_12061, Value S37_12052) { 
return ({ const Value t13541 = Value(function(w856, "", 0, {S37_12052, a2_12060, home2_12061}, 0)); call(t13541, undefined, nullptr, uint32_t(0)); });
}
// function 28803
Value w870(const Call& c) { (void)c;   const Value S37_12091 = c.fn->held_()[0];  Value a2_12093 = c[0]; Value i_12094 = c[1]; 
return ({ const Value t13800 = a2_12093; ({ const Value t13801[] = {add(Value((num(get(S37_12091, NM(0), SITE(8748))) - 1.5)), i_12094), get(S37_12091, NM(88), SITE(8749))}; invoke(t13800, NM(898), SITE(8750), t13801, uint32_t(2)); }); });
}
// function 29275
static Sleeper g952(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_12260 = c.fn->held_()[0]; const Value a2_12262 = c.fn->held_()[1];  
while (less(get(t_12260, NM(616), SITE(9435)), Value(0.0), 1)) {
{
(void)({ const Value t14791 = ({ Value t14790 = get(a2_12262, NM(0), SITE(9436)); add(t14790, Value((num(get(a2_12262, NM(96), SITE(9437))) * 0.42))); }); set(t_12260, NM(0), t14791, SITE(9438)); t14791; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w952(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g952(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29717
Value w1033(const Call& c) { (void)c;   const Value S37_12417 = c.fn->held_()[0];  Value a2_12426 = c[0]; 
return ({ const Value t15788 = a2_12426; ({ const Value t15789[] = {({ const Value t15790 = S37_12417; ({ const Value t15791[] = {Value((-1.0)), Value(1.0)}; invoke(t15790, NM(899), SITE(10111), t15791, uint32_t(2)); }); })}; invoke(t15788, NM(904), SITE(10112), t15789, uint32_t(1)); }); });
}
// function 29908
static Sleeper g1064(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12488 = c[0]; 
const Value t16216 = listOf(({ const Value t16215[] = {S37_12488, Value(function(w1065, "", 2, {}, 2)), Value(2.0)}; call(G.group2_971, undefined, t16215, uint32_t(3)); })); Value w_12489 = element(t16216, 0.0); Value m3_12490 = element(t16216, 1.0);
(void)(co_await Each{({ const Value t16217 = S37_12488; ({ const Value t16218[] = {({ const Value t16219 = w_12489; ({ const Value t16220[] = {add(get(S37_12488, NM(0), SITE(10360)), Value(0.5)), get(S37_12488, NM(88), SITE(10361))}; invoke(t16219, NM(898), SITE(10362), t16220, uint32_t(2)); }); }), ({ const Value t16221 = m3_12490; ({ const Value t16222[] = {Value((num(get(S37_12488, NM(0), SITE(10363))) - 0.5)), get(S37_12488, NM(88), SITE(10364))}; invoke(t16221, NM(898), SITE(10365), t16222, uint32_t(2)); }); })}; invoke(t16217, NM(240), SITE(10366), t16218, uint32_t(2)); }); })});
(void)({ const double t16223 = (-1.0); set(w_12489, NM(96), Value(t16223), SITE(10367)); t16223; });
(void)({ const double t16224 = 1.0; set(m3_12490, NM(96), Value(t16224), SITE(10368)); t16224; });
(void)(co_await Each{({ const Value t16225 = m3_12490; ({ const Value t16226[] = {TX(978), Value(2.0)}; invoke(t16225, NM(902), SITE(10369), t16226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16227 = S37_12488; ({ const Value t16228[] = {({ const Value t16229 = m3_12490; ({ const Value t16230[] = {TX(1105), Value(5.0), made(SHAPE(98), {TX(1033)})}; invoke(t16229, NM(902), SITE(10370), t16230, uint32_t(3)); }); }), ({ const Value t16231 = w_12489; ({ const Value t16232[] = {TX(916), Value(5.0)}; invoke(t16231, NM(902), SITE(10371), t16232, uint32_t(2)); }); })}; invoke(t16227, NM(240), SITE(10372), t16228, uint32_t(2)); }); })});
if (truthy(({ const Value t16233 = S37_12488; ({ const Value t16234[] = {Value(0.8)}; invoke(t16233, NM(584), SITE(10373), t16234, uint32_t(1)); }); }))) {
{
(void)({ const Value t16235 = S37_12488; ({ const Value t16236[] = {TX(781), Value((-16.0)), w_12489}; invoke(t16235, NM(882), SITE(10374), t16236, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16237 = S37_12488; ({ const Value t16238[] = {({ const Value t16239 = m3_12490; ({ const Value t16240[] = {TX(781), Value(2.0)}; invoke(t16239, NM(902), SITE(10375), t16240, uint32_t(2)); }); }), ({ const Value t16241 = w_12489; ({ const Value t16242[] = {TX(940), Value(2.0)}; invoke(t16241, NM(902), SITE(10376), t16242, uint32_t(2)); }); })}; invoke(t16237, NM(240), SITE(10377), t16238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16243 = w_12489; ({ const Value t16244[] = {Value((num(get(S37_12488, NM(0), SITE(10378))) - 0.1)), get(S37_12488, NM(88), SITE(10379)), made(SHAPE(185), {Value(true)})}; invoke(t16243, NM(898), SITE(10380), t16244, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16245 = S37_12488; ({ const Value t16246[] = {({ const Value t16247 = m3_12490; ({ const Value t16248[] = {TX(1106), Value(4.0)}; invoke(t16247, NM(902), SITE(10381), t16248, uint32_t(2)); }); }), ({ const Value t16249 = w_12489; ({ const Value t16250[] = {TX(1106), Value(4.0)}; invoke(t16249, NM(902), SITE(10382), t16250, uint32_t(2)); }); })}; invoke(t16245, NM(240), SITE(10383), t16246, uint32_t(2)); }); })});
(void)({ const Value t16251 = S37_12488; ({ const Value t16252[] = {TX(955), Value((-18.0)), m3_12490}; invoke(t16251, NM(882), SITE(10384), t16252, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16253 = S37_12488; ({ const Value t16254[] = {({ const Value t16255 = w_12489; ({ const Value t16256[] = {Value(1.0)}; invoke(t16255, NM(904), SITE(10385), t16256, uint32_t(1)); }); }), ({ const Value t16257 = m3_12490; ({ const Value t16258[] = {Value(1.0)}; invoke(t16257, NM(904), SITE(10386), t16258, uint32_t(1)); }); })}; invoke(t16253, NM(240), SITE(10387), t16254, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t16259 = w_12489; ({ const Value t16260[] = {TX(782), Value(2.4)}; invoke(t16259, NM(902), SITE(10388), t16260, uint32_t(2)); }); })});
(void)({ const Value t16261 = S37_12488; ({ const Value t16262[] = {({ const Value t16263 = w_12489; ({ const Value t16264[] = {Value(1.0), made(SHAPE(175), {Value(1.9)})}; invoke(t16263, NM(904), SITE(10389), t16264, uint32_t(2)); }); })}; invoke(t16261, NM(291), SITE(10390), t16262, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16265 = m3_12490; ({ const Value t16266[] = {TX(1105), Value(3.0)}; invoke(t16265, NM(902), SITE(10391), t16266, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16267 = m3_12490; ({ const Value t16268[] = {TX(856), Value(0.1)}; invoke(t16267, NM(902), SITE(10392), t16268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16269 = m3_12490; ({ const Value t16270[] = {TX(1107), Value(4.0)}; invoke(t16269, NM(902), SITE(10393), t16270, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16271 = m3_12490; ({ const Value t16272[] = {TX(676), Value(2.0)}; invoke(t16271, NM(902), SITE(10394), t16272, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16273 = m3_12490; ({ const Value t16274[] = {Value(12.0)}; invoke(t16273, NM(337), SITE(10395), t16274, uint32_t(1)); }); })});
(void)({ const Value t16275 = TX(684); set(m3_12490, NM(10), t16275, SITE(10396)); t16275; });
(void)(co_await Each{({ const Value t16276 = m3_12490; ({ const Value t16277[] = {TX(664), Value(6.0), made(SHAPE(98), {TX(684)})}; invoke(t16276, NM(902), SITE(10397), t16277, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16278 = m3_12490; ({ const Value t16279[] = {Value((-1.0))}; invoke(t16278, NM(904), SITE(10398), t16279, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1064(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1064(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29935
static Sleeper g1066(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12493 = c[0]; 
Value a2_12494 = ({ const Value t16280 = S37_12493; ({ const Value t16281[] = {({ Obj* t16282 = object(3); copyInto(t16282, ({ const Value t16283 = S37_12493; ({ const Value t16284[] = {TX(708)}; invoke(t16283, NM(889), SITE(10399), t16284, uint32_t(1)); }); })); t16282->put(NM(112), TX(827)); t16282->put(NM(113), TX(1108)); Value{t16282}; }), TX(35)}; invoke(t16280, NM(900), SITE(10400), t16281, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16285 = a2_12494; ({ const Value t16286[] = {get(S37_12493, NM(0), SITE(10401)), get(S37_12493, NM(88), SITE(10402))}; invoke(t16285, NM(898), SITE(10403), t16286, uint32_t(2)); }); })});
Value l_12495 = ({ const Value t16287[] = {S37_12493, listed({TX(934), TX(876), TX(711)}), Value(3.0), TX(32), Value(0.7)}; call(G.group2_971, undefined, t16287, uint32_t(5)); });
(void)({ const Value t16288 = S37_12493; ({ const Value t16289[] = {({ const Value t16290 = a2_12494; ({ const Value t16291[] = {TX(1109), Value(16.0), made(SHAPE(98), {TX(1110)})}; invoke(t16290, NM(902), SITE(10404), t16291, uint32_t(3)); }); })}; invoke(t16288, NM(291), SITE(10405), t16289, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16292 = S37_12493; ({ Arr* t16293 = array(1); spread(t16293, ({ const Value t16294 = l_12495; ({ const Value t16295[] = {Value(function(w1067, "", 2, {S37_12493}, 2))}; invoke(t16294, NM(41), SITE(10406), t16295, uint32_t(1)); }); })); const Value t16293r = invoke(t16292, NM(240), SITE(10407), t16293->a, uint32_t(t16293->n)); keep(t16293); t16293r; }); })});
(void)({ const Value t16296 = l_12495; ({ const Value t16297[] = {Value(function(w1068, "", 1, {}, 2))}; invoke(t16296, NM(12), SITE(10408), t16297, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16298 = S37_12493; ({ Arr* t16299 = array(1); spread(t16299, ({ const Value t16300 = l_12495; ({ const Value t16301[] = {Value(function(w1069, "", 1, {S37_12493}, 2))}; invoke(t16300, NM(41), SITE(10409), t16301, uint32_t(1)); }); })); const Value t16299r = invoke(t16298, NM(240), SITE(10410), t16299->a, uint32_t(t16299->n)); keep(t16299); t16299r; }); })});
(void)({ const Value t16302 = ({ 0.0; undefined; }); set(a2_12494, NM(10), t16302, SITE(10411)); t16302; });
(void)({ const Value t16303 = S37_12493; ({ const Value t16304[] = {TX(1110), get(S37_12493, NM(0), SITE(10412)), get(S37_12493, NM(88), SITE(10413))}; invoke(t16303, NM(907), SITE(10414), t16304, uint32_t(3)); }); });
(void)({ const Value t16305 = S37_12493; ({ const Value t16306[] = {TX(957), Value((-20.0)), a2_12494}; invoke(t16305, NM(882), SITE(10415), t16306, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16307 = S37_12493; ({ Arr* t16308 = array(2); t16308->push(({ const Value t16309 = a2_12494; ({ const Value t16310[] = {TX(916), Value(2.0)}; invoke(t16309, NM(902), SITE(10416), t16310, uint32_t(2)); }); })); spread(t16308, ({ const Value t16311 = l_12495; ({ const Value t16312[] = {Value(function(w1070, "", 1, {}, 2))}; invoke(t16311, NM(41), SITE(10417), t16312, uint32_t(1)); }); })); const Value t16308r = invoke(t16307, NM(240), SITE(10418), t16308->a, uint32_t(t16308->n)); keep(t16308); t16308r; }); })});
(void)({ const Value t16313 = S37_12493; ({ const Value t16314[] = {TX(948), Value((-16.0)), element(l_12495, 0.0)}; invoke(t16313, NM(882), SITE(10419), t16314, uint32_t(3)); }); });
(void)({ const Value t16317 = ({ const Value t16315 = get(S37_12493, NM(168), SITE(10420)); ({ const Value t16316[] = {Value(function(w1071, "", 1, {}, 2))}; invoke(t16315, NM(4), SITE(10421), t16316, uint32_t(1)); }); }); ({ const Value t16318[] = {Value(function(w1072, "", 1, {}, 2))}; invoke(t16317, NM(12), SITE(10422), t16318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16319 = a2_12494; ({ const Value t16320[] = {TX(898), Value(2.4)}; invoke(t16319, NM(902), SITE(10423), t16320, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16321 = S37_12493; ({ Arr* t16322 = array(2); t16322->push(({ const Value t16323 = a2_12494; ({ const Value t16324[] = {Value((-1.0))}; invoke(t16323, NM(904), SITE(10424), t16324, uint32_t(1)); }); })); spread(t16322, ({ const Value t16325 = l_12495; ({ const Value t16326[] = {Value(function(w1073, "", 1, {}, 2))}; invoke(t16325, NM(41), SITE(10425), t16326, uint32_t(1)); }); })); const Value t16322r = invoke(t16321, NM(240), SITE(10426), t16322->a, uint32_t(t16322->n)); keep(t16322); t16322r; }); })});
co_return undefined;
}
Value w1066(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1066(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30976
static Sleeper g1182(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12753 = c[0]; 
Value b_12754 = ({ const Value t18462 = S37_12753; ({ const Value t18463[] = {TX(1096), null, made(SHAPE(236), {Value((num(element(get(S37_12753, NM(296), SITE(11951)), 0.0)) - 3.0)), get(S37_12753, NM(88), SITE(11952)), Value(3.0)})}; invoke(t18462, NM(901), SITE(11953), t18463, uint32_t(3)); }); }); Value k_12755 = ({ const Value t18464 = S37_12753; ({ const Value t18465[] = {TX(934), TX(35)}; invoke(t18464, NM(900), SITE(11954), t18465, uint32_t(2)); }); });
(void)({ const Value t18466 = k_12755; const Value t18468 = get(t18466, NM(0), SITE(11955)); const double t18469 = (num(t18468) - 5.0); set(t18466, NM(0), Value(t18469), SITE(11956)); t18469; });
(void)({ const Value t18470 = TX(924); set(k_12755, NM(10), t18470, SITE(11957)); t18470; });
(void)({ const Value t18471 = S37_12753; ({ const Value t18472[] = {TX(440), Value((-12.0)), b_12754}; invoke(t18471, NM(882), SITE(11958), t18472, uint32_t(3)); }); });
(void)({ const Value t18473 = S37_12753; ({ const Value t18474[] = {({ const Value t18475 = k_12755; ({ const Value t18476[] = {Value((num(get(S37_12753, NM(0), SITE(11959))) - 3.0)), get(S37_12753, NM(88), SITE(11960)), made(SHAPE(185), {Value(true)})}; invoke(t18475, NM(898), SITE(11961), t18476, uint32_t(3)); }); })}; invoke(t18473, NM(291), SITE(11962), t18474, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18477 = b_12754; ({ const Value t18478[] = {get(S37_12753, NM(0), SITE(11963)), get(S37_12753, NM(88), SITE(11964)), made(SHAPE(175), {Value(1.6)})}; invoke(t18477, NM(898), SITE(11965), t18478, uint32_t(3)); }); })});
(void)({ const double t18479 = 1.0; set(b_12754, NM(738), Value(t18479), SITE(11966)); t18479; });
Value a2_12756 = ({ const Value t18480 = S37_12753; ({ const Value t18481[] = {TX(897), TX(32)}; invoke(t18480, NM(900), SITE(11967), t18481, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18482 = a2_12756; ({ const Value t18483[] = {add(get(S37_12753, NM(0), SITE(11968)), Value(3.0)), get(S37_12753, NM(88), SITE(11969))}; invoke(t18482, NM(898), SITE(11970), t18483, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18484 = a2_12756; ({ const Value t18485[] = {TX(916), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t18484, NM(902), SITE(11971), t18485, uint32_t(3)); }); })});
(void)({ const double t18486 = 0.0; set(b_12754, NM(738), Value(t18486), SITE(11972)); t18486; });
Value p_12757 = ({ const Value t18487 = S37_12753; ({ const Value t18488[] = {TX(5), Value((num(get(b_12754, NM(0), SITE(11973))) - 1.2)), get(S37_12753, NM(88), SITE(11974)), Value(200.0), made(SHAPE(190), {Value(2.6)})}; invoke(t18487, NM(913), SITE(11975), t18488, uint32_t(5)); }); });
(void)({ p_12757; undefined; });
(void)({ const Value t18489 = S37_12753; ({ const Value t18490[] = {TX(948), Value((-14.0)), k_12755}; invoke(t18489, NM(882), SITE(11976), t18490, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18491 = S37_12753; ({ const Value t18492[] = {({ const Value t18493 = a2_12756; ({ const Value t18494[] = {TX(913), Value(3.0)}; invoke(t18493, NM(902), SITE(11977), t18494, uint32_t(2)); }); }), ({ const Value t18495 = k_12755; ({ const Value t18496[] = {TX(782), Value(3.0)}; invoke(t18495, NM(902), SITE(11978), t18496, uint32_t(2)); }); })}; invoke(t18491, NM(240), SITE(11979), t18492, uint32_t(2)); }); })});
(void)({ const Value t18497 = S37_12753; ({ const Value t18498[] = {({ const Value t18499 = a2_12756; ({ const Value t18500[] = {Value(1.0)}; invoke(t18499, NM(904), SITE(11980), t18500, uint32_t(1)); }); })}; invoke(t18497, NM(291), SITE(11981), t18498, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18501 = S37_12753; ({ const Value t18502[] = {({ const Value t18503 = Value(function(w1183, "", 0, {b_12754, S37_12753}, 0)); call(t18503, undefined, nullptr, uint32_t(0)); }), ({ const Value t18504 = Value(function(w1184, "", 0, {S37_12753, k_12755}, 0)); call(t18504, undefined, nullptr, uint32_t(0)); })}; invoke(t18501, NM(240), SITE(11982), t18502, uint32_t(2)); }); })});
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toilet 31166
static Sleeper g1200(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12799 = c[0]; Value a2_12800 = c[1]; Value t18722 = c[2]; if (t18722.undef()) t18722 = ({ const Value t18723 = S37_12799; ({ const Value t18724[] = {Value(15.0), Value(40.0)}; invoke(t18723, NM(97), SITE(12136), t18724, uint32_t(2)); }); }); Value secs_12801 = t18722; 
(void)(co_await Each{({ const Value t18725 = a2_12800; ({ const Value t18726[] = {get(G.WC_944, NM(839), SITE(12137)), get(G.Z_986, NM(317), SITE(12138))}; invoke(t18725, NM(898), SITE(12139), t18726, uint32_t(2)); }); })});
(void)({ const Value t18727 = S37_12799; ({ const Value t18728[] = {TX(1117), Value((-26.0)), a2_12800}; invoke(t18727, NM(882), SITE(12140), t18728, uint32_t(3)); }); });
(void)({ const bool t18729 = true; set(a2_12800, NM(931), Value(t18729), SITE(12141)); t18729; });
(void)({ const Value t18730 = S37_12799; ({ const Value t18731[] = {TX(1154), Value((-28.0)), ({ const Value t18732[] = {S37_12799}; call(G.wc_977, undefined, t18732, uint32_t(1)); }), Value((num(secs_12801) * 0.8))}; invoke(t18730, NM(882), SITE(12142), t18731, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18733 = S37_12799; ({ const Value t18734[] = {secs_12801}; invoke(t18733, NM(835), SITE(12143), t18734, uint32_t(1)); }); })});
(void)({ const bool t18735 = false; set(a2_12800, NM(931), Value(t18735), SITE(12144)); t18735; });
(void)({ const Value t18736 = S37_12799; ({ const Value t18737[] = {TX(1155), Value((-24.0)), a2_12800}; invoke(t18736, NM(882), SITE(12145), t18737, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18738 = a2_12800; ({ const Value t18739[] = {TX(676), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t18738, NM(902), SITE(12146), t18739, uint32_t(3)); }); })});
co_return undefined;
}
Value w1200(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1200(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31483
Value w1244(const Call& c) { (void)c;   const Value S37_12919 = c.fn->held_()[0];  Value i_12923 = c[0]; 
Value a2_12924 = ({ const Value t19511 = S37_12919; ({ const Value t19512[] = {({ const Value t19513 = S37_12919; ({ const Value t19514[] = {TX(662), TX(876), TX(708)}; invoke(t19513, NM(899), SITE(12587), t19514, uint32_t(3)); }); }), TX(35)}; invoke(t19511, NM(900), SITE(12588), t19512, uint32_t(2)); }); });
(void)({ const Value t19515 = a2_12924; const Value t19517 = get(t19515, NM(0), SITE(12589)); const double t19518 = (num(t19517) - (num(i_12923) * 1.8)); set(t19515, NM(0), Value(t19518), SITE(12590)); t19518; });
(void)({ const double t19519 = 4.0; set(a2_12924, NM(125), Value(t19519), SITE(12591)); t19519; });
(void)({ const Value t19520 = (truthy(i_12923) ? TX(1214) : TX(1215)); set(a2_12924, NM(126), t19520, SITE(12592)); t19520; });
return a2_12924;
}
// function 33660
static Sleeper g1361(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13324 = c[0]; 
const Value t21951 = listOf(({ const Value t21950[] = {S37_13324, TX(662), Value(2.0)}; call(G.group4_997, undefined, t21950, uint32_t(3)); })); Value a2_13325 = element(t21951, 0.0); Value b_13326 = element(t21951, 1.0); Value g_13327 = ({ const Value t21952 = S37_13324; ({ const Value t21953[] = {TX(753), add(get(S37_13324, NM(0), SITE(14154)), Value(0.4)), get(S37_13324, NM(88), SITE(14155)), made(SHAPE(241), {Value(0.9)})}; invoke(t21952, NM(907), SITE(14156), t21953, uint32_t(4)); }); });
(void)({ const bool t21954 = true; set(g_13327, NM(931), Value(t21954), SITE(14157)); t21954; });
(void)(co_await Each{({ const Value t21955 = S37_13324; ({ const Value t21956[] = {({ const Value t21957 = a2_13325; ({ const Value t21958[] = {add(get(S37_13324, NM(0), SITE(14158)), Value(0.2)), get(S37_13324, NM(88), SITE(14159)), G.slow2_996}; invoke(t21957, NM(898), SITE(14160), t21958, uint32_t(3)); }); }), ({ const Value t21959 = b_13326; ({ const Value t21960[] = {Value((num(get(S37_13324, NM(0), SITE(14161))) - 1.0)), get(S37_13324, NM(88), SITE(14162)), G.slow2_996}; invoke(t21959, NM(898), SITE(14163), t21960, uint32_t(3)); }); })}; invoke(t21955, NM(240), SITE(14164), t21956, uint32_t(2)); }); })});
(void)({ const bool t21961 = false; set(g_13327, NM(931), Value(t21961), SITE(14165)); t21961; });
(void)(co_await Each{({ const Value t21962 = a2_13325; ({ const Value t21963[] = {TX(916), Value(1.2)}; invoke(t21962, NM(902), SITE(14166), t21963, uint32_t(2)); }); })});
(void)({ const double t21964 = 1.0; set(b_13326, NM(96), Value(t21964), SITE(14167)); t21964; });
(void)(co_await Each{({ const Value t21965 = S37_13324; ({ const Value t21966[] = {({ const Value t21967 = a2_13325; ({ const Value t21968[] = {TX(780), Value(2.0)}; invoke(t21967, NM(902), SITE(14168), t21968, uint32_t(2)); }); }), ({ const Value t21969 = b_13326; ({ const Value t21970[] = {Value((num(get(S37_13324, NM(0), SITE(14169))) - 0.45)), get(S37_13324, NM(88), SITE(14170)), made(SHAPE(185), {Value(true)})}; invoke(t21969, NM(898), SITE(14171), t21970, uint32_t(3)); }); })}; invoke(t21965, NM(240), SITE(14172), t21966, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21971 = S37_13324; ({ const Value t21972[] = {({ const Value t21973 = a2_13325; ({ const Value t21974[] = {TX(50), Value(6.0)}; invoke(t21973, NM(902), SITE(14173), t21974, uint32_t(2)); }); }), ({ const Value t21975 = b_13326; ({ const Value t21976[] = {TX(779), Value(6.0)}; invoke(t21975, NM(902), SITE(14174), t21976, uint32_t(2)); }); })}; invoke(t21971, NM(240), SITE(14175), t21972, uint32_t(2)); }); })});
(void)({ const bool t21977 = true; set(g_13327, NM(908), Value(t21977), SITE(14176)); t21977; });
(void)(co_await Each{({ const Value t21978 = S37_13324; ({ const Value t21979[] = {({ const Value t21980 = a2_13325; ({ const Value t21981[] = {TX(672), Value(2.0)}; invoke(t21980, NM(902), SITE(14177), t21981, uint32_t(2)); }); }), ({ const Value t21982 = b_13326; ({ const Value t21983[] = {TX(752), Value(2.0)}; invoke(t21982, NM(902), SITE(14178), t21983, uint32_t(2)); }); })}; invoke(t21978, NM(240), SITE(14179), t21979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21984 = S37_13324; ({ const Value t21985[] = {({ const Value t21986 = a2_13325; ({ const Value t21987[] = {TX(1101), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t21986, NM(902), SITE(14180), t21987, uint32_t(3)); }); }), ({ const Value t21988 = b_13326; ({ const Value t21989[] = {TX(1101), Value(2.0)}; invoke(t21988, NM(902), SITE(14181), t21989, uint32_t(2)); }); })}; invoke(t21984, NM(240), SITE(14182), t21985, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21990 = S37_13324; ({ const Value t21991[] = {({ const Value t21992 = a2_13325; ({ const Value t21993[] = {G.slow2_996}; invoke(t21992, NM(426), SITE(14183), t21993, uint32_t(1)); }); }), ({ const Value t21994 = b_13326; ({ const Value t21995[] = {G.slow2_996}; invoke(t21994, NM(426), SITE(14184), t21995, uint32_t(1)); }); })}; invoke(t21990, NM(240), SITE(14185), t21991, uint32_t(2)); }); })});
co_return undefined;
}
Value w1361(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1361(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// make6 38131
Value f1491(Value at14_14012, Value d_14003, Value p_14004, Value foot7_14005, double s2_14006, Value gloss_14008, Value key7_14009) { Globals& G = *now_; 
Value q2_14013 = null;
{ try {
(void)(q2_14013 = f1494(d_14003, p_14004, foot7_14005, s2_14006, gloss_14008));
}
 catch (Thrown& t23951) { (void)t23951; 
(void)(q2_14013 = null);
} }
if (truthy(q2_14013)) {
{
(void)({ Value t23954 = q2_14013; ({ const Value t23953 = (truthy(at14_14012) ? ({ const Value t23952 = global(NM(1009), SITE(15785)); invoke(t23952, NM(919), SITE(15786), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23954, NM(6), t23953, SITE(15787)); t23953; }); });
(void)({ Value t23956 = q2_14013; ({ const double t23955 = (truthy(at14_14012) ? 0.0 : 1.0); set(t23956, NM(81), Value(t23955), SITE(15788)); t23955; }); });
}
}
(void)({ const Value t23957 = G.kept3_1100; ({ const Value t23958[] = {key7_14009, q2_14013}; invoke(t23957, NM(162), SITE(15789), t23958, uint32_t(2)); }); });
(void)call(G.room_1103, undefined, nullptr, uint32_t(0));
return q2_14013;
}
Value w1491(const Call& c) { (void)c; const Value d_14003 = c.fn->held_()[0]; const Value p_14004 = c.fn->held_()[1]; const Value foot7_14005 = c.fn->held_()[2]; const double s2_14006 = num(c.fn->held_()[3]); const Value gloss_14008 = c.fn->held_()[4]; const Value key7_14009 = c.fn->held_()[5]; return Value(f1491(c[0], d_14003, p_14004, foot7_14005, s2_14006, gloss_14008, key7_14009)); }
// function 41474
Value w1537(const Call& c) { Globals& G = *now_; (void)c;     Value t_14470 = c[0]; 
const Value t24901 = listOf(({ const Value t24900[] = {t_14470}; call(G.num3_1148, undefined, t24900, uint32_t(1)); })); Value at14_14471 = element(t24901, 0.0); Value wi_14472 = element(t24901, 1.0); Value wo2_14473 = element(t24901, 2.0); Value t24902 = element(t24901, 3.0); if (t24902.undef()) t24902 = Value(0.0); Value lean5_14474 = t24902; Value t24903 = element(t24901, 4.0); if (t24903.undef()) t24903 = Value(0.0); Value lin2_14475 = t24903; Value t24904 = element(t24901, 5.0); if (t24904.undef()) t24904 = Value(0.0); Value rk_14476 = t24904; Value t24905 = element(t24901, 6.0); if (t24905.undef()) t24905 = Value(0.0); Value mid6_14477 = t24905; Value t24906 = element(t24901, 7.0); if (t24906.undef()) t24906 = Value(0.0); Value wk_14478 = t24906;
return made(SHAPE(294), {at14_14471, wi_14472, wo2_14473, lean5_14474, lin2_14475, rk_14476, mid6_14477, wk_14478});
}
// f3 41564
Value w1555(const Call& c) { (void)c;   const Value g_14582 = c.fn->held_()[0]; const double c2_14584 = num(c.fn->held_()[1]); const double d_14585 = num(c.fn->held_()[2]);  const Value t25090 = listOf(c[0]); Value x_14587 = element(t25090, 0.0); Value y_14588 = element(t25090, 1.0); 
return listed({Value(({ double t25091 = ((num(g_14582) * num(x_14587)) * c2_14584); (t25091 - (num(y_14588) * d_14585)); })), Value(({ double t25092 = ((num(g_14582) * num(x_14587)) * d_14585); (t25092 + (num(y_14588) * c2_14584)); }))});
}
// function 41735
Value w1561(const Call& c) { (void)c;     Value t_14654 = c[0]; 
return ({ const Value t25227 = t_14654; invoke(t25227, NM(1037), SITE(16502), nullptr, uint32_t(0)); });
}
// crown3 41980
Value f1595(Value q2_14838, Value lit6_14784, Value ctx_14749, double W8_14774, Value lv_14762, double fin2_14764, double u_14775, Value base9_14777, Value P14_14766, Value topL_14780, Value footL_14781, Value lum2_14770, Value fill_14769, Value d_14756) { 
for (Walk t25690(lit6_14784); t25690.next();) { Value l_14839 = t25690.now();
(void)({ double t25692 = (((W8_14774 * 0.5) + (equal(lv_14762, Value(2.0)) ? (1.1 + (0.3 * fin2_14764)) : 0.8)) / u_14775); Value t25693 = element(l_14839, 0.0); Value t25694 = element(l_14839, 1.0); Value t25695 = f1593(l_14839, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.5), Value(0.85)}), listed({Value(0.75), Value(0.35)}), listed({Value(1.0), Value(0.05)})}), ctx_14749, topL_14780, footL_14781, lum2_14770, fill_14769, d_14756); f417(ctx_14749, q2_14838, t25692, t25693, t25694, t25695, ({ double t25691 = (num(base9_14777) * num(element(l_14839, 2.0))); (t25691 * (truthy(get(P14_14766, NM(1088), SITE(16919))) ? 0.6 : 0.9)); })); });
}
return undefined;
}
// rimOf 42375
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
// function 42992
Value w1640(const Call& c) { (void)c;   const Value ctx_14749 = c.fn->held_()[0];  Value e_15100 = c[0]; Value n3_15101 = c[1]; 
return ({ const Value t26932 = ctx_14749; const Value t26933 = element(t26932, (truthy(n3_15101) ? TX(89) : TX(90))); ({ Arr* t26934 = array(1); spread(t26934, e_15100); const Value t26934r = call(t26933, t26932, t26934->a, uint32_t(t26934->n)); keep(t26934); t26934r; }); });
}
// coat3 43119
Value w1647(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_14773 = truthy(c.fn->held_()[0]); const Value base9_14777 = c.fn->held_()[1]; const Value ctx_14749 = c.fn->held_()[2]; const Value ink_14768 = c.fn->held_()[3]; const Value grey_14788 = c.fn->held_()[4]; const double W8_14774 = num(c.fn->held_()[5]); const Value g_15131 = c.fn->held_()[6]; const Value P14_14766 = c.fn->held_()[7]; const Value tone3_14767 = c.fn->held_()[8]; const double u_14775 = num(c.fn->held_()[9]);  Value L2_15133 = restArgs(c, 0); 
if (tiny_14773) {
{
(void)({ const Value t26947 = base9_14777; set(ctx_14749, NM(163), t26947, SITE(17859)); t26947; });
(void)({ const Value t26948 = ink_14768; set(ctx_14749, NM(49), t26948, SITE(17860)); t26948; });
for (Walk t26949(L2_15133); t26949.next();) { Value q2_15134 = t26949.now();
(void)({ const Value t26950 = ctx_14749; ({ const Value t26951[] = {q2_15134}; invoke(t26950, NM(143), SITE(17861), t26951, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t26952 = grey_14788; set(ctx_14749, NM(140), t26952, SITE(17862)); t26952; });
(void)f1589(Value((W8_14774 * 1.7)), Value(0.95), u_14775, ctx_14749, base9_14777);
for (Walk t26953(L2_15133); t26953.next();) { Value q2_15135 = t26953.now();
(void)({ const Value t26954 = ctx_14749; ({ const Value t26955[] = {q2_15135}; invoke(t26954, NM(145), SITE(17863), t26955, uint32_t(1)); }); });
}
(void)({ const Value t26956 = base9_14777; set(ctx_14749, NM(163), t26956, SITE(17864)); t26956; });
for (Walk t26957(L2_15133); t26957.next();) { Value q2_15136 = t26957.now();
{
(void)({ const Value t26961 = ((equal(q2_15136, get(g_15131, NM(753), SITE(17866))) || equal(q2_15136, get(g_15131, NM(640), SITE(17867)))) ? G.TYRE_1143 : (truthy(({ const Value t26960 = ({ const Value t26959 = P14_14766; !truthy(t26959) ? t26959 : Value(equal(element(G.SUIT_1160, 0.0), TX(1331))); }); !truthy(t26960) ? t26960 : Value(equal(lengthOf(G.SUIT_1160, SITE(17865)), Value(7.0))); })) ? ({ const Value t26958[] = {G.SUIT_1160}; call(tone3_14767, undefined, t26958, uint32_t(1)); }) : G.SUIT_1160)); set(ctx_14749, NM(49), t26961, SITE(17868)); t26961; });
(void)({ const Value t26962 = ctx_14749; ({ const Value t26963[] = {q2_15136}; invoke(t26962, NM(143), SITE(17869), t26963, uint32_t(1)); }); });
}
}
return undefined;
}
// h4 44917
double f1673(double a2_15760, double b_15761, Value seed2_15749, Value r_15750, double i_15751, Box* n3_15755) { Globals& G = *now_; 
return (a2_15760 + ((b_15761 - a2_15760) * num(({ const Value t28082[] = {seed2_15749, add(Value(3260.0), get(r_15750, NM(1167), SITE(18235))), Value(i_15751), (n3_15755->v = Value((num(n3_15755->v) + 1.0)))}; call(G.hash_29, undefined, t28082, uint32_t(4)); }))));
}
// still11 45346
double f1678(Value X_15820, Value z_15821, Value kind3_15822, Value calm2_15804, Value stay_15794) { Globals& G = *now_; 
double k_15823 = 1.0;
for (Walk t28198(calm2_15804); t28198.next();) { const Value t28199 = listOf(t28198.now()); Value x_15824 = element(t28199, 0.0); Value half5_15825 = element(t28199, 1.0); Value Z6_15826 = element(t28199, 2.0); Value on13_15827 = element(t28199, 3.0);
(void)(k_15823 = ({ double t28204 = k_15823; (t28204 * (1.0 - ({ double t28203 = ({ double t28201 = (num(on13_15827) * ((equal(kind3_15822, TX(1585)) && !truthy(({ const Value t28200 = stay_15794; !truthy(t28200) ? t28200 : Value(less(z_15821, Value((num(Z6_15826) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28201 * std::exp((-Jpow(((num(X_15820) - num(x_15824)) / num(half5_15825)), 4.0)))); }); (t28203 * num((truthy(stay_15794) ? Value(1.0) : ({ const Value t28202[] = {z_15821, Value((num(Z6_15826) * 0.22)), Value((num(Z6_15826) * 0.42))}; call(G.ease_28, undefined, t28202, uint32_t(3)); })))); }))); }));
}
return k_15823;
}
// find2 46102
Value f1705(double a2_16110, double b_16111, Value world_16104, double day17_16105, double el2_16106) { 
if ((({ double t28543 = f1704(a2_16110, world_16104, day17_16105, el2_16106); (t28543 * f1704(b_16111, world_16104, day17_16105, el2_16106)); }) > 0.0)) {
return null;
}
bool up6_16112 = (f1704(b_16111, world_16104, day17_16105, el2_16106) > 0.0);
{ double i_16113 = 0.0;
for (; (i_16113 < 24.0); (i_16113 = (i_16113 + 1.0))) {
{
double m3_16114 = (({ double t28545 = a2_16110; (t28545 + b_16111); }) / 2.0);
if (((f1704(m3_16114, world_16104, day17_16105, el2_16106) > 0.0) == up6_16112)) {
(void)(b_16111 = m3_16114);
} else {
(void)(a2_16110 = m3_16114);
}
}
} }
return Value((({ double t28546 = a2_16110; (t28546 + b_16111); }) / 2.0));
}
// function 46117
Value w1707(const Call& c) { (void)c;     Value d_16123 = c[0]; 
return ({ Value t28561 = ({ const Value t28559 = d_16123; invoke(t28559, NM(1248), SITE(18675), nullptr, uint32_t(0)); }); add(t28561, Value((num(({ const Value t28560 = d_16123; invoke(t28560, NM(1249), SITE(18676), nullptr, uint32_t(0)); })) / 60.0))); });
}
// Yb 49334
double f1752(Value e_16355, Value X_16356, Value q2_16289, double mid6_16315, Value dip2_16314, Value sd_16312) { Globals& G = *now_; 
return ({ double t29382 = ({ double t29379 = ({ double t29378 = (num(e_16355) * 1.35); (t29378 + (0.7 * num(({ const Value t29377[] = {get(q2_16289, NM(92), SITE(19056)), e_16355}; call(G.hash_29, undefined, t29377, uint32_t(2)); })))); }); (t29379 + ((num(X_16356) - mid6_16315) * num(dip2_16314))); }); (t29382 + (0.5 * num(({ const Value t29380[] = {sd_16312, Value(995.0), Value(({ double t29381 = (num(X_16356) / 14.0); (t29381 + (num(e_16355) * 0.3)); }))}; call(G.noise_30, undefined, t29380, uint32_t(3)); })))); });
}
// function 49619
Value w1777(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16614 = c[0]; Value x_16615 = c[1]; Value y_16616 = c[2]; Value k_16617 = c[3]; 
if (equal(get(p_16614, NM(117), SITE(19189)), TX(1725))) {
(void)f1776(p_16614, x_16615, y_16616, k_16617, ((-0.08) * num(k_16617)), 1.06, c2_16522);
}
return undefined;
}
// function 49622
Value w1778(const Call& c) { (void)c;   const Value c2_16522 = c.fn->held_()[0];  Value p_16618 = c[0]; Value x_16619 = c[1]; Value y_16620 = c[2]; Value k_16621 = c[3]; 
if (equal(get(p_16618, NM(117), SITE(19190)), TX(1725))) {
(void)f1776(p_16618, x_16619, y_16620, k_16621, (0.05 * num(k_16621)), 1.0, c2_16522);
}
return undefined;
}
// kindOf6 50134
Value f1828(Value q2_16950) { Globals& G = *now_; 
return (less(get(q2_16950, NM(485), SITE(19618)), Value(0.5), 1) ? TX(167) : (truthy(({ const Value t30198 = G.TOWN2_1457; ({ const Value t30199[] = {get(q2_16950, NM(1), SITE(19616))}; invoke(t30198, NM(10), SITE(19617), t30199, uint32_t(1)); }); })) ? TX(40) : TX(4)));
}
Value w1828(const Call& c) { (void)c;  return Value(f1828(c[0])); }
// function 50206
Value w1862(const Call& c) { (void)c;   const Value z0_17029 = c.fn->held_()[0]; const Value Q_16889 = c.fn->held_()[1]; const Value c2_16877 = c.fn->held_()[2]; const Value PX_16878 = c.fn->held_()[3]; const Value X02_16891 = c.fn->held_()[4]; const Value dX_16893 = c.fn->held_()[5]; const Value PY_16879 = c.fn->held_()[6]; const Value P14_16894 = c.fn->held_()[7]; const double a2_17031 = num(c.fn->held_()[8]);  Value i_17035 = c[0]; Value n3_17036 = c[1]; 
Value z_17037 = ({ const Value t30275[] = {element(Q_16889, i_17035)}; call(z0_17029, undefined, t30275, uint32_t(1)); });
(void)({ const Value t30276 = c2_16877; const Value t30277 = element(t30276, (truthy(n3_17036) ? TX(89) : TX(90))); ({ const Value t30278[] = {({ const Value t30279[] = {add(X02_16891, Value((num(i_17035) * num(dX_16893)))), z_17037}; call(PX_16878, undefined, t30279, uint32_t(2)); }), ({ const Value t30280[] = {add(element(P14_16894, i_17035), Value(a2_17031)), z_17037}; call(PY_16879, undefined, t30280, uint32_t(2)); })}; call(t30277, t30276, t30278, uint32_t(2)); }); });
return undefined;
}
// function 50782
Value w1892(const Call& c) { Globals& G = *now_; (void)c;   const Value one7_17266 = c.fn->held_()[0]; const Value own__17264 = c.fn->held_()[1]; const Value az_17204 = c.fn->held_()[2]; const Value angle_17198 = c.fn->held_()[3]; const double D9_17197 = num(c.fn->held_()[4]);  Value x_17404 = c[0]; Value ve_17405 = c[1]; 
(void)f1888(x_17404, one7_17266, 0.0, own__17264, az_17204, angle_17198, D9_17197);
return ({ Arr* t31039 = array(1); spread(t31039, f1889(0.0, ({ const Value t31040[] = {ve_17405, Value(0.3), Value(45.0)}; call(G.clamp_25, undefined, t31040, uint32_t(3)); }), one7_17266)); const Value t31039r = call(G.rgb2_1479, undefined, t31039->a, uint32_t(t31039->n)); keep(t31039); t31039r; });
}
// glint 51232
Value f1915(Value K_17649, Value x_17650, double y_17651, double m3_17652, Value a2_17653) { 
const Value t31381 = K_17649; needObject(t31381); Value c2_17654 = get(t31381, NM(110), SITE(20171)); Value css11_17655 = get(t31381, NM(198), SITE(20172)); Value LAMP7_17656 = get(t31381, NM(1312), SITE(20173)); Value WHITE30_17657 = get(t31381, NM(1004), SITE(20174)); double dim10_17658 = (1.0 - (0.6 * num(({ const Value t31382 = get(K_17649, NM(1313), SITE(20175)); truthy(t31382) ? t31382 : Value(0.0); })))); double r_17659 = ((1.5 * m3_17652) * (0.6 + (0.4 * dim10_17658))); Value g_17660 = ({ const Value t31383 = c2_17654; ({ const Value t31384[] = {x_17650, Value(y_17651), Value(0.0), x_17650, Value(y_17651), Value(r_17659)}; invoke(t31383, NM(244), SITE(20176), t31384, uint32_t(6)); }); });
(void)({ const Value t31385 = g_17660; ({ const Value t31386[] = {Value(0.0), ({ const Value t31387[] = {WHITE30_17657, Value((0.95 * num(a2_17653)))}; call(css11_17655, undefined, t31387, uint32_t(2)); })}; invoke(t31385, NM(234), SITE(20177), t31386, uint32_t(2)); }); });
(void)({ const Value t31388 = g_17660; ({ const Value t31389[] = {Value(0.14), ({ const Value t31390[] = {LAMP7_17656, Value(((0.6 * num(a2_17653)) * dim10_17658))}; call(css11_17655, undefined, t31390, uint32_t(2)); })}; invoke(t31388, NM(234), SITE(20178), t31389, uint32_t(2)); }); });
(void)({ const Value t31391 = g_17660; ({ const Value t31392[] = {Value(0.5), ({ const Value t31393[] = {LAMP7_17656, Value(((0.12 * num(a2_17653)) * dim10_17658))}; call(css11_17655, undefined, t31393, uint32_t(2)); })}; invoke(t31391, NM(234), SITE(20179), t31392, uint32_t(2)); }); });
(void)({ const Value t31394 = g_17660; ({ const Value t31395[] = {Value(1.0), ({ const Value t31396[] = {LAMP7_17656, Value(0.0)}; call(css11_17655, undefined, t31396, uint32_t(2)); })}; invoke(t31394, NM(234), SITE(20180), t31395, uint32_t(2)); }); });
(void)({ const Value t31397 = g_17660; set(c2_17654, NM(49), t31397, SITE(20181)); t31397; });
(void)({ const Value t31398 = c2_17654; ({ const Value t31399[] = {Value((num(x_17650) - r_17659)), Value((y_17651 - r_17659)), Value((2.0 * r_17659)), Value((2.0 * r_17659))}; invoke(t31398, NM(243), SITE(20182), t31399, uint32_t(4)); }); });
return undefined;
}
// h5 53934
double f2025(double k2_18823, double gy_18805, Value M1_18806) { 
return (gy_18805 + ((num(element(M1_18806, 1.0)) - gy_18805) * k2_18823));
}
// function 54351
Value w2059(const Call& c) { (void)c;   Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_19081 = c[0]; Value i_19082 = c[1]; 
return ({ const Value t35984 = c2_17714->v; const Value t35985 = element(t35984, (truthy(i_19082) ? TX(89) : TX(90))); ({ const Value t35986[] = {element(p_19081, 0.0), Value(({ Value t35987 = element(p_19081, 1.0); (num(t35987) - num(element(p_19081, 2.0))); }))}; call(t35985, t35984, t35986, uint32_t(2)); }); });
}
// function 55296
Value w2134(const Call& c) { (void)c;   Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19478 = c.fn->held_()[1]; Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_19516 = c[0]; 
return Value(f2155(h5_19516, z_19478, yh_17747, H0_17744, f3_17735, dz_17727));
}
// hut3 57388
Value f2294(Value K_20395, Value x_20396, Value y_20397, Value m3_20398, Value o_20399) { Globals& G = *now_; 
const Value t38708 = K_20395; needObject(t38708); Value c2_20400 = get(t38708, NM(110), SITE(24805)); Value css11_20401 = get(t38708, NM(198), SITE(24806)); Value mixc14_20402 = get(t38708, NM(199), SITE(24807)); Value L2_20403 = get(t38708, NM(154), SITE(24808)); Value type_20405 = get(({ const Value t38709 = get(K_20395, NM(101), SITE(24809)); ({ const Value t38710[] = {get(o_20399, NM(90), SITE(24810)), Value(12.0)}; invoke(t38709, NM(6), SITE(24811), t38710, uint32_t(2)); }); }), NM(355), SITE(24812)); Value k_20406 = ({ const Value t38711 = element(G.HOUSE_1668, type_20405); !t38711.none() ? t38711 : Value(5.0); }); Value dim10_20407 = Value(function(w2296, "dim10", 1, {css11_20401, mixc14_20402, K_20395, o_20399, L2_20403}, 2)); Value X_20409 = Value(function(w2298, "X", 1, {x_20396, m3_20398}, 2)); Value Yb_20410 = Value(function(w2299, "Yb", 1, {y_20397, m3_20398}, 2));
(void)({ const Value t38716 = ({ const Value t38712[] = {({ const Value t38713[] = {get(K_20395, NM(204), SITE(24813)), get(L2_20403, NM(246), SITE(24814)), ({ const Value t38714 = K_20395; ({ const Value t38715[] = {get(o_20399, NM(88), SITE(24815))}; invoke(t38714, NM(264), SITE(24816), t38715, uint32_t(1)); }); })}; call(mixc14_20402, undefined, t38713, uint32_t(3)); }), Value((less(get(o_20399, NM(88), SITE(24817)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_20401, undefined, t38712, uint32_t(2)); }); set(c2_20400, NM(140), t38716, SITE(24818)); t38716; });
(void)({ const double t38717 = 0.7; set(c2_20400, NM(144), Value(t38717), SITE(24819)); t38717; });
Value walls2_20412 = Value(array()); Value WOOD7_20415 = ({ Value t38718 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t38718, double(i32((num(f2295(3.0, K_20395, o_20399)) * 4.0)) | i32(0.0))); }); double w_20416 = (9.0 + (4.0 * num(f2295(2.0, K_20395, o_20399))));
double W8_20417 = w_20416;
if (equal(k_20406, Value(0.0))) {
{
Value q2_20439 = ({ Value t38719 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t38719, double(i32((num(f2295(4.0, K_20395, o_20399)) * 5.0)) | i32(0.0))); });
(void)({ double t38720 = (W8_20417 = w_20416); double t38721 = (6.0 + (3.0 * double(less(f2295(5.0, K_20395, o_20399), Value(0.4), 0)))); f2302(0.0, t38720, t38721, 1.8, q2_20439, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24820)))) {
{
(void)({ Value t38722 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2302((w_20416 + 0.4), 7.0, 5.0, 1.4, t38722, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
(void)(W8_20417 = (W8_20417 + 7.0));
}
}
if ((less(f2295(6.0, K_20395, o_20399), Value(0.5), 0) && less(m3_20398, Value(0.5), 1))) {
(void)({ Value t38723 = listed({listed({Value((W8_20417 + 2.0)), Value(0.0)}), listed({Value((W8_20417 + 1.2)), Value(4.0)}), listed({Value((W8_20417 + 2.4)), Value(13.0)}), listed({Value((W8_20417 + 3.6)), Value(4.0)}), listed({Value((W8_20417 + 2.8)), Value(0.0)})}); f2300(t38723, f2296(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_20401, mixc14_20402, K_20395, o_20399, L2_20403), c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(1.0))) {
{
(void)({ double t38725 = (W8_20417 = (w_20416 + 3.0)); Value t38726 = ({ Value t38724 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t38724, double(i32((num(f2295(4.0, K_20395, o_20399)) * 3.0)) | i32(0.0))); }); f2301(0.0, t38725, 7.4, 2.8, t38726, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24821)))) {
(void)({ double t38727 = W8_20417; f2302(t38727, 12.0, 6.0, 2.4, WOOD7_20415, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(2.0))) {
{
(void)({ double t38728 = (W8_20417 = (w_20416 * 0.7)); Value t38729 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2301(0.0, t38728, 2.6, 2.0, t38729, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
} else {
if (equal(k_20406, Value(3.0))) {
{
(void)({ double t38730 = (W8_20417 = (w_20416 * 0.85)); Value t38731 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2301(0.0, t38730, 5.0, 2.4, t38731, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_20415, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24822)))) {
(void)({ double t38732 = (W8_20417 + 3.0); f2302(t38732, 11.0, 3.6, 2.6, WOOD7_20415, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
if (equal(k_20406, Value(4.0))) {
{
if (less(f2295(4.0, K_20395, o_20399), Value(0.5), 0)) {
(void)({ double t38733 = (W8_20417 = (w_20416 * 0.8)); Value t38734 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2301(0.0, t38733, 7.0, 2.8, t38734, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
} else {
(void)({ double t38735 = (W8_20417 = (w_20416 * 0.8)); Value t38736 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t38737 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2301(0.0, t38735, 6.4, 2.8, t38736, t38737, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
if (truthy(get(o_20399, NM(356), SITE(24823)))) {
(void)({ double t38738 = (W8_20417 + 1.0); Value t38739 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2301(t38738, 6.0, 5.0, 2.4, t38739, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
} else {
{
(void)({ double t38740 = (W8_20417 = (w_20416 + 1.0)); Value t38741 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2301(0.0, t38740, 6.0, 3.2, t38741, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_20415, walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
if (truthy(get(o_20399, NM(356), SITE(24824)))) {
(void)({ double t38742 = W8_20417; f2302(t38742, 13.0, 4.8, 3.2, WOOD7_20415, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_20412, dim10_20407, css11_20401, mixc14_20402, K_20395, o_20399, L2_20403, c2_20400, X_20409, Yb_20410, x_20396, m3_20398, y_20397); });
}
}
}
}
}
}
}
if (less(m3_20398, Value(0.6), 1)) {
(void)({ const Value t38743[] = {c2_20400, walls2_20412, X_20409, Yb_20410, m3_20398, dim10_20407}; call(G.panes_488, undefined, t38743, uint32_t(6)); });
}
if (less(get(o_20399, NM(190), SITE(24825)), Value(0.01), 1)) {
{
Value s2_20440 = ({ const Value t38744[] = {Value((1.5 * num(m3_20398))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t38744, uint32_t(3)); });
(void)({ const Value t38746 = ({ const Value t38745[] = {G.WARM3_275, get(o_20399, NM(190), SITE(24826))}; call(css11_20401, undefined, t38745, uint32_t(2)); }); set(c2_20400, NM(49), t38746, SITE(24827)); t38746; });
(void)({ const Value t38747 = c2_20400; ({ const Value t38748[] = {f2298(Value((W8_20417 * 0.2)), x_20396, m3_20398), Value(f2299(Value(2.6), y_20397, m3_20398)), s2_20440, Value((num(s2_20440) * 1.1))}; invoke(t38747, NM(243), SITE(24828), t38748, uint32_t(4)); }); });
if (less(f2295(8.0, K_20395, o_20399), Value(0.6), 0)) {
(void)({ const Value t38749 = c2_20400; ({ const Value t38750[] = {f2298(Value((W8_20417 * 0.62)), x_20396, m3_20398), Value(f2299(Value(2.6), y_20397, m3_20398)), s2_20440, Value((num(s2_20440) * 1.1))}; invoke(t38749, NM(243), SITE(24829), t38750, uint32_t(4)); }); });
}
if (less(f2295(9.0, K_20395, o_20399), Value(0.4), 0)) {
(void)({ const Value t38751 = c2_20400; ({ const Value t38752[] = {f2298(Value((W8_20417 * 0.4)), x_20396, m3_20398), Value(f2299(Value(5.0), y_20397, m3_20398)), s2_20440, s2_20440}; invoke(t38751, NM(243), SITE(24830), t38752, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2294(const Call& c) { (void)c;  return Value(f2294(c[0], c[1], c[2], c[3], c[4])); }
// over7 59186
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
// sash 60345
Value f2371(double a2_20893, double b_20894, double w_20895, double h4_20896, double u_20897, Value P14_20871, Value K_20870, Value r_20872, bool all6_20882) { Globals& G = *now_; 
(void)({ const Value t39840 = P14_20871; ({ const Value t39841[] = {Value(a2_20893), Value(b_20894), Value(w_20895), Value(h4_20896), ({ const Value t39842[] = {K_20870, ({ const Value t39843[] = {Value(u_20897)}; call(r_20872, undefined, t39843, uint32_t(1)); })}; call(G.pane2_1729, undefined, t39842, uint32_t(2)); })}; invoke(t39840, NM(212), SITE(25505), t39841, uint32_t(5)); }); });
if (all6_20882) {
(void)({ const Value t39844 = P14_20871; ({ const Value t39845[] = {listed({listed({listed({Value((a2_20893 + (w_20895 / 2.0))), Value(b_20894)}), listed({Value((a2_20893 + (w_20895 / 2.0))), Value((b_20894 + h4_20896))})}), listed({listed({Value(a2_20893), Value((b_20894 + (h4_20896 * 0.5)))}), listed({Value((a2_20893 + w_20895)), Value((b_20894 + (h4_20896 * 0.5)))})})}), ({ const Value t39846 = K_20870; ({ const Value t39847[] = {G.BLACK8_1725, Value(0.3)}; invoke(t39846, NM(198), SITE(25506), t39847, uint32_t(2)); }); }), Value(0.6)}; invoke(t39844, NM(213), SITE(25507), t39845, uint32_t(3)); }); });
}
return undefined;
}
// l 66689
Value f2522(double y_21910, double k_21911, double x_21905, double r_21906, Value s2_21907, Value P14_21903, Value wood4_21908) { Globals& G = *now_; 
Value t_21912 = Value(array());
{ double i_21913 = 0.0;
for (; (i_21913 <= 18.0); (i_21913 = (i_21913 + 1.0))) {
{
double u_21914 = (((i_21913 / 18.0) * 2.0) - 1.0); double a2_21915 = (x_21905 + (u_21914 * r_21906));
(void)({ const Value t41924 = t_21912; ({ const Value t41925[] = {listed({listed({Value((a2_21915 + (0.2 * (num(({ const Value t41926[] = {s2_21907, Value(i_21913), Value(k_21911)}; call(G.hash_29, undefined, t41926, uint32_t(3)); })) - 0.5)))), Value((y_21910 * (1.0 - (u_21914 * u_21914))))}), listed({Value((a2_21915 + (0.35 * (num(({ const Value t41927[] = {s2_21907, Value(i_21913), Value((k_21911 + 1.0))}; call(G.hash_29, undefined, t41927, uint32_t(3)); })) - 0.5)))), Value((((y_21910 * (1.0 - (u_21914 * u_21914))) + 1.0) + (0.4 * num(({ const Value t41928[] = {s2_21907, Value(i_21913), Value((k_21911 + 2.0))}; call(G.hash_29, undefined, t41928, uint32_t(3)); })))))})})}; invoke(t41924, NM(5), SITE(26764), t41925, uint32_t(1)); }); });
}
} }
(void)({ const Value t41929 = P14_21903; ({ const Value t41930[] = {t_21912, wood4_21908, Value(Jmax(1.0, (0.1 * num(get(P14_21903, NM(200), SITE(26765))))))}; invoke(t41929, NM(213), SITE(26766), t41930, uint32_t(3)); }); });
(void)({ const Value t41931 = P14_21903; ({ const Value t41932[] = {listed({listed({listed({Value((x_21905 - r_21906)), Value(0.7)}), listed({Value((x_21905 - (r_21906 * 0.5))), Value((0.7 + (y_21910 * 0.75)))}), listed({Value(x_21905), Value((0.7 + y_21910))}), listed({Value((x_21905 + (r_21906 * 0.5))), Value((0.7 + (y_21910 * 0.75)))}), listed({Value((x_21905 + r_21906)), Value(0.7)})})}), wood4_21908, Value(Jmax(1.0, (0.09 * num(get(P14_21903, NM(200), SITE(26767))))))}; invoke(t41931, NM(213), SITE(26768), t41932, uint32_t(3)); }); });
return undefined;
}
// function 70159
Value w2663(const Call& c) { (void)c;     Value q2_23007 = c[0]; 
return ({ const Value t44112 = get(q2_23007, NM(1536), SITE(28162)); truthy(t44112) ? t44112 : Value(0.0); });
}
// oldstreet 72482
Value f2727(Value K_23617) { Globals& G = *now_; 
const Value t45521 = K_23617; needObject(t45521); Value world_23618 = get(t45521, NM(101), SITE(28924)); Value right_23619 = get(t45521, NM(272), SITE(28925)); Value box10_23620 = get(t45521, NM(212), SITE(28926)); Value PX_23621 = get(t45521, NM(268), SITE(28927)); Value PY_23622 = get(t45521, NM(269), SITE(28928)); Value f3_23623 = get(t45521, NM(166), SITE(28929)); Value dz_23624 = get(t45521, NM(257), SITE(28930)); Value s2_23625 = get(t45521, NM(64), SITE(28931)); Value around_23626 = get(t45521, NM(183), SITE(28932)); Value clearOf_23627 = get(t45521, NM(277), SITE(28933)); Value c2_23628 = get(t45521, NM(110), SITE(28934)); double z_23629 = 60.0; double m3_23630 = (num(f3_23623) / num(add(Value(z_23629), dz_23624))); double G15_23631 = 6.4; double a2_23632 = std::floor(((num(s2_23625) - ((({ Value t45523 = ({ const Value t45522[] = {s2_23625, Value(z_23629)}; call(PX_23621, undefined, t45522, uint32_t(2)); }); (num(t45523) - num(get(box10_23620, NM(0), SITE(28935)))); }) + 40.0) / m3_23630)) / G15_23631)); double b_23633 = std::ceil((num(add(s2_23625, Value((((num(right_23619) - num(({ const Value t45524[] = {s2_23625, Value(z_23629)}; call(PX_23621, undefined, t45524, uint32_t(2)); }))) + 40.0) / m3_23630)))) / G15_23631)); Value mat5_23634 = ({ const Value t45525[] = {K_23617}; call(G.near6_2075, undefined, t45525, uint32_t(1)); }); Value ink_23635 = ({ const Value t45526 = K_23617; ({ const Value t45527[] = {get(K_23617, NM(204), SITE(28936)), Value(0.7)}; invoke(t45526, NM(198), SITE(28937), t45527, uint32_t(2)); }); }); Value wide4_23636 = made(SHAPE(442), {Value(27.0), Value(14.0), Value(25.0), Value(18.0)});
(void)({ const double t45528 = 0.9; set(c2_23628, NM(144), Value(t45528), SITE(28938)); t45528; });

{ Box* i_23640 = box(Value(a2_23632));
for (bool t45529 = false;; t45529 = true) { if (t45529) { i_23640 = box(i_23640->v); (i_23640->v = Value((num(i_23640->v) + 1.0)));
 } if (!less(i_23640->v, Value(b_23633), 2)) break;
{
double X_23641 = (num(i_23640->v) * G15_23631); Value r_23642 = Value(function(w2729, "r", 1, {world_23618, Value(reinterpret_cast<uint64_t>(i_23640), 0)}, 2));
if (truthy(({ const bool t45533 = (!truthy(f2728(X_23641, K_23617)) || !truthy(({ const Value t45530[] = {Value((X_23641 + 3.0)), Value(24.0)}; call(clearOf_23627, undefined, t45530, uint32_t(2)); }))); t45533 ? Value(t45533) : ({ const Value t45531 = around_23626; ({ const Value t45532[] = {Value(function(w2730, "", 1, {Value(X_23641), wide4_23636}, 2))}; invoke(t45531, NM(8), SITE(28939), t45532, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23643 = ({ const Value t45534[] = {K_23617, ({ const Value t45535[] = {Value(X_23641), Value(z_23629)}; call(PX_23621, undefined, t45535, uint32_t(2)); }), add(({ const Value t45536[] = {({ const Value t45537 = world_23618; ({ const Value t45538[] = {Value((X_23641 + 3.2))}; invoke(t45537, NM(344), SITE(28940), t45538, uint32_t(1)); }); }), Value(z_23629)}; call(PY_23622, undefined, t45536, uint32_t(2)); }), Value(2.0)), Value(m3_23630), ink_23635}; call(G.pen5_2078, undefined, t45534, uint32_t(5)); });
if (less(f2729(Value(0.0), world_23618, i_23640), Value(0.93), 1)) {
{
(void)({ const Value t45539[] = {K_23617, P14_23643, Value(3.0), Value(2.4), Value(2.6), Value(2.4), Value(double(i32(num(i_23640->v)) & i32(63.0))), mat5_23634}; call(G.bougain_2167, undefined, t45539, uint32_t(8)); });
continue;
}
}
(void)f2722(K_23617, P14_23643, r_23642, mat5_23634, num(i_23640->v), G15_23631, X_23641);
}
} }
double L0_23638 = 21.0;
{ double i_23646 = std::floor(((num(get(K_23617, NM(99), SITE(28941))) - 30.0) / L0_23638));
for (; ({ double t45541 = i_23646; (t45541 <= std::ceil((num(add(get(K_23617, NM(100), SITE(28942)), Value(30.0))) / L0_23638))); }); (i_23646 = (i_23646 + 1.0))) {
{
double X_23647 = (i_23646 * L0_23638);
if ((((!truthy(f2728(X_23647, K_23617)) || !truthy(f2728((X_23647 + L0_23638), K_23617))) || !truthy(({ const Value t45542[] = {Value((X_23647 + (L0_23638 / 2.0))), Value(30.0)}; call(clearOf_23627, undefined, t45542, uint32_t(2)); }))) || less(({ const Value t45543[] = {get(world_23618, NM(86), SITE(28943)), Value(2440.0), Value(i_23646)}; call(G.hash_29, undefined, t45543, uint32_t(3)); }), Value(0.72), 1))) {
continue;
}
double zz_23648 = 56.0; double M7_23649 = (num(f3_23623) / num(add(Value(zz_23648), dz_23624))); Value P14_23650 = ({ const Value t45544[] = {K_23617, ({ const Value t45545[] = {Value(X_23647), Value(zz_23648)}; call(PX_23621, undefined, t45545, uint32_t(2)); }), ({ const Value t45546[] = {({ const Value t45547 = world_23618; ({ const Value t45548[] = {Value(X_23647)}; invoke(t45547, NM(344), SITE(28944), t45548, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45546, uint32_t(2)); }), Value(M7_23649), ink_23635}; call(G.pen5_2078, undefined, t45544, uint32_t(5)); }); double y12_23651 = (({ Value t45555 = ({ const Value t45549[] = {({ const Value t45550 = world_23618; ({ const Value t45551[] = {Value(X_23647)}; invoke(t45550, NM(344), SITE(28945), t45551, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45549, uint32_t(2)); }); (num(t45555) - num(({ const Value t45552[] = {({ const Value t45553 = world_23618; ({ const Value t45554[] = {Value((X_23647 + L0_23638))}; invoke(t45553, NM(344), SITE(28946), t45554, uint32_t(1)); }); }), Value(zz_23648)}; call(PY_23622, undefined, t45552, uint32_t(2)); }))); }) / M7_23649); Value l_23652 = Value(array());
{ double e_23653 = 0.0;
for (; (e_23653 <= 10.0); (e_23653 = (e_23653 + 1.0))) {
(void)({ const Value t45557 = l_23652; ({ const Value t45558[] = {listed({Value(((L0_23638 * e_23653) / 10.0)), Value(({ double t45559 = (4.7 + ((y12_23651 * e_23653) / 10.0)); (t45559 - (1.1 * std::sin(((e_23653 / 10.0) * M_PI)))); }))})}; invoke(t45557, NM(5), SITE(28947), t45558, uint32_t(1)); }); });
} }
(void)({ const Value t45560 = P14_23650; ({ const Value t45561[] = {listed({l_23652}), ink_23635, Value(0.8)}; invoke(t45560, NM(213), SITE(28948), t45561, uint32_t(3)); }); });
(void)({ const Value t45562 = P14_23650; ({ const Value t45563[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.8)})})}), ({ const Value t45564[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23634, undefined, t45564, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23649)))}; invoke(t45562, NM(213), SITE(28949), t45563, uint32_t(3)); }); });
if ((!truthy(f2728((X_23647 + (2.0 * L0_23638)), K_23617)) || less(({ const Value t45565[] = {get(world_23618, NM(86), SITE(28950)), Value(2440.0), Value((i_23646 + 1.0))}; call(G.hash_29, undefined, t45565, uint32_t(3)); }), Value(0.72), 1))) {
(void)({ const Value t45566 = P14_23650; ({ const Value t45567[] = {listed({listed({listed({Value(L0_23638), Value(y12_23651)}), listed({Value(L0_23638), Value((4.8 + y12_23651))})})}), ({ const Value t45568[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(mat5_23634, undefined, t45568, uint32_t(1)); }), Value(Jmax(1.0, (0.09 * M7_23649)))}; invoke(t45566, NM(213), SITE(28951), t45567, uint32_t(3)); }); });
}
{ double e_23654 = 1.0;
for (; (e_23654 < 10.0); (e_23654 = (e_23654 + 1.0))) {
(void)({ const Value t45570[] = {K_23617, P14_23650, element(element(l_23652, e_23654), 0.0), Value((num(element(element(l_23652, e_23654), 1.0)) - 0.38)), ({ Value t45573 = G.NEON3_2073; element(t45573, ({ Value t45572 = G.SILK_2166; element(t45572, Jmod(double(i32(({ double t45571 = (i_23646 * 3.0); (t45571 + e_23654); })) & i32(255.0)), 6.0)); })); }), Value(0.28)}; call(G.silk_2168, undefined, t45570, uint32_t(6)); });
} }
}
} }
return undefined;
}
// ground4 80622
Value f2873(double X_25007, Value PY_24999, Value K_24981, Value z_24983) { 
return add(({ const Value t48327[] = {({ const Value t48328 = get(K_24981, NM(63), SITE(30537)); ({ const Value t48329[] = {Value(X_25007), z_24983}; invoke(t48328, NM(6), SITE(30538), t48329, uint32_t(2)); }); }), z_24983}; call(PY_24999, undefined, t48327, uint32_t(2)); }), Value(1.0));
}
// put 85517
Value f2952(Value K_25671, Value Q_25672, Value D9_25673, Value X_25674, Value z_25675, Value g_25676, Value o_25677) { Globals& G = *now_; if (missing(o_25677)) o_25677 = Value(object()); 
double pad2_25678 = ({ Value t50036 = get(D9_25673, NM(30), SITE(31515)); (num(t50036) * num(({ const Value t50035 = ({ Value t50034 = G.PAD2_2588; element(t50034, get(D9_25673, NM(9), SITE(31516))); }); truthy(t50035) ? t50035 : Value(1.06); }))); }); double m3_25679 = ({ Value t50037 = get(K_25671, NM(166), SITE(31517)); (num(t50037) / num(add(z_25675, get(K_25671, NM(257), SITE(31518))))); }); double hi_25680 = ({ Value t50039 = add(get(D9_25673, NM(167), SITE(31519)), Value(18.0)); Jmin(num(t50039), num(({ const Value t50038[] = {K_25671, z_25675}; call(G.up2_2589, undefined, t50038, uint32_t(2)); }))); });
(void)({ const Value t50040[] = {K_25671, glue({get(D9_25673, NM(9), SITE(31520)), TX(477), get(D9_25673, NM(30), SITE(31521)), TX(477), get(D9_25673, NM(167), SITE(31522)), TX(477), get(D9_25673, NM(1578), SITE(31523)), TX(477), Value(hi_25680)}), Value(pad2_25678), Value((-2.0)), Value(hi_25680), ({ const Value t50041 = K_25671; ({ const Value t50042[] = {X_25674, z_25675}; invoke(t50041, NM(268), SITE(31524), t50042, uint32_t(2)); }); }), ({ const Value t50043 = K_25671; ({ const Value t50044[] = {g_25676, z_25675}; invoke(t50043, NM(269), SITE(31525), t50044, uint32_t(2)); }); }), Value(m3_25679), Value(function(w2953, "", 1, {D9_25673}, 2)), ({ const Value t50045 = get(o_25677, NM(97), SITE(31526)); !t50045.none() ? t50045 : get(get(K_25671, NM(154), SITE(31527)), NM(189), SITE(31528)); }), o_25677}; call(G.lay_5860, undefined, t50040, uint32_t(11)); });
return undefined;
}
// y 85684
Value f2972(double X_25846, double h4_25847, Value K_25828, Value Q_25829, double H6_25831, double z_25830) { 
return ({ const Value t50420 = K_25828; ({ const Value t50421[] = {add(add(({ const Value t50422 = Q_25829; ({ const Value t50423[] = {Value(X_25846)}; invoke(t50422, NM(342), SITE(31774), t50423, uint32_t(1)); }); }), Value(H6_25831)), Value(h4_25847)), Value(z_25830)}; invoke(t50420, NM(269), SITE(31775), t50421, uint32_t(2)); }); });
}
// streetPieces 87102
Value f3131(Value K_26813) { Globals& G = *now_; 
Value out8_26814 = Value(array()); const Value t52816 = K_26813; needObject(t52816); Value X02_26815 = get(t52816, NM(99), SITE(33247)); Value X12_26816 = get(t52816, NM(100), SITE(33248)); Value world_26817 = get(t52816, NM(101), SITE(33249));
Value t_26819 = ({ const Value t52817[] = {world_26817, get(K_26813, NM(64), SITE(33250))}; call(G.underAt_2501, undefined, t52817, uint32_t(2)); });
if (truthy(t_26819)) {
{
for (Walk t52818(get(t_26819, NM(1315), SITE(33251))); t52818.next();) { Value h4_26822 = t52818.now();
if ((less(get(h4_26822, NM(76), SITE(33252)), X02_26815, 1) && less(get(h4_26822, NM(75), SITE(33253)), X12_26816, 0))) {
(void)f3132(({ const Value t52819[] = {world_26817, h4_26822}; call(G.hallPlace_2583, undefined, t52819, uint32_t(2)); }), X02_26815, X12_26816, world_26817, out8_26814, K_26813);
}
}
}
}
for (Walk t52820(({ const Value t52821[] = {world_26817, X02_26815, X12_26816}; call(G.domesNear_2512, undefined, t52821, uint32_t(3)); })); t52820.next();) { Value d_26823 = t52820.now();
(void)f3132(({ const Value t52822[] = {world_26817, d_26823}; call(G.domePlace_2584, undefined, t52822, uint32_t(2)); }), X02_26815, X12_26816, world_26817, out8_26814, K_26813);
}
return out8_26814;
}
// lockAir 88217
Value f3206(Value K_27410) { Globals& G = *now_; 
for (Walk t54046(({ const Value t54047[] = {K_27410}; call(G.seen_2656, undefined, t54047, uint32_t(1)); })); t54046.next();) { Value q2_27411 = t54046.now();
{
Value S37_27412 = ({ const Value t54048[] = {get(K_27410, NM(101), SITE(33973)), q2_27411}; call(G.lockState_2492, undefined, t54048, uint32_t(2)); }); const Value t54049 = K_27410; needObject(t54049); Value f3_27413 = get(t54049, NM(166), SITE(33974)); Value dz_27414 = get(t54049, NM(257), SITE(33975)); Value time_27415 = get(t54049, NM(105), SITE(33976)); Value PX_27416 = get(t54049, NM(268), SITE(33977)); Value PY_27417 = get(t54049, NM(269), SITE(33978)); Value c2_27418 = get(t54049, NM(110), SITE(33979));
{ double i_27421 = 0.0;
for (; ({ double t54051 = i_27421; less(Value(t54051), get(q2_27411, NM(1565), SITE(33980)), 0); }); (i_27421 = (i_27421 + 1.0))) {
{
double d_27422 = std::fabs(num(({ Value t54052 = get(S37_27412, NM(766), SITE(33981)); element(t54052, i_27421); }))); Value p_27423 = ({ Value t54053 = get(S37_27412, NM(584), SITE(33982)); element(t54053, i_27421); }); double a2_27424 = ({ Value t54056 = ({ const Value t54054[] = {Value((d_27422 / 0.12))}; call(G.clamp_25, undefined, t54054, uint32_t(1)); }); (num(t54056) * num(({ const Value t54055[] = {p_27423, Value(0.01), Value(0.12)}; call(G.ease_28, undefined, t54055, uint32_t(3)); }))); }); Value w_27425 = (truthy(get(q2_27411, NM(91), SITE(33984))) ? Value(0.0) : ({ Value t54057 = get(S37_27412, NM(1571), SITE(33983)); element(t54057, i_27421); }));
if (((a2_27424 < 0.03) && less(w_27425, Value(0.03), 0))) {
continue;
}
{ double X_27426 = (std::ceil(((({ Value t54060 = ({ Value t54059 = get(q2_27411, NM(1564), SITE(33985)); element(t54059, i_27421); }); Jmax(num(t54060), num(get(K_27410, NM(99), SITE(33986)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t54063 = X_27426; (t54063 < (({ Value t54062 = ({ Value t54061 = get(q2_27411, NM(1564), SITE(33987)); element(t54061, (i_27421 + 1.0)); }); Jmin(num(t54062), num(get(K_27410, NM(100), SITE(33988)))); }) + 2.0)); }); (void)(X_27426 = (X_27426 + 6.0))) {
{
if ((({ double t54065 = X_27426; less(Value(t54065), add(({ Value t54064 = get(q2_27411, NM(1564), SITE(33989)); element(t54064, i_27421); }), Value(2.0)), 0); }) || ({ double t54067 = X_27426; (t54067 > (num(({ Value t54066 = get(q2_27411, NM(1564), SITE(33990)); element(t54066, (i_27421 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_27427 = 0.0;
for (; (e_27427 < 3.0); (e_27427 = (e_27427 + 1.0))) {
{
Value u_27428 = ({ double t54070 = (truthy(get(q2_27411, NM(91), SITE(33991))) ? 0.42 : 1.3); double t54071 = e_27427; f47(time_27415, t54070, t54071, Value(3.0), ({ const Value t54069[] = {Value(X_27426), Value(3.0)}; call(G.hash_29, undefined, t54069, uint32_t(2)); })); }); double z_27429 = (36.5 - (6.0 * Jmod(num(({ double t54073 = e_27427; add(Value(t54073), ({ const Value t54072[] = {Value(X_27426), Value(5.0)}; call(G.hash_29, undefined, t54072, uint32_t(2)); })); })), 1.0))); double m3_27430 = (num(f3_27413) / num(add(Value(z_27429), dz_27414))); bool top2_27431 = (double(i32((X_27426 / 6.0)) & i32(1.0)) == 0.0); double h4_27432 = (top2_27431 ? ({ double t54074 = (G.H3_2644 - 0.3); (t54074 - (2.6 * num(u_27428))); }) : (0.2 + (1.8 * num(u_27428))));
(void)({ const Value t54075[] = {K_27410, ({ const Value t54076[] = {Value(({ double t54078 = X_27426; (t54078 + (((num(({ const Value t54077[] = {Value(X_27426), Value(e_27427)}; call(G.hash_29, undefined, t54077, uint32_t(2)); })) - 0.5) * 3.0) * num(u_27428))); })), Value(z_27429)}; call(PX_27416, undefined, t54076, uint32_t(2)); }), ({ const Value t54079[] = {add(f3207(Value(X_27426), K_27410), Value(h4_27432)), Value(z_27429)}; call(PY_27417, undefined, t54079, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_27428))) * m3_27430)), (truthy(get(q2_27411, NM(91), SITE(33992))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t54080 = (truthy(get(q2_27411, NM(91), SITE(33993))) ? (0.34 * a2_27424) : (0.42 * num(w_27425))); (t54080 * std::sin((M_PI * Jmin(1.0, ((num(u_27428) * 1.1) + 0.08))))); }))}; call(G.glow2_2079, undefined, t54075, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_27411, NM(91), SITE(33994)))) {
{ double k_27433 = 0.0;
for (; ({ double t54082 = k_27433; less(Value(t54082), lengthOf(get(q2_27411, NM(1564), SITE(33995)), SITE(33996)), 0); }); (k_27433 = (k_27433 + 1.0))) {
{
Value l_27434 = (truthy(k_27433) ? ({ Value t54083 = get(S37_27412, NM(584), SITE(33997)); element(t54083, (k_27433 - 1.0)); }) : Value((less(get(q2_27411, NM(91), SITE(33998)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_27435 = (({ double t54085 = k_27433; less(Value(t54085), get(q2_27411, NM(1565), SITE(34001)), 0); }) ? ({ Value t54084 = get(S37_27412, NM(584), SITE(33999)); element(t54084, k_27433); }) : Value((less(get(q2_27411, NM(91), SITE(34000)), Value(0.0), 1) ? 1.0 : 0.0))); double g_27436 = ({ double t54089 = ({ double t54087 = (num(l_27434) - num(r_27435)); (t54087 * Jmin(1.0, (num(({ Value t54086 = get(S37_27412, NM(94), SITE(34002)); element(t54086, k_27433); })) * 4.0))); }); (t54089 * (less(({ Value t54088 = get(S37_27412, NM(94), SITE(34003)); element(t54088, k_27433); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_27436) < 0.03)) {
continue;
}
Value X_27437 = ({ Value t54090 = get(q2_27411, NM(1564), SITE(34004)); element(t54090, k_27433); }); double dir_27438 = Jsign(g_27436);
if ((less(X_27437, Value((num(get(K_27410, NM(99), SITE(34005))) - 12.0)), 0) || less(X_27437, add(get(K_27410, NM(100), SITE(34006)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t54091 = c2_27418; invoke(t54091, NM(141), SITE(34007), nullptr, uint32_t(0)); });
{ double e_27439 = 0.0;
for (; (e_27439 < 14.0); (e_27439 = (e_27439 + 1.0))) {
{
const Value t54093 = listOf(f48(time_27415, Value(2.2), Value(e_27439), Value(29.0))); Value u_27440 = element(t54093, 0.0); Value r4_27441 = element(t54093, 1.0); double z_27442 = (29.0 + (8.0 * num(({ const Value t54094[] = {Value(e_27439), Value(7.0)}; call(G.hash_29, undefined, t54094, uint32_t(2)); })))); double h4_27443 = (0.3 + (4.0 * num(({ const Value t54095[] = {Value(1.0)}; call(r4_27441, undefined, t54095, uint32_t(1)); })))); Value x_27444 = add(X_27437, Value((dir_27438 * ((12.0 * num(u_27440)) - 3.0)))); double L2_27445 = (1.6 + (2.0 * num(({ const Value t54096[] = {Value(2.0)}; call(r4_27441, undefined, t54096, uint32_t(1)); }))));
(void)({ const Value t54097 = c2_27418; ({ const Value t54098[] = {({ const Value t54099[] = {x_27444, Value(z_27442)}; call(PX_27416, undefined, t54099, uint32_t(2)); }), ({ const Value t54100[] = {add(f3207(X_27437, K_27410), Value(h4_27443)), Value(z_27442)}; call(PY_27417, undefined, t54100, uint32_t(2)); })}; invoke(t54097, NM(148), SITE(34008), t54098, uint32_t(2)); }); });
(void)({ const Value t54101 = c2_27418; ({ const Value t54102[] = {({ const Value t54103[] = {add(x_27444, Value((dir_27438 * L2_27445))), Value(z_27442)}; call(PX_27416, undefined, t54103, uint32_t(2)); }), ({ const Value t54104[] = {add(f3207(X_27437, K_27410), Value(h4_27443)), Value(z_27442)}; call(PY_27417, undefined, t54104, uint32_t(2)); })}; invoke(t54101, NM(147), SITE(34009), t54102, uint32_t(2)); }); });
}
} }
(void)({ const Value t54108 = ({ const Value t54105 = K_27410; ({ const Value t54106[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t54107[] = {Value((std::fabs(g_27436) * 3.0))}; call(G.clamp_25, undefined, t54107, uint32_t(1)); }))))}; invoke(t54105, NM(198), SITE(34010), t54106, uint32_t(2)); }); }); set(c2_27418, NM(140), t54108, SITE(34011)); t54108; });
(void)({ const double t54109 = 1.2; set(c2_27418, NM(144), Value(t54109), SITE(34012)); t54109; });
(void)({ const Value t54110 = c2_27418; invoke(t54110, NM(145), SITE(34013), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// function 91141
Value w3301(const Call& c) { (void)c;   const Value c2_28105 = c.fn->held_()[0]; const Value x02_28101 = c.fn->held_()[1]; const Value SP_28103 = c.fn->held_()[2]; const Value Y_28104 = c.fn->held_()[3]; const Value H22_28117 = c.fn->held_()[4]; const Value css11_28107 = c.fn->held_()[5]; const Value col_28121 = c.fn->held_()[6];  Value l_28135 = c[0]; 
(void)({ const Value t55614 = c2_28105; invoke(t55614, NM(141), SITE(34971), nullptr, uint32_t(0)); });
(void)({ const Value t55615 = l_28135; ({ const Value t55616[] = {Value(function(w3302, "", 2, {c2_28105, x02_28101, SP_28103, Y_28104}, 2))}; invoke(t55615, NM(12), SITE(34972), t55616, uint32_t(1)); }); });
{ double e_28138 = (num(lengthOf(l_28135, SITE(34973))) - 1.0);
for (; (e_28138 >= 0.0); (e_28138 = (e_28138 - 1.0))) {
(void)({ const Value t55618 = c2_28105; ({ const Value t55619[] = {add(x02_28101, Value((num(element(l_28135, e_28138)) * num(SP_28103)))), add(element(H22_28117, element(l_28135, e_28138)), Value(1.0))}; invoke(t55618, NM(147), SITE(34974), t55619, uint32_t(2)); }); });
} }
(void)({ const Value t55620 = c2_28105; invoke(t55620, NM(146), SITE(34975), nullptr, uint32_t(0)); });
(void)({ const Value t55622 = ({ const Value t55621[] = {col_28121}; call(css11_28107, undefined, t55621, uint32_t(1)); }); set(c2_28105, NM(49), t55622, SITE(34976)); t55622; });
(void)({ const Value t55623 = c2_28105; invoke(t55623, NM(143), SITE(34977), nullptr, uint32_t(0)); });
return undefined;
}
// r 92702
Value f3459(double n3_29271, double s2_29256) { Globals& G = *now_; 
return ({ const Value t58324[] = {Value(s2_29256), Value(n3_29271), Value(61.0)}; call(G.hash_29, undefined, t58324, uint32_t(3)); });
}
// cardealer 93243
Value f3497(Value K_29577, Value i_29578, Value T4_29579) { Globals& G = *now_; 
Value P14_29580 = ({ const Value t59271[] = {K_29577, T4_29579}; call(G.at6_2906, undefined, t59271, uint32_t(2)); }); const Value t59272 = K_29577; needObject(t59272); Value L2_29581 = get(t59272, NM(154), SITE(36741)); Value f3_29582 = ({ const Value t59273[] = {K_29577}; call(G.near6_2075, undefined, t59273, uint32_t(1)); }); Value s2_29583 = get(i_29578, NM(86), SITE(36742)); Value q2_29584 = ({ Value t59275 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t59275, ({ const Value t59274[] = {s2_29583, Value(3.0)}; call(G.mod2_2855, undefined, t59274, uint32_t(2)); })); });
(void)({ const Value t59276 = P14_29580; ({ const Value t59277[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t59278[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29582, undefined, t59278, uint32_t(1)); })}; invoke(t59276, NM(212), SITE(36743), t59277, uint32_t(5)); }); });
(void)({ const Value t59279 = P14_29580; ({ const Value t59280[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t59281 = K_29577; ({ const Value t59282[] = {({ const Value t59283 = K_29577; ({ const Value t59284[] = {({ const Value t59285 = K_29577; ({ const Value t59286[] = {({ const Value t59287 = L2_29581; ({ const Value t59288[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t59287, NM(237), SITE(36744), t59288, uint32_t(1)); }); }), get(L2_29581, NM(246), SITE(36745)), Value(0.3)}; invoke(t59285, NM(199), SITE(36746), t59286, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t59289[] = {K_29577}; call(G.eve3_2801, undefined, t59289, uint32_t(1)); })))))}; invoke(t59283, NM(199), SITE(36747), t59284, uint32_t(3)); }); })}; invoke(t59281, NM(198), SITE(36748), t59282, uint32_t(1)); }); })}; invoke(t59279, NM(212), SITE(36749), t59280, uint32_t(5)); }); });
(void)({ const Value t59290 = P14_29580; ({ const Value t59291[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t59292[] = {K_29577, q2_29584, Value(0.8)}; call(G.lit4_2803, undefined, t59292, uint32_t(3)); })}; invoke(t59290, NM(212), SITE(36750), t59291, uint32_t(5)); }); });
(void)({ const Value t59293 = P14_29580; ({ const Value t59294[] = {TX(2329), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t59295 = K_29577; ({ const Value t59296[] = {G.WHITE23_2781, Value(0.97)}; invoke(t59295, NM(198), SITE(36751), t59296, uint32_t(2)); }); })}; invoke(t59293, NM(60), SITE(36752), t59294, uint32_t(5)); }); });
Value l_29585 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t59297(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t59297.next();) { Value a2_29586 = t59297.now();
(void)({ const Value t59298 = P14_29580; ({ const Value t59299[] = {listed({listed({listed({a2_29586, Value(0.0)}), listed({a2_29586, Value(7.0)})})}), ({ const Value t59300[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_29582, undefined, t59300, uint32_t(1)); }), Value(1.4)}; invoke(t59298, NM(213), SITE(36753), t59299, uint32_t(3)); }); });
}
{ double e_29587 = 0.0;
for (; (e_29587 < 22.0); (e_29587 = (e_29587 + 1.0))) {
{
double u_29588 = (e_29587 / 21.0); Value x_29589 = ({ const Value t59302[] = {element(element(l_29585, 0.0), 0.0), element(element(l_29585, 1.0), 0.0), Value(u_29588)}; call(G.mix_26, undefined, t59302, uint32_t(3)); }); double y_29590 = (6.9 - (0.8 * std::fabs(std::sin(((u_29588 * M_PI) * 2.0))))); double d_29591 = (0.14 * std::sin(({ double t59303 = (num(get(K_29577, NM(105), SITE(36754))) * 3.0); (t59303 + e_29587); })));
(void)({ const Value t59304 = P14_29580; ({ const Value t59305[] = {listed({listed({Value((num(x_29589) - 0.3)), Value(y_29590)}), listed({add(x_29589, Value(0.3)), Value(y_29590)}), listed({add(x_29589, Value(d_29591)), Value((y_29590 - 0.7))})}), ({ const Value t59306[] = {({ Value t59307 = G.BAND_2788; element(t59307, Jmod(e_29587, 6.0)); })}; call(f3_29582, undefined, t59306, uint32_t(1)); }), Value(false)}; invoke(t59304, NM(211), SITE(36755), t59305, uint32_t(3)); }); });
}
} }
(void)({ const Value t59308[] = {K_29577, i_29578, Value((-13.0)), Value(14.0), Value((num(get(i_29578, NM(88), SITE(36756))) - 0.6)), Value((num(get(i_29578, NM(88), SITE(36757))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_2907, undefined, t59308, uint32_t(7)); });
{ double e_29592 = 0.0;
for (; (e_29592 < 4.0); (e_29592 = (e_29592 + 1.0))) {
{
(void)({ const Value t59310[] = {K_29577, Value(({ double t59311 = (num(get(i_29578, NM(64), SITE(36758))) - 9.0); (t59311 + (e_29592 * 6.4)); })), Value((num(get(i_29578, NM(88), SITE(36759))) - 3.6)), ({ Value t59313 = listed({TX(2236), TX(2237), TX(2239), TX(2240), TX(2330)}); element(t59313, ({ const Value t59312[] = {add(s2_29583, Value(e_29592)), Value(5.0)}; call(G.mod2_2855, undefined, t59312, uint32_t(2)); })); }), Value(1.0), add(s2_29583, Value((e_29592 * 3.0)))}; call(G.park3_2909, undefined, t59310, uint32_t(6)); });
}
} }
{ double e_29593 = 0.0;
for (; (e_29593 < 3.0); (e_29593 = (e_29593 + 1.0))) {
(void)({ double t59316 = (8.0 + (e_29593 * 1.4)); f3498(K_29577, P14_29580, t59316, 3.0, q2_29584, ({ Value t59315 = listed({TX(2331), TX(2332), TX(2333)}); element(t59315, e_29593); }), undefined); });
} }
return undefined;
}
Value w3497(const Call& c) { (void)c;  return Value(f3497(c[0], c[1], c[2])); }
// nearwall 94575
Value f3532(Value K_29884) { Globals& G = *now_; 
if ((!truthy(get(({ Value t60207 = get(K_29884, NM(351), SITE(37227)); element(t60207, get(K_29884, NM(352), SITE(37228))); }), NM(1126), SITE(37229))) && !truthy(get(({ Value t60208 = get(K_29884, NM(351), SITE(37230)); element(t60208, get(K_29884, NM(354), SITE(37231))); }), NM(1126), SITE(37232))))) {
return undefined;
}
Value F6_29885 = ({ const Value t60209[] = {K_29884}; call(G.near6_2075, undefined, t60209, uint32_t(1)); }); double z_29886 = 23.4; const Value t60210 = K_29884; needObject(t60210); Value c2_29887 = get(t60210, NM(110), SITE(37233)); Value PX_29888 = get(t60210, NM(268), SITE(37234)); Value PY_29889 = get(t60210, NM(269), SITE(37235)); Value world_29890 = get(t60210, NM(101), SITE(37236));
for (Walk t60211(({ const Value t60213[] = {K_29884, Value(10.0), Value(function(w3533, "", 1, {K_29884}, 2))}; call(G.runs2_2938, undefined, t60213, uint32_t(3)); })); t60211.next();) { const Value t60212 = listOf(t60211.now()); Value a2_29892 = element(t60212, 0.0); Value b_29893 = element(t60212, 1.0);
{
(void)({ const Value t60214 = c2_29887; invoke(t60214, NM(141), SITE(37237), nullptr, uint32_t(0)); });
{ Value X_29894 = a2_29892;
for (; less(X_29894, b_29893, 2); (void)(X_29894 = add(X_29894, Value(10.0)))) {
(void)({ const Value t60216 = c2_29887; ({ const Value t60217[] = {({ const Value t60218[] = {X_29894, Value(z_29886)}; call(PX_29888, undefined, t60218, uint32_t(2)); }), ({ const Value t60219[] = {add(({ const Value t60220 = world_29890; ({ const Value t60221[] = {X_29894}; invoke(t60220, NM(344), SITE(37238), t60221, uint32_t(1)); }); }), Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60219, uint32_t(2)); })}; invoke(t60216, NM(147), SITE(37239), t60217, uint32_t(2)); }); });
} }
(void)({ const Value t60222 = c2_29887; ({ const Value t60223[] = {({ const Value t60224[] = {b_29893, Value(z_29886)}; call(PX_29888, undefined, t60224, uint32_t(2)); }), add(get(K_29884, NM(266), SITE(37240)), Value(6.0))}; invoke(t60222, NM(147), SITE(37241), t60223, uint32_t(2)); }); });
(void)({ const Value t60225 = c2_29887; ({ const Value t60226[] = {({ const Value t60227[] = {a2_29892, Value(z_29886)}; call(PX_29888, undefined, t60227, uint32_t(2)); }), add(get(K_29884, NM(266), SITE(37242)), Value(6.0))}; invoke(t60225, NM(147), SITE(37243), t60226, uint32_t(2)); }); });
(void)({ const Value t60228 = c2_29887; invoke(t60228, NM(146), SITE(37244), nullptr, uint32_t(0)); });
(void)({ const Value t60230 = ({ const Value t60229[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_29885, undefined, t60229, uint32_t(1)); }); set(c2_29887, NM(49), t60230, SITE(37245)); t60230; });
(void)({ const Value t60231 = c2_29887; invoke(t60231, NM(143), SITE(37246), nullptr, uint32_t(0)); });
for (Walk t60232(listed({listed({a2_29892, Value((-1.0))}), listed({b_29893, Value(1.0)})})); t60232.next();) { const Value t60233 = listOf(t60232.now()); Value q2_29895 = element(t60233, 0.0); Value d_29896 = element(t60233, 1.0);
if ((less(({ const Value t60234[] = {K_29884, add(q2_29895, Value((6.0 * num(d_29896))))}; call(G.deckAt2_2937, undefined, t60234, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t60235[] = {K_29884, add(q2_29895, Value((6.0 * num(d_29896))))}; call(G.deckAt2_2937, undefined, t60235, uint32_t(2)); })))) {
{
Value h4_29897 = ({ const Value t60236 = world_29890; ({ const Value t60237[] = {q2_29895}; invoke(t60236, NM(344), SITE(37247), t60237, uint32_t(1)); }); });
(void)({ const Value t60238 = c2_29887; invoke(t60238, NM(141), SITE(37248), nullptr, uint32_t(0)); });
(void)({ const Value t60239 = c2_29887; ({ const Value t60240[] = {({ const Value t60241[] = {q2_29895, Value(z_29886)}; call(PX_29888, undefined, t60241, uint32_t(2)); }), ({ const Value t60242[] = {add(h4_29897, Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60242, uint32_t(2)); })}; invoke(t60239, NM(148), SITE(37249), t60240, uint32_t(2)); }); });
(void)({ const Value t60243 = c2_29887; ({ const Value t60244[] = {({ const Value t60245[] = {add(q2_29895, Value((1.6 * num(d_29896)))), Value(z_29886)}; call(PX_29888, undefined, t60245, uint32_t(2)); }), ({ const Value t60246[] = {add(h4_29897, Value(0.62)), Value(z_29886)}; call(PY_29889, undefined, t60246, uint32_t(2)); })}; invoke(t60243, NM(147), SITE(37250), t60244, uint32_t(2)); }); });
(void)({ const Value t60247 = c2_29887; ({ const Value t60248[] = {({ const Value t60249[] = {add(q2_29895, Value((13.0 * num(d_29896)))), Value(z_29886)}; call(PX_29888, undefined, t60249, uint32_t(2)); }), ({ const Value t60250[] = {Value((num(h4_29897) - 4.4)), Value(z_29886)}; call(PY_29889, undefined, t60250, uint32_t(2)); })}; invoke(t60247, NM(147), SITE(37251), t60248, uint32_t(2)); }); });
(void)({ const Value t60251 = c2_29887; ({ const Value t60252[] = {({ const Value t60253[] = {q2_29895, Value(z_29886)}; call(PX_29888, undefined, t60253, uint32_t(2)); }), ({ const Value t60254[] = {Value((num(h4_29897) - 4.4)), Value(z_29886)}; call(PY_29889, undefined, t60254, uint32_t(2)); })}; invoke(t60251, NM(147), SITE(37252), t60252, uint32_t(2)); }); });
(void)({ const Value t60255 = c2_29887; invoke(t60255, NM(146), SITE(37253), nullptr, uint32_t(0)); });
(void)({ const Value t60256 = c2_29887; invoke(t60256, NM(143), SITE(37254), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t60257[] = {K_29884, a2_29892, b_29893, Value(z_29886), Value(0.5), Value(0.62), ({ const Value t60258[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_29885, undefined, t60258, uint32_t(1)); })}; call(G.band2_2939, undefined, t60257, uint32_t(7)); });
(void)({ const Value t60259[] = {K_29884, a2_29892, b_29893, Value(z_29886), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t60260 = K_29884; ({ const Value t60261[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t60262[] = {get(K_29884, NM(349), SITE(37255))}; call(G.clamp_25, undefined, t60262, uint32_t(1)); }))))))}; invoke(t60260, NM(198), SITE(37256), t60261, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_2940, undefined, t60259, uint32_t(9)); });
}
}
return undefined;
}
// fill 97108
Value w3565(const Call& c) { (void)c; Value self = c.self;  const Value own8_30044 = c.fn->held_()[0]; Box* told4_30048 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_30046 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_30040 = c.fn->held_()[3]; const Value Y_30041 = c.fn->held_()[4]; const Value out8_30043 = c.fn->held_()[5]; Box* n3_30049 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_30125 = c[0]; Value r_30126 = c[1]; 
(void)({ const Value t60702 = get(own8_30044, NM(143), SITE(37515)); ({ const Value t60703[] = {self, argumentsOf(c)}; invoke(t60702, NM(1641), SITE(37516), t60703, uint32_t(2)); }); });
if (truthy(({ const Value t60704 = q2_30125; !truthy(t60704) ? t60704 : Value(equal(Value(kindOf(q2_30125)), TX(200))); }))) {
return undefined;
}
if (truthy(told4_30048->v)) {
return undefined;
}
(void)(told4_30048->v = Value(true));
for (Walk t60705(subs_30046->v); t60705.next();) { Value l_30127 = t60705.now();
(void)f3553(l_30127, self, X_30040, Y_30041, out8_30043, n3_30049);
}
return undefined;
}
// function 98643
Value w3671(const Call& c) { (void)c;   const Value X_30938 = c.fn->held_()[0]; const Value z_30937 = c.fn->held_()[1]; const Value side7_30934 = c.fn->held_()[2]; const Value sc_30907 = c.fn->held_()[3]; const Value out8_30909 = c.fn->held_()[4];  Value e_30944 = c[0]; 
return f3670(add(X_30938, e_30944), z_30937, side7_30934, sc_30907, out8_30909);
}
// css11 98708
Value f3684(Value q2_31020, Value tone3_30993) { 
const Value t61930 = listOf(({ const Value t61929[] = {q2_31020}; call(tone3_30993, undefined, t61929, uint32_t(1)); })); Value r_31021 = element(t61930, 0.0); Value g_31022 = element(t61930, 1.0); Value b_31023 = element(t61930, 2.0);
return glue({TX(2366), Value(double(i32(num(r_31021)) | i32(0.0))), TX(25), Value(double(i32(num(g_31022)) | i32(0.0))), TX(25), Value(double(i32(num(b_31023)) | i32(0.0))), TX(76)});
}
// function 101770
Value w3766(const Call& c) { Globals& G = *now_; (void)c;   const Value notes_31591 = c.fn->held_()[0]; const Value L2_31594 = c.fn->held_()[1]; const Value roofs_31596 = c.fn->held_()[2];  Value r_31604 = c[0]; Value i_31605 = c[1]; 
Value up6_31606 = ({ const Value t63070[] = {get(r_31604, NM(584), SITE(38776)), ({ Value t63071 = get(r_31604, NM(611), SITE(38777)); add(t63071, Value((0.16 * num(get(r_31604, NM(167), SITE(38778)))))); })}; call(G.span5_3213, undefined, t63070, uint32_t(2)); });
if (truthy(({ const Value t63085 = ({ const Value t63081 = ({ const Value t63080 = ({ const Value t63079 = ({ const Value t63078 = ({ const Value t63077 = ({ const Value t63076 = ({ const bool t63073 = (({ Value t63072 = get(r_31604, NM(38), SITE(38779)); less(t63072, Value((0.3 * num(get(r_31604, NM(429), SITE(38780))))), 0); }) && less(get(r_31604, NM(30), SITE(38781)), Value(5.0), 1)); !t63073 ? Value(t63073) : up6_31606; }); !truthy(t63076) ? t63076 : Value(({ double t63075 = ({ Value t63074 = element(up6_31606, 1.0); (num(t63074) - num(element(up6_31606, 0.0))); }); (t63075 > (0.985 * num(get(r_31604, NM(30), SITE(38782))))); })); }); truthy(t63077) ? t63077 : get(r_31604, NM(830), SITE(38783)); }); truthy(t63078) ? t63078 : get(r_31604, NM(1255), SITE(38784)); }); truthy(t63079) ? t63079 : Value(less(get(r_31604, NM(30), SITE(38785)), Value(1.8), 0)); }); truthy(t63080) ? t63080 : Value(less(get(r_31604, NM(167), SITE(38786)), Value(0.7), 0)); }); truthy(t63081) ? t63081 : Value(less(get(r_31604, NM(611), SITE(38787)), Value(1.3), 0)); }); truthy(t63085) ? t63085 : Value(({ Value t63084 = get(r_31604, NM(143), SITE(38788)); less(t63084, Value(((({ Value t63082 = get(r_31604, NM(167), SITE(38789)); less(t63082, get(r_31604, NM(30), SITE(38790)), 1); }) && ({ Value t63083 = get(r_31604, NM(38), SITE(38791)); less(t63083, Value((0.2 * num(get(r_31604, NM(429), SITE(38792))))), 0); })) ? 0.24 : 0.4)), 0); })); }))) {
return undefined;
}
bool lean5_31607 = ({ Value t63086 = get(r_31604, NM(38), SITE(38793)); less(t63086, Value((num(get(r_31604, NM(429), SITE(38794))) * 0.985)), 0); }); bool flat9_31608 = (equal(lengthOf(get(r_31604, NM(584), SITE(38795)), SITE(38796)), Value(4.0)) && less(get(r_31604, NM(143), SITE(38797)), Value(0.97), 1)); Value told4_31609 = ({ Value t63088; t63088 = ({ const Value t63089 = get(notes_31591, NM(1642), SITE(38798)); if (t63089.none()) goto L63087; ({ const Value t63090[] = {Value(function(w3767, "", 1, {r_31604}, 2))}; invoke(t63089, NM(8), SITE(38799), t63090, uint32_t(1)); }); }); L63087: t63088; });
Value best2_31610 = null; double d_31611 = 0.95;
if (((((lean5_31607 && ({ Value t63091 = get(r_31604, NM(167), SITE(38800)); less(t63091, Value((0.5 * num(get(r_31604, NM(30), SITE(38801))))), 1); })) && less(get(r_31604, NM(143), SITE(38802)), Value(0.7), 1)) && !truthy(({ const Value t63092[] = {r_31604}; call(G.taper2_3223, undefined, t63092, uint32_t(1)); }))) || ((({ Value t63093 = get(r_31604, NM(167), SITE(38803)); less(t63093, Value((1.6 * num(get(r_31604, NM(30), SITE(38804))))), 1); }) && ({ Value t63094 = get(r_31604, NM(38), SITE(38805)); less(t63094, Value((0.3 * num(get(r_31604, NM(429), SITE(38806))))), 1); })) && less(get(r_31604, NM(30), SITE(38807)), Value(6.0), 1)))) {
return undefined;
}
{ double e_31614 = Jmax(0.0, (num(i_31605) - 60.0));
for (; ({ double t63097 = e_31614; (t63097 < ({ Value t63096 = lengthOf(L2_31594, SITE(38808)); Jmin(num(t63096), num(add(i_31605, Value(7.0)))); })); }); (e_31614 = (e_31614 + 1.0))) {
{
Value q2_31615 = element(L2_31594, e_31614);
if (((equal(Value(e_31614), i_31605) || !f3765(q2_31615)) || less(get(q2_31615, NM(167), SITE(38809)), Value(1.5), 0))) {
continue;
}
Value g_31616 = ({ const Value t63098[] = {Value(({ Value t63099 = get(q2_31615, NM(612), SITE(38810)); (num(t63099) - num(get(r_31604, NM(611), SITE(38811)))); }))}; call(G.abs10_3211, undefined, t63098, uint32_t(1)); });
if (((((lean5_31607 && ({ Value t63100 = get(r_31604, NM(38), SITE(38812)); less(t63100, Value((0.3 * num(get(r_31604, NM(429), SITE(38813))))), 0); })) && less(lengthOf(get(r_31604, NM(584), SITE(38814)), SITE(38815)), Value(6.0), 0)) && less(get(r_31604, NM(30), SITE(38816)), Value(3.5), 1)) && less(({ const Value t63101[] = {get(q2_31615, NM(110), SITE(38817)), get(r_31604, NM(110), SITE(38818))}; call(G.far4_3217, undefined, t63101, uint32_t(2)); }), Value(34.0), 0))) {
continue;
}
if (({ Value t63102 = get(r_31604, NM(772), SITE(38819)); equal(t63102, ({ 0.0; undefined; })); })) {
(void)({ const Value t63104 = ({ const Value t63103[] = {r_31604}; call(G.curled_3221, undefined, t63103, uint32_t(1)); }); set(r_31604, NM(772), t63104, SITE(38820)); t63104; });
}
if (truthy(({ const Value t63115 = ({ const Value t63111 = ({ const Value t63110 = ({ const Value t63108 = ({ const Value t63107 = ({ const Value t63106 = ({ const Value t63105 = get(r_31604, NM(772), SITE(38821)); !truthy(t63105) ? t63105 : Value(lean5_31607); }); !truthy(t63106) ? t63106 : Value(less(get(q2_31615, NM(30), SITE(38822)), Value(4.5), 1)); }); !truthy(t63107) ? t63107 : Value(less(get(q2_31615, NM(611), SITE(38823)), Value(1.35), 0)); }); !truthy(t63108) ? t63108 : Value(less(get(q2_31615, NM(143), SITE(38824)), Value(0.9), 1)); }); !truthy(t63110) ? t63110 : Value(less(({ const Value t63109[] = {get(q2_31615, NM(110), SITE(38825)), get(r_31604, NM(110), SITE(38826))}; call(G.far4_3217, undefined, t63109, uint32_t(2)); }), Value(34.0), 0)); }); !truthy(t63111) ? t63111 : Value(less(g_31616, Value(d_31611), 2)); }); !truthy(t63115) ? t63115 : Value(({ Value t63114 = ({ const Value t63112[] = {get(q2_31615, NM(304), SITE(38827)), get(q2_31615, NM(610), SITE(38828)), get(r_31604, NM(304), SITE(38829)), get(r_31604, NM(610), SITE(38830))}; call(G.cross3_3220, undefined, t63112, uint32_t(4)); }); less(t63114, Value((0.85 * ({ Value t63113 = get(q2_31615, NM(30), SITE(38831)); Jmax(num(t63113), num(get(r_31604, NM(30), SITE(38832)))); }))), 1); })); }))) {
{
(void)({ const double t63116 = 1.0; set(r_31604, NM(1681), Value(t63116), SITE(38833)); t63116; });
(void)(best2_31610 = null);
break;
}
}
if (((less(g_31616, Value(d_31611), 1) || ({ Value t63119 = ({ const Value t63117[] = {get(q2_31615, NM(304), SITE(38834)), get(q2_31615, NM(610), SITE(38835)), get(r_31604, NM(304), SITE(38836)), get(r_31604, NM(610), SITE(38837))}; call(G.cross3_3220, undefined, t63117, uint32_t(4)); }); less(t63119, Value((0.72 * ({ Value t63118 = get(q2_31615, NM(30), SITE(38838)); Jmax(num(t63118), num(get(r_31604, NM(30), SITE(38839)))); }))), 0); })) || ({ Value t63120 = get(q2_31615, NM(612), SITE(38840)); less(t63120, Value((num(get(r_31604, NM(612), SITE(38841))) - 0.4)), 1); }))) {
continue;
}
if ((flat9_31608 && ((less(({ const Value t63121[] = {get(q2_31615, NM(110), SITE(38842)), get(r_31604, NM(110), SITE(38843))}; call(G.far4_3217, undefined, t63121, uint32_t(2)); }), Value(26.0), 0) || less(get(r_31604, NM(167), SITE(38844)), Value(1.1), 0)) || ({ Value t63122 = get(r_31604, NM(167), SITE(38845)); less(t63122, Value((num(get(q2_31615, NM(30), SITE(38846))) * 0.5)), 1); })))) {
continue;
}
if ((!lean5_31607 && !flat9_31608)) {
continue;
}
if (truthy(({ const Value t63124 = told4_31609; !truthy(t63124) ? t63124 : Value((flat9_31608 || less(({ const Value t63123[] = {get(q2_31615, NM(110), SITE(38847)), get(r_31604, NM(110), SITE(38848))}; call(G.far4_3217, undefined, t63123, uint32_t(2)); }), Value(34.0), 0))); }))) {
{
(void)({ const double t63125 = 1.0; set(r_31604, NM(1676), Value(t63125), SITE(38849)); t63125; });
(void)(best2_31610 = null);
break;
}
}
(void)(d_31611 = (num(g_31616) - (less(Value(e_31614), i_31605, 0) ? 0.05 : 0.0)));
(void)(best2_31610 = q2_31615);
}
} }
if (truthy(({ const Value t63128 = best2_31610; !truthy(t63128) ? t63128 : Value(!truthy(({ const Value t63126 = roofs_31596; ({ const Value t63127[] = {best2_31610}; invoke(t63126, NM(10), SITE(38850), t63127, uint32_t(1)); }); }))); }))) {
{
Value n3_31617 = lengthOf(({ const Value t63129 = L2_31594; ({ const Value t63130[] = {Value(function(w3768, "", 1, {r_31604}, 2))}; invoke(t63129, NM(4), SITE(38851), t63130, uint32_t(1)); }); }), SITE(38852));
if ((flat9_31608 && less(n3_31617, Value(5.0), 1))) {
return undefined;
}
(void)({ const Value t63131 = roofs_31596; ({ const Value t63132[] = {best2_31610, r_31604}; invoke(t63131, NM(162), SITE(38853), t63132, uint32_t(2)); }); });
(void)({ const Value t63133 = best2_31610; set(r_31604, NM(1675), t63133, SITE(38854)); t63133; });
}
}
return undefined;
}
// function 101991
Value w3783(const Call& c) { (void)c;     Value s2_31703 = c[0]; Value i_31704 = c[1]; 
return i_31704;
}
// settle 102726
Value f3899(Value sc_32281, Value i_32282, Value out8_32283, Value p_32284, Value what_32285, Value swim2_32286) { Globals& G = *now_; 
Value f3_32287 = get(i_32282, NM(361), SITE(39921)); Value c2_32288 = get(i_32282, NM(1690), SITE(39922)); Value sg_32289 = get(i_32282, NM(91), SITE(39923)); Value q2_32290 = get(i_32282, NM(529), SITE(39924)); Value H6_32291 = ({ const Value t64265[] = {what_32285}; call(G.hintOf_3248, undefined, t64265, uint32_t(1)); }); Value edge5_32292 = (less(sg_32289, Value(0.0), 0) ? get(p_32284, NM(1646), SITE(39925)) : get(p_32284, NM(1647), SITE(39926)));
(void)f3895(f3_32287);
double wide4_32293 = ({ double t64266 = (-num(get(f3_32287, NM(304), SITE(39927)))); Jmax(t64266, num(get(f3_32287, NM(610), SITE(39928)))); }); Value z0_32294 = (less(sg_32289, Value(0.0), 0) ? add(Value(30.0), get(p_32284, NM(1646), SITE(39929))) : Value(35.6));
Value off3_32295 = Value(Jmax(2.5, (num(get(q2_32290, NM(88), SITE(39930))) - num(z0_32294))));
double room7_32296 = Jmax(4.0, (num(off3_32295) - 3.0));
Box* phi_32297 = box(({ const Value t64267 = get(H6_32291, NM(341), SITE(39931)); !t64267.none() ? t64267 : Value(0.62); }));
if (((wide4_32293 * std::sin(num(phi_32297->v))) > room7_32296)) {
(void)(phi_32297->v = Value(std::asin(num(({ const Value t64268[] = {Value((room7_32296 / wide4_32293))}; call(G.clamp_25, undefined, t64268, uint32_t(1)); })))));
}
if (less(sg_32289, Value(0.0), 0)) {
for (Walk t64269(({ const Value t64274 = ({ Value t64271; t64271 = ({ const Value t64272 = get(sc_32281, NM(1049), SITE(39932)); if (t64272.none()) goto L64270; ({ const Value t64273[] = {Value((num(get(i_32282, NM(90), SITE(39933))) - 60.0)), add(get(i_32282, NM(90), SITE(39934)), Value(60.0))}; invoke(t64272, NM(183), SITE(39935), t64273, uint32_t(2)); }); }); L64270: t64271; }); truthy(t64274) ? t64274 : Value(array()); })); t64269.next();) { Value l_32321 = t64269.now();
{
bool back4_32322 = ({ Value t64275 = get(l_32321, NM(88), SITE(39936)); less(t64275, get(q2_32290, NM(88), SITE(39937)), 1); }); double gap3_32323 = (({ double t64277 = std::fabs(({ Value t64276 = get(l_32321, NM(88), SITE(39938)); (num(t64276) - num(get(q2_32290, NM(88), SITE(39939)))); })); (t64277 - num(get(l_32321, NM(271), SITE(39940)))); }) - 2.0);
while ((less(phi_32297->v, Value(0.05), 1) && less(({ const Value t64278 = global(NM(39), SITE(39941)); ({ Arr* t64279 = array(1); spread(t64279, ({ const Value t64280 = get(f3_32287, NM(168), SITE(39942)); ({ const Value t64281[] = {Value(function(w3900, "", 1, {Value(reinterpret_cast<uint64_t>(phi_32297), 0), Value(back4_32322)}, 2))}; invoke(t64280, NM(41), SITE(39943), t64281, uint32_t(1)); }); })); const Value t64279r = invoke(t64278, NM(260), SITE(39944), t64279->a, uint32_t(t64279->n)); keep(t64279); t64279r; }); }), Value(gap3_32323), 1))) {
(void)(phi_32297->v = Value((num(phi_32297->v) * 0.7)));
}
if ((back4_32322 && less(phi_32297->v, Value(0.05), 2))) {
{
Value o_32325 = add(({ double t64282 = (num(get(l_32321, NM(88), SITE(39945))) - num(z0_32294)); add(Value(t64282), get(l_32321, NM(271), SITE(39946))); }), Value(3.0)); Value h4_32326 = ({ const Value t64283 = sc_32281; ({ const Value t64284[] = {get(i_32282, NM(90), SITE(39947)), add(({ Value t64285 = get(l_32321, NM(88), SITE(39948)); add(t64285, get(l_32321, NM(271), SITE(39949))); }), Value(14.0))}; invoke(t64283, NM(37), SITE(39950), t64284, uint32_t(2)); }); });
if (equal(({ const Value t64286 = sc_32281; ({ const Value t64287[] = {get(i_32282, NM(90), SITE(39951)), add(({ Value t64288 = get(l_32321, NM(88), SITE(39952)); add(t64288, get(l_32321, NM(271), SITE(39953))); }), Value(14.0)), h4_32326}; invoke(t64286, NM(1450), SITE(39954), t64287, uint32_t(3)); }); }), null)) {
(void)(off3_32295 = o_32325);
} else {
{
Value k_32327 = ({ const Value t64289[] = {Value((gap3_32323 / num(({ const Value t64290 = global(NM(39), SITE(39955)); ({ Arr* t64291 = array(1); spread(t64291, ({ const Value t64292 = get(f3_32287, NM(168), SITE(39956)); ({ const Value t64293[] = {Value(function(w3901, "", 1, {}, 2))}; invoke(t64292, NM(41), SITE(39957), t64293, uint32_t(1)); }); })); const Value t64291r = invoke(t64290, NM(260), SITE(39958), t64291->a, uint32_t(t64291->n)); keep(t64291); t64291r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp_25, undefined, t64289, uint32_t(3)); });
if (!truthy(get(f3_32287, NM(750), SITE(39959)))) {
for (Walk t64294(get(f3_32287, NM(168), SITE(39960))); t64294.next();) { Value s2_32329 = t64294.now();
{
(void)({ const Value t64295 = s2_32329; const Value t64297 = get(t64295, NM(76), SITE(39961)); const double t64298 = (num(t64297) * num(k_32327)); set(t64295, NM(76), Value(t64298), SITE(39962)); t64298; });
(void)({ const Value t64299 = s2_32329; const Value t64301 = get(t64299, NM(840), SITE(39963)); const double t64302 = (num(t64301) * num(k_32327)); set(t64299, NM(840), Value(t64302), SITE(39964)); t64302; });
}
}
}
(void)({ const bool t64303 = true; set(f3_32287, NM(750), Value(t64303), SITE(39965)); t64303; });
}
}
}
}
}
}
}
double cs2_32298 = std::cos(num(phi_32297->v)); double sn_32299 = std::sin(num(phi_32297->v));
double near13_32302 = (-1000000000.0);
for (Walk t64304(get(f3_32287, NM(168), SITE(39966))); t64304.next();) { Value s2_32334 = t64304.now();
for (Walk t64305(listed({get(s2_32334, NM(304), SITE(39967)), get(s2_32334, NM(610), SITE(39968))})); t64305.next();) { Value x_32335 = t64305.now();
for (Walk t64306(listed({get(s2_32334, NM(76), SITE(39969)), ({ Value t64307 = get(s2_32334, NM(76), SITE(39970)); add(t64307, get(s2_32334, NM(840), SITE(39971))); })})); t64306.next();) { Value b_32336 = t64306.now();
(void)(near13_32302 = ({ double t64309 = near13_32302; Jmax(t64309, ({ double t64308 = (-num(sg_32289)); (t64308 * f3903(x_32335, b_32336, sn_32299, sg_32289, cs2_32298)); })); }));
}
}
}
for (Walk t64310(get(f3_32287, NM(1390), SITE(39972))); t64310.next();) { Value l_32337 = t64310.now();
for (Walk t64311(listed({element(l_32337, 0.0), element(l_32337, 2.0)})); t64311.next();) { Value x_32338 = t64311.now();
(void)(near13_32302 = ({ double t64313 = near13_32302; Jmax(t64313, ({ double t64312 = (-num(sg_32289)); (t64312 * f3903(x_32338, element(l_32337, 4.0), sn_32299, sg_32289, cs2_32298)); })); }));
}
}
double free4_32303 = 2.8;
{ double x_32339 = (-24.0);
for (; (x_32339 <= 24.0); (void)(x_32339 = (x_32339 + 8.0))) {
(void)(free4_32303 = ({ double t64326 = free4_32303; double t64327 = (truthy(({ Value t64316; t64316 = ({ const Value t64317 = get(sc_32281, NM(91), SITE(39973)); if (t64317.none()) goto L64315; ({ const Value t64318[] = {({ Value t64319 = get(i_32282, NM(90), SITE(39974)); add(t64319, Value(x_32339)); }), sg_32289}; invoke(t64317, NM(485), SITE(39975), t64318, uint32_t(2)); }); }); L64315: t64316; })) ? 4.2 : 0.0); Jmax(Jmax(t64326, t64327), num(add(({ const Value t64325 = ({ Value t64321; t64321 = ({ const Value t64322 = get(sc_32281, NM(91), SITE(39976)); if (t64322.none()) goto L64320; ({ const Value t64323[] = {({ Value t64324 = get(i_32282, NM(90), SITE(39977)); add(t64324, Value(x_32339)); }), sg_32289}; invoke(t64322, NM(1368), SITE(39978), t64323, uint32_t(2)); }); }); L64320: t64321; }); truthy(t64325) ? t64325 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_32304 = (num(sg_32289) * num(add(edge5_32292, Value(({ Value t64329 = off3_32295; Jmax(num(t64329), ({ double t64328 = near13_32302; (t64328 + free4_32303); })); }))))); Value l0_32305 = ({ const Value t64330[] = {p_32284, Value(lat2_32304)}; call(G.bow2_3027, undefined, t64330, uint32_t(2)); }); Value X_32306 = ({ Value t64331 = get(p_32284, NM(0), SITE(39979)); add(t64331, Value((num(get(p_32284, NM(110), SITE(39980))) * num(l0_32305)))); }); Value Z6_32307 = ({ Value t64332 = get(p_32284, NM(88), SITE(39981)); add(t64332, Value((num(get(p_32284, NM(97), SITE(39982))) * num(l0_32305)))); }); Value fx2_32308 = get(p_32284, NM(97), SITE(39983)); double fz_32309 = (-num(get(p_32284, NM(110), SITE(39984)))); Value rx_32310 = get(p_32284, NM(110), SITE(39985)); Value rz_32311 = get(p_32284, NM(97), SITE(39986));
Value ex_32312 = listed({Value(({ double t64333 = ((less(sg_32289, Value(0.0), 0) ? cs2_32298 : (-cs2_32298)) * num(fx2_32308)); (t64333 + (sn_32299 * num(rx_32310))); })), Value(({ double t64334 = ((less(sg_32289, Value(0.0), 0) ? cs2_32298 : (-cs2_32298)) * fz_32309); (t64334 + (sn_32299 * num(rz_32311))); }))}); Value eb_32313 = listed({Value(({ double t64335 = ((less(sg_32289, Value(0.0), 0) ? (-cs2_32298) : cs2_32298) * num(rx_32310)); (t64335 + (sn_32299 * num(fx2_32308))); })), Value((((less(sg_32289, Value(0.0), 0) ? (-cs2_32298) : cs2_32298) * num(rz_32311)) + (sn_32299 * fz_32309)))});
Value lots_32315 = construct(global(NM(375), SITE(39987)), nullptr, uint32_t(0));
for (Walk t64336(get(f3_32287, NM(168), SITE(39988))); t64336.next();) { Value s2_32345 = t64336.now();
if (!truthy(get(s2_32345, NM(1271), SITE(39989)))) {
{
Value e_32346 = ({ const Value t64337 = lots_32315; ({ const Value t64338[] = {get(s2_32345, NM(1691), SITE(39990))}; invoke(t64337, NM(159), SITE(39991), t64338, uint32_t(1)); }); });
if (!truthy(e_32346)) {
(void)({ const Value t64339 = lots_32315; ({ const Value t64340[] = {get(s2_32345, NM(1691), SITE(39992)), (e_32346 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t64339, NM(162), SITE(39993), t64340, uint32_t(2)); }); });
}
for (Walk t64341(listed({Value(0.0), Value(0.5), Value(1.0)})); t64341.next();) { Value u_32347 = t64341.now();
for (Walk t64342(listed({Value(0.0), Value(0.5), Value(1.0)})); t64342.next();) { Value v_32348 = t64342.now();
{
Value h4_32349 = ({ Value t64345 = ({ const Value t64343[] = {get(s2_32345, NM(304), SITE(39994)), get(s2_32345, NM(610), SITE(39995)), u_32347}; call(G.mix_26, undefined, t64343, uint32_t(3)); }); f3904(t64345, ({ Value t64344 = get(s2_32345, NM(76), SITE(39996)); add(t64344, Value((num(get(s2_32345, NM(840), SITE(39997))) * num(v_32348)))); }), swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); });
(void)({ Value t64347 = e_32346; ({ const double t64346 = Jmin(num(element(e_32346, 0.0)), num(h4_32349)); put(t64347, Value(0.0), Value(t64346)); t64346; }); });
(void)({ Value t64349 = e_32346; ({ const double t64348 = Jmax(num(element(e_32346, 1.0)), num(h4_32349)); put(t64349, Value(1.0), Value(t64348)); t64348; }); });
}
}
}
}
}
}
for (Walk t64350(({ const Value t64351 = lots_32315; invoke(t64351, NM(1277), SITE(39998), nullptr, uint32_t(0)); })); t64350.next();) { Value e_32350 = t64350.now();
{
(void)({ const double t64354 = ({ Value t64353 = element(e_32350, 1.0); (num(t64353) - Jmin(0.6, (({ Value t64352 = element(e_32350, 1.0); (num(t64352) - num(element(e_32350, 0.0))); }) * 0.3))); }); put(e_32350, Value(2.0), Value(t64354)); t64354; });
}
}

Value sa_32318 = f3906(4.0, 0.0, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); Value sb_32319 = f3906(0.0, 4.0, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); Value lean5_32320 = listed({Value(({ double t64355 = (num(element(ex_32312, 0.0)) * num(sa_32318)); (t64355 + (num(element(eb_32313, 0.0)) * num(sb_32319))); })), Value(({ double t64356 = (num(element(ex_32312, 1.0)) * num(sa_32318)); (t64356 + (num(element(eb_32313, 1.0)) * num(sb_32319))); }))});
return made(SHAPE(591), {Value(std::fabs(lat2_32304)), Value(near13_32302), phi_32297->v, Value(lat2_32304), ex_32312, eb_32313, lean5_32320, listed({rx_32310, rz_32311}), Value(function(w3907, "body", 1, {lots_32315, out8_32283, ex_32312, eb_32313, H6_32291, swim2_32286, i_32282, Value(lat2_32304), sc_32281, sg_32289, Value(cs2_32298), Value(sn_32299), X_32306, Z6_32307}, 2)), Value(function(w3909, "sheet", 3, {f3_32287, lots_32315, out8_32283, X_32306, ex_32312, eb_32313, Z6_32307, swim2_32286, i_32282, Value(lat2_32304), sc_32281, sg_32289, Value(cs2_32298), Value(sn_32299)}, 2))});
}
// lanesEach 103503
Value w3955(const Call& c) { (void)c;      
return Value(2.0);
}
// hall3 103561
double f3982(double n3_32777, Value s2_32778) { Globals& G = *now_; 
return ((less(s2_32778, Value(0.0), 1) && (n3_32777 == (-1.0))) ? 0.0 : ((less(s2_32778, Value(0.0), 0) && (n3_32777 == 0.0)) ? 2.0 : ((less(({ const Value t65147[] = {Value(5.0), Value(n3_32777), add(s2_32778, Value(2.0))}; call(G.hash_29, undefined, t65147, uint32_t(3)); }), Value(0.3), 0) && ((n3_32777 * G.G11_3300) < 330.0)) ? 2.0 : 1.0)));
}
// function 106358
Value w4085(const Call& c) { Globals& G = *now_; (void)c;   const Value corner4_33449 = c.fn->held_()[0]; const Value from3_33445 = c.fn->held_()[1]; const Value len_33444 = c.fn->held_()[2]; const Value turn4_33453 = c.fn->held_()[3]; const Value W8_33441 = c.fn->held_()[4]; const double reach6_33452 = num(c.fn->held_()[5]); const Value X_33442 = c.fn->held_()[6];  Value y_33476 = c[0]; 
return Value(({ Value t66046 = f4083(y_33476, 1.0, from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, reach6_33452, X_33442); Jmax(num(t66046), (truthy(corner4_33449) ? ({ Value t66045 = ({ const Value t66043[] = {corner4_33449, y_33476}; call(G.round8_3402, undefined, t66043, uint32_t(2)); }); (num(t66045) * num(({ const Value t66044 = get(corner4_33449, NM(464), SITE(41071)); !t66044.none() ? t66044 : element(element(get(corner4_33449, NM(6), SITE(41072)), 0.0), 0.0); }))); }) : 0.0)); }));
}
// draw 106570
Value w4130(const Call& c) { (void)c;   const Value o_33722 = c.fn->held_()[0]; const Value A3_33729 = c.fn->held_()[1];  Value c2_33732 = c[0]; Value k_33733 = c[1]; 
(void)({ const Value t66360 = c2_33732; invoke(t66360, NM(54), SITE(41256), nullptr, uint32_t(0)); });
(void)({ Value t66361 = get(o_33722, NM(1377), SITE(41257)); double t66362 = (((-num(get(A3_33729, NM(514), SITE(41258)))) * 100.0) * num(k_33733)); double t66363 = (100.0 * num(k_33733)); f1587(c2_33732, t66361, Value(t66362), Value(0.0), Value(t66363), made(SHAPE(619), {Value(1.0), get(o_33722, NM(237), SITE(41259)), Value(function(w4131, "tone", 1, {}, 2)), TX(288), Value(!truthy(get(o_33722, NM(519), SITE(41260)))), Value(2.0)})); });
(void)({ const Value t66364 = c2_33732; invoke(t66364, NM(61), SITE(41261), nullptr, uint32_t(0)); });
return undefined;
}
// function 107076
Value w4240(const Call& c) { (void)c;   const Value q2_34251 = c.fn->held_()[0]; const Value ring5_34050 = c.fn->held_()[1]; const Value nor_34053 = c.fn->held_()[2];  const Value t67504 = listOf(c[0]); Value a2_34256 = element(t67504, 0.0); Value b_34257 = element(t67504, 1.0); 
return made(SHAPE(614), {({ const Value t67505[] = {element(element(ring5_34050, a2_34256), b_34257)}; call(q2_34251, undefined, t67505, uint32_t(1)); }), ({ const Value t67506[] = {element(element(nor_34053, a2_34256), b_34257)}; call(q2_34251, undefined, t67506, uint32_t(1)); })});
}
// function 107392
Value w4297(const Call& c) { (void)c;     Value p_34611 = c[0]; 
return element(p_34611, 0.0);
}
// function 107536
Value w4320(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34702 = c.fn->held_()[0]; const Value v_34703 = c.fn->held_()[1]; const Value q2_34686 = c.fn->held_()[2]; const double at14_34707 = num(c.fn->held_()[3]);   
(void)({ const Value t67961[] = {P14_34702, Value((num(element(v_34703, 1.0)) * 0.5)), add(element(v_34703, 0.0), Value(14.0)), Value(1.0), Value(0.95)}; call(G.seat_3424, undefined, t67961, uint32_t(5)); });
if (truthy(get(q2_34686, NM(1762), SITE(42052)))) { (void)({ const Value t67962 = q2_34686; ({ const Value t67963[] = {P14_34702}; invoke(t67962, NM(1762), SITE(42053), t67963, uint32_t(1)); }); });
 } else { (void)({ Value t67965 = ({ const Value t67964[] = {element(v_34703, 0.0), element(v_34703, 2.0), Value(0.62)}; call(G.I_3411, undefined, t67964, uint32_t(3)); }); Value t67966 = ({ 0.0; undefined; }); f4323(P14_34702, Value((at14_34707 * 1.06)), t67965, 1.0, TX(2434), t67966, ({ 0.0; undefined; }), Value(true)); });
 }
return undefined;
}
// at14 124574
Value f4371(double u_34974, double v_34975, double S37_34971, double C4_34972) { 
return glue({({ const Value t68914 = Value(((30.0 + (S37_34971 * u_34974)) + (C4_34972 * v_34975))); ({ const Value t68915[] = {Value(1.0)}; invoke(t68914, NM(157), SITE(42450), t68915, uint32_t(1)); }); }), TX(25), ({ const Value t68916 = Value((((-13.0) + (C4_34972 * u_34974)) - (S37_34971 * v_34975))); ({ const Value t68917[] = {Value(1.0)}; invoke(t68916, NM(157), SITE(42451), t68917, uint32_t(1)); }); })});
}
// of 125162
Value w4383(const Call& c) { (void)c;   const Value span6_35048 = c.fn->held_()[0];  Value i_35049 = c[0]; 
Value n3_35050 = ({ const Value t68985[] = {i_35049}; call(span6_35048, undefined, t68985, uint32_t(1)); });
return (less(n3_35050, Value(1.0), 1) ? glue({TX(2515), n3_35050}) : TX(26));
}
// function 126264
Value w4407(const Call& c) { (void)c;   const double cr_35139 = num(c.fn->held_()[0]); Box* Y_35143 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_35140 = num(c.fn->held_()[2]);  Value q2_35149 = c[0]; Value i_35150 = c[1]; 
return Value(({ double t69107 = (num(q2_35149) * cr_35139); (t69107 + (num(element(Y_35143->v, i_35150)) * sr_35140)); }));
}
// function 134322
Value w4452(const Call& c) { (void)c;   const Value x_35505 = c.fn->held_()[0]; const Value P14_35520 = c.fn->held_()[1];  Value p_35537 = c[0]; Value n4_35538 = c[1]; 
return ({ const Value t69842 = x_35505; const Value t69843 = element(t69842, (truthy(n4_35538) ? TX(89) : TX(90))); ({ Arr* t69844 = array(1); spread(t69844, ({ Arr* t69845 = array(1); spread(t69845, p_35537); const Value t69845r = call(P14_35520, undefined, t69845->a, uint32_t(t69845->n)); keep(t69845); t69845r; })); const Value t69844r = call(t69843, t69842, t69844->a, uint32_t(t69844->n)); keep(t69844); t69844r; }); });
}
// order2 135144
Value f4466(Value cars6_35636, Value by2_35637) { Globals& G = *now_; if (missing(by2_35637)) by2_35637 = TX(2552); 
Value fun_35638 = Value(function(w4467, "fun", 1, {}, 2)); Value l_35639 = ({ const Value t70018 = cars6_35636; ({ const Value t70019[] = {Value(function(w4468, "", 1, {fun_35638}, 2))}; invoke(t70018, NM(4), SITE(43096), t70019, uint32_t(1)); }); }); Value last3_35640 = made(SHAPE(651), {G.FUN_4092, ({ const Value t70022 = ({ const Value t70020 = cars6_35636; ({ const Value t70021[] = {fun_35638}; invoke(t70020, NM(4), SITE(43097), t70021, uint32_t(1)); }); }); ({ const Value t70023[] = {Value(function(w4469, "", 2, {}, 2))}; invoke(t70022, NM(21), SITE(43098), t70023, uint32_t(1)); }); })});
if (equal(by2_35637, TX(2553))) {
return ({ const Value t70026 = listed({made(SHAPE(651), {TX(26), ({ const Value t70024 = l_35639; ({ const Value t70025[] = {f4470(TX(2553))}; invoke(t70024, NM(21), SITE(43099), t70025, uint32_t(1)); }); })}), last3_35640}); ({ const Value t70027[] = {Value(function(w4472, "", 1, {}, 2))}; invoke(t70026, NM(4), SITE(43100), t70027, uint32_t(1)); }); });
}
if (equal(by2_35637, TX(2554))) {
{
Value g_35650 = Value(object());
for (Walk t70028(({ const Value t70029 = l_35639; ({ const Value t70030[] = {f4470(TX(2554))}; invoke(t70029, NM(21), SITE(43101), t70030, uint32_t(1)); }); })); t70028.next();) { Value c2_35651 = t70028.now();
(void)({ const Value t70034 = ({ const Value t70032 = g_35650; const Value t70033 = glue({Value((std::floor((num(get(c2_35651, NM(374), SITE(43102))) / 10.0)) * 10.0)), TX(483)}); Value t70031 = element(t70032, t70033); if (!truthy(t70031)) { t70031 = Value(array()); put(t70032, t70033, t70031); } t70031; }); ({ const Value t70035[] = {c2_35651}; invoke(t70034, NM(5), SITE(43103), t70035, uint32_t(1)); }); });
}
return ({ const Value t70041 = ({ Arr* t70036 = array(2); spread(t70036, ({ const Value t70039 = ({ const Value t70037 = global(NM(2), SITE(43104)); ({ const Value t70038[] = {g_35650}; invoke(t70037, NM(3), SITE(43105), t70038, uint32_t(1)); }); }); ({ const Value t70040[] = {Value(function(w4473, "", 1, {}, 2))}; invoke(t70039, NM(41), SITE(43106), t70040, uint32_t(1)); }); })); t70036->push(last3_35640); Value{t70036}; }); ({ const Value t70042[] = {Value(function(w4474, "", 1, {}, 2))}; invoke(t70041, NM(4), SITE(43107), t70042, uint32_t(1)); }); });
}
}
return ({ const Value t70048 = ({ Arr* t70043 = array(2); spread(t70043, ({ const Value t70046 = ({ const Value t70044 = G.NAMES8_4091; ({ const Value t70045[] = {Value(0.0), Value((-1.0))}; invoke(t70044, NM(197), SITE(43108), t70045, uint32_t(2)); }); }); ({ const Value t70047[] = {Value(function(w4475, "", 1, {l_35639}, 2))}; invoke(t70046, NM(41), SITE(43109), t70047, uint32_t(1)); }); })); t70043->push(last3_35640); Value{t70043}; }); ({ const Value t70049[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t70048, NM(4), SITE(43110), t70049, uint32_t(1)); }); });
}
// bodily 143377
bool f4594(Value x_36212, Box* FAULTS2_35932) { 
return equal(get(element(FAULTS2_35932->v, get(x_36212, NM(166), SITE(44123))), NM(1736), SITE(44124)), TX(1436));
}
Value w4594(const Call& c) { (void)c; Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4594(c[0], FAULTS2_35932)); }
// function 144558
Value w4722(const Call& c) { Globals& G = *now_; (void)c;     Value k_36600 = c[0]; 
return ({ Value t72423; t72423 = ({ const Value t72424 = element(G.LAND_4460, k_36600); if (t72424.none()) goto L72422; get(t72424, NM(1430), SITE(45214)); }); L72422: t72423; });
}
// driveOffers 144600
Value f4727(Value s2_36625) { Globals& G = *now_; 
if ((less(get(s2_36625, NM(18), SITE(45256)), Value(30.0), 0) || !truthy(({ const Value t72475[] = {s2_36625, Value((0.22 + (num(get(s2_36625, NM(18), SITE(45257))) / 300.0)))}; call(G.hit_4340, undefined, t72475, uint32_t(2)); })))) {
return Value(array());
}
Value sat_36626 = ({ const Value t72476[] = {get(s2_36625, NM(1826), SITE(45258))}; call(G.SATURDAY_4379, undefined, t72476, uint32_t(1)); }); Value o_36627 = Value(array());
if (truthy(({ const Value t72477 = sat_36626; ({ const Value t72478[] = {TX(2949)}; invoke(t72477, NM(249), SITE(45259), t72478, uint32_t(1)); }); }))) {
(void)({ const Value t72479 = o_36627; ({ Arr* t72480 = array(3); spread(t72480, (less(get(s2_36625, NM(18), SITE(45260)), Value(45.0), 3) ? listed({made(SHAPE(740), {({ const Value t72481[] = {s2_36625, listed({Value(2.0), Value(3.0), Value(4.0)})}; call(G.pick4_4338, undefined, t72481, uint32_t(2)); }), TX(2950), TX(2951)})}) : Value(array()))); spread(t72480, (less(get(s2_36625, NM(18), SITE(45261)), Value(38.0), 3) ? listed({made(SHAPE(740), {Value(1.0), TX(2952), TX(2953)})}) : Value(array()))); t72480->push(made(SHAPE(740), {Value(7.0), TX(2954), TX(2955)})); const Value t72480r = invoke(t72479, NM(5), SITE(45262), t72480->a, uint32_t(t72480->n)); keep(t72480); t72480r; }); });
}
if (truthy(({ const Value t72484 = ({ const Value t72482 = sat_36626; ({ const Value t72483[] = {TX(518)}; invoke(t72482, NM(249), SITE(45263), t72483, uint32_t(1)); }); }); !truthy(t72484) ? t72484 : Value(less(get(s2_36625, NM(18), SITE(45264)), Value(40.0), 3)); }))) {
(void)({ const Value t72485 = o_36627; ({ const Value t72486[] = {made(SHAPE(740), {Value(1.0), TX(2952), TX(2956)}), made(SHAPE(740), {Value(13.0), TX(2957), TX(2956)})}; invoke(t72485, NM(5), SITE(45265), t72486, uint32_t(2)); }); });
}
Value d_36628 = ({ const Value t72487[] = {s2_36625, (truthy(lengthOf(o_36627, SITE(45266))) ? o_36627 : listed({null}))}; call(G.pick4_4338, undefined, t72487, uint32_t(2)); });
if ((!truthy(d_36628) || ({ Value t72490 = get(({ Value t72488 = get(s2_36625, NM(1877), SITE(45267)); element(t72488, get(d_36628, NM(1718), SITE(45268))); }), NM(904), SITE(45269)); less(t72490, ({ const Value t72489[] = {s2_36625}; call(G.stamp2_4429, undefined, t72489, uint32_t(1)); }), 1); }))) {
return Value(array());
}
return listed({({ Obj* t72491 = object(3); copyInto(t72491, d_36628); t72491->put(NM(14), Value(0.4)); t72491->put(NM(1927), ({ const Value t72492[] = {Value(Jmin(2500.0, (num(get(({ Value t72493 = G.CARS4_4344; element(t72493, get(d_36628, NM(92), SITE(45270))); }), NM(1914), SITE(45271))) * 0.03)))}; call(G.round52_4334, undefined, t72492, uint32_t(1)); })); Value{t72491}; })});
}
// function 147662
Value w4948(const Call& c) { (void)c;     Value p2_37385 = c[0]; 
(void)({ const Value t75139 = p2_37385; ({ const Value t75140[] = {TX(3615), TX(3616)}; invoke(t75139, NM(766), SITE(47688), t75140, uint32_t(2)); }); });
return undefined;
}
// function 147676
Value w4951(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37391 = c[0]; 
return ({ const Value t75150[] = {p2_37391, Value(0.14), TX(1643)}; call(G.spanner_1369, undefined, t75150, uint32_t(3)); });
}
// function 148558
Value w5010(const Call& c) { (void)c;   const Value x_37640 = c.fn->held_()[0]; const Value y_37638 = c.fn->held_()[1]; const bool old3_37637 = truthy(c.fn->held_()[2]); const Value i1_37623 = c.fn->held_()[3]; const Value i2_37624 = c.fn->held_()[4];  Value p_37644 = c[0]; 
(void)({ const Value t75629 = p_37644; ({ const Value t75630[] = {x_37640, Value(0.0), Value(function(w5011, "", 1, {y_37638}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t75629, NM(410), SITE(48026), t75630, uint32_t(6)); }); });
(void)({ const Value t75631 = p_37644; ({ const Value t75632[] = {x_37640, y_37638, Value(function(w5012, "", 1, {Value(old3_37637), i1_37623, i2_37624}, 2))}; invoke(t75631, NM(410), SITE(48027), t75632, uint32_t(3)); }); });
return undefined;
}
// view 148568
Value w5014(const Call& c) { (void)c;   const Value G15_37622 = c.fn->held_()[0]; const Value a2_37633 = c.fn->held_()[1];  Value t_37649 = c[0]; 
return (less(t_37649, Value(8.7), 0) ? listed({add(get(G15_37622, NM(514), SITE(48031)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t75639 = a2_37633; ({ const Value t75640[] = {t_37649}; invoke(t75639, NM(296), SITE(48032), t75640, uint32_t(1)); }); }));
}
// function 148924
Value w5038(const Call& c) { (void)c;   const Value p2_37746 = c.fn->held_()[0];  const Value t75877 = listOf(c[0]); Value a2_37747 = element(t75877, 0.0); Value w2_37748 = element(t75877, 1.0); Value h5_37749 = element(t75877, 2.0); Value q3_37750 = element(t75877, 3.0); Value n3_37751 = c[1]; 
(void)({ const Value t75878 = p2_37746; ({ const Value t75879[] = {a2_37747, Value(0.0), w2_37748, h5_37749, TX(3754), TX(3755), Value(0.02)}; invoke(t75878, NM(108), SITE(48159), t75879, uint32_t(7)); }); });
(void)({ const Value t75880 = p2_37746; ({ const Value t75881[] = {add(a2_37747, Value(0.008)), Value(0.006), Value((num(w2_37748) - 0.016)), Value((num(h5_37749) * (0.35 + (0.1 * Jmod((num(n3_37751) * 3.0), 5.0))))), element(listed({TX(3756), TX(3582), TX(3490), TX(3757), TX(3758), TX(3756), TX(3759)}), n3_37751), Value(0.0)}; invoke(t75880, NM(108), SITE(48160), t75881, uint32_t(6)); }); });
(void)({ const Value t75882 = p2_37746; ({ const Value t75883[] = {Value((num(a2_37747) - 0.004)), Value((num(h5_37749) - 0.015)), add(w2_37748, Value(0.008)), Value(0.022), ({ Value t75884 = listed({TX(1610), TX(1618), TX(1612)}); element(t75884, Jmod(num(n3_37751), 3.0)); })}; invoke(t75882, NM(108), SITE(48161), t75883, uint32_t(5)); }); });
(void)({ const Value t75885 = p2_37746; ({ const Value t75886[] = {add(a2_37747, Value(0.012)), Value((num(h5_37749) * 0.3)), Value((num(w2_37748) - 0.024)), Value(0.042), TX(3743), Value(0.0)}; invoke(t75885, NM(108), SITE(48162), t75886, uint32_t(6)); }); });
(void)({ const Value t75887 = p2_37746; ({ const Value t75888[] = {q3_37750, add(a2_37747, Value((num(w2_37748) / 2.0))), Value(((num(h5_37749) * 0.3) + 0.01)), Value(0.026), TX(3745)}; invoke(t75887, NM(104), SITE(48163), t75888, uint32_t(5)); }); });
return undefined;
}
// function 150680
Value w5183(const Call& c) { (void)c;     Value p3_38208 = c[0]; 
(void)({ const Value t77375 = p3_38208; ({ const Value t77376[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.28), TX(3790), Value(1.0), Value(0.008)}; invoke(t77375, NM(108), SITE(48928), t77376, uint32_t(7)); }); });
(void)({ const Value t77377 = p3_38208; ({ const Value t77378[] = {Value((-0.06)), Value(0.26), Value(0.12), Value(0.045), TX(1607), Value(1.0), Value(0.008)}; invoke(t77377, NM(108), SITE(48929), t77378, uint32_t(7)); }); });
(void)({ const Value t77379 = p3_38208; ({ const Value t77380[] = {Value((-0.02)), Value(0.29), Value(0.04), Value(0.02), TX(4027), Value(0.0)}; invoke(t77379, NM(108), SITE(48930), t77380, uint32_t(6)); }); });
return undefined;
}
// function 150969
Value w5206(const Call& c) { (void)c;     Value p2_38260 = c[0]; 
(void)({ const Value t77532 = p2_38260; ({ const Value t77533[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4075)}; invoke(t77532, NM(108), SITE(49031), t77533, uint32_t(5)); }); });
(void)({ const Value t77534 = p2_38260; ({ const Value t77535[] = {TX(4076), Value(0.08), Value(0.055), Value(0.034), TX(3813)}; invoke(t77534, NM(104), SITE(49032), t77535, uint32_t(5)); }); });
(void)({ const Value t77536 = p2_38260; ({ const Value t77537[] = {TX(4077), Value(0.08), Value(0.03), Value(0.014), TX(3990)}; invoke(t77536, NM(104), SITE(49033), t77537, uint32_t(5)); }); });
(void)({ const Value t77538 = p2_38260; ({ const Value t77539[] = {TX(4078), Value(0.08), Value(0.01), Value(0.014), TX(3990)}; invoke(t77538, NM(104), SITE(49034), t77539, uint32_t(5)); }); });
return undefined;
}
// v10 151174
Value f5212(Value p_38278, Value s2_38279) { Globals& G = *now_; if (missing(s2_38279)) s2_38279 = Value(object()); 
(void)f1717(p_38278, Value(5.0), made(SHAPE(325), {Value(0.0), TX(211)}));
double a2_38280 = (-0.4175);
(void)({ const Value t77575 = p_38278; ({ const Value t77576[] = {Value((a2_38280 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4085), Value(0.0)}; invoke(t77575, NM(108), SITE(49051), t77576, uint32_t(6)); }); });
for (Walk t77577(listed({Value(1.0), Value(0.0)})); t77577.next();) { Value far6_38284 = t77577.now();
{ double q2_38285 = 0.0;
for (; (q2_38285 < 5.0); (q2_38285 = (q2_38285 + 1.0))) {
{
double x_38286 = ({ double t77579 = f5213(q2_38285, a2_38280); (t77579 + (truthy(far6_38284) ? 0.05 : 0.0)); }); double y_38287 = (truthy(far6_38284) ? 0.515 : 0.49); Value c2_38288 = (truthy(far6_38284) ? TX(4086) : TX(1643)); double h4_38289 = 0.115;
(void)({ const Value t77580 = p_38278; ({ const Value t77581[] = {glue({TX(1625), Value((x_38286 - 0.02)), TX(190), Value(y_38287), TX(1507), Value((x_38286 - 0.02)), TX(190), Value((y_38287 + (h4_38289 * 0.6))), TX(190), Value((x_38286 - 0.036)), TX(190), Value((y_38287 + h4_38289)), TX(1875), Value((x_38286 + 0.036)), TX(1507), Value((x_38286 + 0.02)), TX(190), Value((y_38287 + (h4_38289 * 0.6))), TX(190), Value((x_38286 + 0.02)), TX(190), Value(y_38287), TX(3439)}), ({ const Value t77582 = p_38278; ({ const Value t77583[] = {Value((x_38286 - 0.036)), Value(0.0), Value((x_38286 + 0.036)), Value(0.0), listed({Value(0.0), TX(1640)}), listed({Value(0.45), c2_38288}), listed({Value(1.0), TX(1661)})}; invoke(t77582, NM(201), SITE(49052), t77583, uint32_t(7)); }); }), G.INK14_4772, Value(0.005)}; invoke(t77580, NM(766), SITE(49053), t77581, uint32_t(4)); }); });
(void)({ const Value t77584 = p_38278; ({ const Value t77585[] = {Value(x_38286), Value((y_38287 + h4_38289)), Value(0.036), Value(0.009), TX(1673), G.INK14_4772, Value(0.004)}; invoke(t77584, NM(599), SITE(49054), t77585, uint32_t(7)); }); });
if ((!truthy(far6_38284) && ((q2_38285 == 1.0) || (q2_38285 == 3.0)))) {
{
(void)({ const Value t77586 = p_38278; ({ const Value t77587[] = {glue({TX(1625), Value((x_38286 - 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(1507), Value((x_38286 - 0.02)), TX(190), Value(((y_38287 + h4_38289) + 0.02)), TX(190), Value((x_38286 - 0.006)), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 + 0.008)), TX(190), Value(((y_38287 + h4_38289) + 0.026)), TX(190), Value((x_38286 + 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(1507), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) - 0.012)), TX(190), Value((x_38286 - 0.031)), TX(190), Value((y_38287 + h4_38289)), TX(3439)}), TX(4087), Value(0.0)}; invoke(t77586, NM(766), SITE(49055), t77587, uint32_t(3)); }); });
(void)({ const Value t77588 = p_38278; ({ const Value t77589[] = {Value((x_38286 + 0.01)), Value(((y_38287 + h4_38289) + 0.008)), Value(0.005), TX(4088), Value(0.0)}; invoke(t77588, NM(94), SITE(49056), t77589, uint32_t(5)); }); });
if ((q2_38285 == 3.0)) {
{
(void)({ const Value t77590 = p_38278; ({ const Value t77591[] = {glue({TX(1625), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 - 0.006)), TX(190), Value(((y_38287 + h4_38289) + 0.05)), TX(190), Value((x_38286 - 0.024)), TX(190), Value(((y_38287 + h4_38289) + 0.062)), TX(1625), Value(x_38286), TX(190), Value(((y_38287 + h4_38289) + 0.012)), TX(1507), Value((x_38286 + 0.004)), TX(190), Value(((y_38287 + h4_38289) + 0.04)), TX(190), Value((x_38286 + 0.02)), TX(190), Value(((y_38287 + h4_38289) + 0.046))}), Value(0.0), TX(4089), Value(0.005)}; invoke(t77590, NM(766), SITE(49057), t77591, uint32_t(4)); }); });
}
}
(void)({ const Value t77592 = p_38278; ({ const Value t77593[] = {glue({TX(1625), Value((x_38286 - 0.024)), TX(190), Value(((y_38287 + h4_38289) - 0.02)), TX(4090)}), Value(0.0), TX(4087), Value(0.006)}; invoke(t77592, NM(766), SITE(49058), t77593, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t77594 = p_38278; ({ const Value t77595[] = {Value((a2_38280 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1658), Value(0.0)}; invoke(t77594, NM(108), SITE(49059), t77595, uint32_t(6)); }); });
Value R3_38282 = ({ const Value t77596[] = {Value(5.0)}; call(G.rng6_4775, undefined, t77596, uint32_t(1)); });
{ double n3_38290 = 0.0;
for (; (n3_38290 < 16.0); (n3_38290 = (n3_38290 + 1.0))) {
{
double x_38291 = ((a2_38280 + 0.06) + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.66)); double y_38292 = (0.274 + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t77598 = p_38278; ({ const Value t77599[] = {listed({listed({Value(x_38291), Value(y_38292)}), listed({Value(((x_38291 + 0.02) + (num(call(R3_38282, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_38292 + ((num(call(R3_38282, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1694), Value(0.0025)}; invoke(t77598, NM(168), SITE(49060), t77599, uint32_t(3)); }); });
}
} }
for (Walk t77600(listed({listed({Value(0.0), Value((a2_38280 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_38280 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_38280 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_38280 + 0.15)), Value(0.135)})})); t77600.next();) { const Value t77601 = listOf(t77600.now()); Value n3_38293 = element(t77601, 0.0); Value x_38294 = element(t77601, 1.0); Value y_38295 = element(t77601, 2.0);
(void)({ const Value t77602 = p_38278; ({ const Value t77603[] = {x_38294, y_38295, Value(function(w5214, "", 1, {n3_38293}, 2))}; invoke(t77602, NM(410), SITE(49061), t77603, uint32_t(3)); }); });
}
(void)({ const Value t77604 = p_38278; ({ const Value t77605[] = {Value((a2_38280 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1647), Value(0.0), Value(0.008)}; invoke(t77604, NM(108), SITE(49062), t77605, uint32_t(7)); }); });
(void)({ const Value t77606 = p_38278; ({ const Value t77607[] = {Value((a2_38280 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(3802), Value(0.0)}; invoke(t77606, NM(108), SITE(49063), t77607, uint32_t(6)); }); });
(void)({ const Value t77608 = p_38278; ({ const Value t77609[] = {glue({TX(1625), Value((a2_38280 + 0.31)), TX(4091), Value((a2_38280 + 0.42)), TX(4092)}), Value(0.0), TX(1647), Value(0.007)}; invoke(t77608, NM(766), SITE(49064), t77609, uint32_t(4)); }); });
if ((({ Value t77610 = get(p_38278, NM(117), SITE(49065)); (num(t77610) * num(get(G.Pen2_1335, NM(88), SITE(49066)))); }) > 190.0)) {
(void)({ const Value t77611 = p_38278; ({ const Value t77612[] = {TX(4093), Value((a2_38280 + 0.37)), Value(0.172), Value(0.034), TX(1650), TX(34), Value(600.0)}; invoke(t77611, NM(104), SITE(49067), t77612, uint32_t(7)); }); });
}
return undefined;
}
Value w5212(const Call& c) { (void)c;  return Value(f5212(c[0], c[1])); }
// function 151767
Value w5245(const Call& c) { (void)c;     Value p2_38381 = c[0]; 
return f1719(p2_38381, undefined);
}
// view 151779
Value w5250(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38386 = c.fn->held_()[0];  Value t_38389 = c[0]; 
return (less(t_38389, Value(7.2), 0) ? listed({Value((num(X_38386) - 0.1)), Value(1.0), ({ const Value t77931[] = {Value(1.5), Value(1.75), ({ const Value t77932[] = {t_38389, Value(0.0), Value(6.0)}; call(G.S19_4773, undefined, t77932, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77931, uint32_t(3)); })}) : (less(t_38389, Value(12.2), 0) ? listed({({ const Value t77933[] = {add(X_38386, Value(0.16)), add(X_38386, Value(0.34)), ({ const Value t77934[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77934, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77933, uint32_t(3)); }), ({ const Value t77935[] = {Value(1.02), Value(0.66), ({ const Value t77936[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77936, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77935, uint32_t(3)); }), ({ const Value t77937[] = {Value(5.4), Value(5.8), ({ const Value t77938[] = {t_38389, Value(9.6), Value(10.8)}; call(G.S19_4773, undefined, t77938, uint32_t(3)); })}; call(G.mix25_4768, undefined, t77937, uint32_t(3)); })}) : listed({X_38386, Value(1.0), Value(1.7)})));
}
// fx 152064
Value w5325(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38621 = c.fn->held_()[0]; const double t0_38613 = num(c.fn->held_()[1]); const double x02_38614 = num(c.fn->held_()[2]); const Value G15_38611 = c.fn->held_()[3];  Value x__38628 = c[0]; Value V3_38629 = c[1]; 
if (truthy(({ const Value t78293[] = {t_38621, Value((t0_38613 + 0.28)), Value((t0_38613 + 1.6))}; call(G.on6_4774, undefined, t78293, uint32_t(3)); }))) {
(void)({ const Value t78294[] = {x__38628, ({ const Value t78295 = V3_38629; ({ const Value t78296[] = {add(f5320(t_38621, x02_38614, G15_38611, t0_38613), Value(0.4))}; invoke(t78295, NM(90), SITE(49470), t78296, uint32_t(1)); }); }), Value(({ Value t78297 = get(V3_38629, NM(33), SITE(49471)); (num(t78297) - (0.04 * num(get(V3_38629, NM(117), SITE(49472))))); })), get(V3_38629, NM(117), SITE(49473)), t_38621, Value(16.0), Value(0.9)}; call(G.sparks2_4593, undefined, t78294, uint32_t(7)); });
}
return undefined;
}
// x 152146
double f5353(Value t_38710, double hit2_38705) { Globals& G = *now_; 
return (less(t_38710, Value(hit2_38705), 0) ? ((-9.5) * Jpow((1.0 - (num(t_38710) / hit2_38705)), 1.15)) : ({ double t78457 = (0.32 * (1.0 - std::exp(((-(num(t_38710) - hit2_38705)) * 6.0)))); (t78457 - (0.22 * num(({ const Value t78456[] = {t_38710, Value((hit2_38705 + 0.3)), Value((hit2_38705 + 1.4))}; call(G.S19_4773, undefined, t78456, uint32_t(3)); })))); }));
}
// sheet9 152349
Value f5401(Value p_38874, Value G15_38855, Value t_38867, double D9_38860, double A3_38857) { 
double a2_38875 = (num(get(G15_38855, NM(514), SITE(49827))) - 0.5); Value b_38876 = add(get(G15_38855, NM(512), SITE(49828)), Value(0.55)); double h4_38877 = Jmax(2.6, num(add(get(G15_38855, NM(407), SITE(49829)), Value(0.4))));
(void)({ const Value t78775 = p_38874; ({ const Value t78776[] = {Value(a2_38875), Value(0.01), Value((num(b_38876) - a2_38875)), Value(h4_38877), TX(4213), TX(4214), Value(0.0), Value(0.01)}; invoke(t78775, NM(108), SITE(49830), t78776, uint32_t(8)); }); });
{ double x_38878 = (a2_38875 + 0.22); double n3_38879 = 0.0;
for (; less(Value(x_38878), b_38876, 0); (void)(x_38878 = (x_38878 + 0.31)), (n3_38879 = (n3_38879 + 1.0))) {
(void)({ const Value t78778 = p_38874; ({ const Value t78779[] = {listed({listed({Value(x_38878), Value(h4_38877)}), listed({Value(({ double t78782 = ({ double t78780 = x_38878; (t78780 + (0.05 * std::sin((n3_38879 * 2.3)))); }); (t78782 + ((less(t_38867, Value(D9_38860), 0) && less(t_38867, Value(A3_38857), 1)) ? (0.012 * std::sin(({ double t78781 = (num(t_38867) * 5.0); (t78781 + n3_38879); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_38879) & i32(1.0))) ? TX(4215) : TX(4216)), Value(0.016)}; invoke(t78778, NM(168), SITE(49831), t78779, uint32_t(3)); }); });
} }
{ double x_38880 = (a2_38875 + 0.1);
for (; less(Value(x_38880), b_38876, 0); (void)(x_38880 = (x_38880 + 0.72))) {
(void)({ const Value t78784 = p_38874; ({ const Value t78785[] = {Value(x_38880), Value((h4_38877 - 0.02)), Value(function(w5402, "", 1, {}, 2)), Value((0.06 * std::sin((x_38880 * 5.0))))}; invoke(t78784, NM(410), SITE(49832), t78785, uint32_t(4)); }); });
} }
return undefined;
}
Value w5401(const Call& c) { (void)c; const Value G15_38855 = c.fn->held_()[0]; const Value t_38867 = c.fn->held_()[1]; const double D9_38860 = num(c.fn->held_()[2]); const double A3_38857 = num(c.fn->held_()[3]); return Value(f5401(c[0], G15_38855, t_38867, D9_38860, A3_38857)); }
// ground 817
Value w5837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_40463 = c[0]; Value X_40464 = c[1]; Value eye3_40465 = c[2]; Value k_40466 = c[3]; Value w_40467 = c[4]; Value y02_40468 = c[5]; Value y12_40469 = c[6]; Value col_40470 = c[7]; Value t83068 = c[8]; if (t83068.undef()) t83068 = Value(6.0); Value n3_40471 = t83068; 
double v_40472 = std::fabs(num(get(self, NM(150), SITE(53654)))); Value q2_40473 = ({ const Value t83069[] = {Value(v_40472), Value(8.0), Value(30.0)}; call(G.ease_28, undefined, t83069, uint32_t(3)); });
if ((!truthy(get(self, NM(1436), SITE(53655))) || less(q2_40473, Value(0.02), 0))) {
return undefined;
}
double sm_40474 = (v_40472 * 0.03);
(void)({ const Value t83070 = col_40470; set(c2_40463, NM(140), t83070, SITE(53656)); t83070; });
(void)({ const double t83071 = 1.0; set(c2_40463, NM(144), Value(t83071), SITE(53657)); t83071; });
(void)({ const Value t83072 = c2_40463; const Value t83074 = get(t83072, NM(163), SITE(53658)); const double t83075 = (num(t83074) * num(q2_40473)); set(t83072, NM(163), Value(t83075), SITE(53659)); t83075; });
(void)({ const Value t83076 = c2_40463; invoke(t83076, NM(141), SITE(53660), nullptr, uint32_t(0)); });
{ double e_40475 = 0.0;
for (; less(Value(e_40475), n3_40471, 0); (e_40475 = (e_40475 + 1.0))) {
{
Value y_40476 = ({ const Value t83078[] = {y02_40468, y12_40469, Value(((e_40475 + 0.5) / num(n3_40471)))}; call(G.mix_26, undefined, t83078, uint32_t(3)); }); double gap3_40477 = (6.0 + (1.7 * e_40475));
{ double i_40478 = (std::floor(((num(eye3_40465) - sm_40474) / gap3_40477)) - 1.0);
for (; ({ double t83080 = (i_40478 * gap3_40477); less(Value(t83080), add(add(eye3_40465, Value((num(w_40467) / num(k_40466)))), Value(sm_40474)), 0); }); (i_40478 = (i_40478 + 1.0))) {
{
Value r_40479 = ({ const Value t83081[] = {Value(77.0), Value((1600.0 + e_40475)), Value(i_40478)}; call(G.hash_29, undefined, t83081, uint32_t(3)); });
if (less(r_40479, Value(0.55), 1)) {
continue;
}
double m3_40480 = (({ double t83082 = i_40478; (t83082 + (num(r_40479) / 0.55)); }) * gap3_40477); double l_40481 = (0.2 + (sm_40474 * (0.4 + (0.77 * num(({ const Value t83083[] = {Value(78.0), Value((1600.0 + e_40475)), Value(i_40478)}; call(G.hash_29, undefined, t83083, uint32_t(3)); }))))));
(void)({ const Value t83084 = c2_40463; ({ const Value t83085[] = {({ const Value t83086[] = {Value((m3_40480 - l_40481))}; call(X_40464, undefined, t83086, uint32_t(1)); }), y_40476}; invoke(t83084, NM(148), SITE(53661), t83085, uint32_t(2)); }); });
(void)({ const Value t83087 = c2_40463; ({ const Value t83088[] = {({ const Value t83089[] = {Value((m3_40480 + l_40481))}; call(X_40464, undefined, t83089, uint32_t(1)); }), y_40476}; invoke(t83087, NM(147), SITE(53662), t83088, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t83090 = c2_40463; invoke(t83090, NM(145), SITE(53663), nullptr, uint32_t(0)); });
(void)({ const Value t83091 = c2_40463; const Value t83093 = get(t83091, NM(163), SITE(53664)); const double t83094 = (num(t83093) / num(q2_40473)); set(t83091, NM(163), Value(t83094), SITE(53665)); t83094; });
return undefined;
}
// open10 983
Value w5849(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K_40606 = c.fn->held_()[0];  Value X_40643 = c[0]; 
return ({ const Value t83421 = self; ({ const Value t83422[] = {K_40606, X_40643}; invoke(t83421, NM(350), SITE(53954), t83422, uint32_t(2)); }); });
}
// draw 1714
Value w5927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_40987 = c[0]; 
Value x_40988 = ({ const Value t84171 = get(self, NM(64), SITE(54670)); invoke(t84171, NM(1169), SITE(54671), nullptr, uint32_t(0)); });
if (truthy(({ const bool t84173 = (!truthy(x_40988) || !truthy(get(self, NM(110), SITE(54672)))); t84173 ? Value(t84173) : ({ const Value t84172 = get(G.HUD_143, NM(1562), SITE(54673)); !truthy(t84172) ? t84172 : Value(!truthy(get(self, NM(542), SITE(54674)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t84174 = get(self, NM(542), SITE(54675)); truthy(t84174) ? t84174 : get(G.low_140, NM(2255), SITE(54676)); }))) {
return ({ const Value t84175 = self; ({ const Value t84176[] = {x_40988, t_40987}; invoke(t84175, NM(213), SITE(54677), t84176, uint32_t(2)); }); });
}
const Value t84177 = get(self, NM(64), SITE(54678)); needObject(t84177); Value w_40989 = get(t84177, NM(30), SITE(54679)); Value h4_40990 = get(t84177, NM(167), SITE(54680)); double L2_40991 = std::ceil((num(lengthOf(get(self, NM(110), SITE(54681)), SITE(54682))) / 2.0)); Value row7_40992 = ({ const Value t84178 = get(self, NM(1363), SITE(54683)); !truthy(t84178) ? t84178 : lengthOf(get(self, NM(110), SITE(54684)), SITE(54685)); }); Value cw_40993 = (truthy(row7_40992) ? Value(((num(w_40989) - (14.0 * (num(row7_40992) - 1.0))) / num(row7_40992))) : ({ const Value t84179[] = {w_40989}; call(G.flank_144, undefined, t84179, uint32_t(1)); })); double ch2_40994 = (truthy(row7_40992) ? 62.0 : Jmin(66.0, (num(h4_40990) / 4.0))); double y02_40995 = ((num(h4_40990) - (ch2_40994 * 4.0)) / 2.0); double fs_40997 = Jmin(Jmin(25.0, (ch2_40994 * 0.42)), Jmax(13.0, ((ch2_40994 - 31.0) / 0.82)));
if (truthy(({ const Value t84180 = get(get(self, NM(64), SITE(54686)), NM(2260), SITE(54687)); truthy(t84180) ? t84180 : Value(!truthy(get(self, NM(2444), SITE(54688)))); }))) {
{
(void)({ const Value t84182 = ({ const Value t84181[] = {Value(100.0), Value(600.0)}; call(G.F_114, undefined, t84181, uint32_t(2)); }); set(x_40988, NM(48), t84182, SITE(54689)); t84182; });
double n3_40999 = (num(get(({ const Value t84183 = x_40988; ({ const Value t84184[] = {TX(33)}; invoke(t84183, NM(50), SITE(54690), t84184, uint32_t(1)); }); }), NM(51), SITE(54691))) / 100.0); double dot3_41000 = (num(get(({ const Value t84185 = x_40988; ({ const Value t84186[] = {TX(2645)}; invoke(t84185, NM(50), SITE(54692), t84186, uint32_t(1)); }); }), NM(51), SITE(54693))) / 100.0); double minus_41001 = (num(get(({ const Value t84187 = x_40988; ({ const Value t84188[] = {TX(4437)}; invoke(t84187, NM(50), SITE(54694), t84188, uint32_t(1)); }); }), NM(51), SITE(54695))) / 100.0);
(void)({ const Value t84190 = ({ const Value t84189[] = {Value(12.0)}; call(G.F_114, undefined, t84189, uint32_t(1)); }); set(x_40988, NM(48), t84190, SITE(54696)); t84190; });
(void)({ const Value t84193 = ({ const Value t84191 = get(self, NM(110), SITE(54697)); ({ const Value t84192[] = {Value(function(w5929, "", 1, {Value(dot3_41000), Value(minus_41001), Value(n3_40999), Value(fs_40997), cw_40993, x_40988}, 2))}; invoke(t84191, NM(41), SITE(54698), t84192, uint32_t(1)); }); }); set(self, NM(2444), t84193, SITE(54699)); t84193; });
}
}
(void)({ const Value t84194 = get(self, NM(64), SITE(54700)); ({ const Value t84195[] = {Value(function(w5932, "", 1, {Value(ch2_40994), Value(fs_40997), cw_40993, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995), self}, 2))}; invoke(t84194, NM(2443), SITE(54701), t84195, uint32_t(1)); }); });
if (truthy(get(G.EYE_147, NM(81), SITE(54702)))) {
{
(void)({ const Value t84196 = TX(1850); set(x_40988, NM(281), t84196, SITE(54703)); t84196; });
(void)({ const Value t84197 = glue({TX(4755), Value((1.0 - (0.72 * num(get(G.EYE_147, NM(81), SITE(54704)))))), TX(76)}); set(x_40988, NM(49), t84197, SITE(54705)); t84197; });
(void)({ const Value t84198 = x_40988; ({ const Value t84199[] = {Value(0.0), Value(0.0), w_40989, h4_40990}; invoke(t84198, NM(243), SITE(54706), t84199, uint32_t(4)); }); });
(void)({ const Value t84200 = TX(99); set(x_40988, NM(281), t84200, SITE(54707)); t84200; });
}
}
(void)({ const Value t84201 = get(self, NM(110), SITE(54708)); ({ const Value t84202[] = {Value(function(w5934, "", 2, {Value(ch2_40994), t_40987, cw_40993, x_40988, row7_40992, h4_40990, Value(L2_40991), w_40989, Value(y02_40995), self}, 2))}; invoke(t84201, NM(12), SITE(54709), t84202, uint32_t(1)); }); });
(void)({ const double t84203 = 1.0; set(x_40988, NM(163), Value(t84203), SITE(54710)); t84203; });
return undefined;
}
// bend 2144
Value w5992(const Call& c) { (void)c;     Value r_41344 = c[0]; 
double m3_41345 = ((std::ceil(((num(r_41344) * 1.12) / 1000.0)) * 1000.0) + 1000.0);
return listed({listed({Value(0.0), Value((-140.0))}), listed({Value(3000.0), Value((-96.0))}), listed({Value(m3_41345), Value(118.0)})});
}
// live 2163
Value w5994(const Call& c) { (void)c;   const Value clamp51_41244 = c.fn->held_()[0]; const Value press3_41249 = c.fn->held_()[1]; const Value U2_41253 = c.fn->held_()[2]; const Value oilT2_41246 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value water5_41247 = c.fn->held_()[5];  Value p_41350 = c[0]; Value S37_41351 = c[1]; Value D9_41352 = c[2]; Value v_41353 = c[3]; 
Value t_41354 = get(v_41353, NM(104), SITE(55202)); Value B12_41355 = ({ const Value t84831[] = {({ const Value t84832[] = {t_41354, D9_41352}; call(press3_41249, undefined, t84832, uint32_t(2)); })}; call(clamp51_41244, undefined, t84831, uint32_t(1)); }); Value rows3_41356 = listed({listed({TX(4805), ({ const Value t84836 = ({ const Value t84833 = U2_41253; ({ const Value t84834[] = {TX(4702), Value(Jmax(0.0, num(({ const Value t84835 = get(t_41354, NM(1840), SITE(55203)); truthy(t84835) ? t84835 : Value(0.0); }))))}; invoke(t84833, NM(274), SITE(55204), t84834, uint32_t(2)); }); }); ({ const Value t84837[] = {({ const Value t84838 = U2_41253; ({ const Value t84839[] = {TX(4702), Value(2.0)}; invoke(t84838, NM(2414), SITE(55205), t84839, uint32_t(2)); }); })}; invoke(t84836, NM(157), SITE(55206), t84837, uint32_t(1)); }); }), B12_41355, TX(4858)}), listed({TX(3581), Value(toStr(Value(Jround(num(({ const Value t84840 = U2_41253; ({ const Value t84841[] = {TX(4603), get(t_41354, NM(2212), SITE(55207))}; invoke(t84840, NM(274), SITE(55208), t84841, uint32_t(2)); }); })))))), ({ const Value t84842[] = {t_41354}; call(oilT2_41246, undefined, t84842, uint32_t(1)); }), TX(4859)}), listed({TX(4860), ({ const Value t84846 = ({ const Value t84843 = U2_41253; ({ const Value t84844[] = {TX(4702), ({ const Value t84845 = get(t_41354, NM(2453), SITE(55209)); truthy(t84845) ? t84845 : Value(0.0); })}; invoke(t84843, NM(274), SITE(55210), t84844, uint32_t(2)); }); }); ({ const Value t84847[] = {({ const Value t84848 = U2_41253; ({ const Value t84849[] = {TX(4702), Value(1.0)}; invoke(t84848, NM(2414), SITE(55211), t84849, uint32_t(2)); }); })}; invoke(t84846, NM(157), SITE(55212), t84847, uint32_t(1)); }); }), ({ const Value t84850[] = {t_41354}; call(oilP2_41245, undefined, t84850, uint32_t(1)); }), TX(4859)}), listed({TX(4795), Value(toStr(Value(Jround(num(({ const Value t84851 = U2_41253; ({ const Value t84852[] = {TX(4603), get(t_41354, NM(2471), SITE(55213))}; invoke(t84851, NM(274), SITE(55214), t84852, uint32_t(2)); }); })))))), ({ const Value t84853[] = {t_41354}; call(water5_41247, undefined, t84853, uint32_t(1)); }), TX(4859)}), listed({TX(3859), Value(toStr(Value(Jround((100.0 * num(({ const Value t84854 = get(t_41354, NM(522), SITE(55215)); truthy(t84854) ? t84854 : Value(0.0); }))))))), ({ const Value t84855 = get(t_41354, NM(522), SITE(55216)); truthy(t84855) ? t84855 : Value(0.0); }), TX(4861)})});
if (truthy(get(v_41353, NM(81), SITE(55217)))) {
(void)({ const Value t84856 = rows3_41356; ({ const Value t84857[] = {Value(function(w5995, "", 2, {p_41350, clamp51_41244}, 2))}; invoke(t84856, NM(12), SITE(55218), t84857, uint32_t(1)); }); });
}
(void)({ const Value t84858 = p_41350; ({ const Value t84859[] = {get(v_41353, NM(57), SITE(55219)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t84860 = v_41353; ({ const Value t84861[] = {TX(4862), TX(4863)}; invoke(t84860, NM(205), SITE(55220), t84861, uint32_t(2)); }); }), TX(4864), made(SHAPE(1071), {Value(18.0)})}; invoke(t84858, NM(2472), SITE(55221), t84859, uint32_t(7)); }); });
(void)({ const Value t84862 = p_41350; ({ const Value t84863[] = {get(v_41353, NM(879), SITE(55222)), Value((-43.0)), Value(58.0), Value(15.0), TX(4862), TX(4864), made(SHAPE(1072), {Value(3.0), Value(34.0)})}; invoke(t84862, NM(2472), SITE(55223), t84863, uint32_t(7)); }); });
(void)({ const Value t84864 = p_41350; ({ const Value t84865[] = {get(v_41353, NM(2473), SITE(55224)), Value((-43.0)), Value(71.4), Value(6.6), TX(4865), made(SHAPE(1073), {Value(1.0), Value(34.0)})}; invoke(t84864, NM(60), SITE(55225), t84865, uint32_t(6)); }); });
(void)({ const Value t84866 = p_41350; ({ const Value t84867[] = {Value((-56.0)), Value(0.0), ({ const Value t84868 = p_41350; ({ const Value t84869[] = {S37_41351, get(v_41353, NM(28), SITE(55226))}; invoke(t84868, NM(1369), SITE(55227), t84869, uint32_t(2)); }); }), TX(4866), Value(84.0), Value(4.6), TX(4867), Value(0.0)}; invoke(t84866, NM(527), SITE(55228), t84867, uint32_t(8)); }); });
(void)({ const Value t84870 = p_41350; ({ const Value t84871[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4868)}; invoke(t84870, NM(215), SITE(55229), t84871, uint32_t(4)); }); });
(void)({ const Value t84872 = p_41350; ({ const Value t84873[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4869)}; invoke(t84872, NM(313), SITE(55230), t84873, uint32_t(5)); }); });
return undefined;
}
// function 5288
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42929 = c.fn->held_()[0];  Value f3_42934 = c[0]; Value i_42935 = c[1]; 
double x_42936 = (82.0 + (double(i32(num(i_42935)) & i32(1.0)) * 40.0)); double y_42937 = ((-31.0) + (double(i32(num(i_42935)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t88562 = p_42929; ({ const Value t88563[] = {Value(x_42936), Value(y_42937), ({ const Value t88564[] = {Value(((-58.0) + (116.0 * num(({ const Value t88565[] = {f3_42934}; call(G.clamp3_169, undefined, t88565, uint32_t(1)); })))))}; call(G.clk_170, undefined, t88564, uint32_t(1)); }), TX(4866), Value(16.0), Value(2.6), TX(5459), Value(0.0), made(SHAPE(1080), {Value(1.0)})}; invoke(t88562, NM(527), SITE(57424), t88563, uint32_t(9)); }); });
(void)({ const Value t88566 = p_42929; ({ const Value t88567[] = {Value(x_42936), Value(y_42937), Value(3.4), TX(5464)}; invoke(t88566, NM(215), SITE(57425), t88567, uint32_t(4)); }); });
return undefined;
}
// X 6605
Value w6325(const Call& c) { (void)c;     Value f3_43472 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_43472))));
}
// function 6622
Value w6331(const Call& c) { (void)c;   const Value p_43480 = c.fn->held_()[0]; const Value f3_43484 = c.fn->held_()[1]; const Value v_43483 = c.fn->held_()[2];  Value i_43487 = c[0]; Value q2_43488 = c[1]; 
return ({ const Value t90544 = p_43480; ({ const Value t90545[] = {Value(104.0), Value((80.0 - (num(i_43487) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t90546 = less(q2_43488, f3_43484, 0); t90546 ? Value(t90546) : get(v_43483, NM(196), SITE(58658)); })) ? TX(5851) : TX(5848))}; invoke(t90544, NM(235), SITE(58659), t90545, uint32_t(5)); }); });
}
// function 6678
Value w6339(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_43519 = c.fn->held_()[0]; const Value S37_43517 = c.fn->held_()[1]; const Value p_43516 = c.fn->held_()[2];  Value i_43527 = c[0]; Value f3_43528 = c[1]; 
if (truthy(({ const Value t90636 = v_43519; ({ const Value t90637[] = {Value((num(f3_43528) * num(get(S37_43517, NM(260), SITE(58720)))))}; invoke(t90636, NM(190), SITE(58721), t90637, uint32_t(1)); }); }))) {
(void)({ const Value t90638 = self; ({ const Value t90639[] = {p_43516, Value((-1.0)), f3_43528, (({ double t90640 = (num(f3_43528) * num(get(S37_43517, NM(260), SITE(58722)))); less(Value(t90640), get(S37_43517, NM(1079), SITE(58723)), 3); }) ? TX(4867) : TX(5867))}; invoke(t90638, NM(1581), SITE(58724), t90639, uint32_t(4)); }); });
}
return undefined;
}
// wet 9250
Value w6506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_44249 = c[0]; Value z_44250 = c[1]; 
if (((({ Value t92181 = get(self, NM(75), SITE(59984)); equal(t92181, ({ 0.0; undefined; })); }) || less(X_44249, get(self, NM(75), SITE(59985)), 0)) || less(X_44249, get(self, NM(76), SITE(59986)), 1))) {
(void)({ const Value t92182 = self; ({ const Value t92183[] = {X_44249, X_44249}; invoke(t92182, NM(73), SITE(59987), t92183, uint32_t(2)); }); });
}
for (Walk t92184(get(self, NM(168), SITE(59988))); t92184.next();) { Value b_44251 = t92184.now();
{
Value S37_44252 = ({ const Value t92185 = self; ({ const Value t92186[] = {b_44251, X_44249}; invoke(t92185, NM(323), SITE(59989), t92186, uint32_t(2)); }); });
if (truthy(({ const Value t92188 = ({ const Value t92187 = S37_44252; !truthy(t92187) ? t92187 : Value(less(z_44250, Value((num(get(b_44251, NM(183), SITE(59990))) * 0.93)), 1)); }); !truthy(t92188) ? t92188 : Value(less(z_44250, Value((num(element(S37_44252, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// function 9515
Value w6514(const Call& c) { (void)c;   const Value K_44265 = c.fn->held_()[0];  Value q2_44266 = c[0]; 
return ({ const Value t92213 = K_44265; ({ const Value t92214[] = {({ const Value t92215 = K_44265; ({ const Value t92216[] = {({ const Value t92217 = get(K_44265, NM(154), SITE(60013)); ({ const Value t92218[] = {q2_44266}; invoke(t92217, NM(237), SITE(60014), t92218, uint32_t(1)); }); }), get(get(K_44265, NM(154), SITE(60015)), NM(63), SITE(60016)), Value(0.14)}; invoke(t92215, NM(199), SITE(60017), t92216, uint32_t(3)); }); })}; invoke(t92213, NM(198), SITE(60018), t92214, uint32_t(1)); }); });
}
// function 10368
Value w6591(const Call& c) { (void)c;     Value __44770 = c[0]; Value e_44771 = c[1]; 
return listed({Value((3.4 + (num(e_44771) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// function 10554
Value w6612(const Call& c) { (void)c;   const Value k_44864 = c.fn->held_()[0];  Value v_44866 = c[0]; 
return Value((num(v_44866) * num(k_44864)));
}
// function 10745
Value w6635(const Call& c) { Globals& G = *now_; (void)c;   const Value i_44950 = c.fn->held_()[0]; const Value K_44949 = c.fn->held_()[1];  Value z_44955 = c[0]; 
{ double e_44956 = 0.0;
for (; (e_44956 < 6.0); (e_44956 = (e_44956 + 1.0))) {
if (less(({ const Value t93973[] = {get(i_44950, NM(86), SITE(61120)), Value(e_44956), Value(3.0)}; call(G.hash_29, undefined, t93973, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t93974[] = {K_44949, Value(({ double t93975 = (num(get(i_44950, NM(64), SITE(61121))) - 30.0); (t93975 + (e_44956 * 6.2)); })), z_44955, (truthy(double(i32(e_44956) & i32(1.0))) ? TX(1943) : TX(2042))}; call(G.cab_410, undefined, t93974, uint32_t(4)); });
}
} }
return undefined;
}
// cairn 12672
Value w6756(const Call& c) { Globals& G = *now_; (void)c;     Value K_45851 = c[0]; Value q2_45852 = c[1]; Value T4_45853 = c[2]; 
const Value t96654 = K_45851; needObject(t96654); Value c2_45854 = get(t96654, NM(110), SITE(63053)); const Value t96655 = T4_45853; needObject(t96655); Value x_45855 = get(t96655, NM(0), SITE(63054)); Value y_45856 = get(t96655, NM(33), SITE(63055)); Value m3_45857 = get(t96655, NM(200), SITE(63056));
(void)({ const Value t96656 = T4_45853; ({ const Value t96657[] = {x_45855, y_45856, Value(0.6)}; invoke(t96656, NM(289), SITE(63057), t96657, uint32_t(3)); }); });
(void)({ const Value t96658 = get(T4_45853, NM(205), SITE(63058)); set(c2_45854, NM(140), t96658, SITE(63059)); t96658; });
(void)({ const double t96659 = 0.8; set(c2_45854, NM(144), Value(t96659), SITE(63060)); t96659; });
{ double e_45858 = 0.0;
for (; (e_45858 < 5.0); (e_45858 = (e_45858 + 1.0))) {
{
(void)({ const Value t96663 = ({ const Value t96661 = T4_45853; ({ const Value t96662[] = {listed({Value((124.0 + (e_45858 * 6.0))), Value((122.0 + (e_45858 * 5.0))), Value(118.0)})}; invoke(t96661, NM(143), SITE(63061), t96662, uint32_t(1)); }); }); set(c2_45854, NM(49), t96663, SITE(63062)); t96663; });
(void)({ const Value t96664 = c2_45854; invoke(t96664, NM(141), SITE(63063), nullptr, uint32_t(0)); });
(void)({ const Value t96665 = c2_45854; ({ const Value t96666[] = {add(x_45855, Value((((num(({ const Value t96667 = T4_45853; ({ const Value t96668[] = {Value(e_45858)}; invoke(t96667, NM(108), SITE(63064), t96668, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_45857)))), Value((num(y_45856) - ((0.16 + (e_45858 * 0.27)) * num(m3_45857)))), Value(((0.62 - (e_45858 * 0.1)) * num(m3_45857))), Value((0.16 * num(m3_45857))), Value(0.0), Value(0.0), Value(G.TAU10_420)}; invoke(t96665, NM(142), SITE(63065), t96666, uint32_t(7)); }); });
(void)({ const Value t96669 = c2_45854; invoke(t96669, NM(143), SITE(63066), nullptr, uint32_t(0)); });
(void)({ const Value t96670 = c2_45854; invoke(t96670, NM(145), SITE(63067), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cooling 13084
Value w6769(const Call& c) { (void)c;     Value P14_45945 = c[0]; Value a2_45946 = c[1]; Value w_45947 = c[2]; Value h4_45948 = c[3]; Value s2_45949 = c[4]; Value al_45950 = c[5]; 
Value l_45951 = Value(array()); double n3_45952 = 14.0;
{ double e_45954 = 0.0;
for (; (e_45954 <= n3_45952); (e_45954 = (e_45954 + 1.0))) {
{
double u_45955 = (e_45954 / n3_45952); double q2_45956 = (0.5 * (0.62 + (0.38 * Jpow(((u_45955 - 0.74) / 0.74), 2.0))));
(void)({ const Value t96969 = l_45951; ({ const Value t96970[] = {listed({Value((u_45955 * num(h4_45948))), Value(q2_45956)})}; invoke(t96969, NM(5), SITE(63306), t96970, uint32_t(1)); }); });
}
} }

(void)({ const Value t96971 = P14_45945; ({ const Value t96972[] = {({ Arr* t96973 = array(2); spread(t96973, f6770((-1.0), l_45951, a2_45946, w_45947)); spread(t96973, ({ const Value t96974 = f6770(1.0, l_45951, a2_45946, w_45947); invoke(t96974, NM(187), SITE(63307), nullptr, uint32_t(0)); })); Value{t96973}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t96971, NM(211), SITE(63308), t96972, uint32_t(3)); }); });
(void)({ const Value t96975 = P14_45945; ({ const Value t96976[] = {({ Arr* t96977 = array(2); spread(t96977, f6770(1.0, l_45951, a2_45946, w_45947)); spread(t96977, ({ const Value t96980 = ({ const Value t96978 = f6770(1.0, l_45951, a2_45946, w_45947); ({ const Value t96979[] = {Value(function(w6772, "", 1, {a2_45946}, 2))}; invoke(t96978, NM(41), SITE(63309), t96979, uint32_t(1)); }); }); invoke(t96980, NM(187), SITE(63310), nullptr, uint32_t(0)); })); Value{t96977}; }), Value(0.15)}; invoke(t96975, NM(218), SITE(63311), t96976, uint32_t(2)); }); });
(void)({ const Value t96981 = P14_45945; ({ const Value t96982[] = {listed({f6770((-1.0), l_45951, a2_45946, w_45947), f6770(1.0, l_45951, a2_45946, w_45947), listed({listed({Value((num(a2_45946) - (num(element(element(l_45951, n3_45952), 1.0)) * num(w_45947)))), h4_45948}), listed({add(a2_45946, Value((num(element(element(l_45951, n3_45952), 1.0)) * num(w_45947)))), h4_45948})})})}; invoke(t96981, NM(213), SITE(63312), t96982, uint32_t(1)); }); });
(void)({ const Value t96983 = P14_45945; ({ const Value t96984[] = {a2_45946, add(h4_45948, Value(2.0)), Value((num(w_45947) * 0.24)), Value((num(w_45947) * 0.62)), Value((num(h4_45948) * 1.5)), al_45950, Value(13.0)}; invoke(t96983, NM(228), SITE(63313), t96984, uint32_t(7)); }); });
return undefined;
}
// cooling 13227
Value w6783(const Call& c) { Globals& G = *now_; (void)c;     Value K_46061 = c[0]; Value i_46062 = c[1]; Value T4_46063 = c[2]; 
Value P14_46064 = f92(K_46061, T4_46063, made(SHAPE(177), {Value((less(({ const Value t97218 = T4_46063; ({ const Value t97219[] = {Value(1.0)}; invoke(t97218, NM(108), SITE(63454), t97219, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double n3_46065 = (2.0 + double(i32((num(({ const Value t97220 = T4_46063; ({ const Value t97221[] = {Value(2.0)}; invoke(t97220, NM(108), SITE(63455), t97221, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
(void)({ const Value t97222 = P14_46064; ({ const Value t97223[] = {Value(30.0), Value(0.0), Value(44.0), Value(78.0), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t97222, NM(212), SITE(63456), t97223, uint32_t(5)); }); });
(void)({ const Value t97224 = P14_46064; ({ const Value t97225[] = {Value(62.0), Value(0.0), Value(12.0), Value(78.0), Value(0.14)}; invoke(t97224, NM(219), SITE(63457), t97225, uint32_t(5)); }); });
(void)({ const Value t97226 = P14_46064; ({ const Value t97227[] = {Value(74.0), Value(0.0), Value(60.0), Value(34.0), listed({Value(132.0), Value(142.0), Value(148.0)})}; invoke(t97226, NM(212), SITE(63458), t97227, uint32_t(5)); }); });
(void)({ const Value t97228 = P14_46064; ({ const Value t97229[] = {Value(34.0), Value(8.0), Value(5.0), Value(8.0), Value(8.0), Value(8.0), Value(3.0), Value(2.0), get(i_46062, NM(86), SITE(63459)), made(SHAPE(1158), {Value(0.4)})}; invoke(t97228, NM(222), SITE(63460), t97229, uint32_t(10)); }); });
(void)({ const Value t97230[] = {P14_46064, Value(24.0), Value(176.0), Value(10.0)}; call(G.chimney_454, undefined, t97230, uint32_t(4)); });
{ double e_46066 = 0.0;
for (; (e_46066 < n3_46065); (e_46066 = (e_46066 + 1.0))) {
(void)({ const Value t97232[] = {P14_46064, Value(((-46.0) - (e_46066 * 104.0))), Value(92.0), Value((128.0 + (16.0 * num(({ const Value t97233 = T4_46063; ({ const Value t97234[] = {Value(3.0)}; invoke(t97233, NM(108), SITE(63461), t97234, uint32_t(1)); }); }))))), ({ Value t97235 = get(i_46062, NM(86), SITE(63462)); add(t97235, Value(e_46066)); }), Value(0.5)}; call(G.cooling_453, undefined, t97232, uint32_t(6)); });
} }
(void)({ const Value t97236 = P14_46064; ({ const Value t97237[] = {Value(134.0), Value(6.0), Value(210.0), Value(2.0), Value(5.0), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t97236, NM(214), SITE(63463), t97237, uint32_t(6)); }); });
(void)({ const Value t97238 = P14_46064; ({ const Value t97239[] = {listed({listed({Value(206.0), Value((-2.0))}), listed({Value(232.0), Value(14.0)}), listed({Value(264.0), Value((-2.0))})}), listed({Value(52.0), Value(50.0), Value(50.0)})}; invoke(t97238, NM(211), SITE(63464), t97239, uint32_t(2)); }); });
return undefined;
}
// altfarm 13457
Value w6794(const Call& c) { (void)c;     Value K_46192 = c[0]; Value i_46193 = c[1]; Value T4_46194 = c[2]; 
Value P14_46195 = f92(K_46192, T4_46194, made(SHAPE(1191), {Value(1.0), Value((less(({ const Value t97605 = T4_46194; ({ const Value t97606[] = {Value(5.0)}; invoke(t97605, NM(108), SITE(63673), t97606, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double w_46196 = 12.4; double H6_46197 = 3.1; double H22_46198 = 6.2; Value reed3_46199 = listed({Value(126.0), Value(112.0), Value(88.0)}); Value white2_46200 = listed({Value(226.0), Value(222.0), Value(210.0)});
(void)({ const Value t97607 = P14_46195; ({ const Value t97608[] = {Value((w_46196 * 0.5)), Value((-0.3)), Value(27.0), Value((H6_46197 + 0.3)), Value(8.4), listed({Value(146.0), Value(84.0), Value(66.0)}), reed3_46199, Value(4.0)}; invoke(t97607, NM(133), SITE(63674), t97608, uint32_t(8)); }); });
(void)({ const Value t97609 = P14_46195; ({ const Value t97610[] = {Value(15.0), Value(0.9), Value(6.0), Value(1.0), Value(2.9), Value(0.0), Value(1.2), Value(1.4), get(i_46193, NM(86), SITE(63675)), made(SHAPE(27), {white2_46200})}; invoke(t97609, NM(222), SITE(63676), t97610, uint32_t(10)); }); });
(void)({ const Value t97611 = P14_46195; ({ const Value t97612[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H22_46198)}), listed({Value((w_46196 / 2.0)), Value(13.4)}), listed({Value(w_46196), Value(H22_46198)}), listed({Value(w_46196), Value((-0.3))})}), listed({Value(156.0), Value(82.0), Value(62.0)})}; invoke(t97611, NM(211), SITE(63677), t97612, uint32_t(2)); }); });
Value l_46201 = Value(array());
{ double e_46202 = 0.0;
for (; (e_46202 <= 8.0); (e_46202 = (e_46202 + 1.0))) {
{
double a2_46203 = ((e_46202 * w_46196) / 8.0); double top2_46204 = (H22_46198 + ((1.0 - (std::fabs((a2_46203 - (w_46196 / 2.0))) / (w_46196 / 2.0))) * 7.2));
(void)({ const Value t97614 = l_46201; ({ const Value t97615[] = {listed({listed({Value(a2_46203), Value(0.0)}), listed({Value(a2_46203), Value(top2_46204)})})}; invoke(t97614, NM(5), SITE(63678), t97615, uint32_t(1)); }); });
}
} }
for (Walk t97616(listed({Value(0.0), Value(1.1), Value(2.2), Value(H6_46197), Value(4.2), Value(5.2), Value(H22_46198), Value(7.8), Value(9.4), Value(11.0)})); t97616.next();) { Value b_46205 = t97616.now();
{
double q2_46206 = (less(b_46205, Value(H22_46198), 1) ? ((((num(b_46205) - H22_46198) / 7.2) * w_46196) / 2.0) : 0.0);
(void)({ const Value t97617 = l_46201; ({ const Value t97618[] = {listed({listed({Value(q2_46206), b_46205}), listed({Value((w_46196 - q2_46206)), b_46205})})}; invoke(t97617, NM(5), SITE(63679), t97618, uint32_t(1)); }); });
}
}
(void)({ const Value t97619 = P14_46195; ({ const Value t97620[] = {l_46201, white2_46200, Value(Jmax(0.8, (0.2 * num(get(T4_46194, NM(200), SITE(63680))))))}; invoke(t97619, NM(213), SITE(63681), t97620, uint32_t(3)); }); });
(void)({ const Value t97621 = P14_46195; ({ const Value t97622[] = {listed({listed({Value((-0.7)), Value((H22_46198 - 0.8))}), listed({Value((w_46196 / 2.0)), Value(13.4)}), listed({Value((w_46196 + 0.7)), Value((H22_46198 - 0.8))}), listed({Value((w_46196 + 0.8)), Value((H22_46198 - 0.2))}), listed({Value((w_46196 / 2.0)), Value(14.4)}), listed({Value((-0.8)), Value((H22_46198 - 0.2))})}), ({ const Value t97623 = P14_46195; ({ const Value t97624[] = {reed3_46199}; invoke(t97623, NM(217), SITE(63682), t97624, uint32_t(1)); }); })}; invoke(t97621, NM(211), SITE(63683), t97622, uint32_t(2)); }); });
(void)({ const Value t97625 = P14_46195; ({ const Value t97626[] = {listed({listed({listed({Value((w_46196 / 2.0)), Value(14.2)}), listed({Value(((w_46196 / 2.0) - 1.1)), Value(15.4)})}), listed({listed({Value((w_46196 / 2.0)), Value(14.2)}), listed({Value(((w_46196 / 2.0) + 1.1)), Value(15.4)})})}), white2_46200, Value(Jmax(1.0, (0.2 * num(get(T4_46194, NM(200), SITE(63684))))))}; invoke(t97625, NM(213), SITE(63685), t97626, uint32_t(3)); }); });
(void)({ const Value t97627 = P14_46195; ({ const Value t97628[] = {Value(1.4), Value(1.2), Value(4.0), Value(1.0), Value(2.8), Value(0.0), Value(1.4), Value(1.3), add(get(i_46193, NM(86), SITE(63686)), Value(1.0)), made(SHAPE(27), {white2_46200})}; invoke(t97627, NM(222), SITE(63687), t97628, uint32_t(10)); }); });
(void)({ const Value t97629 = P14_46195; ({ const Value t97630[] = {Value(2.6), Value(4.2), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.2), add(get(i_46193, NM(86), SITE(63688)), Value(2.0)), made(SHAPE(27), {white2_46200})}; invoke(t97629, NM(222), SITE(63689), t97630, uint32_t(10)); }); });
(void)({ const Value t97631 = P14_46195; ({ const Value t97632[] = {Value(5.4), Value(0.0), Value(1.6), Value(2.2), listed({Value(52.0), Value(104.0), Value(84.0)})}; invoke(t97631, NM(212), SITE(63690), t97632, uint32_t(5)); }); });
(void)({ const Value t97633 = P14_46195; ({ const Value t97634[] = {Value((-9.0)), Value(0.0), Value(0.5), Value(3.6), white2_46200}; invoke(t97633, NM(212), SITE(63691), t97634, uint32_t(5)); }); });
(void)({ const Value t97635 = P14_46195; ({ const Value t97636[] = {Value((-4.4)), Value(0.0), Value(0.5), Value(3.6), white2_46200}; invoke(t97635, NM(212), SITE(63692), t97636, uint32_t(5)); }); });
(void)({ const Value t97637 = P14_46195; ({ const Value t97638[] = {listed({listed({Value((-9.6)), Value(3.6)}), listed({Value((-6.5)), Value(5.0)}), listed({Value((-3.4)), Value(3.6)})}), white2_46200}; invoke(t97637, NM(211), SITE(63693), t97638, uint32_t(2)); }); });
if (less(get(T4_46194, NM(200), SITE(63694)), Value(1.2), 1)) {
(void)({ const Value t97639 = P14_46195; ({ const Value t97640[] = {({ const Value t97641 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t97642[] = {Value(function(w6795, "", 1, {}, 2))}; invoke(t97641, NM(41), SITE(63695), t97642, uint32_t(1)); }); }), white2_46200, Value(1.0)}; invoke(t97639, NM(213), SITE(63696), t97640, uint32_t(3)); }); });
}
(void)({ const Value t97643 = P14_46195; ({ const Value t97644[] = {Value((-14.0)), Value(0.0), Value(13.0), TX(72), Value(Jmod(num(get(i_46193, NM(86), SITE(63697))), 5.0))}; invoke(t97643, NM(229), SITE(63698), t97644, uint32_t(5)); }); });
(void)({ const Value t97645 = P14_46195; ({ const Value t97646[] = {Value(37.0), Value(0.0), Value(12.0), TX(72), Value(Jmod(num(get(i_46193, NM(86), SITE(63699))), 7.0))}; invoke(t97645, NM(229), SITE(63700), t97646, uint32_t(5)); }); });
return undefined;
}
// smock 13485
Value w6796(const Call& c) { Globals& G = *now_; (void)c;     Value K_46208 = c[0]; Value i_46209 = c[1]; Value T4_46210 = c[2]; 
Value P14_46211 = f92(K_46208, T4_46210, made(SHAPE(1161), {Value(1.0)})); Value w_46212 = (less(({ const Value t97647 = T4_46210; ({ const Value t97648[] = {Value(1.0)}; invoke(t97647, NM(108), SITE(63701), t97648, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(122.0), Value(104.0), Value(84.0)}) : listed({Value(208.0), Value(204.0), Value(192.0)})); Value t_46213 = ({ const Value t97649 = K_46208; ({ const Value t97650[] = {add(TX(6106), get(i_46209, NM(64), SITE(63702))), Value((num(({ const Value t97651[] = {({ const Value t97652 = get(get(K_46208, NM(102), SITE(63703)), NM(293), SITE(63704)); truthy(t97652) ? t97652 : Value(3.0); }), Value(0.0), Value(8.0)}; call(G.clamp_25, undefined, t97651, uint32_t(3)); })) * 0.09))}; invoke(t97649, NM(341), SITE(63705), t97650, uint32_t(2)); }); }); bool go4_46214 = less(get(get(K_46208, NM(102), SITE(63706)), NM(84), SITE(63707)), Value((-9.0)), 1);
(void)({ const Value t97653 = P14_46211; ({ const Value t97654[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(4.6), listed({Value(148.0), Value(84.0), Value(66.0)})}; invoke(t97653, NM(212), SITE(63708), t97654, uint32_t(5)); }); });
(void)({ const Value t97655 = P14_46211; ({ const Value t97656[] = {Value((-4.4)), Value(1.2), Value(4.0), Value(1.0), Value(2.6), Value(0.0), Value(1.1), Value(1.5), get(i_46209, NM(86), SITE(63709))}; invoke(t97655, NM(222), SITE(63710), t97656, uint32_t(9)); }); });
(void)({ const Value t97657 = P14_46211; ({ const Value t97658[] = {Value((-7.4)), Value(4.6), Value(14.8), Value(0.4), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t97657, NM(212), SITE(63711), t97658, uint32_t(5)); }); });
(void)({ const Value t97659 = P14_46211; ({ const Value t97660[] = {listed({listed({Value((-5.2)), Value(5.0)}), listed({Value((-3.1)), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), w_46212}; invoke(t97659, NM(211), SITE(63712), t97660, uint32_t(2)); }); });
(void)({ const Value t97661 = P14_46211; ({ const Value t97662[] = {listed({listed({Value(1.6), Value(5.0)}), listed({Value(1.1), Value(15.6)}), listed({Value(3.1), Value(15.6)}), listed({Value(5.2), Value(5.0)})}), Value(0.18)}; invoke(t97661, NM(218), SITE(63713), t97662, uint32_t(2)); }); });
(void)({ const Value t97663 = P14_46211; ({ const Value t97664[] = {listed({listed({Value((-3.6)), Value(15.6)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.6), Value(15.6)})}), listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t97663, NM(211), SITE(63714), t97664, uint32_t(2)); }); });
if (less(get(K_46208, NM(307), SITE(63715)), Value(0.4), 1)) {
(void)({ const Value t97665 = P14_46211; ({ const Value t97666[] = {listed({listed({Value((-3.25)), Value(17.7)}), listed({Value((-3.2)), Value(18.0)}), listed({Value(0.0), Value(19.6)}), listed({Value(3.2), Value(18.0)}), listed({Value(3.25), Value(17.7)}), listed({Value(1.4), Value(18.0)}), listed({Value(0.2), Value(18.6)}), listed({Value((-1.5)), Value(17.9)})}), ({ const Value t97667 = P14_46211; ({ const Value t97668[] = {listed({Value(96.0), Value(82.0), Value(70.0)})}; invoke(t97667, NM(217), SITE(63716), t97668, uint32_t(1)); }); }), Value(false)}; invoke(t97665, NM(211), SITE(63717), t97666, uint32_t(3)); }); });
}
(void)({ const Value t97669 = P14_46211; ({ const Value t97670[] = {Value((-0.5)), Value(9.0), Value(1.0), Value(2.0), Value(0.0), Value(3.4), Value(1.0), Value(1.1), add(get(i_46209, NM(86), SITE(63718)), Value(1.0))}; invoke(t97669, NM(222), SITE(63719), t97670, uint32_t(9)); }); });
(void)({ const Value t97671 = P14_46211; ({ const Value t97672[] = {listed({listed({listed({Value((-7.4)), Value(5.0)}), listed({Value((-7.4)), Value(6.0)})}), listed({listed({Value(7.4), Value(5.0)}), listed({Value(7.4), Value(6.0)})}), listed({listed({Value((-7.4)), Value(6.0)}), listed({Value(7.4), Value(6.0)})})}), get(P14_46211, NM(205), SITE(63720)), Value(0.7)}; invoke(t97671, NM(213), SITE(63721), t97672, uint32_t(3)); }); });
Value l_46215 = Value(array()); Value s2_46216 = Value(array());
{ double e_46217 = 0.0;
for (; (e_46217 < 4.0); (e_46217 = (e_46217 + 1.0))) {
{
Value q2_46218 = add((go4_46214 ? t_46213 : Value(0.6)), Value(((e_46217 * M_PI) / 2.0))); double u_46219 = std::cos(num(q2_46218)); double v_46220 = std::sin(num(q2_46218));
(void)({ const Value t97674 = l_46215; ({ const Value t97675[] = {listed({listed({Value(0.0), Value(17.0)}), listed({Value((u_46219 * 12.0)), Value((17.0 + (v_46220 * 12.0)))})})}; invoke(t97674, NM(5), SITE(63722), t97675, uint32_t(1)); }); });
{ double k_46221 = 0.0;
for (; (k_46221 <= 6.0); (k_46221 = (k_46221 + 1.0))) {
{
double r_46222 = (2.6 + (k_46221 * 1.55));
(void)({ const Value t97677 = s2_46216; ({ const Value t97678[] = {listed({listed({Value((u_46219 * r_46222)), Value((17.0 + (v_46220 * r_46222)))}), listed({Value(((u_46219 * r_46222) - (v_46220 * 1.9))), Value(((17.0 + (v_46220 * r_46222)) + (u_46219 * 1.9)))})})}; invoke(t97677, NM(5), SITE(63723), t97678, uint32_t(1)); }); });
}
} }
(void)({ const Value t97679 = s2_46216; ({ const Value t97680[] = {listed({listed({Value(((u_46219 * 2.6) - (v_46220 * 1.9))), Value(((17.0 + (v_46220 * 2.6)) + (u_46219 * 1.9)))}), listed({Value(((u_46219 * 11.9) - (v_46220 * 1.9))), Value(((17.0 + (v_46220 * 11.9)) + (u_46219 * 1.9)))})})}; invoke(t97679, NM(5), SITE(63724), t97680, uint32_t(1)); }); });
}
} }
(void)({ const Value t97681 = P14_46211; ({ const Value t97682[] = {s2_46216, listed({Value(214.0), Value(208.0), Value(194.0)}), Value(Jmax(0.6, (0.12 * num(get(T4_46210, NM(200), SITE(63725))))))}; invoke(t97681, NM(213), SITE(63726), t97682, uint32_t(3)); }); });
(void)({ const Value t97683 = P14_46211; ({ const Value t97684[] = {l_46215, listed({Value(110.0), Value(84.0), Value(62.0)}), Value(Jmax(1.0, (0.3 * num(get(T4_46210, NM(200), SITE(63727))))))}; invoke(t97683, NM(213), SITE(63728), t97684, uint32_t(3)); }); });
(void)({ const Value t97685 = P14_46211; ({ const Value t97686[] = {Value(0.0), Value(17.0), Value(0.5), listed({Value(90.0), Value(70.0), Value(56.0)})}; invoke(t97685, NM(215), SITE(63729), t97686, uint32_t(4)); }); });
return undefined;
}
// has 14714
Value w6901(const Call& c) { (void)c;     Value R3_47003 = c[0]; 
return get(R3_47003, NM(2513), SITE(65078));
}
// function 14870
Value w6915(const Call& c) { (void)c;   const Value own8_47072 = c.fn->held_()[0];  Value q2_47075 = c[0]; 
return Value(!truthy(({ const Value t100015 = own8_47072; ({ const Value t100016[] = {q2_47075}; invoke(t100015, NM(249), SITE(65108), t100016, uint32_t(1)); }); })));
}
// species 15555
Value w6954(const Call& c) { (void)c;     Value r_47167 = c[0]; 
return (less(r_47167, Value(0.55), 0) ? listed({TX(94), Value(8.0), Value(16.0)}) : (less(r_47167, Value(0.85), 0) ? listed({TX(6110), Value(7.0), Value(13.0)}) : listed({TX(79), Value(0.8), Value(2.4)})));
}
// allotment 15710
Value w6971(const Call& c) { Globals& G = *now_; (void)c;     Value K_47240 = c[0]; Value q2_47241 = c[1]; Value T4_47242 = c[2]; 
{ double e_47243 = 0.0;
for (; (e_47243 < 3.0); (e_47243 = (e_47243 + 1.0))) {
{
const Value t100323 = listOf(({ const Value t100320 = T4_47242; ({ const Value t100321[] = {({ Value t100322 = get(q2_47241, NM(64), SITE(65328)); add(t100322, Value(((e_47243 - 1.0) * 9.0))); })}; invoke(t100320, NM(6), SITE(65329), t100321, uint32_t(1)); }); })); Value x_47244 = element(t100323, 0.0); Value y_47245 = element(t100323, 1.0); Value P14_47246 = f92(K_47240, ({ Obj* t100324 = object(3); copyInto(t100324, T4_47242); t100324->put(NM(0), x_47244); t100324->put(NM(33), y_47245); Value{t100324}; }), undefined); double s2_47247 = ({ double t100325 = (num(get(q2_47241, NM(92), SITE(65330))) * 5.0); (t100325 + e_47243); }); Value sum5_47248 = ({ const Value t100326 = get(K_47240, NM(1342), SITE(65331)); !t100326.none() ? t100326 : Value((1.0 - num(get(K_47240, NM(248), SITE(65332))))); });
(void)({ const Value t100327 = P14_47246; ({ const Value t100328[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(2.0), Value(0.9), ({ Value t100330 = listed({listed({Value(120.0), Value(88.0), Value(60.0)}), listed({Value(94.0), Value(116.0), Value(92.0)}), listed({Value(170.0), Value(90.0), Value(66.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t100330, double(i32((num(({ const Value t100329[] = {Value(s2_47247), Value(1.0)}; call(G.hash_29, undefined, t100329, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), listed({Value(90.0), Value(88.0), Value(86.0)}), Value(0.3)}; invoke(t100327, NM(221), SITE(65333), t100328, uint32_t(8)); }); });
(void)({ const Value t100331 = P14_47246; ({ const Value t100332[] = {Value((-0.9)), Value(0.9), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(0.7), Value(s2_47247)}; invoke(t100331, NM(222), SITE(65334), t100332, uint32_t(9)); }); });
(void)({ const Value t100333 = P14_47246; ({ const Value t100334[] = {Value(0.3), Value(0.0), Value(0.8), Value(1.7), listed({Value(84.0), Value(64.0), Value(50.0)})}; invoke(t100333, NM(212), SITE(65335), t100334, uint32_t(5)); }); });
if (less(sum5_47248, Value(0.4), 1)) {
{
{ double u_47249 = 0.0;
for (; (u_47249 < 5.0); (u_47249 = (u_47249 + 1.0))) {
{
(void)({ const Value t100336 = P14_47246; ({ const Value t100337[] = {listed({listed({listed({Value((2.2 + (u_47249 * 0.45))), Value(0.0)}), listed({Value((2.2 + (u_47249 * 0.45))), Value(1.9)})})}), listed({Value(150.0), Value(126.0), Value(92.0)}), Value(0.8)}; invoke(t100336, NM(213), SITE(65336), t100337, uint32_t(3)); }); });
(void)({ const Value t100338 = P14_47246; ({ const Value t100339[] = {Value((2.2 + (u_47249 * 0.45))), Value(1.0), Value(0.2), Value(0.9), listed({Value(88.0), Value(122.0), Value(60.0)}), Value(false)}; invoke(t100338, NM(216), SITE(65337), t100339, uint32_t(6)); }); });
}
} }
(void)({ const Value t100340[] = {P14_47246, Value((-3.8)), Value(2.2), Value(14.0), listed({listed({Value(220.0), Value(120.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(80.0)}), listed({Value(190.0), Value(70.0), Value(110.0)}), listed({Value(232.0), Value(228.0), Value(220.0)})})}; call(G.bed_528, undefined, t100340, uint32_t(5)); });
}
}
(void)({ const Value t100341 = P14_47246; ({ const Value t100342[] = {Value((-4.4)), Value(0.0), Value(8.9), Value(0.7), null}; invoke(t100341, NM(212), SITE(65338), t100342, uint32_t(5)); }); });
if (less(({ const Value t100343[] = {Value(s2_47247), Value(2.0)}; call(G.hash_29, undefined, t100343, uint32_t(2)); }), Value(0.4), 0)) {
{
(void)({ const Value t100344 = P14_47246; ({ const Value t100345[] = {listed({listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(4.4)})})}), get(P14_47246, NM(205), SITE(65339)), Value(1.0)}; invoke(t100344, NM(213), SITE(65340), t100345, uint32_t(3)); }); });
(void)({ const Value t100346 = P14_47246; ({ const Value t100347[] = {listed({listed({Value((-3.8)), Value(4.4)}), listed({Value((-2.6)), Value(4.3)}), listed({Value((-2.6)), Value(3.6)}), listed({Value((-3.8)), Value(3.7)})}), ({ Value t100348 = listed({listed({Value(190.0), Value(60.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t100348, double(i32(e_47243) & i32(1.0))); })}; invoke(t100346, NM(211), SITE(65341), t100347, uint32_t(2)); }); });
}
}
}
} }
if (truthy(({ const Value t100351 = ({ const Value t100349[] = {K_47240}; call(G.out_521, undefined, t100349, uint32_t(1)); }); !truthy(t100351) ? t100351 : ({ const Value t100350[] = {K_47240}; call(G.warm2_522, undefined, t100350, uint32_t(1)); }); }))) {
{
(void)({ const Value t100352[] = {K_47240, q2_47241, Value((2.9 - 9.0)), made(SHAPE(1209), {TX(615), TX(924), Value(2.0), TX(6122)})}; call(G.one2_523, undefined, t100352, uint32_t(4)); });
(void)({ const Value t100353[] = {K_47240, q2_47241, Value(6.0), made(SHAPE(1210), {TX(856), TX(1034)}), Value(1.0)}; call(G.one2_523, undefined, t100353, uint32_t(5)); });
}
}
return undefined;
}
// maytree 15888
Value w6984(const Call& c) { Globals& G = *now_; (void)c;     Value K_47328 = c[0]; Value q2_47329 = c[1]; Value T4_47330 = c[2]; 
Value P14_47331 = f92(K_47328, T4_47330, undefined); double h4_47332 = 17.0;
{ double e_47333 = 0.0;
for (; (e_47333 < 17.0); (e_47333 = (e_47333 + 1.0))) {
(void)({ const Value t100579 = P14_47331; ({ const Value t100580[] = {listed({listed({listed({Value(0.0), Value(((e_47333 * h4_47332) / 17.0))}), listed({Value(0.0), Value((((e_47333 + 1.0) * h4_47332) / 17.0))})})}), (truthy(double(i32(e_47333) & i32(1.0))) ? listed({Value(70.0), Value(122.0), Value(178.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)})), Value(Jmax(2.0, (0.3 * num(get(T4_47330, NM(200), SITE(65493))))))}; invoke(t100579, NM(213), SITE(65494), t100580, uint32_t(3)); }); });
} }
for (Walk t100581(listed({listed({Value((h4_47332 - 1.4)), Value(0.9)}), listed({Value((h4_47332 - 3.4)), Value(1.3)})})); t100581.next();) { const Value t100582 = listOf(t100581.now()); Value b_47334 = element(t100582, 0.0); Value r_47335 = element(t100582, 1.0);
{
(void)({ const Value t100583 = get(P14_47331, NM(110), SITE(65495)); invoke(t100583, NM(141), SITE(65496), nullptr, uint32_t(0)); });
(void)({ const Value t100584 = get(P14_47331, NM(110), SITE(65497)); ({ const Value t100585[] = {({ const Value t100586 = P14_47331; ({ const Value t100587[] = {Value(0.0)}; invoke(t100586, NM(90), SITE(65498), t100587, uint32_t(1)); }); }), ({ const Value t100588 = P14_47331; ({ const Value t100589[] = {b_47334}; invoke(t100588, NM(207), SITE(65499), t100589, uint32_t(1)); }); }), Value((num(r_47335) * num(get(T4_47330, NM(200), SITE(65500))))), Value((0.3 * num(get(T4_47330, NM(200), SITE(65501))))), Value(0.0), Value(0.0), Value(G.TAU6_273)}; invoke(t100584, NM(142), SITE(65502), t100585, uint32_t(7)); }); });
(void)({ Value t100593 = get(P14_47331, NM(110), SITE(65504)); ({ const Value t100592 = ({ const Value t100590 = T4_47330; ({ const Value t100591[] = {listed({Value(85.0), Value(104.0), Value(65.0)})}; invoke(t100590, NM(143), SITE(65503), t100591, uint32_t(1)); }); }); set(t100593, NM(140), t100592, SITE(65505)); t100592; }); });
(void)({ Value t100595 = get(P14_47331, NM(110), SITE(65507)); ({ const double t100594 = Jmax(1.4, (0.26 * num(get(T4_47330, NM(200), SITE(65506))))); set(t100595, NM(144), Value(t100594), SITE(65508)); t100594; }); });
(void)({ const Value t100596 = get(P14_47331, NM(110), SITE(65509)); invoke(t100596, NM(145), SITE(65510), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t100597 = P14_47331; ({ const Value t100598[] = {Value(0.0), Value((h4_47332 - 0.4)), Value(2.4), TX(92), Value(1.0)}; invoke(t100597, NM(229), SITE(65511), t100598, uint32_t(5)); }); });
{ double e_47336 = 0.0;
for (; (e_47336 < 5.0); (e_47336 = (e_47336 + 1.0))) {
for (Walk t100600(listed({Value((-1.0)), Value(1.0)})); t100600.next();) { Value d_47337 = t100600.now();
{
(void)({ const Value t100601 = P14_47331; ({ const Value t100602[] = {listed({listed({listed({Value(0.0), Value((4.6 + (e_47336 * 1.7)))}), listed({Value((num(d_47337) * 1.5)), Value((4.6 + (e_47336 * 1.7)))})})}), get(P14_47331, NM(205), SITE(65512)), Value(0.8)}; invoke(t100601, NM(213), SITE(65513), t100602, uint32_t(3)); }); });
(void)({ const Value t100603 = P14_47331; ({ const Value t100604[] = {Value((less(d_47337, Value(0.0), 0) ? (-1.6) : 0.75)), Value((4.7 + (e_47336 * 1.7))), Value(0.85), Value(0.9), ({ Value t100606 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(214.0), Value(176.0), Value(74.0)}), listed({Value(90.0), Value(128.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(76.0)})}); element(t100606, Jmod(({ double t100605 = (e_47336 * 2.0); (t100605 + (less(d_47337, Value(0.0), 1) ? 1.0 : 0.0)); }), 4.0)); })}; invoke(t100603, NM(212), SITE(65514), t100604, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 16375
Value w7024(const Call& c) { (void)c;     Value h4_47620 = c[0]; 
return ({ const Value t101464[] = {h4_47620, Value(16.0)}; call(global(NM(1087), SITE(66059)), undefined, t101464, uint32_t(2)); });
}
// room 20044
Value w7234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_48441 = c[0]; 
Value T4_48442 = get(self, NM(809), SITE(68024)); Value q2_48443 = get(T4_48442, NM(447), SITE(68025)); double w_48444 = (num(({ const Value t103489[] = {T4_48442}; call(G.halfOf_674, undefined, t103489, uint32_t(1)); })) - 0.02); double x_48445 = (-(({ double t103490 = G.LANE2_666; (t103490 * (num(get(q2_48443, NM(97), SITE(68026))) - 1.0)); }) + 1.9));
double l0_48446 = (((-(num(({ const Value t103491 = T4_48442; ({ const Value t103492[] = {q2_48443}; invoke(t103491, NM(2582), SITE(68027), t103492, uint32_t(1)); }); })) - 30.0)) + w_48444) + 0.12); double h0_48447 = Jmin(0.72, (((30.0 - num(({ const Value t103493 = T4_48442; ({ const Value t103494[] = {q2_48443}; invoke(t103493, NM(2581), SITE(68028), t103494, uint32_t(1)); }); }))) - w_48444) + 0.5));
if (less(get(q2_48443, NM(485), SITE(68029)), Value(0.02), 1)) {
{
if (({ Value t103495 = get(T4_48442, NM(904), SITE(68030)); less(t103495, Value((num(get(q2_48443, NM(97), SITE(68031))) - 0.5)), 0); })) {
(void)(l0_48446 = Jmax(l0_48446, ((x_48445 + w_48444) + 0.1)));
} else {
(void)(h0_48447 = Jmin(h0_48447, ((x_48445 - w_48444) - 0.1)));
}
}
}
Box* lo_48448 = box(Value(l0_48446)); Box* hi_48449 = box(Value(h0_48447));
Value me_48450 = ({ const Value t103496[] = {T4_48442}; call(G.mine_664, undefined, t103496, uint32_t(1)); });
for (Walk t103497(get(T4_48442, NM(168), SITE(68032))); t103497.next();) { Value o_48451 = t103497.now();
{
if (truthy(({ const Value t103503 = get(o_48451, NM(502), SITE(68033)); truthy(t103503) ? t103503 : Value(({ double t103502 = std::fabs(({ Value t103498 = get(o_48451, NM(64), SITE(68034)); (num(t103498) - num(get(T4_48442, NM(64), SITE(68035)))); })); (t103502 > ({ double t103501 = (12.0 + (num(get(o_48451, NM(11), SITE(68036))) / 2.0)); (t103501 + (std::fabs(({ Value t103500 = get(T4_48442, NM(150), SITE(68037)); (num(t103500) - ({ Value t103499 = get(o_48451, NM(150), SITE(68038)); (num(t103499) * num(get(o_48451, NM(96), SITE(68039)))); })); })) * num(t_48441))); })); })); }))) {
continue;
}
double u_48452 = ({ Value t103505 = get(T4_48442, NM(150), SITE(68040)); (num(t103505) - ({ Value t103504 = get(o_48451, NM(150), SITE(68041)); (num(t103504) * num(get(o_48451, NM(96), SITE(68042)))); })); });
(void)({ const Value t103506 = f466(T4_48442, o_48451, G.B2_670); ({ const Value t103507[] = {Value(function(w7235, "", 2, {me_48450, Value(u_48452), t_48441, o_48451, Value(reinterpret_cast<uint64_t>(lo_48448), 0), Value(w_48444), Value(reinterpret_cast<uint64_t>(hi_48449), 0), self}, 2))}; invoke(t103506, NM(12), SITE(68043), t103507, uint32_t(1)); }); });
}
}
if (({ Value t103508 = lo_48448->v; less(t103508, hi_48449->v, 1); })) {
(void)(lo_48448->v = (hi_48449->v = ({ const Value t103509[] = {Value((num(({ Value t103510 = lo_48448->v; add(t103510, hi_48449->v); })) / 2.0)), Value(l0_48446), Value(h0_48447)}; call(G.clamp_25, undefined, t103509, uint32_t(3)); })));
}
return listed({lo_48448->v, hi_48449->v});
}
// function 20313
Value w7259(const Call& c) { (void)c;   const Value o_48623 = c.fn->held_()[0];  Value q2_48630 = c[0]; 
return Value((((!equal(q2_48630, o_48623) && ({ Value t103865 = get(q2_48630, NM(96), SITE(68363)); equal(t103865, get(o_48623, NM(96), SITE(68364))); })) && !truthy(get(q2_48630, NM(502), SITE(68365)))) && ({ double t103868 = std::fabs(({ Value t103866 = get(q2_48630, NM(64), SITE(68366)); (num(t103866) - num(get(o_48623, NM(64), SITE(68367)))); })); (t103868 < ((num(({ Value t103867 = get(q2_48630, NM(11), SITE(68368)); add(t103867, get(o_48623, NM(11), SITE(68369))); })) / 2.0) + 3.0)); })));
}
// between 20665
Value w7296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48808 = c[0]; Value rel_48809 = c[1]; Value g_48810 = c[2]; 
Value T4_48811 = get(self, NM(809), SITE(68806)); double at14_48812 = Jmax((-0.82), num(({ const Value t104305 = T4_48811; ({ const Value t104306[] = {o_48808}; invoke(t104305, NM(398), SITE(68807), t104306, uint32_t(1)); }); }))); Value E2_48813 = ({ const Value t104307 = get(self, NM(575), SITE(68808)); ({ const Value t104308[] = {o_48808, Value(1.0)}; invoke(t104307, NM(1286), SITE(68809), t104308, uint32_t(2)); }); }); double z_48814 = ({ double t104309 = G.OURS_33; (t104309 + (G.LANE_32 * at14_48812)); }); double far6_48815 = Jmin((num(add(get(E2_48813, NM(600), SITE(68810)), Value(0.2))) - 0.95), (z_48814 + 6.0)); Value gap3_48816 = made(SHAPE(1267), {o_48808, get(self, NM(498), SITE(68811)), ({ Value t104314 = get(self, NM(498), SITE(68812)); add(t104314, ({ const Value t104310[] = {Value(({ double t104313 = ({ double t104312 = ({ double t104311 = (less(get(get(T4_48811, NM(447), SITE(68813)), NM(97), SITE(68814)), Value(1.5), 0) ? ((z_48814 + far6_48815) / 2.0) : (z_48814 + 2.4)); (t104311 - G.OURS_33); }); (t104312 / G.LANE_32); }); (t104313 - num(get(self, NM(498), SITE(68815)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t104310, uint32_t(3)); })); }), add(({ Value t104316 = get(T4_48811, NM(105), SITE(68816)); add(t104316, Value((num(add(({ Value t104315 = add(g_48810, get(o_48808, NM(11), SITE(68817))); add(t104315, get(T4_48811, NM(11), SITE(68818))); }), Value(4.0))) / Jmax(3.0, num(rel_48809))))); }), Value(0.3))});
(void)({ const Value t104317 = gap3_48816; set(self, NM(275), t104317, SITE(68819)); t104317; });
(void)({ const double t104318 = at14_48812; set(o_48808, NM(2577), Value(t104318), SITE(68820)); t104318; });
(void)({ const Value t104319 = get(T4_48811, NM(812), SITE(68821)); ({ const Value t104320[] = {o_48808, Value(at14_48812), Value(({ Value t104321 = get(gap3_48816, NM(850), SITE(68822)); (num(t104321) - num(get(T4_48811, NM(105), SITE(68823)))); })), Value(true)}; invoke(t104319, NM(1935), SITE(68824), t104320, uint32_t(4)); }); });
(void)({ const double t104322 = 0.0; set(o_48808, NM(1846), Value(t104322), SITE(68825)); t104322; });
({ const Value t104323 = get(self, NM(2180), SITE(68826)); const Value t104325 = get(t104323, NM(275), SITE(68827)); const double t104326 = (num(t104325) + 1.0); set(t104323, NM(275), Value(t104326), SITE(68828)); t104326; });
(void)({ const double t104327 = 1.0; set(self, NM(2112), Value(t104327), SITE(68829)); t104327; });
(void)({ const Value t104328 = TX(1424); set(self, NM(1252), t104328, SITE(68830)); t104328; });
(void)({ const Value t104329 = self; ({ const Value t104330[] = {o_48808, Value(G.LONG_626), TX(6205), Value(0.05)}; invoke(t104329, NM(2015), SITE(68831), t104330, uint32_t(4)); }); });
if (less(get(get(T4_48811, NM(447), SITE(68832)), NM(97), SITE(68833)), Value(1.5), 0)) {
{
for (Walk t104331(get(T4_48811, NM(168), SITE(68834))); t104331.next();) { Value e_48817 = t104331.now();
if ((((less(get(e_48817, NM(96), SITE(68835)), Value(0.0), 0) && !truthy(get(e_48817, NM(502), SITE(68836)))) && ({ Value t104332 = get(e_48817, NM(64), SITE(68837)); less(t104332, Value((num(get(T4_48811, NM(64), SITE(68838))) - 10.0)), 1); })) && ({ double t104337 = ({ Value t104333 = get(e_48817, NM(64), SITE(68839)); (num(t104333) - num(get(T4_48811, NM(64), SITE(68840)))); }); (t104337 < ({ Value t104336 = ({ Value t104334 = get(T4_48811, NM(150), SITE(68841)); add(t104334, get(e_48817, NM(150), SITE(68842))); }); (num(t104336) * (({ Value t104335 = get(gap3_48816, NM(850), SITE(68843)); (num(t104335) - num(get(T4_48811, NM(105), SITE(68844)))); }) + 0.5)); })); }))) {
(void)({ const Value t104338 = get(T4_48811, NM(812), SITE(68845)); ({ const Value t104339[] = {e_48817, Value((-0.32)), Value((({ Value t104340 = get(gap3_48816, NM(850), SITE(68846)); (num(t104340) - num(get(T4_48811, NM(105), SITE(68847)))); }) + 0.3)), Value(true)}; invoke(t104338, NM(1935), SITE(68848), t104339, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// home 20740
Value w7301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48845 = c[0]; 
Value T4_48846 = get(self, NM(809), SITE(68963)); Value S37_48847 = get(self, NM(575), SITE(68964)); Value q2_48848 = get(o_48845, NM(529), SITE(68965)); bool wrong_48849 = (less(get(o_48845, NM(96), SITE(68969)), Value(0.0), 1) ? ({ Value t104439 = get(o_48845, NM(6), SITE(68966)); less(t104439, Value((num(get(q2_48848, NM(97), SITE(68967))) - 0.7)), 1); }) : less(get(o_48845, NM(6), SITE(68968)), Value((-0.3)), 1));
if (!wrong_48849) {
{
if (!less(get(o_48845, NM(2575), SITE(68970)), Value(0.0), 1)) {
(void)({ const Value t104440 = ({ 0.0; undefined; }); set(o_48845, NM(2577), t104440, SITE(68971)); t104440; });
}
return undefined;
}
}
double l_48850 = Jmax(0.0, ({ Value t104442 = get(o_48845, NM(498), SITE(68972)); Jmin(num(t104442), (num(({ const Value t104441[] = {q2_48848, get(o_48845, NM(96), SITE(68973))}; call(G.lanesOf_44, undefined, t104441, uint32_t(2)); })) - 1.0)); })); Value z_48851 = ({ const Value t104443 = get(T4_48846, NM(30), SITE(68974)); ({ const Value t104444[] = {get(o_48845, NM(64), SITE(68975)), Value((less(get(o_48845, NM(96), SITE(68977)), Value(0.0), 1) ? l_48850 : (l_48850 - num(get(q2_48848, NM(200), SITE(68976)))))), get(o_48845, NM(96), SITE(68978))}; invoke(t104443, NM(88), SITE(68979), t104444, uint32_t(3)); }); }); Value z0_48852 = ({ const Value t104445 = S37_48847; ({ const Value t104446[] = {o_48845}; invoke(t104445, NM(88), SITE(68980), t104446, uint32_t(1)); }); }); Value free4_48853 = ({ const Value t104447 = S37_48847; ({ const Value t104448[] = {o_48845, z0_48852, z_48851, ({ const Value t104449[] = {o_48845}; call(G.halfOf_674, undefined, t104449, uint32_t(1)); }), ({ const Value t104450 = S37_48847; ({ const Value t104451[] = {o_48845, Value(1.2)}; invoke(t104450, NM(959), SITE(68981), t104451, uint32_t(2)); }); }), Value(G.TINY_683)}; invoke(t104447, NM(196), SITE(68982), t104448, uint32_t(6)); }); });
(void)({ const Value t104452 = add(get(T4_48846, NM(105), SITE(68983)), Value(0.3)); set(o_48845, NM(2578), t104452, SITE(68984)); t104452; });
if ((equal(({ Value t104454; t104454 = ({ const Value t104455 = get(get(T4_48846, NM(812), SITE(68985)), NM(2268), SITE(68986)); if (t104455.none()) goto L104453; get(t104455, NM(1283), SITE(68987)); }); L104453: t104454; }), o_48845) && less(({ const Value t104456 = get(T4_48846, NM(812), SITE(68988)); ({ const Value t104457[] = {o_48845}; invoke(t104456, NM(498), SITE(68989), t104457, uint32_t(1)); }); }), Value(1.15), 0))) {
return undefined;
}
if ((!equal(free4_48853, null) && !less(get(S37_48847, NM(436), SITE(68990)), Value(0.0), 1))) {
{
(void)({ const Value t104458 = ({ 0.0; undefined; }); set(o_48845, NM(1935), t104458, SITE(68991)); t104458; });
(void)({ const double t104459 = 0.0; set(o_48845, NM(2575), Value(t104459), SITE(68992)); t104459; });
(void)({ const double t104460 = l_48850; set(o_48845, NM(2577), Value(t104460), SITE(68993)); t104460; });
}
}
(void)({ const Value t104461 = get(T4_48846, NM(812), SITE(68994)); ({ const Value t104462[] = {o_48845, get(o_48845, NM(2577), SITE(68995)), Value(0.3), Value(true)}; invoke(t104461, NM(1935), SITE(68996), t104462, uint32_t(4)); }); });
return undefined;
}
// overone 22417
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value t_49493 = c[0]; 
return made(SHAPE(1280), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t106448[] = {Value((num(t_49493) * 5.0))}; call(G.sin2_708, undefined, t106448, uint32_t(1)); }))))), Value(0.47)}), G.E_722, Value((-0.4))});
}
// clamp01 26744
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value x_50066 = c[0]; 
return ({ const Value t107489[] = {Value(0.0), ({ const Value t107490[] = {Value(1.0), x_50066}; call(G.min5_857, undefined, t107490, uint32_t(2)); })}; call(G.max5_858, undefined, t107489, uint32_t(2)); });
}
// keep 26976
static Sleeper g7655(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50155 = c[0]; Value k_50156 = c[1]; 
Value p_50157 = get(self, NM(584), SITE(72048));
{ for (; ; ) {
{
if (truthy(get(self, NM(2646), SITE(72049)))) {
{
(void)({ const double t107788 = (-num(get(p_50157, NM(64), SITE(72050)))); set(k_50156, NM(96), Value(t107788), SITE(72051)); t107788; });
(void)({ const Value t107790 = ({ const Value t107789 = TX(780); set(k_50156, NM(438), t107789, SITE(72052)); t107789; }); set(k_50156, NM(95), t107790, SITE(72053)); t107790; });
(void)(co_await Each{({ const Value t107791 = S37_50155; ({ const Value t107792[] = {Value(function(w7656, "", 0, {self}, 2)), Value(60.0)}; invoke(t107791, NM(915), SITE(72054), t107792, uint32_t(2)); }); })});
(void)({ const double t107793 = 0.0; set(k_50156, NM(438), Value(t107793), SITE(72055)); t107793; });
(void)(co_await Each{({ const Value t107794 = k_50156; ({ const Value t107795[] = {TX(916), Value(2.4)}; invoke(t107794, NM(902), SITE(72056), t107795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107796 = k_50156; ({ const Value t107797[] = {TX(725), Value(8.0), made(SHAPE(98), {TX(49)})}; invoke(t107796, NM(902), SITE(72057), t107797, uint32_t(3)); }); })});
continue;
}
}
Value a2_50158 = element(get(self, NM(529), SITE(72058)), 0.0);
if (truthy(({ const Value t107803 = ({ const Value t107801 = ({ const Value t107798 = a2_50158; !truthy(t107798) ? t107798 : get(a2_50158, NM(410), SITE(72059)); }); !truthy(t107801) ? t107801 : Value(less(({ const Value t107799[] = {Value(({ Value t107800 = get(a2_50158, NM(0), SITE(72060)); (num(t107800) - num(get(p_50157, NM(841), SITE(72061)))); }))}; call(G.abs5_904, undefined, t107799, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t107803) ? t107803 : Value(({ Value t107802 = get(a2_50158, NM(93), SITE(72062)); equal(t107802, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t107804 = (-num(get(p_50157, NM(64), SITE(72063)))); set(k_50156, NM(96), Value(t107804), SITE(72064)); t107804; });
(void)(co_await Each{({ const Value t107805 = k_50156; ({ const Value t107806[] = {(truthy(get(self, NM(2645), SITE(72066))) ? ({ const Value t107807 = S37_50155; ({ const Value t107808[] = {TX(173), TX(48)}; invoke(t107807, NM(899), SITE(72065), t107808, uint32_t(2)); }); }) : TX(50)), ({ const Value t107809 = S37_50155; ({ const Value t107810[] = {Value(0.8), Value(1.8)}; invoke(t107809, NM(97), SITE(72067), t107810, uint32_t(2)); }); })}; invoke(t107805, NM(902), SITE(72068), t107806, uint32_t(2)); }); })});
if (truthy(({ const bool t107813 = !truthy(get(self, NM(2645), SITE(72069))); !t107813 ? Value(t107813) : ({ const Value t107811 = S37_50155; ({ const Value t107812[] = {Value(0.5)}; invoke(t107811, NM(584), SITE(72070), t107812, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t107814 = k_50156; ({ const Value t107815[] = {TX(949), Value(1.0)}; invoke(t107814, NM(902), SITE(72071), t107815, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_50159 = Value(function(w7657, "busy3", 0, {self}, 2)); Value r_50160 = ({ const Value t107816 = S37_50155; invoke(t107816, NM(108), SITE(72072), nullptr, uint32_t(0)); });
if (less(r_50160, Value(0.22), 0)) {
{
(void)({ const Value t107817 = get(p_50157, NM(64), SITE(72073)); set(k_50156, NM(96), t107817, SITE(72074)); t107817; });
(void)(co_await Each{({ const Value t107818 = k_50156; ({ const Value t107819[] = {TX(459), ({ const Value t107820 = S37_50155; ({ const Value t107821[] = {Value(1.0), Value(3.0)}; invoke(t107820, NM(97), SITE(72075), t107821, uint32_t(2)); }); })}; invoke(t107818, NM(902), SITE(72076), t107819, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107822 = k_50156; ({ const Value t107823[] = {TX(173), ({ const Value t107824 = S37_50155; ({ const Value t107825[] = {Value(1.0), Value(4.0)}; invoke(t107824, NM(97), SITE(72077), t107825, uint32_t(2)); }); }), made(SHAPE(177), {get(p_50157, NM(64), SITE(72078))})}; invoke(t107822, NM(902), SITE(72079), t107823, uint32_t(3)); }); })});
(void)({ const double t107826 = (-num(get(p_50157, NM(64), SITE(72080)))); set(k_50156, NM(96), Value(t107826), SITE(72081)); t107826; });
}
} else {
if (less(r_50160, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t107827 = k_50156; ({ const Value t107828[] = {TX(1207), Value(3.4)}; invoke(t107827, NM(902), SITE(72082), t107828, uint32_t(2)); }); })});
}
} else {
{
Value T4_50161 = ({ Value t107831 = get(S37_50155, NM(104), SITE(72083)); add(t107831, ({ const Value t107829 = S37_50155; ({ const Value t107830[] = {Value(3.0), Value(9.0)}; invoke(t107829, NM(97), SITE(72084), t107830, uint32_t(2)); }); })); }); Value o_50162 = ({ const Value t107832 = S37_50155; ({ const Value t107833[] = {TX(50), TX(931), TX(49), TX(682), TX(173), TX(50), TX(752), TX(915)}; invoke(t107832, NM(899), SITE(72085), t107833, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t107834 = k_50156; ({ const Value t107835[] = {o_50162, Value(function(w7658, "", 0, {busy3_50159, S37_50155, T4_50161}, 2)), made(SHAPE(98), {(equal(o_50162, TX(49)) ? TX(49) : (equal(o_50162, TX(915)) ? TX(683) : (equal(o_50162, TX(682)) ? TX(771) : ({ 0.0; undefined; }))))})}; invoke(t107834, NM(902), SITE(72086), t107835, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7655(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7655(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 27925
Value w7715(const Call& c) { (void)c;   const Value t_50402 = c.fn->held_()[0];  Value e_50403 = c[0]; 
return Value(({ Value t108890 = get(e_50403, NM(212), SITE(73034)); f712(t108890, get(t_50402, NM(212), SITE(73035)), Value(0.05), Value(0.05)); }));
}
// before 34996
Value w7999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_51269 = ({ const Value t112946 = self; ({ const Value t112947[] = {Value(0.0), G.CALM_1038}; invoke(t112946, NM(899), SITE(76194), t112947, uint32_t(2)); }); });
if (!truthy(p_51269)) {
return undefined;
}
Value S37_51270 = ({ const Value t112948 = self; ({ const Value t112949[] = {p_51269, get(p_51269, NM(805), SITE(76195))}; invoke(t112948, NM(869), SITE(76196), t112949, uint32_t(2)); }); }); double T4_51271 = (6.0 + (40.0 * num(({ const Value t112950 = self; invoke(t112950, NM(1250), SITE(76197), nullptr, uint32_t(0)); }))));
{ try {
{ double t_51272 = 0.0;
for (; truthy(({ const bool t112955 = (t_51272 < T4_51271); !t112955 ? Value(t112955) : ({ const Value t112953 = get(self, NM(2675), SITE(76198)); ({ const Value t112954[] = {S37_51270}; invoke(t112953, NM(249), SITE(76199), t112954, uint32_t(1)); }); }); })); (void)(t_51272 = (t_51272 + 0.1))) {
{
(void)({ const Value t112956 = self; const Value t112958 = get(t112956, NM(104), SITE(76200)); const Value t112959 = add(t112958, Value(0.1)); set(t112956, NM(104), t112959, SITE(76201)); t112959; });
if (!truthy(({ const Value t112960 = S37_51270; ({ const Value t112961[] = {Value(0.1)}; invoke(t112960, NM(376), SITE(76202), t112961, uint32_t(1)); }); }))) {
(void)({ const Value t112962 = self; ({ const Value t112963[] = {S37_51270}; invoke(t112962, NM(65), SITE(76203), t112963, uint32_t(1)); }); });
}
}
} }
}
 catch (Thrown& t112951) { (void)t112951; Value e_51273 = t112951.v;
(void)({ const Value t112964 = self; ({ const Value t112965[] = {S37_51270}; invoke(t112964, NM(65), SITE(76204), t112965, uint32_t(1)); }); });
if (truthy(get(self, NM(2677), SITE(76205)))) {
throw Thrown{({ const Value t112966 = global(NM(2), SITE(76206)); ({ const Value t112967[] = {e_51273, made(SHAPE(1377), {get(p_51269, NM(1), SITE(76207))})}; invoke(t112966, NM(406), SITE(76208), t112967, uint32_t(2)); }); })};
}
} }
(void)({ const double t112968 = 0.0; set(get(self, NM(904), SITE(76209)), NM(7), Value(t112968), SITE(76210)); t112968; });
return undefined;
}
// function 35055
Value w8010(const Call& c) { (void)c;   const Value p_51308 = c.fn->held_()[0];  Value S37_51309 = c[0]; 
return ({ const bool t113096 = ({ Value t113093 = get(get(S37_51309, NM(869), SITE(76322)), NM(1), SITE(76323)); equal(t113093, get(p_51308, NM(1), SITE(76324))); }); t113096 ? Value(t113096) : ({ const Value t113095 = get(p_51308, NM(885), SITE(76325)); !truthy(t113095) ? t113095 : Value(({ Value t113094 = get(get(S37_51309, NM(869), SITE(76326)), NM(885), SITE(76327)); equal(t113094, get(p_51308, NM(885), SITE(76328))); })); }); });
}
// solids 35149
Value w8035(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_51403 = get(self, NM(909), SITE(76497));
if (!truthy(P14_51403)) {
return Value(array());
}
if (({ Value t113250 = ({ Value t113248; t113248 = ({ const Value t113249 = get(self, NM(958), SITE(76498)); if (t113249.none()) goto L113247; get(t113249, NM(614), SITE(76499)); }); L113247: t113248; }); !equal(t113250, get(P14_51403, NM(64), SITE(76500))); })) {
(void)({ const Value t113251 = made(SHAPE(1391), {get(P14_51403, NM(64), SITE(76501)), f1417(P14_51403, get(get(self, NM(30), SITE(76502)), NM(63), SITE(76503)))}); set(self, NM(958), t113251, SITE(76504)); t113251; });
}
return get(get(self, NM(958), SITE(76505)), NM(168), SITE(76506));
}
// function 35236
Value w8056(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_51466 = c.fn->held_()[0]; const Value a2_51470 = c.fn->held_()[1]; const Value x_51473 = c.fn->held_()[2]; const Value y_51474 = c.fn->held_()[3]; const double m3_51472 = num(c.fn->held_()[4]);   
return f1441(({ Obj* t113451 = object(2); copyInto(t113451, K_51466); t113451->put(NM(852), self); Value{t113451}; }), a2_51470, x_51473, y_51474, m3_51472);
}
// paraglider 35931
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52098 = c[0]; Value x_52099 = c[1]; Value y_52100 = c[2]; Value m3_52101 = c[3]; Value d_52102 = c[4]; Value o_52103 = c[5]; 
double k_52104 = Jmax(num(m3_52101), 0.55); double R3_52105 = (5.0 * k_52104);
(void)({ const Value t114471 = ({ const Value t114468 = o_52103; ({ const Value t114469[] = {({ Value t114470 = G.HUES_1052; element(t114470, double(i32((num(get(o_52103, NM(970), SITE(77285))) * 5.0)) | i32(0.0))); })}; invoke(t114468, NM(156), SITE(77286), t114469, uint32_t(1)); }); }); set(c2_52098, NM(49), t114471, SITE(77287)); t114471; });
(void)({ const Value t114472 = get(o_52103, NM(205), SITE(77288)); set(c2_52098, NM(140), t114472, SITE(77289)); t114472; });
(void)({ const double t114473 = 0.6; set(c2_52098, NM(144), Value(t114473), SITE(77290)); t114473; });
(void)({ const Value t114474 = c2_52098; invoke(t114474, NM(141), SITE(77291), nullptr, uint32_t(0)); });
(void)({ const Value t114475 = c2_52098; ({ const Value t114476[] = {Value((num(x_52099) - R3_52105)), Value((num(y_52100) - (5.2 * k_52104)))}; invoke(t114475, NM(148), SITE(77292), t114476, uint32_t(2)); }); });
(void)({ const Value t114477 = c2_52098; ({ const Value t114478[] = {x_52099, Value((num(y_52100) - (10.4 * k_52104))), add(x_52099, Value(R3_52105)), Value((num(y_52100) - (5.2 * k_52104)))}; invoke(t114477, NM(329), SITE(77293), t114478, uint32_t(4)); }); });
(void)({ const Value t114479 = c2_52098; ({ const Value t114480[] = {x_52099, Value((num(y_52100) - (8.4 * k_52104))), Value((num(x_52099) - R3_52105)), Value((num(y_52100) - (5.2 * k_52104)))}; invoke(t114479, NM(329), SITE(77294), t114480, uint32_t(4)); }); });
(void)({ const Value t114481 = c2_52098; invoke(t114481, NM(143), SITE(77295), nullptr, uint32_t(0)); });
(void)({ const Value t114482 = c2_52098; invoke(t114482, NM(141), SITE(77296), nullptr, uint32_t(0)); });
for (Walk t114483(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t114483.next();) { Value e_52106 = t114483.now();
{
(void)({ const Value t114484 = c2_52098; ({ const Value t114485[] = {add(x_52099, Value((num(e_52106) * R3_52105))), Value((num(y_52100) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_52106))))) * k_52104)))}; invoke(t114484, NM(148), SITE(77297), t114485, uint32_t(2)); }); });
(void)({ const Value t114486 = c2_52098; ({ const Value t114487[] = {x_52099, y_52100}; invoke(t114486, NM(147), SITE(77298), t114487, uint32_t(2)); }); });
}
}
(void)({ const double t114488 = 0.5; set(c2_52098, NM(163), Value(t114488), SITE(77299)); t114488; });
(void)({ const Value t114489 = c2_52098; invoke(t114489, NM(145), SITE(77300), nullptr, uint32_t(0)); });
(void)({ const double t114490 = 1.0; set(c2_52098, NM(163), Value(t114490), SITE(77301)); t114490; });
(void)({ const Value t114491 = get(o_52103, NM(205), SITE(77302)); set(c2_52098, NM(49), t114491, SITE(77303)); t114491; });
(void)({ const Value t114492 = c2_52098; invoke(t114492, NM(141), SITE(77304), nullptr, uint32_t(0)); });
(void)({ const Value t114493 = c2_52098; ({ const Value t114494[] = {x_52099, Value((num(y_52100) - (0.3 * k_52104))), Value(Jmax(0.6, (0.17 * k_52104))), Value(0.0), Value(G.TAU19_1051)}; invoke(t114493, NM(158), SITE(77305), t114494, uint32_t(5)); }); });
(void)({ const Value t114495 = c2_52098; ({ const Value t114496[] = {Value((num(x_52099) - ((num(d_52102) * 0.1) * k_52104))), add(y_52100, Value((0.25 * k_52104))), Value(Jmax(0.7, (0.28 * k_52104))), Value(Jmax(1.0, (0.42 * k_52104))), Value(0.0), Value(0.0), Value(G.TAU19_1051)}; invoke(t114495, NM(142), SITE(77306), t114496, uint32_t(7)); }); });
(void)({ const Value t114497 = c2_52098; ({ const Value t114498[] = {x_52099, add(y_52100, Value((0.35 * k_52104))), Value(((num(d_52102) * 0.75) * k_52104)), Value(Jmax(0.6, (0.18 * k_52104)))}; invoke(t114497, NM(235), SITE(77307), t114498, uint32_t(4)); }); });
(void)({ const Value t114499 = c2_52098; invoke(t114499, NM(143), SITE(77308), nullptr, uint32_t(0)); });
return undefined;
}
// clamp6 38075
Value w8209(const Call& c) { (void)c;     Value v_52396 = c[0]; Value t115307 = c[1]; if (t115307.undef()) t115307 = Value(0.0); Value a2_52397 = t115307; Value t115308 = c[2]; if (t115308.undef()) t115308 = Value(1.0); Value b_52398 = t115308; 
return (less(v_52396, a2_52397, 0) ? a2_52397 : (less(v_52396, b_52398, 1) ? b_52398 : v_52396));
}
// run3 38080
Value w8211(const Call& c) { (void)c;     Value P14_52402 = c[0]; 
return Value(function(w8212, "", 1, {P14_52402}, 2));
}
// function 41879
Value w8279(const Call& c) { (void)c;     const Value t115922 = listOf(c[0]); Value x_52718 = element(t115922, 0.0); Value r_52719 = element(t115922, 1.0); Value rim4_52720 = element(t115922, 2.0); Value style_52721 = element(t115922, 3.0); Value kind3_52722 = element(t115922, 4.0); 
return made(SHAPE(1413), {Value((num(x_52718) / 100.0)), Value((num(r_52719) / 100.0)), Value((num(r_52719) / 100.0)), Value((num(rim4_52720) / 100.0)), style_52721, ({ const Value t115923 = kind3_52722; truthy(t115923) ? t115923 : TX(26); })});
}
// engineSize 43250
Value w8343(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1355;
}
// within 43987
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53316 = c[0]; Value x_53317 = c[1]; Value wa_53318 = c[2]; 
double m3_53319 = ({ double t117026 = (num(W8_53316) * 0.5); Jmin(t117026, (({ double t117025 = (num(wa_53318) * 1.12); (t117025 + (num(W8_53316) * 0.035)); }) + 0.05)); });
return ({ const Value t117027[] = {x_53317, Value(m3_53319), Value((num(W8_53316) - m3_53319))}; call(G.clamp_25, undefined, t117027, uint32_t(3)); });
}
// cs 44379
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53774 = c[0]; Value ph_53775 = c[1]; Value r_53776 = c[2]; 
Value a2_53777 = ({ const Value t117629[] = {Value((-0.7)), Value(0.7)}; call(r_53776, undefined, t117629, uint32_t(2)); }); double ca_53778 = std::cos(num(a2_53777)); double sa_53779 = std::sin(num(a2_53777)); Value s0_53780 = ({ const Value t117630[] = {s2_53774, Value(7.0)}; call(G.hash_29, undefined, t117630, uint32_t(2)); }); Value s1_53781 = ({ const Value t117631[] = {s2_53774, Value(8.0)}; call(G.hash_29, undefined, t117631, uint32_t(2)); });
return Value(function(w8534, "", 3, {s0_53780, Value(ca_53778), Value(sa_53779), s1_53781, ph_53775}, 2));
}
// size 44504
Value w8540(const Call& c) { (void)c;     Value q2_53835 = c[0]; 
return Value(({ Value t117693 = get(get(q2_53835, NM(653), SITE(78746)), NM(51), SITE(78747)); (num(t117693) * num(get(get(q2_53835, NM(653), SITE(78748)), NM(344), SITE(78749)))); }));
}
// place2 44552
Value w8543(const Call& c) { Globals& G = *now_; (void)c;     Value K_53840 = c[0]; 
double d_53841 = ({ Value t117711 = get(get(get(K_53840, NM(295), SITE(78768)), NM(230), SITE(78769)), NM(301), SITE(78770)); (num(t117711) - num(get(K_53840, NM(296), SITE(78771)))); });
(void)(d_53841 = ({ double t117714 = d_53841; (t117714 - ({ double t117713 = G.TAU23_1244; (t117713 * Jround(({ double t117712 = d_53841; (t117712 / G.TAU23_1244); }))); })); }));
Value q2_53842 = ({ const Value t117715[] = {Value(d_53841), Value((-1.25)), Value(1.25)}; call(G.clamp_25, undefined, t117715, uint32_t(3)); }); Value round13_53843 = get(get(K_53840, NM(103), SITE(78772)), NM(40), SITE(78773));
return made(SHAPE(1441), {Value(d_53841), ({ Value t117719 = ({ Value t117717 = get(get(K_53840, NM(212), SITE(78774)), NM(0), SITE(78775)); add(t117717, Value((({ Value t117716 = get(K_53840, NM(272), SITE(78776)); (num(t117716) - num(get(get(K_53840, NM(212), SITE(78777)), NM(0), SITE(78778)))); }) / 2.0))); }); add(t117719, Value(({ Value t117718 = get(K_53840, NM(166), SITE(78779)); (num(t117718) * (truthy(round13_53843) ? d_53841 : std::tan(num(q2_53842)))); }))); }), Value(({ Value t117723 = get(K_53840, NM(587), SITE(78780)); (num(t117723) - ({ double t117722 = ({ Value t117721 = get(K_53840, NM(166), SITE(78781)); (num(t117721) * std::tan(num(({ const Value t117720[] = {get(get(get(K_53840, NM(295), SITE(78782)), NM(230), SITE(78783)), NM(298), SITE(78784)), Value((-0.1)), Value(1.3)}; call(G.clamp_25, undefined, t117720, uint32_t(3)); })))); }); (t117722 / (truthy(round13_53843) ? 1.0 : std::cos(num(q2_53842)))); })); })), Value((1.0 - num(({ const Value t117724[] = {Value(std::fabs(d_53841)), Value(0.8), Value(1.35)}; call(G.ease_28, undefined, t117724, uint32_t(3)); }))))});
}
// put 45652
Value w8580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_54027 = c[0]; Value t118280 = c[1]; if (t118280.undef()) t118280 = Value(false); Value at14_54028 = t118280; 
(void)({ const Value t118281 = (truthy(element(G.WEATHERS_1283, choice_54027)) ? choice_54027 : Value(0.0)); set(self, NM(2711), t118281, SITE(79401)); t118281; });
if (({ Value t118282 = get(self, NM(2711), SITE(79402)); equal(t118282, Value(G.RANDOM_1285)); })) {
{
(void)({ const Value t118285 = ({ Value t118284 = get(self, NM(105), SITE(79403)); add(t118284, Value((60.0 * (5.0 + (10.0 * num(({ const Value t118283 = self; invoke(t118283, NM(1250), SITE(79404), nullptr, uint32_t(0)); }))))))); }); set(self, NM(474), t118285, SITE(79405)); t118285; });
(void)({ const Value t118286 = self; ({ const Value t118287[] = {({ const Value t118288 = self; invoke(t118288, NM(279), SITE(79406), nullptr, uint32_t(0)); }), Value((truthy(at14_54028) ? 0.0 : 20.0))}; invoke(t118286, NM(341), SITE(79407), t118287, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t118289 = self; ({ const Value t118290[] = {(({ Value t118292 = get(self, NM(2711), SITE(79410)); equal(t118292, Value(G.LIVE2_1284)); }) ? (truthy(get(self, NM(768), SITE(79408))) ? TX(6461) : TX(3007)) : ({ Value t118291 = G.WEATHERS_1283; element(t118291, get(self, NM(2711), SITE(79409))); })), Value((truthy(at14_54028) ? 0.0 : 9.0))}; invoke(t118289, NM(341), SITE(79411), t118290, uint32_t(2)); }); });
return undefined;
}
// function 47607
Value w8735(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_55019 = c.fn->held_()[0]; const Value world_55020 = c.fn->held_()[1]; const Value o_55031 = c.fn->held_()[2]; const Value z_55032 = c.fn->held_()[3]; const Value time_55023 = c.fn->held_()[4]; const Value c2_55013 = c.fn->held_()[5]; const Value x_55034 = c.fn->held_()[6]; const double m3_55033 = num(c.fn->held_()[7]); const double big3_55035 = num(c.fn->held_()[8]); const Value cloud_55029 = c.fn->held_()[9]; const double a2_55036 = num(c.fn->held_()[10]);   
Value y_55037 = ({ const Value t121251[] = {({ const Value t121252 = world_55020; ({ const Value t121253[] = {get(o_55031, NM(64), SITE(81918))}; invoke(t121252, NM(344), SITE(81919), t121253, uint32_t(1)); }); }), z_55032}; call(PY_55019, undefined, t121251, uint32_t(2)); });
{ double j_55038 = 0.0;
for (; (j_55038 < 4.0); (j_55038 = (j_55038 + 1.0))) {
{
Value go4_55039 = ({ double t121258 = ({ double t121256 = (num(time_55023) * 2.0); (t121256 * (0.8 + (0.4 * num(({ const Value t121255[] = {Value(j_55038), Value(91.0)}; call(G.hash_29, undefined, t121255, uint32_t(2)); }))))); }); add(Value(t121258), ({ const Value t121257[] = {Value(j_55038), Value(92.0)}; call(G.hash_29, undefined, t121257, uint32_t(2)); })); }); Value u_55040 = ({ const Value t121259[] = {go4_55039}; call(G.frac2_1317, undefined, t121259, uint32_t(1)); }); Value w_55041 = ({ const Value t121260[] = {Value(j_55038), Value(93.0), Value(std::floor(num(go4_55039)))}; call(G.hash_29, undefined, t121260, uint32_t(3)); });
(void)({ double t121264 = (num(x_55034) - (({ Value t121261 = get(o_55031, NM(96), SITE(81920)); (num(t121261) * (0.6 + ((num(u_55040) * num(get(o_55031, NM(150), SITE(81921)))) * 0.16))); }) * m3_55033)); double t121265 = (num(y_55037) - ((({ double t121262 = (0.15 + (0.2 * num(w_55041))); (t121262 + ((0.4 + (0.6 * num(w_55041))) * num(u_55040))); }) * m3_55033) * big3_55035)); double t121266 = ((({ double t121263 = (0.55 + (0.5 * num(w_55041))); (t121263 + (num(add(Value(1.2), w_55041)) * num(u_55040))); }) * m3_55033) * big3_55035); double t121267 = (((0.5 + (0.8 * num(u_55040))) * m3_55033) * big3_55035); f1710(c2_55013, Value(t121264), Value(t121265), Value(t121266), Value(t121267), cloud_55029, Value(((0.42 * (1.0 - num(u_55040))) * a2_55036))); });
}
} }
return undefined;
}
// function 48495
Value w8810(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_55711 = c.fn->held_()[0];  Value p2_55713 = c[0]; 
(void)({ const Value t122417 = p2_55713; ({ const Value t122418[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t122419 = p2_55713; ({ const Value t122420[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(6526)}), listed({Value(0.6), TX(6527)}), listed({Value(1.0), TX(6528)})}; invoke(t122419, NM(201), SITE(82773), t122420, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t122417, NM(108), SITE(82774), t122418, uint32_t(7)); }); });
(void)({ const Value t122421 = p2_55713; ({ const Value t122422[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5232)}; invoke(t122421, NM(108), SITE(82775), t122422, uint32_t(5)); }); });
(void)({ const Value t122423 = p2_55713; ({ const Value t122424[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1618), Value(1.0), Value(0.02)}; invoke(t122423, NM(108), SITE(82776), t122424, uint32_t(7)); }); });
{ double n3_55714 = 0.0;
for (; (n3_55714 < 5.0); (n3_55714 = (n3_55714 + 1.0))) {
(void)({ const Value t122426 = p2_55713; ({ const Value t122427[] = {listed({listed({Value(0.17), Value((0.48 + (n3_55714 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_55714 * 0.024)))})}), G.BLACK5_1341, Value(0.007)}; invoke(t122426, NM(168), SITE(82777), t122427, uint32_t(3)); }); });
} }
(void)({ const Value t122428 = p2_55713; ({ const Value t122429[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1607), Value(1.0), Value(0.02)}; invoke(t122428, NM(108), SITE(82778), t122429, uint32_t(7)); }); });
(void)({ const Value t122430 = p2_55713; ({ const Value t122431[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1611), Value(1.0), Value(0.05)}; invoke(t122430, NM(108), SITE(82779), t122431, uint32_t(7)); }); });
(void)({ const Value t122432 = p2_55713; ({ const Value t122433[] = {Value(0.47), Value(0.56), Value(0.13), TX(1610)}; invoke(t122432, NM(94), SITE(82780), t122433, uint32_t(4)); }); });
(void)({ const Value t122434 = p2_55713; ({ const Value t122435[] = {Value(0.47), Value(0.56), Value(0.1), TX(6493), Value(0.0)}; invoke(t122434, NM(94), SITE(82781), t122435, uint32_t(5)); }); });
(void)({ const Value t122436 = p2_55713; ({ const Value t122437[] = {Value(0.47), Value(0.56), Value(function(w8811, "", 1, {}, 2)), Value((truthy(get(s2_55711, NM(81), SITE(82783))) ? (num(get(s2_55711, NM(104), SITE(82782))) * 41.0) : 0.4))}; invoke(t122436, NM(410), SITE(82784), t122437, uint32_t(4)); }); });
(void)({ const Value t122438 = p2_55713; ({ const Value t122439[] = {Value(0.95), Value(0.5), Value(0.045), TX(326)}; invoke(t122438, NM(94), SITE(82785), t122439, uint32_t(4)); }); });
(void)({ const Value t122440 = p2_55713; ({ const Value t122441[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t122442 = get(s2_55711, NM(550), SITE(82786)); !t122442.none() ? t122442 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t122443 = get(s2_55711, NM(550), SITE(82787)); !t122443.none() ? t122443 : Value(0.6); }))))) * 0.035)))})}), G.RED4_1342, Value(0.008)}; invoke(t122440, NM(168), SITE(82788), t122441, uint32_t(3)); }); });
return undefined;
}
// function 48786
Value w8848(const Call& c) { Globals& G = *now_; (void)c;     Value p2_55846 = c[0]; 
return ({ const Value t122910[] = {p2_55846, Value(0.14), TX(3501)}; call(G.spanner_1369, undefined, t122910, uint32_t(3)); });
}
// mixc 50441
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56256 = c[0]; Value b_56257 = c[1]; Value t_56258 = c[2]; 
return listed({({ const Value t123721[] = {element(a2_56256, 0.0), element(b_56257, 0.0), t_56258}; call(G.mix_26, undefined, t123721, uint32_t(3)); }), ({ const Value t123722[] = {element(a2_56256, 1.0), element(b_56257, 1.0), t_56258}; call(G.mix_26, undefined, t123722, uint32_t(3)); }), ({ const Value t123723[] = {element(a2_56256, 2.0), element(b_56257, 2.0), t_56258}; call(G.mix_26, undefined, t123723, uint32_t(3)); })});
}
// function 56167
Value w9090(const Call& c) { (void)c;     Value __56987 = c[0]; Value e_56988 = c[1]; 
return listed({add(Value(6.0), e_56988), Value((8.0 - (double(i32(num(e_56988)) & i32(1.0)) * 0.5)))});
}
// twincastles 56576
Value w9119(const Call& c) { Globals& G = *now_; (void)c;     Value K_57237 = c[0]; Value i_57238 = c[1]; Value T4_57239 = c[2]; 
Value g_57240 = ({ const Value t125993 = K_57237; ({ const Value t125994[] = {Value(0.5), get(T4_57239, NM(200), SITE(84916))}; invoke(t125993, NM(356), SITE(84917), t125994, uint32_t(2)); }); }); Value P14_57241 = f92(K_57237, T4_57239, made(SHAPE(1195), {g_57240, Value((less(({ const Value t125995 = T4_57239; ({ const Value t125996[] = {Value(1.0)}; invoke(t125995, NM(108), SITE(84918), t125996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_57242 = listed({Value(186.0), Value(172.0), Value(146.0)}); Value rock3_57243 = ({ const Value t125997[] = {K_57237, get(i_57238, NM(88), SITE(84919)), listed({Value(140.0), Value(130.0), Value(112.0)}), Value(0.6)}; call(G.land__434, undefined, t125997, uint32_t(4)); }); Value green4_57244 = ({ const Value t125998[] = {K_57237, get(i_57238, NM(88), SITE(84920)), listed({Value(104.0), Value(114.0), Value(72.0)})}; call(G.land__434, undefined, t125998, uint32_t(3)); });
for (Walk t125999(listed({listed({Value((-92.0)), Value(126.0), Value(62.0)}), listed({Value(78.0), Value(118.0), Value(80.0)})})); t125999.next();) { const Value t126000 = listOf(t125999.now()); Value a2_57245 = element(t126000, 0.0); Value w_57246 = element(t126000, 1.0); Value h4_57247 = element(t126000, 2.0);
{
double flat9_57248 = (num(w_57246) * 0.4); Value l_57250 = listed({listed({Value((num(a2_57245) - num(w_57246))), Value((-16.0))})});
{ double e_57256 = 0.0;
for (; (e_57256 <= 40.0); (e_57256 = (e_57256 + 1.0))) {
{
double x_57257 = ({ double t126003 = (num(a2_57245) - num(w_57246)); (t126003 + (({ double t126002 = (2.0 * num(w_57246)); (t126002 * e_57256); }) / 40.0)); });
(void)({ const Value t126004 = l_57250; ({ const Value t126005[] = {listed({Value(x_57257), Value(f9120(Value(x_57257), a2_57245, flat9_57248, w_57246, h4_57247, i_57238))})}; invoke(t126004, NM(5), SITE(84921), t126005, uint32_t(1)); }); });
}
} }
(void)({ const Value t126006 = l_57250; ({ const Value t126007[] = {listed({add(a2_57245, w_57246), Value((-16.0))})}; invoke(t126006, NM(5), SITE(84922), t126007, uint32_t(1)); }); });
(void)({ const Value t126008 = P14_57241; ({ const Value t126009[] = {l_57250, rock3_57243}; invoke(t126008, NM(211), SITE(84923), t126009, uint32_t(2)); }); });
(void)({ const Value t126010 = P14_57241; ({ const Value t126011[] = {({ Arr* t126012 = array(5); t126012->push(listed({add(a2_57245, Value((flat9_57248 * 0.4))), Value((num(h4_57247) - 8.0))})); spread(t126012, ({ const Value t126013 = l_57250; ({ const Value t126014[] = {Value(function(w9121, "", 1, {a2_57245, Value(flat9_57248)}, 2))}; invoke(t126013, NM(4), SITE(84924), t126014, uint32_t(1)); }); })); t126012->push(listed({add(a2_57245, w_57246), Value((-14.0))})); t126012->push(listed({add(a2_57245, Value((num(w_57246) * 0.3))), Value((-14.0))})); t126012->push(listed({add(a2_57245, Value((flat9_57248 * 0.7))), Value((num(h4_57247) * 0.4))})); Value{t126012}; }), Value(0.13)}; invoke(t126010, NM(218), SITE(84925), t126011, uint32_t(2)); }); });
Value g__57251 = listed({listed({Value((num(a2_57245) - num(w_57246))), Value((-16.0))})});
{ double e_57259 = 0.0;
for (; (e_57259 <= 24.0); (e_57259 = (e_57259 + 1.0))) {
{
double x_57260 = ({ double t126017 = (num(a2_57245) - num(w_57246)); (t126017 + (({ double t126016 = (2.0 * num(w_57246)); (t126016 * e_57259); }) / 24.0)); });
(void)({ const Value t126018 = g__57251; ({ const Value t126019[] = {listed({Value(x_57260), Value(({ double t126021 = f9120(Value(x_57260), a2_57245, flat9_57248, w_57246, h4_57247, i_57238); Jmin(t126021, ((num(h4_57247) * (0.2 + (0.26 * num(({ const Value t126020[] = {get(i_57238, NM(86), SITE(84926)), Value(e_57259), add(a2_57245, Value(7.0))}; call(G.hash_29, undefined, t126020, uint32_t(3)); }))))) - 8.0)); }))})}; invoke(t126018, NM(5), SITE(84927), t126019, uint32_t(1)); }); });
}
} }
(void)({ const Value t126022 = g__57251; ({ const Value t126023[] = {listed({add(a2_57245, w_57246), Value((-16.0))})}; invoke(t126022, NM(5), SITE(84928), t126023, uint32_t(1)); }); });
(void)({ const Value t126024 = P14_57241; ({ const Value t126025[] = {g__57251, green4_57244, Value(false)}; invoke(t126024, NM(211), SITE(84929), t126025, uint32_t(3)); }); });
Value v_57252 = Value(array());
{ double e_57261 = 0.0;
for (; (e_57261 < 12.0); (e_57261 = (e_57261 + 1.0))) {
{
Value x_57262 = add(a2_57245, Value(({ double t126028 = (num(w_57246) * 1.3); (t126028 * (num(({ const Value t126027[] = {get(i_57238, NM(86), SITE(84930)), Value(e_57261), add(a2_57245, Value(9.0))}; call(G.hash_29, undefined, t126027, uint32_t(3)); })) - 0.5)); }))); double b_57263 = ({ double t126030 = f9120(x_57262, a2_57245, flat9_57248, w_57246, h4_57247, i_57238); (t126030 * (0.6 + (0.3 * num(({ const Value t126029[] = {get(i_57238, NM(86), SITE(84931)), Value(e_57261), add(a2_57245, Value(11.0))}; call(G.hash_29, undefined, t126029, uint32_t(3)); }))))); });
if ((b_57263 > (num(h4_57247) * 0.4))) {
(void)({ const Value t126031 = v_57252; ({ const Value t126032[] = {listed({listed({x_57262, Value(b_57263)}), listed({add(x_57262, Value(1.5)), Value((b_57263 - 6.0))}), listed({Value((num(x_57262) - 1.0)), Value((b_57263 - 13.0))})})}; invoke(t126031, NM(5), SITE(84932), t126032, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t126033 = P14_57241; ({ const Value t126034[] = {v_57252, ({ const Value t126035 = K_57237; ({ const Value t126036[] = {G.BLACK2_276, Value(0.22)}; invoke(t126035, NM(198), SITE(84933), t126036, uint32_t(2)); }); }), Value(0.8)}; invoke(t126033, NM(213), SITE(84934), t126034, uint32_t(3)); }); });
{ double e_57264 = 0.0;
for (; (e_57264 < 14.0); (e_57264 = (e_57264 + 1.0))) {
{
Value x_57265 = add(a2_57245, Value(({ double t126039 = (num(w_57246) * 1.8); (t126039 * (num(({ const Value t126038[] = {get(i_57238, NM(86), SITE(84935)), Value(e_57264), add(a2_57245, Value(13.0))}; call(G.hash_29, undefined, t126038, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t126040 = P14_57241; ({ const Value t126041[] = {x_57265, Value(({ double t126044 = (f9120(x_57265, a2_57245, flat9_57248, w_57246, h4_57247, i_57238) - 3.0); Jmin(t126044, (({ double t126043 = (num(h4_57247) * 0.3); (t126043 * num(({ const Value t126042[] = {get(i_57238, NM(86), SITE(84936)), Value(e_57264), add(a2_57245, Value(15.0))}; call(G.hash_29, undefined, t126042, uint32_t(3)); }))); }) - 8.0)); })), Value((6.0 + (5.0 * num(({ const Value t126045[] = {get(i_57238, NM(86), SITE(84937)), Value(e_57264), add(a2_57245, Value(17.0))}; call(G.hash_29, undefined, t126045, uint32_t(3)); }))))), (truthy(Jmod(e_57264, 3.0)) ? TX(72) : TX(79)), Value(Jmod(e_57264, 5.0))}; invoke(t126040, NM(229), SITE(84938), t126041, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t126046 = P14_57241; ({ const Value t126047[] = {Value((-134.0)), Value(52.0), Value(62.0), Value(9.0), s2_57242}; invoke(t126046, NM(212), SITE(84939), t126047, uint32_t(5)); }); });
(void)({ const Value t126048 = P14_57241; ({ const Value t126049[] = {listed({({ const Value t126050 = global(NM(136), SITE(84940)); ({ const Value t126051[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9122, "", 2, {}, 2))}; invoke(t126050, NM(80), SITE(84941), t126051, uint32_t(2)); }); })}), s2_57242, Value(1.2)}; invoke(t126048, NM(213), SITE(84942), t126049, uint32_t(3)); }); });
(void)({ const Value t126052 = P14_57241; ({ const Value t126053[] = {Value((-122.0)), Value(54.0), Value(26.0), Value(11.0), Value(6.0), s2_57242, listed({Value(128.0), Value(104.0), Value(86.0)}), Value(0.0)}; invoke(t126052, NM(133), SITE(84943), t126053, uint32_t(8)); }); });
(void)({ const Value t126054 = P14_57241; ({ const Value t126055[] = {Value((-94.0)), Value(54.0), Value(9.0), Value(25.0), s2_57242}; invoke(t126054, NM(212), SITE(84944), t126055, uint32_t(5)); }); });
(void)({ const Value t126056 = P14_57241; ({ const Value t126057[] = {Value((-119.0)), Value(57.0), Value(5.0), Value(2.0), Value(4.6), Value(5.0), Value(1.1), Value(1.7), get(i_57238, NM(86), SITE(84945))}; invoke(t126056, NM(222), SITE(84946), t126057, uint32_t(9)); }); });
(void)({ const Value t126058 = P14_57241; ({ const Value t126059[] = {listed({listed({Value((-95.0)), Value(79.0)}), listed({Value((-89.5)), Value(86.0)}), listed({Value((-84.0)), Value(79.0)})}), ({ const Value t126060 = P14_57241; ({ const Value t126061[] = {listed({Value(128.0), Value(104.0), Value(86.0)})}; invoke(t126060, NM(217), SITE(84947), t126061, uint32_t(1)); }); })}; invoke(t126058, NM(211), SITE(84948), t126059, uint32_t(2)); }); });
(void)({ const Value t126062 = P14_57241; ({ const Value t126063[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(88.0)}), listed({Value(54.0), Value(88.0)}), listed({Value(55.0), Value(80.0)}), listed({Value(66.0), Value(78.0)}), listed({Value(70.0), Value(84.0)}), listed({Value(82.0), Value(84.0)}), listed({Value(82.0), Value(92.0)}), listed({Value(87.0), Value(91.0)}), listed({Value(88.0), Value(78.0)}), listed({Value(104.0), Value(76.0)}), listed({Value(106.0), Value(70.0)})}), s2_57242}; invoke(t126062, NM(211), SITE(84949), t126063, uint32_t(2)); }); });
(void)({ const Value t126064 = P14_57241; ({ const Value t126065[] = {Value(58.0), Value(73.0), Value(6.0), Value(1.0), Value(7.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_57238, NM(86), SITE(84950)), Value(1.0)), made(SHAPE(1200), {Value(1.0), Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)})})}; invoke(t126064, NM(222), SITE(84951), t126065, uint32_t(10)); }); });
(void)({ const Value t126066 = P14_57241; ({ const Value t126067[] = {listed({listed({Value((-134.0)), Value(52.0)}), listed({Value((-134.0)), Value(61.0)}), listed({Value((-72.0)), Value(61.0)}), listed({Value((-72.0)), Value(52.0)})}), Value(0.42), Value(0.1)}; invoke(t126066, NM(220), SITE(84952), t126067, uint32_t(3)); }); });
(void)({ const Value t126068 = P14_57241; ({ const Value t126069[] = {listed({listed({Value(50.0), Value(70.0)}), listed({Value(50.0), Value(84.0)}), listed({Value(104.0), Value(78.0)}), listed({Value(104.0), Value(70.0)})}), Value(0.42), Value(0.1)}; invoke(t126068, NM(220), SITE(84953), t126069, uint32_t(3)); }); });
return undefined;
}
// r 57322
Value f9218(double q2_57750, Value sd_57728, Box* g_57743, Value n3_57720) { Globals& G = *now_; 
return ({ const Value t127342[] = {sd_57728, Value((1710.0 + q2_57750)), g_57743->v, n3_57720}; call(G.hash_29, undefined, t127342, uint32_t(4)); });
}
// sign2 57454
Value w9228(const Call& c) { (void)c;     Value K_57795 = c[0]; Value P14_57796 = c[1]; Value t_57797 = c[2]; Value w_57798 = c[3]; Value b_57799 = c[4]; Value t127359 = c[5]; if (t127359.undef()) t127359 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_57800 = t127359; 
const Value t127360 = K_57795; needObject(t127360); Value c2_57801 = get(t127360, NM(110), SITE(85787));
(void)({ const Value t127363 = ({ const Value t127361 = K_57795; ({ const Value t127362[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_57796, NM(200), SITE(85788))))))), Value(700.0)}; invoke(t127361, NM(255), SITE(85789), t127362, uint32_t(2)); }); }); set(c2_57801, NM(48), t127363, SITE(85790)); t127363; });
Value W8_57802 = add(get(({ const Value t127364 = c2_57801; ({ const Value t127365[] = {t_57797}; invoke(t127364, NM(50), SITE(85791), t127365, uint32_t(1)); }); }), NM(51), SITE(85792)), Value(6.0));
if (less(W8_57802, Value((num(w_57798) * num(get(P14_57796, NM(200), SITE(85793))))), 1)) {
return undefined;
}
(void)({ const Value t127366 = P14_57796; ({ const Value t127367[] = {Value(({ double t127368 = (num(w_57798) / 2.0); (t127368 - ((num(W8_57802) / num(get(P14_57796, NM(200), SITE(85794)))) / 2.0)); })), b_57799, Value((num(W8_57802) / num(get(P14_57796, NM(200), SITE(85795))))), Value(Jmax(0.95, (9.0 / num(get(P14_57796, NM(200), SITE(85796)))))), q2_57800, Value(false)}; invoke(t127366, NM(212), SITE(85797), t127367, uint32_t(6)); }); });
(void)({ const Value t127372 = ({ const Value t127369 = K_57795; ({ const Value t127370[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t127371 = (0.55 + (0.4 * num(get(get(K_57795, NM(154), SITE(85798)), NM(231), SITE(85799))))); (t127371 + (0.3 * num(get(get(K_57795, NM(154), SITE(85800)), NM(189), SITE(85801))))); }))}; invoke(t127369, NM(198), SITE(85802), t127370, uint32_t(2)); }); }); set(c2_57801, NM(49), t127372, SITE(85803)); t127372; });
(void)({ const Value t127373 = TX(34); set(c2_57801, NM(52), t127373, SITE(85804)); t127373; });
(void)({ const Value t127374 = c2_57801; ({ const Value t127375[] = {t_57797, ({ const Value t127376 = P14_57796; ({ const Value t127377[] = {Value((num(w_57798) / 2.0))}; invoke(t127376, NM(90), SITE(85805), t127377, uint32_t(1)); }); }), ({ const Value t127378 = P14_57796; ({ const Value t127379[] = {add(b_57799, Value(0.16))}; invoke(t127378, NM(207), SITE(85806), t127379, uint32_t(1)); }); })}; invoke(t127374, NM(53), SITE(85807), t127375, uint32_t(3)); }); });
(void)({ const Value t127380 = TX(35); set(c2_57801, NM(52), t127380, SITE(85808)); t127380; });
return undefined;
}
// function 57826
Value w9265(const Call& c) { (void)c;     Value e_57884 = c[0]; 
return Value(less(get(e_57884, NM(307), SITE(85916)), Value(0.5), 1));
}
// function 59654
Value w9421(const Call& c) { (void)c;     Value a2_58667 = c[0]; 
return listed({listed({a2_58667, Value(0.0)}), listed({a2_58667, Value(2.6)})});
}
// share 60882
Value w9552(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_59347 = c.fn->held_()[0]; const Value K_59338 = c.fn->held_()[1];  Value X_59348 = c[0]; Value zz_59349 = c[1]; 
return Value(({ Value t131211 = ({ const Value t131207[] = {sd_59347, X_59348, zz_59349}; call(G.mesa2_1789, undefined, t131207, uint32_t(3)); }); (num(t131211) * num(({ const Value t131209 = ({ const Value t131208[] = {K_59338, TX(6773)}; call(G.share_1794, undefined, t131208, uint32_t(2)); }); ({ const Value t131210[] = {X_59348}; call(t131209, undefined, t131210, uint32_t(1)); }); }))); }));
}
// function 61373
Value w9585(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_59465 = c.fn->held_()[0];  Value K_59466 = c[0]; Value i_59467 = c[1]; Value T4_59468 = c[2]; 
if (!truthy(({ const Value t131387[] = {K_59466, i_59467}; call(G.wet3_1674, undefined, t131387, uint32_t(2)); }))) {
return ({ const Value t131388[] = {K_59466, i_59467, T4_59468}; call(f3_59465, undefined, t131388, uint32_t(3)); });
}
Value z_59469 = add(({ const Value t131389[] = {get(K_59466, NM(101), SITE(88294)), get(i_59467, NM(64), SITE(88295))}; call(G.far2_358, undefined, t131389, uint32_t(2)); }), Value(24.0));
if (less(z_59469, Value(200.0), 0)) {
return undefined;
}
double m3_59470 = ({ Value t131390 = get(K_59466, NM(166), SITE(88296)); (num(t131390) / num(add(z_59469, get(K_59466, NM(257), SITE(88297))))); });
(void)({ const Value t131391[] = {K_59466, ({ Obj* t131392 = object(2); copyInto(t131392, i_59467); t131392->put(NM(88), z_59469); Value{t131392}; }), ({ Obj* t131393 = object(5); copyInto(t131393, T4_59468); t131393->put(NM(90), ({ const Value t131394 = K_59466; ({ const Value t131395[] = {get(i_59467, NM(64), SITE(88298)), z_59469}; invoke(t131394, NM(268), SITE(88299), t131395, uint32_t(2)); }); })); t131393->put(NM(33), add(({ const Value t131396 = K_59466; ({ const Value t131397[] = {({ const Value t131398 = get(K_59466, NM(63), SITE(88300)); ({ const Value t131399[] = {get(i_59467, NM(64), SITE(88301)), z_59469}; invoke(t131398, NM(6), SITE(88302), t131399, uint32_t(2)); }); }), z_59469}; invoke(t131396, NM(269), SITE(88303), t131397, uint32_t(2)); }); }), Value(1.0))); t131393->put(NM(200), Value(m3_59470)); t131393->put(NM(206), ({ const Value t131400[] = {K_59466, z_59469}; call(G.near23_1663, undefined, t131400, uint32_t(2)); })); Value{t131393}; })}; call(f3_59465, undefined, t131391, uint32_t(3)); });
return undefined;
}
// dry2 62141
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value e_59558 = c[0]; 
return ({ const Value t131514 = ({ const Value t131513[] = {e_59558}; call(G.day5_1862, undefined, t131513, uint32_t(1)); }); !truthy(t131514) ? t131514 : Value(less(get(get(e_59558, NM(102), SITE(88357)), NM(83), SITE(88358)), Value(0.1), 0)); });
}
// wintry 62347
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_59601 = c[0]; 
Value d_59602 = ({ const Value t131540[] = {K_59601}; call(G.doyOf_283, undefined, t131540, uint32_t(1)); });
return ((less(d_59602, Value(312.0), 1) || less(d_59602, Value(105.0), 0)) ? ({ const Value t131541 = global(NM(2), SITE(88373)); ({ const Value t131542[] = {({ const Value t131543 = global(NM(2), SITE(88374)); ({ const Value t131544[] = {K_59601}; invoke(t131543, NM(1466), SITE(88375), t131544, uint32_t(1)); }); }), made(SHAPE(818), {Value(1.0)})}; invoke(t131541, NM(406), SITE(88376), t131542, uint32_t(2)); }); }) : K_59601);
}
// cottontail 64078
Value w9821(const Call& c) { Globals& G = *now_; (void)c;     Value K_60740 = c[0]; Value q2_60741 = c[1]; 
(void)({ const Value t134629[] = {K_60740, q2_60741, TX(710), Value(2.0), Value(2.4), made(SHAPE(1563), {listed({TX(7315), TX(7316)}), Value(0.8), Value(1.0)})}; call(G.flock_1915, undefined, t134629, uint32_t(6)); });
return undefined;
}
// golfcart 64391
Value w9856(const Call& c) { Globals& G = *now_; (void)c;     Value K_60929 = c[0]; Value q2_60930 = c[1]; Value T4_60931 = c[2]; 
Value g_60932 = ({ const Value t135047[] = {K_60929, Value(60.0), Value(4.2), Value((num(({ const Value t135048 = T4_60931; ({ const Value t135049[] = {Value(1.0)}; invoke(t135048, NM(108), SITE(90539), t135049, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t135047, uint32_t(4)); }); const Value t135053 = listOf(({ const Value t135050 = T4_60931; ({ const Value t135051[] = {({ Value t135052 = get(q2_60930, NM(64), SITE(90540)); add(t135052, get(g_60932, NM(0), SITE(90541))); })}; invoke(t135050, NM(6), SITE(90542), t135051, uint32_t(1)); }); })); Value x_60933 = element(t135053, 0.0); Value y_60934 = element(t135053, 1.0); Value P14_60935 = ({ Value t135055 = ({ Obj* t135054 = object(3); copyInto(t135054, T4_60931); t135054->put(NM(0), x_60933); t135054->put(NM(33), y_60934); Value{t135054}; }); f92(K_60929, t135055, made(SHAPE(177), {get(g_60932, NM(96), SITE(90543))})); });
(void)({ const Value t135056 = T4_60931; ({ const Value t135057[] = {x_60933, y_60934, Value(1.4)}; invoke(t135056, NM(289), SITE(90544), t135057, uint32_t(3)); }); });
(void)({ const Value t135058 = P14_60935; ({ const Value t135059[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t135058, NM(212), SITE(90545), t135059, uint32_t(5)); }); });
(void)({ const Value t135060[] = {K_60929, get(q2_60930, NM(88), SITE(90546)), ({ const Value t135061 = P14_60935; ({ const Value t135062[] = {Value((-0.3))}; invoke(t135061, NM(90), SITE(90547), t135062, uint32_t(1)); }); }), ({ const Value t135063 = P14_60935; ({ const Value t135064[] = {Value(0.36)}; invoke(t135063, NM(207), SITE(90548), t135064, uint32_t(1)); }); }), get(q2_60930, NM(92), SITE(90549)), made(SHAPE(1211), {TX(2185), ({ const Value t135065 = get(g_60932, NM(96), SITE(90550)); truthy(t135065) ? t135065 : Value(1.0); }), Value(1.0), TX(2081)})}; call(G.manAt_1906, undefined, t135060, uint32_t(6)); });
(void)({ const Value t135066 = P14_60935; ({ const Value t135067[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P14_60935, NM(205), SITE(90551)), Value(1.0)}; invoke(t135066, NM(213), SITE(90552), t135067, uint32_t(3)); }); });
(void)({ const Value t135068 = P14_60935; ({ const Value t135069[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t135068, NM(211), SITE(90553), t135069, uint32_t(2)); }); });
(void)({ const Value t135070 = P14_60935; ({ const Value t135071[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P14_60935, NM(205), SITE(90554)), Value(1.0)}; invoke(t135070, NM(213), SITE(90555), t135071, uint32_t(3)); }); });
(void)({ const Value t135072 = P14_60935; ({ const Value t135073[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t135072, NM(212), SITE(90556), t135073, uint32_t(5)); }); });
for (Walk t135074(listed({Value((-0.8)), Value(0.85)})); t135074.next();) { Value a2_60936 = t135074.now();
(void)({ const Value t135075 = P14_60935; ({ const Value t135076[] = {a2_60936, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t135075, NM(215), SITE(90557), t135076, uint32_t(4)); }); });
}
return undefined;
}
// people4 65080
Value w9937(const Call& c) { (void)c;     Value K_61357 = c[0]; Value i_61358 = c[1]; Value z_61359 = c[2]; Value l_61360 = c[3]; 
if (((less(get(get(K_61357, NM(102), SITE(91227)), NM(83), SITE(91228)), Value(0.3), 1) && !truthy(get(({ Value t136157 = get(K_61357, NM(351), SITE(91229)); element(t136157, get(K_61357, NM(352), SITE(91230))); }), NM(79), SITE(91231)))) || (less(get(get(K_61357, NM(154), SITE(91232)), NM(328), SITE(91233)), Value((-6.0)), 0) && !truthy(get(({ Value t136158 = get(K_61357, NM(351), SITE(91234)); element(t136158, get(K_61357, NM(352), SITE(91235))); }), NM(79), SITE(91236)))))) {
return undefined;
}
(void)({ const Value t136159 = l_61360; ({ const Value t136160[] = {Value(function(w9938, "", 2, {K_61357, i_61358, z_61359}, 2))}; invoke(t136159, NM(12), SITE(91237), t136160, uint32_t(1)); }); });
return undefined;
}
// grow3 66572
Value f10051(double x_62059, double y_62060, double a2_62061, double r_62062, double deep4_62063, Value W8_62056, Value L2_62055, Value s2_62053) { Globals& G = *now_; 
double X_62064 = (x_62059 + (std::sin(a2_62061) * r_62062)); double Y_62065 = (y_62060 + (std::cos(a2_62061) * r_62062));
(void)({ const Value t137663 = W8_62056; ({ const Value t137664[] = {({ const Value t137665[] = {Value(x_62059), Value(y_62060), Value(X_62064), Value(Y_62065), Value((0.012 + (0.009 * deep4_62063))), Value((0.009 + (0.007 * deep4_62063)))}; call(G.stick2_1956, undefined, t137665, uint32_t(6)); })}; invoke(t137663, NM(5), SITE(92041), t137664, uint32_t(1)); }); });
if (truthy(deep4_62063)) {
for (Walk t137666(listed({Value((-1.0)), Value(1.0)})); t137666.next();) { Value d_62066 = t137666.now();
(void)f10051(X_62064, Y_62065, ((a2_62061 * 0.8) + (num(d_62066) * (0.34 + (0.12 * num(f10050(lengthOf(W8_62056, SITE(92042)), s2_62053)))))), (r_62062 * 0.74), (deep4_62063 - 1.0), W8_62056, L2_62055, s2_62053);
}
} else {
{ double e_62067 = 0.0;
for (; (e_62067 < 7.0); (e_62067 = (e_62067 + 1.0))) {
{
double q2_62068 = ((-1.6) + ((3.2 * e_62067) / 6.0));
(void)({ const Value t137668 = L2_62055; ({ const Value t137669[] = {listed({listed({Value((X_62064 - 0.012)), Value(Y_62065)}), listed({Value((X_62064 + (std::sin(q2_62068) * 0.1))), Value((Y_62065 + (std::cos(q2_62068) * 0.09)))}), listed({Value((X_62064 + 0.012)), Value(Y_62065)})})}; invoke(t137668, NM(5), SITE(92043), t137669, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// zebras 66940
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62232 = c[0]; Value q2_62233 = c[1]; Value T4_62234 = c[2]; 
(void)f2527(K_62232, q2_62233, T4_62234, TX(1335), ({ const Value t137908[] = {T4_62234, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_1999, undefined, t137908, uint32_t(4)); }), 24.0, undefined);
return undefined;
}
// wheel4 67515
Value w10203(const Call& c) { Globals& G = *now_; (void)c;     Value K_62670 = c[0]; Value P14_62671 = c[1]; Value x_62672 = c[2]; Value y_62673 = c[3]; Value r_62674 = c[4]; Value n3_62675 = c[5]; Value col_62676 = c[6]; 
Value t_62677 = ({ const Value t139100 = K_62670; ({ const Value t139101[] = {TX(7505), Value((num(({ const Value t139102[] = {get(get(K_62670, NM(102), SITE(92900)), NM(293), SITE(92901)), Value(0.8), Value(9.0)}; call(G.clamp_25, undefined, t139102, uint32_t(3)); })) * 0.32))}; invoke(t139100, NM(341), SITE(92902), t139101, uint32_t(2)); }); }); Value l_62678 = Value(array());
{ double j_62679 = 0.0;
for (; less(Value(j_62679), n3_62675, 0); (j_62679 = (j_62679 + 1.0))) {
{
Value a2_62680 = add(t_62677, Value((({ double t139104 = j_62679; (t139104 * G.TAU36_1985); }) / num(n3_62675))));
(void)({ const Value t139105 = l_62678; ({ const Value t139106[] = {listed({listed({add(x_62672, Value(((std::cos(num(a2_62680)) * num(r_62674)) * 0.22))), add(y_62673, Value(((std::sin(num(a2_62680)) * num(r_62674)) * 0.24)))}), listed({add(x_62672, Value((std::cos(num(a2_62680)) * num(r_62674)))), add(y_62673, Value(((std::sin(num(a2_62680)) * num(r_62674)) * 1.06)))})})}; invoke(t139105, NM(5), SITE(92903), t139106, uint32_t(1)); }); });
}
} }
(void)({ const Value t139107 = P14_62671; ({ const Value t139108[] = {l_62678, col_62676, Value(Jmax(1.1, (((0.3 * num(get(P14_62671, NM(200), SITE(92904)))) * num(r_62674)) / 1.6)))}; invoke(t139107, NM(213), SITE(92905), t139108, uint32_t(3)); }); });
(void)({ const Value t139109 = get(K_62670, NM(110), SITE(92906)); invoke(t139109, NM(141), SITE(92907), nullptr, uint32_t(0)); });
(void)({ const Value t139110 = get(K_62670, NM(110), SITE(92908)); ({ const Value t139111[] = {({ const Value t139112 = P14_62671; ({ const Value t139113[] = {x_62672}; invoke(t139112, NM(90), SITE(92909), t139113, uint32_t(1)); }); }), ({ const Value t139114 = P14_62671; ({ const Value t139115[] = {y_62673}; invoke(t139114, NM(207), SITE(92910), t139115, uint32_t(1)); }); }), Value(({ double t139116 = (num(r_62674) * 0.72); (t139116 * num(get(P14_62671, NM(200), SITE(92911)))); })), Value(({ double t139117 = (num(r_62674) * 0.76); (t139117 * num(get(P14_62671, NM(200), SITE(92912)))); })), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139110, NM(142), SITE(92913), t139111, uint32_t(7)); }); });
(void)({ const Value t139118 = get(K_62670, NM(110), SITE(92914)); invoke(t139118, NM(145), SITE(92915), nullptr, uint32_t(0)); });
return undefined;
}
// function 68764
Value w10308(const Call& c) { (void)c;   const Value K_63263 = c.fn->held_()[0]; const Value X_63282 = c.fn->held_()[1]; const Value z_63283 = c.fn->held_()[2]; const Value o_63284 = c.fn->held_()[3];   
return ({ const Value t141033 = K_63263; ({ const Value t141034[] = {X_63282, z_63283, o_63284}; invoke(t141033, NM(107), SITE(94234), t141034, uint32_t(3)); }); });
}
// goats 69053
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63412 = c[0]; 
const Value t141349 = S37_63412; needObject(t141349); Value P14_63413 = get(t141349, NM(614), SITE(94406)); Value mat5_63414 = get(t141349, NM(206), SITE(94407)); Value K_63415 = get(t141349, NM(968), SITE(94408));
if (less(({ const Value t141350 = S37_63412; ({ const Value t141351[] = {Value(1.0)}; invoke(t141350, NM(108), SITE(94409), t141351, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ double t141352 = (num(get(S37_63412, NM(90), SITE(94410))) - 0.4); Value t141353 = add(get(S37_63412, NM(88), SITE(94411)), Value(1.6)); f2526(K_63415, TX(2021), Value(t141352), t141353, Value(4.6), Value(double(i32(num(get(S37_63412, NM(92), SITE(94412)))) & i32(15.0))), mat5_63414, undefined, undefined); });
} else {
(void)({ const Value t141354[] = {S37_63412, Value(0.0), Value(4.6), Value(2.3), listed({Value(198.0), Value(172.0), Value(118.0)})}; call(G.tarp_5762, undefined, t141354, uint32_t(5)); });
}
(void)({ const Value t141355 = S37_63412; ({ const Value t141356[] = {Value(function(w10354, "", 0, {K_63415, S37_63412, P14_63413, mat5_63414}, 2))}; invoke(t141355, NM(1015), SITE(94413), t141356, uint32_t(1)); }); });
(void)({ const Value t141357[] = {S37_63412, listed({Value((-2.8))})}; call(G.buyers_2056, undefined, t141357, uint32_t(2)); });
return undefined;
}
// bamboo 69633
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63730 = c[0]; 
Value m3_63731 = Value(array());
{ double i_63733 = 0.0;
for (; (i_63733 < 9.0); (i_63733 = (i_63733 + 1.0))) {
{
double u_63734 = (((i_63733 / 8.0) * 2.0) - 1.0); double a2_63735 = ((u_63734 * 0.34) + (0.1 * (num(({ const Value t142136[] = {s2_63730, Value(i_63733)}; call(G.hash_29, undefined, t142136, uint32_t(2)); })) - 0.5))); double L2_63736 = (0.78 + (0.22 * num(({ const Value t142137[] = {s2_63730, Value(i_63733), Value(2.0)}; call(G.hash_29, undefined, t142137, uint32_t(3)); })))); double x12_63737 = ((std::sin(a2_63735) * L2_63736) * 0.7); double y12_63738 = ((std::cos(a2_63735) * L2_63736) * 0.78); double x2_63739 = ((x12_63737 + (u_63734 * 0.17)) + (0.06 * (num(({ const Value t142138[] = {s2_63730, Value(i_63733), Value(5.0)}; call(G.hash_29, undefined, t142138, uint32_t(3)); })) - 0.5))); double y2_63740 = (y12_63738 + 0.1);
(void)({ const Value t142139 = m3_63731; ({ const Value t142140[] = {({ const Value t142141[] = {Value((u_63734 * 0.06)), Value(0.0), Value(x12_63737), Value(y12_63738), Value(0.008), Value(0.006)}; call(G.stick3_2089, undefined, t142141, uint32_t(6)); }), ({ const Value t142142[] = {Value(x12_63737), Value(y12_63738), Value(x2_63739), Value(y2_63740), Value(0.006), Value(0.003)}; call(G.stick3_2089, undefined, t142142, uint32_t(6)); })}; invoke(t142139, NM(5), SITE(94858), t142140, uint32_t(2)); }); });
{ double e_63741 = 0.0;
for (; (e_63741 < 4.0); (e_63741 = (e_63741 + 1.0))) {
{
double v_63742 = (0.45 + (0.18 * e_63741)); Value px3_63743 = ({ const Value t142144[] = {Value((u_63734 * 0.06)), Value(x12_63737), Value(v_63742)}; call(G.mix_26, undefined, t142144, uint32_t(3)); }); double py2_63744 = (y12_63738 * v_63742);
(void)({ const Value t142145 = m3_63731; ({ const Value t142146[] = {({ const Value t142147[] = {Value(({ double t142149 = ({ double t142148 = (num(s2_63730) * 9.0); (t142148 + (i_63733 * 5.0)); }); (t142149 + e_63741); })), add(px3_63743, Value((0.06 * (num(({ const Value t142150[] = {s2_63730, Value(i_63733), Value((e_63741 + 9.0))}; call(G.hash_29, undefined, t142150, uint32_t(3)); })) - 0.5)))), Value((py2_63744 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_2092, undefined, t142147, uint32_t(7)); })}; invoke(t142145, NM(5), SITE(94859), t142146, uint32_t(1)); }); });
}
} }
(void)({ const Value t142151 = m3_63731; ({ const Value t142152[] = {({ const Value t142153[] = {Value(({ double t142154 = (num(s2_63730) * 7.0); (t142154 + i_63733); })), Value((x2_63739 * 0.95)), Value((y2_63740 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_2092, undefined, t142153, uint32_t(7)); })}; invoke(t142151, NM(5), SITE(94860), t142152, uint32_t(1)); }); });
}
} }
Value g_63732 = ({ const Value t142155[] = {m3_63731}; call(G.many3_2088, undefined, t142155, uint32_t(1)); });
(void)({ const double t142156 = 14.0; set(g_63732, NM(1402), Value(t142156), SITE(94861)); t142156; });
(void)({ const Value t142157 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_63732, NM(312), t142157, SITE(94862)); t142157; });
return g_63732;
}
// pearlfarm 72758
Value w10593(const Call& c) { Globals& G = *now_; (void)c;     Value K_64996 = c[0]; Value i_64997 = c[1]; Value T4_64998 = c[2]; 
const Value t145721 = K_64996; needObject(t145721); Value c2_64999 = get(t145721, NM(110), SITE(97206)); const Value t145722 = T4_64998; needObject(t145722); Value r_65000 = get(t145722, NM(108), SITE(97207));
{ double j_65002 = 0.0;
for (; (j_65002 < 5.0); (j_65002 = (j_65002 + 1.0))) {
{
Value z_65003 = ({ Value t145724 = get(i_64997, NM(88), SITE(97208)); add(t145724, Value((j_65002 * 22.0))); }); double m3_65004 = ({ Value t145725 = get(K_64996, NM(166), SITE(97209)); (num(t145725) / num(add(z_65003, get(K_64996, NM(257), SITE(97210))))); }); Value y_65005 = ({ const Value t145726 = K_64996; ({ const Value t145727[] = {Value(0.0), z_65003}; invoke(t145726, NM(269), SITE(97211), t145727, uint32_t(2)); }); }); Value dark4_65006 = Value(array());
{ double e_65007 = (-26.0);
for (; (e_65007 <= 26.0); (e_65007 = (e_65007 + 1.0))) {
{
Value x_65008 = ({ const Value t145729 = K_64996; ({ const Value t145730[] = {({ Value t145732 = ({ Value t145731 = get(i_64997, NM(64), SITE(97212)); add(t145731, Value((e_65007 * 2.9))); }); add(t145732, Value((double(i32(j_65002) & i32(1.0)) * 1.4))); }), z_65003}; invoke(t145729, NM(268), SITE(97213), t145730, uint32_t(2)); }); });
if ((less(x_65008, Value((num(get(get(K_64996, NM(212), SITE(97214)), NM(0), SITE(97215))) - 4.0)), 1) && less(x_65008, add(get(K_64996, NM(272), SITE(97216)), Value(4.0)), 0))) {
(void)({ const Value t145733 = dark4_65006; ({ const Value t145734[] = {listed({x_65008, add(y_65005, Value((0.5 * std::sin(({ double t145736 = ({ double t145735 = (num(get(K_64996, NM(105), SITE(97217))) * 1.1); (t145735 + (e_65007 * 0.7)); }); (t145736 + j_65002); })))))})}; invoke(t145733, NM(5), SITE(97218), t145734, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t145737 = c2_64999; invoke(t145737, NM(141), SITE(97219), nullptr, uint32_t(0)); });
for (Walk t145738(dark4_65006); t145738.next();) { const Value t145739 = listOf(t145738.now()); Value x_65009 = element(t145739, 0.0); Value yy_65010 = element(t145739, 1.0);
{
(void)({ const Value t145740 = c2_64999; ({ const Value t145741[] = {add(add(x_65009, Value((0.42 * m3_65004))), Value(0.5)), yy_65010}; invoke(t145740, NM(148), SITE(97220), t145741, uint32_t(2)); }); });
(void)({ const Value t145742 = c2_64999; ({ const Value t145743[] = {x_65009, yy_65010, Value(((0.42 * m3_65004) + 0.5)), Value(0.0), Value(G.TAU39_2143)}; invoke(t145742, NM(158), SITE(97221), t145743, uint32_t(5)); }); });
}
}
(void)({ const Value t145746 = ({ const Value t145744 = T4_64998; ({ const Value t145745[] = {(truthy(double(i32(j_65002) & i32(1.0))) ? listed({Value(214.0), Value(214.0), Value(206.0)}) : listed({Value(52.0), Value(62.0), Value(68.0)}))}; invoke(t145744, NM(206), SITE(97222), t145745, uint32_t(1)); }); }); set(c2_64999, NM(49), t145746, SITE(97223)); t145746; });
(void)({ const Value t145747 = c2_64999; invoke(t145747, NM(143), SITE(97224), nullptr, uint32_t(0)); });
}
} }
Value P14_65001 = ({ const Value t145748[] = {K_64996, ({ const Value t145749 = K_64996; ({ const Value t145750[] = {({ Value t145752 = get(i_64997, NM(64), SITE(97225)); add(t145752, Value(((num(({ const Value t145751[] = {Value(1.0)}; call(r_65000, undefined, t145751, uint32_t(1)); })) - 0.5) * 60.0))); }), Value((num(get(i_64997, NM(88), SITE(97226))) - 8.0))}; invoke(t145749, NM(268), SITE(97227), t145750, uint32_t(2)); }); }), ({ const Value t145753 = K_64996; ({ const Value t145754[] = {Value(0.0), Value((num(get(i_64997, NM(88), SITE(97228))) - 8.0))}; invoke(t145753, NM(269), SITE(97229), t145754, uint32_t(2)); }); }), Value(({ Value t145756 = get(K_64996, NM(166), SITE(97230)); (num(t145756) / num(({ double t145755 = (num(get(i_64997, NM(88), SITE(97231))) - 8.0); add(Value(t145755), get(K_64996, NM(257), SITE(97232))); }))); })), get(T4_64998, NM(204), SITE(97233))}; call(G.pen5_2078, undefined, t145748, uint32_t(5)); });
(void)({ const double t145757 = 0.9; set(c2_64999, NM(144), Value(t145757), SITE(97234)); t145757; });
(void)({ const Value t145758[] = {K_64996, ({ const Value t145759 = P14_65001; ({ const Value t145760[] = {Value(0.0)}; invoke(t145759, NM(90), SITE(97235), t145760, uint32_t(1)); }); }), ({ const Value t145761 = P14_65001; ({ const Value t145762[] = {Value(0.0)}; invoke(t145761, NM(207), SITE(97236), t145762, uint32_t(1)); }); }), Value((9.0 * num(get(P14_65001, NM(200), SITE(97237))))), Value((1.6 * num(get(P14_65001, NM(200), SITE(97238)))))}; call(G.mirrorOf_2125, undefined, t145758, uint32_t(5)); });
(void)({ const Value t145763 = P14_65001; ({ const Value t145764[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.5), ({ const Value t145765 = T4_64998; ({ const Value t145766[] = {listed({Value(116.0), Value(94.0), Value(74.0)})}; invoke(t145765, NM(206), SITE(97239), t145766, uint32_t(1)); }); })}; invoke(t145763, NM(212), SITE(97240), t145764, uint32_t(5)); }); });
(void)({ const Value t145767 = P14_65001; ({ const Value t145768[] = {Value((-2.6)), Value(0.5), Value(4.4), Value(2.2), ({ const Value t145769 = T4_64998; ({ const Value t145770[] = {listed({Value(150.0), Value(172.0), Value(150.0)})}; invoke(t145769, NM(206), SITE(97241), t145770, uint32_t(1)); }); })}; invoke(t145767, NM(212), SITE(97242), t145768, uint32_t(5)); }); });
(void)({ const Value t145771 = P14_65001; ({ const Value t145772[] = {listed({listed({Value((-3.4)), Value(2.6)}), listed({Value((-2.6)), Value(3.6)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.6), Value(2.6)})}), ({ const Value t145773 = T4_64998; ({ const Value t145774[] = {({ Value t145776 = G.TIN2_2116; element(t145776, double(i32((num(({ const Value t145775[] = {Value(2.0)}; call(r_65000, undefined, t145775, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t145773, NM(206), SITE(97243), t145774, uint32_t(1)); }); })}; invoke(t145771, NM(211), SITE(97244), t145772, uint32_t(2)); }); });
(void)({ const Value t145777 = P14_65001; ({ const Value t145778[] = {Value((-1.0)), Value(0.5), Value(0.9), Value(1.7), ({ const Value t145779[] = {K_64996, Value(0.3), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t145779, uint32_t(3)); })}; invoke(t145777, NM(212), SITE(97245), t145778, uint32_t(5)); }); });
if ((less(get(P14_65001, NM(200), SITE(97246)), Value(1.6), 1) && less(get(get(K_64996, NM(154), SITE(97247)), NM(189), SITE(97248)), Value(0.6), 0))) {
(void)({ const Value t145780 = K_64996; ({ const Value t145781[] = {add(({ Value t145783 = get(i_64997, NM(64), SITE(97249)); add(t145783, Value(((num(({ const Value t145782[] = {Value(1.0)}; call(r_65000, undefined, t145782, uint32_t(1)); })) - 0.5) * 60.0))); }), Value(3.6)), Value((num(get(i_64997, NM(88), SITE(97250))) - 8.2)), ({ Obj* t145784 = object(3); copyInto(t145784, ({ const Value t145785 = K_64996; ({ const Value t145786[] = {get(i_64997, NM(86), SITE(97251))}; invoke(t145785, NM(330), SITE(97252), t145786, uint32_t(1)); }); })); t145784->put(NM(95), TX(615)); t145784->put(NM(96), Value(1.0)); Value{t145784}; })}; invoke(t145780, NM(107), SITE(97253), t145781, uint32_t(3)); }); });
}
if (less(get(get(K_64996, NM(154), SITE(97254)), NM(189), SITE(97255)), Value(0.01), 1)) {
(void)({ const Value t145787[] = {K_64996, P14_65001, listed({listed({Value(2.4), Value(2.4)})}), G.KEROSENE_2115, Value(1.0), Value(2.6)}; call(G.lampRow_2128, undefined, t145787, uint32_t(6)); });
}
return undefined;
}
// jeeps 72955
Value w10610(const Call& c) { Globals& G = *now_; (void)c;     Value K_65137 = c[0]; Value i_65138 = c[1]; Value T4_65139 = c[2]; 
const Value t146221 = T4_65139; needObject(t146221); Value r_65140 = get(t146221, NM(108), SITE(97501)); Value H6_65141 = Value(function(w10611, "H6", 1, {K_65137, i_65138}, 2)); double n3_65142 = (5.0 + double(i32((num(({ const Value t146222[] = {Value(1.0)}; call(r_65140, undefined, t146222, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_65143 = ({ const Value t146223[] = {K_65137, T4_65139}; call(G.P0_2148, undefined, t146223, uint32_t(2)); });
{ double e_65145 = 0.0;
for (; (e_65145 < n3_65142); (e_65145 = (e_65145 + 1.0))) {
(void)({ const Value t146225 = K_65137; ({ const Value t146226[] = {made(SHAPE(430), {TX(2040), Value(({ double t146227 = (num(get(i_65138, NM(64), SITE(97502))) - 13.0); (t146227 + (e_65145 * 5.6)); })), Value((less(({ const Value t146228[] = {Value(2.0)}; call(r_65140, undefined, t146228, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t146230 = listed({TX(7602), TX(7603), TX(7604), TX(7605), TX(7606), TX(7607), TX(6141)}); element(t146230, Jmod(num(({ double t146229 = e_65145; add(Value(t146229), get(i_65138, NM(86), SITE(97503))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_65138, NM(88), SITE(97504)), H6_65141}; invoke(t146225, NM(1454), SITE(97505), t146226, uint32_t(3)); }); });
} }
(void)({ const Value t146231 = P14_65143; ({ const Value t146232[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t146233 = T4_65139; ({ const Value t146234[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t146233, NM(206), SITE(97506), t146234, uint32_t(1)); }); })}; invoke(t146231, NM(211), SITE(97507), t146232, uint32_t(2)); }); });
(void)({ const Value t146235 = P14_65143; ({ const Value t146236[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t146237 = T4_65139; ({ const Value t146238[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t146237, NM(206), SITE(97508), t146238, uint32_t(1)); }); })}; invoke(t146235, NM(212), SITE(97509), t146236, uint32_t(5)); }); });
(void)({ const Value t146239 = K_65137; ({ const Value t146240[] = {Value((num(get(i_65138, NM(64), SITE(97510))) - 19.0)), Value((num(get(i_65138, NM(88), SITE(97511))) - 0.6)), ({ Obj* t146241 = object(3); copyInto(t146241, ({ const Value t146242 = K_65137; ({ const Value t146243[] = {get(i_65138, NM(86), SITE(97512))}; invoke(t146242, NM(330), SITE(97513), t146243, uint32_t(1)); }); })); t146241->put(NM(10), TX(613)); t146241->put(NM(96), Value((-1.0))); Value{t146241}; })}; invoke(t146239, NM(107), SITE(97514), t146240, uint32_t(3)); }); });
{ double e_65146 = 0.0;
for (; (e_65146 < 2.0); (e_65146 = (e_65146 + 1.0))) {
(void)({ const Value t146245 = K_65137; ({ const Value t146246[] = {Value(({ double t146247 = (num(get(i_65138, NM(64), SITE(97515))) - 15.5); (t146247 + (e_65146 * 1.2)); })), Value((num(get(i_65138, NM(88), SITE(97516))) - 1.4)), ({ Obj* t146248 = object(3); copyInto(t146248, ({ const Value t146249 = K_65137; ({ const Value t146250[] = {({ Value t146251 = add(get(i_65138, NM(86), SITE(97517)), Value(2.0)); add(t146251, Value(e_65146)); })}; invoke(t146249, NM(330), SITE(97518), t146250, uint32_t(1)); }); })); t146248->put(NM(95), (truthy(e_65146) ? TX(949) : TX(51))); t146248->put(NM(96), Value(1.0)); Value{t146248}; })}; invoke(t146245, NM(107), SITE(97519), t146246, uint32_t(3)); }); });
} }
if (less(get(get(K_65137, NM(154), SITE(97520)), NM(189), SITE(97521)), Value(0.01), 1)) {
(void)({ const Value t146252[] = {K_65137, P14_65143, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM12_2145, Value(1.0), Value(3.0)}; call(G.lampRow_2128, undefined, t146252, uint32_t(6)); });
}
return undefined;
}
// function 73195
Value w10633(const Call& c) { (void)c;     Value __65334 = c[0]; Value e_65335 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_65335) * 1.54))), Value(3.0)}), listed({Value(((-20.0) + (num(e_65335) * 1.54))), Value(4.0)})});
}
// kind2 76770
Value w10910(const Call& c) { (void)c;     Value K_66862 = c[0]; Value X_66863 = c[1]; 
return get(({ Value t150937 = get(K_66862, NM(351), SITE(100283)); element(t150937, get(({ const Value t150935 = get(K_66862, NM(101), SITE(100284)); ({ const Value t150936[] = {X_66863}; invoke(t150935, NM(66), SITE(100285), t150936, uint32_t(1)); }); }), NM(68), SITE(100286))); }), NM(70), SITE(100287));
}
// r 77001
Value f10939(double n3_67001, Value sd_66983, Box* e_66998) { Globals& G = *now_; 
return ({ const Value t151322[] = {sd_66983, add(Value(300.0), e_66998->v), Value(n3_67001)}; call(G.hash_29, undefined, t151322, uint32_t(3)); });
}
// function 78118
Value w11029(const Call& c) { (void)c;   const Value k_67287 = c.fn->held_()[0];  Value q2_67288 = c[0]; 
return Value((truthy(element(q2_67288, k_67287)) ? 1.0 : 0.0));
}
// function 78384
Value w11031(const Call& c) { (void)c;     Value __67292 = c[0]; Value s2_67293 = c[1]; 
return ({ const Value t151707 = global(NM(136), SITE(100680)); ({ const Value t151708[] = {made(SHAPE(10), {Value(15.0)}), Value(function(w11032, "", 2, {s2_67293}, 2))}; invoke(t151707, NM(80), SITE(100681), t151708, uint32_t(2)); }); });
}
// jogger 79562
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_68105 = c[0]; Value q2_68106 = c[1]; Value T4_68107 = c[2]; 
const Value t154313 = listOf(({ const Value t154309[] = {({ Value t154312 = get(K_68105, NM(105), SITE(102242)); add(t154312, Value((num(({ const Value t154310 = T4_68107; ({ const Value t154311[] = {Value(2.0)}; invoke(t154310, NM(108), SITE(102243), t154311, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2348, undefined, t154309, uint32_t(3)); })); Value at14_68108 = element(t154313, 0.0); Value dir_68109 = element(t154313, 1.0);
(void)({ const Value t154314[] = {K_68105, add(get(q2_68106, NM(64), SITE(102244)), at14_68108), get(q2_68106, NM(88), SITE(102245)), get(q2_68106, NM(92), SITE(102246)), made(SHAPE(1721), {Value(0.0), Value(1.0), ({ Value t154315 = listed({TX(7813), TX(7814), TX(7815)}); element(t154315, Jmod(double(u32(num(get(q2_68106, NM(92), SITE(102247)))) >> (u32(0.0) & 31)), 3.0)); }), TX(7810), TX(2081), dir_68109, Value((num(get(K_68105, NM(105), SITE(102248))) * 9.5)), Value(1.0)})}; call(G.swim_2322, undefined, t154314, uint32_t(5)); });
return undefined;
}
// season2 80311
Value w11190(const Call& c) { Globals& G = *now_; (void)c;     Value K_68460 = c[0]; 
Value d_68461 = ({ const Value t155400[] = {K_68460}; call(G.doyOf2_2382, undefined, t155400, uint32_t(1)); });
return Value(({ double t155403 = (1.0 - num(({ const Value t155401[] = {d_68461, Value(95.0), Value(112.0)}; call(G.ease_28, undefined, t155401, uint32_t(3)); }))); Jmax(t155403, num(({ const Value t155402[] = {d_68461, Value(285.0), Value(300.0)}; call(G.ease_28, undefined, t155402, uint32_t(3)); }))); }));
}
// function 81313
Value w11248(const Call& c) { (void)c;     Value __68849 = c[0]; Value e_68850 = c[1]; 
return listed({Value(((-36.0) + (num(e_68850) * 9.0))), Value(3.6)});
}
// function 81625
Value w11278(const Call& c) { (void)c;     Value __69083 = c[0]; Value e_69084 = c[1]; 
return listed({Value((truthy(double(i32(num(e_69084)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_69084) * 2.5))});
}
// axle 81798
Value f11297(Value x_69225, double k_69226, Value P14_69217, double y_69221, Value mat5_69218) { if (missing(k_69226)) k_69226 = 0.46; 
(void)({ const Value t157670 = P14_69217; ({ const Value t157671[] = {x_69225, Value(((y_69221 + k_69226) - 0.1)), Value(k_69226), ({ const Value t157672[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_69218, undefined, t157672, uint32_t(1)); })}; invoke(t157670, NM(215), SITE(104187), t157671, uint32_t(4)); }); });
return undefined;
}
// function 81849
Value w11300(const Call& c) { (void)c;   const Value K_69233 = c.fn->held_()[0]; const Value i_69234 = c.fn->held_()[1];  Value X_69250 = c[0]; 
return ({ const Value t157750 = get(K_69233, NM(63), SITE(104223)); ({ const Value t157751[] = {X_69250, Value((num(get(i_69234, NM(88), SITE(104224))) - 1.0))}; invoke(t157750, NM(6), SITE(104225), t157751, uint32_t(2)); }); });
}
// storks 82193
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value q2_69492 = c[1]; Value T4_69493 = c[2]; 
Value f3_69494 = get(T4_69493, NM(143), SITE(104646)); double n3_69495 = (3.0 + double(i32((num(({ const Value t158517 = T4_69493; ({ const Value t158518[] = {Value(1.0)}; invoke(t158517, NM(108), SITE(104647), t158518, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_69496 = 0.0;
for (; (e_69496 < n3_69495); (e_69496 = (e_69496 + 1.0))) {
{
Value X_69497 = ({ Value t158523 = ({ Value t158520 = get(q2_69492, NM(64), SITE(104648)); add(t158520, Value(((e_69496 - (n3_69495 / 2.0)) * 2.1))); }); add(t158523, ({ const Value t158521 = T4_69493; ({ const Value t158522[] = {Value((e_69496 + 5.0))}; invoke(t158521, NM(108), SITE(104649), t158522, uint32_t(1)); }); })); }); Value z_69498 = ({ Value t158524 = get(q2_69492, NM(88), SITE(104650)); add(t158524, Value((Jmod(e_69496, 3.0) * 1.2))); }); const Value t158526 = listOf(({ const Value t158525[] = {K_69491, X_69497, z_69498}; call(G.foot4_2120, undefined, t158525, uint32_t(3)); })); Value x_69499 = element(t158526, 0.0); Value y_69500 = element(t158526, 1.0); Value m3_69501 = element(t158526, 2.0); double d_69502 = (less(({ const Value t158527 = T4_69493; ({ const Value t158528[] = {Value((e_69496 + 10.0))}; invoke(t158527, NM(108), SITE(104651), t158528, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_69503 = ({ const Value t158529[] = {K_69491, x_69499, y_69500, m3_69501, get(T4_69493, NM(205), SITE(104652)), Value(d_69502)}; call(G.pen5_2078, undefined, t158529, uint32_t(6)); }); bool dip2_69504 = (std::sin(({ double t158530 = (num(get(K_69491, NM(105), SITE(104653))) * 0.5); (t158530 + (e_69496 * 2.0)); })) > 0.0);
(void)({ const double t158531 = 0.8; set(get(K_69491, NM(110), SITE(104654)), NM(144), Value(t158531), SITE(104655)); t158531; });
(void)({ const Value t158532 = P14_69503; ({ const Value t158533[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t158534[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_69494, undefined, t158534, uint32_t(1)); }), Value(1.1)}; invoke(t158532, NM(213), SITE(104656), t158533, uint32_t(3)); }); });
(void)({ const Value t158535 = P14_69503; ({ const Value t158536[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t158537[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_69494, undefined, t158537, uint32_t(1)); })}; invoke(t158535, NM(461), SITE(104657), t158536, uint32_t(2)); }); });
(void)({ const Value t158538 = P14_69503; ({ const Value t158539[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t158540[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_69494, undefined, t158540, uint32_t(1)); }), Value(false)}; invoke(t158538, NM(211), SITE(104658), t158539, uint32_t(3)); }); });
if (dip2_69504) {
{
(void)({ const Value t158541 = P14_69503; ({ const Value t158542[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t158543[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_69494, undefined, t158543, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69501))))}; invoke(t158541, NM(213), SITE(104659), t158542, uint32_t(3)); }); });
(void)({ const Value t158544 = P14_69503; ({ const Value t158545[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t158546[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_69494, undefined, t158546, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_69501))))}; invoke(t158544, NM(213), SITE(104660), t158545, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t158547 = P14_69503; ({ const Value t158548[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t158549[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_69494, undefined, t158549, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_69501))))}; invoke(t158547, NM(213), SITE(104661), t158548, uint32_t(3)); }); });
(void)({ const Value t158550 = P14_69503; ({ const Value t158551[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t158552[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_69494, undefined, t158552, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_69501))))}; invoke(t158550, NM(213), SITE(104662), t158551, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 82736
Value w11396(const Call& c) { (void)c;   const double a2_69785 = num(c.fn->held_()[0]);  Value __69791 = c[0]; Value e_69792 = c[1]; 
return listed({listed({Value(((a2_69785 + 6.5) + (num(e_69792) * 6.5))), Value(4.0)}), listed({Value(((a2_69785 + 6.5) + (num(e_69792) * 6.5))), Value(31.0)})});
}
// function 83249
Value w11436(const Call& c) { (void)c;     Value e_69870 = c[0]; 
return Value(less(get(get(e_69870, NM(102), SITE(105187)), NM(83), SITE(105188)), Value(0.2), 0));
}
// at14 83669
double f11460(Value z_69902, Value K_69895, Value q2_69896, Value eye3_69899) { 
return ({ double t159472 = (num(({ const Value t159470 = get(K_69895, NM(63), SITE(105225)); ({ const Value t159471[] = {get(q2_69896, NM(64), SITE(105226)), z_69902}; invoke(t159470, NM(6), SITE(105227), t159471, uint32_t(2)); }); })) - num(eye3_69899)); (t159472 / num(add(z_69902, get(K_69895, NM(257), SITE(105228))))); });
}
// r 84421
Value f11541(double i_70241, Value sd_70236) { Globals& G = *now_; 
return ({ const Value t160044[] = {sd_70236, Value(5.0), Value(i_70241)}; call(G.hash_29, undefined, t160044, uint32_t(3)); });
}
// r 84741
Value f11578(double i_70497, Value sd_70487) { Globals& G = *now_; 
return ({ const Value t160547[] = {sd_70487, Value(62.0), Value(i_70497)}; call(G.hash_29, undefined, t160547, uint32_t(3)); });
}
// market 84773
Value w11579(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70505 = c[0]; Value w_70506 = c[1]; Value h4_70507 = c[2]; Value sd_70508 = c[3]; Value n3_70509 = c[4]; 
Value S37_70510 = listed({listed({TX(7975), G.TEAL_2522}), listed({TX(7976), G.AMBER_2523}), listed({TX(7977), G.WARM17_2519}), listed({TX(7978), G.ROSE_2521}), listed({TX(7979), G.VIOLET_2524}), listed({TX(7980), G.AMBER_2523}), listed({TX(7981), G.WARM17_2519}), listed({TX(7982), G.ROSE_2521}), listed({TX(7983), G.AMBER_2523}), listed({TX(7984), G.TEAL_2522}), listed({TX(7985), G.COOL_2520}), listed({TX(7986), G.TEAL_2522}), listed({TX(7987), G.ROSE_2521}), listed({TX(2064), G.VIOLET_2524}), listed({TX(7988), G.COOL_2520}), listed({TX(7989), G.TEAL_2522}), listed({TX(7990), G.AMBER_2523}), listed({TX(7991), G.WARM17_2519}), listed({TX(7992), G.AMBER_2523}), listed({TX(7993), G.ROSE_2521}), listed({TX(7994), G.COOL_2520}), listed({TX(3749), G.VIOLET_2524})});
{ Box* s2_70511 = box(Value(0.0));
for (bool t160548 = false;; t160548 = true) { if (t160548) { s2_70511 = box(s2_70511->v); (s2_70511->v = Value((num(s2_70511->v) + 1.0)));
 } if (!less(s2_70511->v, Value(3.0), 0)) break;
{
double W8_70513 = 4.76; double x_70514 = ((-7.2) + (num(s2_70511->v) * 4.82)); double H6_70515 = ({ double t160549 = (num(h4_70507) - 1.4); (t160549 - (2.6 * num(f11580(1.0, sd_70508, s2_70511)))); }); Value wall4_70516 = ({ Value t160550 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t160550, std::floor((5.0 * num(f11580(2.0, sd_70508, s2_70511))))); }); const Value t160553 = listOf(({ const Value t160551[] = {S37_70510, ({ double t160552 = (num(n3_70509) * 3.0); add(Value(t160552), s2_70511->v); })}; call(G.nameAt_2552, undefined, t160551, uint32_t(2)); })); Value name_70517 = element(t160553, 0.0); Value q2_70518 = element(t160553, 1.0);
(void)({ const Value t160554 = B12_70505; ({ const Value t160555[] = {Value(x_70514), Value(0.0), Value(W8_70513), Value(H6_70515), wall4_70516}; invoke(t160554, NM(212), SITE(105806), t160555, uint32_t(5)); }); });
(void)({ const Value t160556 = B12_70505; ({ const Value t160557[] = {Value((x_70514 + 0.2)), Value(0.3), Value((W8_70513 - 0.4)), Value(2.6), ({ const Value t160558 = B12_70505; ({ const Value t160559[] = {G.WARM17_2519, Value(1.0), Value(0.5)}; invoke(t160558, NM(81), SITE(105807), t160559, uint32_t(3)); }); }), Value(0.6)}; invoke(t160556, NM(212), SITE(105808), t160557, uint32_t(6)); }); });
{ double e_70522 = 0.0;
for (; (e_70522 < 3.0); (e_70522 = (e_70522 + 1.0))) {
{
(void)({ const Value t160561 = B12_70505; ({ const Value t160562[] = {listed({listed({Value(((x_70514 + 0.3) + (e_70522 * 1.45))), Value(0.0)}), listed({Value(((x_70514 + 0.25) + (e_70522 * 1.45))), Value(0.8)}), listed({Value(((x_70514 + 1.6) + (e_70522 * 1.45))), Value(0.8)}), listed({Value(((x_70514 + 1.55) + (e_70522 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t160561, NM(211), SITE(105809), t160562, uint32_t(3)); }); });
{ double k_70523 = 0.0;
for (; (k_70523 < 7.0); (k_70523 = (k_70523 + 1.0))) {
(void)({ const Value t160564 = B12_70505; ({ const Value t160565[] = {Value(({ double t160566 = ((x_70514 + 0.4) + (e_70522 * 1.45)); (t160566 + (k_70523 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_70523) & i32(1.0))))), Value(0.13), ({ const Value t160567[] = {B12_70505, ({ Value t160569 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t160569, Jmod(num(add(({ double t160568 = e_70522; add(Value(t160568), s2_70511->v); }), sd_70508)), 5.0)); }), Value(0.75)}; call(G.dim_2545, undefined, t160567, uint32_t(3)); })}; invoke(t160564, NM(215), SITE(105810), t160565, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t160570 = B12_70505; ({ const Value t160571[] = {Value((x_70514 + 0.1)), Value(3.2), Value((W8_70513 - 0.2)), Value(0.8), (truthy(get(B12_70505, NM(97), SITE(105812))) ? ({ const Value t160572[] = {({ const Value t160573 = q2_70518; ({ const Value t160574[] = {Value(function(w11581, "", 1, {}, 2))}; invoke(t160573, NM(41), SITE(105811), t160574, uint32_t(1)); }); })}; call(G.css3_2544, undefined, t160572, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t160570, NM(212), SITE(105813), t160571, uint32_t(6)); }); });
(void)({ const Value t160575 = B12_70505; ({ const Value t160576[] = {name_70517, Value((x_70514 + (W8_70513 / 2.0))), Value(3.38), Value(0.52), q2_70518}; invoke(t160575, NM(60), SITE(105814), t160576, uint32_t(5)); }); });
Value A3_70519 = ({ Value t160577 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t160577, std::floor((4.0 * num(f11580(3.0, sd_70508, s2_70511))))); });
{ double e_70525 = 0.0;
for (; (e_70525 < 8.0); (e_70525 = (e_70525 + 1.0))) {
(void)({ const Value t160579 = B12_70505; ({ const Value t160580[] = {listed({listed({Value((x_70514 + ((e_70525 * W8_70513) / 8.0))), Value(3.15)}), listed({Value(((x_70514 - 0.15) + ((e_70525 * (W8_70513 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_70514 - 0.15) + (((e_70525 + 1.0) * (W8_70513 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_70514 + (((e_70525 + 1.0) * W8_70513) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_70525) & i32(1.0))) ? A3_70519 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t160579, NM(211), SITE(105815), t160580, uint32_t(3)); }); });
} }
double f3_70520 = Jmax(1.0, std::floor(((H6_70515 - 4.4) / 2.8)));
{ double i_70526 = 0.0;
for (; (i_70526 < f3_70520); (i_70526 = (i_70526 + 1.0))) {
{
(void)({ const Value t160582[] = {B12_70505, Value((x_70514 + 0.5)), Value((4.6 + (i_70526 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2519, Value(less(f11580((10.0 + i_70526), sd_70508, s2_70511), Value(0.7), 0))}; call(G.win2_2546, undefined, t160582, uint32_t(7)); });
(void)({ const Value t160583[] = {B12_70505, Value((x_70514 + 2.8)), Value((4.6 + (i_70526 * 2.8))), Value(1.4), Value(1.5), G.WARM17_2519, Value(less(f11580((14.0 + i_70526), sd_70508, s2_70511), Value(0.7), 0))}; call(G.win2_2546, undefined, t160583, uint32_t(7)); });
if (less(f11580((18.0 + i_70526), sd_70508, s2_70511), Value(0.6), 0)) {
{
double y_70527 = (6.5 + (i_70526 * 2.8));
(void)({ const Value t160584 = B12_70505; ({ const Value t160585[] = {listed({listed({Value((x_70514 + 0.2)), Value(y_70527)}), listed({Value(((x_70514 + W8_70513) - 0.2)), Value((y_70527 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t160584, NM(204), SITE(105816), t160585, uint32_t(3)); }); });
{ double k_70528 = 0.0;
for (; (k_70528 < 6.0); (k_70528 = (k_70528 + 1.0))) {
(void)({ const Value t160587 = B12_70505; ({ const Value t160588[] = {Value(((x_70514 + 0.4) + (k_70528 * 0.7))), Value(((y_70527 - 0.62) - (0.1 * double(i32(k_70528) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t160589[] = {B12_70505, ({ Value t160591 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t160591, double(i32(num(({ double t160590 = k_70528; add(Value(t160590), s2_70511->v); }))) & i32(3.0))); })}; call(G.dim_2545, undefined, t160589, uint32_t(2)); }), Value(0.0)}; invoke(t160587, NM(212), SITE(105817), t160588, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f11580(4.0, sd_70508, s2_70511), Value(0.6), 0)) {
(void)({ const Value t160592 = B12_70505; ({ const Value t160593[] = {Value(x_70514), Value(H6_70515), Value(W8_70513), Value(0.9), add(sd_70508, s2_70511->v), Value(1.0)}; invoke(t160592, NM(25), SITE(105818), t160593, uint32_t(6)); }); });
} else {
{
(void)({ const Value t160594 = B12_70505; ({ const Value t160595[] = {Value((x_70514 + 1.0)), Value(H6_70515), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t160594, NM(212), SITE(105819), t160595, uint32_t(5)); }); });
(void)({ const Value t160596 = B12_70505; ({ const Value t160597[] = {Value((x_70514 + 1.2)), Value((H6_70515 + 0.3)), Value(1.2), Value(0.5), ({ const Value t160598 = B12_70505; ({ const Value t160599[] = {G.COOL_2520, Value(0.7), Value(0.3)}; invoke(t160598, NM(81), SITE(105820), t160599, uint32_t(3)); }); })}; invoke(t160596, NM(212), SITE(105821), t160597, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// swing 85077
Value w11622(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70681 = c[0]; 
(void)({ const Value t161002 = E2_70681; ({ const Value t161003[] = {TX(1327), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t161002, NM(427), SITE(106014), t161003, uint32_t(5)); }); });
double L2_70682 = 3.5;
for (Walk t161004(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t161004.next();) { const Value t161005 = listOf(t161004.now()); Value k_70683 = element(t161005, 0.0); Value x_70684 = element(t161005, 1.0); Value T4_70685 = element(t161005, 2.0);
{
double a2_70686 = (truthy(({ const bool t161009 = less(get(E2_70681, NM(903), SITE(106016)), Value(0.3), 1); !t161009 ? Value(t161009) : get(E2_70681, NM(231), SITE(106017)); })) ? (0.55 * std::sin(({ double t161008 = ({ Value t161006 = add(get(E2_70681, NM(104), SITE(106015)), T4_70685); (num(t161006) * G.TAU45_2537); }); (t161008 / ({ double t161007 = G.TAU45_2537; (t161007 * std::sqrt((L2_70682 / G.G6_2538))); })); }))) : 0.0); Value sx_70687 = add(x_70684, Value((((equal(k_70683, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_70686)) * L2_70682))); double sy_70688 = (4.2 - (std::cos(a2_70686) * L2_70682));
(void)({ const Value t161010 = get(E2_70681, NM(614), SITE(106018)); ({ const Value t161011[] = {listed({listed({listed({x_70684, Value(4.2)}), listed({sx_70687, Value(sy_70688)})})}), ({ const Value t161012 = E2_70681; ({ const Value t161013[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t161012, NM(156), SITE(106019), t161013, uint32_t(1)); }); }), Value(1.0)}; invoke(t161010, NM(213), SITE(106020), t161011, uint32_t(3)); }); });
(void)({ const Value t161014 = get(E2_70681, NM(614), SITE(106021)); ({ const Value t161015[] = {Value((num(sx_70687) - 0.25)), Value((sy_70688 - 0.05)), Value(0.5), Value(0.06), ({ const Value t161016 = E2_70681; ({ const Value t161017[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t161016, NM(156), SITE(106022), t161017, uint32_t(1)); }); }), Value(false)}; invoke(t161014, NM(212), SITE(106023), t161015, uint32_t(6)); }); });
if (truthy(({ const bool t161018 = less(get(E2_70681, NM(903), SITE(106024)), Value(0.3), 1); !t161018 ? Value(t161018) : get(E2_70681, NM(231), SITE(106025)); }))) {
(void)({ const Value t161019[] = {E2_70681, k_70683, Value((num(sx_70687) - 0.1)), made(SHAPE(1750), {TX(856), Value(1.0), Value((sy_70688 - 0.3))})}; call(G.kid2_2565, undefined, t161019, uint32_t(4)); });
}
}
}
return undefined;
}
// painter 85139
Value w11629(const Call& c) { (void)c;     Value E2_70710 = c[0]; 
if ((less(get(E2_70710, NM(903), SITE(106084)), Value(0.35), 0) || !truthy(get(E2_70710, NM(231), SITE(106085))))) {
return undefined;
}
(void)({ const Value t161094 = E2_70710; ({ const Value t161095[] = {TX(8007), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t161094, NM(427), SITE(106086), t161095, uint32_t(5)); }); });
(void)({ const Value t161096 = E2_70710; ({ const Value t161097[] = {Value(1.0), Value((-0.95)), made(SHAPE(1754), {TX(910), Value(1.0), Value(2.0), TX(8008), Value(0.0)})}; invoke(t161096, NM(889), SITE(106087), t161097, uint32_t(3)); }); });
if (less(({ const Value t161098 = E2_70710; ({ const Value t161099[] = {Value(4.0)}; invoke(t161098, NM(108), SITE(106088), t161099, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t161100 = E2_70710; ({ const Value t161101[] = {Value(2.0), Value((-2.0)), made(SHAPE(3), {TX(752), Value(1.0)})}; invoke(t161100, NM(889), SITE(106089), t161101, uint32_t(3)); }); });
}
return undefined;
}
// football 85199
Value w11637(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70737 = c[0]; 
(void)({ const Value t161176 = E2_70737; ({ const Value t161177[] = {TX(8012), Value(9.2), Value(0.0), Value(7.4), Value(2.7)}; invoke(t161176, NM(427), SITE(106147), t161177, uint32_t(5)); }); });
(void)({ Value t161181 = get(get(E2_70737, NM(968), SITE(106149)), NM(110), SITE(106150)); ({ const Value t161180 = ({ const Value t161178 = E2_70737; ({ const Value t161179[] = {listed({Value(232.0), Value(236.0), Value(224.0)})}; invoke(t161178, NM(156), SITE(106148), t161179, uint32_t(1)); }); }); set(t161181, NM(140), t161180, SITE(106151)); t161180; }); });
if (less(get(E2_70737, NM(903), SITE(106152)), Value(0.25), 0)) {
return undefined;
}
double t_70738 = (num(get(E2_70737, NM(104), SITE(106153))) * 0.5); double bx2_70739 = ((6.0 * std::sin((t_70738 * 0.9))) + (1.5 * std::sin((t_70738 * 2.3)))); Value b_70740 = ({ const Value t161182[] = {get(E2_70737, NM(104), SITE(106154)), Value(1.7)}; call(G.flight2_2561, undefined, t161182, uint32_t(2)); });
{ double k_70741 = 0.0;
for (; (k_70741 < 7.0); (k_70741 = (k_70741 + 1.0))) {
{
double T4_70742 = ((t_70738 - 0.25) - (0.13 * k_70741)); Value x_70743 = ((k_70741 == 6.0) ? Value((8.8 + (0.5 * std::sin(t_70738)))) : ({ const Value t161184[] = {Value(({ double t161185 = (((6.0 * std::sin((T4_70742 * 0.9))) + (1.5 * std::sin((T4_70742 * 2.3)))) * (0.6 + (0.1 * k_70741))); (t161185 + ((k_70741 - 3.0) * 1.7)); })), Value((-12.0)), Value(7.4)}; call(G.clamp_25, undefined, t161184, uint32_t(3)); })); double v_70744 = ((((6.0 * 0.9) * 0.5) * std::cos((T4_70742 * 0.9))) + (1.7 * std::cos((T4_70742 * 2.3)))); bool go4_70745 = ((std::fabs(v_70744) > 0.5) && (k_70741 < 6.0));
(void)({ const Value t161186 = E2_70737; ({ const Value t161187[] = {Value((1.0 + k_70741)), x_70743, made(SHAPE(1760), {Value(go4_70745), (go4_70745 ? Value(({ double t161188 = (num(get(E2_70737, NM(104), SITE(106155))) * 5.0); (t161188 + k_70741); })) : ({ 0.0; undefined; })), (go4_70745 ? ({ 0.0; undefined; }) : TX(50)), Value(((k_70741 == 6.0) ? (-1.0) : ((v_70744 > 0.0) ? 1.0 : (-1.0)))), ((k_70741 == 6.0) ? TX(8013) : (truthy(double(i32(k_70741) & i32(1.0))) ? TX(6075) : TX(2115))), (truthy(double(i32(k_70741) & i32(1.0))) ? TX(2114) : TX(7361)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.95)}), Value(0.0), Value(((Jmod(k_70741, 3.0) - 1.0) * 1.0))}; invoke(t161186, NM(889), SITE(106156), t161187, uint32_t(5)); }); });
}
} }
(void)({ const Value t161189[] = {E2_70737, Value(bx2_70739), Value((0.12 + (num(get(b_70740, NM(167), SITE(106157))) * 0.5))), G.WHITE17_2539, Value(0.12)}; call(G.ball2_2564, undefined, t161189, uint32_t(5)); });
return undefined;
}
// icecream 85310
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70792 = c[0]; 
(void)({ const Value t161319 = E2_70792; ({ const Value t161320[] = {Value(2.0)}; invoke(t161319, NM(1576), SITE(106258), t161320, uint32_t(1)); }); });
if (less(get(E2_70792, NM(903), SITE(106259)), Value(0.25), 1)) {
{
(void)({ const Value t161321 = E2_70792; ({ const Value t161322[] = {Value(1.0), Value((-2.1)), made(SHAPE(3), {TX(50), Value(1.0)})}; invoke(t161321, NM(889), SITE(106260), t161322, uint32_t(3)); }); });
(void)({ const Value t161323[] = {E2_70792, Value(2.0), Value((-2.9)), made(SHAPE(3), {TX(781), Value(1.0)})}; call(G.kid2_2565, undefined, t161323, uint32_t(4)); });
(void)({ const Value t161324 = E2_70792; ({ const Value t161325[] = {Value(3.0), Value(2.4), made(SHAPE(1748), {TX(945), TX(536), Value(1.0), Value(0.0)})}; invoke(t161324, NM(889), SITE(106261), t161325, uint32_t(3)); }); });
}
}
return undefined;
}
// b 86204
Value w11709(const Call& c) { (void)c;      
return Value(100000000.0);
}
// space 87144
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value y_71004 = c[0]; 
return ({ const Value t161658[] = {G.LOW7_2624, G.TOP3_2623, ({ const Value t161659[] = {y_71004, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t161659, uint32_t(3)); })}; call(G.mixc_1468, undefined, t161658, uint32_t(3)); });
}
// picnic 88647
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value K_71419 = c[0]; Value q2_71420 = c[1]; Value T4_71421 = c[2]; 
Value P14_71422 = ({ const Value t162778[] = {K_71419, T4_71421}; call(G.small7_2737, undefined, t162778, uint32_t(2)); }); Value f3_71423 = get(T4_71421, NM(143), SITE(107157));
(void)({ const Value t162779 = P14_71422; ({ const Value t162780[] = {listed({listed({Value((-2.6)), Value(0.02)}), listed({Value(2.6), Value(0.02)}), listed({Value(2.2), Value(0.16)}), listed({Value((-2.2)), Value(0.16)})}), ({ const Value t162781[] = {listed({Value(176.0), Value(82.0), Value(66.0)})}; call(f3_71423, undefined, t162781, uint32_t(1)); })}; invoke(t162779, NM(211), SITE(107158), t162780, uint32_t(2)); }); });
(void)({ const Value t162782 = P14_71422; ({ const Value t162783[] = {Value((-0.4)), Value(0.05), Value(0.8), Value(0.5), ({ const Value t162784[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(f3_71423, undefined, t162784, uint32_t(1)); })}; invoke(t162782, NM(212), SITE(107159), t162783, uint32_t(5)); }); });
for (Walk t162785(listed({listed({Value((-1.6)), Value(0.0)}), listed({Value(1.1), Value(2.0)})})); t162785.next();) { const Value t162786 = listOf(t162785.now()); Value x_71424 = element(t162786, 0.0); Value b_71425 = element(t162786, 1.0);
{
(void)({ const Value t162787 = P14_71422; ({ const Value t162788[] = {listed({listed({listed({Value((num(x_71424) - 0.4)), Value(0.0)}), listed({add(x_71424, Value(0.3)), Value(0.5)})}), listed({listed({add(x_71424, Value(0.4)), Value(0.0)}), listed({Value((num(x_71424) - 0.3)), Value(0.5)}), listed({Value((num(x_71424) - 0.5)), Value(1.1)})}), listed({listed({Value((num(x_71424) - 0.3)), Value(0.5)}), listed({add(x_71424, Value(0.3)), Value(0.5)})})}), null, Value(1.2)}; invoke(t162787, NM(213), SITE(107160), t162788, uint32_t(3)); }); });
(void)({ const Value t162789[] = {K_71419, add(get(q2_71420, NM(64), SITE(107161)), x_71424), Value((num(get(q2_71420, NM(88), SITE(107162))) - 0.1)), made(SHAPE(1786), {Value(1.0), TX(856), Value(0.0), element(G.HUE_2745, b_71425)})}; call(G.who_2746, undefined, t162789, uint32_t(4)); });
}
}
return undefined;
}
// vine 88815
Value w11821(const Call& c) { Globals& G = *now_; (void)c;     Value K_71464 = c[0]; Value P14_71465 = c[1]; Value x_71466 = c[2]; Value y_71467 = c[3]; Value l_71468 = c[4]; Value sd_71469 = c[5]; Value mat5_71470 = c[6]; 
const Value t162883 = K_71464; needObject(t162883); Value c2_71471 = get(t162883, NM(110), SITE(107208));
(void)({ const Value t162886 = ({ const Value t162884[] = {({ Value t162885 = G.LEAF4_2699; element(t162885, Jmod(num(sd_71469), 3.0)); })}; call(mat5_71470, undefined, t162884, uint32_t(1)); }); set(c2_71471, NM(49), t162886, SITE(107209)); t162886; });
(void)({ const Value t162887 = c2_71471; invoke(t162887, NM(141), SITE(107210), nullptr, uint32_t(0)); });
{ double e_71472 = 0.0;
for (; ({ double t162889 = e_71472; (t162889 < (num(l_71468) / 0.24)); }); (e_71472 = (e_71472 + 1.0))) {
{
Value u_71473 = add(x_71466, Value((0.12 * std::sin(num(add(Value((e_71472 * 1.3)), sd_71469)))))); double v_71474 = (num(y_71467) - (e_71472 * 0.24)); double r_71475 = (0.15 - (0.02 * double(i32(e_71472) & i32(1.0))));
(void)({ const Value t162890 = c2_71471; ({ const Value t162891[] = {({ Value t162894 = ({ const Value t162892 = P14_71465; ({ const Value t162893[] = {u_71473}; invoke(t162892, NM(90), SITE(107211), t162893, uint32_t(1)); }); }); add(t162894, Value((r_71475 * num(get(P14_71465, NM(200), SITE(107212)))))); }), ({ const Value t162895 = P14_71465; ({ const Value t162896[] = {Value(v_71474)}; invoke(t162895, NM(207), SITE(107213), t162896, uint32_t(1)); }); })}; invoke(t162890, NM(148), SITE(107214), t162891, uint32_t(2)); }); });
(void)({ const Value t162897 = c2_71471; ({ const Value t162898[] = {({ const Value t162899 = P14_71465; ({ const Value t162900[] = {u_71473}; invoke(t162899, NM(90), SITE(107215), t162900, uint32_t(1)); }); }), ({ const Value t162901 = P14_71465; ({ const Value t162902[] = {Value(v_71474)}; invoke(t162901, NM(207), SITE(107216), t162902, uint32_t(1)); }); }), Value((r_71475 * num(get(P14_71465, NM(200), SITE(107217))))), Value(0.0), Value(G.TAU50_2691)}; invoke(t162897, NM(158), SITE(107218), t162898, uint32_t(5)); }); });
}
} }
(void)({ const Value t162903 = c2_71471; invoke(t162903, NM(143), SITE(107219), nullptr, uint32_t(0)); });
return undefined;
}
// function 89979
Value w11907(const Call& c) { (void)c;   const Value q2_71992 = c.fn->held_()[0]; const Value K_71991 = c.fn->held_()[1];  Value X_71993 = c[0]; 
return (less(get(q2_71992, NM(88), SITE(108053)), Value(52.0), 0) ? ({ const Value t164346 = get(K_71991, NM(101), SITE(108048)); ({ const Value t164347[] = {X_71993}; invoke(t164346, NM(344), SITE(108049), t164347, uint32_t(1)); }); }) : ({ const Value t164348 = get(K_71991, NM(63), SITE(108050)); ({ const Value t164349[] = {X_71993, get(q2_71992, NM(88), SITE(108051))}; invoke(t164348, NM(6), SITE(108052), t164349, uint32_t(2)); }); }));
}
// higan 90513
Value w11948(const Call& c) { Globals& G = *now_; (void)c;     Value d_72177 = c[0]; 
return ({ const Value t164731[] = {d_72177, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_2793, undefined, t164731, uint32_t(5)); });
}
// torii 90685
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_72342 = c[0]; Value P14_72343 = c[1]; Value x_72344 = c[2]; Value h4_72345 = c[3]; Value t165031 = c[4]; if (t165031.undef()) t165031 = G.VERM_2786; Value q2_72346 = t165031; Value t165032 = c[5]; if (t165032.undef()) t165032 = Value(object()); Value o_72347 = t165032; 
Value f3_72348 = ({ const Value t165034 = get(o_72347, NM(143), SITE(108434)); truthy(t165034) ? t165034 : ({ const Value t165033[] = {K_72342}; call(G.near6_2075, undefined, t165033, uint32_t(1)); }); }); Value col_72349 = ({ const Value t165035[] = {q2_72346}; call(f3_72348, undefined, t165035, uint32_t(1)); }); Value dk_72350 = ({ const Value t165036[] = {((equal(get(o_72347, NM(173), SITE(108436)), Value(1.0)) || !truthy(get(o_72347, NM(173), SITE(108437)))) ? listed({Value(58.0), Value(54.0), Value(54.0)}) : get(o_72347, NM(173), SITE(108435)))}; call(f3_72348, undefined, t165036, uint32_t(1)); }); double s2_72351 = (num(h4_72345) * 0.36); double w_72352 = (num(h4_72345) * 0.042); double W8_72353 = (num(h4_72345) * 0.66); double y_72354 = (num(h4_72345) * 0.9); Value P210_72355 = P14_72343;

(void)({ const Value t165037 = P14_72343; ({ const Value t165038[] = {Value(({ double t165039 = (num(x_72344) - s2_72351); (t165039 - (num(h4_72345) * 0.1)); })), Value((num(h4_72345) * 0.7)), Value(((s2_72351 + (num(h4_72345) * 0.1)) * 2.0)), Value((num(h4_72345) * 0.056)), col_72349}; invoke(t165037, NM(212), SITE(108438), t165038, uint32_t(5)); }); });
(void)f11986((-1.0), P210_72355, x_72344, s2_72351, w_72352, y_72354, col_72349);
(void)f11986(1.0, P210_72355, x_72344, s2_72351, w_72352, y_72354, col_72349);
(void)({ const Value t165040 = P14_72343; ({ const Value t165041[] = {Value((num(x_72344) - (num(h4_72345) * 0.03))), Value((num(h4_72345) * 0.75)), Value((num(h4_72345) * 0.06)), Value((num(h4_72345) * 0.14)), col_72349}; invoke(t165040, NM(212), SITE(108439), t165041, uint32_t(5)); }); });
(void)({ const Value t165042 = P14_72343; ({ const Value t165043[] = {Value((num(x_72344) - (W8_72353 * 0.9))), Value((num(h4_72345) * 0.88)), Value((W8_72353 * 1.8)), Value((num(h4_72345) * 0.046)), col_72349}; invoke(t165042, NM(212), SITE(108440), t165043, uint32_t(5)); }); });
(void)({ const Value t165044 = P14_72343; ({ const Value t165045[] = {listed({listed({Value((num(x_72344) - W8_72353)), Value(({ double t165046 = (num(h4_72345) * 0.965); (t165046 + (num(h4_72345) * 0.03)); }))}), listed({Value((num(x_72344) - (W8_72353 * 0.5))), Value((num(h4_72345) * 0.925)), x_72344, Value((num(h4_72345) * 0.925))}), listed({add(x_72344, Value((W8_72353 * 0.5))), Value((num(h4_72345) * 0.925)), add(x_72344, Value(W8_72353)), Value(({ double t165047 = (num(h4_72345) * 0.965); (t165047 + (num(h4_72345) * 0.03)); }))}), listed({add(x_72344, Value((W8_72353 * 1.02))), Value(({ double t165048 = (num(h4_72345) * 1.02); (t165048 + (num(h4_72345) * 0.02)); }))}), listed({add(x_72344, Value((W8_72353 * 0.5))), Value((num(h4_72345) * 0.985)), x_72344, Value((num(h4_72345) * 0.985))}), listed({Value((num(x_72344) - (W8_72353 * 0.5))), Value((num(h4_72345) * 0.985)), Value((num(x_72344) - (W8_72353 * 1.02))), Value(({ double t165049 = (num(h4_72345) * 1.02); (t165049 + (num(h4_72345) * 0.02)); }))})}), (truthy(get(o_72347, NM(870), SITE(108441))) ? col_72349 : dk_72350)}; invoke(t165044, NM(461), SITE(108442), t165045, uint32_t(2)); }); });
if (!truthy(get(o_72347, NM(870), SITE(108443)))) {
for (Walk t165050(listed({Value((-1.0)), Value(1.0)})); t165050.next();) { Value d_72358 = t165050.now();
(void)({ const Value t165051 = P14_72343; ({ const Value t165052[] = {Value((num(add(x_72344, Value((num(d_72358) * s2_72351)))) - (w_72352 * 1.15))), Value(0.0), Value((w_72352 * 2.3)), Value((num(h4_72345) * 0.075)), dk_72350}; invoke(t165051, NM(212), SITE(108444), t165052, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t165053 = get(o_72347, NM(18), SITE(108445)); !truthy(t165053) ? t165053 : Value(((num(h4_72345) * num(get(P14_72343, NM(200), SITE(108446)))) > 34.0)); }))) {
{
(void)({ const Value t165054 = P14_72343; ({ const Value t165055[] = {Value((num(x_72344) - (num(h4_72345) * 0.055))), Value((num(h4_72345) * 0.745)), Value((num(h4_72345) * 0.11)), Value((num(h4_72345) * 0.15)), ({ const Value t165056[] = {listed({Value(44.0), Value(42.0), Value(42.0)})}; call(f3_72348, undefined, t165056, uint32_t(1)); })}; invoke(t165054, NM(212), SITE(108447), t165055, uint32_t(5)); }); });
(void)({ const Value t165057[] = {K_72342, P14_72343, get(o_72347, NM(18), SITE(108448)), x_72344, Value((num(h4_72345) * 0.89)), Value((num(h4_72345) * 0.065)), ({ const Value t165058 = K_72342; ({ const Value t165059[] = {({ const Value t165060 = get(K_72342, NM(154), SITE(108449)); ({ const Value t165061[] = {listed({Value(226.0), Value(184.0), Value(92.0)})}; invoke(t165060, NM(237), SITE(108450), t165061, uint32_t(1)); }); })}; invoke(t165058, NM(198), SITE(108451), t165059, uint32_t(1)); }); })}; call(G.down2_2800, undefined, t165057, uint32_t(7)); });
}
}
if (truthy(get(o_72347, NM(1635), SITE(108452)))) {
(void)({ const Value t165062[] = {K_72342, P14_72343, Value((num(x_72344) - s2_72351)), add(x_72344, Value(s2_72351)), Value((num(h4_72345) * 0.7)), Value((num(h4_72345) * 0.06))}; call(G.rope_2813, undefined, t165062, uint32_t(6)); });
}
return undefined;
}
// r 91452
Value f12046(double e_72715, double k_72716, double n3_72717) { Globals& G = *now_; 
return ({ const Value t165675[] = {Value((777.0 + n3_72717)), Value(e_72715), Value(k_72716)}; call(G.hash_29, undefined, t165675, uint32_t(3)); });
}
// neon 91999
Value w12057(const Call& c) { Globals& G = *now_; (void)c;     Value K_72769 = c[0]; Value P14_72770 = c[1]; Value r_72771 = c[2]; Value i_72772 = c[3]; Value G15_72773 = c[4]; Value X_72774 = c[5]; 
Value u_72775 = ({ const Value t165722[] = {Value(1.0)}; call(r_72771, undefined, t165722, uint32_t(1)); }); double n3_72776 = (std::fabs(num(i_72772)) * 4.0);
if (less(u_72775, Value(0.1), 0)) {
{
(void)({ const Value t165723[] = {K_72769, P14_72770, r_72771, i_72772, G15_72773, X_72774}; call(G.cornershrineOr_2884, undefined, t165723, uint32_t(6)); });
return undefined;
}
}
if (less(u_72775, Value(0.24), 0)) {
{
(void)({ const Value t165724[] = {K_72769, P14_72770, Value(0.2), Value((num(G15_72773) - 0.4)), i_72772, X_72774, Value((5.0 + double(i32((num(({ const Value t165725[] = {Value(2.0)}; call(r_72771, undefined, t165725, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_2880, undefined, t165724, uint32_t(7)); });
(void)f3383(K_72769, P14_72770, 2.0, 9.0, (num(G15_72773) - 4.0), 8.5, i_72772);
return undefined;
}
}

if (less(u_72775, Value(0.8), 0)) {
{
double w_72779 = (less(u_72775, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t165726[] = {K_72769, X_72774, G15_72773, Value(function(w12059, "", 0, {K_72769, P14_72770, G15_72773, Value(w_72779), Value(n3_72776), X_72774}, 2)), Value(function(w12060, "", 0, {K_72769, P14_72770, G15_72773, Value(w_72779), Value(n3_72776), X_72774}, 2))}; call(G.pair_2882, undefined, t165726, uint32_t(5)); });
}
} else {
(void)({ const Value t165727[] = {K_72769, P14_72770, Value(0.0), G15_72773, Value((n3_72776 + 1.0)), X_72774, made(SHAPE(1806), {Value((7.0 + double(i32((num(({ const Value t165728[] = {Value(3.0)}; call(r_72771, undefined, t165728, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_2878, undefined, t165727, uint32_t(7)); });
}
return undefined;
}
// swanboats 93980
Value w12144(const Call& c) { Globals& G = *now_; (void)c;     Value K_73341 = c[0]; Value i_73342 = c[1]; Value T4_73343 = c[2]; 
{ double e_73344 = 0.0;
for (; (e_73344 < 5.0); (e_73344 = (e_73344 + 1.0))) {
{
const Value t167069 = listOf(({ const Value t167067[] = {({ Value t167068 = get(K_73341, NM(105), SITE(109394)); add(t167068, Value((40.0 * e_73344))); }), Value((0.5 + (0.12 * e_73344))), Value(11.0), Value(2.0)}; call(G.lap_1874, undefined, t167067, uint32_t(4)); })); Value u_73345 = element(t167069, 0.0); Value off3_73346 = element(t167069, 1.0); Value h4_73347 = element(t167069, 2.0); Value z_73348 = add(({ Value t167070 = get(i_73342, NM(88), SITE(109395)); add(t167070, Value((3.0 * e_73344))); }), off3_73346); Value P14_73349 = ({ const Value t167071[] = {K_73341, ({ const Value t167072 = K_73341; ({ const Value t167073[] = {add(({ Value t167074 = get(i_73342, NM(64), SITE(109396)); add(t167074, Value(((e_73344 - 2.0) * 13.0))); }), u_73345), z_73348}; invoke(t167072, NM(268), SITE(109397), t167073, uint32_t(2)); }); }), ({ const Value t167075 = K_73341; ({ const Value t167076[] = {Value(0.0), z_73348}; invoke(t167075, NM(269), SITE(109398), t167076, uint32_t(2)); }); }), Value(({ Value t167077 = get(K_73341, NM(166), SITE(109399)); (num(t167077) / num(add(z_73348, get(K_73341, NM(257), SITE(109400))))); })), get(T4_73343, NM(204), SITE(109401)), ({ const Value t167078[] = {h4_73347, Value(0.5)}; call(G.broad_1875, undefined, t167078, uint32_t(2)); })}; call(G.pen6_2792, undefined, t167071, uint32_t(6)); });
Value q2_73350 = ({ const Value t167079 = T4_73343; ({ const Value t167080[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t167079, NM(206), SITE(109402), t167080, uint32_t(1)); }); });
(void)({ const Value t167081 = P14_73349; ({ const Value t167082[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_73350}; invoke(t167081, NM(461), SITE(109403), t167082, uint32_t(2)); }); });
(void)({ const Value t167083 = P14_73349; ({ const Value t167084[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t167085 = T4_73343; ({ const Value t167086[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t167085, NM(206), SITE(109404), t167086, uint32_t(1)); }); }), Value(false)}; invoke(t167083, NM(211), SITE(109405), t167084, uint32_t(3)); }); });
(void)({ const Value t167087 = P14_73349; ({ const Value t167088[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t167089 = T4_73343; ({ const Value t167090[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t167089, NM(206), SITE(109406), t167090, uint32_t(1)); }); })}; invoke(t167087, NM(212), SITE(109407), t167088, uint32_t(5)); }); });
}
} }
return undefined;
}
// S12 95956
Value w12347(const Call& c) { (void)c;     Value w_74655 = c[0]; Value d_74656 = c[1]; Value h4_74657 = c[2]; Value at14_74658 = c[3]; Value m3_74659 = restArgs(c, 4); 
return made(SHAPE(1692), {listed({w_74655, d_74656, h4_74657}), at14_74658, m3_74659});
}
// function 97348
Value w12442(const Call& c) { (void)c;      
return undefined;
}
// rowOf2 97545
Value w12458(const Call& c) { Globals& G = *now_; (void)c;     Value z_75052 = c[0]; 
double n3_75053 = 0.0;
while ((({ double t171521 = n3_75053; (t171521 < (num(lengthOf(G.Z4_3042, SITE(111968))) - 1.0)); }) && less(({ Value t171522 = G.Z4_3042; element(t171522, (n3_75053 + 1.0)); }), z_75052, 3))) {
(n3_75053 = (n3_75053 + 1.0));
}
return Value(n3_75053);
}
// function 98009
Value w12474(const Call& c) { (void)c;   const double a2_75118 = num(c.fn->held_()[0]);  Value t_75122 = c[0]; 
return Value(less(get(t_75122, NM(65), SITE(112059)), Value(a2_75118), 1));
}
// wagon 98174
Value w12502(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_75296 = c[0]; Value j_75297 = c[1]; Value n3_75298 = c[2]; Value f3_75299 = c[3]; Value b_75300 = c[4]; Value r_75301 = c[5]; Value far6_75302 = c[6]; Value seed2_75303 = c[7]; 
Value L2_75304 = get(self, NM(154), SITE(112273)); Value d_75305 = listed({Value(({ Value t171902 = element(f3_75299, 0.0); (num(t171902) - num(element(b_75300, 0.0))); })), Value(({ Value t171903 = element(f3_75299, 1.0); (num(t171903) - num(element(b_75300, 1.0))); })), Value(({ Value t171904 = element(f3_75299, 2.0); (num(t171904) - num(element(b_75300, 2.0))); }))}); double len_75306 = ({ const double t171906 = ({ Value t171905 = element(d_75305, 0.0); Jhypot(num(t171905), num(element(d_75305, 2.0))); }); truthy(t171906) ? t171906 : 1.0; }); Value U2_75307 = ({ const Value t171907 = d_75305; ({ const Value t171908[] = {Value(function(w12503, "", 1, {Value(len_75306)}, 2))}; invoke(t171907, NM(41), SITE(112274), t171908, uint32_t(1)); }); }); Value V3_75308 = listed({Value((-num(element(U2_75307, 2.0)))), Value(0.0), element(U2_75307, 0.0)}); Value m3_75309 = ({ const Value t171909 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t171910[] = {Value(function(w12504, "", 1, {f3_75299, b_75300}, 2))}; invoke(t171909, NM(41), SITE(112275), t171910, uint32_t(1)); }); }); double h4_75310 = (len_75306 / 2.0); double near13_75312 = ((({ double t171913 = ({ Value t171911 = element(m3_75309, 0.0); (num(t171911) * num(element(V3_75308, 0.0))); }); (t171913 + ({ Value t171912 = element(m3_75309, 2.0); (num(t171912) * num(element(V3_75308, 2.0))); })); }) < 0.0) ? 1.0 : (-1.0)); double back4_75313 = ((({ double t171916 = ({ Value t171914 = element(m3_75309, 0.0); (num(t171914) * num(element(U2_75307, 0.0))); }); (t171916 + ({ Value t171915 = element(m3_75309, 2.0); (num(t171915) * num(element(U2_75307, 2.0))); })); }) > 0.0) ? (-1.0) : 1.0); Value dim10_75315 = get(self, NM(189), SITE(112276));

Value glass3_75319 = (less(dim10_75315, Value(0.3), 1) ? ({ const Value t171917[] = {G.GLASS7_3083, listed({Value(255.0), Value(226.0), Value(170.0)}), dim10_75315}; call(G.mix33_3080, undefined, t171917, uint32_t(3)); }) : G.GLASS7_3083); double gk_75320 = (less(dim10_75315, Value(0.3), 1) ? 2.0 : 3.0);
Value lamp8_75322 = Value(function(w12512, "lamp8", 2, {dim10_75315, m3_75309, U2_75307, V3_75308, self}, 2));

bool first3_75324 = equal(j_75297, Value(0.0)); bool last3_75325 = equal(j_75297, Value((num(n3_75298) - 1.0)));
(void)f12510(h4_75310, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if (equal(what_75296, TX(8237))) {
{
double w2_75379 = 1.68; double N8_75380 = 13.0;
if ((first3_75324 || last3_75325)) {
{
double g_75381 = (first3_75324 ? 1.0 : (-1.0));
(void)f12513(g_75381, N8_75380, 1.1, 4.5, w2_75379, G.WHITE24_3074, h4_75310, L2_75304, near13_75312, back4_75313, m3_75309, U2_75307, V3_75308);
(void)f12509(((g_75381 > 0.0) ? (-h4_75310) : ((-h4_75310) + N8_75380)), ((g_75381 > 0.0) ? (h4_75310 - N8_75380) : h4_75310), 0.9, 4.5, w2_75379, G.WHITE24_3074, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value(((g_75381 > 0.0) ? (-h4_75310) : ((-h4_75310) + (N8_75380 * 0.3)))), Value(((g_75381 > 0.0) ? (h4_75310 - (N8_75380 * 0.3)) : h4_75310)), 1.5, 2.0, w2_75379, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12511(((g_75381 > 0.0) ? ((-h4_75310) + 2.0) : (((-h4_75310) + N8_75380) + 1.0)), ((g_75381 > 0.0) ? ((h4_75310 - N8_75380) - 1.0) : (h4_75310 - 2.0)), 2.6, 3.4, w2_75379, 1.4, 0.8, far6_75302, glass3_75319, gk_75320, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)({ const Value t171918 = L2_75304; ({ const Value t171919[] = {f12505(Value((g_75381 * (h4_75310 - (N8_75380 * 0.5)))), Value(3.5), Value((-1.0)), m3_75309, U2_75307, V3_75308), f12505(Value((g_75381 * (h4_75310 - (N8_75380 * 0.5)))), Value(3.5), Value(1.0), m3_75309, U2_75307, V3_75308), f12505(Value((g_75381 * (h4_75310 - (N8_75380 * 0.72)))), Value(4.15), Value(1.0), m3_75309, U2_75307, V3_75308), f12505(Value((g_75381 * (h4_75310 - (N8_75380 * 0.72)))), Value(4.15), Value((-1.0)), m3_75309, U2_75307, V3_75308), G.GLASS7_3083, Value(3.0)}; invoke(t171918, NM(1605), SITE(112277), t171919, uint32_t(6)); }); });
(void)({ const Value t171920[] = {Value((g_75381 * h4_75310)), Value(1.7)}; call(lamp8_75322, undefined, t171920, uint32_t(2)); });
}
} else {
{
(void)f12509((-h4_75310), h4_75310, 0.9, 4.5, w2_75379, G.WHITE24_3074, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((-h4_75310)), Value(h4_75310), 1.5, 2.0, w2_75379, listed({Value(32.0), Value(72.0), Value(160.0)}), 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12511(((-h4_75310) + 2.0), (h4_75310 - 2.0), 2.6, 3.4, w2_75379, 1.4, 0.8, far6_75302, glass3_75319, gk_75320, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
}
return undefined;
}
}
if (equal(what_75296, TX(8236))) {
{
double w2_75382 = 1.42; Value c3_75383 = get(self, NM(542), SITE(112278)); Value body3_75384 = listed({Value(206.0), Value(210.0), Value(212.0)});
(void)f12509((-h4_75310), h4_75310, 0.55, 3.42, w2_75382, body3_75384, listed({Value(170.0), Value(176.0), Value(178.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((-h4_75310)), Value(h4_75310), 2.95, 3.28, w2_75382, c3_75383, 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if ((std::fabs(num(far6_75302)) > 500.0)) {
(void)f12508(Value(((-h4_75310) + 1.0)), Value((h4_75310 - 1.0)), 1.75, 2.7, w2_75382, ({ const Value t171921[] = {glass3_75319, body3_75384, Value(0.4)}; call(G.mix33_3080, undefined, t171921, uint32_t(3)); }), gk_75320, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
} else {
{ double e_75385 = 0.0;
for (; (e_75385 < 4.0); (e_75385 = (e_75385 + 1.0))) {
{
double a2_75386 = (((-h4_75310) + 1.42) + (e_75385 * 4.95));
(void)f12508(Value(a2_75386), Value((a2_75386 + 1.48)), 0.7, 1.55, w2_75382, c3_75383, 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
for (Walk t171923(listed({Value((a2_75386 + 0.08)), Value((a2_75386 + 0.8))})); t171923.next();) { Value u_75387 = t171923.now();
(void)f12508(u_75387, add(u_75387, Value(0.6)), 1.65, 2.75, w2_75382, glass3_75319, gk_75320, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
(void)f12508(Value((a2_75386 + 2.1)), Value((a2_75386 + 4.1)), 1.67, 2.72, w2_75382, glass3_75319, gk_75320, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
} }
}
if (((first3_75324 && (back4_75313 > 0.0)) || (last3_75325 && (back4_75313 < 0.0)))) {
{
double u_75388 = (back4_75313 * h4_75310);
for (Walk t171924(listed({listed({Value(0.55), Value(3.42), Value(w2_75382), c3_75383, Value(3.0), Value(0.02)}), listed({Value(1.6), Value(3.0), Value(1.15), listed({Value(34.0), Value(38.0), Value(44.0)}), Value(3.0), Value(0.05)})})); t171924.next();) { const Value t171925 = listOf(t171924.now()); Value y02_75389 = element(t171925, 0.0); Value y12_75390 = element(t171925, 1.0); Value v_75391 = element(t171925, 2.0); Value q2_75392 = element(t171925, 3.0); Value z_75393 = element(t171925, 4.0); Value e_75394 = element(t171925, 5.0);
(void)({ const Value t171926 = L2_75304; ({ const Value t171927[] = {({ double t171928 = (u_75388 + (back4_75313 * num(e_75394))); f12505(Value(t171928), y02_75389, Value((-num(v_75391))), m3_75309, U2_75307, V3_75308); }), f12505(Value((u_75388 + (back4_75313 * num(e_75394)))), y02_75389, v_75391, m3_75309, U2_75307, V3_75308), f12505(Value((u_75388 + (back4_75313 * num(e_75394)))), y12_75390, v_75391, m3_75309, U2_75307, V3_75308), ({ double t171929 = (u_75388 + (back4_75313 * num(e_75394))); f12505(Value(t171929), y12_75390, Value((-num(v_75391))), m3_75309, U2_75307, V3_75308); }), q2_75392, z_75393}; invoke(t171926, NM(1605), SITE(112279), t171927, uint32_t(6)); }); });
}
}
}
if (first3_75324) {
(void)({ const Value t171930[] = {Value(h4_75310), Value(1.2)}; call(lamp8_75322, undefined, t171930, uint32_t(2)); });
}
if (last3_75325) {
(void)({ const Value t171931[] = {Value((-h4_75310)), Value(1.2)}; call(lamp8_75322, undefined, t171931, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_75296, TX(7039))) {
{
double engines_75395 = (2.0 + double(i32((num(({ const Value t171932[] = {Value(5.0)}; call(r_75301, undefined, t171932, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value kind3_75396 = (less(({ const Value t171934[] = {Value(6.0)}; call(r_75301, undefined, t171934, uint32_t(1)); }), Value(0.6), 0) ? TX(3935) : (less(({ const Value t171933[] = {Value(6.0)}; call(r_75301, undefined, t171933, uint32_t(1)); }), Value(0.8), 0) ? TX(6956) : TX(6957))); double w2_75397 = 1.5;
if (less(j_75297, Value(engines_75395), 0)) {
{
Value c3_75398 = listed({Value(196.0), Value(104.0), Value(48.0)});
(void)f12509((-h4_75310), (h4_75310 - 0.3), 1.0, 1.9, w2_75397, listed({Value(48.0), Value(46.0), Value(48.0)}), undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12509(((-h4_75310) + 0.6), (h4_75310 - 4.8), 1.9, 4.3, 1.15, c3_75398, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12509((h4_75310 - 4.6), (h4_75310 - 2.0), 1.9, 4.8, w2_75397, c3_75398, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12509((h4_75310 - 2.0), (h4_75310 - 0.5), 1.9, 3.0, 1.0, c3_75398, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((h4_75310 - 4.0)), Value((h4_75310 - 2.6)), 3.4, 4.3, w2_75397, G.GLASS7_3083, 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if (first3_75324) {
(void)({ const Value t171935[] = {Value(h4_75310), Value(3.2)}; call(lamp8_75322, undefined, t171935, uint32_t(2)); });
}
return undefined;
}
}
if ((equal(kind3_75396, TX(3935)) || (Jmod(num(j_75297), 9.0) < 3.0))) {
{
(void)f12509((-h4_75310), h4_75310, 0.9, 1.25, 1.3, G.DARK5_3073, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
Value a2_75399 = ({ const Value t171936[] = {add(Value(10.0), j_75297)}; call(r_75301, undefined, t171936, uint32_t(1)); });
(void)f12509(((-h4_75310) + 0.7), (h4_75310 - 0.7), 1.25, 3.95, 1.3, ({ Value t171938 = G.BOX3_3081; element(t171938, double(i32((num(({ const Value t171937[] = {add(Value(20.0), j_75297)}; call(r_75301, undefined, t171937, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if (less(a2_75399, Value(0.16), 3)) {
{
double q2_75400 = (less(a2_75399, Value(0.4), 0) ? 2.6 : 0.0);
(void)f12509((((-h4_75310) + 0.7) + q2_75400), ((h4_75310 - 0.7) - q2_75400), 3.98, 6.7, 1.3, ({ Value t171940 = G.BOX3_3081; element(t171940, double(i32((num(({ const Value t171939[] = {add(Value(60.0), j_75297)}; call(r_75301, undefined, t171939, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
}
}
} else {
if (equal(kind3_75396, TX(6956))) {
{
Value c3_75401 = ({ Value t171941 = G.BOX3_3081; element(t171941, (truthy(Jmod(num(j_75297), 5.0)) ? 6.0 : 4.0)); });
(void)f12509((-h4_75310), h4_75310, 0.9, 1.2, 1.2, G.DARK5_3073, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
{ double e_75403 = 0.0;
for (; (e_75403 < 5.0); (e_75403 = (e_75403 + 1.0))) {
{
const Value t171943 = listOf(f12514(e_75403)); Value v0_75405 = element(t171943, 0.0); Value y02_75406 = element(t171943, 1.0); const Value t171944 = listOf(f12514((e_75403 + 1.0))); Value v1_75407 = element(t171944, 0.0); Value y12_75408 = element(t171944, 1.0);
(void)({ const Value t171945 = L2_75304; ({ const Value t171946[] = {f12505(Value(((-h4_75310) + 1.0)), y02_75406, Value((near13_75312 * num(v0_75405))), m3_75309, U2_75307, V3_75308), f12505(Value((h4_75310 - 1.0)), y02_75406, Value((near13_75312 * num(v0_75405))), m3_75309, U2_75307, V3_75308), f12505(Value((h4_75310 - 1.0)), y12_75408, Value((near13_75312 * num(v1_75407))), m3_75309, U2_75307, V3_75308), f12505(Value(((-h4_75310) + 1.0)), y12_75408, Value((near13_75312 * num(v1_75407))), m3_75309, U2_75307, V3_75308), f12506(c3_75401, (0.78 + (0.1 * e_75403))), Value(3.0)}; invoke(t171945, NM(1605), SITE(112280), t171946, uint32_t(6)); }); });
}
} }
double u_75402 = (back4_75313 * (h4_75310 - 1.0));
{ double e_75410 = 0.0;
for (; (e_75410 < 8.0); (e_75410 = (e_75410 + 1.0))) {
{
double q2_75411 = ((e_75410 * M_PI) / 4.0); double q1_75412 = (q2_75411 + (M_PI / 4.0));
(void)({ const Value t171948 = L2_75304; ({ const Value t171949[] = {f12505(Value(u_75402), Value(2.8), Value(0.0), m3_75309, U2_75307, V3_75308), f12505(Value(u_75402), Value((2.8 + (1.5 * std::sin(q2_75411)))), Value((1.5 * std::cos(q2_75411))), m3_75309, U2_75307, V3_75308), f12505(Value(u_75402), Value((2.8 + (1.5 * std::sin(q1_75412)))), Value((1.5 * std::cos(q1_75412))), m3_75309, U2_75307, V3_75308), f12505(Value(u_75402), Value(2.8), Value(0.0), m3_75309, U2_75307, V3_75308), f12506(c3_75401, 0.75), Value(3.0)}; invoke(t171948, NM(1605), SITE(112281), t171949, uint32_t(6)); }); });
}
} }
(void)f12509((-1.0), 1.0, 4.2, 4.8, 0.6, G.DARK5_3073, undefined, back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
} else {
{
Value c3_75413 = ({ Value t171950 = G.BOX3_3081; element(t171950, (truthy(Jmod(num(j_75297), 4.0)) ? 4.0 : 5.0)); });
(void)f12509(((-h4_75310) + 0.4), (h4_75310 - 0.4), 2.0, 4.6, w2_75397, c3_75413, listed({Value(58.0), Value(54.0), Value(52.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value(((-h4_75310) + 3.0)), Value((h4_75310 - 3.0)), 1.0, 2.0, 1.1, f12506(c3_75413, 0.7), MISSING, MISSING, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
}
}
return undefined;
}
}
if (equal(what_75296, TX(8238))) {
{
double w2_75414 = 1.45;
if (first3_75324) {
{
Value c3_75415 = listed({Value(176.0), Value(62.0), Value(50.0)});
(void)f12509((-h4_75310), (h4_75310 - 3.0), 1.0, 4.1, w2_75414, c3_75415, listed({Value(92.0), Value(60.0), Value(54.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12513(1.0, 3.0, 2.2, 4.1, w2_75414, c3_75415, h4_75310, L2_75304, near13_75312, back4_75313, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((-h4_75310)), Value((h4_75310 - 0.4)), 1.6, 2.1, w2_75414, listed({Value(222.0), Value(186.0), Value(84.0)}), 3.0, 0.02, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((h4_75310 - 3.6)), Value((h4_75310 - 2.2)), 2.9, 3.7, w2_75414, G.GLASS7_3083, 3.0, 0.03, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)({ const Value t171951[] = {Value(h4_75310), Value(2.2)}; call(lamp8_75322, undefined, t171951, uint32_t(2)); });
return undefined;
}
}
(void)({ Value t171952 = listed({Value(54.0), Value(86.0), Value(140.0)}); f12509((-h4_75310), h4_75310, 1.0, 3.9, w2_75414, t171952, listed({Value(74.0), Value(76.0), Value(78.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308); });
(void)f12508(Value((-h4_75310)), Value(h4_75310), 2.05, 3.15, w2_75414, listed({Value(206.0), Value(204.0), Value(192.0)}), 3.0, 0.015, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((-h4_75310)), Value(h4_75310), 1.25, 1.5, w2_75414, listed({Value(176.0), Value(62.0), Value(50.0)}), 3.0, 0.015, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12511(((-h4_75310) + 1.4), (h4_75310 - 1.2), 2.2, 3.0, w2_75414, 2.24, 1.35, far6_75302, glass3_75319, gk_75320, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if (last3_75325) {
(void)({ const Value t171953[] = {Value((-h4_75310)), Value(1.6)}; call(lamp8_75322, undefined, t171953, uint32_t(2)); });
}
return undefined;
}
}
if (equal(what_75296, TX(2188))) {
{
double w2_75416 = 1.42; Value c3_75417 = ({ Value t171954 = G.LOCAL_3082; element(t171954, double(i32(Jmod((Jmod(num(seed2_75303), 4.0) + 4.0), 4.0)) | i32(0.0))); });
(void)f12509((-h4_75310), h4_75310, 0.9, 3.8, w2_75416, c3_75417, listed({Value(150.0), Value(154.0), Value(156.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12508(Value((-h4_75310)), Value(h4_75310), 1.95, 3.15, w2_75416, listed({Value(240.0), Value(232.0), Value(208.0)}), 3.0, 0.015, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12511(((-h4_75310) + 1.6), (h4_75310 - 1.4), 2.1, 3.0, w2_75416, 2.0, 1.5, far6_75302, glass3_75319, gk_75320, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
double u_75418 = (back4_75313 * h4_75310);
(void)({ const Value t171955 = L2_75304; ({ const Value t171956[] = {f12505(Value((u_75418 + (back4_75313 * 0.03))), Value(2.2), Value((-1.0)), m3_75309, U2_75307, V3_75308), f12505(Value((u_75418 + (back4_75313 * 0.03))), Value(2.2), Value(1.0), m3_75309, U2_75307, V3_75308), f12505(Value((u_75418 + (back4_75313 * 0.03))), Value(3.1), Value(1.0), m3_75309, U2_75307, V3_75308), f12505(Value((u_75418 + (back4_75313 * 0.03))), Value(3.1), Value((-1.0)), m3_75309, U2_75307, V3_75308), glass3_75319, Value(gk_75320)}; invoke(t171955, NM(1605), SITE(112282), t171956, uint32_t(6)); }); });
if (first3_75324) {
(void)({ const Value t171957[] = {Value(h4_75310), Value(1.7)}; call(lamp8_75322, undefined, t171957, uint32_t(2)); });
}
if (last3_75325) {
(void)({ const Value t171958[] = {Value((-h4_75310)), Value(1.7)}; call(lamp8_75322, undefined, t171958, uint32_t(2)); });
}
return undefined;
}
}
bool red_75326 = equal(what_75296, TX(6809)); double w_75327 = (red_75326 ? 1.32 : 1.48); Value c2_75328 = (red_75326 ? listed({Value(190.0), Value(44.0), Value(38.0)}) : listed({Value(176.0), Value(62.0), Value(52.0)}));
if ((first3_75324 && !red_75326)) {
{
(void)f12513(1.0, 7.0, 1.4, 4.1, w_75327, c2_75328, h4_75310, L2_75304, near13_75312, back4_75313, m3_75309, U2_75307, V3_75308);
(void)f12509((-h4_75310), (h4_75310 - 7.0), 1.0, 4.1, w_75327, c2_75328, listed({Value(120.0), Value(116.0), Value(114.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)({ const Value t171959 = L2_75304; ({ const Value t171960[] = {f12505(Value((h4_75310 - 3.4)), Value(3.05), Value((-1.1)), m3_75309, U2_75307, V3_75308), f12505(Value((h4_75310 - 3.4)), Value(3.05), Value(1.1), m3_75309, U2_75307, V3_75308), f12505(Value((h4_75310 - 5.0)), Value(3.75), Value(1.1), m3_75309, U2_75307, V3_75308), f12505(Value((h4_75310 - 5.0)), Value(3.75), Value((-1.1)), m3_75309, U2_75307, V3_75308), G.GLASS7_3083, Value(3.0)}; invoke(t171959, NM(1605), SITE(112283), t171960, uint32_t(6)); }); });
}
} else {
(void)f12509((-h4_75310), h4_75310, 1.0, (red_75326 ? 3.7 : 4.1), w_75327, c2_75328, listed({Value(122.0), Value(118.0), Value(116.0)}), back4_75313, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
}
(void)f12508(Value((-h4_75310)), Value(((first3_75324 && !red_75326) ? (h4_75310 - 3.0) : h4_75310)), 1.05, 1.45, w_75327, f12506(c2_75328, 0.72), 3.0, 0.015, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
(void)f12511(((-h4_75310) + 1.2), (first3_75324 ? (h4_75310 - (red_75326 ? 5.0 : 8.0)) : (h4_75310 - 1.0)), 2.2, 3.15, w_75327, (red_75326 ? 2.1 : 2.4), (red_75326 ? 1.5 : 1.8), far6_75302, glass3_75319, gk_75320, L2_75304, near13_75312, m3_75309, U2_75307, V3_75308);
if (first3_75324) {
(void)({ const Value t171961[] = {Value(h4_75310), Value(1.8)}; call(lamp8_75322, undefined, t171961, uint32_t(2)); });
}
if (last3_75325) {
(void)({ const Value t171962[] = {Value((-h4_75310)), Value(1.8)}; call(lamp8_75322, undefined, t171962, uint32_t(2)); });
}
return undefined;
}
// near9 98334
Value w12517(const Call& c) { Globals& G = *now_; (void)c;     Value w_75424 = c[0]; Value X_75425 = c[1]; 
if (truthy(({ const Value t171996 = get(w_75424, NM(71), SITE(112293)); truthy(t171996) ? t171996 : get(get(w_75424, NM(63), SITE(112294)), NM(827), SITE(112295)); }))) {
return G.NONE3_3090;
}
Value m3_75426 = ({ const Value t171997 = G.M3_3091; ({ const Value t171998[] = {w_75424}; invoke(t171997, NM(159), SITE(112296), t171998, uint32_t(1)); }); });
if (!truthy(m3_75426)) {
(void)({ const Value t171999 = G.M3_3091; ({ const Value t172000[] = {w_75424, (m3_75426 = construct(global(NM(375), SITE(112297)), nullptr, uint32_t(0)))}; invoke(t171999, NM(162), SITE(112298), t172000, uint32_t(2)); }); });
}
double k_75427 = std::floor((num(X_75425) / G.CELL10_3089));
Value l_75428 = ({ const Value t172001 = m3_75426; ({ const Value t172002[] = {Value(k_75427)}; invoke(t172001, NM(159), SITE(112299), t172002, uint32_t(1)); }); });
if (!truthy(l_75428)) {
{
if (less(get(m3_75426, NM(160), SITE(112300)), Value(400.0), 1)) {
(void)({ const Value t172003 = m3_75426; invoke(t172003, NM(161), SITE(112301), nullptr, uint32_t(0)); });
}
(void)({ const Value t172004 = m3_75426; ({ const Value t172005[] = {Value(k_75427), (l_75428 = ({ const Value t172006 = w_75424; ({ const Value t172007[] = {Value((({ double t172008 = (k_75427 * G.CELL10_3089); (t172008 - G.REACH5_3088); }) - 2.0)), Value((({ double t172009 = ((k_75427 + 1.0) * G.CELL10_3089); (t172009 + G.REACH5_3088); }) + 2.0)), TX(45)}; invoke(t172006, NM(73), SITE(112302), t172007, uint32_t(3)); }); }))}; invoke(t172004, NM(162), SITE(112303), t172005, uint32_t(2)); }); });
}
}
return l_75428;
}
// bulbs 98931
Value w12544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_75541 = c[0]; Value X12_75542 = c[1]; Value d_75543 = c[2]; Value y_75544 = c[3]; Value n3_75545 = c[4]; Value t172136 = c[5]; if (t172136.undef()) t172136 = Value(0.4); Value sag_75546 = t172136; Value t172137 = c[6]; if (t172137.undef()) t172137 = get(G.C2_3128, NM(225), SITE(112391)); Value c2_75547 = t172137; 
{ double i_75548 = 0.0;
for (; less(Value(i_75548), n3_75545, 0); (i_75548 = (i_75548 + 1.0))) {
{
double u_75549 = ((i_75548 + 0.5) / num(n3_75545)); Value X_75550 = add(X02_75541, Value(((num(X12_75542) - num(X02_75541)) * u_75549))); double Y_75551 = (num(y_75544) - (((num(sag_75546) * 4.0) * u_75549) * (1.0 - u_75549)));
(void)({ const Value t172139 = self; ({ const Value t172140[] = {Value((num(X_75550) - 0.07)), add(X_75550, Value(0.07)), Value((Y_75551 - 0.09)), Value((Y_75551 + 0.07)), d_75543, c2_75547, Value(2.0)}; invoke(t172139, NM(317), SITE(112392), t172140, uint32_t(7)); }); });
}
} }
(void)({ const Value t172141 = get(self, NM(226), SITE(112393)); ({ const Value t172142[] = {made(SHAPE(1846), {Value((num(add(X02_75541, X12_75542)) / 2.0)), d_75543, Value((num(y_75544) - num(sag_75546))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t172141, NM(5), SITE(112394), t172142, uint32_t(1)); }); });
return undefined;
}
// q2 99093
Value f12564(double t_75673, Value X_75663, double lean5_75666, Value h4_75665) { 
return add(X_75663, Value(((((lean5_75666 * num(h4_75665)) * 0.3) * t_75673) * t_75673)));
}
// rope2 99199
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_75751 = c[0]; Value a2_75752 = c[1]; Value b_75753 = c[2]; Value d_75754 = c[3]; 
{ double X_75755 = (std::ceil((num(a2_75752) / 4.0)) * 4.0);
for (; less(Value(X_75755), b_75753, 0); (void)(X_75755 = (X_75755 + 4.0))) {
{
(void)({ const Value t172571 = K_75751; ({ const Value t172572[] = {Value(X_75755), d_75754, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3128, NM(596), SITE(112619))}; invoke(t172571, NM(440), SITE(112620), t172572, uint32_t(6)); }); });
(void)({ const Value t172573 = K_75751; ({ const Value t172574[] = {Value(X_75755), Value(0.95), d_75754, Value((X_75755 + 2.0)), Value(0.84), d_75754, Value(0.03), get(G.C2_3128, NM(307), SITE(112621))}; invoke(t172573, NM(550), SITE(112622), t172574, uint32_t(8)); }); });
(void)({ const Value t172575 = K_75751; ({ const Value t172576[] = {Value((X_75755 + 2.0)), Value(0.84), d_75754, Value((X_75755 + 4.0)), Value(0.95), d_75754, Value(0.03), get(G.C2_3128, NM(307), SITE(112623))}; invoke(t172575, NM(550), SITE(112624), t172576, uint32_t(8)); }); });
}
} }
return undefined;
}
// fix 100452
Value w12644(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_76057 = c[0]; Value pick7_76058 = c[1]; 
Value q2_76059 = ({ const Value t173567 = get(self, NM(1590), SITE(113221)); ({ const Value t173568[] = {add(add(TX(2365), name_76057), pick7_76058)}; invoke(t173567, NM(159), SITE(113222), t173568, uint32_t(1)); }); });
if (truthy(({ const Value t173569 = q2_76059; !truthy(t173569) ? t173569 : Value(!truthy(get(q2_76059, NM(1196), SITE(113223)))); }))) {
{
(void)({ const bool t173570 = true; set(q2_76059, NM(1196), Value(t173570), SITE(113224)); t173570; });
(void)({ const double t173572 = ({ const double t173571 = (num(get(self, NM(271), SITE(113225))) / 0.97); set(q2_76059, NM(167), Value(t173571), SITE(113226)); t173571; }); set(q2_76059, NM(30), Value(t173572), SITE(113227)); t173572; });
}
}
return q2_76059;
}
// fogAt 100573
Value w12662(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_76190 = c[0]; Value day17_76191 = c[1]; 
return ({ const Value t173774[] = {({ const Value t173775[] = {element(G.FOG_3194, kind3_76190), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc7_3190, undefined, t173775, uint32_t(3)); }), element(G.FOG_3194, kind3_76190), day17_76191}; call(G.mixc7_3190, undefined, t173774, uint32_t(3)); });
}
// function 100788
Value w12720(const Call& c) { (void)c;     Value f3_76413 = c[0]; 
return add(get(f3_76413, NM(1650), SITE(113675)), Value(0.8));
}
// mine5 101039
bool f12784(Value X_76777, Value S03_76719, Value S110_76720) { 
return (less(X_76777, S03_76719, 3) && less(X_76777, S110_76720, 0));
}
// function 101156
Value w12812(const Call& c) { (void)c;   const Value o_76928 = c.fn->held_()[0]; const Value e_76937 = c.fn->held_()[1];  Value f3_76941 = c[0]; 
return add(({ const Value t174903[] = {f3_76941}; call(o_76928, undefined, t174903, uint32_t(1)); }), e_76937);
}
// function 101174
Value w12825(const Call& c) { (void)c;   const Value o_76968 = c.fn->held_()[0]; const double e_76972 = num(c.fn->held_()[1]);  Value f3_76983 = c[0]; 
return add(({ const Value t174947[] = {f3_76983}; call(o_76968, undefined, t174947, uint32_t(1)); }), Value(e_76972));
}
// function 101287
Value w12873(const Call& c) { (void)c;   const Value o_77183 = c.fn->held_()[0]; const Value e_77192 = c.fn->held_()[1];  Value f3_77194 = c[0]; 
return add(({ const Value t175174[] = {f3_77194}; call(o_77183, undefined, t175174, uint32_t(1)); }), e_77192);
}
// function 101288
Value w12875(const Call& c) { (void)c;   const Value o_77183 = c.fn->held_()[0];  Value f3_77196 = c[0]; 
return add(({ const Value t175176[] = {f3_77196}; call(o_77183, undefined, t175176, uint32_t(1)); }), Value(3.4));
}
// function 102674
Value w12970(const Call& c) { (void)c;     Value v_77662 = c[0]; 
return Value(Jround((num(v_77662) * 6.0)));
}
// put 104364
Value w13059(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_77918 = c[0]; Value col_77919 = c[1]; Value k_77920 = c[2]; Value t176475 = c[3]; if (t176475.undef()) t176475 = Value(0.0); Value w0_77921 = t176475; Value t176476 = c[4]; if (t176476.undef()) t176476 = Value(0.0); Value w1_77922 = t176476; 
if (({ double t176477 = (num(add(get(self, NM(97), SITE(115270)), Value(1.0))) * 24.0); less(Value(t176477), get(get(self, NM(76), SITE(115271)), NM(2941), SITE(115272)), 1); })) {
{
Value b_77925 = ({ const Value t176478[] = {Value((num(get(get(self, NM(76), SITE(115273)), NM(2941), SITE(115274))) * 2.0))}; construct(global(NM(1705), SITE(115275)), t176478, uint32_t(1)); });
(void)({ const Value t176480 = ({ const Value t176479[] = {b_77925}; construct(global(NM(1118), SITE(115276)), t176479, uint32_t(1)); }); ({ const Value t176481[] = {get(self, NM(832), SITE(115277))}; invoke(t176480, NM(162), SITE(115278), t176481, uint32_t(1)); }); });
(void)({ const Value t176482 = b_77925; set(self, NM(76), t176482, SITE(115279)); t176482; });
(void)({ const Value t176484 = ({ const Value t176483[] = {b_77925}; construct(global(NM(490), SITE(115280)), t176483, uint32_t(1)); }); set(self, NM(166), t176484, SITE(115281)); t176484; });
(void)({ const Value t176486 = ({ const Value t176485[] = {b_77925}; construct(global(NM(1118), SITE(115282)), t176485, uint32_t(1)); }); set(self, NM(832), t176486, SITE(115283)); t176486; });
}
}
double i_77923 = (num(get(self, NM(97), SITE(115284))) * 6.0); double j_77924 = ((num(get(self, NM(97), SITE(115285))) * 24.0) + 12.0);
(void)({ Value t176488 = get(self, NM(166), SITE(115286)); ({ const Value t176487 = element(p_77918, 0.0); put(t176488, Value(i_77923), t176487); t176487; }); });
(void)({ Value t176490 = get(self, NM(166), SITE(115287)); ({ const Value t176489 = element(p_77918, 1.0); put(t176490, Value((i_77923 + 1.0)), t176489); t176489; }); });
(void)({ Value t176492 = get(self, NM(166), SITE(115288)); ({ const Value t176491 = element(p_77918, 2.0); put(t176492, Value((i_77923 + 2.0)), t176491); t176491; }); });
(void)({ Value t176495 = get(self, NM(832), SITE(115289)); ({ const Value t176494 = ({ const Value t176493[] = {element(col_77919, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176493, uint32_t(3)); }); put(t176495, Value(j_77924), t176494); t176494; }); });
(void)({ Value t176498 = get(self, NM(832), SITE(115290)); ({ const Value t176497 = ({ const Value t176496[] = {element(col_77919, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176496, uint32_t(3)); }); put(t176498, Value((j_77924 + 1.0)), t176497); t176497; }); });
(void)({ Value t176501 = get(self, NM(832), SITE(115291)); ({ const Value t176500 = ({ const Value t176499[] = {element(col_77919, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t176499, uint32_t(3)); }); put(t176501, Value((j_77924 + 2.0)), t176500); t176500; }); });
(void)({ const Value t176502 = k_77920; put(get(self, NM(832), SITE(115292)), Value((j_77924 + 3.0)), t176502); t176502; });
(void)({ const Value t176503 = w0_77921; put(get(self, NM(166), SITE(115293)), Value((i_77923 + 4.0)), t176503); t176503; });
(void)({ const Value t176504 = w1_77922; put(get(self, NM(166), SITE(115294)), Value((i_77923 + 5.0)), t176504); t176504; });
({ const Value t176505 = self; const Value t176507 = get(t176505, NM(97), SITE(115295)); const double t176508 = (num(t176507) + 1.0); set(t176505, NM(97), Value(t176508), SITE(115296)); t176508; });
return undefined;
}
// inBri 104628
Value f13105(Value s2_78155, Value bri_78129) { 
return ({ const Value t177245 = bri_78129; ({ const Value t177246[] = {Value(function(w13106, "", 1, {s2_78155}, 2))}; invoke(t177245, NM(332), SITE(115963), t177246, uint32_t(1)); }); });
}
// m3 104944
Value f13184(Value q2_78453, Value e_78451) { Globals& G = *now_; 
return add(add(Value((((-({ double t177759 = ({ double t177758 = G.LANE_32; (t177758 * num(get(get(q2_78453, NM(529), SITE(116408)), NM(97), SITE(116409)))); }); (t177759 + (num(get(get(q2_78453, NM(529), SITE(116410)), NM(1289), SITE(116411))) / 2.0)); })) + 1.85) - 0.0)), e_78451), Value(0.0));
}
// end_ 104950
Value w13185(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out8_78425 = c.fn->held_()[0]; const Value t__78454 = c.fn->held_()[1];  Value q2_78458 = c[0]; 
return ({ Obj* t177760 = object(2); copyInto(t177760, ({ const Value t177761 = self; ({ const Value t177762[] = {q2_78458, out8_78425}; invoke(t177761, NM(156), SITE(116412), t177762, uint32_t(2)); }); })); t177760->put(NM(1733), t__78454); Value{t177760}; });
}
// function 105454
Value w13274(const Call& c) { (void)c;   const Value i_78907 = c.fn->held_()[0];  Value t_79008 = c[0]; 
return Value((((equal(get(t_79008, NM(9), SITE(117512)), TX(40)) && !truthy(get(t_79008, NM(74), SITE(117513)))) && ({ Value t178749 = get(i_78907, NM(90), SITE(117514)); less(t178749, add(get(t_79008, NM(64), SITE(117515)), Value(70.0)), 1); })) && ({ Value t178750 = get(i_78907, NM(90), SITE(117516)); less(t178750, Value((num(get(t_79008, NM(65), SITE(117517))) - 120.0)), 0); })));
}
// want 105696
Value w13308(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79316 = c[0]; Value most_79317 = c[1]; Value t179171 = c[2]; if (t179171.undef()) t179171 = Value(0.0); Value lead_79318 = t179171; 
Box* n3_79319 = box(Value(0.0));
Value ring5_79320 = Value(function(w13309, "ring5", 5, {Value(reinterpret_cast<uint64_t>(n3_79319), 0), most_79317, self}, 2));
Value S37_79321 = add(s2_79316, Value(Jmax(0.0, num(lead_79318)))); double B12_79322 = ((num(s2_79316) - 30.0) + Jmin(0.0, num(lead_79318)));
(void)({ const Value t179172[] = {get(self, NM(183), SITE(117952)), Value(std::floor((B12_79322 / G.PIECE_3352))), Value(std::floor(({ Value t179173 = add(S37_79321, Value(700.0)); (num(t179173) / G.PIECE_3352); }))), Value(function(w13310, "", 1, {self}, 2)), Value(1.0)}; call(ring5_79320, undefined, t179172, uint32_t(5)); });
(void)({ const Value t179174[] = {get(self, NM(596), SITE(117953)), Value(std::floor((B12_79322 / G.WOOD6_3356))), Value(std::floor(({ Value t179175 = add(S37_79321, Value(900.0)); (num(t179175) / G.WOOD6_3356); }))), Value(function(w13311, "", 1, {self}, 2)), Value(1.0)}; call(ring5_79320, undefined, t179174, uint32_t(5)); });
double a2_79323 = std::floor((B12_79322 / G.PIECE_3352)); double e_79324 = ({ double t179177 = std::ceil(({ Value t179176 = add(S37_79321, Value(G.SEE2_3353)); (num(t179176) / G.DEEP3_3354); })); (t179177 * G.DEEP3_3354); });
(void)({ const Value t179178[] = {get(self, NM(183), SITE(117954)), Value(a2_79323), Value(((e_79324 / G.PIECE_3352) - 1.0)), Value(function(w13312, "", 1, {self}, 2))}; call(ring5_79320, undefined, t179178, uint32_t(4)); });
(void)({ const Value t179179[] = {get(self, NM(271), SITE(117955)), Value(std::floor(({ Value t179180 = add(s2_79316, Value(G.SEE2_3353)); (num(t179180) / G.DEEP3_3354); }))), Value(std::floor(({ Value t179181 = add(S37_79321, Value(G.FAR8_3355)); (num(t179181) / G.DEEP3_3354); }))), Value(function(w13313, "", 1, {self}, 2))}; call(ring5_79320, undefined, t179179, uint32_t(4)); });
(void)({ const Value t179182[] = {get(self, NM(596), SITE(117956)), Value(std::floor((B12_79322 / G.WOOD6_3356))), Value(std::floor(({ Value t179183 = add(S37_79321, Value(G.TREES3_3357)); (num(t179183) / G.WOOD6_3356); }))), Value(function(w13314, "", 1, {self}, 2))}; call(ring5_79320, undefined, t179182, uint32_t(4)); });
return n3_79319->v;
}
// nose 107867
Value w13439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79834 = c[0]; 
(void)({ const Value t180595 = P14_79834; ({ const Value t180596[] = {TX(8349), Value(2.6), TX(1414), Value(1.0)}; invoke(t180595, NM(1753), SITE(119007), t180596, uint32_t(4)); }); });
(void)f4310(P14_79834, TX(8350), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t180597 = P14_79834; ({ const Value t180598[] = {TX(1838), ({ const Value t180599[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov_3414, undefined, t180599, uint32_t(4)); })}; invoke(t180597, NM(225), SITE(119008), t180598, uint32_t(2)); }); });
(void)({ const Value t180600[] = {P14_79834, ({ const Value t180601[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_3415, undefined, t180601, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_3438, undefined, t180600, uint32_t(4)); });
(void)({ const Value t180602 = P14_79834; ({ const Value t180603[] = {({ const Value t180604[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov_3414, undefined, t180604, uint32_t(4)); }), TX(1414)}; invoke(t180602, NM(76), SITE(119009), t180603, uint32_t(2)); }); });
(void)f4322(P14_79834, 62.0, 32.0, 3.4);
return undefined;
}
// function 108676
Value w13497(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79992 = c.fn->held_()[0];   
return ({ const Value t181529 = P14_79992; ({ const Value t181530[] = {({ const Value t181531[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3413, undefined, t181531, uint32_t(4)); }), TX(1414), Value(0.34)}; invoke(t181529, NM(166), SITE(119270), t181530, uint32_t(3)); }); });
}
// nose 109420
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80109 = c[0]; 
(void)({ Value t182371 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4330(P14_80109, t182371, TX(32), made(SHAPE(1930), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t182373 = ({ const Value t182372[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3412, undefined, t182372, uint32_t(4)); }); f4310(P14_80109, t182373, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t182374 = P14_80109; ({ const Value t182375[] = {TX(1838), ({ const Value t182376[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3413, undefined, t182376, uint32_t(5)); })}; invoke(t182374, NM(225), SITE(119501), t182375, uint32_t(2)); }); });
(void)({ const Value t182377 = P14_80109; ({ const Value t182378[] = {({ const Value t182379[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3413, undefined, t182379, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t182377, NM(168), SITE(119502), t182378, uint32_t(4)); }); });
(void)({ const Value t182380[] = {P14_80109, ({ const Value t182381[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3413, undefined, t182381, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3438, undefined, t182380, uint32_t(4)); });
(void)({ const Value t182382[] = {P14_80109, Value(34.0), Value(53.0), TX(2448), Value(73.0), Value(64.0)}; call(G.bump2_6159, undefined, t182382, uint32_t(6)); });
(void)({ const Value t182383[] = {P14_80109, Value(44.0)}; call(G.keip_3484, undefined, t182383, uint32_t(2)); });
return undefined;
}
// back 109724
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80166 = c[0]; 
(void)f4341(P14_80166, MISSING);
(void)({ const Value t182632 = P14_80166; ({ const Value t182633[] = {({ const Value t182634[] = {Value((-122.0)), Value(236.0), Value(122.0), Value(239.6)}; call(G.bx_3413, undefined, t182634, uint32_t(4)); }), listed({Value(190.0), Value(116.0), Value(36.0)})}; invoke(t182632, NM(166), SITE(119571), t182633, uint32_t(2)); }); });
(void)({ const Value t182635 = P14_80166; ({ const Value t182636[] = {({ const Value t182637[] = {Value(30.0), Value(150.0), Value(52.0), Value(172.0), Value(1.0)}; call(G.bx_3413, undefined, t182637, uint32_t(5)); }), listed({Value(190.0), Value(40.0), Value(32.0)})}; invoke(t182635, NM(166), SITE(119572), t182636, uint32_t(2)); }); });
(void)({ const Value t182638 = P14_80166; ({ const Value t182639[] = {({ const Value t182640[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3413, undefined, t182640, uint32_t(5)); }), TX(2448)}; invoke(t182638, NM(76), SITE(119573), t182639, uint32_t(2)); }); });
(void)f4334(P14_80166, 132.0, undefined);
(void)({ const Value t182641[] = {P14_80166, Value(116.0), Value(126.0)}; call(G.tops_3492, undefined, t182641, uint32_t(3)); });
return undefined;
}
// rigbox 110434
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value h4_80292 = c[0]; Value more7_80293 = c[1]; 
return f4324(({ Obj* t183241 = object(9); t183241->put(NM(117), Value(0.2)); t183241->put(NM(424), G.BOX5_3435); t183241->put(NM(104), G.DUAL_3499); t183241->put(NM(636), Value(260.0)); t183241->put(NM(402), Value(80.0)); t183241->put(NM(1271), Value(26.0)); t183241->put(NM(64), ({ const Value t183242[] = {Value(129.5), h4_80292, Value(114.0), Value(2.0)}; call(G.TR_3494, undefined, t183242, uint32_t(4)); })); t183241->put(NM(512), Value(function(w13628, "nose", 1, {}, 0))); copyInto(t183241, more7_80293); Value{t183241}; }));
}
// back 110482
Value w13635(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80304 = c[0]; 
Value e_80305 = ({ const Value t183283[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3414, undefined, t183283, uint32_t(4)); });
(void)({ const Value t183284 = P14_80304; ({ const Value t183285[] = {e_80305, Value(0.9), TX(2429), Value(0.6)}; invoke(t183284, NM(168), SITE(119780), t183285, uint32_t(4)); }); });
(void)({ const Value t183286 = P14_80304; ({ const Value t183287[] = {e_80305, Value(144.0), Value(336.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.4), TX(1414), Value(0.0)}), listed({Value(0.7), TX(1557), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.34)})})}; invoke(t183286, NM(201), SITE(119781), t183287, uint32_t(4)); }); });
(void)({ const Value t183288 = P14_80304; ({ const Value t183289[] = {({ const Value t183290[] = {Value((-120.0)), Value(196.0), Value(120.0), Value(216.0)}; call(G.bx_3413, undefined, t183290, uint32_t(4)); }), Value((-120.0)), Value(120.0), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(0.4), TX(1557), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.0)})})}; invoke(t183288, NM(1752), SITE(119782), t183289, uint32_t(4)); }); });
(void)({ const Value t183291[] = {P14_80304, Value(40.0), Value(66.0), Value(116.0), Value(356.0), Value(9.0)}; call(G.rungs_3457, undefined, t183291, uint32_t(6)); });
(void)({ const Value t183292 = P14_80304; ({ const Value t183293[] = {({ const Value t183294[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3412, undefined, t183294, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t183292, NM(166), SITE(119783), t183293, uint32_t(2)); }); });
(void)({ const Value t183295 = P14_80304; ({ const Value t183296[] = {({ const Value t183297[] = {listed({Value((-60.0)), Value(214.0), Value(1.0)}), listed({Value((-40.0)), Value(234.0), Value(1.0)}), listed({Value((-60.0)), Value(254.0), Value(1.0)}), listed({Value((-80.0)), Value(234.0), Value(1.0)})}; call(G.pp_3412, undefined, t183297, uint32_t(4)); }), Value(1.0), TX(1557), Value(0.7)}; invoke(t183295, NM(168), SITE(119784), t183296, uint32_t(4)); }); });
(void)({ const Value t183298 = P14_80304; ({ const Value t183299[] = {({ const Value t183300[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3413, undefined, t183300, uint32_t(5)); }), TX(2447)}; invoke(t183298, NM(166), SITE(119785), t183299, uint32_t(2)); }); });
(void)({ const Value t183301 = P14_80304; ({ const Value t183302[] = {({ const Value t183303[] = {Value((-46.0)), Value(122.0), Value(26.0), Value(154.0), Value(3.0)}; call(G.bx_3413, undefined, t183303, uint32_t(5)); }), Value(122.0), Value(154.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t183301, NM(201), SITE(119786), t183302, uint32_t(4)); }); });
(void)({ const Value t183304 = P14_80304; ({ const Value t183305[] = {({ const Value t183306[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3414, undefined, t183306, uint32_t(3)); }), TX(2448)}; invoke(t183304, NM(166), SITE(119787), t183305, uint32_t(2)); }); });
(void)({ const Value t183307 = P14_80304; ({ const Value t183308[] = {({ const Value t183309[] = {Value((-10.0)), Value(138.0), Value(9.0)}; call(G.ov_3414, undefined, t183309, uint32_t(3)); }), Value(1.2), TX(1414), Value(0.6)}; invoke(t183307, NM(168), SITE(119788), t183308, uint32_t(4)); }); });
(void)f4350(P14_80304, Value(112.0), MISSING);
return undefined;
}
// back 112257
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80652 = c[0]; 
Value d_80653 = ({ const Value t185446[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx_3413, undefined, t185446, uint32_t(5)); });
(void)({ const Value t185447 = P14_80652; ({ const Value t185448[] = {d_80653, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t185447, NM(166), SITE(120475), t185448, uint32_t(2)); }); });
(void)({ const Value t185449 = P14_80652; ({ const Value t185450[] = {d_80653, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t185449, NM(201), SITE(120476), t185450, uint32_t(4)); }); });
{ double x_80654 = 12.0;
for (; (x_80654 < 120.0); (void)(x_80654 = (x_80654 + 18.0))) {
(void)({ const Value t185452 = P14_80652; ({ const Value t185453[] = {glue({TX(1625), Value(x_80654), TX(8635), Value(x_80654), TX(8636)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t185452, NM(1753), SITE(120477), t185453, uint32_t(4)); }); });
} }
for (Walk t185454(listed({Value(186.0), Value(250.0)})); t185454.next();) { Value y_80655 = t185454.now();
(void)({ const Value t185455 = P14_80652; ({ const Value t185456[] = {({ const Value t185457[] = {Value((-120.0)), y_80655, Value(120.0), add(y_80655, Value(9.0))}; call(G.bx_3413, undefined, t185457, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t185455, NM(166), SITE(120478), t185456, uint32_t(2)); }); });
}
(void)({ const Value t185458 = P14_80652; ({ const Value t185459[] = {d_80653, Value(0.9), TX(1414), Value(0.8)}; invoke(t185458, NM(168), SITE(120479), t185459, uint32_t(4)); }); });
(void)({ const Value t185460 = P14_80652; ({ const Value t185461[] = {({ const Value t185462[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx_3413, undefined, t185462, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t185460, NM(166), SITE(120480), t185461, uint32_t(2)); }); });
(void)({ const Value t185463 = P14_80652; ({ const Value t185464[] = {({ const Value t185465[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov_3414, undefined, t185465, uint32_t(4)); }), TX(2448)}; invoke(t185463, NM(166), SITE(120481), t185464, uint32_t(2)); }); });
(void)({ const Value t185466 = P14_80652; ({ const Value t185467[] = {({ const Value t185468[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx_3413, undefined, t185468, uint32_t(4)); }), TX(1414)}; invoke(t185466, NM(166), SITE(120482), t185467, uint32_t(2)); }); });
(void)({ const Value t185469[] = {P14_80652, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_3535, undefined, t185469, uint32_t(5)); });
(void)({ const Value t185470[] = {P14_80652, Value(120.0), Value(92.0)}; call(G.moontail_3533, undefined, t185470, uint32_t(3)); });
return undefined;
}
// front 112458
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80715 = c[0]; 
Value B12_80716 = ({ const Value t185697[] = {G.S02_3549, TX(8677)}; call(G.hull4_3544, undefined, t185697, uint32_t(2)); });
(void)({ const Value t185698 = P14_80715; ({ const Value t185699[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t185698, NM(518), SITE(120560), t185699, uint32_t(3)); }); });
(void)({ const Value t185700 = P14_80715; ({ const Value t185701[] = {({ const Value t185702[] = {TX(8678)}; call(G.m_3543, undefined, t185702, uint32_t(1)); }), TX(1414)}; invoke(t185700, NM(166), SITE(120561), t185701, uint32_t(2)); }); });
(void)({ const Value t185703 = P14_80715; ({ const Value t185704[] = {B12_80716}; invoke(t185703, NM(166), SITE(120562), t185704, uint32_t(1)); }); });
(void)({ const Value t185705[] = {P14_80715, B12_80716, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3547, undefined, t185705, uint32_t(6)); });
(void)({ const Value t185706 = P14_80715; ({ const Value t185707[] = {({ const Value t185708[] = {TX(8679)}; call(G.m_3543, undefined, t185708, uint32_t(1)); }), TX(1414)}; invoke(t185706, NM(166), SITE(120563), t185707, uint32_t(2)); }); });
(void)({ const Value t185709 = P14_80715; ({ const Value t185710[] = {({ const Value t185711[] = {TX(8680)}; call(G.m_3543, undefined, t185711, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t185709, NM(201), SITE(120564), t185710, uint32_t(4)); }); });
(void)({ const Value t185712 = P14_80715; ({ const Value t185713[] = {({ const Value t185714[] = {TX(8681)}; call(G.s_3542, undefined, t185714, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t185712, NM(1753), SITE(120565), t185713, uint32_t(4)); }); });
(void)({ const Value t185715 = P14_80715; ({ const Value t185716[] = {({ const Value t185717[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3546, undefined, t185717, uint32_t(5)); }), TX(1414), Value(0.55)}; invoke(t185715, NM(166), SITE(120566), t185716, uint32_t(3)); }); });
(void)({ const Value t185718 = P14_80715; ({ const Value t185719[] = {({ const Value t185720[] = {TX(8682)}; call(G.s_3542, undefined, t185720, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.6), TX(1345), Value(0.22)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185718, NM(1754), SITE(120567), t185719, uint32_t(4)); }); });
(void)({ const Value t185721 = P14_80715; ({ const Value t185722[] = {({ const Value t185723[] = {TX(8683)}; call(G.s_3542, undefined, t185723, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.35)}; invoke(t185721, NM(1753), SITE(120568), t185722, uint32_t(4)); }); });
Value K_80717 = ({ const Value t185724[] = {TX(8684)}; call(G.m_3543, undefined, t185724, uint32_t(1)); });
(void)({ const Value t185725 = P14_80715; ({ const Value t185726[] = {K_80717, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1406), Value(0.35)}), listed({Value(0.25), TX(1345), Value(0.06)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t185725, NM(201), SITE(120569), t185726, uint32_t(4)); }); });
(void)({ const Value t185727 = P14_80715; ({ const Value t185728[] = {({ const Value t185729[] = {TX(8685)}; call(G.s_3542, undefined, t185729, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t185727, NM(1753), SITE(120570), t185728, uint32_t(4)); }); });
Value T4_80718 = ({ const Value t185730[] = {TX(8686)}; call(G.m_3543, undefined, t185730, uint32_t(1)); });
(void)({ const Value t185731 = P14_80715; ({ const Value t185732[] = {T4_80718}; invoke(t185731, NM(166), SITE(120571), t185732, uint32_t(1)); }); });
(void)({ const Value t185733 = P14_80715; ({ const Value t185734[] = {T4_80718, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.3), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t185733, NM(201), SITE(120572), t185734, uint32_t(4)); }); });
(void)({ const Value t185735 = P14_80715; ({ const Value t185736[] = {({ const Value t185737[] = {TX(8687)}; call(G.s_3542, undefined, t185737, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.42)}; invoke(t185735, NM(1753), SITE(120573), t185736, uint32_t(4)); }); });
(void)({ const Value t185738 = P14_80715; ({ const Value t185739[] = {({ const Value t185740[] = {TX(8688)}; call(G.m_3543, undefined, t185740, uint32_t(1)); }), TX(1414)}; invoke(t185738, NM(166), SITE(120574), t185739, uint32_t(2)); }); });
(void)({ const Value t185741 = P14_80715; ({ const Value t185742[] = {({ const Value t185743[] = {TX(8689)}; call(G.m_3543, undefined, t185743, uint32_t(1)); }), TX(1345), Value(0.5)}; invoke(t185741, NM(166), SITE(120575), t185742, uint32_t(3)); }); });
Value G15_80719 = ({ const Value t185744[] = {TX(8690)}; call(G.m_3543, undefined, t185744, uint32_t(1)); });
(void)({ const Value t185745 = P14_80715; ({ const Value t185746[] = {G15_80719, TX(1414)}; invoke(t185745, NM(166), SITE(120576), t185746, uint32_t(2)); }); });
(void)({ const Value t185747 = P14_80715; ({ const Value t185748[] = {G15_80719, Value(0.5), TX(2429), Value(0.8)}; invoke(t185747, NM(168), SITE(120577), t185748, uint32_t(4)); }); });
(void)({ const Value t185749 = P14_80715; ({ const Value t185750[] = {({ const Value t185751[] = {TX(8691)}; call(G.m_3543, undefined, t185751, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t185749, NM(166), SITE(120578), t185750, uint32_t(2)); }); });
for (Walk t185752(listed({Value(12.2), Value(24.4), Value(36.6)})); t185752.next();) { Value x_80721 = t185752.now();
(void)({ const Value t185753 = P14_80715; ({ const Value t185754[] = {({ const Value t185755[] = {glue({Value((num(x_80721) - 0.7)), TX(25), Value((60.2 + (num(x_80721) * 0.03))), TX(8692), add(x_80721, Value(0.7)), TX(25), Value((60.2 + (num(x_80721) * 0.03))), TX(8692), add(x_80721, Value(0.7)), TX(25), Value((75.0 + (num(x_80721) * 0.03))), TX(8692), Value((num(x_80721) - 0.7)), TX(25), Value((75.0 + (num(x_80721) * 0.03))), TX(8693)})}; call(G.s_3542, undefined, t185755, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t185753, NM(76), SITE(120579), t185754, uint32_t(2)); }); });
}
(void)({ const Value t185756 = P14_80715; ({ const Value t185757[] = {TX(8694), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t185756, NM(168), SITE(120580), t185757, uint32_t(4)); }); });
(void)({ const Value t185758 = P14_80715; ({ const Value t185759[] = {({ const Value t185760[] = {TX(8695)}; call(G.s_3542, undefined, t185760, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t185758, NM(168), SITE(120581), t185759, uint32_t(4)); }); });
for (Walk t185761(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t185761.next();) { Value x_80722 = t185761.now();
for (Walk t185762(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t185762.next();) { Value y_80723 = t185762.now();
(void)({ const Value t185763 = P14_80715; ({ const Value t185764[] = {glue({TX(1625), Value((num(x_80722) - 4.0)), TX(25), add(y_80723, Value((num(x_80722) * 0.03))), TX(2426), add(x_80722, Value(4.0)), TX(25), add(y_80723, Value((num(x_80722) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t185763, NM(1753), SITE(120582), t185764, uint32_t(4)); }); });
}
}
(void)({ const Value t185765 = P14_80715; ({ const Value t185766[] = {TX(1838), TX(8696), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t185765, NM(225), SITE(120583), t185766, uint32_t(3)); }); });
(void)({ const Value t185767 = P14_80715; ({ const Value t185768[] = {TX(1838), TX(8697), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t185767, NM(225), SITE(120584), t185768, uint32_t(3)); }); });
{ double x_80724 = 49.2;
for (; (x_80724 < 56.0); (void)(x_80724 = (x_80724 + 1.4))) {
(void)({ const Value t185770 = P14_80715; ({ const Value t185771[] = {glue({TX(1625), Value(x_80724), TX(8698), Value(x_80724), TX(8699), Value(x_80724), TX(8700), Value(x_80724), TX(8701)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t185770, NM(1753), SITE(120585), t185771, uint32_t(4)); }); });
} }
(void)({ const Value t185772 = P14_80715; ({ const Value t185773[] = {({ const Value t185774[] = {TX(8702)}; call(G.s_3542, undefined, t185774, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t185772, NM(76), SITE(120586), t185773, uint32_t(2)); }); });
(void)({ const Value t185775 = P14_80715; ({ const Value t185776[] = {({ const Value t185777[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3545, undefined, t185777, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t185775, NM(76), SITE(120587), t185776, uint32_t(2)); }); });
(void)({ const Value t185778 = P14_80715; ({ const Value t185779[] = {TX(173), ({ const Value t185780[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3545, undefined, t185780, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t185778, NM(225), SITE(120588), t185779, uint32_t(3)); }); });
(void)({ const Value t185781 = P14_80715; ({ const Value t185782[] = {({ const Value t185783[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3545, undefined, t185783, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t185781, NM(1753), SITE(120589), t185782, uint32_t(4)); }); });
(void)({ const Value t185784 = P14_80715; ({ const Value t185785[] = {TX(8301), TX(8703)}; invoke(t185784, NM(225), SITE(120590), t185785, uint32_t(2)); }); });
(void)({ const Value t185786 = P14_80715; ({ const Value t185787[] = {({ const Value t185788[] = {TX(8704)}; call(G.s_3542, undefined, t185788, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.5)}; invoke(t185786, NM(1753), SITE(120591), t185787, uint32_t(4)); }); });
(void)({ const Value t185789 = P14_80715; ({ const Value t185790[] = {({ const Value t185791[] = {TX(8705)}; call(G.s_3542, undefined, t185791, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.0)})})}; invoke(t185789, NM(1754), SITE(120592), t185790, uint32_t(4)); }); });
(void)({ const Value t185792 = P14_80715; ({ const Value t185793[] = {({ const Value t185794[] = {TX(8706)}; call(G.s_3542, undefined, t185794, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1416)})})}; invoke(t185792, NM(1754), SITE(120593), t185793, uint32_t(4)); }); });
(void)({ const Value t185795 = P14_80715; ({ const Value t185796[] = {TX(1838), ({ const Value t185797[] = {TX(8707)}; call(G.s_3542, undefined, t185797, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t185795, NM(225), SITE(120594), t185796, uint32_t(3)); }); });
(void)({ const Value t185798 = P14_80715; ({ const Value t185799[] = {({ const Value t185800[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3545, undefined, t185800, uint32_t(4)); }), TX(1414)}; invoke(t185798, NM(76), SITE(120595), t185799, uint32_t(2)); }); });
(void)({ const Value t185801 = P14_80715; ({ const Value t185802[] = {({ const Value t185803[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3545, undefined, t185803, uint32_t(4)); }), Value(0.4), TX(2429), Value(0.8)}; invoke(t185801, NM(1753), SITE(120596), t185802, uint32_t(4)); }); });
(void)({ const Value t185804 = P14_80715; ({ const Value t185805[] = {TX(173), ({ const Value t185806[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3545, undefined, t185806, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t185804, NM(225), SITE(120597), t185805, uint32_t(3)); }); });
(void)({ const Value t185807 = P14_80715; ({ const Value t185808[] = {({ const Value t185809[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3545, undefined, t185809, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t185807, NM(1753), SITE(120598), t185808, uint32_t(4)); }); });
(void)({ const Value t185810 = P14_80715; ({ const Value t185811[] = {TX(8708), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t185810, NM(1753), SITE(120599), t185811, uint32_t(4)); }); });
Value L2_80720 = ({ const Value t185812[] = {TX(8709)}; call(G.m_3543, undefined, t185812, uint32_t(1)); });
(void)({ const Value t185813 = P14_80715; ({ const Value t185814[] = {L2_80720, TX(1414)}; invoke(t185813, NM(166), SITE(120600), t185814, uint32_t(2)); }); });
(void)({ const Value t185815 = P14_80715; ({ const Value t185816[] = {L2_80720, Value(0.5), TX(2429), Value(0.8)}; invoke(t185815, NM(168), SITE(120601), t185816, uint32_t(4)); }); });
for (Walk t185817(listed({Value(31.8), Value(35.4), Value(39.0)})); t185817.next();) { Value y_80725 = t185817.now();
(void)({ const Value t185818 = P14_80715; ({ const Value t185819[] = {({ const Value t185820[] = {glue({Value(((-55.0) + ((num(y_80725) - 31.0) * 0.3))), TX(25), add(y_80725, Value(1.0)), TX(2474), y_80725, TX(190), Value((55.0 - ((num(y_80725) - 31.0) * 0.3))), TX(25), add(y_80725, Value(1.0))})}; call(G.s_3542, undefined, t185820, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t185818, NM(168), SITE(120602), t185819, uint32_t(4)); }); });
}
{ double x_80726 = 0.0;
for (; (x_80726 < 55.0); (void)(x_80726 = (x_80726 + 9.3))) {
(void)({ const Value t185822 = P14_80715; ({ const Value t185823[] = {glue({TX(1625), Value(x_80726), TX(8710), Value(x_80726), TX(8711)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t185822, NM(1753), SITE(120603), t185823, uint32_t(4)); }); });
} }
(void)({ const Value t185824 = P14_80715; ({ const Value t185825[] = {({ const Value t185826[] = {TX(8712)}; call(G.m_3543, undefined, t185826, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.7), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.18)})})}; invoke(t185824, NM(201), SITE(120604), t185825, uint32_t(4)); }); });
(void)({ const Value t185827 = P14_80715; ({ const Value t185828[] = {({ const Value t185829[] = {TX(8713)}; call(G.s_3542, undefined, t185829, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.55)}; invoke(t185827, NM(168), SITE(120605), t185828, uint32_t(4)); }); });
(void)({ const Value t185830 = P14_80715; ({ const Value t185831[] = {({ const Value t185832[] = {TX(8714)}; call(G.m_3543, undefined, t185832, uint32_t(1)); }), TX(2434)}; invoke(t185830, NM(166), SITE(120606), t185831, uint32_t(2)); }); });
return undefined;
}
// rear 119051
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82361 = c[0]; 
(void)({ const Value t198445 = P14_82361; ({ const Value t198446[] = {Value(67.6), Value(35.0), Value(20.8)}; invoke(t198445, NM(518), SITE(125088), t198446, uint32_t(3)); }); });
(void)({ const Value t198447 = P14_82361; ({ const Value t198448[] = {TX(11198), TX(1414)}; invoke(t198447, NM(166), SITE(125089), t198448, uint32_t(2)); }); });
(void)({ const Value t198449[] = {P14_82361, ({ const Value t198450[] = {G.S27_3671}; call(G.hull5_3650, undefined, t198450, uint32_t(1)); }), Value(80.0), Value(121.0), made(SHAPE(1956), {Value(0.45), Value(0.4)})}; call(G.shell3_3654, undefined, t198449, uint32_t(5)); });
(void)({ const Value t198451[] = {P14_82361, ({ const Value t198452[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3650, undefined, t198452, uint32_t(1)); }), ({ const Value t198453[] = {listed({listed({Value(0.0), Value(100.0)}), listed({Value(36.0), Value(99.4)}), listed({Value(42.6), Value(100.2)}), listed({Value(44.6), Value(102.4)}), listed({Value(43.6), Value(107.0)}), listed({Value(40.4), Value(110.4)}), listed({Value(33.0), Value(112.6)}), listed({Value(0.0), Value(114.6)})})}; call(G.hull5_3650, undefined, t198453, uint32_t(1)); }), Value(99.0), Value(115.0), listed({listed({Value(16.0), Value(98.0), Value(17.0), Value(9.0)})})}; call(G.pane7_3655, undefined, t198451, uint32_t(6)); });
(void)({ const Value t198454 = P14_82361; ({ const Value t198455[] = {({ const Value t198456[] = {listed({listed({Value(0.0), Value(98.6)}), listed({Value(36.0), Value(98.0)}), listed({Value(44.0), Value(98.8)}), listed({Value(46.6), Value(101.6)}), listed({Value(45.6), Value(107.0)}), listed({Value(42.0), Value(111.6)}), listed({Value(34.0), Value(114.0)}), listed({Value(0.0), Value(116.0)})})}; call(G.hull5_3650, undefined, t198456, uint32_t(1)); }), Value(0.8), TX(1413), Value(0.85)}; invoke(t198454, NM(168), SITE(125090), t198455, uint32_t(4)); }); });
(void)({ const Value t198457 = P14_82361; ({ const Value t198458[] = {({ const Value t198459[] = {listed({listed({Value(0.0), Value(80.0)}), listed({Value(58.0), Value(79.0), Value(1.0)}), listed({Value(62.0), Value(88.0), Value(1.0)}), listed({Value(48.0), Value(95.0)}), listed({Value(0.0), Value(97.4)})})}; call(G.hull5_3650, undefined, t198459, uint32_t(1)); }), Value(80.0), Value(97.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t198457, NM(201), SITE(125091), t198458, uint32_t(4)); }); });
(void)({ const Value t198460 = P14_82361; ({ const Value t198461[] = {({ const Value t198462[] = {listed({listed({Value(0.0), Value(86.0)}), listed({Value(38.0), Value(85.0), Value(1.0)}), listed({Value(40.4), Value(94.0)}), listed({Value(38.0), Value(95.4)}), listed({Value(0.0), Value(96.6)})})}; call(G.hull5_3650, undefined, t198462, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.7)}; invoke(t198460, NM(168), SITE(125092), t198461, uint32_t(4)); }); });
(void)({ const Value t198463 = P14_82361; ({ const Value t198464[] = {TX(11199), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t198463, NM(1754), SITE(125093), t198464, uint32_t(4)); }); });
(void)({ const Value t198465 = P14_82361; ({ const Value t198466[] = {({ const Value t198467[] = {Value((-53.0)), Value(90.4), Value(5.0), Value(2.4)}; call(G.el_3653, undefined, t198467, uint32_t(4)); }), TX(1414)}; invoke(t198465, NM(166), SITE(125094), t198466, uint32_t(2)); }); });
(void)({ const Value t198468 = P14_82361; ({ const Value t198469[] = {({ const Value t198470[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3653, undefined, t198470, uint32_t(4)); }), TX(1413)}; invoke(t198468, NM(166), SITE(125095), t198469, uint32_t(2)); }); });
(void)({ const Value t198471 = P14_82361; ({ const Value t198472[] = {({ const Value t198473[] = {Value((-53.0)), Value(90.6), Value(4.5), Value(2.1)}; call(G.el_3653, undefined, t198473, uint32_t(4)); }), Value(88.0), Value(93.0), listed({listed({Value(0.0), TX(2447)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t198471, NM(201), SITE(125096), t198472, uint32_t(4)); }); });
(void)({ const Value t198474 = P14_82361; ({ const Value t198475[] = {({ const Value t198476[] = {Value((-1.0)), Value(88.6), Value(2.0), Value(1.4), Value(0.5)}; call(G.rr_3652, undefined, t198476, uint32_t(5)); }), TX(1413)}; invoke(t198474, NM(166), SITE(125097), t198475, uint32_t(2)); }); });
(void)({ const Value t198477[] = {P14_82361, TX(11200), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1748), Value(0.0)}), listed({Value(0.45), TX(1748), Value(0.45)}), listed({Value(1.0), TX(1748), Value(0.75)})})}; call(G.side4_3658, undefined, t198477, uint32_t(5)); });
Value T4_82362 = listed({listed({Value(0.0), Value(41.0)}), listed({Value(42.0), Value(41.6)}), listed({Value(56.0), Value(45.0)}), listed({Value(63.4), Value(53.0)}), listed({Value(66.4), Value(63.0)}), listed({Value(66.0), Value(72.0)}), listed({Value(63.0), Value(79.4)}), listed({Value(56.0), Value(83.6)}), listed({Value(30.0), Value(86.0)}), listed({Value(0.0), Value(86.6)})}); Value I2_82363 = listed({listed({Value(0.0), Value(45.0)}), listed({Value(42.0), Value(45.6)}), listed({Value(53.0), Value(48.6)}), listed({Value(58.4), Value(55.0)}), listed({Value(60.0), Value(63.0)}), listed({Value(58.6), Value(69.6)}), listed({Value(54.0), Value(73.6)}), listed({Value(30.0), Value(76.4)}), listed({Value(0.0), Value(77.0)})});
(void)({ const Value t198478 = P14_82361; ({ const Value t198479[] = {({ const Value t198480[] = {T4_82362}; call(G.hull5_3650, undefined, t198480, uint32_t(1)); }), TX(1436)}; invoke(t198478, NM(166), SITE(125098), t198479, uint32_t(2)); }); });
(void)({ const Value t198481 = P14_82361; ({ const Value t198482[] = {({ const Value t198483[] = {T4_82362}; call(G.hull5_3650, undefined, t198483, uint32_t(1)); }), Value(41.0), Value(86.6), listed({listed({Value(0.0), TX(1406), Value(0.6)}), listed({Value(0.25), TX(1436), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.75)})})}; invoke(t198481, NM(201), SITE(125099), t198482, uint32_t(4)); }); });
(void)({ const Value t198484 = P14_82361; ({ const Value t198485[] = {({ const Value t198486[] = {T4_82362}; call(G.hull5_3650, undefined, t198486, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.45)}; invoke(t198484, NM(168), SITE(125100), t198485, uint32_t(4)); }); });
(void)({ const Value t198487 = P14_82361; ({ const Value t198488[] = {({ const Value t198489[] = {I2_82363}; call(G.hull5_3650, undefined, t198489, uint32_t(1)); }), TX(1406)}; invoke(t198487, NM(166), SITE(125101), t198488, uint32_t(2)); }); });
(void)({ const Value t198490 = P14_82361; ({ const Value t198491[] = {({ const Value t198492[] = {I2_82363}; call(G.hull5_3650, undefined, t198492, uint32_t(1)); }), Value(45.0), Value(77.0), listed({listed({Value(0.0), TX(1436), Value(0.9)}), listed({Value(0.6), TX(1406), Value(0.3)}), listed({Value(0.86), TX(1748), Value(0.55)}), listed({Value(1.0), TX(1748), Value(0.95)})})}; invoke(t198490, NM(201), SITE(125102), t198491, uint32_t(4)); }); });
(void)({ const Value t198493 = P14_82361; ({ const Value t198494[] = {({ const Value t198495[] = {I2_82363}; call(G.hull5_3650, undefined, t198495, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.65)}; invoke(t198493, NM(168), SITE(125103), t198494, uint32_t(4)); }); });
for (Walk t198496(listed({Value(51.6)})); t198496.next();) { Value x_82364 = t198496.now();
{
(void)({ const Value t198497 = P14_82361; ({ const Value t198498[] = {({ const Value t198499[] = {x_82364, Value(65.6), Value(4.3)}; call(G.el_3653, undefined, t198499, uint32_t(3)); }), TX(1414)}; invoke(t198497, NM(76), SITE(125104), t198498, uint32_t(2)); }); });
(void)({ const Value t198500 = P14_82361; ({ const Value t198501[] = {({ const Value t198502[] = {x_82364, Value(65.6), Value(4.0)}; call(G.el_3653, undefined, t198502, uint32_t(3)); }), TX(1413)}; invoke(t198500, NM(76), SITE(125105), t198501, uint32_t(2)); }); });
(void)({ const Value t198503 = P14_82361; ({ const Value t198504[] = {TX(1838), ({ const Value t198505[] = {x_82364, Value(65.6), Value(3.2)}; call(G.el_3653, undefined, t198505, uint32_t(3)); })}; invoke(t198503, NM(225), SITE(125106), t198504, uint32_t(2)); }); });
(void)({ const Value t198506 = P14_82361; ({ const Value t198507[] = {({ const Value t198508[] = {x_82364, Value(57.0), Value(4.3)}; call(G.el_3653, undefined, t198508, uint32_t(3)); }), TX(1414)}; invoke(t198506, NM(76), SITE(125107), t198507, uint32_t(2)); }); });
(void)({ const Value t198509 = P14_82361; ({ const Value t198510[] = {({ const Value t198511[] = {x_82364, Value(57.0), Value(4.0)}; call(G.el_3653, undefined, t198511, uint32_t(3)); }), TX(1413)}; invoke(t198509, NM(76), SITE(125108), t198510, uint32_t(2)); }); });
(void)({ const Value t198512 = P14_82361; ({ const Value t198513[] = {TX(23), ({ const Value t198514[] = {x_82364, Value(57.0), Value(3.2)}; call(G.el_3653, undefined, t198514, uint32_t(3)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t198512, NM(225), SITE(125109), t198513, uint32_t(3)); }); });
for (Walk t198515(listed({Value(57.0), Value(65.6)})); t198515.next();) { Value y_82365 = t198515.now();
{
(void)({ const Value t198516 = P14_82361; ({ const Value t198517[] = {({ const Value t198518[] = {x_82364, y_82365, Value(1.9)}; call(G.el_3653, undefined, t198518, uint32_t(3)); }), Value(0.3), TX(1414), Value(0.4)}; invoke(t198516, NM(1753), SITE(125110), t198517, uint32_t(4)); }); });
(void)({ const Value t198519 = P14_82361; ({ const Value t198520[] = {glue({TX(1625), Value((num(x_82364) - 2.0)), TX(25), add(y_82365, Value(1.0)), TX(8303), Value((num(x_82364) - 1.0)), TX(25), add(y_82365, Value(2.6)), TX(190), add(x_82364, Value(1.0)), TX(25), add(y_82365, Value(2.4)), TX(8303), Value((num(x_82364) - 0.6)), TX(25), add(y_82365, Value(1.6)), TX(190), Value((num(x_82364) - 2.0)), TX(25), add(y_82365, Value(1.0)), TX(2427)}), TX(1557), Value(0.5)}; invoke(t198519, NM(76), SITE(125111), t198520, uint32_t(3)); }); });
}
}
(void)({ const Value t198521 = P14_82361; ({ const Value t198522[] = {({ const Value t198523[] = {Value((num(x_82364) - 3.0)), Value(49.4), Value(6.0), Value(3.4), Value(0.4)}; call(G.rr_3652, undefined, t198523, uint32_t(5)); }), TX(1413)}; invoke(t198521, NM(76), SITE(125112), t198522, uint32_t(2)); }); });
(void)({ const Value t198524 = P14_82361; ({ const Value t198525[] = {({ const Value t198526[] = {Value((num(x_82364) - 2.5)), Value(49.9), Value(5.0), Value(2.4), Value(0.3)}; call(G.rr_3652, undefined, t198526, uint32_t(5)); }), listed({Value(170.0), Value(44.0), Value(26.0)})}; invoke(t198524, NM(76), SITE(125113), t198525, uint32_t(2)); }); });
}
}
(void)({ const Value t198527 = P14_82361; ({ const Value t198528[] = {Value(0.0), Value(58.6), Value(28.0), Value(20.0)}; invoke(t198527, NM(547), SITE(125114), t198528, uint32_t(4)); }); });
(void)({ const Value t198529 = P14_82361; ({ const Value t198530[] = {({ const Value t198531[] = {Value(5.0), Value(74.0), Value(1.7)}; call(G.el_3653, undefined, t198531, uint32_t(3)); }), TX(2447)}; invoke(t198529, NM(76), SITE(125115), t198530, uint32_t(2)); }); });
(void)({ const Value t198532 = P14_82361; ({ const Value t198533[] = {({ const Value t198534[] = {Value(5.0), Value(74.0), Value(1.2)}; call(G.el_3653, undefined, t198534, uint32_t(3)); }), TX(1557), Value(0.8)}; invoke(t198532, NM(76), SITE(125116), t198533, uint32_t(3)); }); });
(void)({ const Value t198535 = P14_82361; ({ const Value t198536[] = {TX(11201), TX(1414)}; invoke(t198535, NM(166), SITE(125117), t198536, uint32_t(2)); }); });
for (Walk t198537(listed({Value(41.0), Value(48.6)})); t198537.next();) { Value x_82366 = t198537.now();
{
(void)({ const Value t198538 = P14_82361; ({ const Value t198539[] = {x_82366, Value(33.6), Value(3.5)}; invoke(t198538, NM(720), SITE(125118), t198539, uint32_t(3)); }); });
(void)({ const Value t198540 = P14_82361; ({ const Value t198541[] = {({ const Value t198542[] = {x_82366, Value(33.6), Value(3.1)}; call(G.el_3653, undefined, t198542, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.9)}; invoke(t198540, NM(1753), SITE(125119), t198541, uint32_t(4)); }); });
}
}
(void)({ const Value t198543 = P14_82361; ({ const Value t198544[] = {({ const Value t198545[] = {Value(0.0), Value(36.6), Value(2.6)}; call(G.el_3653, undefined, t198545, uint32_t(3)); }), Value(0.9), TX(2447), Value(1.0)}; invoke(t198543, NM(168), SITE(125120), t198544, uint32_t(4)); }); });
return undefined;
}
// rear 119212
Value w14086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82398 = c[0]; 
(void)({ const Value t198739 = P14_82398; ({ const Value t198740[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t198739, NM(518), SITE(125191), t198740, uint32_t(3)); }); });
(void)({ const Value t198741 = P14_82398; ({ const Value t198742[] = {TX(11231), TX(1414)}; invoke(t198741, NM(166), SITE(125192), t198742, uint32_t(2)); }); });
(void)({ const Value t198743[] = {P14_82398, ({ const Value t198744[] = {G.S28_3672}; call(G.hull5_3650, undefined, t198744, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(1957), {Value(0.13), Value(0.3)})}; call(G.shell3_3654, undefined, t198743, uint32_t(5)); });
(void)({ const Value t198745 = P14_82398; ({ const Value t198746[] = {({ const Value t198747[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3650, undefined, t198747, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1748), Value(0.55)}), listed({Value(0.35), TX(1436), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198745, NM(201), SITE(125193), t198746, uint32_t(4)); }); });
(void)({ const Value t198748 = P14_82398; ({ const Value t198749[] = {({ const Value t198750[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3650, undefined, t198750, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t198748, NM(168), SITE(125194), t198749, uint32_t(4)); }); });
(void)({ const Value t198751[] = {P14_82398, ({ const Value t198752[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3650, undefined, t198752, uint32_t(1)); }), ({ const Value t198753[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3650, undefined, t198753, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3655, undefined, t198751, uint32_t(6)); });
(void)({ const Value t198754 = P14_82398; ({ const Value t198755[] = {TX(11232), Value(0.55), TX(2429), Value(0.8)}; invoke(t198754, NM(1753), SITE(125195), t198755, uint32_t(4)); }); });
(void)({ const Value t198756 = P14_82398; ({ const Value t198757[] = {TX(11233), TX(1414)}; invoke(t198756, NM(76), SITE(125196), t198757, uint32_t(2)); }); });
(void)({ const Value t198758 = P14_82398; ({ const Value t198759[] = {TX(11234), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t198758, NM(1753), SITE(125197), t198759, uint32_t(4)); }); });
(void)({ const Value t198760 = P14_82398; ({ const Value t198761[] = {({ const Value t198762[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3653, undefined, t198762, uint32_t(3)); }), TX(1414)}; invoke(t198760, NM(166), SITE(125198), t198761, uint32_t(2)); }); });
(void)({ const Value t198763 = P14_82398; ({ const Value t198764[] = {TX(11235), Value(1.1), TX(1414), Value(1.0)}; invoke(t198763, NM(168), SITE(125199), t198764, uint32_t(4)); }); });
(void)({ const Value t198765 = P14_82398; ({ const Value t198766[] = {TX(11236), Value(0.7), TX(1414), Value(1.0)}; invoke(t198765, NM(168), SITE(125200), t198766, uint32_t(4)); }); });
(void)({ const Value t198767 = P14_82398; ({ const Value t198768[] = {TX(11237), Value(0.9), TX(1414), Value(1.0)}; invoke(t198767, NM(168), SITE(125201), t198768, uint32_t(4)); }); });
(void)({ const Value t198769 = P14_82398; ({ const Value t198770[] = {TX(11238), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t198769, NM(168), SITE(125202), t198770, uint32_t(4)); }); });
Value v_82399 = TX(11239);
(void)({ const Value t198771 = P14_82398; ({ const Value t198772[] = {v_82399, TX(1414)}; invoke(t198771, NM(76), SITE(125203), t198772, uint32_t(2)); }); });
{ double y_82400 = 63.4;
for (; (y_82400 < 79.0); (void)(y_82400 = (y_82400 + 2.0))) {
(void)({ const Value t198774 = P14_82398; ({ const Value t198775[] = {glue({TX(11240), Value(y_82400), TX(2426), Value(((y_82400 > 76.0) ? 78.4 : ((y_82400 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_82400)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t198774, NM(1753), SITE(125204), t198775, uint32_t(4)); }); });
} }
(void)({ const Value t198776 = P14_82398; ({ const Value t198777[] = {v_82399, Value(0.6), TX(2429), Value(0.8)}; invoke(t198776, NM(1753), SITE(125205), t198777, uint32_t(4)); }); });
(void)({ const Value t198778 = P14_82398; ({ const Value t198779[] = {TX(11241), TX(1414)}; invoke(t198778, NM(76), SITE(125206), t198779, uint32_t(2)); }); });
(void)({ const Value t198780 = P14_82398; ({ const Value t198781[] = {TX(1838), TX(11242)}; invoke(t198780, NM(225), SITE(125207), t198781, uint32_t(2)); }); });
(void)({ const Value t198782 = P14_82398; ({ const Value t198783[] = {TX(23), TX(11243)}; invoke(t198782, NM(225), SITE(125208), t198783, uint32_t(2)); }); });
{ double y_82401 = 62.4;
for (; (y_82401 < 81.0); (void)(y_82401 = (y_82401 + 1.8))) {
(void)({ const Value t198785 = P14_82398; ({ const Value t198786[] = {glue({TX(11244), Value(y_82401), TX(2426), Value(((y_82401 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_82401)}), Value(0.22), TX(1414), Value(0.32)}; invoke(t198785, NM(1753), SITE(125209), t198786, uint32_t(4)); }); });
} }
(void)({ const Value t198787 = P14_82398; ({ const Value t198788[] = {TX(11245), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t198787, NM(1754), SITE(125210), t198788, uint32_t(4)); }); });
(void)({ const Value t198789 = P14_82398; ({ const Value t198790[] = {TX(11246), TX(1406), Value(0.55)}; invoke(t198789, NM(166), SITE(125211), t198790, uint32_t(3)); }); });
(void)({ const Value t198791 = P14_82398; ({ const Value t198792[] = {TX(11246), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1345), Value(0.3)}), listed({Value(0.5), TX(1406), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t198791, NM(201), SITE(125212), t198792, uint32_t(4)); }); });
(void)({ const Value t198793 = P14_82398; ({ const Value t198794[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t198793, NM(547), SITE(125213), t198794, uint32_t(4)); }); });
(void)({ const Value t198795 = P14_82398; ({ const Value t198796[] = {({ const Value t198797[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3652, undefined, t198797, uint32_t(5)); }), TX(1748)}; invoke(t198795, NM(76), SITE(125214), t198796, uint32_t(2)); }); });
(void)({ const Value t198798 = P14_82398; ({ const Value t198799[] = {({ const Value t198800[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3652, undefined, t198800, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1345), Value(0.2)})})}; invoke(t198798, NM(1754), SITE(125215), t198799, uint32_t(4)); }); });
(void)({ const Value t198801 = P14_82398; ({ const Value t198802[] = {({ const Value t198803[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3652, undefined, t198803, uint32_t(5)); }), TX(1414)}; invoke(t198801, NM(76), SITE(125216), t198802, uint32_t(2)); }); });
(void)({ const Value t198804 = P14_82398; ({ const Value t198805[] = {TX(2459), ({ const Value t198806[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3652, undefined, t198806, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t198804, NM(225), SITE(125217), t198805, uint32_t(3)); }); });
(void)({ const Value t198807 = P14_82398; ({ const Value t198808[] = {TX(11247), Value(0.3), TX(1414), Value(0.4)}; invoke(t198807, NM(1753), SITE(125218), t198808, uint32_t(4)); }); });
(void)({ const Value t198809 = P14_82398; ({ const Value t198810[] = {TX(11248), Value(0.4), TX(2429), Value(0.4)}; invoke(t198809, NM(168), SITE(125219), t198810, uint32_t(4)); }); });
(void)({ const Value t198811 = P14_82398; ({ const Value t198812[] = {({ const Value t198813[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3653, undefined, t198813, uint32_t(3)); }), TX(1414)}; invoke(t198811, NM(166), SITE(125220), t198812, uint32_t(2)); }); });
(void)({ const Value t198814 = P14_82398; ({ const Value t198815[] = {({ const Value t198816[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3653, undefined, t198816, uint32_t(3)); }), TX(2466)}; invoke(t198814, NM(166), SITE(125221), t198815, uint32_t(2)); }); });
(void)({ const Value t198817 = P14_82398; ({ const Value t198818[] = {TX(11249), TX(1748), Value(0.8)}; invoke(t198817, NM(166), SITE(125222), t198818, uint32_t(3)); }); });
(void)({ const Value t198819 = P14_82398; ({ const Value t198820[] = {TX(11250), Value(0.8), TX(2429), Value(0.9)}; invoke(t198819, NM(168), SITE(125223), t198820, uint32_t(4)); }); });
(void)({ const Value t198821 = P14_82398; ({ const Value t198822[] = {({ const Value t198823[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3650, undefined, t198823, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1406), Value(0.1)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t198821, NM(201), SITE(125224), t198822, uint32_t(4)); }); });
(void)({ const Value t198824 = P14_82398; ({ const Value t198825[] = {TX(11251), Value(0.5), TX(2429), Value(0.7)}; invoke(t198824, NM(168), SITE(125225), t198825, uint32_t(4)); }); });
(void)({ const Value t198826 = P14_82398; ({ const Value t198827[] = {({ const Value t198828[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3650, undefined, t198828, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1748), Value(0.2)}), listed({Value(1.0), TX(1748), Value(0.5)})})}; invoke(t198826, NM(201), SITE(125226), t198827, uint32_t(4)); }); });
(void)({ const Value t198829 = P14_82398; ({ const Value t198830[] = {({ const Value t198831[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3652, undefined, t198831, uint32_t(5)); }), TX(1748)}; invoke(t198829, NM(76), SITE(125227), t198830, uint32_t(2)); }); });
(void)({ const Value t198832 = P14_82398; ({ const Value t198833[] = {({ const Value t198834[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3652, undefined, t198834, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t198832, NM(76), SITE(125228), t198833, uint32_t(2)); }); });
(void)({ const Value t198835 = P14_82398; ({ const Value t198836[] = {TX(11252), TX(1414)}; invoke(t198835, NM(166), SITE(125229), t198836, uint32_t(2)); }); });
(void)({ const Value t198837 = P14_82398; ({ const Value t198838[] = {TX(11253), Value(0.5), TX(2429), Value(0.8)}; invoke(t198837, NM(168), SITE(125230), t198838, uint32_t(4)); }); });
(void)({ const Value t198839 = P14_82398; ({ const Value t198840[] = {TX(11254), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t198839, NM(166), SITE(125231), t198840, uint32_t(2)); }); });
{ double x_82402 = (-20.0);
for (; (x_82402 < 46.0); (void)(x_82402 = (x_82402 + 11.0))) {
for (Walk t198842(listed({Value(20.0), Value(22.0), Value(24.0)})); t198842.next();) { Value y_82403 = t198842.now();
(void)({ const Value t198843 = P14_82398; ({ const Value t198844[] = {glue({TX(1625), Value(x_82402), TX(25), y_82403, TX(11255)}), TX(1414)}; invoke(t198843, NM(166), SITE(125232), t198844, uint32_t(2)); }); });
}
} }
(void)({ const Value t198845 = P14_82398; ({ const Value t198846[] = {({ const Value t198847[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3652, undefined, t198847, uint32_t(5)); }), TX(1414)}; invoke(t198845, NM(166), SITE(125233), t198846, uint32_t(2)); }); });
(void)({ const Value t198848 = P14_82398; ({ const Value t198849[] = {({ const Value t198850[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3652, undefined, t198850, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t198848, NM(166), SITE(125234), t198849, uint32_t(2)); }); });
(void)({ const Value t198851 = P14_82398; ({ const Value t198852[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t198851, NM(720), SITE(125235), t198852, uint32_t(5)); }); });
(void)({ const Value t198853 = P14_82398; ({ const Value t198854[] = {({ const Value t198855[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3653, undefined, t198855, uint32_t(3)); }), Value(0.7), TX(2466), Value(0.8)}; invoke(t198853, NM(168), SITE(125236), t198854, uint32_t(4)); }); });
return undefined;
}
// draw 124013
Value w14280(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83750 = c[0]; Value L2_83751 = c[1]; Value X_83752 = c[2]; 
Value q2_83753 = ({ const Value t207524[] = {Value((num(L2_83751) * 0.5))}; call(X_83752, undefined, t207524, uint32_t(1)); }); double y_83754 = (num(L2_83751) * 0.34);
(void)({ const Value t207525 = P14_83750; ({ const Value t207526[] = {({ const Value t207527[] = {Value(((-num(q2_83753)) * 0.52)), Value(y_83754), Value((num(q2_83753) * 0.52)), Value((y_83754 + (num(L2_83751) * 0.24))), Value(3.0)}; call(G.box8_3737, undefined, t207527, uint32_t(5)); }), TX(1414), Value(0.92)}; invoke(t207525, NM(166), SITE(128371), t207526, uint32_t(3)); }); });
{ double i_83755 = 0.0;
for (; (i_83755 < 6.0); (i_83755 = (i_83755 + 1.0))) {
(void)({ const Value t207529 = P14_83750; ({ const Value t207530[] = {glue({TX(1625), ({ const Value t207531[] = {Value(((-num(q2_83753)) * 0.5))}; call(G.N5_3728, undefined, t207531, uint32_t(1)); }), TX(25), ({ const Value t207532[] = {Value(((y_83754 + 3.0) + (({ double t207533 = i_83755; (t207533 * ((num(L2_83751) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3728, undefined, t207532, uint32_t(1)); }), TX(2426), ({ const Value t207534[] = {Value((num(q2_83753) * 0.5))}; call(G.N5_3728, undefined, t207534, uint32_t(1)); }), TX(25), ({ const Value t207535[] = {Value(((y_83754 + 3.0) + (({ double t207536 = i_83755; (t207536 * ((num(L2_83751) * 0.24) - 5.0)); }) / 5.4)))}; call(G.N5_3728, undefined, t207535, uint32_t(1)); })}), Value(1.5), TX(1436), Value(0.85)}; invoke(t207529, NM(168), SITE(128372), t207530, uint32_t(4)); }); });
} }
(void)({ const Value t207537[] = {P14_83750, Value((num(q2_83753) * 0.86)), Value((num(q2_83753) * 0.84)), Value(0.0), add(L2_83751, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(1959), {Value(3.0)})}; call(G.wing2_3730, undefined, t207537, uint32_t(8)); });
(void)({ const Value t207538[] = {P14_83750, glue({TX(1625), ({ const Value t207539[] = {Value((num(q2_83753) * 0.74))}; call(G.N5_3728, undefined, t207539, uint32_t(1)); }), TX(8304), ({ const Value t207540[] = {Value((num(q2_83753) * 0.62))}; call(G.N5_3728, undefined, t207540, uint32_t(1)); }), TX(25), ({ const Value t207541[] = {Value((num(L2_83751) - 12.0))}; call(G.N5_3728, undefined, t207541, uint32_t(1)); })}), Value(0.34), Value(1.4)}; call(G.fold_3734, undefined, t207538, uint32_t(4)); });
(void)({ const Value t207542[] = {P14_83750, Value((num(q2_83753) * 0.44)), Value((num(q2_83753) * 0.8)), Value((num(L2_83751) * 0.7)), Value((num(L2_83751) * 0.9))}; call(G.lid4_3738, undefined, t207542, uint32_t(5)); });
return undefined;
}
// at 124748
Value w14394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84250 = c[0]; 
if (truthy(({ const Value t208493 = get(q2_84250, NM(2905), SITE(128718)); !truthy(t208493) ? t208493 : Value(({ Value t208492 = element(get(q2_84250, NM(2905), SITE(128719)), 0.0); !equal(t208492, get(self, NM(2366), SITE(128720))); })); }))) {
{
(void)({ const Value t208494 = element(get(q2_84250, NM(2905), SITE(128721)), 0.0); set(self, NM(2366), t208494, SITE(128722)); t208494; });
(void)({ const Value t208495 = get(self, NM(1415), SITE(128723)); ({ const Value t208496[] = {element(get(q2_84250, NM(2905), SITE(128724)), 1.0)}; invoke(t208495, NM(2905), SITE(128725), t208496, uint32_t(1)); }); });
(void)({ Value t208498; t208498 = ({ const Value t208499 = get(self, NM(2141), SITE(128726)); if (t208499.none()) goto L208497; invoke(t208499, NM(893), SITE(128727), nullptr, uint32_t(0)); }); L208497: t208498; });
(void)({ const Value t208500 = null; set(self, NM(2141), t208500, SITE(128728)); t208500; });
(void)({ const Value t208501 = construct(global(NM(375), SITE(128729)), nullptr, uint32_t(0)); set(self, NM(2323), t208501, SITE(128730)); t208501; });
}
}
(void)({ const Value t208502 = q2_84250; set(self, NM(529), t208502, SITE(128731)); t208502; });
if (truthy(({ const Value t208503 = get(q2_84250, NM(102), SITE(128732)); !truthy(t208503) ? t208503 : Value(!truthy(get(self, NM(74), SITE(128733)))); }))) {
(void)({ const Value t208504 = self; ({ const Value t208505[] = {q2_84250}; invoke(t208504, NM(470), SITE(128734), t208505, uint32_t(1)); }); });
}
return undefined;
}
// home 124949
Value w14415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t208725; t208725 = ({ const Value t208726 = get(self, NM(117), SITE(129018)); if (t208726.none()) goto L208724; invoke(t208726, NM(3067), SITE(129019), nullptr, uint32_t(0)); }); L208724: t208725; });
(void)({ Value t208728; t208728 = ({ const Value t208729 = get(self, NM(616), SITE(129020)); if (t208729.none()) goto L208727; invoke(t208729, NM(3067), SITE(129021), nullptr, uint32_t(0)); }); L208727: t208728; });
(void)({ const Value t208731 = ({ const Value t208730 = null; set(self, NM(616), t208730, SITE(129022)); t208730; }); set(self, NM(117), t208731, SITE(129023)); t208731; });
(void)({ const Value t208733 = ({ const Value t208732[] = {made(SHAPE(1538), {get(self, NM(30), SITE(129024))}), Value(function(w14416, "", 0, {self}, 2))}; construct(G.Maker_3766, t208732, uint32_t(2)); }); set(self, NM(200), t208733, SITE(129025)); t208733; });
(void)({ const bool t208734 = true; set(get(self, NM(200), SITE(129026)), NM(74), Value(t208734), SITE(129027)); t208734; });
if (truthy(get(self, NM(1252), SITE(129028)))) {
{
(void)({ const Value t208735 = get(self, NM(200), SITE(129029)); ({ const Value t208736[] = {({ Obj* t208737 = object(2); copyInto(t208737, get(self, NM(1252), SITE(129030))); t208737->put(NM(2905), get(self, NM(1758), SITE(129031))); Value{t208737}; })}; invoke(t208735, NM(6), SITE(129032), t208736, uint32_t(1)); }); });
}
}
(void)({ const Value t208738 = get(self, NM(183), SITE(129033)); invoke(t208738, NM(161), SITE(129034), nullptr, uint32_t(0)); });
(void)({ const Value t208739 = get(self, NM(271), SITE(129035)); invoke(t208739, NM(161), SITE(129036), nullptr, uint32_t(0)); });
(void)({ const Value t208740 = get(self, NM(596), SITE(129037)); invoke(t208740, NM(161), SITE(129038), nullptr, uint32_t(0)); });
return undefined;
}
// row 125827
Value w14511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value land_84828 = c[0]; Value n3_84829 = c[1]; Value q2_84830 = c[2]; 
Value c2_84831 = ({ const Value t209950 = self; Value t209949 = get(t209950, NM(110), SITE(130011)); if (!truthy(t209949)) { t209949 = ({ const Value t209956 = ({ const Value t209951 = global(NM(2), SITE(130013)); ({ const Value t209952[] = {({ const Value t209953 = global(NM(31), SITE(130014)); ({ const Value t209954[] = {TX(310)}; invoke(t209953, NM(604), SITE(130015), t209954, uint32_t(1)); }); }), made(SHAPE(601), {Value(({ double t209955 = G.W5_3800; (t209955 * G.COLS4_3804); })), Value(G.H5_3801)})}; invoke(t209951, NM(406), SITE(130016), t209952, uint32_t(2)); }); }); ({ const Value t209957[] = {TX(311)}; invoke(t209956, NM(605), SITE(130017), t209957, uint32_t(1)); }); }); set(t209950, NM(110), t209949, SITE(130012)); } t209949; }); Value o_84832 = f36(land_84828, n3_84829, q2_84830);
(void)({ const Value t209958 = c2_84831; ({ const Value t209959[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t209958, NM(1020), SITE(130018), t209959, uint32_t(6)); }); });
(void)({ const Value t209960 = c2_84831; ({ const Value t209961[] = {Value(0.0), Value(0.0), Value(({ double t209962 = G.W5_3800; (t209962 * G.COLS4_3804); })), Value(G.H5_3801)}; invoke(t209960, NM(1723), SITE(130019), t209961, uint32_t(4)); }); });
{ double i_84833 = 0.0;
for (; ({ double t209964 = i_84833; (t209964 < G.COLS4_3804); }); (i_84833 = (i_84833 + 1.0))) {
{
(void)({ const Value t209965 = c2_84831; invoke(t209965, NM(54), SITE(130020), nullptr, uint32_t(0)); });
(void)({ const Value t209966 = c2_84831; invoke(t209966, NM(141), SITE(130021), nullptr, uint32_t(0)); });
(void)({ const Value t209967 = c2_84831; ({ const Value t209968[] = {Value((({ double t209969 = i_84833; (t209969 * G.W5_3800); }) + 1.0)), Value(1.0), Value((G.W5_3800 - 2.0)), Value((G.H5_3801 - 2.0))}; invoke(t209967, NM(235), SITE(130022), t209968, uint32_t(4)); }); });
(void)({ const Value t209970 = c2_84831; invoke(t209970, NM(262), SITE(130023), nullptr, uint32_t(0)); });
(void)({ const Value t209971 = c2_84831; ({ const Value t209972[] = {Value(({ double t209973 = (i_84833 + 0.5); (t209973 * G.W5_3800); })), Value((G.H5_3801 - 5.0))}; invoke(t209971, NM(165), SITE(130024), t209972, uint32_t(2)); }); });
(void)({ const Value t209974 = TX(12889); set(c2_84831, NM(49), t209974, SITE(130025)); t209974; });
(void)({ const Value t209975 = c2_84831; invoke(t209975, NM(141), SITE(130026), nullptr, uint32_t(0)); });
(void)({ const Value t209976 = c2_84831; ({ const Value t209977[] = {Value(0.0), Value(0.0), Value(({ double t209978 = (0.3 * G.H5_3801); (t209978 / G.HIGH2_3802); })), Value(3.4), Value(0.0), Value(0.0), Value(G.TAU57_3807)}; invoke(t209976, NM(142), SITE(130027), t209977, uint32_t(7)); }); });
(void)({ const Value t209979 = c2_84831; invoke(t209979, NM(143), SITE(130028), nullptr, uint32_t(0)); });
double m3_84834 = ({ double t209980 = G.H5_3801; (t209980 / G.HIGH2_3802); });
if (((i_84833 < 12.0) || (i_84833 == 21.0))) {
{
(void)({ const Value t209981 = c2_84831; ({ const Value t209982[] = {Value(m3_84834), Value((-m3_84834))}; invoke(t209981, NM(137), SITE(130029), t209982, uint32_t(2)); }); });
(void)({ double t209984 = ({ double t209983 = (Jmod(i_84833, 6.0) / 6.0); (t209983 * G.TAU57_3807); }); bool t209985 = ((i_84833 > 5.0) && (i_84833 < 12.0)); f39(c2_84831, o_84832, t209984, t209985, (i_84833 == 21.0)); });
}
} else {
(void)f697(c2_84831, Value(0.0), Value(0.0), Value(m3_84834), ({ Obj* t209986 = object(6); copyInto(t209986, o_84832); t209986->put(NM(93), ((i_84833 < 20.0) ? Value(({ double t209987 = ((i_84833 - 12.0) / 8.0); (t209987 * G.TAU57_3807); })) : ({ 0.0; undefined; }))); t209986->put(NM(95), ((i_84833 < 20.0) ? TX(52) : TX(50))); t209986->put(NM(825), n3_84829); t209986->put(NM(105), n3_84829); t209986->put(NM(204), TX(65)); Value{t209986}; }));
}
(void)({ const Value t209988 = c2_84831; invoke(t209988, NM(61), SITE(130030), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209989 = get(self, NM(286), SITE(130031)); ({ const Value t209990[] = {get(self, NM(104), SITE(130032)), get(c2_84831, NM(1476), SITE(130033)), Value(0.0), Value((num(n3_84829) * G.H5_3801)), Value(equal(n3_84829, Value((G.KINDS_215 - 1.0))))}; invoke(t209989, NM(143), SITE(130034), t209990, uint32_t(5)); }); });
return undefined;
}
// v 127604
Value w14668(const Call& c) { (void)c;     Value t_85836 = c[0]; 
return ({ const Value t212939 = get(t_85836, NM(1840), SITE(132756)); truthy(t212939) ? t212939 : Value(0.0); });
}
// function 127915
Value w14703(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86010 = c.fn->held_()[0];  const Value t213192 = listOf(c[0]); Value n3_86013 = element(t213192, 0.0); Value f3_86014 = element(t213192, 1.0); Value i_86015 = c[1]; 
(void)({ const Value t213193 = p_86010; ({ const Value t213194[] = {n3_86013, Value((-7.4)), Value(((-2.6) + (num(i_86015) * 2.6))), Value(1.1), TX(12976), TX(35)}; invoke(t213193, NM(3092), SITE(132959), t213194, uint32_t(6)); }); });
(void)({ const Value t213195[] = {p_86010, Value((-0.8)), Value(((-3.0) + (num(i_86015) * 2.6))), Value(8.2), Value(0.9), f3_86014, element(listed({TX(12977), TX(12978), TX(12979)}), i_86015)}; call(G.bar_3886, undefined, t213195, uint32_t(7)); });
return undefined;
}
// speaker2 129097
Value w14835(const Call& c) { (void)c;     Value D9_86700 = c[0]; Value b_86701 = c[1]; Value h4_86702 = c[2]; Value r_86703 = c[3]; Value t214858 = c[4]; if (t214858.undef()) t214858 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_86704 = t214858; 
(void)({ const Value t214859 = D9_86700; ({ const Value t214860[] = {({ const Value t214861 = D9_86700; ({ const Value t214862[] = {b_86701, h4_86702, r_86703}; invoke(t214861, NM(40), SITE(134229), t214862, uint32_t(3)); }); }), col_86704}; invoke(t214859, NM(166), SITE(134230), t214860, uint32_t(2)); }); });
(void)({ const Value t214863 = D9_86700; ({ const Value t214864[] = {({ const Value t214865 = D9_86700; ({ const Value t214866[] = {b_86701, h4_86702, r_86703}; invoke(t214865, NM(40), SITE(134231), t214866, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t214863, NM(313), SITE(134232), t214864, uint32_t(4)); }); });
(void)({ const Value t214867 = D9_86700; ({ const Value t214868[] = {({ const Value t214869 = D9_86700; ({ const Value t214870[] = {b_86701, h4_86702, Value((num(r_86703) * 0.72))}; invoke(t214869, NM(40), SITE(134233), t214870, uint32_t(3)); }); }), Value(0.3), TX(1414), Value(0.8)}; invoke(t214867, NM(313), SITE(134234), t214868, uint32_t(4)); }); });
return undefined;
}
// before 129735
Value w14877(const Call& c) { (void)c;     Value D9_86834 = c[0]; Value P14_86835 = c[1]; Value isFar_86836 = c[2]; 
Value p_86837 = (truthy(isFar_86836) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t215664 = P14_86835; ({ const Value t215665[] = {({ const Value t215666 = D9_86834; ({ const Value t215667[] = {p_86837, Value(false)}; invoke(t215666, NM(584), SITE(134608), t215667, uint32_t(2)); }); }), Value(1.7), TX(1406), Value(1.0)}; invoke(t215664, NM(168), SITE(134609), t215665, uint32_t(4)); }); });
(void)({ const Value t215668 = P14_86835; ({ const Value t215669[] = {({ const Value t215670 = D9_86834; ({ const Value t215671[] = {({ const Value t215672 = p_86837; ({ const Value t215673[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t215672, NM(41), SITE(134610), t215673, uint32_t(1)); }); }), Value(false)}; invoke(t215670, NM(584), SITE(134611), t215671, uint32_t(2)); }); }), Value(0.5), TX(1414), Value(0.9)}; invoke(t215668, NM(168), SITE(134612), t215669, uint32_t(4)); }); });
if (!truthy(isFar_86836)) {
{
(void)({ const Value t215674 = P14_86835; ({ const Value t215675[] = {({ const Value t215676 = D9_86834; ({ const Value t215677[] = {TX(13178)}; invoke(t215676, NM(584), SITE(134613), t215677, uint32_t(1)); }); }), TX(1414)}; invoke(t215674, NM(166), SITE(134614), t215675, uint32_t(2)); }); });
}
}
return undefined;
}
// bits 133426
Value w15144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88246 = c[0]; Value v_88247 = c[1]; Value layer_88248 = c[2]; 
Value B12_88249 = get(self, NM(777), SITE(138093)); Value k_88250 = get(v_88247, NM(117), SITE(138094)); Value y_88251 = get(v_88247, NM(33), SITE(138095));
(void)({ const double t220126 = 1.0; set(x_88246, NM(144), Value(t220126), SITE(138096)); t220126; });
(void)({ const Value t220127 = TX(72); set(x_88246, NM(138), t220127, SITE(138097)); t220127; });
{ double i_88252 = 0.0;
for (; ({ double t220129 = i_88252; less(Value(t220129), lengthOf(B12_88249, SITE(138098)), 0); }); (void)(i_88252 = (i_88252 + 11.0))) {
if (less(element(B12_88249, (i_88252 + 9.0)), Value(0.0), 1)) {
{
Value X_88253 = ({ const Value t220130 = v_88247; ({ const Value t220131[] = {element(B12_88249, i_88252)}; invoke(t220130, NM(90), SITE(138099), t220131, uint32_t(1)); }); }); Value ty_88254 = element(B12_88249, (i_88252 + 8.0));
if (((less(X_88253, Value((-20.0)), 0) || less(X_88253, add(get(v_88247, NM(30), SITE(138100)), Value(20.0)), 1)) || !equal(Value((equal(ty_88254, get(G.BIT_3280, NM(727), SITE(138101))) ? 0.0 : 1.0)), layer_88248))) {
continue;
}
double Y_88255 = (num(y_88251) - (num(element(B12_88249, (i_88252 + 1.0))) * num(k_88250))); double a2_88256 = Jmax(1.0, (num(element(B12_88249, (i_88252 + 6.0))) * num(k_88250))); double b_88257 = Jmax(0.8, (num(element(B12_88249, (i_88252 + 7.0))) * num(k_88250)));
(void)({ const Value t220132 = x_88246; invoke(t220132, NM(54), SITE(138102), nullptr, uint32_t(0)); });
(void)({ const Value t220133 = x_88246; ({ const Value t220134[] = {X_88253, Value(Y_88255)}; invoke(t220133, NM(165), SITE(138103), t220134, uint32_t(2)); }); });
Value T4_88258 = ({ const Value t220135 = get(self, NM(256), SITE(138104)); truthy(t220135) ? t220135 : Value(function(w15145, "", 1, {}, 2)); });
(void)({ const Value t220136 = G.EDGE4_4021; set(x_88246, NM(140), t220136, SITE(138105)); t220136; });
(void)({ const double t220137 = 0.8; set(x_88246, NM(144), Value(t220137), SITE(138106)); t220137; });
(void)({ const Value t220141 = ((((equal(ty_88254, get(G.BIT_3280, NM(2973), SITE(138108))) || equal(ty_88254, get(G.BIT_3280, NM(555), SITE(138109)))) || equal(ty_88254, get(G.BIT_3280, NM(656), SITE(138110)))) || equal(ty_88254, get(G.BIT_3280, NM(2978), SITE(138111)))) ? ({ const Value t220138 = get(self, NM(1002), SITE(138107)); truthy(t220138) ? t220138 : TX(3756); }) : ({ const Value t220139[] = {({ const Value t220140 = element(G.BITCOL_4050, ty_88254); truthy(t220140) ? t220140 : TX(3756); })}; call(T4_88258, undefined, t220139, uint32_t(1)); })); set(x_88246, NM(49), t220141, SITE(138112)); t220141; });
(void)({ const Value t220142 = x_88246; invoke(t220142, NM(141), SITE(138113), nullptr, uint32_t(0)); });
if (((equal(ty_88254, get(G.BIT_3280, NM(570), SITE(138114))) || equal(ty_88254, get(G.BIT_3280, NM(57), SITE(138115)))) || equal(ty_88254, get(G.BIT_3280, NM(518), SITE(138116))))) {
{
Value st4_88260 = element(B12_88249, (i_88252 + 9.0)); Value left_88261 = (equal(st4_88260, Value(2.0)) ? ({ const Value t220143[] = {Value(((2.3 - num(element(B12_88249, (i_88252 + 10.0)))) / 2.3))}; call(G.clamp18_3983, undefined, t220143, uint32_t(1)); }) : Value((equal(st4_88260, Value(3.0)) ? 0.0 : 1.0))); double tilt2_88262 = (equal(st4_88260, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_88261)) * 0.9))); Value q2_88263 = element(B12_88249, (i_88252 + 4.0));
if (less(st4_88260, Value(1.0), 1)) {
{
if (equal(st4_88260, Value(2.0))) {
(void)({ const Value t220144 = x_88246; ({ const Value t220145[] = {Value(0.0), Value((a2_88256 * (1.0 - tilt2_88262)))}; invoke(t220144, NM(165), SITE(138117), t220145, uint32_t(2)); }); });
}
(void)({ const Value t220146 = x_88246; ({ const Value t220147[] = {Value((((std::cos(num(q2_88263)) * 0.5) * (1.0 - tilt2_88262)) * num(left_88261)))}; invoke(t220146, NM(531), SITE(138118), t220147, uint32_t(1)); }); });
}
}
if (equal(ty_88254, get(G.BIT_3280, NM(57), SITE(138119)))) {
{
(void)({ const Value t220148 = x_88246; ({ const Value t220149[] = {Value(1.0), Value(tilt2_88262)}; invoke(t220148, NM(137), SITE(138120), t220149, uint32_t(2)); }); });
(void)f4444(x_88246, Value(0.0), 0.0, a2_88256, (equal(st4_88260, Value(1.0)) ? (-num(q2_88263)) : (num(q2_88263) * 0.15)));
(void)({ const Value t220150 = x_88246; ({ const Value t220151[] = {TX(201)}; invoke(t220150, NM(143), SITE(138121), t220151, uint32_t(1)); }); });
(void)({ const Value t220152 = x_88246; invoke(t220152, NM(145), SITE(138122), nullptr, uint32_t(0)); });
(void)({ const Value t220153 = x_88246; invoke(t220153, NM(61), SITE(138123), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_88254, get(G.BIT_3280, NM(518), SITE(138124)))) {
{
(void)({ const Value t220154 = x_88246; ({ const Value t220155[] = {Value(0.0), Value(0.0), Value(a2_88256), Value((a2_88256 * tilt2_88262)), Value(0.0), Value(0.0), Value(G.TAU61_3977)}; invoke(t220154, NM(142), SITE(138125), t220155, uint32_t(7)); }); });
(void)({ const Value t220157 = ({ const Value t220156[] = {TX(227)}; call(T4_88258, undefined, t220156, uint32_t(1)); }); set(x_88246, NM(49), t220157, SITE(138126)); t220157; });
(void)({ const Value t220158 = x_88246; invoke(t220158, NM(143), SITE(138127), nullptr, uint32_t(0)); });
(void)({ const Value t220159 = x_88246; invoke(t220159, NM(145), SITE(138128), nullptr, uint32_t(0)); });
(void)({ const Value t220160 = x_88246; invoke(t220160, NM(141), SITE(138129), nullptr, uint32_t(0)); });
(void)({ const Value t220162 = ({ const Value t220161[] = {TX(3634)}; call(T4_88258, undefined, t220161, uint32_t(1)); }); set(x_88246, NM(49), t220162, SITE(138130)); t220162; });
(void)({ const Value t220163 = x_88246; ({ const Value t220164[] = {Value(0.66), Value(0.66)}; invoke(t220163, NM(137), SITE(138131), t220164, uint32_t(2)); }); });
}
}
(void)({ const Value t220165 = x_88246; ({ const Value t220166[] = {Value(0.0), Value(0.0), Value(a2_88256), Value((a2_88256 * tilt2_88262)), Value(0.0), Value(0.0), Value(G.TAU61_3977)}; invoke(t220165, NM(142), SITE(138132), t220166, uint32_t(7)); }); });
(void)({ const Value t220167 = x_88246; invoke(t220167, NM(143), SITE(138133), nullptr, uint32_t(0)); });
(void)({ const Value t220168 = x_88246; invoke(t220168, NM(145), SITE(138134), nullptr, uint32_t(0)); });
(void)({ const Value t220169 = x_88246; invoke(t220169, NM(141), SITE(138135), nullptr, uint32_t(0)); });
{ double n3_88264 = 0.0;
for (; (n3_88264 < 5.0); (n3_88264 = (n3_88264 + 1.0))) {
{
double e_88265 = ({ double t220172 = (equal(st4_88260, Value(1.0)) ? (-num(q2_88263)) : (num(q2_88263) * 0.15)); (t220172 + (({ double t220171 = n3_88264; (t220171 * G.TAU61_3977); }) / 5.0)); });
(void)({ const Value t220173 = x_88246; ({ const Value t220174[] = {Value(0.0), Value(0.0)}; invoke(t220173, NM(148), SITE(138136), t220174, uint32_t(2)); }); });
(void)({ const Value t220175 = x_88246; ({ const Value t220176[] = {Value(((std::cos(e_88265) * a2_88256) * 0.8)), Value((((std::sin(e_88265) * a2_88256) * 0.8) * tilt2_88262))}; invoke(t220175, NM(147), SITE(138137), t220176, uint32_t(2)); }); });
}
} }
(void)({ const double t220177 = 0.7; set(x_88246, NM(163), Value(t220177), SITE(138138)); t220177; });
(void)({ const Value t220178 = x_88246; invoke(t220178, NM(145), SITE(138139), nullptr, uint32_t(0)); });
(void)({ const Value t220179 = x_88246; invoke(t220179, NM(61), SITE(138140), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t220180 = x_88246; ({ const Value t220181[] = {Value((-num(element(B12_88249, (i_88252 + 4.0)))))}; invoke(t220180, NM(531), SITE(138141), t220181, uint32_t(1)); }); });
if (equal(ty_88254, get(G.BIT_3280, NM(727), SITE(138142)))) {
{
(void)({ const Value t220182 = x_88246; ({ const Value t220183[] = {Value(0.0), Value(0.0), Value(a2_88256), Value(0.0), Value(G.TAU61_3977)}; invoke(t220182, NM(158), SITE(138143), t220183, uint32_t(5)); }); });
(void)({ const Value t220184 = x_88246; ({ const Value t220185[] = {Value((a2_88256 * 0.55)), Value(0.0)}; invoke(t220184, NM(148), SITE(138144), t220185, uint32_t(2)); }); });
(void)({ const Value t220186 = x_88246; ({ const Value t220187[] = {Value(0.0), Value(0.0), Value((a2_88256 * 0.55)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220186, NM(158), SITE(138145), t220187, uint32_t(5)); }); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(236), SITE(138146)))) {
{
(void)({ const Value t220188 = x_88246; ({ const Value t220189[] = {Value((-a2_88256)), Value(0.0)}; invoke(t220188, NM(148), SITE(138147), t220189, uint32_t(2)); }); });
(void)({ const Value t220190 = x_88246; ({ const Value t220191[] = {Value((a2_88256 * 0.4)), Value((-b_88257))}; invoke(t220190, NM(147), SITE(138148), t220191, uint32_t(2)); }); });
(void)({ const Value t220192 = x_88246; ({ const Value t220193[] = {Value(a2_88256), Value((b_88257 * 0.6))}; invoke(t220192, NM(147), SITE(138149), t220193, uint32_t(2)); }); });
(void)({ const Value t220194 = x_88246; invoke(t220194, NM(146), SITE(138150), nullptr, uint32_t(0)); });
(void)({ const Value t220195 = TX(13322); set(x_88246, NM(140), t220195, SITE(138151)); t220195; });
(void)({ const double t220196 = 0.5; set(x_88246, NM(144), Value(t220196), SITE(138152)); t220196; });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(2973), SITE(138153)))) {
{
(void)({ const Value t220197 = x_88246; ({ const Value t220198[] = {Value((-a2_88256)), Value((-b_88257))}; invoke(t220197, NM(148), SITE(138154), t220198, uint32_t(2)); }); });
(void)({ const Value t220199 = x_88246; ({ const Value t220200[] = {Value((a2_88256 * 0.5)), Value(((-b_88257) * 0.7))}; invoke(t220199, NM(147), SITE(138155), t220200, uint32_t(2)); }); });
(void)({ const Value t220201 = x_88246; ({ const Value t220202[] = {Value(a2_88256), Value((b_88257 * 0.4))}; invoke(t220201, NM(147), SITE(138156), t220202, uint32_t(2)); }); });
(void)({ const Value t220203 = x_88246; ({ const Value t220204[] = {Value(((-a2_88256) * 0.4)), Value(b_88257)}; invoke(t220203, NM(147), SITE(138157), t220204, uint32_t(2)); }); });
(void)({ const Value t220205 = x_88246; invoke(t220205, NM(146), SITE(138158), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(692), SITE(138159)))) {
{
(void)({ const Value t220206 = x_88246; ({ const Value t220207[] = {Value(((-a2_88256) * 0.5)), Value(0.0), Value((a2_88256 * 0.16)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220206, NM(158), SITE(138160), t220207, uint32_t(5)); }); });
(void)({ const Value t220208 = x_88246; ({ const Value t220209[] = {Value(((-a2_88256) * 0.34)), Value(0.0)}; invoke(t220208, NM(148), SITE(138161), t220209, uint32_t(2)); }); });
(void)({ const Value t220210 = x_88246; ({ const Value t220211[] = {Value((a2_88256 * 0.3)), Value(0.0)}; invoke(t220210, NM(147), SITE(138162), t220211, uint32_t(2)); }); });
(void)({ const Value t220212 = x_88246; ({ const Value t220213[] = {Value(((a2_88256 * 0.52) + ((a2_88256 * 0.24) * std::cos((-0.8))))), Value(((a2_88256 * 0.24) * std::sin((-0.8))))}; invoke(t220212, NM(148), SITE(138163), t220213, uint32_t(2)); }); });
(void)({ const Value t220214 = x_88246; ({ const Value t220215[] = {Value((a2_88256 * 0.52)), Value(0.0), Value((a2_88256 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t220214, NM(158), SITE(138164), t220215, uint32_t(6)); }); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(3262), SITE(138165)))) {
{
(void)({ const Value t220216 = x_88246; ({ const Value t220217[] = {Value(((-a2_88256) * 0.5)), Value(((-b_88257) * 0.5)), Value(a2_88256), Value(b_88257)}; invoke(t220216, NM(235), SITE(138166), t220217, uint32_t(4)); }); });
(void)({ const Value t220218 = x_88246; ({ const Value t220219[] = {Value(((-a2_88256) * 0.5)), Value(((-b_88257) * 0.2))}; invoke(t220218, NM(148), SITE(138167), t220219, uint32_t(2)); }); });
(void)({ const Value t220220 = x_88246; ({ const Value t220221[] = {Value((a2_88256 * 0.5)), Value(((-b_88257) * 0.2))}; invoke(t220220, NM(147), SITE(138168), t220221, uint32_t(2)); }); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(2978), SITE(138169)))) {
{
(void)({ const Value t220222 = x_88246; ({ const Value t220223[] = {Value(((-a2_88256) * 0.5)), Value((b_88257 * 0.5))}; invoke(t220222, NM(148), SITE(138170), t220223, uint32_t(2)); }); });
(void)({ const Value t220224 = x_88246; ({ const Value t220225[] = {Value(0.0), Value(((-b_88257) * 1.4)), Value((a2_88256 * 0.5)), Value((b_88257 * 0.5))}; invoke(t220224, NM(329), SITE(138171), t220225, uint32_t(4)); }); });
(void)({ const Value t220226 = x_88246; ({ const Value t220227[] = {Value(0.0), Value(((-b_88257) * 0.3)), Value(((-a2_88256) * 0.5)), Value((b_88257 * 0.5))}; invoke(t220226, NM(329), SITE(138172), t220227, uint32_t(4)); }); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(656), SITE(138173)))) {
{
(void)({ const Value t220228 = x_88246; ({ const Value t220229[] = {Value(((-a2_88256) * 0.5)), Value(((-b_88257) * 0.5))}; invoke(t220228, NM(148), SITE(138174), t220229, uint32_t(2)); }); });
(void)({ const Value t220230 = x_88246; ({ const Value t220231[] = {Value((a2_88256 * 0.5)), Value(((-b_88257) * 0.05))}; invoke(t220230, NM(147), SITE(138175), t220231, uint32_t(2)); }); });
(void)({ const Value t220232 = x_88246; ({ const Value t220233[] = {Value((a2_88256 * 0.5)), Value((b_88257 * 0.2))}; invoke(t220232, NM(147), SITE(138176), t220233, uint32_t(2)); }); });
(void)({ const Value t220234 = x_88246; ({ const Value t220235[] = {Value(((-a2_88256) * 0.5)), Value((b_88257 * 0.5))}; invoke(t220234, NM(147), SITE(138177), t220235, uint32_t(2)); }); });
(void)({ const Value t220236 = x_88246; invoke(t220236, NM(146), SITE(138178), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(1389), SITE(138179)))) {
{
(void)({ const Value t220237 = x_88246; ({ const Value t220238[] = {Value(((-a2_88256) * 0.5)), Value(0.0)}; invoke(t220237, NM(148), SITE(138180), t220238, uint32_t(2)); }); });
(void)({ const Value t220239 = x_88246; ({ const Value t220240[] = {Value(0.0), Value((-b_88257)), Value((a2_88256 * 0.5)), Value(((-b_88257) * 0.3))}; invoke(t220239, NM(329), SITE(138181), t220240, uint32_t(4)); }); });
(void)({ const Value t220241 = x_88246; ({ const Value t220242[] = {Value((a2_88256 * 0.42)), Value((b_88257 * 0.3))}; invoke(t220241, NM(147), SITE(138182), t220242, uint32_t(2)); }); });
(void)({ const Value t220243 = x_88246; ({ const Value t220244[] = {Value(0.0), Value((b_88257 * 0.5)), Value(((-a2_88256) * 0.5)), Value(0.0)}; invoke(t220243, NM(329), SITE(138183), t220244, uint32_t(4)); }); });
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(1150), SITE(138184)))) {
{
(void)({ Value t220245 = element(B12_88249, (i_88252 + 4.0)); double t220246 = i_88252; f4441(x_88246, a2_88256, b_88257, t220245, t220246, k_88250, T4_88258, get(self, NM(1179), SITE(138185))); });
(void)({ const Value t220247 = x_88246; invoke(t220247, NM(61), SITE(138186), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_88254, get(G.BIT_3280, NM(3263), SITE(138187)))) {
{
(void)({ const Value t220248 = x_88246; ({ const Value t220249[] = {Value(((-a2_88256) * 0.5)), Value(0.0)}; invoke(t220248, NM(148), SITE(138188), t220249, uint32_t(2)); }); });
(void)({ const Value t220250 = x_88246; ({ const Value t220251[] = {Value(((-a2_88256) * 0.1)), Value(((-a2_88256) * 0.3)), Value((a2_88256 * 0.1)), Value(0.0)}; invoke(t220250, NM(329), SITE(138189), t220251, uint32_t(4)); }); });
(void)({ const Value t220252 = x_88246; ({ const Value t220253[] = {Value((a2_88256 * 0.3)), Value((a2_88256 * 0.2)), Value((a2_88256 * 0.5)), Value(((-a2_88256) * 0.05))}; invoke(t220252, NM(329), SITE(138190), t220253, uint32_t(4)); }); });
(void)({ const Value t220254 = TX(72); set(x_88246, NM(139), t220254, SITE(138191)); t220254; });
(void)({ const double t220255 = 1.4; set(x_88246, NM(144), Value(t220255), SITE(138192)); t220255; });
(void)({ const Value t220257 = ({ const Value t220256[] = {TX(1615)}; call(T4_88258, undefined, t220256, uint32_t(1)); }); set(x_88246, NM(140), t220257, SITE(138193)); t220257; });
(void)({ const Value t220258 = x_88246; invoke(t220258, NM(145), SITE(138194), nullptr, uint32_t(0)); });
(void)({ const Value t220259 = x_88246; invoke(t220259, NM(61), SITE(138195), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t220260 = x_88246; ({ const Value t220261[] = {Value(((-a2_88256) * 0.5)), Value(((-b_88257) * 0.5)), Value(a2_88256), Value(b_88257)}; invoke(t220260, NM(235), SITE(138196), t220261, uint32_t(4)); }); });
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
(void)({ const Value t220262 = x_88246; invoke(t220262, NM(143), SITE(138197), nullptr, uint32_t(0)); });
(void)({ const Value t220263 = x_88246; invoke(t220263, NM(145), SITE(138198), nullptr, uint32_t(0)); });
(void)({ const Value t220264 = x_88246; invoke(t220264, NM(61), SITE(138199), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// read4 135159
Value w15291(const Call& c) { (void)c;     Value k_89167 = c[0]; Value d_89168 = c[1]; 
{ try {
return ({ const Value t222709 = ({ const Value t222705 = global(NM(2348), SITE(140556)); ({ const Value t222706[] = {({ const Value t222707 = global(NM(3347), SITE(140557)); ({ const Value t222708[] = {k_89167}; invoke(t222707, NM(3348), SITE(140558), t222708, uint32_t(1)); }); })}; invoke(t222705, NM(3349), SITE(140559), t222706, uint32_t(1)); }); }); !t222709.none() ? t222709 : d_89168; });
}
 catch (Thrown& t222704) { (void)t222704; 
return d_89168;
} }
}
// use 135193
Value w15306(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value id_89184 = c[0]; 
if (!truthy(({ const Value t222753 = get(G.D7_4105, NM(73), SITE(140585)); ({ const Value t222754[] = {Value(function(w15307, "", 1, {id_89184}, 2))}; invoke(t222753, NM(8), SITE(140586), t222754, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t222755 = id_89184; set(G.D7_4105, NM(919), t222755, SITE(140587)); t222755; });
(void)({ Value t222758 = get(self, NM(919), SITE(140590)); ({ const Value t222757 = ({ const Value t222756 = global(NM(491), SITE(140588)); invoke(t222756, NM(919), SITE(140589), nullptr, uint32_t(0)); }); set(t222758, NM(6), t222757, SITE(140591)); t222757; }); });
return ({ const Value t222759 = self; invoke(t222759, NM(54), SITE(140592), nullptr, uint32_t(0)); });
}
// function 136834
Value w15483(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value L2_89702 = c.fn->held_()[0];  Value b_89705 = c[0]; 
(void)({ const Value t224893 = b_89705; set(L2_89702, NM(76), t224893, SITE(142731)); t224893; });
(void)({ const bool t224894 = false; set(L2_89702, NM(903), Value(t224894), SITE(142732)); t224894; });
if (!truthy(b_89705)) {
(void)({ const Value t224895 = add(get(self, NM(104), SITE(142733)), Value(60.0)); set(L2_89702, NM(1537), t224895, SITE(142734)); t224895; });
}
return undefined;
}
// function 136896
Value w15520(const Call& c) { Globals& G = *now_; (void)c;     Value e_89753 = c[0]; 
return Value((({ double t225179 = ({ double t225177 = ({ Value t225174 = ({ const Value t225172[] = {e_89753, TX(1856), TX(6797)}; call(G.at11_4146, undefined, t225172, uint32_t(3)); }); (num(t225174) * num(({ Value t225173 = get(e_89753, NM(300), SITE(142872)); add(t225173, Value((0.4 * num(get(e_89753, NM(3473), SITE(142873)))))); }))); }); (t225177 * num(({ const Value t225175 = e_89753; ({ const Value t225176[] = {Value(112.0), Value(240.0)}; invoke(t225175, NM(374), SITE(142874), t225176, uint32_t(2)); }); }))); }); (t225179 * num(({ const Value t225178[] = {get(e_89753, NM(84), SITE(142875)), Value(10.0), Value(15.0)}; call(G.up3_4144, undefined, t225178, uint32_t(3)); }))); }) * 1.3));
}
// function 136946
Value w15566(const Call& c) { Globals& G = *now_; (void)c;     Value e_89799 = c[0]; 
return Value(({ Value t225502 = ({ const Value t225499[] = {e_89799, TX(13569), TX(1887), TX(13573)}; call(G.at11_4146, undefined, t225499, uint32_t(4)); }); (num(t225502) * num(({ Value t225501 = ({ Value t225500 = get(e_89799, NM(300), SITE(143031)); add(t225500, Value((0.7 * num(get(e_89799, NM(3473), SITE(143032)))))); }); add(t225501, Value((0.06 * num(get(e_89799, NM(231), SITE(143033)))))); }))); }));
}
// function 137110
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value e_89945 = c[0]; 
return ({ const Value t226361 = ({ const Value t226360[] = {Value(18.0), Value(22.0)}; call(G.run6_4163, undefined, t226360, uint32_t(2)); }); ({ const Value t226362[] = {e_89945}; call(t226361, undefined, t226362, uint32_t(1)); }); });
}
// function 137180
Value w15734(const Call& c) { (void)c;     Value e_89975 = c[0]; 
return Value((({ double t226535 = ({ Value t226532 = get(e_89975, NM(1599), SITE(143506)); (num(t226532) * num(({ Value t226531 = ({ Value t226530 = get(e_89975, NM(300), SITE(143507)); add(t226530, get(e_89975, NM(3473), SITE(143508))); }); add(t226531, Value((0.3 * num(get(e_89975, NM(231), SITE(143509)))))); }))); }); (t226535 * num(({ const Value t226533 = e_89975; ({ const Value t226534[] = {Value(120.0), Value(190.0)}; invoke(t226533, NM(374), SITE(143510), t226534, uint32_t(2)); }); }))); }) * 1.6));
}
// clear 137308
Value w15860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t227405 = 0.0; set(self, NM(104), Value(t227405), SITE(144004)); t227405; });
(void)({ const Value t227406 = Value(array()); set(self, NM(768), t227406, SITE(144005)); t227406; });
(void)({ const Value t227407 = Value(array()); set(self, NM(1873), t227407, SITE(144006)); t227407; });
(void)({ const Value t227408 = construct(global(NM(375), SITE(144007)), nullptr, uint32_t(0)); set(self, NM(2704), t227408, SITE(144008)); t227408; });
(void)({ const Value t227409 = construct(global(NM(375), SITE(144009)), nullptr, uint32_t(0)); set(self, NM(37), t227409, SITE(144010)); t227409; });
(void)({ const Value t227410 = construct(global(NM(375), SITE(144011)), nullptr, uint32_t(0)); set(self, NM(3476), t227410, SITE(144012)); t227410; });
(void)({ const Value t227411 = Value(array()); set(self, NM(3477), t227411, SITE(144013)); t227411; });
(void)({ const double t227412 = 0.0; set(self, NM(3152), Value(t227412), SITE(144014)); t227412; });
(void)({ const double t227413 = 0.0; set(self, NM(474), Value(t227413), SITE(144015)); t227413; });
(void)({ const double t227415 = (8.0 + (20.0 * num(({ const Value t227414 = self; invoke(t227414, NM(1250), SITE(144016), nullptr, uint32_t(0)); })))); set(self, NM(438), Value(t227415), SITE(144017)); t227415; });
(void)({ const double t227416 = 0.0; set(self, NM(502), Value(t227416), SITE(144018)); t227416; });
(void)({ const double t227417 = (-9.0); set(self, NM(70), Value(t227417), SITE(144019)); t227417; });
(void)({ const double t227418 = (-1000000000.0); set(self, NM(3478), Value(t227418), SITE(144020)); t227418; });
(void)({ const bool t227419 = false; set(self, NM(3479), Value(t227419), SITE(144021)); t227419; });
(void)({ const Value t227420 = null; set(self, NM(1626), t227420, SITE(144022)); t227420; });
(void)({ const double t227421 = (-1000000000.0); set(self, NM(1321), Value(t227421), SITE(144023)); t227421; });
(void)({ const double t227422 = (-1000000000.0); set(self, NM(2646), Value(t227422), SITE(144024)); t227422; });
(void)({ const Value t227423 = Value(array()); set(self, NM(62), t227423, SITE(144025)); t227423; });
(void)({ const Value t227424 = null; set(self, NM(599), t227424, SITE(144026)); t227424; });
(void)({ const double t227425 = 0.0; set(self, NM(775), Value(t227425), SITE(144027)); t227425; });
(void)({ const double t227426 = 0.0; set(self, NM(3469), Value(t227426), SITE(144028)); t227426; });
(void)({ const Value t227427 = Value(object()); set(self, NM(1904), t227427, SITE(144029)); t227427; });
(void)({ const Value t227428 = Value(object()); set(self, NM(3480), t227428, SITE(144030)); t227428; });
(void)({ const double t227429 = 0.0; set(self, NM(3481), Value(t227429), SITE(144031)); t227429; });
(void)({ const Value t227430 = null; set(self, NM(3482), t227430, SITE(144032)); t227430; });
(void)({ const Value t227431 = null; set(self, NM(359), t227431, SITE(144033)); t227431; });
(void)({ const double t227433 = (70.0 + (90.0 * num(({ const Value t227432 = self; invoke(t227432, NM(1250), SITE(144034), nullptr, uint32_t(0)); })))); set(self, NM(1512), Value(t227433), SITE(144035)); t227433; });
(void)({ const Value t227434 = Value(array()); set(self, NM(194), t227434, SITE(144036)); t227434; });
(void)({ const double t227435 = 3.0; set(self, NM(59), Value(t227435), SITE(144037)); t227435; });
(void)({ const Value t227437 = ({ const Value t227436 = get(self, NM(1716), SITE(144038)); !t227436.none() ? t227436 : Value(0.0); }); set(self, NM(1716), t227437, SITE(144039)); t227437; });
return undefined;
}
// load 138040
static Sleeper g15951(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land_90446 = c[0]; Value t228686 = c[1]; if (t228686.undef()) t228686 = null; Value index_90447 = t228686; 
(void)(land_90446 = ({ const Value t228687[] = {land_90446}; call(G.landOf2_4185, undefined, t228687, uint32_t(1)); }));
if (({ Value t228688 = get(self, NM(63), SITE(145214)); !equal(t228688, land_90446); })) {
{
(void)({ const Value t228689 = self; ({ const Value t228690[] = {Value(0.4)}; invoke(t228689, NM(3522), SITE(145215), t228690, uint32_t(1)); }); });
for (Walk t228691(({ Arr* t228692 = array(1); spread(t228692, get(self, NM(1341), SITE(145216))); Value{t228692}; })); t228691.next();) { Value v_90448 = t228691.now();
(void)({ const Value t228693 = self; ({ const Value t228694[] = {v_90448, Value(0.4)}; invoke(t228693, NM(893), SITE(145217), t228694, uint32_t(2)); }); });
}
(void)({ const Value t228695 = Value(array()); set(self, NM(424), t228695, SITE(145218)); t228695; });
(void)({ const Value t228696 = get(self, NM(1375), SITE(145219)); invoke(t228696, NM(161), SITE(145220), nullptr, uint32_t(0)); });
(void)({ const Value t228697 = null; set(self, NM(3519), t228697, SITE(145221)); t228697; });
(void)({ const Value t228698 = get(self, NM(2778), SITE(145222)); invoke(t228698, NM(161), SITE(145223), nullptr, uint32_t(0)); });
(void)({ const Value t228699 = get(self, NM(3520), SITE(145224)); invoke(t228699, NM(161), SITE(145225), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t228700 = land_90446; set(self, NM(63), t228700, SITE(145226)); t228700; });
if (truthy(get(self, NM(1802), SITE(145227)))) {
co_return undefined;
}
{ bool t228703 = false; Value t228702; try {
Value d_90449 = ({ const Value t228710 = index_90447; truthy(t228710) ? t228710 : (co_await Wait{({ const Value t228705 = self; Value t228704 = get(t228705, NM(1891), SITE(145228)); if (!truthy(t228704)) { t228704 = ({ const Value t228708 = ({ const Value t228706[] = {({ const Value t228707[] = {TX(13650), TX(12880)}; construct(global(NM(3064), SITE(145231)), t228707, uint32_t(2)); })}; call(global(NM(1189), SITE(145230)), undefined, t228706, uint32_t(1)); }); ({ const Value t228709[] = {Value(function(w15952, "", 1, {}, 2))}; invoke(t228708, NM(1200), SITE(145232), t228709, uint32_t(1)); }); }); set(t228705, NM(1891), t228704, SITE(145229)); } t228704; })}); });
(void)({ const Value t228711 = get(d_90449, NM(3385), SITE(145233)); set(self, NM(3385), t228711, SITE(145234)); t228711; });
(void)({ const Value t228712 = get(self, NM(3520), SITE(145235)); invoke(t228712, NM(161), SITE(145236), nullptr, uint32_t(0)); });
(void)({ const Value t228713 = get(d_90449, NM(2223), SITE(145237)); set(self, NM(3517), t228713, SITE(145238)); t228713; });
(void)({ const bool t228714 = true; set(self, NM(1802), Value(t228714), SITE(145239)); t228714; });
}
 catch (Thrown& t228701) { t228703 = true; t228702 = t228701.v; } if (t228703) { Value e_90451 = t228702;
(void)({ const Value t228715 = null; set(self, NM(1891), t228715, SITE(145240)); t228715; });
(void)({ const Value t228716 = global(NM(2184), SITE(145241)); ({ const Value t228717[] = {TX(13651), e_90451}; invoke(t228716, NM(58), SITE(145242), t228717, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w15951(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15951(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// decode 138543
Value w16007(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_90654 = c[0]; 
Value c2_90655 = get(self, NM(3433), SITE(145995));
return ({ const Value t229521 = ({ const Value t229519 = ({ const Value t229517 = self; ({ const Value t229518[] = {id_90654}; invoke(t229517, NM(1189), SITE(145996), t229518, uint32_t(1)); }); }); ({ const Value t229520[] = {Value(function(w16008, "", 1, {c2_90655}, 2))}; invoke(t229519, NM(1200), SITE(145997), t229520, uint32_t(1)); }); }); ({ const Value t229522[] = {Value(function(w16010, "", 0, {}, 2))}; invoke(t229521, NM(2346), SITE(145998), t229522, uint32_t(1)); }); });
}
// of2 139373
Value f16087(Value n3_91026, Value all6_91024) { 
return ({ const Value t230688 = all6_91024; ({ const Value t230689[] = {Value(function(w16088, "", 1, {n3_91026}, 2))}; invoke(t230688, NM(4), SITE(147130), t230689, uint32_t(1)); }); });
}
// any 139540
Value w16141(const Call& c) { (void)c;     Value l_91163 = c[0]; 
return element(l_91163, double(i32(({ double t231010 = chance(); (t231010 * num(lengthOf(l_91163, SITE(147371)))); })) | i32(0.0)));
}
// X 139611
Value w16143(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_91165 = c[0]; 
return ({ Value t231033 = get(self, NM(1039), SITE(147393)); add(t231033, Value((num(m3_91165) * num(get(get(self, NM(150), SITE(147394)), NM(117), SITE(147395)))))); });
}
// constructor 141681
Value w16319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t233888 = false; set(self, NM(81), Value(t233888), SITE(149955)); t233888; });
(void)({ const double t233889 = 0.0; set(self, NM(76), Value(t233889), SITE(149956)); t233889; });
(void)({ const Value t233890 = null; set(self, NM(1181), t233890, SITE(149957)); t233890; });
(void)({ const double t233891 = 0.0; set(self, NM(2414), Value(t233891), SITE(149958)); t233891; });
(void)({ const double t233892 = 0.0; set(self, NM(835), Value(t233892), SITE(149959)); t233892; });
(void)({ const double t233893 = 0.0; set(self, NM(104), Value(t233893), SITE(149960)); t233893; });
return self;
}
// step 142685
Value w16425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_92618 = c[0]; Value now3_92619 = c[1]; 
double dt_92620 = (truthy(get(self, NM(104), SITE(151685))) ? Jmin(0.2, ((num(now3_92619) - num(get(self, NM(104), SITE(151684)))) / 1000.0)) : 0.0);
(void)({ const Value t235293 = now3_92619; set(self, NM(104), t235293, SITE(151686)); t235293; });

if (equal(get(self, NM(528), SITE(151687)), null)) {
{
(void)({ const double t235294 = f16426(raw_92618); set(self, NM(528), Value(t235294), SITE(151688)); t235294; });
(void)({ const Value t235295 = raw_92618; set(self, NM(150), t235295, SITE(151689)); t235295; });
}
}
(void)({ const Value t235296 = self; const Value t235298 = get(t235296, NM(150), SITE(151690)); const Value t235299 = add(t235298, Value(((num(raw_92618) - num(get(self, NM(150), SITE(151691)))) * (1.0 - std::exp(((-dt_92620) / 0.05)))))); set(t235296, NM(150), t235299, SITE(151692)); t235299; });
double d_92622 = ({ Value t235300 = get(self, NM(150), SITE(151693)); (num(t235300) - num(get(self, NM(528), SITE(151694)))); });
(void)({ const double t235301 = d_92622; set(self, NM(3184), Value(t235301), SITE(151695)); t235301; });
if ((std::fabs(d_92622) < G.BACK4_4294)) {
{
(void)({ const double t235302 = 0.0; set(self, NM(904), Value(t235302), SITE(151696)); t235302; });
(void)({ const double t235303 = f16426(add(get(self, NM(528), SITE(151697)), Value((d_92622 * (1.0 - std::exp(((-dt_92620) / 6.0))))))); set(self, NM(528), Value(t235303), SITE(151698)); t235303; });
}
}
if ((!truthy(get(self, NM(904), SITE(151699))) && (std::fabs(d_92622) > G.OUT3_4293))) {
{
(void)({ const double t235304 = Jsign(d_92622); set(self, NM(904), Value(t235304), SITE(151700)); t235304; });
if (truthy(({ const Value t235305 = self; invoke(t235305, NM(1577), SITE(151701), nullptr, uint32_t(0)); }))) {
(void)({ const Value t235306 = self; ({ const Value t235307[] = {get(self, NM(904), SITE(151702))}; invoke(t235306, NM(2281), SITE(151703), t235307, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 142935
Value w16453(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_92703 = c.fn->held_()[0];  Value c2_92708 = c[0]; 
return ({ const Value t235591 = self; ({ const Value t235592[] = {p_92703, c2_92708}; invoke(t235591, NM(1610), SITE(151893), t235592, uint32_t(2)); }); });
}
// ollieDoes 143969
Value w16523(const Call& c) { Globals& G = *now_; (void)c;     Value i_92882 = c[0]; Value part_92883 = c[1]; 
return Value(((equal(part_92883, TX(242)) || equal(part_92883, TX(2756))) || (less(get(element(G.CARS4_4344, i_92882), NM(374), SITE(152265)), Value(1996.0), 0) && !equal(part_92883, TX(2596)))));
}
// tellsOf 144294
Value w16600(const Call& c) { (void)c;     Value car3_93026 = c[0]; 
return ({ const Value t236292 = ({ const Value t236290 = get(car3_93026, NM(1838), SITE(152447)); ({ const Value t236291[] = {Value(function(w16601, "", 1, {car3_93026}, 2))}; invoke(t236290, NM(4), SITE(152448), t236291, uint32_t(1)); }); }); ({ const Value t236293[] = {Value(function(w16602, "", 1, {}, 2))}; invoke(t236292, NM(41), SITE(152449), t236293, uint32_t(1)); }); });
}
// text 144676
Value w16643(const Call& c) { (void)c;      
return TX(13924);
}
// sell 144943
Value w16741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93210 = c[0]; Value id_93211 = c[1]; 
(void)({ const Value t236741[] = {s2_93210}; call(G.free2_4494, undefined, t236741, uint32_t(1)); });
Value c2_93212 = ({ const Value t236742[] = {s2_93210, id_93211}; call(G.own7_4430, undefined, t236742, uint32_t(2)); });
(void)({ const Value t236743[] = {Value(!truthy(({ Value t236745; t236745 = ({ const Value t236746 = c2_93212; if (t236746.none()) goto L236744; get(t236746, NM(1855), SITE(152809)); }); L236744: t236745; }))), TX(13998)}; call(G.need2_4493, undefined, t236743, uint32_t(2)); });
(void)({ const Value t236747[] = {({ const Value t236751 = ({ const Value t236748 = c2_93212; !truthy(t236748) ? t236748 : Value(!truthy(get(c2_93212, NM(1841), SITE(152810)))); }); !truthy(t236751) ? t236751 : Value(({ Value t236750 = get(c2_93212, NM(904), SITE(152811)); less(t236750, ({ const Value t236749[] = {s2_93210}; call(G.stamp2_4429, undefined, t236749, uint32_t(1)); }), 2); })); }), TX(13999)}; call(G.need2_4493, undefined, t236747, uint32_t(2)); });
(void)({ const Value t236752[] = {Value(!truthy(get(c2_93212, NM(1990), SITE(152812)))), G.NOTYOURS_4535}; call(G.need2_4493, undefined, t236752, uint32_t(2)); });
Value v_93213 = ({ const Value t236753[] = {c2_93212, ({ const Value t236754[] = {c2_93212}; call(G.dealer_4453, undefined, t236754, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t236753, uint32_t(2)); });
(void)f4660(s2_93210, v_93213, TX(3166));
(void)({ const Value t236757 = ({ const Value t236755 = get(s2_93210, NM(1375), SITE(152813)); ({ const Value t236756[] = {Value(function(w16742, "", 1, {c2_93212}, 2))}; invoke(t236755, NM(4), SITE(152814), t236756, uint32_t(1)); }); }); set(s2_93210, NM(1375), t236757, SITE(152815)); t236757; });
(void)({ const Value t236760 = ({ const Value t236758 = get(s2_93210, NM(1861), SITE(152816)); ({ const Value t236759[] = {Value(function(w16743, "", 1, {c2_93212}, 2))}; invoke(t236758, NM(4), SITE(152817), t236759, uint32_t(1)); }); }); set(s2_93210, NM(1861), t236760, SITE(152818)); t236760; });
(void)({ const Value t236761[] = {s2_93210, ({ const Value t236762[] = {s2_93210, TX(4335), listed({glue({TX(2786), ({ const Value t236763[] = {get(c2_93212, NM(92), SITE(152819))}; call(G.the_4354, undefined, t236763, uint32_t(1)); }), TX(14000), ({ const Value t236764[] = {v_93213}; call(G.money_4333, undefined, t236764, uint32_t(1)); }), TX(14001)}), glue({({ const Value t236765[] = {get(c2_93212, NM(92), SITE(152820))}; call(G.The_4355, undefined, t236765, uint32_t(1)); }), TX(14002), ({ const Value t236766[] = {v_93213}; call(G.money_4333, undefined, t236766, uint32_t(1)); }), TX(14003)})})}; call(G.say2_4342, undefined, t236762, uint32_t(3)); })}; call(G.note_4400, undefined, t236761, uint32_t(2)); });
return undefined;
}
// pays 146588
Value w16854(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93511 = c[0]; Value v_93512 = c[1]; 
return Value(Jround((num(v_93512) * num(({ Value t237851 = G.LEVELPAY_4373; element(t237851, get(s2_93511, NM(401), SITE(153686))); })))));
}
// function 146659
Value w16870(const Call& c) { (void)c;     Value __93543 = c[0]; Value k_93544 = c[1]; 
return add(TX(3400), k_93544);
}
// function 146666
Value w16874(const Call& c) { (void)c;   const Value day17_93550 = c.fn->held_()[0];  Value x_93554 = c[0]; 
return Value(equal(get(get(x_93554, NM(529), SITE(153896)), NM(231), SITE(153897)), day17_93550));
}
// function 146670
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93562 = c[0]; 
return ({ const Value t238035[] = {glue({TX(14236), ({ const Value t238036[] = {get(c2_93562, NM(92), SITE(153931))}; call(G.the_4354, undefined, t238036, uint32_t(1)); })}), listed({TX(1100), Value(toStr(get(c2_93562, NM(1), SITE(153932))))}), made(SHAPE(681), {TX(14237)})}; call(G.go_4551, undefined, t238035, uint32_t(3)); });
}
// constructor 148363
Value w17180(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_94262 = c[0]; Value x_94263 = c[1]; Value t240343 = c[2]; if (t240343.undef()) t240343 = Value(object()); Value o_94264 = t240343; 
(void)({ const Value t240344 = who4_94262; set(self, NM(889), t240344, SITE(156457)); t240344; });
(void)({ const Value t240345 = x_94263; set(self, NM(0), t240345, SITE(156458)); t240345; });
(void)({ const Value t240347 = ({ const Value t240346 = get(o_94264, NM(6), SITE(156459)); truthy(t240346) ? t240346 : Value(0.0); }); set(self, NM(104), t240347, SITE(156460)); t240347; });
(void)({ const Value t240348 = o_94264; set(self, NM(94), t240348, SITE(156461)); t240348; });
(void)({ const Value t240350 = (truthy(({ const bool t240349 = less(get(self, NM(104), SITE(156462)), Value(0.0), 1); !t240349 ? Value(t240349) : get(o_94264, NM(931), SITE(156463)); })) ? listed({listed({Value(0.0), x_94263, TX(51), made(SHAPE(860), {Value(1.0)})})}) : Value(array())); set(self, NM(117), t240350, SITE(156464)); t240350; });
if ((less(get(self, NM(104), SITE(156465)), Value(0.0), 1) && !truthy(get(o_94264, NM(931), SITE(156466))))) {
(void)({ const Value t240351 = get(self, NM(117), SITE(156467)); ({ const Value t240352[] = {listed({Value(0.0), x_94263, TX(51)})}; invoke(t240351, NM(5), SITE(156468), t240352, uint32_t(1)); }); });
}
return self;
}
// kettle 148428
Value w17208(const Call& c) { Globals& G = *now_; (void)c;      
return G.kettle_4657;
}
// heightFor 148459
Value w17228(const Call& c) { (void)c;     Value G15_94296 = c[0]; 
return Value((equal(get(G15_94296, NM(9), SITE(156518)), TX(1275)) ? 0.0 : 0.36));
}
// at 149492
Value w17338(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94629 = c.fn->held_()[0]; const Value t0_94631 = c.fn->held_()[1]; const Value x_94630 = c.fn->held_()[2];  Value t_94632 = c[0]; 
return made(SHAPE(2416), {({ const Value t241220 = w_94629; ({ const Value t241221[] = {t_94632}; invoke(t241220, NM(6), SITE(157081), t241221, uint32_t(1)); }); }), made(SHAPE(2417), {Value(less(t_94632, t0_94631, 0)), ({ const Value t241222[] = {t_94632, t0_94631, add(t0_94631, Value(2.4))}; call(G.on4_4637, undefined, t241222, uint32_t(3)); })}), (truthy(({ const Value t241223[] = {t_94632, t0_94631, add(t0_94631, Value(2.4))}; call(G.on4_4637, undefined, t241223, uint32_t(3)); })) ? listed({Value(function(w17339, "", 1, {x_94630, t_94632}, 2))}) : Value(array()))});
}
// idle 149647
Value w17406(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle3_6337;
}
// function 150103
Value w17452(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94771 = c.fn->held_()[0];  Value p_94786 = c[0]; 
(void)({ const Value t241691 = p_94786; ({ const Value t241692[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1438), G.INK12_4702, Value(0.01)}; invoke(t241691, NM(108), SITE(157442), t241692, uint32_t(7)); }); });
(void)({ const Value t241693 = p_94786; ({ const Value t241694[] = {Value(toStr(get(get(c2_94771, NM(64), SITE(157443)), NM(1676), SITE(157444)))), Value(0.35), Value(0.1), Value(0.2), TX(14857), TX(34), Value(600.0)}; invoke(t241693, NM(104), SITE(157445), t241694, uint32_t(7)); }); });
return undefined;
}
// function 150153
Value w17464(const Call& c) { (void)c;   const Value r_94820 = c.fn->held_()[0];  Value p2_94824 = c[0]; 
return ({ const Value t241779 = p2_94824; ({ const Value t241780[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t241782 = listed({TX(14866), TX(14867), TX(14863)}); element(t241782, double(i32((num(({ const Value t241781[] = {Value(2.0)}; call(r_94820, undefined, t241781, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t241779, NM(599), SITE(157541), t241780, uint32_t(6)); }); });
}
// cup 150351
Value w17495(const Call& c) { Globals& G = *now_; (void)c;     Value p_94900 = c[0]; Value n3_94901 = c[1]; 
(void)({ const Value t242025 = p_94900; ({ const Value t242026[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4007)}; invoke(t242025, NM(108), SITE(157690), t242026, uint32_t(5)); }); });
(void)({ const Value t242027 = p_94900; ({ const Value t242028[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3596), Value(0.0)}; invoke(t242027, NM(108), SITE(157691), t242028, uint32_t(6)); }); });
(void)({ const Value t242029 = p_94900; ({ const Value t242030[] = {TX(14914), ({ const Value t242031 = p_94900; ({ const Value t242032[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(14915)}), listed({Value(0.4), TX(14916)}), listed({Value(1.0), TX(14917)})}; invoke(t242031, NM(201), SITE(157692), t242032, uint32_t(7)); }); })}; invoke(t242029, NM(766), SITE(157693), t242030, uint32_t(2)); }); });
for (Walk t242033(listed({Value((-1.0)), Value(1.0)})); t242033.next();) { Value d_94902 = t242033.now();
(void)({ const Value t242034 = p_94900; ({ const Value t242035[] = {Value((num(d_94902) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU72_4719, TX(3596), Value(0.009)}; invoke(t242034, NM(158), SITE(157694), t242035, uint32_t(7)); }); });
}
(void)({ const Value t242036 = p_94900; ({ const Value t242037[] = {Value(toStr(add(n3_94901, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(14918)}; invoke(t242036, NM(104), SITE(157695), t242037, uint32_t(5)); }); });
return undefined;
}
// function 150847
Value w17537(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_95002 = c.fn->held_()[0];  Value p_95003 = c[0]; 
(void)({ const Value t242341[] = {p_95003, made(SHAPE(568), {TX(14962)})}; call(G.radio_1376, undefined, t242341, uint32_t(2)); });
if (truthy(get(get(c2_95002, NM(64), SITE(157898)), NM(2224), SITE(157899)))) {
{ double n3_95004 = 0.0;
for (; (n3_95004 < 3.0); (n3_95004 = (n3_95004 + 1.0))) {
{
const Value t242344 = listOf(({ Value t242343 = get(c2_95002, NM(104), SITE(157900)); f48(t242343, Value(0.4), Value(n3_95004), Value(9.0)); })); Value f3_95005 = element(t242344, 0.0); Value r_95006 = element(t242344, 1.0);
(void)({ const Value t242345 = p_95003; ({ const Value t242346[] = {(less(({ const Value t242347[] = {Value(1.0)}; call(r_95006, undefined, t242347, uint32_t(1)); }), Value(0.5), 0) ? TX(14963) : TX(14964)), Value(({ double t242350 = (0.08 + (num(({ const Value t242348[] = {Value(2.0)}; call(r_95006, undefined, t242348, uint32_t(1)); })) * 0.16)); (t242350 + (0.05 * std::sin(({ double t242349 = (num(get(c2_95002, NM(104), SITE(157901))) * 2.0); (t242349 + n3_95004); })))); })), Value((0.24 + (num(f3_95005) * 0.4))), Value(0.11), glue({TX(14965), Value((0.8 * std::sin((num(f3_95005) * M_PI)))), TX(76)})}; invoke(t242345, NM(104), SITE(157902), t242346, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 151456
Value w17643(const Call& c) { (void)c;   const Value c2_95257 = c.fn->held_()[0]; const double a2_95258 = num(c.fn->held_()[1]);  Value p_95259 = c[0]; 
return ({ const Value t243151 = p_95259; ({ const Value t243152[] = {Value(0.0), Value(0.0), Value(function(w17644, "", 1, {c2_95257}, 2)), Value(a2_95258)}; invoke(t243151, NM(410), SITE(158438), t243152, uint32_t(4)); }); });
}
// hazy 151671
Value w17675(const Call& c) { Globals& G = *now_; (void)c;     Value x_95378 = c[0]; Value V3_95379 = c[1]; Value G15_95380 = c[2]; Value i_95381 = c[3]; Value t_95382 = c[4]; Value n3_95383 = c[5]; Value t243481 = c[6]; if (t243481.undef()) t243481 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_95384 = t243481; Value t243482 = c[7]; if (t243482.undef()) t243482 = Value(0.4); Value a2_95385 = t243482; 
Value E2_95386 = ({ Value t243484; t243484 = ({ const Value t243485 = get(element(G.ART_1167, i_95381), NM(1030), SITE(158635)); if (t243485.none()) goto L243483; element(t243485, 0.0); }); L243483: t243484; }); Value k_95387 = get(V3_95379, NM(117), SITE(158636)); Value X_95388 = (truthy(E2_95386) ? get(E2_95386, NM(0), SITE(158637)) : get(G15_95380, NM(514), SITE(158638))); Value Y_95389 = (truthy(E2_95386) ? get(E2_95386, NM(33), SITE(158639)) : Value(0.3));
{ double q2_95390 = 0.0;
for (; less(Value(q2_95390), n3_95383, 0); (q2_95390 = (q2_95390 + 1.0))) {
{
Value f3_95391 = f47(t_95382, 0.5, q2_95390, n3_95383, undefined);
(void)({ double t243491 = ({ Value t243489 = ({ const Value t243487 = V3_95379; ({ const Value t243488[] = {X_95388}; invoke(t243487, NM(90), SITE(158640), t243488, uint32_t(1)); }); }); (num(t243489) - ((0.12 + (num(f3_95391) * 1.1)) * num(k_95387))); }); double t243492 = ({ Value t243490 = get(V3_95379, NM(33), SITE(158641)); (num(t243490) - (num(add(Y_95389, Value((num(f3_95391) * 0.5)))) * num(k_95387))); }); double t243493 = ((0.06 + (num(f3_95391) * 0.32)) * num(k_95387)); double t243494 = (num(a2_95385) * (1.0 - num(f3_95391))); f55(x_95378, Value(t243491), Value(t243492), t243493, col_95384, Value(t243494), Value(q2_95390)); });
}
} }
return undefined;
}
// function 151680
Value w17681(const Call& c) { (void)c;   const Value G15_95392 = c.fn->held_()[0];  Value q2_95402 = c[0]; 
return Value((({ Value t243527 = element(q2_95402, 0.0); less(t243527, get(G15_95392, NM(512), SITE(158663)), 0); }) && less(element(q2_95402, 1.0), Value(0.6), 1)));
}
// nuts 152489
Value w17750(const Call& c) { Globals& G = *now_; (void)c;     Value p_95573 = c[0]; Value x_95574 = c[1]; Value y_95575 = c[2]; Value t_95576 = c[3]; Value t243818 = c[4]; if (t243818.undef()) t243818 = Value(0.054); Value r_95577 = t243818; Value one7_95578 = c[5]; 
if (truthy(one7_95578)) {
{
if (less(t_95576, Value(0.8), 0)) {
(void)({ const Value t243819 = p_95573; ({ const Value t243820[] = {x_95574, y_95575, Value(0.02), TX(3501), Value(0.8)}; invoke(t243819, NM(94), SITE(158836), t243820, uint32_t(5)); }); });
}
return undefined;
}
}
{ double n3_95579 = 0.0;
for (; (n3_95579 < 5.0); (n3_95579 = (n3_95579 + 1.0))) {
if (less(t_95576, Value(({ double t243822 = (n3_95579 + 1.0); (t243822 * G.NUT_4833); })), 0)) {
{
double a2_95580 = ((({ double t243823 = n3_95579; (t243823 * num(G.TAU75_4830)); }) / 5.0) + 0.3);
(void)({ const Value t243824 = p_95573; ({ const Value t243825[] = {add(x_95574, Value((std::cos(a2_95580) * num(r_95577)))), add(y_95575, Value((std::sin(a2_95580) * num(r_95577)))), Value(0.012), TX(3501), Value(0.6)}; invoke(t243824, NM(94), SITE(158837), t243825, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 153542
Value w17884(const Call& c) { (void)c;     Value q2_95946 = c[0]; 
return listed({q2_95946, TX(3677), Value((-3.0)), Value(0.15)});
}
// begin 154142
Value w17972(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_96153 = c[0]; Value v_96154 = c[1]; 
Value lag_96155 = ({ const Value t245246 = ({ const Value t245245 = get(c2_96153, NM(3774), SITE(160010)); truthy(t245245) ? t245245 : get(c2_96153, NM(3775), SITE(160011)); }); truthy(t245246) ? t245246 : Value(0.0); }); double w_96156 = (({ Value t245248 = ({ const Value t245247 = v_96154; invoke(t245247, NM(2555), SITE(160012), nullptr, uint32_t(0)); }); (num(t245248) - num(get(get(v_96154, NM(529), SITE(160013)), NM(167), SITE(160014)))); }) - num(lag_96155)); Value g_96157 = ({ const Value t245249 = c2_96153; invoke(t245249, NM(3452), SITE(160015), nullptr, uint32_t(0)); }); Value p_96158 = ({ Value t245251; t245251 = ({ const Value t245252 = c2_96153; const Value t245253 = get(t245252, NM(3462), SITE(160016)); if (t245253.none()) goto L245250; call(t245253, t245252, nullptr, uint32_t(0)); }); L245250: t245251; }); Value s2_96159 = ({ const Value t245254 = c2_96153; invoke(t245254, NM(3457), SITE(160017), nullptr, uint32_t(0)); }); double from3_96160 = Jmax(0.0, (-w_96156)); Value a2_96161 = add(get(c2_96153, NM(3434), SITE(160018)), Value(Jmax(0.0, w_96156)));
(void)({ const Value t245257 = ({ const Value t245255 = get(self, NM(3769), SITE(160019)); ({ const Value t245256[] = {get(v_96154, NM(97), SITE(160020))}; invoke(t245255, NM(159), SITE(160021), t245256, uint32_t(1)); }); }); set(s2_96159, NM(1643), t245257, SITE(160022)); t245257; });
if (truthy(get(get(v_96154, NM(529), SITE(160023)), NM(917), SITE(160024)))) {
{
(void)({ const bool t245258 = true; set(s2_96159, NM(917), Value(t245258), SITE(160025)); t245258; });
(void)({ const Value t245259 = get(get(v_96154, NM(529), SITE(160028)), NM(917), SITE(160029)); const Value t245260 = listOf(t245259); ({ const Value t245261 = element(t245260, 0.0); set(s2_96159, NM(3466), t245261, SITE(160026)); t245261; }); ({ const Value t245262 = element(t245260, 1.0); set(s2_96159, NM(3467), t245262, SITE(160027)); t245262; }); t245259; });
}
}
if ((!truthy(get(get(v_96154, NM(529), SITE(160030)), NM(917), SITE(160031))) && less(Value(from3_96160), get(get(v_96154, NM(529), SITE(160032)), NM(64), SITE(160033)), 3))) {
{
(void)({ const bool t245263 = true; set(v_96154, NM(908), Value(t245263), SITE(160034)); t245263; });
(void)({ const Value t245264 = null; set(v_96154, NM(824), t245264, SITE(160035)); t245264; });
return undefined;
}
}
Value mid6_96162 = ({ const bool t245265 = (from3_96160 > 0.02); t245265 ? Value(t245265) : get(get(v_96154, NM(529), SITE(160036)), NM(917), SITE(160037)); });
(void)({ const Value t245266 = get(g_96157, NM(603), SITE(160038)); ({ const Value t245267[] = {(truthy(mid6_96162) ? Value(0.0) : get(v_96154, NM(454), SITE(160039))), a2_96161}; invoke(t245266, NM(3459), SITE(160040), t245267, uint32_t(2)); }); });
if (truthy(mid6_96162)) {
(void)({ const Value t245268 = get(g_96157, NM(603), SITE(160041)); ({ const Value t245269[] = {get(v_96154, NM(454), SITE(160042)), add(a2_96161, Value(0.03))}; invoke(t245268, NM(3460), SITE(160043), t245269, uint32_t(2)); }); });
}
if (truthy(get(get(v_96154, NM(94), SITE(160044)), NM(1367), SITE(160045)))) {
{
Value f3_96164 = ({ const Value t245270 = c2_96153; invoke(t245270, NM(3453), SITE(160046), nullptr, uint32_t(0)); });
(void)({ const Value t245271 = TX(13543); set(f3_96164, NM(68), t245271, SITE(160047)); t245271; });
(void)({ Value t245273 = get(f3_96164, NM(3454), SITE(160050)); ({ const double t245272 = ((5200.0 * (1.0 - num(get(get(v_96154, NM(94), SITE(160048)), NM(1367), SITE(160049))))) + 700.0); set(t245273, NM(475), Value(t245272), SITE(160051)); t245272; }); });
(void)({ const double t245274 = 0.5; set(get(f3_96164, NM(1135), SITE(160052)), NM(475), Value(t245274), SITE(160053)); t245274; });
(void)({ const Value t245275 = s2_96159; ({ const Value t245276[] = {f3_96164}; invoke(t245275, NM(3444), SITE(160054), t245276, uint32_t(1)); }); });
(void)({ const Value t245277 = f3_96164; ({ const Value t245278[] = {g_96157}; invoke(t245277, NM(3444), SITE(160055), t245278, uint32_t(1)); }); });
}
} else {
(void)({ const Value t245279 = s2_96159; ({ const Value t245280[] = {g_96157}; invoke(t245279, NM(3444), SITE(160056), t245280, uint32_t(1)); }); });
}
Value to_96163 = ({ const Value t245281 = self; ({ const Value t245282[] = {c2_96153}; invoke(t245281, NM(904), SITE(160057), t245282, uint32_t(1)); }); });
if (truthy(p_96158)) {
{
(void)({ Value t245284 = get(p_96158, NM(718), SITE(160059)); ({ const Value t245283 = get(v_96154, NM(6), SITE(160058)); set(t245284, NM(475), t245283, SITE(160060)); t245283; }); });
(void)({ const Value t245285 = g_96157; ({ const Value t245286[] = {p_96158}; invoke(t245285, NM(3444), SITE(160061), t245286, uint32_t(1)); }); });
}
}
(void)({ const Value t245288 = ({ const Value t245287 = p_96158; truthy(t245287) ? t245287 : g_96157; }); ({ const Value t245289[] = {get(to_96163, NM(326), SITE(160062))}; invoke(t245288, NM(3444), SITE(160063), t245289, uint32_t(1)); }); });
if (truthy(get(to_96163, NM(468), SITE(160064)))) {
(void)({ const Value t245290 = g_96157; ({ const Value t245291[] = {get(to_96163, NM(468), SITE(160065))}; invoke(t245290, NM(3444), SITE(160066), t245291, uint32_t(1)); }); });
}
(void)({ const Value t245292 = Value(function(w17973, "", 0, {v_96154, s2_96159, g_96157, p_96158}, 2)); set(s2_96159, NM(3464), t245292, SITE(160067)); t245292; });
(void)({ const Value t245293 = s2_96159; ({ const Value t245294[] = {a2_96161, Value(from3_96160)}; invoke(t245293, NM(912), SITE(160068), t245294, uint32_t(2)); }); });
(void)({ const Value t245295 = global(NM(2), SITE(160069)); ({ const Value t245296[] = {v_96154, made(SHAPE(2491), {s2_96159, g_96157, a2_96161, Value(from3_96160), c2_96153})}; invoke(t245295, NM(406), SITE(160070), t245296, uint32_t(2)); }); });
return undefined;
}
// speak 154369
Value w17991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_96209 = c[0]; Value id_96210 = c[1]; Value t245528 = c[2]; if (t245528.undef()) t245528 = Value(0.0); Value wait_96211 = t245528; 
(void)({ const Value t245537 = made(SHAPE(2494), {who4_96209, id_96210, ({ const Value t245532 = ({ Value t245530; t245530 = ({ const Value t245531 = element(G.BY_4852, id_96210); if (t245531.none()) goto L245529; element(t245531, 3.0); }); L245529: t245530; }); truthy(t245532) ? t245532 : TX(26); }), Value((-num(wait_96211))), Value((1.5 + (num(lengthOf(({ const Value t245536 = ({ Value t245534; t245534 = ({ const Value t245535 = element(G.BY_4852, id_96210); if (t245535.none()) goto L245533; element(t245535, 3.0); }); L245533: t245534; }); truthy(t245536) ? t245536 : TX(26); }), SITE(160328))) * 0.055)))}); set(self, NM(1939), t245537, SITE(160329)); t245537; });
(void)({ Value t245539; t245539 = ({ const Value t245540 = self; const Value t245541 = get(t245540, NM(3780), SITE(160330)); if (t245541.none()) goto L245538; ({ const Value t245542[] = {id_96210}; call(t245541, t245540, t245542, uint32_t(1)); }); }); L245538: t245539; });
return undefined;
}
// function 154647
Value w18042(const Call& c) { (void)c;     Value q3_96335 = c[0]; 
return Value(equal(get(q3_96335, NM(1), SITE(160957)), TX(15196)));
}
// card 155205
Value w18143(const Call& c) { (void)c;     Value p_96642 = c[0]; Value x_96643 = c[1]; Value y_96644 = c[2]; Value w_96645 = c[3]; Value l_96646 = c[4]; Value t247064 = c[5]; if (t247064.undef()) t247064 = Value(0.0); Value tilt2_96647 = t247064; 
return ({ const Value t247065 = p_96642; ({ const Value t247066[] = {x_96643, y_96644, Value(function(w18144, "", 1, {w_96645, l_96646}, 2)), tilt2_96647}; invoke(t247065, NM(410), SITE(161870), t247066, uint32_t(4)); }); });
}
// function 155414
Value w18186(const Call& c) { (void)c;   const Value d_96742 = c.fn->held_()[0];  Value c2_96743 = c[0]; 
return f5561(c2_96743, d_96742);
}
// dataOf 155417
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96746 = c[0]; Value l_96747 = c[1]; Value coat3_96748 = c[2]; Value froms_96749 = c[3]; 
return made(SHAPE(2526), {get(l_96747, NM(1), SITE(161982)), get(get(l_96747, NM(910), SITE(161983)), NM(92), SITE(161984)), ({ const Value t247215[] = {get(l_96747, NM(910), SITE(161985))}; call(coat3_96748, undefined, t247215, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t247216 = froms_96749; ({ const Value t247217[] = {get(l_96747, NM(80), SITE(161986))}; invoke(t247216, NM(334), SITE(161987), t247217, uint32_t(1)); }); })))), ({ const Value t247218[] = {get(l_96747, NM(910), SITE(161988))}; call(G.marks4_4919, undefined, t247218, uint32_t(1)); }), get(s2_96746, NM(1826), SITE(161989)), ({ double t247219 = ((num(get(s2_96746, NM(374), SITE(161990))) - 1.0) * 20.0); add(Value(t247219), get(s2_96746, NM(1826), SITE(161991))); })});
}
// function 155545
Value w18201(const Call& c) { (void)c;     Value p3_96787 = c[0]; 
(void)({ const Value t247303 = p3_96787; ({ const Value t247304[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(204), Value(0.022)}; invoke(t247303, NM(223), SITE(162037), t247304, uint32_t(3)); }); });
(void)({ const Value t247305 = p3_96787; ({ const Value t247306[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3596), Value(0.0)}; invoke(t247305, NM(584), SITE(162038), t247306, uint32_t(3)); }); });
return undefined;
}
// spots 156250
Value w18303(const Call& c) { Globals& G = *now_; (void)c;     Value c2_97167 = c[0]; 
return ({ const Value t248189 = get(c2_97167, NM(766), SITE(162563)); Value t248188 = get(t248189, NM(779), SITE(162561)); if (!truthy(t248188)) { t248188 = ({ const Value t248190[] = {get(c2_97167, NM(766), SITE(162564))}; call(G.place6_5007, undefined, t248190, uint32_t(1)); }); set(t248189, NM(779), t248188, SITE(162562)); } t248188; });
}
// label 156756
Value w18374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_97390 = ({ Value t248937; t248937 = ({ const Value t248938 = get(self, NM(2049), SITE(163087)); if (t248938.none()) goto L248936; ({ const Value t248939[] = {Value(function(w18375, "", 1, {self}, 2))}; invoke(t248938, NM(332), SITE(163088), t248939, uint32_t(1)); }); }); L248936: t248937; }); bool key7_97391 = ({ const bool t248944 = !!truthy(({ Value t248941; t248941 = get(({ const Value t248942 = get(self, NM(3339), SITE(163089)); const Value t248943 = get(t248942, NM(3812), SITE(163090)); if (t248943.none()) goto L248940; call(t248943, t248942, nullptr, uint32_t(0)); }), NM(421), SITE(163091)); L248940: t248941; })); set(self, NM(421), Value(t248944), SITE(163092)); t248944; });
for (Keys t248945(get(self, NM(3799), SITE(163093))); t248945.next();) { Value id_97393 = t248945.now();
{
(void)({ const Value t248946 = element(get(self, NM(3799), SITE(163094)), id_97393); ({ const Value t248947[] = {TX(4490), Value(toStr(Value(equal(id_97393, get(self, NM(81), SITE(163095))))))}; invoke(t248946, NM(2249), SITE(163096), t248947, uint32_t(2)); }); });
(void)({ const Value t248948 = get(element(get(self, NM(3799), SITE(163097)), id_97393), NM(43), SITE(163098)); ({ const Value t248949[] = {TX(2376), Value(equal(id_97393, ({ const Value t248950 = get(self, NM(81), SITE(163099)); truthy(t248950) ? t248950 : get(self, NM(1252), SITE(163100)); })))}; invoke(t248948, NM(44), SITE(163101), t248949, uint32_t(2)); }); });
}
}
(void)({ const Value t248951 = get(get(self, NM(212), SITE(163102)), NM(43), SITE(163103)); ({ const Value t248952[] = {TX(15493), Value(!!truthy(get(self, NM(81), SITE(163104))))}; invoke(t248951, NM(44), SITE(163105), t248952, uint32_t(2)); }); });
(void)({ const Value t248953 = get(get(self, NM(212), SITE(163106)), NM(43), SITE(163107)); ({ const Value t248954[] = {TX(15226), Value(((!!truthy(get(self, NM(81), SITE(163108))) && !truthy(get(self, NM(502), SITE(163109)))) && ({ Value t248956 = get(self, NM(104), SITE(163110)); less(t248956, ({ Value t248955 = G.END_5033; element(t248955, get(self, NM(81), SITE(163111))); }), 0); })))}; invoke(t248953, NM(44), SITE(163112), t248954, uint32_t(2)); }); });
(void)({ Value t248964 = get(self, NM(1991), SITE(163117)); ({ const Value t248963 = (truthy(s2_97390) ? glue({TX(15494), ({ const Value t248962 = ({ Value t248958; t248958 = ({ const Value t248959 = get(self, NM(3339), SITE(163113)); const Value t248960 = get(t248959, NM(1642), SITE(163114)); if (t248960.none()) goto L248957; ({ const Value t248961[] = {get(s2_97390, NM(60), SITE(163115))}; call(t248960, t248959, t248961, uint32_t(1)); }); }); L248957: t248958; }); !t248962.none() ? t248962 : get(s2_97390, NM(60), SITE(163116)); }), TX(15495), (key7_97391 ? TX(15496) : TX(15497)), TX(15498)}) : glue({TX(15499), (key7_97391 ? TX(15496) : TX(15497)), TX(15500)})); set(t248964, NM(2246), t248963, SITE(163118)); t248963; }); });
return undefined;
}
// box10 156964
Value f18395(Value a2_97505, Value b_97506, Value c3_97507, Value d_97508, Value col_97509, Value x_97487) { Globals& G = *now_; 
(void)({ const Value t249314 = col_97509; set(x_97487, NM(49), t249314, SITE(163497)); t249314; });
(void)({ const Value t249315 = x_97487; ({ const Value t249316[] = {a2_97505, b_97506, c3_97507, d_97508}; invoke(t249315, NM(243), SITE(163498), t249316, uint32_t(4)); }); });
(void)({ const Value t249317 = G.INK18_5023; set(x_97487, NM(140), t249317, SITE(163499)); t249317; });
(void)({ const double t249318 = 1.0; set(x_97487, NM(144), Value(t249318), SITE(163500)); t249318; });
(void)({ const Value t249319 = x_97487; ({ const Value t249320[] = {a2_97505, b_97506, c3_97507, d_97508}; invoke(t249319, NM(338), SITE(163501), t249320, uint32_t(4)); }); });
return undefined;
}
// function 157516
Value w18469(const Call& c) { (void)c;     Value q2_97894 = c[0]; 
return element(q2_97894, 1.0);
}
// function 158134
Value w18550(const Call& c) { (void)c;   const Value z_98154 = c.fn->held_()[0]; const Value top2_98159 = c.fn->held_()[1];  Value o2_98165 = c[0]; 
return Value(less(({ Value t250956 = ({ Value t250955 = element(z_98154, o2_98165); add(t250955, element(z_98154, add(o2_98165, Value(1.0)))); }); add(t250956, element(z_98154, add(o2_98165, Value(2.0)))); }), top2_98159, 3));
}
// function 158671
Value w18618(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_98520 = truthy(c.fn->held_()[0]); const double hit2_98522 = num(c.fn->held_()[1]); const Value on13_98521 = c.fn->held_()[2];  Value p3_98525 = c[0]; 
(void)({ const Value t251756 = p3_98525; ({ const Value t251757[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(15800), G.INK21_5095, Value(0.01)}; invoke(t251756, NM(108), SITE(165108), t251757, uint32_t(7)); }); });
(void)({ const Value t251758 = p3_98525; ({ const Value t251759[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(15759), Value(0.0)}; invoke(t251758, NM(108), SITE(165109), t251759, uint32_t(6)); }); });
(void)({ const Value t251760 = p3_98525; ({ const Value t251761[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_98520 ? TX(15801) : TX(15793)), Value(0.0)}; invoke(t251760, NM(94), SITE(165110), t251761, uint32_t(5)); }); });
(void)({ const Value t251762 = p3_98525; ({ const Value t251763[] = {Value(0.0), Value((hit2_98522 * (-0.008))), Value(function(w18619, "", 1, {Value(dead2_98520), on13_98521}, 2))}; invoke(t251762, NM(410), SITE(165111), t251763, uint32_t(3)); }); });
return undefined;
}
// back 159175
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value p_98732 = c[0]; Value w_98733 = c[1]; Value h4_98734 = c[2]; 
(void)({ const Value t252283[] = {p_98732, Value((-0.1)), add(w_98733, Value(0.2)), h4_98734, TX(15857)}; call(G.block5_5117, undefined, t252283, uint32_t(5)); });
(void)({ const Value t252284 = p_98732; ({ const Value t252285[] = {Value(6.3), Value(0.1), Value(1.3), Value(2.2), TX(15858), G.INK21_5095}; invoke(t252284, NM(108), SITE(165331), t252285, uint32_t(6)); }); });
(void)({ const Value t252286 = p_98732; ({ const Value t252287[] = {Value(6.3), Value(0.1), Value(1.3), Value(0.7), TX(15859), Value(0.0)}; invoke(t252286, NM(108), SITE(165332), t252287, uint32_t(6)); }); });
for (Walk t252288(listed({Value(0.86), Value(1.32)})); t252288.next();) { Value y_98735 = t252288.now();
{
(void)({ const Value t252289 = p_98732; ({ const Value t252290[] = {Value(0.2), y_98735, Value(2.9), Value(0.04), TX(15860)}; invoke(t252289, NM(108), SITE(165333), t252290, uint32_t(5)); }); });
for (Walk t252291(listed({Value(0.4), Value(2.8)})); t252291.next();) { Value a2_98736 = t252291.now();
(void)({ const Value t252292 = p_98732; ({ const Value t252293[] = {listed({listed({a2_98736, y_98735}), listed({add(a2_98736, Value(0.04)), y_98735}), listed({add(a2_98736, Value(0.04)), Value((num(y_98735) - 0.14))})}), TX(6534)}; invoke(t252292, NM(584), SITE(165334), t252293, uint32_t(2)); }); });
}
}
}
{ double i_98737 = 0.0;
for (; (i_98737 < 17.0); (i_98737 = (i_98737 + 1.0))) {
{
double r_98738 = ((i_98737 > 8.0) ? 1.0 : 0.0); double a2_98739 = (0.28 + ((i_98737 - (r_98738 * 9.0)) * (truthy(r_98738) ? 0.35 : 0.31))); double H6_98740 = (0.17 + (0.07 * num(({ const Value t252295[] = {Value(2.0), Value(i_98737)}; call(G.hash_29, undefined, t252295, uint32_t(2)); })))); double y_98741 = (truthy(r_98738) ? 1.36 : 0.9);
(void)({ const Value t252296 = p_98732; ({ const Value t252297[] = {Value(a2_98739), Value(y_98741), Value(0.19), Value(H6_98740), ({ const Value t252298 = p_98732; ({ const Value t252299[] = {Value(a2_98739), Value(0.0), Value((a2_98739 + 0.19)), Value(0.0), listed({Value(0.0), TX(5000)}), listed({Value(0.35), ({ Value t252301 = listed({TX(15729), TX(15861), TX(15862), TX(15863), TX(15864)}); element(t252301, double(i32((num(({ const Value t252300[] = {Value(i_98737), Value(6.0)}; call(G.hash_29, undefined, t252300, uint32_t(2)); })) * 5.0)) | i32(0.0))); })}), listed({Value(1.0), TX(15865)})}; invoke(t252298, NM(201), SITE(165335), t252299, uint32_t(7)); }); }), G.INK21_5095, Value(0.012)}; invoke(t252296, NM(108), SITE(165336), t252297, uint32_t(7)); }); });
(void)({ const Value t252302 = p_98732; ({ const Value t252303[] = {Value((a2_98739 + 0.02)), Value((y_98741 + (H6_98740 * 0.32))), Value(0.15), Value((H6_98740 * 0.34)), TX(15866), Value(0.0)}; invoke(t252302, NM(108), SITE(165337), t252303, uint32_t(6)); }); });
(void)({ const Value t252304 = p_98732; ({ const Value t252305[] = {Value((a2_98739 - 0.005)), Value(((y_98741 + H6_98740) - 0.03)), Value(0.2), Value(0.035), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252304, NM(108), SITE(165338), t252305, uint32_t(7)); }); });
}
} }
(void)({ const Value t252306 = p_98732; ({ const Value t252307[] = {Value(3.45), Value(0.95), Value(function(w18705, "", 1, {}, 2))}; invoke(t252306, NM(410), SITE(165339), t252307, uint32_t(3)); }); });
(void)({ const Value t252308[] = {p_98732, w_98733, TX(15867), Value(0.08)}; call(G.tarmac2_5116, undefined, t252308, uint32_t(4)); });
(void)({ const Value t252309 = p_98732; ({ const Value t252310[] = {Value(4.95), Value(0.9), Value(0.5), Value(0.62), TX(6534), G.INK21_5095}; invoke(t252309, NM(108), SITE(165340), t252310, uint32_t(6)); }); });
(void)({ const Value t252311 = p_98732; ({ const Value t252312[] = {Value(4.99), Value(0.94), Value(0.42), Value(0.54), TX(15868), Value(0.0)}; invoke(t252311, NM(108), SITE(165341), t252312, uint32_t(6)); }); });
(void)({ const Value t252313 = p_98732; ({ const Value t252314[] = {Value(5.2), Value(0.98), Value(function(w18707, "", 1, {}, 2))}; invoke(t252313, NM(410), SITE(165342), t252314, uint32_t(3)); }); });
return undefined;
}
// cousin 159373
Value w18741(const Call& c) { (void)c;     Value q2_98824 = c[0]; 
return made(SHAPE(2575), {Value(5.4), Value((-0.38)), Value(8.8), listed({Value(186.0), Value(166.0), Value(146.0)}), listed({listed({Value(2.7), Value(1.5), Value(2.6), Value(1.3), listed({Value(255.0), Value(220.0), Value(164.0)}), Value(0.7)})}), listed({listed({Value(0.5), TX(4148), Value((-6.0)), Value(0.4)}), listed({Value(2.2), TX(4267), Value((-5.0)), Value(0.6), Value(0.0), Value(4.4)}), listed({Value(5.2), TX(4267), Value((-5.0)), Value(0.5), Value(0.0), Value(6.6)}), listed({Value(6.8), TX(4153), Value((-5.0)), Value(0.5)})}), Value(function(w18742, "back", 3, {}, 2)), Value(function(w18745, "live", 2, {}, 2))});
}
// function 159538
Value w18767(const Call& c) { Globals& G = *now_; (void)c;   const Value t_98889 = c.fn->held_()[0];  Value p2_98891 = c[0]; 
double a2_98892 = ({ double t252814 = (0.16 * num(({ const Value t252813[] = {Value((num(t_98889) * 5.0))}; call(G.sin9_5100, undefined, t252813, uint32_t(1)); }))); (t252814 * (less(t_98889, Value(7.0), 0) ? std::exp(((-(num(t_98889) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t252815 = p2_98891; ({ const Value t252816[] = {Value(0.0), Value(0.0), Value(function(w18768, "", 1, {}, 2)), Value(a2_98892)}; invoke(t252815, NM(410), SITE(165507), t252816, uint32_t(4)); }); });
return undefined;
}
// photo 159550
Value w18769(const Call& c) { (void)c;     Value q2_98894 = c[0]; 
return made(SHAPE(2600), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(15940)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(15940)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(15940)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(15940)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(15940)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(15940)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(15940)})}), listed({listed({Value(1.1), TX(683), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(683), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4267), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4148), Value((-11.0)), Value(0.1)})}), Value(function(w18770, "back", 1, {}, 2)), Value(function(w18772, "live", 2, {}, 2))});
}
// now 159650
Value w18789(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_98940 = get(get(self, NM(405), SITE(165578)), NM(65), SITE(165579)); Value u_98941 = ({ const Value t252954[] = {Value(((num(get(self, NM(104), SITE(165580))) - num(e_98940)) + 0.5))}; call(G.clamp50_5096, undefined, t252954, uint32_t(1)); });
return (({ Value t252956 = get(self, NM(104), SITE(165582)); less(t252956, Value((num(e_98940) - 0.5)), 0); }) ? get(self, NM(104), SITE(165581)) : Value(({ Value t252955 = add(Value((num(e_98940) - 0.5)), u_98941); (num(t252955) - ((num(u_98941) * num(u_98941)) / 2.0)); })));
}
// X 159676
Value w18793(const Call& c) { (void)c;   const Value P14_98958 = c.fn->held_()[0]; const double M7_98947 = num(c.fn->held_()[1]);  Value a2_98959 = c[0]; 
return Value(((num(a2_98959) - num(get(P14_98958, NM(37), SITE(165655)))) * M7_98947));
}
// function 159967
Value w18846(const Call& c) { (void)c;   const Value f3_99043 = c.fn->held_()[0];  Value k_99046 = c[0]; 
return Value((equal(element(get(get(f3_99043, NM(766), SITE(166108)), NM(200), SITE(166109)), k_99046), Value(true)) || less(element(get(get(f3_99043, NM(766), SITE(166110)), NM(200), SITE(166111)), k_99046), Value(0.08), 1)));
}
// done 160042
Value w18854(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value c2_99054 = c.fn->held_()[0]; const Value extra2_99058 = c.fn->held_()[1];  Value r_99061 = c[0]; 
Value was_99062 = get(self, NM(64), SITE(166145));
(void)({ const Value t253485 = ({ const Value t253483[] = {get(self, NM(64), SITE(166146)), TX(4203), get(c2_99054, NM(391), SITE(166147)), ({ Obj* t253484 = object(2); copyInto(t253484, r_99061); copyInto(t253484, extra2_99058); Value{t253484}; })}; call(G.act2_6267, undefined, t253483, uint32_t(4)); }); set(self, NM(64), t253485, SITE(166148)); t253485; });
(void)({ const Value t253486 = self; ({ const Value t253487[] = {was_99062}; invoke(t253486, NM(2015), SITE(166149), t253487, uint32_t(1)); }); });
(void)({ const Value t253488 = self; ({ const Value t253489[] = {TX(4203), was_99062, get(self, NM(64), SITE(166150))}; invoke(t253488, NM(1106), SITE(166151), t253489, uint32_t(3)); }); });
(void)({ const Value t253490 = self; invoke(t253490, NM(54), SITE(166152), nullptr, uint32_t(0)); });
return undefined;
}
// function 160275
Value w18937(const Call& c) { Globals& G = *now_; (void)c;   const Value keys3_99240 = c.fn->held_()[0];  Value x_99245 = c[0]; 
return glue({TX(16146), ({ const Value t254115[] = {element(keys3_99240, x_99245)}; call(G.h3_5140, undefined, t254115, uint32_t(1)); }), TX(16147)});
}
// function 160342
Value w18974(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out8_99318 = c.fn->held_()[0]; const Value main_99319 = c.fn->held_()[1]; const Value v_99316 = c.fn->held_()[2];  Value g_99324 = c[0]; Value k_99325 = c[1]; 
if (!looseEqual(get(g_99324, NM(3699), SITE(167089)), null)) {
{
(void)({ const Value t254348 = out8_99318; ({ const Value t254349[] = {glue({(truthy(get(g_99324, NM(1865), SITE(167091))) ? glue({TX(16219), ({ const Value t254350[] = {get(g_99324, NM(1865), SITE(167090))}; call(G.h3_5140, undefined, t254350, uint32_t(1)); }), TX(4426)}) : TX(26)), TX(16220), ({ const Value t254353 = ({ const Value t254351 = get(g_99324, NM(1879), SITE(167092)); ({ const Value t254352[] = {Value(function(w18975, "", 1, {g_99324, self}, 2))}; invoke(t254351, NM(41), SITE(167093), t254352, uint32_t(1)); }); }); ({ const Value t254354[] = {TX(26)}; invoke(t254353, NM(42), SITE(167094), t254354, uint32_t(1)); }); }), TX(4426)})}; invoke(t254348, NM(5), SITE(167095), t254349, uint32_t(1)); }); });
return undefined;
}
}
Value l_99326 = ({ const Value t254355 = get(g_99324, NM(1879), SITE(167096)); ({ const Value t254356[] = {Value(function(w18976, "", 1, {main_99319}, 2))}; invoke(t254355, NM(4), SITE(167097), t254356, uint32_t(1)); }); });
if (equal(get(g_99324, NM(9), SITE(167098)), TX(2441))) {
{
Value c2_99330 = element(l_99326, 0.0);
(void)({ const Value t254357 = out8_99318; ({ const Value t254358[] = {glue({TX(16221), Value((num(({ const Value t254359 = get(self, NM(73), SITE(167099)); ({ const Value t254360[] = {c2_99330}; invoke(t254359, NM(5), SITE(167100), t254360, uint32_t(1)); }); })) - 1.0)), TX(16059), ({ const Value t254361[] = {get(g_99324, NM(1865), SITE(167101))}; call(G.h3_5140, undefined, t254361, uint32_t(1)); }), TX(14640), ({ const Value t254362[] = {g_99324}; call(G.pic_5133, undefined, t254362, uint32_t(1)); }), TX(15494), ({ const Value t254363[] = {get(g_99324, NM(60), SITE(167102))}; call(G.h3_5140, undefined, t254363, uint32_t(1)); }), TX(4443), (truthy(get(g_99324, NM(818), SITE(167104))) ? ({ const Value t254364[] = {get(g_99324, NM(818), SITE(167103))}; call(G.bars4_5146, undefined, t254364, uint32_t(1)); }) : TX(26)), TX(4477)})}; invoke(t254357, NM(5), SITE(167105), t254358, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_99324, NM(9), SITE(167106)), TX(4372))) {
{
(void)({ const Value t254365 = out8_99318; ({ const Value t254366[] = {glue({TX(16222), ({ const Value t254367[] = {get(g_99324, NM(1865), SITE(167107))}; call(G.h3_5140, undefined, t254367, uint32_t(1)); }), TX(16223), ({ const Value t254368[] = {get(g_99324, NM(910), SITE(167108))}; call(G.h3_5140, undefined, t254368, uint32_t(1)); }), TX(16224), ({ const Value t254369[] = {g_99324}; call(G.pic_5133, undefined, t254369, uint32_t(1)); }), TX(16225), ({ const Value t254370[] = {get(g_99324, NM(60), SITE(167109))}; call(G.h3_5140, undefined, t254370, uint32_t(1)); }), TX(16125)})}; invoke(t254365, NM(5), SITE(167110), t254366, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_99324, NM(1776), SITE(167111)))) {
{
Value x_99331 = ({ const Value t254371 = self; ({ const Value t254372[] = {({ Value t254375 = ({ Value t254374 = get(v_99316, NM(1881), SITE(167112)); add(t254374, ({ const Value t254373 = get(v_99316, NM(92), SITE(167113)); !t254373.none() ? t254373 : TX(26); })); }); add(t254375, get(g_99324, NM(1865), SITE(167114))); }), get(g_99324, NM(1865), SITE(167115)), ({ const Value t254376 = get(g_99324, NM(272), SITE(167116)); truthy(t254376) ? t254376 : TX(26); }), get(g_99324, NM(60), SITE(167117)), Value(function(w18977, "", 0, {l_99326, self}, 2)), Value(true)}; invoke(t254371, NM(3836), SITE(167118), t254372, uint32_t(6)); }); });
if (truthy(({ Value t254378; t254378 = ({ const Value t254380 = ({ Value t254379 = get(v_99316, NM(1883), SITE(167119)); element(t254379, (num(k_99325) - 1.0)); }); if (t254380.none()) goto L254377; get(t254380, NM(1776), SITE(167120)); }); L254377: t254378; }))) {
(void)({ double t254386 = (num(lengthOf(out8_99318, SITE(167123))) - 1.0); ({ const Value t254385 = add(add(({ const Value t254383 = ({ const Value t254381 = out8_99318; ({ const Value t254382[] = {Value((-1.0))}; invoke(t254381, NM(6), SITE(167121), t254382, uint32_t(1)); }); }); ({ const Value t254384[] = {Value(0.0), Value((-6.0))}; invoke(t254383, NM(197), SITE(167122), t254384, uint32_t(2)); }); }), x_99331), TX(4426)); put(out8_99318, Value(t254386), t254385); t254385; }); });
} else {
(void)({ const Value t254387 = out8_99318; ({ const Value t254388[] = {glue({TX(16056), x_99331, TX(4426)})}; invoke(t254387, NM(5), SITE(167124), t254388, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t254390 = ({ const Value t254389 = get(g_99324, NM(60), SITE(167125)); truthy(t254389) ? t254389 : lengthOf(l_99326, SITE(167126)); }); truthy(t254390) ? t254390 : get(g_99324, NM(602), SITE(167127)); }))) {
(void)({ const Value t254391 = out8_99318; ({ const Value t254392[] = {({ const Value t254393 = self; ({ const Value t254394[] = {g_99324, l_99326}; invoke(t254393, NM(212), SITE(167128), t254394, uint32_t(2)); }); })}; invoke(t254391, NM(5), SITE(167129), t254392, uint32_t(1)); }); });
}
}
return undefined;
}
// function 160600
Value w19007(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!truthy(call(G.racing_5194, undefined, nullptr, uint32_t(0))));
}
// function 160968
Value w19029(const Call& c) { Globals& G = *now_; (void)c;     Value e_99402 = c[0]; 
if (!truthy(call(G.ended_5211, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_99403 = !truthy(get(({ const Value t254802[] = {TX(4400)}; call(G.__5148, undefined, t254802, uint32_t(1)); }), NM(931), SITE(167490)));
if (truthy(({ const bool t254805 = up6_99403; !t254805 ? Value(t254805) : ({ const Value t254803 = get(e_99402, NM(3357), SITE(167491)); ({ const Value t254804[] = {TX(16297)}; invoke(t254803, NM(3358), SITE(167492), t254804, uint32_t(1)); }); }); }))) {
{
(void)f5669(false);
(void)(G.swallow_5213 = ({ const Value t254806 = global(NM(1009), SITE(167493)); invoke(t254806, NM(919), SITE(167494), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t254807 = get(e_99402, NM(3357), SITE(167495)); ({ const Value t254808[] = {TX(16298)}; invoke(t254807, NM(3358), SITE(167496), t254808, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_99404 = ({ const Value t254809 = get(e_99402, NM(3357), SITE(167497)); ({ const Value t254810[] = {TX(16299)}; invoke(t254809, NM(3358), SITE(167498), t254810, uint32_t(1)); }); });
if (truthy(({ const Value t254811 = pedal2_99404; !truthy(t254811) ? t254811 : Value(!up6_99403); }))) {
return undefined;
}
(void)f5669(!up6_99403);
(void)({ const Value t254812 = e_99402; invoke(t254812, NM(2251), SITE(167499), nullptr, uint32_t(0)); });
if (truthy(pedal2_99404)) {
(void)({ const Value t254813 = e_99402; invoke(t254813, NM(3380), SITE(167500), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_5212 = ({ const Value t254814 = global(NM(1009), SITE(167501)); invoke(t254814, NM(919), SITE(167502), nullptr, uint32_t(0)); }));
}
return undefined;
}
// function 161198
Value w19052(const Call& c) { Globals& G = *now_; (void)c;     Value j_99427 = c[0]; 
(void)(G.hornBook_5243 = j_99427);
(void)({ Value t254908 = G.tour_5348; ({ const Value t254907 = get(j_99427, NM(367), SITE(167596)); set(t254908, NM(367), t254907, SITE(167597)); t254907; }); });
return undefined;
}
// function 161273
Value w19064(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5254 = Value(0.0));
(void)({ const Value t254967[] = {Value(false)}; call(G.power_5260, undefined, t254967, uint32_t(1)); });
return undefined;
}
// togDemo 161509
Value w19120(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S36_5175, NM(1000), SITE(167850)), TX(2631))) {
{
Value t_99471 = get(G.host3_5156, NM(919), SITE(167851));
return ({ const Value t255166 = G.host3_5156; ({ const Value t255167[] = {TX(4531), made(SHAPE(58), {Value(((less(get(t_99471, NM(2278), SITE(167855)), Value(0.0), 1) || less(get(t_99471, NM(1777), SITE(167856)), Value(20.0), 0)) ? 0.0 : ({ Value t255170 = ({ const Value t255168 = G.U_107; ({ const Value t255169[] = {get(t_99471, NM(1777), SITE(167852))}; invoke(t255168, NM(150), SITE(167853), t255169, uint32_t(1)); }); }); (num(t255170) / num(get(G.U_107, NM(117), SITE(167854)))); })))})}; invoke(t255166, NM(2207), SITE(167857), t255167, uint32_t(2)); }); });
}
}
(void)({ Value t255172 = G.S36_5175; ({ const bool t255171 = !truthy(get(G.S36_5175, NM(2214), SITE(167858))); set(t255172, NM(2214), Value(t255171), SITE(167859)); t255171; }); });
if (truthy(({ const Value t255173 = get(G.S36_5175, NM(2214), SITE(167860)); !truthy(t255173) ? t255173 : Value(!less(get(get(G.host3_5156, NM(919), SITE(167861)), NM(2211), SITE(167862)), Value(0.0), 1)); }))) {
(void)({ const Value t255174 = G.host3_5156; ({ const Value t255175[] = {TX(2963), made(SHAPE(994), {Value(false)})}; invoke(t255174, NM(2207), SITE(167863), t255175, uint32_t(2)); }); });
}
(void)({ const Value t255176 = G.host3_5156; ({ const Value t255177[] = {TX(2576), made(SHAPE(993), {Value(2.0), Value(num(get(G.S36_5175, NM(2214), SITE(167864))))})}; invoke(t255176, NM(2207), SITE(167865), t255177, uint32_t(2)); }); });
(void)f5693();
return undefined;
}
// function 161800
Value w19211(const Call& c) { Globals& G = *now_; (void)c;   const Value l_99598 = c.fn->held_()[0];  Value k_99599 = c[0]; 
return Value(({ Value t255669 = element(get(G.S36_5175, NM(2217), SITE(168317)), k_99599); equal(t255669, element(l_99598, k_99599)); }));
}
// function 162056
Value w19245(const Call& c) { (void)c;      
return f5690(TX(2819), undefined);
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)w84, "leafwork.js:28 function"},
{(const void*)w105, "germanykit.js:17 dim"},
{(const void*)w290, "road.js:125 function"},
{(const void*)f359, "road.js:49 drawn"},
{(const void*)f446, "roadcars.js:105 dot3"},
{(const void*)f617, "fauna.js:157 ear"},
{(const void*)w688, "wildkin.js:117 function"},
{(const void*)f788, "roadstop.js:62 pumps"},
{(const void*)f855, "stationlocal.js:53 play"},
{(const void*)w870, "stationlocal.js:60 function"},
{(const void*)g952, "stationlocal.js:113 function"}, {(const void*)w952, "stationlocal.js:113 function"},
{(const void*)w1033, "stationlocal.js:159 function"},
{(const void*)g1064, "stationwild.js:18 function"}, {(const void*)w1064, "stationwild.js:18 function"},
{(const void*)g1066, "stationwild.js:19 function"}, {(const void*)w1066, "stationwild.js:19 function"},
{(const void*)g1182, "stationwild.js:63 function"}, {(const void*)w1182, "stationwild.js:63 function"},
{(const void*)g1200, "stationrest.js:35 toilet"}, {(const void*)w1200, "stationrest.js:35 toilet"},
{(const void*)w1244, "stationrest.js:63 function"},
{(const void*)g1361, "stationmoon.js:18 function"}, {(const void*)w1361, "stationmoon.js:18 function"},
{(const void*)f1491, "bodylight.js:18 make6"}, {(const void*)w1491, "bodylight.js:18 make6"},
{(const void*)w1537, "carart.js:1217 function"},
{(const void*)w1555, "carart.js:1236 f3"},
{(const void*)w1561, "carart.js:1275 function"},
{(const void*)f1595, "carart.js:1344 crown3"},
{(const void*)f1619, "carart.js:1395 rimOf"},
{(const void*)w1640, "carart.js:1448 function"},
{(const void*)w1647, "carart.js:1474 coat3"},
{(const void*)f1673, "clouds.js:100 h4"},
{(const void*)f1678, "clouds.js:191 still11"},
{(const void*)f1705, "weather.js:182 find2"},
{(const void*)w1707, "weather.js:186 function"},
{(const void*)f1752, "roadcut.js:22 Yb"},
{(const void*)w1777, "groundwork.js:19 function"},
{(const void*)w1778, "groundwork.js:19 function"},
{(const void*)f1828, "roadpaint.js:62 kindOf6"}, {(const void*)w1828, "roadpaint.js:62 kindOf6"},
{(const void*)w1862, "roadpaint.js:82 function"},
{(const void*)w1892, "light.js:109 function"},
{(const void*)f1915, "lightview.js:30 glint"},
{(const void*)f2025, "roadview.js:449 h5"},
{(const void*)w2059, "roadview.js:516 function"},
{(const void*)w2134, "roadview.js:662 function"},
{(const void*)f2294, "alpsland.js:40 hut3"}, {(const void*)w2294, "alpsland.js:40 hut3"},
{(const void*)f2337, "nevadaview.js:109 over7"}, {(const void*)w2337, "nevadaview.js:109 over7"},
{(const void*)f2371, "nevadaview.js:317 sash"},
{(const void*)f2522, "africahouses.js:31 l"},
{(const void*)w2663, "asiaview.js:147 function"},
{(const void*)f2727, "asiaplaces.js:102 oldstreet"},
{(const void*)f2873, "floridaplaces.js:79 ground4"},
{(const void*)f2952, "mooncity.js:28 put"},
{(const void*)f2972, "mooncity.js:52 y"},
{(const void*)f3131, "mooncity.js:234 streetPieces"},
{(const void*)f3206, "moonlockview.js:110 lockAir"},
{(const void*)w3301, "japankit.js:155 function"},
{(const void*)f3459, "japantowns.js:29 r"},
{(const void*)f3497, "japansights.js:66 cardealer"}, {(const void*)w3497, "japansights.js:66 cardealer"},
{(const void*)f3532, "japanroad.js:21 nearwall"},
{(const void*)w3565, "mould.js:19 fill"},
{(const void*)w3671, "bridges.js:40 function"},
{(const void*)f3684, "fans.js:10 css11"},
{(const void*)w3766, "form3.js:19 function"},
{(const void*)w3783, "form3.js:63 function"},
{(const void*)f3899, "houses.js:15 settle"},
{(const void*)w3955, "meet.js:10 lanesEach"},
{(const void*)f3982, "meet.js:27 hall3"},
{(const void*)w4085, "skin.js:11 function"},
{(const void*)w4130, "solid.js:8 draw"},
{(const void*)w4240, "solid.js:76 function"},
{(const void*)w4297, "traffic.js:19 function"},
{(const void*)w4320, "traffic.js:57 function"},
{(const void*)f4371, "out.js:76 at14"},
{(const void*)w4383, "rows.js:7 of"},
{(const void*)w4407, "gl.js:240 function"},
{(const void*)w4452, "crash.js:131 function"},
{(const void*)f4466, "order.js:9 order2"},
{(const void*)f4594, "builder.js:20 bodily"}, {(const void*)w4594, "builder.js:20 bodily"},
{(const void*)w4722, "career.js:392 function"},
{(const void*)f4727, "career.js:413 driveOffers"},
{(const void*)w4948, "shoprudy.js:49 function"},
{(const void*)w4951, "shoprudy.js:50 function"},
{(const void*)w5010, "shopunder.js:47 function"},
{(const void*)w5014, "shopunder.js:49 view"},
{(const void*)w5038, "shopollie.js:66 function"},
{(const void*)w5183, "shophome.js:64 function"},
{(const void*)w5206, "shophome.js:114 function"},
{(const void*)f5212, "shopshed.js:10 v10"}, {(const void*)w5212, "shopshed.js:10 v10"},
{(const void*)w5245, "shopshed.js:138 function"},
{(const void*)w5250, "shopshed.js:143 view"},
{(const void*)w5325, "shopshed.js:240 fx"},
{(const void*)f5353, "shopshed.js:268 x"},
{(const void*)f5401, "shoppaint.js:32 sheet9"}, {(const void*)w5401, "shoppaint.js:32 sheet9"},
{(const void*)w5837, "motion.js:79 ground"},
{(const void*)w5849, "motion.js:120 open10"},
{(const void*)w5927, "draw.js:162 draw"},
{(const void*)w5992, "dials2.js:25 bend"},
{(const void*)w5994, "dials2.js:30 live"},
{(const void*)w6223, "dials.js:132 function"},
{(const void*)w6325, "dials.js:360 X"},
{(const void*)w6331, "dials.js:361 function"},
{(const void*)w6339, "dials.js:369 function"},
{(const void*)w6506, "water.js:81 wet"},
{(const void*)w6514, "germanyview.js:5 function"},
{(const void*)w6591, "germanchurches.js:40 function"},
{(const void*)w6612, "germanydom.js:21 function"},
{(const void*)w6635, "germanydom.js:58 function"},
{(const void*)w6756, "alpsview.js:156 cairn"},
{(const void*)w6769, "germanysights.js:6 cooling"},
{(const void*)w6783, "germanysights.js:37 cooling"},
{(const void*)w6794, "germanysights.js:69 altfarm"},
{(const void*)w6796, "germanysights.js:71 smock"},
{(const void*)w6901, "germanyland.js:65 has"},
{(const void*)w6915, "germanyland.js:109 function"},
{(const void*)w6954, "germanyregions.js:53 species"},
{(const void*)w6971, "germanylittles.js:20 allotment"},
{(const void*)w6984, "germanylittles.js:48 maytree"},
{(const void*)w7024, "germanylittles.js:111 function"},
{(const void*)w7234, "roadsolid.js:45 room"},
{(const void*)w7259, "roadroom.js:52 function"},
{(const void*)w7296, "roadhand.js:67 between"},
{(const void*)w7301, "roadhand.js:82 home"},
{(const void*)w7477, "figure.js:127 overone"},
{(const void*)w7618, "roadyard.js:72 clamp01"},
{(const void*)g7655, "stationroom.js:50 keep"}, {(const void*)w7655, "stationroom.js:50 keep"},
{(const void*)w7715, "roadstop.js:162 function"},
{(const void*)w7999, "stationlife.js:161 before"},
{(const void*)w8010, "stationlife.js:174 function"},
{(const void*)w8035, "stationlife.js:197 solids"},
{(const void*)w8056, "stationlife.js:217 function"},
{(const void*)w8150, "roadsky.js:70 paraglider"},
{(const void*)w8209, "bodylight.js:5 clamp6"},
{(const void*)w8211, "bodylight.js:6 run3"},
{(const void*)w8279, "carart.js:1309 function"},
{(const void*)w8343, "shopthings.js:1 engineSize"},
{(const void*)w8492, "cloudpaint.js:72 within"},
{(const void*)w8533, "cloudpaint.js:178 cs"},
{(const void*)w8540, "leaf.js:5 size"},
{(const void*)w8543, "skylight.js:7 place2"},
{(const void*)w8580, "weather.js:49 put"},
{(const void*)w8735, "weatherview.js:108 function"},
{(const void*)w8810, "shopthings.js:95 function"},
{(const void*)w8848, "shopthings.js:130 function"},
{(const void*)w8957, "light.js:10 mixc"},
{(const void*)w9090, "alpssights.js:33 function"},
{(const void*)w9119, "alpssights.js:80 twincastles"},
{(const void*)f9218, "alpsland.js:27 r"},
{(const void*)w9228, "alpsland.js:59 sign2"},
{(const void*)w9265, "alpsregions.js:53 function"},
{(const void*)w9421, "nevadaview.js:203 function"},
{(const void*)w9552, "nevadaland.js:71 share"},
{(const void*)w9585, "nevadaland.js:178 function"},
{(const void*)w9626, "nevadathird.js:4 dry2"},
{(const void*)w9638, "nevadasights.js:5 wintry"},
{(const void*)w9821, "nevadalittles.js:52 cottontail"},
{(const void*)w9856, "nevadalittles.js:99 golfcart"},
{(const void*)w9937, "nevadacity.js:7 people4"},
{(const void*)f10051, "africaplants.js:29 grow3"},
{(const void*)w10107, "africalittles.js:31 zebras"},
{(const void*)w10203, "africaview.js:7 wheel4"},
{(const void*)w10308, "stalls.js:18 function"},
{(const void*)w10353, "africamarket.js:25 goats"},
{(const void*)w10430, "asiaview.js:45 bamboo"},
{(const void*)w10593, "asiaplaces.js:155 pearlfarm"},
{(const void*)w10610, "asiaplaces.js:174 jeeps"},
{(const void*)w10633, "asiaplaces.js:199 function"},
{(const void*)w10910, "asiabazaar.js:40 kind2"},
{(const void*)f10939, "asiabazaar.js:77 r"},
{(const void*)w11029, "floridaview.js:63 function"},
{(const void*)w11031, "floridaview.js:114 function"},
{(const void*)w11125, "floridaview.js:243 jogger"},
{(const void*)w11190, "floridaplaces.js:9 season2"},
{(const void*)w11248, "floridaplaces.js:174 function"},
{(const void*)w11278, "floridaplaces.js:206 function"},
{(const void*)f11297, "floridaplaces.js:222 axle"},
{(const void*)w11300, "floridaplaces.js:224 function"},
{(const void*)w11340, "floridaplaces.js:266 storks"},
{(const void*)w11396, "floridacity.js:52 function"},
{(const void*)w11436, "florida.js:71 function"},
{(const void*)f11460, "florida.js:152 at14"},
{(const void*)f11541, "moonstamp.js:62 r"},
{(const void*)f11578, "moontown.js:36 r"},
{(const void*)w11579, "moontown.js:39 market"},
{(const void*)w11622, "moontown.js:84 swing"},
{(const void*)w11629, "moontown.js:92 painter"},
{(const void*)w11637, "moontown.js:103 football"},
{(const void*)w11647, "moontown.js:114 icecream"},
{(const void*)w11709, "mooncity.js:127 b"},
{(const void*)w11733, "moonsky.js:8 space"},
{(const void*)w11812, "moonsights.js:56 picnic"},
{(const void*)w11821, "moonstation.js:16 vine"},
{(const void*)w11907, "dreamview.js:144 function"},
{(const void*)w11948, "japankit.js:15 higan"},
{(const void*)w11985, "japankit.js:73 torii"},
{(const void*)f12046, "japantokyo.js:32 r"},
{(const void*)w12057, "japantokyo.js:152 neon"},
{(const void*)w12144, "japanplaces.js:51 swanboats"},
{(const void*)w12347, "japanview.js:23 S12"},
{(const void*)w12442, "stamps.js:37 function"},
{(const void*)w12458, "coarse.js:8 rowOf2"},
{(const void*)w12474, "rails.js:19 function"},
{(const void*)w12502, "rails.js:73 wagon"},
{(const void*)w12517, "portal.js:7 near9"},
{(const void*)w12544, "sites.js:30 bulbs"},
{(const void*)f12564, "sites.js:54 q2"},
{(const void*)w12576, "sites.js:74 rope2"},
{(const void*)w12644, "close.js:20 fix"},
{(const void*)w12662, "moon.js:8 fogAt"},
{(const void*)w12720, "moon.js:67 function"},
{(const void*)f12784, "moon.js:118 mine5"},
{(const void*)w12812, "moon.js:140 function"},
{(const void*)w12825, "moon.js:143 function"},
{(const void*)w12873, "moon.js:155 function"},
{(const void*)w12875, "moon.js:155 function"},
{(const void*)w12970, "houses.js:4 function"},
{(const void*)w13059, "scene.js:19 put"},
{(const void*)f13105, "scene.js:77 inBri"},
{(const void*)f13184, "scene.js:126 m3"},
{(const void*)w13185, "scene.js:127 end_"},
{(const void*)w13274, "scene.js:225 function"},
{(const void*)w13308, "scene.js:278 want"},
{(const void*)w13439, "traffic.js:106 nose"},
{(const void*)w13497, "traffic.js:232 function"},
{(const void*)w13561, "traffic.js:317 nose"},
{(const void*)w13585, "traffic.js:367 back"},
{(const void*)w13627, "traffic.js:460 rigbox"},
{(const void*)w13635, "traffic.js:467 back"},
{(const void*)w13774, "traffic.js:673 back"},
{(const void*)w13798, "eight.js:58 front"},
{(const void*)w14079, "icons.js:251 rear"},
{(const void*)w14086, "icons.js:318 rear"},
{(const void*)w14280, "hoods.js:61 draw"},
{(const void*)w14394, "maker.js:20 at"},
{(const void*)w14415, "mirror.js:16 home"},
{(const void*)w14511, "folk.js:8 row"},
{(const void*)w14668, "clocks.js:19 v"},
{(const void*)w14703, "clocks.js:123 function"},
{(const void*)w14835, "street.js:4 speaker2"},
{(const void*)w14877, "icons.js:40 before"},
{(const void*)w15144, "scene.js:613 bits"},
{(const void*)w15291, "profile.js:2 read4"},
{(const void*)w15306, "profile.js:14 use"},
{(const void*)w15483, "crowd.js:314 function"},
{(const void*)w15520, "surroundlife.js:40 function"},
{(const void*)w15566, "surroundlife.js:89 function"},
{(const void*)w15709, "surroundlife.js:212 function"},
{(const void*)w15734, "surround.js:55 function"},
{(const void*)w15860, "surround.js:177 clear"},
{(const void*)g15951, "station.js:42 load"}, {(const void*)w15951, "station.js:42 load"},
{(const void*)w16007, "station.js:155 decode"},
{(const void*)f16087, "announcer.js:38 of2"},
{(const void*)w16141, "stage.js:5 any"},
{(const void*)w16143, "stage.js:22 X"},
{(const void*)w16319, "roadaid.js:40 constructor"},
{(const void*)w16425, "tilt.js:17 step"},
{(const void*)w16453, "pad.js:32 function"},
{(const void*)w16523, "career.js:119 ollieDoes"},
{(const void*)w16600, "career.js:302 tellsOf"},
{(const void*)w16643, "career.js:452 text"},
{(const void*)w16741, "career.js:527 sell"},
{(const void*)w16854, "career.js:856 pays"},
{(const void*)w16870, "career.js:891 function"},
{(const void*)w16874, "career.js:894 function"},
{(const void*)w16882, "career.js:895 function"},
{(const void*)w17180, "shopway.js:21 constructor"},
{(const void*)w17208, "shopollie.js:1 kettle"},
{(const void*)w17228, "shopunder.js:9 heightFor"},
{(const void*)w17338, "shopollie.js:177 at"},
{(const void*)w17406, "shophome.js:1 idle"},
{(const void*)w17452, "shopdrive.js:61 function"},
{(const void*)w17464, "shopdrive.js:66 function"},
{(const void*)w17495, "shophome.js:32 cup"},
{(const void*)w17537, "shophome.js:95 function"},
{(const void*)w17643, "shopshed.js:57 function"},
{(const void*)w17675, "shopshed.js:98 hazy"},
{(const void*)w17681, "shopshed.js:101 function"},
{(const void*)w17750, "shopacts.js:10 nuts"},
{(const void*)w17884, "shoplife.js:49 function"},
{(const void*)w17972, "shopsound.js:49 begin"},
{(const void*)w17991, "shop.js:25 speak"},
{(const void*)w18042, "shop.js:74 function"},
{(const void*)w18143, "shopdeal.js:38 card"},
{(const void*)w18186, "shopdeal.js:106 function"},
{(const void*)w18189, "shopdeal.js:109 dataOf"},
{(const void*)w18201, "shopbig.js:48 function"},
{(const void*)w18303, "firstplaces.js:103 spots"},
{(const void*)w18374, "firstevening.js:55 label"},
{(const void*)f18395, "firstevening.js:103 box10"},
{(const void*)w18469, "tin.js:16 function"},
{(const void*)w18550, "lastweek.js:54 function"},
{(const void*)w18618, "weekcard.js:81 function"},
{(const void*)w18704, "weekcard.js:139 back"},
{(const void*)w18741, "weekcard.js:165 cousin"},
{(const void*)w18767, "weekcard.js:179 function"},
{(const void*)w18769, "weekcard.js:181 photo"},
{(const void*)w18789, "weekcard.js:196 now"},
{(const void*)w18793, "weekcard.js:202 X"},
{(const void*)w18846, "careerview.js:106 function"},
{(const void*)w18854, "careerview.js:118 done"},
{(const void*)w18937, "careerview.js:207 function"},
{(const void*)w18974, "careerview.js:247 function"},
{(const void*)w19007, "main.js:84 function"},
{(const void*)w19029, "main.js:167 function"},
{(const void*)w19052, "main.js:224 function"},
{(const void*)w19064, "main.js:235 function"},
{(const void*)w19120, "main.js:267 togDemo"},
{(const void*)w19211, "main.js:353 function"},
{(const void*)w19245, "main.js:387 function"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
