#include "game.hpp"
// h4 8610
Value f18(double e_7160, Value seed2_7133, Value id_7134, Box* k_7153) { Globals& G = *now_; 
return ({ const Value t211[] = {seed2_7133, Value((990.0 + e_7160)), id_7134, k_7153->v}; call(G.hash_226, undefined, t211, uint32_t(4)); });
}
// folkIn 9290
Value f31(Value w_7221, Value a2_7222, Value b_7223, Value time_7224, Value q2_7225) { Globals& G = *now_; if (missing(q2_7225)) q2_7225 = Value(object()); 
Value out10_7226 = Value(array()); Value land_7227 = get(w_7221, NM(78), SITE(222));
if (truthy(({ const bool t295 = equal(get(land_7227, NM(49), SITE(223)), TX(55)); t295 ? Value(t295) : get(w_7221, NM(92), SITE(224)); }))) {
return out10_7226;
}
Value built3_7228 = ({ double t296 = (num(a2_7222) - 400.0); f30(w_7221, Value(t296), add(b_7223, Value(400.0))); });
{ double f3_7229 = (std::floor((num(a2_7222) / G.FIELD_315)) - 2.0);
for (; ({ double t298 = f3_7229; (t298 <= (std::floor((num(b_7223) / G.FIELD_315)) + 2.0)); }); (f3_7229 = (f3_7229 + 1.0))) {
{
double s0_7230 = ({ double t299 = f3_7229; (t299 * G.FIELD_315); });
if ((s0_7230 < 0.0)) {
continue;
}
Value c2_7231 = ({ const Value t300 = w_7221; ({ const Value t301[] = {Value(s0_7230)}; invoke(t300, NM(87), SITE(225), t301, uint32_t(1)); }); }); Value R3_7232 = get(c2_7231, NM(90), SITE(226));
if (!truthy(({ Value t303; t303 = ({ const Value t304 = R3_7232; if (t304.none()) goto L302; get(t304, NM(99), SITE(227)); }); L302: t303; }))) {
continue;
}
double n0_7233 = ({ double t315 = ({ double t313 = ({ double t311 = (1.6 * num(({ const Value t306 = ({ Value t305 = G.MANY2_317; element(t305, get(c2_7231, NM(89), SITE(228))); }); !t306.none() ? t306 : Value(2.8); }))); (t311 * num(({ const Value t307[] = {({ const Value t308 = get(q2_7225, NM(102), SITE(229)); !t308.none() ? t308 : Value(13.0); }), ({ const Value t309 = G.LATE3_318; ({ const Value t310[] = {get(c2_7231, NM(89), SITE(230))}; invoke(t309, NM(57), SITE(231), t310, uint32_t(1)); }); })}; call(G.busy_319, undefined, t307, uint32_t(2)); }))); }); (t313 * (1.0 - (0.6 * num(({ const Value t312 = get(q2_7225, NM(103), SITE(232)); truthy(t312) ? t312 : Value(0.0); }))))); }); (t315 * (less(({ const Value t314 = get(q2_7225, NM(104), SITE(233)); !t314.none() ? t314 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t316((truthy(get(q2_7225, NM(105), SITE(234))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t316.next();) { Value side7_7234 = t316.now();
{
double e_7235 = (less(side7_7234, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7236 = ({ const Value t317[] = {get(w_7221, NM(106), SITE(235)), Value((5200.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t317, uint32_t(3)); }); double n3_7237 = std::floor(num(({ double t319 = (n0_7233 * (0.35 + (1.3 * num(h0_7236)))); add(Value(t319), ({ const Value t318[] = {get(w_7221, NM(106), SITE(236)), Value((5201.0 + e_7235)), Value(f3_7229)}; call(G.hash_226, undefined, t318, uint32_t(3)); })); })));
{ double j_7238 = 0.0;
for (; (j_7238 < n3_7237); (j_7238 = (j_7238 + 1.0))) {
(void)({ double t321 = f3_7229; f34(w_7221, c2_7231, t321, j_7238, side7_7234, time_7224, a2_7222, b_7223, q2_7225, out10_7226, built3_7228); });
} }
}
}
}
} }
return (truthy(get(q2_7225, NM(107), SITE(237))) ? out10_7226 : f32(out10_7226));
}
// function 10087
Value w95(const Call& c) { Globals& G = *now_; (void)c;   const Value x_7679 = c.fn->held_()[0]; Box* nx_7686 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_7680 = c.fn->held_()[2]; Box* ny_7687 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_7690 = c[0]; 
return ({ const Value t951[] = {t2_7690, Value((num(x_7679) - (num(nx_7686->v) * 0.02))), Value((num(y_7680) - (num(ny_7687->v) * 0.02)))}; call(G.inside2_374, undefined, t951, uint32_t(3)); });
}
// closePath 10312
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1];   
(void)(cur_7797->v = null);
(void)({ const Value t1080 = get(own8_7794, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// function 10369
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x_7895 = c[0]; Value y_7896 = c[1]; Value r_7897 = c[2]; Value s2_7898 = c[3]; Value t_7899 = c[4]; Value a2_7900 = c[5]; Value b_7901 = c[6]; Value q2_7902 = c[7]; 
double d_7903 = (num(b_7901) - num(a2_7900));
if (truthy(({ const Value t1158 = q2_7902; !truthy(t1158) ? t1158 : Value((d_7903 > 0.0)); }))) {
(void)(d_7903 = (d_7903 - (2.0 * M_PI)));
}
if ((!truthy(q2_7902) && (d_7903 < 0.0))) {
(void)(d_7903 = (d_7903 + (2.0 * M_PI)));
}
if ((std::fabs(d_7903) > (2.0 * M_PI))) {
(void)(d_7903 = (2.0 * M_PI));
}
double N8_7904 = Jmax(3.0, std::ceil((std::fabs(d_7903) / 0.5))); double ct_7905 = std::cos(num(t_7899)); double st4_7906 = std::sin(num(t_7899));
if (!truthy(cur_7797->v)) {
(void)({ const Value t1159 = subs_7796->v; ({ const Value t1160[] = {(cur_7797->v = Value(array()))}; invoke(t1159, NM(2), SITE(773), t1160, uint32_t(1)); }); });
}
{ double i_7907 = 0.0;
for (; (i_7907 <= N8_7904); (i_7907 = (i_7907 + 1.0))) {
{
Value e_7908 = add(a2_7900, Value((({ double t1162 = d_7903; (t1162 * i_7907); }) / N8_7904))); double u_7909 = (num(r_7897) * std::cos(num(e_7908))); double v_7910 = (num(s2_7898) * std::sin(num(e_7908)));
(void)({ double t1163 = (num(add(x_7895, Value((u_7909 * ct_7905)))) - (v_7910 * st4_7906)); f105(self, Value(t1163), add(add(y_7896, Value((u_7909 * st4_7906))), Value((v_7910 * ct_7905))), Value(1.0), cur_7797, subs_7796, M7_7795); });
}
} }
if ((less(r_7897, Value(0.0), 1) && (std::fabs(d_7903) > 6.2))) {
(void)({ const double t1164 = 1.0; set(cur_7797->v, NM(231), Value(t1164), SITE(774)); t1164; });
}
return undefined;
}
// function 12505
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8700 = c.fn->held_()[0]; const Value dom_8711 = c.fn->held_()[1]; const Value c2_8708 = c.fn->held_()[2];  Value a2_8724 = c[0]; Value b_8725 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_499; ({ const Value t2672[] = {a2_8724}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_499; ({ const Value t2674[] = {b_8725}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708))); }));
}
// ok2 19080
Value f398(Value q2_9896, Value p_9894) { 
return ({ const Value t5131 = p_9894; ({ const Value t5132[] = {Value(function(w399, "", 1, {q2_9896}, 2))}; invoke(t5131, NM(304), SITE(3242), t5132, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; const Value p_9894 = c.fn->held_()[0]; return Value(f398(c[0], p_9894)); }
// function 19557
Value w427(const Call& c) { (void)c;     Value R3_9999 = c[0]; 
return ({ const Value t5288 = get(R3_9999, NM(508), SITE(3384)); !t5288.none() ? t5288 : Value((truthy(get(R3_9999, NM(478), SITE(3385))) ? 9.0 : 0.0)); });
}
// wires 19646
Value w444(const Call& c) { (void)c;   Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10048 = c[0]; 
Value c2_10049 = f405(s2_10048, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_10050 = (num(s2_10048) - num(get(c2_10049, NM(98), SITE(3416))));
return ({ const Value t5326 = ({ const Value t5324 = get(c2_10049, NM(408), SITE(3417)); ({ const Value t5325[] = {Value(function(w445, "", 1, {Value(x_10050)}, 2))}; invoke(t5324, NM(355), SITE(3418), t5325, uint32_t(1)); }); }); truthy(t5326) ? t5326 : null; });
}
// beer 25657
Value w567(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
(void)({ double t7811 = (num(x_10991) - 0.035); double t7812 = (num(y_10992) - 0.04); f555(Value(t7811), Value(t7812), 0.08, 0.13, ({ const Value t7810[] = {TX(348)}; call(tint4_10983, undefined, t7810, uint32_t(1)); }), undefined, area5_10986); });
(void)({ double t7814 = (num(x_10991) - 0.035); Value t7815 = add(y_10992, Value(0.09)); f555(Value(t7814), t7815, 0.08, 0.035, ({ const Value t7813[] = {TX(349)}; call(tint4_10983, undefined, t7813, uint32_t(1)); }), Value(false), area5_10986); });
return undefined;
}
// sticks 25768
Value w598(const Call& c) { (void)c;   const Value L3_10979 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
const Value t7939 = listOf(L3_10979); Value a2_11030 = element(t7939, 0.0); Value b_11031 = element(t7939, 1.0);
(void)({ Value t7941 = listed({listed({Value((num(x_10991) - 0.02)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.1)), Value(0.02)})}); f556(t7941, 0.024, ({ const Value t7940[] = {TX(379)}; call(tint4_10983, undefined, t7940, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7943 = listed({listed({Value((num(a2_11030) - 0.02)), add(b_11031, Value(0.06))}), listed({add(a2_11030, Value(0.08)), Value(0.02)})}); f556(t7943, 0.024, ({ const Value t7942[] = {TX(379)}; call(tint4_10983, undefined, t7942, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// flute 25884
Value w627(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4];   
return ({ Value t8079 = listed({listed({add(element(S37_10988, 0.0), Value(0.13)), add(element(S37_10988, 1.0), Value(0.17))}), listed({add(element(S37_10988, 0.0), Value(0.55)), add(element(S37_10988, 1.0), Value(0.02))})}); f556(t8079, 0.025, ({ const Value t8078[] = {TX(417)}; call(tint4_10983, undefined, t8078, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
}
// tail3 26460
Value f664(Value q2_11078, Value R3_11127, bool step4_11086, double ph_11112, Value T4_11085, Value id_11084, bool fine_11087, Value itch_11104, Value o_11077, double tilt2_11122, double m3_11081, Value base10_11095, Box* c2_11072, Value pat_11096, Value other2_11097, Value al_11110, Value line8_11091, double lw_11090, bool near13_11088) { Globals& G = *now_; 
Value t_11259 = get(q2_11078, NM(534), SITE(5695)); Value p_11260 = ({ Arr* t8803 = array(1); spread(t8803, get(t_11259, NM(221), SITE(5696))); const Value t8803r = call(R3_11127, undefined, t8803->a, uint32_t(t8803->n)); keep(t8803); t8803r; });
const Value t8804 = listOf(get(t_11259, NM(217), SITE(5697))); Value dx_11261 = element(t8804, 0.0); Value dy_11262 = element(t8804, 1.0);
double sw_11263 = ({ double t8811 = (step4_11086 ? (0.12 * num(({ const Value t8805[] = {Value((ph_11112 * G.TAU16_867))}; call(G.sin3_868, undefined, t8805, uint32_t(1)); }))) : 0.0); (t8811 + (truthy(get(t_11259, NM(790), SITE(5700))) ? (0.3 * num(({ const Value t8806[] = {add(Value((num(T4_11085) * 1.6)), id_11084)}; call(G.sin3_868, undefined, t8806, uint32_t(1)); }))) : (fine_11087 ? (({ Value t8810 = ({ const Value t8807[] = {T4_11085, id_11084, Value(7.3), Value(0.55), Value(0.2), Value(0.7), Value(0.05), Value(7.0)}; call(G.spell_907, undefined, t8807, uint32_t(8)); }); (num(t8810) * num(({ const Value t8808[] = {Value((num(T4_11085) * (truthy(({ const Value t8809 = get(t_11259, NM(789), SITE(5698)); truthy(t8809) ? t8809 : get(t_11259, NM(132), SITE(5699)); })) ? 5.0 : 9.0)))}; call(G.sin3_868, undefined, t8808, uint32_t(1)); }))); }) * 0.5) : 0.0))); }); double wagd_11264 = (truthy(({ const Value t8815 = ({ const Value t8814 = get(q2_11078, NM(791), SITE(5702)); !truthy(t8814) ? t8814 : Value(!step4_11086); }); !truthy(t8815) ? t8815 : Value(!truthy(itch_11104)); })) ? (num(({ const Value t8812[] = {Value((num(({ const Value t8813 = get(o_11077, NM(754), SITE(5701)); truthy(t8813) ? t8813 : Value(0.0); })) * 1.7))}; call(G.sin3_868, undefined, t8812, uint32_t(1)); })) * 0.16) : 0.0); double a2_11265 = (sw_11263 + wagd_11264); Value l_11266 = ({ const Value t8816[] = {dx_11261, dy_11262}; call(G.hypot3_875, undefined, t8816, uint32_t(2)); }); Value b_11267 = ({ Value t8818 = add(add(({ const Value t8817[] = {dy_11262, dx_11261}; call(G.atan2_874, undefined, t8817, uint32_t(2)); }), Value(a2_11265)), Value((tilt2_11122 * 0.6))); add(t8818, Value((truthy(get(o_11077, NM(762), SITE(5703))) ? (-0.5) : 0.0))); }); Value ex_11268 = ({ Value t8820 = element(p_11260, 0.0); add(t8820, Value((num(({ const Value t8819[] = {b_11267}; call(G.cos3_869, undefined, t8819, uint32_t(1)); })) * num(l_11266)))); }); Value ey_11269 = ({ const Value t8821[] = {Value(0.03), ({ Value t8823 = element(p_11260, 1.0); add(t8823, Value((num(({ const Value t8822[] = {b_11267}; call(G.sin3_868, undefined, t8822, uint32_t(1)); })) * num(l_11266)))); })}; call(G.max3_871, undefined, t8821, uint32_t(2)); }); double mx_11270 = ({ Value t8825 = ({ Value t8824 = element(p_11260, 0.0); add(t8824, Value((num(dx_11261) * 0.5))); }); (num(t8825) - (less(dy_11262, Value(0.0), 0) ? 0.08 : 0.0)); }); Value my_11271 = ({ Value t8827 = ({ Value t8826 = element(p_11260, 1.0); add(t8826, Value((num(dy_11262) * 0.5))); }); add(t8827, Value((less(dy_11262, Value(0.0), 0) ? 0.04 : 0.0))); });
Value w_11272 = ({ const Value t8828[] = {get(t_11259, NM(4), SITE(5704)), Value((0.7 / m3_11081))}; call(G.max3_871, undefined, t8828, uint32_t(2)); });
(void)({ const Value t8829 = base10_11095; set(c2_11072->v, NM(158), t8829, SITE(5705)); t8829; });
(void)({ const Value t8830 = base10_11095; set(c2_11072->v, NM(25), t8830, SITE(5706)); t8830; });
if (truthy(({ const Value t8833 = ({ const Value t8832 = ({ const Value t8831 = get(t_11259, NM(792), SITE(5707)); truthy(t8831) ? t8831 : get(t_11259, NM(132), SITE(5708)); }); truthy(t8832) ? t8832 : get(t_11259, NM(778), SITE(5709)); }); truthy(t8833) ? t8833 : get(t_11259, NM(635), SITE(5710)); }))) {
{
Value n3_11273 = listed({Value((-(num(ey_11269) - num(element(p_11260, 1.0))))), Value((num(ex_11268) - num(element(p_11260, 0.0))))}); Value d_11274 = ({ const Value t8835 = ({ Arr* t8834 = array(1); spread(t8834, n3_11273); const Value t8834r = call(G.hypot3_875, undefined, t8834->a, uint32_t(t8834->n)); keep(t8834); t8834r; }); truthy(t8835) ? t8835 : Value(1.0); }); double u_11275 = ((num(element(n3_11273, 0.0)) / num(d_11274)) * num(w_11272)); double v_11276 = ((num(element(n3_11273, 1.0)) / num(d_11274)) * num(w_11272));
(void)({ const Value t8836 = c2_11072->v; invoke(t8836, NM(159), SITE(5711), nullptr, uint32_t(0)); });
(void)({ const Value t8837 = c2_11072->v; ({ const Value t8838[] = {add(element(p_11260, 0.0), Value(0.06)), element(p_11260, 1.0)}; invoke(t8837, NM(166), SITE(5712), t8838, uint32_t(2)); }); });
(void)({ const Value t8839 = c2_11072->v; ({ const Value t8840[] = {Value((mx_11270 + (u_11275 * 1.5))), add(my_11271, Value((v_11276 * 1.5))), ex_11268, ey_11269}; invoke(t8839, NM(212), SITE(5713), t8840, uint32_t(4)); }); });
(void)({ const Value t8841 = c2_11072->v; ({ const Value t8842[] = {Value((mx_11270 - (u_11275 * 1.5))), Value((num(my_11271) - (v_11276 * 1.5))), add(element(p_11260, 0.0), Value(0.05)), Value((num(element(p_11260, 1.0)) - 0.05))}; invoke(t8841, NM(212), SITE(5714), t8842, uint32_t(4)); }); });
(void)({ const Value t8843 = c2_11072->v; invoke(t8843, NM(164), SITE(5715), nullptr, uint32_t(0)); });
(void)({ Value t8846 = c2_11072->v; ({ const Value t8845 = (truthy(get(t_11259, NM(132), SITE(5716))) ? (equal(pat_11096, TX(465)) ? other2_11097 : ({ const Value t8844[] = {base10_11095, TX(445), Value((equal(pat_11096, TX(450)) ? 0.2 : 0.6))}; call(G.blend3_882, undefined, t8844, uint32_t(3)); })) : base10_11095); set(t8846, NM(25), t8845, SITE(5717)); t8845; }); });
if (fine_11087) {
{
(void)({ Value t8848 = c2_11072->v; ({ const double t8847 = (num(al_11110) * 0.55); set(t8848, NM(45), Value(t8847), SITE(5718)); t8847; }); });
(void)({ const Value t8849 = line8_11091; set(c2_11072->v, NM(158), t8849, SITE(5719)); t8849; });
(void)({ const double t8850 = (lw_11090 * 2.0); set(c2_11072->v, NM(162), Value(t8850), SITE(5720)); t8850; });
(void)({ const Value t8851 = c2_11072->v; invoke(t8851, NM(163), SITE(5721), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = al_11110; set(c2_11072->v, NM(45), t8852, SITE(5722)); t8852; });
}
}
(void)({ const Value t8853 = c2_11072->v; invoke(t8853, NM(161), SITE(5723), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8854 = get(t_11259, NM(793), SITE(5724)); !truthy(t8854) ? t8854 : Value(fine_11087); }))) {
{
(void)({ const Value t8855 = c2_11072->v; invoke(t8855, NM(31), SITE(5725), nullptr, uint32_t(0)); });
(void)({ const Value t8856 = c2_11072->v; invoke(t8856, NM(290), SITE(5726), nullptr, uint32_t(0)); });
(void)({ const Value t8857 = c2_11072->v; invoke(t8857, NM(159), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8858 = c2_11072->v; ({ const Value t8859[] = {ex_11268, ey_11269, Value((num(l_11266) * 0.3)), Value(0.0), Value(G.TAU16_867)}; invoke(t8858, NM(175), SITE(5728), t8859, uint32_t(5)); }); });
(void)({ Value t8863 = c2_11072->v; ({ const Value t8862 = (truthy(get(o_11077, NM(291), SITE(5732))) ? ({ const Value t8860 = o_11077; ({ const Value t8861[] = {get(t_11259, NM(793), SITE(5729))}; invoke(t8860, NM(291), SITE(5730), t8861, uint32_t(1)); }); }) : get(t_11259, NM(793), SITE(5731))); set(t8863, NM(25), t8862, SITE(5733)); t8862; }); });
(void)({ const Value t8864 = c2_11072->v; invoke(t8864, NM(161), SITE(5734), nullptr, uint32_t(0)); });
(void)({ const Value t8865 = c2_11072->v; invoke(t8865, NM(38), SITE(5735), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8866 = get(t_11259, NM(199), SITE(5736)); !truthy(t8866) ? t8866 : Value(fine_11087); }))) {
{
(void)({ const Value t8867 = c2_11072->v; invoke(t8867, NM(31), SITE(5737), nullptr, uint32_t(0)); });
(void)({ const Value t8868 = c2_11072->v; invoke(t8868, NM(290), SITE(5738), nullptr, uint32_t(0)); });
(void)({ Value t8871 = c2_11072->v; ({ const Value t8870 = ({ const Value t8869[] = {base10_11095, TX(445), Value(0.7)}; call(G.blend3_882, undefined, t8869, uint32_t(3)); }); set(t8871, NM(158), t8870, SITE(5739)); t8870; }); });
(void)({ Value t8873 = c2_11072->v; ({ const double t8872 = (num(l_11266) * 0.09); set(t8873, NM(162), Value(t8872), SITE(5740)); t8872; }); });
{ double i_11277 = 1.0;
for (; (i_11277 < 6.0); (i_11277 = (i_11277 + 1.0))) {
{
double f3_11278 = (i_11277 / 5.4); Value X_11279 = ({ const Value t8875[] = {element(p_11260, 0.0), ex_11268, Value(f3_11278)}; call(G.mix3_223, undefined, t8875, uint32_t(3)); }); Value Y_11280 = ({ const Value t8876[] = {element(p_11260, 1.0), ey_11269, Value(f3_11278)}; call(G.mix3_223, undefined, t8876, uint32_t(3)); });
(void)({ const Value t8877 = c2_11072->v; invoke(t8877, NM(159), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8878 = c2_11072->v; ({ const Value t8879[] = {add(X_11279, Value((u_11275 * 2.4))), add(Y_11280, Value((v_11276 * 2.4)))}; invoke(t8878, NM(166), SITE(5742), t8879, uint32_t(2)); }); });
(void)({ const Value t8880 = c2_11072->v; ({ const Value t8881[] = {Value((num(X_11279) - (u_11275 * 2.4))), Value((num(Y_11280) - (v_11276 * 2.4)))}; invoke(t8880, NM(165), SITE(5743), t8881, uint32_t(2)); }); });
(void)({ const Value t8882 = c2_11072->v; invoke(t8882, NM(163), SITE(5744), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8883 = c2_11072->v; invoke(t8883, NM(38), SITE(5745), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(47), SITE(5746)))) {
{
(void)({ const Value t8884 = c2_11072->v; invoke(t8884, NM(159), SITE(5747), nullptr, uint32_t(0)); });
(void)({ const Value t8885 = c2_11072->v; ({ const Value t8886[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.12), Value((-2.4)), Value(1.9)}; invoke(t8885, NM(175), SITE(5748), t8886, uint32_t(5)); }); });
(void)({ Value t8888 = c2_11072->v; ({ const double t8887 = (num(w_11272) * 1.6); set(t8888, NM(162), Value(t8887), SITE(5749)); t8887; }); });
(void)({ const Value t8889 = c2_11072->v; invoke(t8889, NM(163), SITE(5750), nullptr, uint32_t(0)); });
if (near13_11088) {
{
(void)({ const Value t8890 = c2_11072->v; invoke(t8890, NM(159), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = c2_11072->v; ({ const Value t8892[] = {add(element(p_11260, 0.0), Value(0.06)), add(element(p_11260, 1.0), Value(0.12)), Value(0.1), Value((-1.2)), Value(1.4)}; invoke(t8891, NM(175), SITE(5752), t8892, uint32_t(5)); }); });
(void)({ const Value t8893 = other2_11097; set(c2_11072->v, NM(158), t8893, SITE(5753)); t8893; });
(void)({ Value t8895 = c2_11072->v; ({ const double t8894 = (num(w_11272) * 0.6); set(t8895, NM(162), Value(t8894), SITE(5754)); t8894; }); });
(void)({ const Value t8896 = c2_11072->v; invoke(t8896, NM(163), SITE(5755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(get(t_11259, NM(794), SITE(5756)))) {
{
(void)({ const Value t8897 = c2_11072->v; invoke(t8897, NM(159), SITE(5757), nullptr, uint32_t(0)); });
(void)({ const Value t8898 = c2_11072->v; ({ const Value t8899[] = {add(element(p_11260, 0.0), Value(0.03)), element(p_11260, 1.0)}; invoke(t8898, NM(166), SITE(5758), t8899, uint32_t(2)); }); });
(void)({ const Value t8900 = c2_11072->v; ({ const Value t8901[] = {Value((num(element(p_11260, 0.0)) - 0.16)), add(element(p_11260, 1.0), Value(0.02)), Value((num(element(p_11260, 0.0)) - 0.13)), add(element(p_11260, 1.0), Value(0.16)), Value((num(element(p_11260, 0.0)) - 0.06)), add(element(p_11260, 1.0), Value(0.1))}; invoke(t8900, NM(213), SITE(5759), t8901, uint32_t(6)); }); });
(void)({ const Value t8902 = c2_11072->v; ({ const Value t8903[] = {Value((num(element(p_11260, 0.0)) - 0.02)), add(element(p_11260, 1.0), Value(0.04)), Value((num(element(p_11260, 0.0)) - 0.12)), Value((num(element(p_11260, 1.0)) - 0.02)), Value((num(element(p_11260, 0.0)) - 0.17)), add(add(element(p_11260, 1.0), Value(0.05)), Value((0.03 * a2_11265)))}; invoke(t8902, NM(213), SITE(5760), t8903, uint32_t(6)); }); });
(void)({ const Value t8904 = w_11272; set(c2_11072->v, NM(162), t8904, SITE(5761)); t8904; });
(void)({ const Value t8905 = c2_11072->v; invoke(t8905, NM(163), SITE(5762), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8906 = c2_11072->v; invoke(t8906, NM(159), SITE(5763), nullptr, uint32_t(0)); });
(void)({ const Value t8907 = c2_11072->v; ({ const Value t8908[] = {add(element(p_11260, 0.0), Value(0.04)), Value((num(element(p_11260, 1.0)) - 0.01))}; invoke(t8907, NM(166), SITE(5764), t8908, uint32_t(2)); }); });
(void)({ const Value t8909 = c2_11072->v; ({ const Value t8910[] = {Value(mx_11270), my_11271, ex_11268, ey_11269}; invoke(t8909, NM(212), SITE(5765), t8910, uint32_t(4)); }); });
(void)({ Value t8912 = c2_11072->v; ({ const double t8911 = (num(w_11272) * 1.7); set(t8912, NM(162), Value(t8911), SITE(5766)); t8911; }); });
(void)({ const Value t8913 = c2_11072->v; invoke(t8913, NM(163), SITE(5767), nullptr, uint32_t(0)); });
if (truthy(get(t_11259, NM(789), SITE(5768)))) {
{
(void)({ const Value t8914 = c2_11072->v; invoke(t8914, NM(159), SITE(5769), nullptr, uint32_t(0)); });
(void)({ const Value t8915 = c2_11072->v; ({ const Value t8916[] = {ex_11268, Value((num(ey_11269) - (num(get(t_11259, NM(789), SITE(5770))) * 0.6))), Value((num(get(t_11259, NM(789), SITE(5771))) * 0.7)), Value((num(get(t_11259, NM(789), SITE(5772))) * 1.7)), Value((a2_11265 * 0.5)), Value(0.0), Value(G.TAU16_867)}; invoke(t8915, NM(160), SITE(5773), t8916, uint32_t(7)); }); });
(void)({ Value t8919 = c2_11072->v; ({ const Value t8918 = ({ const Value t8917[] = {base10_11095, TX(484), Value(0.5)}; call(G.blend3_882, undefined, t8917, uint32_t(3)); }); set(t8919, NM(25), t8918, SITE(5774)); t8918; }); });
(void)({ const Value t8920 = c2_11072->v; invoke(t8920, NM(161), SITE(5775), nullptr, uint32_t(0)); });
}
}
if (truthy(get(t_11259, NM(795), SITE(5776)))) {
{
(void)({ const Value t8921 = c2_11072->v; invoke(t8921, NM(159), SITE(5777), nullptr, uint32_t(0)); });
(void)({ const Value t8922 = c2_11072->v; ({ const Value t8923[] = {ex_11268, ey_11269, get(t_11259, NM(795), SITE(5778)), Value(0.0), Value(G.TAU16_867)}; invoke(t8922, NM(175), SITE(5779), t8923, uint32_t(5)); }); });
(void)({ const Value t8924 = c2_11072->v; invoke(t8924, NM(161), SITE(5780), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8926 = ({ const Value t8925 = get(t_11259, NM(790), SITE(5781)); !truthy(t8925) ? t8925 : get(t_11259, NM(793), SITE(5782)); }); !truthy(t8926) ? t8926 : Value(fine_11087); }))) {
{
(void)({ const Value t8927 = c2_11072->v; invoke(t8927, NM(159), SITE(5783), nullptr, uint32_t(0)); });
(void)({ const Value t8928 = c2_11072->v; ({ const Value t8929[] = {ex_11268, ey_11269, Value((num(w_11272) * 0.9)), Value(0.0), Value(G.TAU16_867)}; invoke(t8928, NM(175), SITE(5784), t8929, uint32_t(5)); }); });
(void)({ Value t8931 = c2_11072->v; ({ const Value t8930 = get(t_11259, NM(793), SITE(5785)); set(t8931, NM(25), t8930, SITE(5786)); t8930; }); });
(void)({ const Value t8932 = c2_11072->v; invoke(t8932, NM(161), SITE(5787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26594
Value w668(const Call& c) { (void)c;     Value l_11291 = c[0]; 
return Value(!truthy(get(l_11291, NM(337), SITE(5839))));
}
// local 31426
Value f895(Value P14_12843) { Globals& G = *now_; 
Value E2_12844 = listed({TX(35), TX(42)}); Value EU_12845 = listed({TX(35)}); Value AL_12846 = listed({TX(42)}); Value NV3_12847 = listed({TX(34)}); Value FL_12848 = listed({TX(33)}); Value AS2_12849 = listed({TX(70)}); Value AF_12850 = listed({TX(53)}); Value JP_12851 = listed({TX(653)}); Value MO_12852 = listed({TX(55)});
(void)({ const Value t13705[] = {TX(668), Value(0.0), made(SHAPE(101), {E2_12844, TX(669), Value(4.6), Value(9.0)}), call(G.picnic_1108, undefined, nullptr, uint32_t(0))}; call(P14_12843, undefined, t13705, uint32_t(4)); });
(void)({ const Value t13706[] = {TX(670), Value(0.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(2.6)}), ({ const Value t13707[] = {listed({TX(39), TX(671), TX(672)}), listed({listed({TX(346), Value(2.0), Value(3.0), made(SHAPE(103), {TX(623), TX(673), Value((-30.0))})}), listed({TX(674), Value(8.0), Value(14.0), made(SHAPE(104), {TX(623)})}), listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(104), {TX(676)})}), listed({TX(674), Value(6.0), Value(10.0), made(SHAPE(104), {TX(623)})})})}; call(G.steps_1101, undefined, t13707, uint32_t(2)); })}; call(P14_12843, undefined, t13706, uint32_t(4)); });
(void)({ const Value t13708[] = {TX(677), Value(0.0), made(SHAPE(105), {listed({TX(35), TX(42), TX(34), TX(33), TX(70), TX(53), TX(653)}), TX(678), TX(40), Value(3.5), Value(10.0)}), ({ const Value t13709[] = {listed({TX(679), TX(672)}), listed({listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})}), listed({TX(682), Value(2.0), Value(3.0)}), listed({TX(180), Value(3.0), Value(3.5), made(SHAPE(103), {TX(680), TX(681), Value((-22.0))})})})}; call(G.steps_1101, undefined, t13709, uint32_t(2)); })}; call(P14_12843, undefined, t13708, uint32_t(4)); });
(void)({ const Value t13710[] = {TX(683), Value(0.0), made(SHAPE(106), {E2_12844, TX(62)}), ({ const Value t13711[] = {TX(684), listed({listed({TX(675), Value(10.0), Value(20.0), made(SHAPE(107), {TX(683), TX(685)})}), listed({TX(686), Value(1.5), Value(2.0)})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13711, uint32_t(3)); })}; call(P14_12843, undefined, t13710, uint32_t(4)); });
(void)({ const Value t13712[] = {TX(688), Value(0.0), made(SHAPE(109), {E2_12844, TX(62), TX(40)}), ({ const Value t13713[] = {listed({TX(689), TX(679), TX(672)}), listed({listed({TX(675), Value(9.0), Value(16.0), made(SHAPE(107), {TX(690), TX(691)})}), listed({TX(692), Value(1.5), Value(2.0), made(SHAPE(104), {TX(693)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13713, uint32_t(3)); })}; call(P14_12843, undefined, t13712, uint32_t(4)); });
(void)({ const Value t13714[] = {TX(695), Value(1.0), made(SHAPE(102), {({ Arr* t13715 = array(2); spread(t13715, E2_12844); t13715->push(TX(33)); Value{t13715}; }), listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w896, "", 1, {}, 0))}; call(P14_12843, undefined, t13714, uint32_t(4)); });
(void)({ const Value t13716[] = {TX(696), Value(1.0), made(SHAPE(102), {({ Arr* t13717 = array(2); spread(t13717, E2_12844); t13717->push(TX(53)); Value{t13717}; }), listed({TX(669), TX(678), TX(662)}), Value(4.0)}), Value(function(w897, "", 1, {}, 0))}; call(P14_12843, undefined, t13716, uint32_t(4)); });
(void)({ const Value t13718[] = {TX(697), Value(1.0), made(SHAPE(110), {({ Arr* t13719 = array(3); spread(t13719, E2_12844); t13719->push(TX(53)); t13719->push(TX(34)); Value{t13719}; }), listed({TX(678), TX(662)}), Value(7.0), Value(1.0), Value(false)}), Value(function(w898, "", 1, {}, 0))}; call(P14_12843, undefined, t13718, uint32_t(4)); });
(void)({ const Value t13720[] = {TX(698), Value(0.0), made(SHAPE(111), {E2_12844, TX(62), TX(40), Value(true)}), Value(function(w906, "", 1, {}, 0))}; call(P14_12843, undefined, t13720, uint32_t(4)); });
(void)({ const Value t13721[] = {TX(313), Value(0.0), made(SHAPE(112), {E2_12844, TX(699), Value(1.0), TX(700)}), Value(function(w907, "", 1, {}, 0))}; call(P14_12843, undefined, t13721, uint32_t(4)); });
(void)({ const Value t13722[] = {TX(701), Value(0.0), made(SHAPE(113), {E2_12844, listed({TX(662), TX(669), TX(678)}), Value(1.0), Value(true)}), Value(function(w908, "", 1, {}, 0))}; call(P14_12843, undefined, t13722, uint32_t(4)); });
(void)({ const Value t13723[] = {TX(702), Value(0.0), made(SHAPE(101), {E2_12844, listed({TX(62), TX(669)}), Value(3.0), Value(14.0)}), Value(function(w913, "", 1, {}, 0))}; call(P14_12843, undefined, t13723, uint32_t(4)); });
(void)({ const Value t13724[] = {TX(703), Value(1.0), made(SHAPE(101), {EU_12845, TX(669), Value(4.0), Value(21.0)}), Value(function(w914, "", 1, {}, 0))}; call(P14_12843, undefined, t13724, uint32_t(4)); });
(void)({ const Value t13725[] = {TX(704), Value(0.0), made(SHAPE(102), {({ Arr* t13726 = array(3); spread(t13726, E2_12844); t13726->push(TX(34)); t13726->push(TX(33)); Value{t13726}; }), listed({TX(678), TX(62)}), Value(5.5)}), Value(function(w915, "", 1, {}, 0))}; call(P14_12843, undefined, t13725, uint32_t(4)); });
(void)({ const Value t13727[] = {TX(705), Value(1.0), made(SHAPE(102), {({ Arr* t13728 = array(2); spread(t13728, E2_12844); t13728->push(TX(53)); Value{t13728}; }), listed({TX(669), TX(662)}), Value(8.0)}), Value(function(w920, "", 1, {}, 0))}; call(P14_12843, undefined, t13727, uint32_t(4)); });
(void)({ const Value t13729[] = {TX(706), Value(0.0), made(SHAPE(114), {E2_12844, TX(678), Value(1.0), Value(true)}), ({ const Value t13730[] = {TX(684), listed({listed({TX(692), Value(6.0), Value(10.0), made(SHAPE(104), {TX(707)})}), listed({TX(708), Value(2.0), Value(4.0)}), listed({TX(692), Value(5.0), Value(8.0), made(SHAPE(104), {TX(707)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})})})}; call(G.steps_1101, undefined, t13730, uint32_t(2)); })}; call(P14_12843, undefined, t13729, uint32_t(4)); });
(void)({ const Value t13731[] = {TX(710), Value(0.0), made(SHAPE(116), {E2_12844, TX(62), Value(5.0), Value(true), Value(3.4), Value(function(w923, "when", 1, {}, 2))}), ({ const Value t13732[] = {made(SHAPE(117), {made(SHAPE(118), {TX(711), TX(712), Value(1.0), listed({TX(711), TX(713)})}), TX(714), TX(623), TX(684)}), TX(674)}; call(G.stall_1104, undefined, t13732, uint32_t(2)); })}; call(P14_12843, undefined, t13731, uint32_t(4)); });
(void)({ const Value t13733[] = {TX(715), Value(1.0), made(SHAPE(119), {({ Arr* t13734 = array(2); spread(t13734, E2_12844); t13734->push(TX(33)); Value{t13734}; }), TX(699), Value(1.0), Value(17.0), TX(700)}), Value(function(w924, "", 1, {}, 0))}; call(P14_12843, undefined, t13733, uint32_t(4)); });
(void)({ const Value t13735[] = {TX(716), Value(2.0), made(SHAPE(102), {E2_12844, listed({TX(669), TX(62)}), Value(4.0)}), ({ const Value t13736[] = {TX(717), made(SHAPE(120), {Value(0.8), TX(718)})}; call(G.oddPet_1106, undefined, t13736, uint32_t(2)); })}; call(P14_12843, undefined, t13735, uint32_t(4)); });
(void)({ const Value t13737[] = {TX(719), Value(2.0), made(SHAPE(102), {E2_12844, TX(669), Value(4.0)}), ({ const Value t13738[] = {TX(720), made(SHAPE(121), {Value(0.6), TX(721), Value(1.0)})}; call(G.oddPet_1106, undefined, t13738, uint32_t(2)); })}; call(P14_12843, undefined, t13737, uint32_t(4)); });
(void)({ const Value t13739[] = {TX(722), Value(1.0), made(SHAPE(122), {AL_12846, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13740[] = {TX(451), made(SHAPE(123), {Value(function(w930, "n", 1, {}, 2)), listed({TX(723), TX(724), TX(725)}), listed({TX(726), TX(451)}), Value((-14.0)), Value(0.7), Value(2.6)})}; call(G.beastBy_1102, undefined, t13740, uint32_t(2)); })}; call(P14_12843, undefined, t13739, uint32_t(4)); });
(void)({ const Value t13741[] = {TX(727), Value(1.0), made(SHAPE(124), {AL_12846, listed({TX(669), TX(678), TX(62)}), Value(4.0), Value(true)}), Value(function(w931, "", 1, {}, 0))}; call(P14_12843, undefined, t13741, uint32_t(4)); });
(void)({ const Value t13742[] = {TX(728), Value(0.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(4.0)}), Value(function(w936, "", 1, {}, 0))}; call(P14_12843, undefined, t13742, uint32_t(4)); });
(void)({ const Value t13743[] = {TX(729), Value(0.0), made(SHAPE(125), {AL_12846, listed({TX(678), TX(62)}), Value(6.0), Value(true), Value(3.0)}), ({ const Value t13744[] = {Value(function(w942, "", 1, {}, 2)), listed({listed({TX(730), Value(3.0), Value(3.5)}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})}), made(SHAPE(126), {TX(628), Value(0.0)})}; call(G.steps_1101, undefined, t13744, uint32_t(3)); })}; call(P14_12843, undefined, t13743, uint32_t(4)); });
(void)({ const Value t13745[] = {TX(733), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(662)}), Value(6.0)}), Value(function(w943, "", 1, {}, 0))}; call(P14_12843, undefined, t13745, uint32_t(4)); });
(void)({ const Value t13746[] = {TX(734), Value(2.0), made(SHAPE(102), {AL_12846, listed({TX(669), TX(678)}), Value(3.0)}), ({ const Value t13747[] = {Value(function(w944, "", 1, {}, 2)), listed({listed({TX(735), Value(0.1), Value(0.2)}), listed({TX(736), Value(6.0), Value(9.0), made(SHAPE(127), {TX(737), Value((-14.0))})}), listed({TX(60), Value(3.0), Value(4.0)}), listed({TX(731), Value(2.0), Value(3.0), made(SHAPE(115), {TX(732)})})})}; call(G.steps_1101, undefined, t13747, uint32_t(2)); })}; call(P14_12843, undefined, t13746, uint32_t(4)); });
(void)({ const Value t13748[] = {TX(738), Value(2.0), made(SHAPE(122), {AL_12846, listed({TX(678), TX(669)}), Value(1.0)}), ({ const Value t13749[] = {TX(479), made(SHAPE(128), {Value(2.0), Value(1.0), Value(0.9)})}; call(G.beastBy_1102, undefined, t13749, uint32_t(2)); })}; call(P14_12843, undefined, t13748, uint32_t(4)); });
(void)({ const Value t13750[] = {TX(739), Value(1.0), made(SHAPE(129), {E2_12844, listed({TX(662), TX(669), TX(62)}), Value(1.0), Value(true), Value(true)}), Value(function(w945, "", 1, {}, 0))}; call(P14_12843, undefined, t13750, uint32_t(4)); });
(void)({ const Value t13751[] = {TX(740), Value(1.0), made(SHAPE(130), {E2_12844, listed({TX(669), TX(62)}), Value(1.0), Value(true), Value(6.0), Value(true)}), ({ const Value t13752[] = {TX(741), made(SHAPE(131), {Value(0.25), listed({TX(742)}), Value(4.0)})}; call(G.beastBy_1102, undefined, t13752, uint32_t(2)); })}; call(P14_12843, undefined, t13751, uint32_t(4)); });
(void)({ const Value t13753[] = {TX(743), Value(1.0), made(SHAPE(132), {TX(744), E2_12844, listed({TX(62), TX(669)}), Value(6.0), Value(3.0)}), ({ const Value t13754[] = {made(SHAPE(133), {TX(39), made(SHAPE(134), {Value(2.0), TX(745), TX(746), ({ 0.0; undefined; })}), TX(743), TX(747), Value(false), TX(743), TX(748)})}; call(G.busker_1105, undefined, t13754, uint32_t(1)); })}; call(P14_12843, undefined, t13753, uint32_t(4)); });
(void)({ const Value t13755[] = {TX(749), Value(1.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(6.5), Value(5.0)}), ({ const Value t13756[] = {made(SHAPE(135), {made(SHAPE(136), {Value(9.0), TX(750), Value(1.0), TX(415), TX(751), TX(752)}), TX(753), TX(754), TX(755), TX(756), Value(1.0)})}; call(G.busker_1105, undefined, t13756, uint32_t(1)); })}; call(P14_12843, undefined, t13755, uint32_t(4)); });
(void)({ const Value t13757[] = {TX(757), Value(2.0), made(SHAPE(132), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(7.0), Value(5.0)}), Value(function(w946, "", 1, {}, 0))}; call(P14_12843, undefined, t13757, uint32_t(4)); });
(void)({ const Value t13758[] = {TX(758), Value(1.0), made(SHAPE(137), {TX(744), NV3_12847, listed({TX(62), TX(669)}), Value(4.5)}), ({ const Value t13759[] = {made(SHAPE(138), {TX(759), made(SHAPE(104), {({ 0.0; undefined; })}), TX(760), TX(761), Value(false), TX(758), Value(30.0), Value(60.0)})}; call(G.busker_1105, undefined, t13759, uint32_t(1)); })}; call(P14_12843, undefined, t13758, uint32_t(4)); });
(void)({ const Value t13760[] = {TX(759), Value(0.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(678)}), Value(2.4)}), ({ const Value t13761[] = {TX(759), listed({listed({TX(762), Value(4.0), Value(7.0)}), listed({TX(763), Value(8.0), Value(16.0), made(SHAPE(104), {TX(764)})}), listed({TX(765), Value(1.0), Value(1.5)}), listed({TX(682), Value(3.0), Value(5.0)}), listed({TX(766), Value(0.5), Value(0.8), made(SHAPE(139), {TX(767), Value((-30.0)), Value(0.3)})})})}; call(G.steps_1101, undefined, t13761, uint32_t(2)); })}; call(P14_12843, undefined, t13760, uint32_t(4)); });
(void)({ const Value t13762[] = {TX(768), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(5.0)}), Value(function(w957, "", 1, {}, 0))}; call(P14_12843, undefined, t13762, uint32_t(4)); });
(void)({ const Value t13763[] = {TX(769), Value(2.0), made(SHAPE(102), {NV3_12847, TX(669), Value(6.0)}), Value(function(w958, "", 1, {}, 0))}; call(P14_12843, undefined, t13763, uint32_t(4)); });
(void)({ const Value t13764[] = {TX(770), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13765[] = {TX(771), made(SHAPE(140), {Value(function(w959, "n", 1, {}, 2)), listed({TX(772)}), Value((-12.0)), Value(0.8), Value(1.8), listed({TX(773), TX(774)})})}; call(G.beastBy_1102, undefined, t13765, uint32_t(2)); })}; call(P14_12843, undefined, t13764, uint32_t(4)); });
(void)({ const Value t13766[] = {TX(775), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(662), TX(669)}), Value(1.0)}), ({ const Value t13767[] = {TX(776), made(SHAPE(141), {Value(1.6), Value(2.0), listed({TX(776)}), Value((-20.0))})}; call(G.beastBy_1102, undefined, t13767, uint32_t(2)); })}; call(P14_12843, undefined, t13766, uint32_t(4)); });
(void)({ const Value t13768[] = {TX(777), Value(1.0), made(SHAPE(122), {NV3_12847, listed({TX(678), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13769[] = {TX(777), made(SHAPE(142), {Value(3.4), Value(2.0)})}; call(G.beastBy_1102, undefined, t13769, uint32_t(2)); })}; call(P14_12843, undefined, t13768, uint32_t(4)); });
(void)({ const Value t13770[] = {TX(778), Value(2.0), made(SHAPE(101), {NV3_12847, listed({TX(669), TX(678)}), Value(4.0), Value(16.0)}), Value(function(w960, "", 1, {}, 0))}; call(P14_12843, undefined, t13770, uint32_t(4)); });
(void)({ const Value t13771[] = {TX(779), Value(0.0), made(SHAPE(143), {NV3_12847, listed({TX(678), TX(62)}), Value(function(w961, "when", 1, {}, 2))}), ({ const Value t13772[] = {TX(684), listed({listed({TX(780), Value(3.0), Value(5.0)}), listed({TX(692), Value(2.0), Value(3.0), made(SHAPE(104), {TX(781)})}), listed({TX(709), Value(1.5), Value(2.0), made(SHAPE(115), {TX(709)})}), listed({TX(686), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13772, uint32_t(2)); })}; call(P14_12843, undefined, t13771, uint32_t(4)); });
(void)({ const Value t13773[] = {TX(782), Value(0.0), made(SHAPE(109), {NV3_12847, TX(62), TX(40)}), ({ const Value t13774[] = {listed({TX(689), TX(759), TX(672)}), listed({listed({TX(675), Value(8.0), Value(14.0), made(SHAPE(107), {TX(690), TX(783)})}), listed({TX(674), Value(5.0), Value(9.0), made(SHAPE(144), {TX(694), TX(784)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13774, uint32_t(3)); })}; call(P14_12843, undefined, t13773, uint32_t(4)); });
(void)({ const Value t13775[] = {TX(785), Value(0.0), made(SHAPE(102), {({ Arr* t13776 = array(2); spread(t13776, NV3_12847); t13776->push(TX(33)); Value{t13776}; }), TX(678), Value(4.0)}), Value(function(w962, "", 1, {}, 0))}; call(P14_12843, undefined, t13775, uint32_t(4)); });
(void)({ const Value t13777[] = {TX(786), Value(2.0), made(SHAPE(102), {NV3_12847, listed({TX(62), TX(669)}), Value(3.4)}), Value(function(w966, "", 1, {}, 0))}; call(P14_12843, undefined, t13777, uint32_t(4)); });
(void)({ const Value t13778[] = {TX(787), Value(1.0), made(SHAPE(102), {NV3_12847, listed({TX(669), TX(662)}), Value(3.0)}), ({ const Value t13779[] = {Value(function(w970, "", 1, {}, 2)), listed({listed({TX(788), Value(2.0), Value(3.0)}), listed({TX(789), Value(6.0), Value(10.0), made(SHAPE(104), {TX(748)})}), listed({TX(790), Value(1.5), Value(2.0)}), listed({TX(791), Value(2.0), Value(3.0), made(SHAPE(139), {TX(737), Value((-14.0)), Value(0.4)})}), listed({TX(792), Value(2.0), Value(3.0)})})}; call(G.steps_1101, undefined, t13779, uint32_t(2)); })}; call(P14_12843, undefined, t13778, uint32_t(4)); });
(void)({ const Value t13780[] = {TX(793), Value(2.0), made(SHAPE(102), {NV3_12847, TX(62), Value(5.0)}), Value(function(w971, "", 1, {}, 0))}; call(P14_12843, undefined, t13780, uint32_t(4)); });
(void)({ const Value t13781[] = {TX(794), Value(1.0), made(SHAPE(145), {({ Arr* t13782 = array(4); spread(t13782, FL_12848); t13782->push(TX(34)); t13782->push(TX(70)); t13782->push(TX(53)); Value{t13782}; }), listed({TX(678), TX(62), TX(669)}), Value(24.0), Value(3.0)}), Value(function(w976, "", 1, {}, 0))}; call(P14_12843, undefined, t13781, uint32_t(4)); });
(void)({ const Value t13783[] = {TX(795), Value(0.0), made(SHAPE(146), {FL_12848, listed({TX(62), TX(678)}), Value(18.0)}), ({ const Value t13784[] = {Value(function(w977, "", 1, {}, 2)), listed({listed({TX(674), Value(7.0), Value(12.0), made(SHAPE(107), {TX(623), TX(796)})}), listed({TX(797), Value(3.0), Value(5.0)}), listed({TX(59), Value(5.0), Value(9.0), made(SHAPE(104), {TX(59)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13784, uint32_t(3)); })}; call(P14_12843, undefined, t13783, uint32_t(4)); });
(void)({ const Value t13785[] = {TX(798), Value(1.0), made(SHAPE(101), {FL_12848, listed({TX(669), TX(662)}), Value(7.0), Value(12.0)}), Value(function(w978, "", 1, {}, 0))}; call(P14_12843, undefined, t13785, uint32_t(4)); });
(void)({ const Value t13786[] = {TX(799), Value(1.0), made(SHAPE(122), {FL_12848, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13787[] = {TX(799), made(SHAPE(147), {Value(function(w979, "n", 1, {}, 2)), Value(0.6), Value(5.0), Value(1.1)})}; call(G.beastBy_1102, undefined, t13787, uint32_t(2)); })}; call(P14_12843, undefined, t13786, uint32_t(4)); });
(void)({ const Value t13788[] = {TX(800), Value(1.0), made(SHAPE(101), {({ Arr* t13789 = array(2); spread(t13789, FL_12848); t13789->push(TX(35)); Value{t13789}; }), listed({TX(62), TX(678)}), Value(4.0), Value(8.0)}), Value(function(w980, "", 1, {}, 0))}; call(P14_12843, undefined, t13788, uint32_t(4)); });
(void)({ const Value t13790[] = {TX(801), Value(1.0), made(SHAPE(148), {FL_12848, TX(678), Value(1.0), TX(40)}), ({ const Value t13791[] = {TX(802), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13791, uint32_t(2)); })}; call(P14_12843, undefined, t13790, uint32_t(4)); });
(void)({ const Value t13792[] = {TX(803), Value(0.0), made(SHAPE(150), {({ Arr* t13793 = array(2); spread(t13793, FL_12848); t13793->push(TX(35)); Value{t13793}; }), TX(678), Value(1.0), TX(40), Value(true)}), Value(function(w981, "", 1, {}, 0))}; call(P14_12843, undefined, t13792, uint32_t(4)); });
(void)({ const Value t13794[] = {TX(600), Value(1.0), made(SHAPE(151), {({ Arr* t13795 = array(2); spread(t13795, FL_12848); t13795->push(TX(70)); Value{t13795}; }), listed({TX(62), TX(669), TX(678)}), Value(1.0), Value(16.0)}), ({ const Value t13796[] = {TX(600), made(SHAPE(142), {Value(0.5), Value(5.0)})}; call(G.beastBy_1102, undefined, t13796, uint32_t(2)); })}; call(P14_12843, undefined, t13794, uint32_t(4)); });
(void)({ const Value t13797[] = {TX(804), Value(0.0), made(SHAPE(113), {FL_12848, listed({TX(669), TX(678), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13798[] = {TX(563), made(SHAPE(147), {Value(function(w982, "n", 1, {}, 2)), Value(0.7), Value(5.0), Value(0.8)})}; call(G.beastBy_1102, undefined, t13798, uint32_t(2)); })}; call(P14_12843, undefined, t13797, uint32_t(4)); });
(void)({ const Value t13799[] = {TX(805), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(6.0), Value(14.0)}), ({ const Value t13800[] = {made(SHAPE(152), {TX(672), made(SHAPE(153), {Value(2.0), TX(806), TX(807), Value(1.0), ({ 0.0; undefined; })}), TX(808), TX(809), TX(805), TX(810)})}; call(G.busker_1105, undefined, t13800, uint32_t(1)); })}; call(P14_12843, undefined, t13799, uint32_t(4)); });
(void)({ const Value t13801[] = {TX(811), Value(1.0), made(SHAPE(132), {TX(744), FL_12848, listed({TX(62), TX(669)}), Value(5.5), Value(16.0)}), ({ const Value t13802[] = {made(SHAPE(152), {TX(718), made(SHAPE(154), {TX(812), Value(1.0), Value(1.0), ({ 0.0; undefined; })}), TX(753), TX(754), TX(811), TX(748)})}; call(G.busker_1105, undefined, t13802, uint32_t(1)); })}; call(P14_12843, undefined, t13801, uint32_t(4)); });
(void)({ const Value t13803[] = {TX(813), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(62)}), Value(3.0), Value(17.0)}), ({ const Value t13804[] = {Value(function(w983, "", 1, {}, 2)), listed({listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(814)})}), listed({TX(815), Value(3.0), Value(5.0)}), listed({TX(816), Value(1.5), Value(2.0)})}), made(SHAPE(126), {TX(817), Value(0.0)})}; call(G.steps_1101, undefined, t13804, uint32_t(3)); })}; call(P14_12843, undefined, t13803, uint32_t(4)); });
(void)({ const Value t13805[] = {TX(818), Value(0.0), made(SHAPE(155), {({ Arr* t13806 = array(3); spread(t13806, FL_12848); t13806->push(TX(34)); t13806->push(TX(35)); Value{t13806}; }), listed({TX(678), TX(62)}), Value(3.0), Value(1.0)}), Value(function(w984, "", 1, {}, 0))}; call(P14_12843, undefined, t13805, uint32_t(4)); });
(void)({ const Value t13807[] = {TX(819), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(62), TX(669)}), Value(4.0), Value(14.0)}), Value(function(w986, "", 1, {}, 0))}; call(P14_12843, undefined, t13807, uint32_t(4)); });
(void)({ const Value t13808[] = {TX(820), Value(1.0), made(SHAPE(101), {FL_12848, TX(669), Value(5.0), Value(14.0)}), Value(function(w994, "", 1, {}, 0))}; call(P14_12843, undefined, t13808, uint32_t(4)); });
(void)({ const Value t13809[] = {TX(821), Value(0.0), made(SHAPE(101), {FL_12848, listed({TX(678), TX(669)}), Value(3.0), Value(22.0)}), Value(function(w995, "", 1, {}, 0))}; call(P14_12843, undefined, t13809, uint32_t(4)); });
(void)({ const Value t13810[] = {TX(822), Value(2.0), made(SHAPE(102), {FL_12848, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w996, "", 1, {}, 0))}; call(P14_12843, undefined, t13810, uint32_t(4)); });
(void)({ const Value t13811[] = {TX(823), Value(1.0), made(SHAPE(101), {({ Arr* t13812 = array(3); spread(t13812, FL_12848); t13812->push(TX(34)); t13812->push(TX(53)); Value{t13812}; }), listed({TX(678), TX(669)}), Value(5.0), Value(14.0)}), Value(function(w997, "", 1, {}, 0))}; call(P14_12843, undefined, t13811, uint32_t(4)); });
(void)({ const Value t13813[] = {TX(824), Value(0.0), made(SHAPE(102), {FL_12848, TX(678), Value(3.0)}), ({ const Value t13814[] = {Value(function(w1000, "", 1, {}, 2)), listed({listed({TX(470), Value(1.6), Value(2.0)}), listed({TX(58), Value(4.0), Value(6.0)}), listed({TX(791), Value(1.0), Value(1.5), made(SHAPE(156), {Value(0.3)})}), listed({TX(674), Value(5.0), Value(8.0), made(SHAPE(104), {TX(694)})})}), made(SHAPE(126), {TX(825), Value(0.0)})}; call(G.steps_1101, undefined, t13814, uint32_t(3)); })}; call(P14_12843, undefined, t13813, uint32_t(4)); });
(void)({ const Value t13815[] = {TX(826), Value(0.0), made(SHAPE(157), {FL_12848, TX(62), TX(827), Value(3.0)}), Value(function(w1001, "", 1, {}, 0))}; call(P14_12843, undefined, t13815, uint32_t(4)); });
(void)({ const Value t13816[] = {TX(828), Value(0.0), made(SHAPE(124), {AS2_12849, TX(62), Value(5.0), Value(true)}), ({ const Value t13817[] = {made(SHAPE(158), {made(SHAPE(159), {TX(829), Value(1.0), TX(830), listed({TX(831), TX(430), TX(408)})}), TX(832), TX(833)})}; call(G.stall_1104, undefined, t13817, uint32_t(1)); })}; call(P14_12843, undefined, t13816, uint32_t(4)); });
(void)({ const Value t13818[] = {TX(834), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), ({ const Value t13819[] = {made(SHAPE(160), {made(SHAPE(161), {TX(835), TX(836), listed({TX(837), TX(838), TX(408), TX(839)})}), TX(671), TX(840)})}; call(G.stall_1104, undefined, t13819, uint32_t(1)); })}; call(P14_12843, undefined, t13818, uint32_t(4)); });
(void)({ const Value t13820[] = {TX(841), Value(0.0), made(SHAPE(101), {AS2_12849, TX(62), Value(5.0), Value(18.0)}), ({ const Value t13821[] = {made(SHAPE(162), {made(SHAPE(161), {TX(842), TX(843), listed({TX(844), TX(845)})}), TX(718), Value(function(w1002, "guest", 1, {}, 2)), TX(623)}), TX(674)}; call(G.stall_1104, undefined, t13821, uint32_t(2)); })}; call(P14_12843, undefined, t13820, uint32_t(4)); });
(void)({ const Value t13822[] = {TX(846), Value(1.0), made(SHAPE(155), {AS2_12849, listed({TX(678), TX(62), TX(662)}), Value(5.0), Value(1.0)}), Value(function(w1003, "", 1, {}, 0))}; call(P14_12843, undefined, t13822, uint32_t(4)); });
(void)({ const Value t13823[] = {TX(847), Value(1.0), made(SHAPE(102), {AS2_12849, TX(678), Value(4.0)}), Value(function(w1009, "", 1, {}, 0))}; call(P14_12843, undefined, t13823, uint32_t(4)); });
(void)({ const Value t13824[] = {TX(848), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), Value(function(w1014, "", 1, {}, 0))}; call(P14_12843, undefined, t13824, uint32_t(4)); });
(void)({ const Value t13825[] = {TX(849), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1019, "", 1, {}, 0))}; call(P14_12843, undefined, t13825, uint32_t(4)); });
(void)({ const Value t13826[] = {TX(850), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1024, "", 1, {}, 0))}; call(P14_12843, undefined, t13826, uint32_t(4)); });
(void)({ const Value t13827[] = {TX(851), Value(0.0), made(SHAPE(113), {AS2_12849, listed({TX(678), TX(62), TX(669)}), Value(1.0), Value(true)}), Value(function(w1026, "", 1, {}, 0))}; call(P14_12843, undefined, t13827, uint32_t(4)); });
(void)({ const Value t13828[] = {TX(852), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62)}), Value(3.0)}), Value(function(w1032, "", 1, {}, 0))}; call(P14_12843, undefined, t13828, uint32_t(4)); });
(void)({ const Value t13829[] = {TX(853), Value(1.0), made(SHAPE(102), {AS2_12849, listed({TX(669), TX(662)}), Value(5.0)}), Value(function(w1033, "", 1, {}, 0))}; call(P14_12843, undefined, t13829, uint32_t(4)); });
(void)({ const Value t13830[] = {TX(854), Value(1.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13831[] = {made(SHAPE(152), {TX(39), made(SHAPE(163), {Value(4.0), TX(750), ({ 0.0; undefined; })}), TX(855), TX(761), TX(854), TX(810)})}; call(G.busker_1105, undefined, t13831, uint32_t(1)); })}; call(P14_12843, undefined, t13830, uint32_t(4)); });
(void)({ const Value t13832[] = {TX(856), Value(2.0), made(SHAPE(137), {TX(744), AS2_12849, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13833[] = {made(SHAPE(152), {TX(672), made(SHAPE(164), {TX(415), TX(857), ({ 0.0; undefined; })}), TX(858), TX(809), TX(856), TX(810)})}; call(G.busker_1105, undefined, t13833, uint32_t(1)); })}; call(P14_12843, undefined, t13832, uint32_t(4)); });
(void)({ const Value t13834[] = {TX(859), Value(0.0), made(SHAPE(124), {AS2_12849, TX(678), Value(3.0), Value(true)}), ({ const Value t13835[] = {Value(function(w1034, "", 1, {}, 2)), listed({listed({TX(59), Value(6.0), Value(10.0), made(SHAPE(104), {TX(59)})}), listed({TX(674), Value(6.0), Value(9.0), made(SHAPE(104), {TX(623)})}), listed({TX(730), Value(3.0), Value(3.5)})})}; call(G.steps_1101, undefined, t13835, uint32_t(2)); })}; call(P14_12843, undefined, t13834, uint32_t(4)); });
(void)({ const Value t13836[] = {TX(860), Value(2.0), made(SHAPE(102), {AS2_12849, listed({TX(678), TX(669), TX(662)}), Value(7.0)}), Value(function(w1035, "", 1, {}, 0))}; call(P14_12843, undefined, t13836, uint32_t(4)); });
(void)({ const Value t13837[] = {TX(861), Value(2.0), made(SHAPE(122), {AS2_12849, TX(699), Value(1.0)}), Value(function(w1041, "", 1, {}, 0))}; call(P14_12843, undefined, t13837, uint32_t(4)); });
(void)({ const Value t13838[] = {TX(862), Value(0.0), made(SHAPE(102), {AS2_12849, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1043, "", 1, {}, 0))}; call(P14_12843, undefined, t13838, uint32_t(4)); });
(void)({ const Value t13839[] = {TX(863), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(6.0)}), ({ const Value t13840[] = {made(SHAPE(152), {TX(672), made(SHAPE(165), {TX(713), TX(864)}), TX(809), TX(809), TX(863), TX(810)})}; call(G.busker_1105, undefined, t13840, uint32_t(1)); })}; call(P14_12843, undefined, t13839, uint32_t(4)); });
(void)({ const Value t13841[] = {TX(865), Value(1.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(5.0)}), ({ const Value t13842[] = {made(SHAPE(166), {TX(39), made(SHAPE(104), {({ 0.0; undefined; })}), TX(51), TX(866), TX(865), Value((-15.0))})}; call(G.busker_1105, undefined, t13842, uint32_t(1)); })}; call(P14_12843, undefined, t13841, uint32_t(4)); });
(void)({ const Value t13843[] = {TX(867), Value(2.0), made(SHAPE(137), {TX(744), AF_12850, listed({TX(62), TX(669)}), Value(7.0)}), Value(function(w1044, "", 1, {}, 0))}; call(P14_12843, undefined, t13843, uint32_t(4)); });
(void)({ const Value t13844[] = {TX(868), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(662), TX(62)}), Value(1.0), Value(true)}), Value(function(w1050, "", 1, {}, 0))}; call(P14_12843, undefined, t13844, uint32_t(4)); });
(void)({ const Value t13845[] = {TX(869), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(62), TX(678)}), Value(5.0)}), Value(function(w1051, "", 1, {}, 0))}; call(P14_12843, undefined, t13845, uint32_t(4)); });
(void)({ const Value t13846[] = {TX(870), Value(0.0), made(SHAPE(113), {AF_12850, listed({TX(678), TX(669), TX(662)}), Value(1.0), Value(true)}), ({ const Value t13847[] = {TX(871), made(SHAPE(167), {Value(function(w1053, "n", 1, {}, 2)), Value(1.0), Value(0.6), listed({TX(871)}), Value((-14.0)), Value(5.0)})}; call(G.beastBy_1102, undefined, t13847, uint32_t(2)); })}; call(P14_12843, undefined, t13846, uint32_t(4)); });
(void)({ const Value t13848[] = {TX(872), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662), TX(678)}), Value(1.0)}), ({ const Value t13849[] = {TX(873), made(SHAPE(168), {Value(function(w1054, "n", 1, {}, 2)), Value(1.0), Value(1.6), listed({TX(874)}), Value((-14.0)), Value(4.0)})}; call(G.beastBy_1102, undefined, t13849, uint32_t(2)); })}; call(P14_12843, undefined, t13848, uint32_t(4)); });
(void)({ const Value t13850[] = {TX(875), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(662), TX(669), TX(678)}), Value(1.0)}), Value(function(w1055, "", 1, {}, 0))}; call(P14_12843, undefined, t13850, uint32_t(4)); });
(void)({ const Value t13851[] = {TX(876), Value(1.0), made(SHAPE(148), {AF_12850, TX(678), Value(1.0), TX(40)}), ({ const Value t13852[] = {TX(877), made(SHAPE(115), {listed({TX(878)})})}; call(G.roofBird_1103, undefined, t13852, uint32_t(2)); })}; call(P14_12843, undefined, t13851, uint32_t(4)); });
(void)({ const Value t13853[] = {TX(879), Value(1.0), made(SHAPE(150), {AF_12850, TX(678), Value(1.0), TX(40), Value(true)}), ({ const Value t13854[] = {TX(880), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13854, uint32_t(2)); })}; call(P14_12843, undefined, t13853, uint32_t(4)); });
(void)({ const Value t13855[] = {TX(881), Value(1.0), made(SHAPE(148), {({ Arr* t13856 = array(2); spread(t13856, AF_12850); t13856->push(TX(34)); Value{t13856}; }), TX(678), Value(1.0), TX(40)}), ({ const Value t13857[] = {TX(882), made(SHAPE(149), {Value(1.0)})}; call(G.roofBird_1103, undefined, t13857, uint32_t(2)); })}; call(P14_12843, undefined, t13855, uint32_t(4)); });
(void)({ const Value t13858[] = {TX(883), Value(1.0), made(SHAPE(122), {AF_12850, listed({TX(669), TX(662)}), Value(1.0)}), ({ const Value t13859[] = {TX(884), made(SHAPE(169), {Value(function(w1057, "n", 1, {}, 2)), Value(1.4), Value(0.5), Value(6.0)})}; call(G.beastBy_1102, undefined, t13859, uint32_t(2)); })}; call(P14_12843, undefined, t13858, uint32_t(4)); });
(void)({ const Value t13860[] = {TX(237), Value(0.0), made(SHAPE(102), {AF_12850, listed({TX(678), TX(62)}), Value(5.0)}), Value(function(w1058, "", 1, {}, 0))}; call(P14_12843, undefined, t13860, uint32_t(4)); });
(void)({ const Value t13861[] = {TX(885), Value(0.0), made(SHAPE(124), {AF_12850, TX(678), Value(3.0), Value(true)}), ({ const Value t13862[] = {listed({TX(672), TX(679), TX(886)}), listed({listed({TX(180), Value(4.0), Value(7.0)}), listed({TX(692), Value(2.0), Value(3.0)}), listed({TX(180), Value(4.0), Value(6.0)}), listed({TX(682), Value(2.0), Value(3.0)})}), made(SHAPE(104), {TX(887)})}; call(G.steps_1101, undefined, t13862, uint32_t(3)); })}; call(P14_12843, undefined, t13861, uint32_t(4)); });
(void)({ const Value t13863[] = {TX(888), Value(1.0), made(SHAPE(112), {AF_12850, TX(699), Value(1.0), TX(700)}), Value(function(w1064, "", 1, {}, 0))}; call(P14_12843, undefined, t13863, uint32_t(4)); });
(void)({ const Value t13864[] = {TX(889), Value(1.0), made(SHAPE(102), {({ Arr* t13865 = array(2); spread(t13865, AF_12850); t13865->push(TX(70)); Value{t13865}; }), TX(62), Value(3.0)}), Value(function(w1068, "", 1, {}, 0))}; call(P14_12843, undefined, t13864, uint32_t(4)); });
Value moonhop_12853 = Value(function(w1069, "moonhop", 3, {}, 0));
Value CREW_12854 = made(SHAPE(170), {TX(890), TX(891), Value(1.0), TX(892), Value(0.0), Value(0.0), Value(0.0)}); Value KIMONO_12855 = listed({TX(893), TX(894), TX(895), TX(896), TX(897)});
(void)({ const Value t13866[] = {TX(898), Value(0.0), made(SHAPE(171), {JP_12851, TX(678), TX(40), Value(3.4), Value(true)}), Value(function(w1070, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13866, uint32_t(4)); });
(void)({ const Value t13867[] = {TX(899), Value(0.0), made(SHAPE(171), {JP_12851, listed({TX(678), TX(62)}), TX(40), Value(3.4), Value(true)}), Value(function(w1071, "", 1, {CREW_12854}, 0))}; call(P14_12843, undefined, t13867, uint32_t(4)); });
(void)({ const Value t13868[] = {TX(900), Value(0.0), made(SHAPE(172), {JP_12851, TX(62), Value(true), Value(1.0)}), Value(function(w1072, "", 1, {}, 0))}; call(P14_12843, undefined, t13868, uint32_t(4)); });
(void)({ const Value t13869[] = {TX(901), Value(1.0), made(SHAPE(102), {JP_12851, listed({TX(62), TX(678)}), Value(3.0)}), Value(function(w1073, "", 1, {}, 0))}; call(P14_12843, undefined, t13869, uint32_t(4)); });
(void)({ const Value t13870[] = {TX(902), Value(1.0), made(SHAPE(173), {Value(false), JP_12851, listed({TX(678), TX(669), TX(662)}), Value(4.6)}), Value(function(w1074, "", 1, {}, 0))}; call(P14_12843, undefined, t13870, uint32_t(4)); });
(void)({ const Value t13871[] = {TX(903), Value(1.0), made(SHAPE(101), {JP_12851, TX(62), Value(3.0), Value(8.0)}), Value(function(w1080, "", 1, {KIMONO_12855}, 0))}; call(P14_12843, undefined, t13871, uint32_t(4)); });
(void)({ const Value t13872[] = {TX(904), Value(0.0), made(SHAPE(174), {JP_12851, TX(62), Value(3.4), Value(false)}), Value(function(w1082, "", 1, {}, 0))}; call(P14_12843, undefined, t13872, uint32_t(4)); });
(void)({ const Value t13873[] = {TX(905), Value(1.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(662)}), Value(2.4), Value(true)}), Value(function(w1087, "", 1, {}, 0))}; call(P14_12843, undefined, t13873, uint32_t(4)); });
(void)({ const Value t13874[] = {TX(906), Value(0.0), made(SHAPE(124), {JP_12851, listed({TX(62), TX(678)}), Value(3.0), Value(true)}), ({ const Value t13875[] = {listed({TX(679), TX(671), TX(907)}), listed({listed({TX(627), Value(9.0), Value(15.0), made(SHAPE(103), {TX(626), TX(627), Value((-25.0))})}), listed({TX(180), Value(2.0), Value(3.0)}), listed({TX(627), Value(6.0), Value(10.0), made(SHAPE(103), {TX(626), TX(627), Value((-26.0))})}), listed({TX(908), Value(1.7), Value(1.7)})}), made(SHAPE(175), {TX(687), TX(687)})}; call(G.steps_1101, undefined, t13875, uint32_t(3)); })}; call(P14_12843, undefined, t13874, uint32_t(4)); });
(void)({ const Value t13876[] = {TX(909), Value(0.0), made(SHAPE(122), {JP_12851, listed({TX(62), TX(669), TX(662)}), Value(1.0)}), ({ const Value t13877[] = {TX(910), made(SHAPE(142), {Value(0.6), Value(7.0)})}; call(G.beastBy_1102, undefined, t13877, uint32_t(2)); })}; call(P14_12843, undefined, t13876, uint32_t(4)); });
(void)({ const Value t13878[] = {TX(911), Value(0.0), made(SHAPE(176), {JP_12851, listed({TX(62), TX(662)}), Value(3.4), Value(true), Value(1.0)}), ({ const Value t13879[] = {listed({TX(689), TX(912), TX(679), TX(718)}), listed({listed({TX(675), Value(14.0), Value(24.0), made(SHAPE(103), {TX(832), TX(913), Value((-24.0))})}), listed({TX(60), Value(2.0), Value(3.0)}), listed({TX(674), Value(3.0), Value(5.0), made(SHAPE(104), {TX(623)})})}), made(SHAPE(108), {TX(687)})}; call(G.steps_1101, undefined, t13879, uint32_t(3)); })}; call(P14_12843, undefined, t13878, uint32_t(4)); });
(void)({ const Value t13880[] = {TX(914), Value(0.0), made(SHAPE(177), {JP_12851, listed({TX(669), TX(662), TX(678)}), TX(41), Value(3.4), Value(false)}), Value(function(w1088, "", 1, {}, 0))}; call(P14_12843, undefined, t13880, uint32_t(4)); });
(void)({ const Value t13881[] = {TX(915), Value(0.0), made(SHAPE(178), {MO_12852, listed({TX(678), TX(669), TX(62)}), Value(1.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1089, "", 1, {moonhop_12853}, 0))}; call(P14_12843, undefined, t13881, uint32_t(4)); });
(void)({ const Value t13882[] = {TX(916), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1090, "", 1, {}, 0))}; call(P14_12843, undefined, t13882, uint32_t(4)); });
(void)({ const Value t13883[] = {TX(917), Value(1.0), made(SHAPE(179), {MO_12852, TX(669), Value(4.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1091, "", 1, {}, 0))}; call(P14_12843, undefined, t13883, uint32_t(4)); });
(void)({ const Value t13884[] = {TX(918), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(669), TX(678), TX(662)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), ({ const Value t13885[] = {TX(672), listed({listed({TX(789), Value(4.0), Value(7.0)}), listed({TX(919), Value(4.0), Value(6.0), made(SHAPE(104), {TX(51)})}), listed({TX(920), Value(4.0), Value(6.0), made(SHAPE(104), {TX(693)})}), listed({TX(470), Value(2.0), Value(3.0)})}), made(SHAPE(180), {made(SHAPE(181), {Value(0.8)})})}; call(G.steps_1101, undefined, t13885, uint32_t(3)); })}; call(P14_12843, undefined, t13884, uint32_t(4)); });
(void)({ const Value t13886[] = {TX(921), Value(0.0), made(SHAPE(179), {MO_12852, listed({TX(62), TX(678)}), Value(3.0), Value(1.0), Value(1.0), Value(true)}), Value(function(w1092, "", 1, {}, 0))}; call(P14_12843, undefined, t13886, uint32_t(4)); });
return undefined;
}
// function 31987
Value w987(const Call& c) { (void)c;     Value S38_13051 = c[0]; 
return ({ Obj* t15106 = object(5); copyInto(t15106, ({ const Value t15107 = S38_13051; ({ const Value t15108[] = {({ const Value t15109 = S38_13051; ({ const Value t15110[] = {TX(39), TX(671)}; invoke(t15109, NM(919), SITE(9634), t15110, uint32_t(2)); }); })}; invoke(t15107, NM(909), SITE(9635), t15108, uint32_t(1)); }); })); t15106->put(NM(667), Value(1.0)); t15106->put(NM(143), Value(2.0)); t15106->put(NM(144), TX(1008)); t15106->put(NM(141), Value(1.0)); Value{t15106}; });
}
// function 32088
static Sleeper g1001(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13079 = c[0]; 
const Value t15282 = listOf(({ const Value t15281[] = {S37_13079, TX(684), Value(2.0)}; call(G.group_1109, undefined, t15281, uint32_t(3)); })); Value a2_13080 = element(t15282, 0.0); Value b_13081 = element(t15282, 1.0);
(void)(co_await Each{({ const Value t15283 = S37_13079; ({ const Value t15284[] = {({ const Value t15285 = a2_13080; ({ const Value t15286[] = {add(get(S37_13079, NM(7), SITE(9766)), Value(0.5)), get(S37_13079, NM(108), SITE(9767))}; invoke(t15285, NM(918), SITE(9768), t15286, uint32_t(2)); }); }), ({ const Value t15287 = b_13081; ({ const Value t15288[] = {Value((num(get(S37_13079, NM(7), SITE(9769))) - 0.5)), get(S37_13079, NM(108), SITE(9770))}; invoke(t15287, NM(918), SITE(9771), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(270), SITE(9772), t15284, uint32_t(2)); }); })});
(void)({ const double t15289 = (-1.0); set(a2_13080, NM(114), Value(t15289), SITE(9773)); t15289; });
(void)({ const double t15290 = 1.0; set(b_13081, NM(114), Value(t15290), SITE(9774)); t15290; });
(void)(co_await Each{({ const Value t15291 = a2_13080; ({ const Value t15292[] = {TX(470), Value(2.0)}; invoke(t15291, NM(922), SITE(9775), t15292, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15293[] = {S37_13079, a2_13080, b_13081, Value(14.0)}; call(G.chat_6079, undefined, t15293, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15294 = S37_13079; ({ const Value t15295[] = {({ const Value t15296 = a2_13080; ({ const Value t15297[] = {Value(1.0)}; invoke(t15296, NM(924), SITE(9776), t15297, uint32_t(1)); }); }), ({ const Value t15298 = b_13081; ({ const Value t15299[] = {Value((-1.0))}; invoke(t15298, NM(924), SITE(9777), t15299, uint32_t(1)); }); })}; invoke(t15294, NM(270), SITE(9778), t15295, uint32_t(2)); }); })});
co_return undefined;
}
Value w1001(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1001(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32686
static Sleeper g1103(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13291 = c[0]; 
Value b_13292 = ({ const Value t16629 = S37_13291; ({ const Value t16630[] = {({ Obj* t16631 = object(8); copyInto(t16631, ({ const Value t16632 = S37_13291; ({ const Value t16633[] = {TX(886)}; invoke(t16632, NM(909), SITE(10642), t16633, uint32_t(1)); }); })); t16631->put(NM(130), TX(1112)); t16631->put(NM(131), TX(1112)); t16631->put(NM(138), Value(1.1)); t16631->put(NM(141), Value(0.0)); t16631->put(NM(143), Value(0.0)); t16631->put(NM(667), Value(0.0)); t16631->put(NM(647), TX(1112)); Value{t16631}; }), TX(12)}; invoke(t16629, NM(920), SITE(10643), t16630, uint32_t(2)); }); }); Value g_13293 = ({ const Value t16634 = S37_13291; ({ const Value t16635[] = {TX(912), TX(12)}; invoke(t16634, NM(920), SITE(10644), t16635, uint32_t(2)); }); }); Value l_13294 = ({ const Value t16636[] = {S37_13291, listed({TX(912), TX(886), TX(39), TX(721)}), Value(4.0), TX(12)}; call(G.group2_1112, undefined, t16636, uint32_t(4)); });
(void)({ const Value t16637 = l_13294; ({ const Value t16638[] = {Value(function(w1104, "", 1, {}, 2))}; invoke(t16637, NM(21), SITE(10645), t16638, uint32_t(1)); }); });
(void)({ const Value t16639 = TX(1113); set(b_13292, NM(57), t16639, SITE(10646)); t16639; });
(void)(co_await Each{({ const Value t16640 = S37_13291; ({ Arr* t16641 = array(3); t16641->push(({ const Value t16642 = g_13293; ({ const Value t16643[] = {add(get(S37_13291, NM(7), SITE(10647)), Value(0.4)), get(S37_13291, NM(108), SITE(10648))}; invoke(t16642, NM(918), SITE(10649), t16643, uint32_t(2)); }); })); t16641->push(({ const Value t16644 = b_13292; ({ const Value t16645[] = {Value((num(get(S37_13291, NM(7), SITE(10650))) - 0.3)), get(S37_13291, NM(108), SITE(10651))}; invoke(t16644, NM(918), SITE(10652), t16645, uint32_t(2)); }); })); spread(t16641, ({ const Value t16646 = l_13294; ({ const Value t16647[] = {Value(function(w1105, "", 2, {S37_13291}, 2))}; invoke(t16646, NM(16), SITE(10653), t16647, uint32_t(1)); }); })); const Value t16641r = invoke(t16640, NM(270), SITE(10654), t16641->a, uint32_t(t16641->n)); keep(t16641); t16641r; }); })});
(void)({ const double t16648 = (-1.0); set(g_13293, NM(114), Value(t16648), SITE(10655)); t16648; });
(void)({ const double t16649 = 1.0; set(b_13292, NM(114), Value(t16649), SITE(10656)); t16649; });
(void)(co_await Each{({ const Value t16650 = S37_13291; ({ Arr* t16651 = array(3); t16651->push(({ const Value t16652 = b_13292; ({ const Value t16653[] = {TX(1114), Value(3.0)}; invoke(t16652, NM(922), SITE(10657), t16653, uint32_t(2)); }); })); t16651->push(({ const Value t16654 = g_13293; ({ const Value t16655[] = {TX(1114), Value(3.0)}; invoke(t16654, NM(922), SITE(10658), t16655, uint32_t(2)); }); })); spread(t16651, ({ const Value t16656 = l_13294; ({ const Value t16657[] = {Value(function(w1106, "", 1, {}, 2))}; invoke(t16656, NM(16), SITE(10659), t16657, uint32_t(1)); }); })); const Value t16651r = invoke(t16650, NM(270), SITE(10660), t16651->a, uint32_t(t16651->n)); keep(t16651); t16651r; }); })});
(void)({ const Value t16658 = S37_13291; ({ const Value t16659[] = {TX(791), Value((-14.0)), element(l_13294, 0.0)}; invoke(t16658, NM(902), SITE(10661), t16659, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16660 = S37_13291; ({ Arr* t16661 = array(3); t16661->push(({ const Value t16662 = b_13292; ({ const Value t16663[] = {TX(973), Value(6.0)}; invoke(t16662, NM(922), SITE(10662), t16663, uint32_t(2)); }); })); t16661->push(({ const Value t16664 = g_13293; ({ const Value t16665[] = {TX(973), Value(6.0)}; invoke(t16664, NM(922), SITE(10663), t16665, uint32_t(2)); }); })); spread(t16661, ({ const Value t16666 = l_13294; ({ const Value t16667[] = {Value(function(w1107, "", 1, {}, 2))}; invoke(t16666, NM(16), SITE(10664), t16667, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(270), SITE(10665), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)({ const double t16668 = (-1.0); set(b_13292, NM(114), Value(t16668), SITE(10666)); t16668; });
(void)(co_await Each{({ const Value t16669 = S37_13291; ({ Arr* t16670 = array(2); t16670->push(({ const Value t16671 = b_13292; ({ const Value t16672[] = {TX(935), Value(1.4)}; invoke(t16671, NM(922), SITE(10667), t16672, uint32_t(2)); }); })); spread(t16670, ({ const Value t16673 = l_13294; ({ const Value t16674[] = {Value(function(w1108, "", 1, {}, 2))}; invoke(t16673, NM(16), SITE(10668), t16674, uint32_t(1)); }); })); const Value t16670r = invoke(t16669, NM(270), SITE(10669), t16670->a, uint32_t(t16670->n)); keep(t16670); t16670r; }); })});
(void)({ const Value t16675 = ({ 0.0; undefined; }); set(b_13292, NM(57), t16675, SITE(10670)); t16675; });
(void)({ const Value t16676 = TX(1113); set(element(l_13294, 1.0), NM(57), t16676, SITE(10671)); t16676; });
(void)(co_await Each{({ const Value t16677 = element(l_13294, 1.0); ({ const Value t16678[] = {TX(791), Value(2.4)}; invoke(t16677, NM(922), SITE(10672), t16678, uint32_t(2)); }); })});
(void)({ const Value t16679 = S37_13291; ({ const Value t16680[] = {TX(1034), Value((-18.0)), element(l_13294, 1.0)}; invoke(t16679, NM(902), SITE(10673), t16680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16681 = S37_13291; ({ Arr* t16682 = array(1); spread(t16682, ({ const Value t16684 = ({ Arr* t16683 = array(3); t16683->push(b_13292); t16683->push(g_13293); spread(t16683, l_13294); Value{t16683}; }); ({ const Value t16685[] = {Value(function(w1109, "", 1, {}, 2))}; invoke(t16684, NM(16), SITE(10674), t16685, uint32_t(1)); }); })); const Value t16682r = invoke(t16681, NM(270), SITE(10675), t16682->a, uint32_t(t16682->n)); keep(t16682); t16682r; }); })});
co_return undefined;
}
Value w1103(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1103(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32905
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13361 = c[0]; 
Value v_13362 = (co_await Each{({ const Value t17176 = S37_13361; ({ const Value t17177[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17176, NM(930), SITE(11002), t17177, uint32_t(1)); }); })});
if (!truthy(v_13362)) {
co_return undefined;
}
Value a2_13363 = ({ const Value t17178 = v_13362; ({ const Value t17179[] = {TX(684)}; invoke(t17178, NM(924), SITE(11003), t17179, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17180 = a2_13363; ({ const Value t17181[] = {({ const Value t17182 = S37_13361; ({ const Value t17183[] = {Value(8.0), Value(14.0)}; invoke(t17182, NM(115), SITE(11004), t17183, uint32_t(2)); }); })}; invoke(t17180, NM(360), SITE(11005), t17181, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17184 = a2_13363; ({ const Value t17185[] = {add(get(v_13362, NM(7), SITE(11006)), Value(0.3)), get(v_13362, NM(84), SITE(11007))}; invoke(t17184, NM(918), SITE(11008), t17185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17186 = a2_13363; ({ const Value t17187[] = {TX(927), Value(2.0)}; invoke(t17186, NM(922), SITE(11009), t17187, uint32_t(2)); }); })});
(void)({ const Value t17188 = S37_13361; ({ const Value t17189[] = {TX(984), Value((-18.0)), a2_13363}; invoke(t17188, NM(902), SITE(11010), t17189, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17190 = a2_13363; ({ const Value t17191[] = {TX(988), Value(2.0)}; invoke(t17190, NM(922), SITE(11011), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13363; ({ const Value t17193[] = {TX(926), Value(2.0)}; invoke(t17192, NM(922), SITE(11012), t17193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17194 = a2_13363; ({ const Value t17195[] = {TX(180), Value(3.0)}; invoke(t17194, NM(922), SITE(11013), t17195, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17196 = a2_13363; ({ const Value t17197[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17196, NM(922), SITE(11014), t17197, uint32_t(3)); }); })});
Value b_13364 = ({ const Value t17198 = S37_13361; ({ const Value t17199[] = {TX(987), ({ const Value t17200 = S37_13361; ({ const Value t17201[] = {TX(12), TX(9)}; invoke(t17200, NM(919), SITE(11015), t17201, uint32_t(2)); }); })}; invoke(t17198, NM(920), SITE(11016), t17199, uint32_t(2)); }); });
(void)({ const Value t17202 = TX(1126); set(b_13364, NM(57), t17202, SITE(11017)); t17202; });
(void)(co_await Each{({ const Value t17203 = b_13364; ({ const Value t17204[] = {add(get(v_13362, NM(7), SITE(11018)), Value(1.2)), get(v_13362, NM(84), SITE(11019))}; invoke(t17203, NM(918), SITE(11020), t17204, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17205 = S37_13361; ({ const Value t17206[] = {({ const Value t17207 = b_13364; ({ const Value t17208[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17207, NM(922), SITE(11021), t17208, uint32_t(3)); }); }), ({ const Value t17209 = a2_13363; ({ const Value t17210[] = {TX(780), Value(7.0)}; invoke(t17209, NM(922), SITE(11022), t17210, uint32_t(2)); }); })}; invoke(t17205, NM(270), SITE(11023), t17206, uint32_t(2)); }); })});
(void)({ const Value t17211 = S37_13361; ({ const Value t17212[] = {TX(1127), Value((-14.0)), v_13362}; invoke(t17211, NM(902), SITE(11024), t17212, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17213 = S37_13361; ({ const Value t17214[] = {({ const Value t17215 = a2_13363; ({ const Value t17216[] = {TX(791), Value(2.0)}; invoke(t17215, NM(922), SITE(11025), t17216, uint32_t(2)); }); }), ({ const Value t17217 = b_13364; ({ const Value t17218[] = {TX(816), Value(2.0)}; invoke(t17217, NM(922), SITE(11026), t17218, uint32_t(2)); }); })}; invoke(t17213, NM(270), SITE(11027), t17214, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17219 = S37_13361; ({ const Value t17220[] = {({ const Value t17221 = a2_13363; ({ const Value t17222[] = {TX(1111), Value(1.6)}; invoke(t17221, NM(922), SITE(11028), t17222, uint32_t(2)); }); }), ({ const Value t17223 = b_13364; ({ const Value t17224[] = {TX(1111), Value(1.6)}; invoke(t17223, NM(922), SITE(11029), t17224, uint32_t(2)); }); })}; invoke(t17219, NM(270), SITE(11030), t17220, uint32_t(2)); }); })});
(void)({ const Value t17225 = S37_13361; ({ const Value t17226[] = {({ const Value t17227 = b_13364; invoke(t17227, NM(924), SITE(11031), nullptr, uint32_t(0)); })}; invoke(t17225, NM(317), SITE(11032), t17226, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17228 = v_13362; ({ const Value t17229[] = {a2_13363}; invoke(t17228, NM(931), SITE(11033), t17229, uint32_t(1)); }); })});
(void)({ const Value t17230 = v_13362; invoke(t17230, NM(932), SITE(11034), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17231 = S37_13361; ({ const Value t17232[] = {Value(1.4)}; invoke(t17231, NM(856), SITE(11035), t17232, uint32_t(1)); }); })});
(void)({ const Value t17233 = v_13362; invoke(t17233, NM(933), SITE(11036), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34732
static Sleeper g1335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13893 = c[0]; 
Value T4_13894 = ({ const Value t20913 = get(S37_13893, NM(873), SITE(13526)); ({ const Value t20914[] = {S37_13893, get(S37_13893, NM(7), SITE(13527))}; invoke(t20913, NM(959), SITE(13528), t20914, uint32_t(2)); }); });
if (!truthy(T4_13894)) {
co_return undefined;
}
Value a2_13895 = ({ const Value t20915 = S37_13893; ({ const Value t20916[] = {({ const Value t20917 = S37_13893; ({ const Value t20918[] = {TX(672), TX(912), TX(718)}; invoke(t20917, NM(919), SITE(13529), t20918, uint32_t(3)); }); }), TX(12)}; invoke(t20915, NM(920), SITE(13530), t20916, uint32_t(2)); }); }); Value b_13896 = ({ const Value t20919 = S37_13893; ({ const Value t20920[] = {TX(886), TX(12)}; invoke(t20919, NM(920), SITE(13531), t20920, uint32_t(2)); }); }); const Value t20922 = listOf(({ const Value t20921[] = {T4_13894}; call(G.seats_1115, undefined, t20921, uint32_t(1)); })); Value p_13897 = element(t20922, 0.0); Value q2_13898 = element(t20922, 1.0);
(void)({ const Value t20924 = ({ const Value t20923 = ({ 0.0; undefined; }); set(b_13896, NM(57), t20923, SITE(13532)); t20923; }); set(a2_13895, NM(57), t20924, SITE(13533)); t20924; });
(void)({ const Value t20925 = b_13896; const Value t20927 = get(t20925, NM(7), SITE(13534)); const double t20928 = (num(t20927) - 0.9); set(t20925, NM(7), Value(t20928), SITE(13535)); t20928; });
(void)(co_await Each{({ const Value t20929 = S37_13893; ({ const Value t20930[] = {({ const Value t20931 = a2_13895; ({ const Value t20932[] = {element(p_13897, 0.0), element(p_13897, 1.0), G.slow2_1121}; invoke(t20931, NM(918), SITE(13536), t20932, uint32_t(3)); }); }), ({ const Value t20933 = b_13896; ({ const Value t20934[] = {element(q2_13898, 0.0), element(q2_13898, 1.0), G.slow2_1121}; invoke(t20933, NM(918), SITE(13537), t20934, uint32_t(3)); }); })}; invoke(t20929, NM(270), SITE(13538), t20930, uint32_t(2)); }); })});
(void)({ const Value t20935 = element(p_13897, 2.0); set(a2_13895, NM(114), t20935, SITE(13539)); t20935; });
(void)({ const Value t20936 = element(q2_13898, 2.0); set(b_13896, NM(114), t20936, SITE(13540)); t20936; });
(void)({ const Value t20940 = ({ const Value t20939 = ({ const Value t20938 = ({ const Value t20937 = TX(866); set(b_13896, NM(113), t20937, SITE(13541)); t20937; }); set(b_13896, NM(458), t20938, SITE(13542)); t20938; }); set(a2_13895, NM(113), t20939, SITE(13543)); t20939; }); set(a2_13895, NM(458), t20940, SITE(13544)); t20940; });
(void)(co_await Each{({ const Value t20941 = S37_13893; ({ const Value t20942[] = {({ const Value t20943 = a2_13895; ({ const Value t20944[] = {TX(1009), Value(8.0), made(SHAPE(104), {TX(694)})}; invoke(t20943, NM(922), SITE(13545), t20944, uint32_t(3)); }); }), ({ const Value t20945 = b_13896; ({ const Value t20946[] = {TX(1166), Value(8.0), made(SHAPE(104), {TX(676)})}; invoke(t20945, NM(922), SITE(13546), t20946, uint32_t(3)); }); })}; invoke(t20941, NM(270), SITE(13547), t20942, uint32_t(2)); }); })});
Value k_13899 = ({ const Value t20947 = S37_13893; ({ const Value t20948[] = {TX(1271), add(get(a2_13895, NM(7), SITE(13548)), Value(0.3)), Value((G.TZ_1084 - 0.1)), made(SHAPE(247), {Value(1.1)})}; invoke(t20947, NM(927), SITE(13549), t20948, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20949 = a2_13895; ({ const Value t20950[] = {TX(1010), Value(0.5), made(SHAPE(183), {Value(1.0)})}; invoke(t20949, NM(922), SITE(13550), t20950, uint32_t(3)); }); })});
(void)({ const Value t20951 = S37_13893; ({ const Value t20952[] = {({ const Value t20953 = b_13896; ({ const Value t20954[] = {TX(866), Value(6.0)}; invoke(t20953, NM(922), SITE(13551), t20954, uint32_t(2)); }); })}; invoke(t20951, NM(317), SITE(13552), t20952, uint32_t(1)); }); });
double to_13900 = ({ double t20955 = (num(element(get(S37_13893, NM(322), SITE(13553)), 1.0)) - 1.0); Jmin(t20955, (G.BIN_1087 + 4.5)); });
(void)(co_await Each{({ const Value t20956[] = {S37_13893, k_13899, Value(to_13900), Value(0.0), Value(1.4)}; call(G.lob_6070, undefined, t20956, uint32_t(5)); })});
(void)({ const Value t20957 = S37_13893; ({ const Value t20958[] = {TX(1034), Value((-20.0)), b_13896}; invoke(t20957, NM(902), SITE(13554), t20958, uint32_t(3)); }); });
(void)({ const double t20959 = 0.0; set(a2_13895, NM(458), Value(t20959), SITE(13555)); t20959; });
(void)({ const Value t20960 = S37_13893; ({ const Value t20961[] = {({ const Value t20962 = b_13896; ({ const Value t20963[] = {TX(1010), Value(6.0)}; invoke(t20962, NM(922), SITE(13556), t20963, uint32_t(2)); }); })}; invoke(t20960, NM(317), SITE(13557), t20961, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20964 = a2_13895; ({ const Value t20965[] = {TX(926), Value(1.6)}; invoke(t20964, NM(922), SITE(13558), t20965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20966 = a2_13895; ({ const Value t20967[] = {Value((to_13900 - 0.3)), Value(24.3), G.slow2_1121}; invoke(t20966, NM(918), SITE(13559), t20967, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20968 = a2_13895; ({ const Value t20969[] = {TX(180), Value(1.6)}; invoke(t20968, NM(922), SITE(13560), t20969, uint32_t(2)); }); })});
(void)({ const bool t20970 = true; set(k_13899, NM(928), Value(t20970), SITE(13561)); t20970; });
(void)({ const Value t20971 = TX(694); set(a2_13895, NM(57), t20971, SITE(13562)); t20971; });
(void)(co_await Each{({ const Value t20972 = a2_13895; ({ const Value t20973[] = {Value((G.BIN_1087 - 0.2)), Value(24.2), G.slow2_1121}; invoke(t20972, NM(918), SITE(13563), t20973, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20974 = a2_13895; ({ const Value t20975[] = {TX(180), Value(1.6)}; invoke(t20974, NM(922), SITE(13564), t20975, uint32_t(2)); }); })});
(void)({ const Value t20976 = ({ 0.0; undefined; }); set(a2_13895, NM(57), t20976, SITE(13565)); t20976; });
(void)(co_await Each{({ const Value t20977 = a2_13895; ({ const Value t20978[] = {TX(816), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t20977, NM(922), SITE(13566), t20978, uint32_t(3)); }); })});
(void)({ const double t20979 = 0.0; set(b_13896, NM(458), Value(t20979), SITE(13567)); t20979; });
(void)(co_await Each{({ const Value t20980 = S37_13893; ({ const Value t20981[] = {({ const Value t20982 = a2_13895; ({ const Value t20983[] = {Value(1.0), G.slow2_1121}; invoke(t20982, NM(924), SITE(13568), t20983, uint32_t(2)); }); }), ({ const Value t20984 = b_13896; ({ const Value t20985[] = {Value(1.0), G.slow2_1121}; invoke(t20984, NM(924), SITE(13569), t20985, uint32_t(2)); }); })}; invoke(t20980, NM(270), SITE(13570), t20981, uint32_t(2)); }); })});
co_return undefined;
}
Value w1335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34909
Value w1359(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13949 = c.fn->held_()[0];  Value q2_13953 = c[0]; Value i_13954 = c[1]; 
return ({ const Value t21390[] = {S37_13949, q2_13953, Value(({ double t21391 = (num(get(q2_13953, NM(7), SITE(13808))) - 0.12); (t21391 - (num(i_13954) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13954) * 0.01)))}; call(G.lob_6070, undefined, t21390, uint32_t(5)); });
}
// function 34925
Value w1368(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13967 = c[0]; 
return ({ const Value t21431 = a2_13967; ({ const Value t21432[] = {Value((-1.0)), G.slow2_1121}; invoke(t21431, NM(924), SITE(13834), t21432, uint32_t(2)); }); });
}
// walkies 35306
static Sleeper g1387(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14064 = c[0]; Value car3_14065 = c[1]; 
(void)(co_await Each{({ const Value t22098 = S37_14064; ({ const Value t22099[] = {({ const Value t22100 = S37_14064; ({ const Value t22101[] = {Value(2.0), Value(6.0)}; invoke(t22100, NM(115), SITE(14276), t22101, uint32_t(2)); }); })}; invoke(t22098, NM(856), SITE(14277), t22099, uint32_t(1)); }); })});
Value o_14066 = ({ const Value t22102 = car3_14065; ({ const Value t22103[] = {({ const Value t22104 = S37_14064; ({ const Value t22105[] = {TX(886), TX(672), TX(718), TX(671)}; invoke(t22104, NM(919), SITE(14278), t22105, uint32_t(4)); }); }), Value(0.8)}; invoke(t22102, NM(924), SITE(14279), t22103, uint32_t(2)); }); }); Value L3_14067 = get(get(S37_14064, NM(939), SITE(14280)), NM(78), SITE(14281)); Value k_14068 = (truthy(({ const Value t22109 = S37_14064; ({ const Value t22110[] = {Value(0.8)}; invoke(t22109, NM(221), SITE(14283), t22110, uint32_t(1)); }); })) ? ({ const Value t22106[] = {S37_14064}; call(G.breed_1130, undefined, t22106, uint32_t(1)); }) : ({ const Value t22107 = S37_14064; ({ const Value t22108[] = {((equal(L3_14067, TX(42)) || equal(L3_14067, TX(35))) ? listed({TX(696), TX(910), TX(720), TX(717)}) : (equal(L3_14067, TX(653)) ? listed({TX(910), TX(717), TX(720), TX(910)}) : (equal(L3_14067, TX(70)) ? listed({TX(1028), TX(910), TX(1029), TX(1030)}) : (equal(L3_14067, TX(33)) ? listed({TX(600), TX(910), TX(1020), TX(717)}) : (equal(L3_14067, TX(34)) ? listed({TX(1021), TX(910), TX(1299), TX(696)}) : listed({TX(696), TX(1028), TX(910)}))))))}; invoke(t22107, NM(919), SITE(14282), t22108, uint32_t(1)); }); })); Value d_14069 = ({ const Value t22111 = S37_14064; ({ const Value t22112[] = {k_14068, o_14066}; invoke(t22111, NM(921), SITE(14284), t22112, uint32_t(2)); }); }); Value spot6_14070 = ({ const Value t22113 = S37_14064; ({ const Value t22114[] = {Value(({ Value t22117 = get(car3_14065, NM(7), SITE(14285)); (num(t22117) - num(({ const Value t22115 = S37_14064; ({ const Value t22116[] = {Value(3.0), Value(7.0)}; invoke(t22115, NM(115), SITE(14286), t22116, uint32_t(2)); }); }))); })), ({ Value t22120 = get(car3_14065, NM(7), SITE(14287)); add(t22120, ({ const Value t22118 = S37_14064; ({ const Value t22119[] = {Value(3.0), Value(7.0)}; invoke(t22118, NM(115), SITE(14288), t22119, uint32_t(2)); }); })); })}; invoke(t22113, NM(919), SITE(14289), t22114, uint32_t(2)); }); }); Value z_14071 = (truthy(({ const Value t22121 = S37_14064; ({ const Value t22122[] = {Value(0.6)}; invoke(t22121, NM(221), SITE(14292), t22122, uint32_t(1)); }); })) ? get(G.Z_1127, NM(973), SITE(14290)) : get(G.Z_1127, NM(533), SITE(14291)));
if (truthy(({ const Value t22123 = S37_14064; ({ const Value t22124[] = {Value(0.4)}; invoke(t22123, NM(221), SITE(14293), t22124, uint32_t(1)); }); }))) {
(void)({ const Value t22125[] = {S37_14064, d_14069}; call(G.bark_1131, undefined, t22125, uint32_t(2)); });
}
(void)(co_await Each{({ const Value t22126 = o_14066; ({ const Value t22127[] = {(equal(z_14071, get(G.Z_1127, NM(533), SITE(14294))) ? Value((less(spot6_14070, Value(0.0), 0) ? Jmin(num(spot6_14070), (-12.0)) : Jmax(num(spot6_14070), 17.5))) : spot6_14070), z_14071}; invoke(t22126, NM(918), SITE(14295), t22127, uint32_t(2)); }); })});
(void)({ const Value t22128 = TX(59); set(o_14066, NM(113), t22128, SITE(14296)); t22128; });
(void)({ const Value t22129 = TX(59); set(o_14066, NM(57), t22129, SITE(14297)); t22129; });
(void)(co_await Each{({ const Value t22130[] = {S37_14064, d_14069, ({ const Value t22131 = S37_14064; ({ const Value t22132[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t22131, NM(919), SITE(14298), t22132, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t22130, uint32_t(3)); })});
(void)(co_await Each{({ const Value t22133[] = {S37_14064, d_14069}; call(G.pee_6074, undefined, t22133, uint32_t(2)); })});
if (truthy(({ const Value t22134 = S37_14064; ({ const Value t22135[] = {Value(0.4)}; invoke(t22134, NM(221), SITE(14299), t22135, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22136[] = {S37_14064, d_14069, Value(1.0)}; call(G.sniff_6073, undefined, t22136, uint32_t(3)); })});
Value p_14072 = (co_await Each{({ const Value t22137[] = {S37_14064, d_14069, Value((truthy(({ const Value t22138 = G.SMALL2_1129; ({ const Value t22139[] = {k_14068}; invoke(t22138, NM(57), SITE(14300), t22139, uint32_t(1)); }); })) ? 0.7 : 1.0))}; call(G.poo_6075, undefined, t22137, uint32_t(3)); })});
(void)({ const Value t22140 = TX(61); set(o_14066, NM(113), t22140, SITE(14301)); t22140; });
(void)({ const Value t22141 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22141, SITE(14302)); t22141; });
(void)(co_await Each{({ const Value t22142[] = {S37_14064, o_14066, p_14072}; call(G.pickup_6076, undefined, t22142, uint32_t(3)); })});
}
}
(void)({ const Value t22143 = TX(61); set(o_14066, NM(113), t22143, SITE(14303)); t22143; });
(void)({ const Value t22144 = ({ 0.0; undefined; }); set(o_14066, NM(57), t22144, SITE(14304)); t22144; });
(void)({ const bool t22145 = false; set(d_14069, NM(923), Value(t22145), SITE(14305)); t22145; });
if (truthy(({ const Value t22146 = S37_14064; ({ const Value t22147[] = {Value(0.35)}; invoke(t22146, NM(221), SITE(14306), t22147, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22148 = o_14066; ({ const Value t22149[] = {add(get(car3_14065, NM(7), SITE(14307)), Value(1.8)), get(car3_14065, NM(84), SITE(14308))}; invoke(t22148, NM(918), SITE(14309), t22149, uint32_t(2)); }); })});
Value b_14073 = ({ const Value t22150 = S37_14064; ({ const Value t22151[] = {TX(832), add(get(o_14066, NM(7), SITE(14310)), Value(0.6)), Value((num(get(o_14066, NM(108), SITE(14311))) - 0.05))}; invoke(t22150, NM(927), SITE(14312), t22151, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22152 = o_14066; ({ const Value t22153[] = {TX(346), Value(1.2), made(SHAPE(104), {TX(814)})}; invoke(t22152, NM(922), SITE(14313), t22153, uint32_t(3)); }); })});
(void)({ const bool t22154 = true; set(d_14069, NM(923), Value(t22154), SITE(14314)); t22154; });
(void)(co_await Each{({ const Value t22155 = d_14069; ({ const Value t22156[] = {Value((num(get(b_14073, NM(7), SITE(14315))) - 0.5)), Value((num(get(o_14066, NM(108), SITE(14316))) - 0.06))}; invoke(t22155, NM(918), SITE(14317), t22156, uint32_t(2)); }); })});
(void)({ const double t22157 = 1.0; set(d_14069, NM(114), Value(t22157), SITE(14318)); t22157; });
(void)({ const double t22158 = 0.9; set(d_14069, NM(761), Value(t22158), SITE(14319)); t22158; });
(void)({ const Value t22159 = S37_14064; ({ const Value t22160[] = {TX(913), Value((-26.0)), d_14069}; invoke(t22159, NM(902), SITE(14320), t22160, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22161 = o_14066; ({ const Value t22162[] = {TX(762), ({ const Value t22163 = S37_14064; ({ const Value t22164[] = {Value(4.0), Value(8.0)}; invoke(t22163, NM(115), SITE(14321), t22164, uint32_t(2)); }); })}; invoke(t22161, NM(922), SITE(14322), t22162, uint32_t(2)); }); })});
(void)({ const double t22165 = 0.0; set(d_14069, NM(761), Value(t22165), SITE(14323)); t22165; });
(void)({ const bool t22166 = false; set(d_14069, NM(923), Value(t22166), SITE(14324)); t22166; });
(void)({ const bool t22167 = true; set(b_14073, NM(928), Value(t22167), SITE(14325)); t22167; });
}
}
(void)(co_await Each{({ const Value t22168 = car3_14065; ({ const Value t22169[] = {o_14066, Value(0.8)}; invoke(t22168, NM(931), SITE(14326), t22169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1387(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1387(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// dir 44620
double f1611(Value i_15492, Value q2_15477) { 
Value a2_15493 = element(q2_15477, Jmax(0.0, (num(i_15492) - 1.0))); Value b_15494 = element(q2_15477, ({ double t25750 = (num(lengthOf(q2_15477, SITE(16848))) - 1.0); Jmin(t25750, num(add(i_15492, Value(1.0)))); }));
return ({ double t25753 = ({ Value t25751 = element(b_15494, 1.0); (num(t25751) - num(element(a2_15493, 1.0))); }); std::atan2(t25753, ({ Value t25752 = element(b_15494, 0.0); (num(t25752) - num(element(a2_15493, 0.0))); })); });
}
// hatOf 44864
Value f1644(Value P14_15580, Value tone3_15581, Value d_15570) { Globals& G = *now_; 
return (truthy(P14_15580) ? ({ const Value t26214[] = {({ const Value t26215 = get(d_15570, NM(143), SITE(17274)); truthy(t26215) ? t26215 : G.HELM2_1308; })}; call(tone3_15581, undefined, t26214, uint32_t(1)); }) : ({ const Value t26216 = get(d_15570, NM(143), SITE(17275)); truthy(t26216) ? t26216 : TX(1469); }));
}
// function 45648
Value w1682(const Call& c) { (void)c;   const Value g_15881 = c.fn->held_()[0]; const Value S37_15880 = c.fn->held_()[1]; const Value tone3_15581 = c.fn->held_()[2];  Value h4_15882 = c[0]; Value n3_15883 = c[1]; 
return ({ const Value t27187 = g_15881; ({ const Value t27188[] = {Value((num(n3_15883) / (num(lengthOf(S37_15880, SITE(18027))) - 1.0))), ({ const Value t27189[] = {h4_15882}; call(tone3_15581, undefined, t27189, uint32_t(1)); })}; invoke(t27187, NM(43), SITE(18028), t27188, uint32_t(2)); }); });
}
// metal_ 45687
Value f1684(Value P14_15580) { 
return get(P14_15580, NM(206), SITE(18036));
}
// pace 49141
Value f1758(Value world_16965, Value kind3_16966, Value t_16967) { Globals& G = *now_; 
if (!equal(kind3_16966, Value(4.0))) {
return ({ const Value t29119 = element(G.RATES_1469, kind3_16966); !t29119.none() ? t29119 : Value(1.0); });
}
double day17_16968 = std::floor((num(t_16967) / 24.0)); double h4_16969 = (num(t_16967) - (day17_16968 * 24.0)); Value m3_16970 = ({ const Value t29120 = G.SUNS_1470; ({ const Value t29121[] = {world_16965}; invoke(t29120, NM(176), SITE(19062), t29121, uint32_t(1)); }); }); const Value t29127 = listOf((equal(({ Value t29125; t29125 = ({ const Value t29126 = m3_16970; if (t29126.none()) goto L29124; get(t29126, NM(263), SITE(19064)); }); L29124: t29125; }), Value(day17_16968)) ? get(m3_16970, NM(183), SITE(19063)) : ({ const Value t29122 = Value(function(w1759, "", 1, {world_16965, Value(day17_16968)}, 2)); ({ const Value t29123[] = {f1753(world_16965, day17_16968, 2.0)}; call(t29122, undefined, t29123, uint32_t(1)); }); }))); Value a2_16971 = element(t29127, 0.0); Value b_16972 = element(t29127, 1.0);
if ((equal(a2_16971, null) || equal(b_16972, null))) {
return Value(72.0);
}
Value night11_16973 = add(Value((24.0 - num(b_16972))), a2_16971);
return Value(((less(Value(h4_16969), b_16972, 1) || less(Value(h4_16969), a2_16971, 0)) ? (num(night11_16973) * 6.0) : 30.0));
}
// function 51958
Value w1774(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17063 = c[0]; 
return ({ const Value t29420[] = {p2_17063, Value(0.34)}; call(G.leaf_1571, undefined, t29420, uint32_t(2)); });
}
// function 52502
Value w1814(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17317 = c[0]; Value i_17318 = c[1]; 
return ({ const Value t30009 = c2_17132; const Value t30010 = element(t30009, (truthy(i_17318) ? TX(102) : TX(103))); ({ const Value t30011[] = {element(p_17317, 0.0), Value((({ Value t30012 = element(p_17317, 1.0); (num(t30012) - num(element(p_17317, 2.0))); }) - 1.0))}; call(t30010, t30009, t30011, uint32_t(2)); }); });
}
// wash4 52967
Value f1847(Value l_17568, Value q2_17569, Value c2_17522, Value K_17520, Value R3_17521, Value PX_17523, Value css12_17526, double shown3_17536, Value parts4_17543) { Globals& G = *now_; 
Value k_17570 = f1845(Value((num(({ Value t30424 = get(q2_17569, NM(95), SITE(19796)); add(t30424, get(q2_17569, NM(96), SITE(19797))); })) / 2.0)), parts4_17543); Value C5_17571 = f1840(({ const Value t30425 = get(k_17570, NM(291), SITE(19798)); ({ const Value t30426[] = {Value(function(w1848, "", 2, {q2_17569}, 2))}; invoke(t30425, NM(16), SITE(19799), t30426, uint32_t(1)); }); }), K_17520);
(void)({ const Value t30427 = c2_17522; invoke(t30427, NM(159), SITE(19800), nullptr, uint32_t(0)); });
for (Walk t30428(l_17568); t30428.next();) { Value e_17574 = t30428.now();
(void)({ const Value t30429[] = {K_17520, R3_17521, get(e_17574, NM(95), SITE(19801)), get(e_17574, NM(96), SITE(19802)), get(e_17574, NM(1297), SITE(19803)), get(e_17574, NM(1295), SITE(19804))}; call(G.piece_1614, undefined, t30429, uint32_t(6)); });
}
if (({ Value t30430 = get(q2_17569, NM(1294), SITE(19805)); !equal(t30430, ({ 0.0; undefined; })); })) {
{
Value x02_17575 = ({ const Value t30431[] = {get(q2_17569, NM(221), SITE(19806)), Value(30.0)}; call(PX_17523, undefined, t30431, uint32_t(2)); }); Value x12_17576 = ({ const Value t30432[] = {get(q2_17569, NM(126), SITE(19807)), Value(30.0)}; call(PX_17523, undefined, t30432, uint32_t(2)); }); Value g_17577 = ({ const Value t30433 = c2_17522; ({ const Value t30434[] = {x02_17575, Value(0.0), x12_17576, Value(0.0)}; invoke(t30433, NM(265), SITE(19808), t30434, uint32_t(4)); }); });
(void)({ const Value t30435 = g_17577; ({ const Value t30436[] = {Value(0.0), ({ const Value t30437[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1294), SITE(19809)))) * shown3_17536))}; call(css12_17526, undefined, t30437, uint32_t(2)); })}; invoke(t30435, NM(43), SITE(19810), t30436, uint32_t(2)); }); });
(void)({ const Value t30438 = g_17577; ({ const Value t30439[] = {Value(1.0), ({ const Value t30440[] = {C5_17571, Value(((0.9 * num(get(q2_17569, NM(1298), SITE(19811)))) * shown3_17536))}; call(css12_17526, undefined, t30440, uint32_t(2)); })}; invoke(t30438, NM(43), SITE(19812), t30439, uint32_t(2)); }); });
(void)({ const Value t30441 = g_17577; set(c2_17522, NM(25), t30441, SITE(19813)); t30441; });
}
} else {
(void)({ const Value t30443 = ({ const Value t30442[] = {C5_17571, Value(shown3_17536)}; call(css12_17526, undefined, t30442, uint32_t(2)); }); set(c2_17522, NM(25), t30443, SITE(19814)); t30443; });
}
(void)({ const Value t30444 = c2_17522; invoke(t30444, NM(161), SITE(19815), nullptr, uint32_t(0)); });
return undefined;
}
// lane3 53056
Value f1853(double l_17624, double n3_17620, Value world_17525) { 
return ((l_17624 < n3_17620) ? Value(function(w1854, "", 0, {Value(l_17624)}, 2)) : Value(function(w1855, "", 1, {world_17525, Value(l_17624), Value(n3_17620)}, 2)));
}
// function 53226
Value w1889(const Call& c) { (void)c;     Value q2_17830 = c[0]; 
return Value(less(get(q2_17830, NM(187), SITE(20032)), Value(0.5), 2));
}
// grass3 53277
bool f1913(Value q2_17885) { 
return (less(get(q2_17885, NM(505), SITE(20055)), Value(0.55), 1) && less(get(q2_17885, NM(1308), SITE(20056)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// show4 55865
Value f1991(Value q2_19011, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Value MATS_18659, Value line__18669, Box* win3_18652, Box* c2_18573, Box* time_18588, Box* bot_18607, Box* big3_18676, Box* here3_18601, Box* land_18591, Box* turn5_18590, Value box10_18574, Box* right_18608, Box* hour_18648, Box* k_18593, Box* rests_18577, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* gone__18589, Box* keep4_18683, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* SOFT8_18633, Box* LEAFS2_18657, Box* WX_18631, Box* note2_18677, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
if (truthy(get(q2_19011, NM(307), SITE(21870)))) { (void)({ const Value t33849 = q2_19011; invoke(t33849, NM(307), SITE(21871), nullptr, uint32_t(0)); });
 } else { if (truthy(get(q2_19011, NM(85), SITE(21872)))) { (void)f2065(q2_19011, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, airy2_18670, tone3_18672, L3_18630, MATS_18659, line__18669, win3_18652, c2_18573, time_18588, bot_18607, big3_18676, here3_18601, land_18591, turn5_18590, box10_18574, right_18608, hour_18648, k_18593, carX_18604, s2_18596, st4_18576, yh_18606, H0_18603, ground5_18665, gone__18589, keep4_18683, sunX_18615, view10_18611, along3_18784, inTunnel_18689, v_18583, vel_18582, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679);
 } else { (void)f2087(q2_19011, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
 }
 }
return undefined;
}
// grow3 56364
Value f2035(Value i_19351, Value world_18575, Value n3_19334, Value slot_19336, Box* RG_18587, bool close3_19341, Value z_19335, Box* land_18591, Box* blocked_18721, Box* tunnels_18717, Box* stations_18718) { Globals& G = *now_; 
Value r_19352 = ({ const Value t34857[] = {get(world_18575, NM(106), SITE(22442)), add(Value(500.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34857, uint32_t(3)); }); double X_19353 = (num(add(i_19351, Value((0.8 * num(({ const Value t34858[] = {get(world_18575, NM(106), SITE(22443)), add(Value(520.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34858, uint32_t(3)); })))))) * num(slot_19336)); double grove_19354 = ({ double t34861 = (num(({ const Value t34859[] = {get(world_18575, NM(106), SITE(22444)), Value(540.0), Value(((X_19353 / 420.0) + (num(n3_19334) * 7.3)))}; call(G.noise_227, undefined, t34859, uint32_t(3)); })) * 0.5); (t34861 + (num(({ const Value t34860[] = {get(world_18575, NM(106), SITE(22445)), Value(541.0), Value(((X_19353 / 90.0) + (num(n3_19334) * 3.1)))}; call(G.noise_227, undefined, t34860, uint32_t(3)); })) * 0.3)); });
if (less(r_19352, Value(0.99), 1)) {
return null;
}
const Value t34864 = listOf(({ const Value t34862 = world_18575; ({ const Value t34863[] = {Value(X_19353)}; invoke(t34862, NM(400), SITE(22446), t34863, uint32_t(1)); }); })); Value ka_19355 = element(t34864, 0.0); Value kb_19356 = element(t34864, 1.0); Value t_19357 = element(t34864, 2.0); Value mixd_19358 = (truthy(({ const Value t34866 = get(element(RG_18587->v, ka_19355), NM(478), SITE(22447)); truthy(t34866) ? t34866 : get(element(RG_18587->v, kb_19356), NM(478), SITE(22448)); })) ? Value((num(({ const Value t34865[] = {t_19357, Value(0.35), Value(0.5)}; call(G.ease_225, undefined, t34865, uint32_t(3)); })) * 0.5)) : t_19357); Value kind3_19359 = (less(({ const Value t34867[] = {get(world_18575, NM(106), SITE(22449)), add(Value(560.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34867, uint32_t(3)); }), mixd_19358, 0) ? kb_19356 : ka_19355);
Value p_19360 = ({ const Value t34868[] = {get(element(RG_18587->v, ka_19355), NM(219), SITE(22450)), get(element(RG_18587->v, kb_19356), NM(219), SITE(22451)), t_19357}; call(G.mix3_223, undefined, t34868, uint32_t(3)); });
(void)(p_19360 = Value(({ Value t34873 = ({ const Value t34869[] = {({ Value t34870 = p_19360; add(t34870, Value((grove_19354 * (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22452))) ? 0.25 : (less(p_19360, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_222, undefined, t34869, uint32_t(1)); }); (num(t34873) * (close3_19341 ? (less(z_19335, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t34871 = get(element(RG_18587->v, kind3_19359), NM(893), SITE(22453)); truthy(t34871) ? t34871 : Value(0.0); }))))) : (truthy(({ const bool t34872 = less(z_19335, Value(200.0), 1); !t34872 ? Value(t34872) : get(element(RG_18587->v, kind3_19359), NM(1421), SITE(22454)); })) ? 0.55 : 1.0))); })));
if ((less(r_19352, p_19360, 1) || less(r_19352, Value(({ Value t34876 = p_19360; (num(t34876) * num(({ const Value t34874 = land_18591->v; ({ const Value t34875[] = {Value(X_19353), z_19335}; invoke(t34874, NM(371), SITE(22455), t34875, uint32_t(2)); }); }))); })), 1))) {
return null;
}
if (truthy(({ const bool t34879 = less(z_19335, add(f2259(Value(X_19353), world_18575), Value(3.0)), 0); t34879 ? Value(t34879) : ({ const Value t34877 = get(land_18591->v, NM(334), SITE(22456)); ({ const Value t34878[] = {Value(X_19353), z_19335}; invoke(t34877, NM(488), SITE(22457), t34878, uint32_t(2)); }); }); }))) {
return null;
}
Value high4_19361 = Value(false);
Value H6_19362 = element(({ const Value t34880 = land_18591->v; ({ const Value t34881[] = {Value(X_19353), z_19335, add(Value(700.0), n3_19334)}; invoke(t34880, NM(40), SITE(22458), t34881, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t34900 = ({ const Value t34894 = ({ const Value t34891 = ({ const Value t34883 = ({ const Value t34882 = get(element(RG_18587->v, ka_19355), NM(459), SITE(22459)); truthy(t34882) ? t34882 : get(element(RG_18587->v, kb_19356), NM(459), SITE(22460)); }); !truthy(t34883) ? t34883 : Value(less(H6_19362, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22461))) ? 0.8 : 4.0)), 0)); }); truthy(t34891) ? t34891 : ({ const Value t34890 = ({ Value t34885; t34885 = ({ const Value t34887 = ({ const Value t34886 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22462)); truthy(t34886) ? t34886 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22463)); }); if (t34887.none()) goto L34884; get(t34887, NM(422), SITE(22464)); }); L34884: t34885; }); !truthy(t34890) ? t34890 : Value(less(H6_19362, ({ Value t34889 = get(({ const Value t34888 = get(element(RG_18587->v, ka_19355), NM(421), SITE(22465)); truthy(t34888) ? t34888 : get(element(RG_18587->v, kb_19356), NM(421), SITE(22466)); }), NM(422), SITE(22467)); add(t34889, Value((truthy(get(element(RG_18587->v, kind3_19359), NM(1292), SITE(22468))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t34894) ? t34894 : ({ const Value t34893 = ({ const Value t34892 = get(element(RG_18587->v, kind3_19359), NM(178), SITE(22469)); !truthy(t34892) ? t34892 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22470)), 0.0), 3)); }); !truthy(t34893) ? t34893 : Value(less(z_19335, element(get(element(RG_18587->v, kind3_19359), NM(178), SITE(22471)), 1.0), 2)); }); }); truthy(t34900) ? t34900 : ({ const Value t34899 = ({ const Value t34897 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22472)); !truthy(t34897) ? t34897 : Value(less(H6_19362, ({ Value t34896 = get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22473)); add(t34896, Value((90.0 * num(({ const Value t34895[] = {get(world_18575, NM(106), SITE(22474)), Value(546.0), Value((X_19353 / 260.0))}; call(G.noise_227, undefined, t34895, uint32_t(3)); }))))); }), 1)); }); !truthy(t34899) ? t34899 : Value(!truthy((high4_19361 = ({ const Value t34898 = get(element(RG_18587->v, kind3_19359), NM(1423), SITE(22475)); !truthy(t34898) ? t34898 : Value(less(r_19352, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_19361) && !truthy(get(element(RG_18587->v, kind3_19359), NM(1422), SITE(22476)))) && less(H6_19362, Value(1850.0), 1)) && ({ Value t34903 = ({ const Value t34901[] = {get(world_18575, NM(106), SITE(22477)), Value(581.0), i_19351}; call(G.hash_226, undefined, t34901, uint32_t(3)); }); less(t34903, ({ const Value t34902[] = {H6_19362, Value(1800.0), Value(2150.0)}; call(G.ease_225, undefined, t34902, uint32_t(3)); }), 0); }))) {
return null;
}
if ((less(({ const Value t34904 = land_18591->v; ({ const Value t34905[] = {Value(X_19353), z_19335}; invoke(t34904, NM(306), SITE(22478), t34905, uint32_t(2)); }); }), Value(3.0), 1) && less(z_19335, Value(300.0), 0))) {
return null;
}
if (truthy(({ const bool t34907 = less(z_19335, Value(62.0), 0); !t34907 ? Value(t34907) : ({ const Value t34906 = get(element(RG_18587->v, ka_19355), NM(99), SITE(22479)); truthy(t34906) ? t34906 : get(element(RG_18587->v, kb_19356), NM(99), SITE(22480)); }); }))) {
return null;
}
if (truthy(({ const bool t34911 = less(z_19335, Value(130.0), 0); !t34911 ? Value(t34911) : ({ const bool t34910 = f2267(Value(X_19353), tunnels_18717, stations_18718); t34910 ? Value(t34910) : lengthOf(({ const Value t34908 = world_18575; ({ const Value t34909[] = {Value((X_19353 - 6.0)), Value((X_19353 + 6.0)), TX(196)}; invoke(t34908, NM(74), SITE(22481), t34909, uint32_t(3)); }); }), SITE(22482)); }); }))) {
return null;
}
Value name3_19363 = (truthy(high4_19361) ? listed({TX(110), Value(0.6), Value(2.4)}) : ({ const Value t34912 = element(RG_18587->v, kind3_19359); ({ const Value t34913[] = {({ const Value t34914[] = {get(world_18575, NM(106), SITE(22483)), add(Value(585.0), n3_19334), i_19351}; call(G.hash_226, undefined, t34914, uint32_t(3)); }), (truthy(get(element(RG_18587->v, kind3_19359), NM(478), SITE(22485))) ? ({ const Value t34915[] = {get(world_18575, NM(106), SITE(22484)), Value(545.0), Value((X_19353 / 70000.0))}; call(G.noise_227, undefined, t34915, uint32_t(3)); }) : Value(0.0)), H6_19362}; invoke(t34912, NM(892), SITE(22486), t34913, uint32_t(3)); }); })); const Value t34916 = listOf(name3_19363); Value name_19364 = element(t34916, 0.0); Value lo_19365 = element(t34916, 1.0); Value hi__19366 = element(t34916, 2.0);
return made(SHAPE(388), {Value(X_19353), H6_19362, name_19364, Value(({ double t34919 = (num(({ const Value t34917[] = {lo_19365, hi__19366, ({ const Value t34918[] = {get(world_18575, NM(106), SITE(22487)), Value(595.0), i_19351}; call(G.hash_226, undefined, t34918, uint32_t(3)); })}; call(G.mix3_223, undefined, t34917, uint32_t(3)); })) * (close3_19341 ? 0.72 : 1.0)); (t34919 * ((less(H6_19362, Value(1500.0), 1) && !equal(name_19364, TX(110))) ? 0.7 : 1.0)); })), ({ const Value t34920[] = {get(world_18575, NM(106), SITE(22488)), Value(590.0), i_19351}; call(G.hash_226, undefined, t34920, uint32_t(3)); }), Value(double(i32((num(({ const Value t34921[] = {get(world_18575, NM(106), SITE(22489)), Value(596.0), i_19351}; call(G.hash_226, undefined, t34921, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H6_19362});
}
Value w2035(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; const Value n3_19334 = c.fn->held_()[1]; const Value slot_19336 = c.fn->held_()[2]; Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const bool close3_19341 = truthy(c.fn->held_()[4]); const Value z_19335 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_18721 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2035(c[0], world_18575, n3_19334, slot_19336, RG_18587, close3_19341, z_19335, land_18591, blocked_18721, tunnels_18717, stations_18718)); }
// tone 57437
Value w2102(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19884 = c.fn->held_()[1]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_18576 = c.fn->held_()[5]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value v2_19895 = c[0]; 
return ({ const Value t36378[] = {({ const Value t36379[] = {f2236(z_19884, ({ const Value t36380 = L3_18630->v; ({ const Value t36381[] = {v2_19895}; invoke(t36380, NM(267), SITE(23338), t36381, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(23339)), Value((0.35 * num(get(L3_18630->v, NM(203), SITE(23340)))))}; call(G.mixc2_1629, undefined, t36379, uint32_t(3)); })}; call(G.css2_1628, undefined, t36378, uint32_t(1)); });
}
// ride5 58429
Value f2176(Value o_20385, Value z_20386, Value H6_20387, Value world_18575, Box* f3_18594, Box* dz_18586, Box* PX_18609, Value box10_18574, Box* right_18608, Box* PY_18610, Box* vel_18582, Box* headlamp_18825, Box* glare_18647, Box* thick_18649, Box* c2_18573, Box* L3_18630, Box* time_18588, Box* own8_18581, Box* mo_18580, Box* veh_18823, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Box* need3_18638, Box* bore2_18637, Box* SOFT8_18633, Box* onGround_18636, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* land_18591, Box* v_18583, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here3_18601, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* frost_18662, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* eye4_18602, Box* note2_18677, Box* rests_18577, Box* facing_18617, Box* w_18578) { Globals& G = *now_; if (missing(H6_20387)) H6_20387 = get(world_18575, NM(40), SITE(24094)); 
double m3_20388 = (num(f3_18594->v) / num(add(z_20386, dz_18586->v))); Value x_20389 = f2216(get(o_20385, NM(77), SITE(24095)), z_20386, carX_18604, s2_18596, f3_18594, dz_18586); double W8_20390 = (num(get(o_20385, NM(58), SITE(24096))) * m3_20388);
if ((less(x_20389, Value(({ Value t37689 = get(box10_18574, NM(7), SITE(24097)); (num(t37689) - (truthy(get(o_20385, NM(578), SITE(24098))) ? (9.0 * m3_20388) : W8_20390)); })), 0) || less(x_20389, add(right_18608->v, Value((truthy(get(o_20385, NM(578), SITE(24099))) ? (9.0 * m3_20388) : W8_20390))), 1))) {
return undefined;
}
double y_20391 = f2217(({ const Value t37690[] = {get(o_20385, NM(77), SITE(24100))}; call(H6_20387, undefined, t37690, uint32_t(1)); }), z_20386, yh_18606, H0_18603, f3_18594, dz_18586); double rel_20392 = ((std::fabs((num(vel_18582->v) - ({ Value t37691 = get(o_20385, NM(114), SITE(24101)); (num(t37691) * num(get(o_20385, NM(167), SITE(24102)))); }))) * 0.012) * m3_20388); double a2_20393 = (1.0 / (1.0 + (rel_20392 / 30.0))); Value beam2_20394 = ((f2226(o_20385) || (less(get(o_20385, NM(122), SITE(24103)), Value(2.0), 1) && !truthy(get(o_20385, NM(928), SITE(24104))))) ? Value(0.0) : f2227(o_20385, L3_18630, world_18575, need3_18638));
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37696 = add(x_20389, Value(((({ Value t37692 = get(o_20385, NM(114), SITE(24105)); (num(t37692) * num(get(o_20385, NM(58), SITE(24106)))); }) * 0.48) * m3_20388))); Value t37697 = get(o_20385, NM(114), SITE(24107)); double t37698 = (({ double t37693 = (0.035 * (0.1 + (0.9 * num(glare_18647->v)))); (t37693 + (0.26 * num(thick_18649->v))); }) * num(beam2_20394)); f2191(t37696, Value(y_20391), Value(m3_20388), t37697, Value(t37698), Value(20.0), z_20386, ({ Value t37695 = get(o_20385, NM(77), SITE(24108)); add(t37695, Value((({ Value t37694 = get(o_20385, NM(114), SITE(24109)); (num(t37694) * num(get(o_20385, NM(58), SITE(24110)))); }) * 0.48))); }), H6_20387, world_18575, PY_18610, yh_18606, H0_18603, f3_18594, dz_18586, c2_18573); });
}
(void)f2171(x_20389, y_20391, W8_20390, z_20386, get(o_20385, NM(114), SITE(24111)), f3_18594, dz_18586, world_18575, L3_18630, bore2_18637, SOFT8_18633, onGround_18636, s2_18596, carX_18604, PX_18609, PY_18610, c2_18573, yh_18606, H0_18603);
(void)({ Value t37703 = c2_18573->v; double t37704 = std::atan((({ Value t37701 = ({ const Value t37699[] = {add(get(o_20385, NM(77), SITE(24112)), Value(1.0))}; call(H6_20387, undefined, t37699, uint32_t(1)); }); (num(t37701) - num(({ const Value t37700[] = {Value((num(get(o_20385, NM(77), SITE(24113))) - 1.0))}; call(H6_20387, undefined, t37700, uint32_t(1)); }))); }) / 2.0)); Value t37705 = get(L3_18630->v, NM(203), SITE(24114)); f490(t37703, o_20385, x_20389, y_20391, m3_20388, t37704, t37705, time_18588->v, ((less(get(o_20385, NM(114), SITE(24115)), Value(0.0), 1) && less(get(o_20385, NM(77), SITE(24116)), own8_18581->v, 1)) && ({ Value t37702 = get(o_20385, NM(77), SITE(24117)); less(t37702, add(own8_18581->v, Value(50.0)), 0); }))); });
(void)({ Value t37707; t37707 = ({ const Value t37708 = mo_18580->v; if (t37708.none()) goto L37706; ({ const Value t37709[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), Value(less(beam2_20394, Value(0.3), 1))}; invoke(t37708, NM(1457), SITE(24118), t37709, uint32_t(6)); }); }); L37706: t37707; });
(void)({ Value t37711; t37711 = ({ const Value t37712 = get(world_18575, NM(78), SITE(24119)); const Value t37713 = get(t37712, NM(1458), SITE(24120)); if (t37713.none()) goto L37710; ({ const Value t37714[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), o_20385, x_20389, Value(y_20391), Value(m3_20388), z_20386}; call(t37713, t37712, t37714, uint32_t(6)); }); }); L37710: t37711; });
if ((std::fabs(num(({ const Value t37715 = get(o_20385, NM(1192), SITE(24121)); truthy(t37715) ? t37715 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t37716 = c2_18573->v; invoke(t37716, NM(31), SITE(24122), nullptr, uint32_t(0)); });
(void)({ Value t37717 = get(o_20385, NM(114), SITE(24123)); Value t37718 = get(o_20385, NM(1192), SITE(24124)); Value t37719 = get(o_20385, NM(167), SITE(24125)); f2175(t37717, t37718, t37719, x_20389, y_20391, get(o_20385, NM(58), SITE(24126)), c2_18573, eye4_18602); });
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
(void)({ const Value t37720 = c2_18573->v; invoke(t37720, NM(38), SITE(24127), nullptr, uint32_t(0)); });
}
} else {
(void)f2178(o_20385, z_20386, H6_20387, Value(less(beam2_20394, Value(0.5), 1)), note2_18677, c2_18573, rests_18577, f3_18594, dz_18586, world_18575, tone3_18672, L3_18630, airy2_18670, pale2_18667, time_18588, PX_18609, PY_18610, mo_18580, need3_18638, carX_18604, s2_18596, yh_18606, H0_18603, facing_18617, sunX_18615, w_18578, near13_18715, st4_18576, keep4_18683, big3_18676, turn5_18590, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, land_18591, v_18583, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, clearOf_18722, kit__18679);
}
if (less(beam2_20394, Value(0.01), 1)) {
(void)({ Value t37723 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value t37724 = add(x_20389, Value(((({ Value t37721 = get(o_20385, NM(114), SITE(24128)); (num(t37721) * num(get(o_20385, NM(58), SITE(24129)))); }) * 0.47) * m3_20388))); Value t37725 = G.LAMP2_1704; f1964(t37723, t37724, (y_20391 - (0.66 * m3_20388)), (4.2 * m3_20388), t37725, ({ double t37722 = (0.8 * num(beam2_20394)); (t37722 * (0.2 + (0.8 * num(glare_18647->v)))); })); });
}
if ((rel_20392 > 7.0)) {
{
(void)({ Value t37733 = c2_18573->v; ({ const Value t37732 = ({ const Value t37726[] = {({ const Value t37727[] = {({ const Value t37728 = L3_18630->v; ({ const Value t37729[] = {({ const Value t37730[] = {({ const Value t37731 = get(o_20385, NM(267), SITE(24130)); truthy(t37731) ? t37731 : TX(1848); })}; call(G.hex3_1627, undefined, t37730, uint32_t(1)); })}; invoke(t37728, NM(267), SITE(24131), t37729, uint32_t(1)); }); }), get(L3_18630->v, NM(274), SITE(24132)), Value(0.35)}; call(G.mixc2_1629, undefined, t37727, uint32_t(3)); }), Value((0.3 * (1.0 - a2_20393)))}; call(G.css2_1628, undefined, t37726, uint32_t(2)); }); set(t37733, NM(158), t37732, SITE(24133)); t37732; }); });
(void)({ const double t37734 = 1.0; set(c2_18573->v, NM(162), Value(t37734), SITE(24134)); t37734; });
(void)({ const Value t37735 = c2_18573->v; invoke(t37735, NM(159), SITE(24135), nullptr, uint32_t(0)); });
for (Walk t37736(listed({Value(0.35), Value(0.8)})); t37736.next();) { Value e_20395 = t37736.now();
{
(void)({ const Value t37737 = c2_18573->v; ({ const Value t37738[] = {Value(((num(x_20389) - (W8_20390 / 2.0)) - rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37737, NM(166), SITE(24136), t37738, uint32_t(2)); }); });
(void)({ const Value t37739 = c2_18573->v; ({ const Value t37740[] = {Value((num(x_20389) - (W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37739, NM(165), SITE(24137), t37740, uint32_t(2)); }); });
(void)({ const Value t37741 = c2_18573->v; ({ const Value t37742[] = {add(x_20389, Value((W8_20390 / 2.0))), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37741, NM(166), SITE(24138), t37742, uint32_t(2)); }); });
(void)({ const Value t37743 = c2_18573->v; ({ const Value t37744[] = {add(add(x_20389, Value((W8_20390 / 2.0))), Value(rel_20392)), Value((y_20391 - (num(e_20395) * m3_20388)))}; invoke(t37743, NM(165), SITE(24139), t37744, uint32_t(2)); }); });
}
}
(void)({ const Value t37745 = c2_18573->v; invoke(t37745, NM(163), SITE(24140), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2176(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_18637 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_18636 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_18576 = c.fn->held_()[25]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye4_18602 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[89].b); return Value(f2176(c[0], c[1], c[2], world_18575, f3_18594, dz_18586, PX_18609, box10_18574, right_18608, PY_18610, vel_18582, headlamp_18825, glare_18647, thick_18649, c2_18573, L3_18630, time_18588, own8_18581, mo_18580, veh_18823, carX_18604, s2_18596, yh_18606, H0_18603, need3_18638, bore2_18637, SOFT8_18633, onGround_18636, st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, land_18591, v_18583, k_18593, bot_18607, X02_18707, X12_18708, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, sky2_18612, lamps3_18643, lampK_18640, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, near13_18715, clearOf_18722, kit__18679, eye4_18602, note2_18677, rests_18577, facing_18617, w_18578)); }
// unlit2 55018
bool f2226(Value o_20733) { 
return (equal(get(o_20733, NM(854), SITE(24580)), Value(1.0)) || equal(get(o_20733, NM(854), SITE(24581)), Value(true)));
}
// part_ 55706
Value f2293(Value k2_20989, Value way3_20990, double u2_20980, double q2_20981) { Globals& G = *now_; 
double u_20991 = (u2_20980 + (num(k2_20989) * q2_20981)); double m3_20992 = Jround(u_20991);
return ({ const Value t38878[] = {Value(((less(way3_20990, Value(0.0), 1) ? ((u_20991 - m3_20992) + 0.5) : ((m3_20992 + 0.5) - u_20991)) / q2_20981)), Value(0.001), Value(1.0)}; call(G.clamp4_222, undefined, t38878, uint32_t(3)); });
}
// edge5 57583
Value f2299(Value z_21034, Value up6_21035, double M7_18709, Box* PX_18609, Box* X02_18707, double dX_18706, Box* PY_18610, Value P14_18710, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { if (missing(up6_21035)) up6_21035 = Value(0.0); 
{ double i_21036 = 0.0;
for (; (i_21036 <= M7_18709); (i_21036 = (i_21036 + 1.0))) {
{
Value q2_21037 = f2298(i_21036, z_21034); Value x_21038 = f2216(add(X02_18707->v, Value((i_21036 * dX_18706))), q2_21037, carX_18604, s2_18596, f3_18594, dz_18586); double y_21039 = f2217(add(element(P14_18710, i_21036), up6_21035), q2_21037, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21036)) { (void)({ const Value t38890 = c2_18573->v; ({ const Value t38891[] = {x_21038, Value(y_21039)}; invoke(t38890, NM(165), SITE(24803), t38891, uint32_t(2)); }); });
 } else { (void)({ const Value t38892 = c2_18573->v; ({ const Value t38893[] = {x_21038, Value(y_21039)}; invoke(t38892, NM(166), SITE(24804), t38893, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2299(const Call& c) { (void)c; const double M7_18709 = num(c.fn->held_()[0]); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_18706 = num(c.fn->held_()[3]); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2299(c[0], c[1], M7_18709, PX_18609, X02_18707, dX_18706, PY_18610, P14_18710, c2_18573, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// end 59079
Value f2337(Value s2_21282, double D9_21240, Value H6_21245, double i0_21242, double R3_21241) { 
double q2_21283 = std::floor((num(s2_21282) / D9_21240)); double f3_21284 = ((num(s2_21282) / D9_21240) - q2_21283);
return ({ Value t39322 = f2336(q2_21283, H6_21245, i0_21242, R3_21241); add(t39322, Value((({ Value t39321 = f2336((q2_21283 + 1.0), H6_21245, i0_21242, R3_21241); (num(t39321) - num(f2336(q2_21283, H6_21245, i0_21242, R3_21241))); }) * f3_21284))); });
}
// crust 64046
Value f2466(Value K_22043) { Globals& G = *now_; 
const Value t40903 = K_22043; needObject(t40903); Value c2_22044 = get(t40903, NM(128), SITE(26159)); Value css12_22045 = get(t40903, NM(233), SITE(26160)); Value L3_22046 = get(t40903, NM(171), SITE(26161)); Value mixc16_22047 = get(t40903, NM(234), SITE(26162)); Value sd_22048 = get(get(K_22043, NM(119), SITE(26163)), NM(106), SITE(26164)); Value zs_22049 = row({36.0, 40.0, 45.0, 51.0, 58.0, 66.0, 76.0, 88.0, 103.0, 122.0, 147.0, 182.0, 230.0, 300.0}); Value on13_22050 = ({ const Value t40904[] = {K_22043, TX(1900)}; call(G.share_1956, undefined, t40904, uint32_t(2)); }); Value land_22051 = get(K_22043, NM(78), SITE(26165)); Value edge5_22052 = ({ const Value t40905[] = {({ const Value t40906 = L3_22046; ({ const Value t40907[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t40906, NM(267), SITE(26166), t40907, uint32_t(1)); }); }), get(L3_22046, NM(78), SITE(26167)), Value(0.3)}; call(mixc16_22047, undefined, t40905, uint32_t(3)); }); Value l_22053 = Value(array());

{ double e_22059 = 0.0;
for (; (e_22059 < 13.0); (e_22059 = (e_22059 + 1.0))) {
{
Value z_22060 = element(zs_22049, e_22059); double G16_22061 = (5.6 + (num(z_22060) * 0.034)); double m3_22062 = ({ Value t40909 = get(K_22043, NM(181), SITE(26168)); (num(t40909) / num(add(z_22060, get(K_22043, NM(285), SITE(26169))))); }); Value xl_22063 = ({ const Value t40910 = K_22043; ({ const Value t40911[] = {get(K_22043, NM(77), SITE(26170)), z_22060}; invoke(t40910, NM(296), SITE(26171), t40911, uint32_t(2)); }); }); double j0_22064 = (std::floor((({ Value t40912 = get(K_22043, NM(77), SITE(26172)); (num(t40912) - (((num(xl_22063) - num(get(get(K_22043, NM(82), SITE(26173)), NM(7), SITE(26174)))) + 20.0) / m3_22062)); }) / G16_22061)) - 1.0); double j1_22065 = (std::ceil((num(({ Value t40913 = get(K_22043, NM(77), SITE(26175)); add(t40913, Value(((num(add(get(K_22043, NM(300), SITE(26176)), Value(20.0))) - num(xl_22063)) / m3_22062))); })) / G16_22061)) + 1.0);
(void)({ const Value t40914 = c2_22044; invoke(t40914, NM(159), SITE(26177), nullptr, uint32_t(0)); });
double any2_22067 = 0.0;
{ double j_22070 = j0_22064;
for (; (j_22070 <= j1_22065); (j_22070 = (j_22070 + 1.0))) {
{
const Value t40917 = listOf(({ double t40916 = e_22059; f2467(t40916, j_22070, z_22060, sd_22048, zs_22049); })); Value X_22071 = element(t40917, 0.0); Value z1_22072 = element(t40917, 1.0);
if ((less(({ const Value t40918[] = {X_22071}; call(on13_22050, undefined, t40918, uint32_t(1)); }), Value(0.9), 0) || (std::fabs((num(X_22071) - num(get(K_22043, NM(77), SITE(26178))))) > 1500.0))) {
continue;
}
const Value t40920 = listOf(({ double t40919 = e_22059; f2467(t40919, (j_22070 + 1.0), z_22060, sd_22048, zs_22049); })); Value Xb_22073 = element(t40920, 0.0); Value zb_22074 = element(t40920, 1.0); double G22_22075 = (5.6 + (num(element(zs_22049, (e_22059 + 1.0))) * 0.034)); double k_22076 = Jround(({ double t40921 = (num(X_22071) / G22_22075); (t40921 - (0.5 * double(i32((e_22059 + 1.0)) & i32(1.0)))); })); const Value t40923 = listOf(({ double t40922 = (e_22059 + 1.0); f2467(t40922, k_22076, element(zs_22049, (e_22059 + 1.0)), sd_22048, zs_22049); })); Value Xc_22077 = element(t40923, 0.0); Value zc_22078 = element(t40923, 1.0); Value x_22079 = ({ const Value t40924 = K_22043; ({ const Value t40925[] = {X_22071, z1_22072}; invoke(t40924, NM(296), SITE(26179), t40925, uint32_t(2)); }); }); Value yy_22080 = f2468(X_22071, z1_22072, K_22043, land_22051);
(void)({ const Value t40926 = c2_22044; ({ const Value t40927[] = {({ const Value t40928 = K_22043; ({ const Value t40929[] = {Xb_22073, zb_22074}; invoke(t40928, NM(296), SITE(26180), t40929, uint32_t(2)); }); }), f2468(Xb_22073, zb_22074, K_22043, land_22051)}; invoke(t40926, NM(166), SITE(26181), t40927, uint32_t(2)); }); });
(void)({ const Value t40930 = c2_22044; ({ const Value t40931[] = {x_22079, yy_22080}; invoke(t40930, NM(165), SITE(26182), t40931, uint32_t(2)); }); });
if ((e_22059 < 12.0)) {
(void)({ const Value t40932 = c2_22044; ({ const Value t40933[] = {({ const Value t40934 = K_22043; ({ const Value t40935[] = {Xc_22077, zc_22078}; invoke(t40934, NM(296), SITE(26183), t40935, uint32_t(2)); }); }), f2468(Xc_22077, zc_22078, K_22043, land_22051)}; invoke(t40932, NM(165), SITE(26184), t40933, uint32_t(2)); }); });
}
(void)(any2_22067 = 1.0);
}
} }
if (!truthy(any2_22067)) {
continue;
}
(void)({ const Value t40938 = ({ const Value t40936[] = {edge5_22052, Value(({ double t40937 = (0.5 * (1.0 - (e_22059 / 17.0))); (t40937 * (1.0 - (num(get(K_22043, NM(370), SITE(26185))) * 0.5))); }))}; call(css12_22045, undefined, t40936, uint32_t(2)); }); set(c2_22044, NM(158), t40938, SITE(26186)); t40938; });
(void)({ const double t40939 = Jmax(0.7, (0.12 * m3_22062)); set(c2_22044, NM(162), Value(t40939), SITE(26187)); t40939; });
(void)({ const Value t40940 = c2_22044; invoke(t40940, NM(163), SITE(26188), nullptr, uint32_t(0)); });
}
} }
(void)({ l_22053; undefined; });
return undefined;
}
// function 64502
Value w2514(const Call& c) { (void)c;   const double a2_22397 = num(c.fn->held_()[0]); const double w_22398 = num(c.fn->held_()[1]);  Value K2_22417 = c[0]; Value P15_22418 = c[1]; 
(void)({ const Value t41539 = P15_22418; ({ const Value t41540[] = {Value(14.0), Value(function(w2515, "", 1, {Value(a2_22397), Value(w_22398), K2_22417}, 2)), Value(1.5), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41539, NM(258), SITE(26563), t41540, uint32_t(4)); }); });
(void)({ const Value t41541 = P15_22418; ({ const Value t41542[] = {Value((a2_22397 + (w_22398 / 2.0))), Value(3.0), Value((w_22398 * 0.7)), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.3)}; invoke(t41541, NM(259), SITE(26564), t41542, uint32_t(5)); }); });
return undefined;
}
// function 64611
Value w2523(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_22425 = c.fn->held_()[0]; const Value d_22426 = c.fn->held_()[1]; const Value i_22429 = c.fn->held_()[2];  Value K3_22457 = c[0]; Value P15_22458 = c[1]; 
{ double e_22459 = 0.0;
for (; (e_22459 < 5.0); (e_22459 = (e_22459 + 1.0))) {
{
double a2_22460 = (3.0 + (e_22459 * 4.0)); double h4_22461 = ({ double t41740 = (2.6 + (1.1 * std::sin(({ double t41739 = (num(get(K3_22457, NM(123), SITE(26652))) * 0.9); (t41739 + (e_22459 * 1.3)); })))); (t41740 * (0.6 + (0.4 * Jmod(e_22459, 2.0)))); }); double g_22462 = 5.0; Value w_22463 = Value(array());
{ double q2_22464 = 0.0;
for (; (q2_22464 <= g_22462); (q2_22464 = (q2_22464 + 1.0))) {
{
double u_22465 = (((q2_22464 / g_22462) * 2.0) - 1.0);
(void)({ const Value t41742 = w_22463; ({ const Value t41743[] = {listed({Value((a2_22460 + (u_22465 * 0.7))), Value((0.9 + (h4_22461 * (1.0 - (u_22465 * u_22465)))))})}; invoke(t41742, NM(2), SITE(26653), t41743, uint32_t(1)); }); });
}
} }
(void)({ const Value t41744 = P15_22458; ({ const Value t41745[] = {listed({w_22463, ({ const Value t41746 = w_22463; ({ const Value t41747[] = {Value(function(w2524, "", 1, {Value(a2_22460)}, 2))}; invoke(t41746, NM(16), SITE(26654), t41747, uint32_t(1)); }); })}), ({ const Value t41748 = K3_22457; ({ const Value t41749[] = {({ const Value t41750 = K3_22457; ({ const Value t41751[] = {get(L3_22425, NM(78), SITE(26655)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_22425, NM(263), SITE(26656))))))}; invoke(t41750, NM(234), SITE(26657), t41751, uint32_t(3)); }); }), Value(0.34)}; invoke(t41748, NM(233), SITE(26658), t41749, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_22458, NM(235), SITE(26659))))))}; invoke(t41744, NM(246), SITE(26660), t41745, uint32_t(3)); }); });
if (less(d_22426, Value(0.02), 1)) {
(void)({ const Value t41752 = P15_22458; ({ const Value t41753[] = {Value(a2_22460), Value(1.2), Value(3.4), ({ const Value t41754[] = {K3_22457, Value(double(i32(num(add(i_22429, Value(e_22459)))) & i32(15.0))), Value(12.0)}; call(G.hue2_1976, undefined, t41754, uint32_t(3)); }), Value(0.3)}; invoke(t41752, NM(259), SITE(26661), t41753, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// plant3 70078
Value f2608(Value K_22993, Value name_22994, Value X_22995, Value z_22996, Value h4_22997, Value i_22998, Value mat5_22999, Value wood4_23000, Value y_23001) { Globals& G = *now_; 
Value l_23002 = element(get(K_22993, NM(275), SITE(27388)), name_22994); Value g_23003 = ({ Value t42931; t42931 = ({ const Value t42932 = l_23002; if (t42932.none()) goto L42930; element(t42932, Jmod(std::floor(num(i_22998)), num(lengthOf(l_23002, SITE(27389))))); }); L42930: t42931; });
if (!truthy(g_23003)) {
return undefined;
}
Value was_23004 = ({ const Value t42933[] = {Value(true)}; call(G.still2_390, undefined, t42933, uint32_t(1)); }); const Value t42934 = K_22993; needObject(t42934); Value c2_23005 = get(t42934, NM(128), SITE(27390)); Value x_23006 = ({ const Value t42935 = K_22993; ({ const Value t42936[] = {X_22995, z_22996}; invoke(t42935, NM(296), SITE(27391), t42936, uint32_t(2)); }); }); double m3_23007 = (({ Value t42937 = get(K_22993, NM(181), SITE(27392)); (num(t42937) / num(add(z_22996, get(K_22993, NM(285), SITE(27393))))); }) * num(h4_22997)); Value Y_23008 = ({ const Value t42939 = y_23001; !t42939.none() ? t42939 : ({ const Value t42938[] = {K_22993, X_22995, z_22996}; call(G.floor5_2154, undefined, t42938, uint32_t(3)); }); });
if (truthy(get(g_23003, NM(621), SITE(27394)))) {
{
(void)({ const Value t42940 = c2_23005; invoke(t42940, NM(159), SITE(27395), nullptr, uint32_t(0)); });
for (Walk t42941(get(g_23003, NM(621), SITE(27396))); t42941.next();) { Value q2_23009 = t42941.now();
(void)({ const Value t42942 = K_22993; ({ const Value t42943[] = {c2_23005, q2_23009, x_23006, Y_23008, Value(m3_23007)}; invoke(t42942, NM(278), SITE(27397), t42943, uint32_t(5)); }); });
}
(void)({ const Value t42947 = ({ const Value t42944[] = {({ const Value t42946 = ({ const Value t42945 = wood4_23000; truthy(t42945) ? t42945 : element(get(get(get(K_22993, NM(119), SITE(27398)), NM(78), SITE(27399)), NM(898), SITE(27400)), name_22994); }); truthy(t42946) ? t42946 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; call(mat5_22999, undefined, t42944, uint32_t(1)); }); set(c2_23005, NM(25), t42947, SITE(27401)); t42947; });
(void)({ const Value t42948 = c2_23005; invoke(t42948, NM(161), SITE(27402), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42949 = c2_23005; invoke(t42949, NM(159), SITE(27403), nullptr, uint32_t(0)); });
(void)({ const Value t42950[] = {c2_23005, x_23006, Y_23008, Value(m3_23007), g_23003}; call(G.grown_391, undefined, t42950, uint32_t(5)); });
(void)({ const Value t42951 = K_22993; ({ const Value t42952[] = {c2_23005, g_23003, x_23006, Y_23008, Value(m3_23007)}; invoke(t42951, NM(278), SITE(27404), t42952, uint32_t(5)); }); });
(void)({ const Value t42953 = get(K_22993, NM(239), SITE(27405)); set(c2_23005, NM(158), t42953, SITE(27406)); t42953; });
(void)({ const double t42954 = 1.4; set(c2_23005, NM(162), Value(t42954), SITE(27407)); t42954; });
(void)({ const Value t42955 = c2_23005; invoke(t42955, NM(31), SITE(27408), nullptr, uint32_t(0)); });
(void)({ const Value t42956 = c2_23005; const Value t42958 = get(t42956, NM(45), SITE(27409)); const double t42959 = (num(t42958) * 0.5); set(t42956, NM(45), Value(t42959), SITE(27410)); t42959; });
(void)({ const Value t42960 = c2_23005; invoke(t42960, NM(163), SITE(27411), nullptr, uint32_t(0)); });
(void)({ const Value t42961 = c2_23005; invoke(t42961, NM(38), SITE(27412), nullptr, uint32_t(0)); });
(void)({ const Value t42964 = ({ const Value t42962[] = {({ const Value t42963 = element(get(get(get(K_22993, NM(119), SITE(27413)), NM(78), SITE(27414)), NM(851), SITE(27415)), name_22994); truthy(t42963) ? t42963 : listed({Value(111.0), Value(119.0), Value(78.0)}); })}; call(mat5_22999, undefined, t42962, uint32_t(1)); }); set(c2_23005, NM(25), t42964, SITE(27416)); t42964; });
(void)({ const Value t42965 = c2_23005; invoke(t42965, NM(161), SITE(27417), nullptr, uint32_t(0)); });
if (truthy(({ const Value t42966 = get(g_23003, NM(208), SITE(27418)); !truthy(t42966) ? t42966 : Value((m3_23007 > 12.0)); }))) {
{
(void)({ const Value t42967 = c2_23005; invoke(t42967, NM(159), SITE(27419), nullptr, uint32_t(0)); });
for (Walk t42968(get(g_23003, NM(208), SITE(27420))); t42968.next();) { Value q2_23010 = t42968.now();
if (less(lengthOf(q2_23010, SITE(27421)), Value(14.0), 0)) {
{
const Value t42969 = listOf(element(q2_23010, 0.0)); Value a2_23011 = element(t42969, 0.0); Value b_23012 = element(t42969, 1.0); double n3_23013 = double(i32(num(lengthOf(q2_23010, SITE(27422)))) >> (u32(1.0) & 31));
if ((((std::fabs(({ Value t42970 = element(element(q2_23010, 1.0), 0.0); (num(t42970) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27423))) - 1.0)), 0.0))); })) < 0.02) && (std::fabs(({ Value t42971 = element(element(q2_23010, 1.0), 1.0); (num(t42971) - num(element(element(q2_23010, (num(lengthOf(q2_23010, SITE(27424))) - 1.0)), 1.0))); })) < 0.02)) && (n3_23013 > 4.0))) {
{
(void)({ const Value t42972 = c2_23005; ({ const Value t42973[] = {add(x_23006, Value((num(a2_23011) * m3_23007))), Value((num(Y_23008) - (num(b_23012) * m3_23007)))}; invoke(t42972, NM(166), SITE(27425), t42973, uint32_t(2)); }); });
{ double e_23014 = 1.0;
for (; (e_23014 <= n3_23013); (e_23014 = (e_23014 + 1.0))) {
(void)({ const Value t42975 = c2_23005; ({ const Value t42976[] = {add(x_23006, Value((num(element(element(q2_23010, e_23014), 0.0)) * m3_23007))), Value((num(Y_23008) - (num(element(element(q2_23010, e_23014), 1.0)) * m3_23007)))}; invoke(t42975, NM(165), SITE(27426), t42976, uint32_t(2)); }); });
} }
}
}
}
}
}
(void)({ const Value t42979 = ({ const Value t42977 = K_22993; ({ const Value t42978[] = {G.BLACK9_2151, Value(0.22)}; invoke(t42977, NM(233), SITE(27427), t42978, uint32_t(2)); }); }); set(c2_23005, NM(158), t42979, SITE(27428)); t42979; });
(void)({ const double t42980 = 1.0; set(c2_23005, NM(162), Value(t42980), SITE(27429)); t42980; });
(void)({ const Value t42981 = c2_23005; invoke(t42981, NM(163), SITE(27430), nullptr, uint32_t(0)); });
(void)({ const Value t42982 = c2_23005; invoke(t42982, NM(31), SITE(27431), nullptr, uint32_t(0)); });
(void)({ const Value t42983 = c2_23005; invoke(t42983, NM(290), SITE(27432), nullptr, uint32_t(0)); });
(void)({ const Value t42986 = ({ const Value t42984 = K_22993; ({ const Value t42985[] = {G.BLACK9_2151, Value(0.13)}; invoke(t42984, NM(233), SITE(27433), t42985, uint32_t(2)); }); }); set(c2_23005, NM(25), t42986, SITE(27434)); t42986; });
for (Walk t42987(get(g_23003, NM(208), SITE(27435))); t42987.next();) { Value q2_23015 = t42987.now();
{
double lo_23016 = 9.0; double hi_23017 = (-9.0); double l2_23018 = 9.0; double r_23019 = (-9.0); double A3_23020 = 0.0;
{ double e_23021 = 0.0;
for (; ({ double t42989 = e_23021; less(Value(t42989), lengthOf(q2_23015, SITE(27436)), 0); }); (e_23021 = (e_23021 + 1.0))) {
{
const Value t42990 = listOf(element(q2_23015, e_23021)); Value a2_23022 = element(t42990, 0.0); Value b_23023 = element(t42990, 1.0); const Value t42992 = listOf(element(q2_23015, ({ double t42991 = (e_23021 + 1.0); Jmod(t42991, num(lengthOf(q2_23015, SITE(27437)))); }))); Value u_23024 = element(t42992, 0.0); Value v_23025 = element(t42992, 1.0);
(void)(A3_23020 = ({ double t42994 = A3_23020; (t42994 + ({ double t42993 = (num(a2_23022) * num(v_23025)); (t42993 - (num(u_23024) * num(b_23023))); })); }));
(void)(lo_23016 = Jmin(lo_23016, num(b_23023)));
(void)(hi_23017 = Jmax(hi_23017, num(b_23023)));
(void)(l2_23018 = Jmin(l2_23018, num(a2_23022)));
(void)(r_23019 = Jmax(r_23019, num(a2_23022)));
}
} }
if ((((({ double t42995 = r_23019; (t42995 - l2_23018); }) < 0.09) || (({ double t42996 = hi_23017; (t42996 - lo_23016); }) < 0.05)) || ({ double t43000 = std::fabs(A3_23020); (t43000 < (({ double t42999 = ({ double t42997 = r_23019; (t42997 - l2_23018); }); (t42999 * ({ double t42998 = hi_23017; (t42998 - lo_23016); })); }) * 0.8)); }))) {
continue;
}
(void)({ const Value t43001 = c2_23005; invoke(t43001, NM(159), SITE(27438), nullptr, uint32_t(0)); });
(void)({ const Value t43002 = c2_23005; ({ const Value t43003[] = {add(x_23006, Value(((({ double t43004 = l2_23018; (t43004 + r_23019); }) / 2.0) * m3_23007))), Value((num(Y_23008) - (({ double t43006 = lo_23016; (t43006 + (({ double t43005 = hi_23017; (t43005 - lo_23016); }) * 0.12)); }) * m3_23007))), Value(((({ double t43007 = r_23019; (t43007 - l2_23018); }) * 0.5) * m3_23007)), Value(((({ double t43008 = hi_23017; (t43008 - lo_23016); }) * 0.3) * m3_23007)), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t43002, NM(160), SITE(27439), t43003, uint32_t(7)); }); });
(void)({ const Value t43009 = c2_23005; invoke(t43009, NM(161), SITE(27440), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43010 = c2_23005; invoke(t43010, NM(38), SITE(27441), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43011[] = {was_23004}; call(G.still2_390, undefined, t43011, uint32_t(1)); });
return undefined;
}
// railway 76000
Value f2825(Value K_24828, Value t_24829) { Globals& G = *now_; 
const Value t46859 = K_24828; needObject(t46859); Value c2_24830 = get(t46859, NM(128), SITE(29696)); Value L3_24831 = get(t46859, NM(171), SITE(29697)); Value css12_24832 = get(t46859, NM(233), SITE(29698)); Value world_24833 = get(t46859, NM(119), SITE(29699)); Value PX_24834 = get(t46859, NM(296), SITE(29700)); Value PY_24835 = get(t46859, NM(297), SITE(29701)); Value f3_24836 = get(t46859, NM(181), SITE(29702)); Value dz_24837 = get(t46859, NM(285), SITE(29703)); Value time_24838 = get(t46859, NM(123), SITE(29704)); double z_24839 = 57.0; double m3_24840 = (num(f3_24836) / num(add(Value(z_24839), dz_24837))); Value a2_24841 = add(get(t_24829, NM(77), SITE(29705)), Value(170.0)); double b_24842 = (num(get(t_24829, NM(75), SITE(29706))) - 190.0); double len2_24843 = (b_24842 - num(a2_24841)); Value mat5_24844 = ({ const Value t46860[] = {K_24828}; call(G.near6_2238, undefined, t46860, uint32_t(1)); }); Value ink_24845 = ({ const Value t46861 = K_24828; ({ const Value t46862[] = {get(K_24828, NM(48), SITE(29707)), Value(0.7)}; invoke(t46861, NM(233), SITE(29708), t46862, uint32_t(2)); }); }); Value con_24846 = ({ const Value t46863[] = {listed({Value(186.0), Value(182.0), Value(172.0)})}; call(mat5_24844, undefined, t46863, uint32_t(1)); }); Value dk_24847 = ({ const Value t46864[] = {listed({Value(134.0), Value(130.0), Value(122.0)})}; call(mat5_24844, undefined, t46864, uint32_t(1)); }); double x02_24849 = Jmax(num(a2_24841), (num(get(K_24828, NM(117), SITE(29709))) - 40.0)); double x12_24850 = Jmin(b_24842, num(add(get(K_24828, NM(118), SITE(29710)), Value(40.0))));
if ((x12_24850 < x02_24849)) {
return undefined;
}
(void)({ const double t46865 = 0.9; set(c2_24830, NM(162), Value(t46865), SITE(29711)); t46865; });
{ double i_24858 = std::ceil(((x02_24849 - 30.0) / 30.0));
for (; (i_24858 <= ((x12_24850 + 30.0) / 30.0)); (i_24858 = (i_24858 + 1.0))) {
{
double X_24859 = (i_24858 * 30.0);
if ((less(Value(X_24859), a2_24841, 0) || (X_24859 > b_24842))) {
continue;
}
Value P14_24860 = ({ const Value t46867[] = {K_24828, ({ const Value t46868[] = {Value(X_24859), Value(z_24839)}; call(PX_24834, undefined, t46868, uint32_t(2)); }), add(({ const Value t46869[] = {({ const Value t46870 = world_24833; ({ const Value t46871[] = {Value(X_24859)}; invoke(t46870, NM(40), SITE(29712), t46871, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46869, uint32_t(2)); }), Value(1.0)), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46867, uint32_t(5)); });
(void)({ const Value t46872 = P14_24860; ({ const Value t46873[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.8)), Value((G.DECK_2334 - 3.0))}), listed({Value((-2.6)), Value((G.DECK_2334 - 1.6))}), listed({Value(2.6), Value((G.DECK_2334 - 1.6))}), listed({Value(0.8), Value((G.DECK_2334 - 3.0))}), listed({Value(0.9), Value(0.0)})}), con_24846}; invoke(t46872, NM(245), SITE(29713), t46873, uint32_t(2)); }); });
if (less(({ const Value t46874[] = {get(world_24833, NM(106), SITE(29714)), Value(2470.0), Value(i_24858)}; call(G.hash_226, undefined, t46874, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t46875 = P14_24860; ({ const Value t46876[] = {({ const Value t46877[] = {Value(double(i32(i_24858) & i32(63.0))), Value(0.0), Value(0.5), Value(1.8), Value(0.7), Value(11.0), Value(0.4)}; call(G.blob2_2255, undefined, t46877, uint32_t(7)); }), ({ const Value t46878[] = {listed({Value(99.0), Value(118.0), Value(73.0)})}; call(mat5_24844, undefined, t46878, uint32_t(1)); }), Value(false)}; invoke(t46875, NM(245), SITE(29715), t46876, uint32_t(3)); }); });
}
}
} }
double n3_24851 = 4.0; double car3_24852 = 21.6; double cycle_24853 = (2.0 * ((len2_24843 / 14.0) + 26.0)); double way3_24854 = ((len2_24843 - 90.0) / 14.0);
for (Walk t46879(listed({Value(0.0), Value(1.0)})); t46879.next();) { Value k2_24861 = t46879.now();
{
double u_24862 = Jmod((Jmod(num(add(time_24838, Value(((num(k2_24861) * cycle_24853) * 0.47)))), cycle_24853) + cycle_24853), cycle_24853); double half5_24863 = (cycle_24853 / 2.0); double v_24864 = ((u_24862 < half5_24863) ? u_24862 : (u_24862 - half5_24863)); double dir_24865 = ((u_24862 < half5_24863) ? 1.0 : (-1.0)); Value p_24866 = ({ const Value t46880[] = {Value(v_24864), Value(13.0), Value((13.0 + way3_24854))}; call(G.ease_225, undefined, t46880, uint32_t(3)); }); Value X_24867 = ({ Value t46881 = add(a2_24841, Value(45.0)); add(t46881, Value((num(((dir_24865 > 0.0) ? p_24866 : Value((1.0 - num(p_24866))))) * (len2_24843 - 90.0)))); }); Value q2_24868 = (truthy(k2_24861) ? listed({Value(70.0), Value(120.0), Value(176.0)}) : listed({Value(196.0), Value(74.0), Value(62.0)}));
{ double e_24869 = 0.0;
for (; (e_24869 < n3_24851); (e_24869 = (e_24869 + 1.0))) {
{
Value Xc_24870 = add(X_24867, Value(((dir_24865 * (1.5 - e_24869)) * (car3_24852 + 0.5)))); Value x_24871 = ({ const Value t46883[] = {Xc_24870, Value(z_24839)}; call(PX_24834, undefined, t46883, uint32_t(2)); });
if ((less(x_24871, Value((num(get(get(K_24828, NM(82), SITE(29716)), NM(7), SITE(29717))) - (car3_24852 * m3_24840))), 0) || less(x_24871, add(get(K_24828, NM(300), SITE(29718)), Value((car3_24852 * m3_24840))), 1))) {
continue;
}
Value P14_24872 = ({ const Value t46884[] = {K_24828, x_24871, Value(({ double t46885 = f2826(Xc_24870, PY_24835, world_24833, z_24839, m3_24840); (t46885 - ((0.5 + (num(k2_24861) * 0.2)) * m3_24840)); })), Value(m3_24840), ink_24845, Value(dir_24865)}; call(G.pen5_2241, undefined, t46884, uint32_t(6)); });
(void)({ const Value t46886 = P14_24872; ({ const Value t46887[] = {Value(((-car3_24852) / 2.0)), Value(0.3), Value(car3_24852), Value(3.1), ({ const Value t46888[] = {listed({Value(214.0), Value(216.0), Value(214.0)})}; call(mat5_24844, undefined, t46888, uint32_t(1)); })}; invoke(t46886, NM(82), SITE(29719), t46887, uint32_t(5)); }); });
(void)({ const Value t46889 = P14_24872; ({ const Value t46890[] = {Value(((-car3_24852) / 2.0)), Value(0.5), Value(car3_24852), Value(0.5), ({ const Value t46891[] = {q2_24868}; call(mat5_24844, undefined, t46891, uint32_t(1)); }), Value(false)}; invoke(t46889, NM(82), SITE(29720), t46890, uint32_t(6)); }); });
if (!truthy(e_24869)) {
(void)({ const Value t46892 = P14_24872; ({ const Value t46893[] = {listed({listed({Value(((car3_24852 / 2.0) - 1.4)), Value(3.4)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(1.6)}), listed({Value(((car3_24852 / 2.0) + 0.5)), Value(0.3)}), listed({Value(((car3_24852 / 2.0) - 1.4)), Value(0.3)})}), ({ const Value t46894[] = {q2_24868}; call(mat5_24844, undefined, t46894, uint32_t(1)); })}; invoke(t46892, NM(245), SITE(29721), t46893, uint32_t(2)); }); });
}
Value w_24873 = ({ const Value t46895 = K_24828; ({ const Value t46896[] = {({ const Value t46897 = K_24828; ({ const Value t46898[] = {({ const Value t46899 = L3_24831; ({ const Value t46900[] = {listed({Value(64.0), Value(80.0), Value(92.0)})}; invoke(t46899, NM(267), SITE(29722), t46900, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.92 * num(get(L3_24831, NM(203), SITE(29723)))))}; invoke(t46897, NM(234), SITE(29724), t46898, uint32_t(3)); }); })}; invoke(t46895, NM(233), SITE(29725), t46896, uint32_t(1)); }); });
(void)({ const Value t46901 = c2_24830; invoke(t46901, NM(159), SITE(29726), nullptr, uint32_t(0)); });
{ double j_24874 = 0.0;
for (; (j_24874 < 7.0); (j_24874 = (j_24874 + 1.0))) {
(void)({ const Value t46903 = c2_24830; ({ const Value t46904[] = {Value((num(({ const Value t46905 = P14_24872; ({ const Value t46906[] = {Value(((((-car3_24852) / 2.0) + 1.0) + (j_24874 * 2.9)))}; invoke(t46905, NM(83), SITE(29727), t46906, uint32_t(1)); }); })) - ((dir_24865 < 0.0) ? (2.1 * m3_24840) : 0.0))), ({ const Value t46907 = P14_24872; ({ const Value t46908[] = {Value(2.8)}; invoke(t46907, NM(241), SITE(29728), t46908, uint32_t(1)); }); }), Value((2.1 * m3_24840)), Value((1.35 * m3_24840))}; invoke(t46903, NM(214), SITE(29729), t46904, uint32_t(4)); }); });
} }
(void)({ const Value t46909 = w_24873; set(c2_24830, NM(25), t46909, SITE(29730)); t46909; });
(void)({ const Value t46910 = c2_24830; invoke(t46910, NM(161), SITE(29731), nullptr, uint32_t(0)); });
if ((less(get(L3_24831, NM(203), SITE(29732)), Value(0.01), 1) && !truthy(e_24869))) {
(void)({ const Value t46911[] = {K_24828, ({ const Value t46912 = P14_24872; ({ const Value t46913[] = {Value((car3_24852 / 2.0))}; invoke(t46912, NM(83), SITE(29733), t46913, uint32_t(1)); }); }), ({ const Value t46914 = P14_24872; ({ const Value t46915[] = {Value(1.0)}; invoke(t46914, NM(241), SITE(29734), t46915, uint32_t(1)); }); }), Value((3.0 * m3_24840)), listed({Value(255.0), Value(240.0), Value(210.0)}), Value((0.6 * num(get(L3_24831, NM(203), SITE(29735)))))}; call(G.glow2_2242, undefined, t46911, uint32_t(6)); });
}
}
} }
}
}
(void)({ const Value t46916 = c2_24830; invoke(t46916, NM(159), SITE(29736), nullptr, uint32_t(0)); });
Value l_24855 = Value(array());
{ double X_24875 = x02_24849;
for (; (X_24875 < x12_24850); (void)(X_24875 = (X_24875 + 12.0))) {
(void)({ const Value t46918 = l_24855; ({ const Value t46919[] = {Value(X_24875)}; invoke(t46918, NM(2), SITE(29737), t46919, uint32_t(1)); }); });
} }
(void)({ const Value t46920 = l_24855; ({ const Value t46921[] = {Value(x12_24850)}; invoke(t46920, NM(2), SITE(29738), t46921, uint32_t(1)); }); });
(void)({ const Value t46922 = l_24855; ({ const Value t46923[] = {Value(function(w2827, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46922, NM(21), SITE(29739), t46923, uint32_t(1)); }); });
for (Walk t46924(({ const Value t46926 = ({ const Value t46925 = l_24855; invoke(t46925, NM(211), SITE(29740), nullptr, uint32_t(0)); }); invoke(t46926, NM(201), SITE(29741), nullptr, uint32_t(0)); })); t46924.next();) { Value X_24878 = t46924.now();
(void)({ const Value t46927 = c2_24830; ({ const Value t46928[] = {({ const Value t46929[] = {X_24878, Value(z_24839)}; call(PX_24834, undefined, t46929, uint32_t(2)); }), Value((f2826(X_24878, PY_24835, world_24833, z_24839, m3_24840) + (1.7 * m3_24840)))}; invoke(t46927, NM(165), SITE(29742), t46928, uint32_t(2)); }); });
}
(void)({ const Value t46930 = c2_24830; invoke(t46930, NM(164), SITE(29743), nullptr, uint32_t(0)); });
(void)({ const Value t46931 = con_24846; set(c2_24830, NM(25), t46931, SITE(29744)); t46931; });
(void)({ const Value t46932 = c2_24830; invoke(t46932, NM(161), SITE(29745), nullptr, uint32_t(0)); });
(void)({ const Value t46933 = ink_24845; set(c2_24830, NM(158), t46933, SITE(29746)); t46933; });
(void)({ const Value t46934 = c2_24830; invoke(t46934, NM(163), SITE(29747), nullptr, uint32_t(0)); });
(void)({ const Value t46935 = c2_24830; invoke(t46935, NM(159), SITE(29748), nullptr, uint32_t(0)); });
(void)({ const Value t46936 = l_24855; ({ const Value t46937[] = {Value(function(w2828, "", 2, {c2_24830, PX_24834, Value(z_24839), Value(m3_24840), PY_24835, world_24833}, 2))}; invoke(t46936, NM(21), SITE(29749), t46937, uint32_t(1)); }); });
(void)({ const Value t46939 = ({ const Value t46938[] = {K_24828, Value(0.3)}; call(G.shade5_2313, undefined, t46938, uint32_t(2)); }); set(c2_24830, NM(158), t46939, SITE(29750)); t46939; });
(void)({ const Value t46940 = c2_24830; invoke(t46940, NM(163), SITE(29751), nullptr, uint32_t(0)); });
double k_24856 = Jmax(2.0, (Jround((len2_24843 / 1100.0)) + 1.0));
{ double i_24881 = 0.0;
for (; (i_24881 < k_24856); (i_24881 = (i_24881 + 1.0))) {
{
Value X_24882 = ({ Value t46943 = add(a2_24841, Value((G.STOPS_2335 / 2.0))); add(t46943, Value((({ double t46942 = (len2_24843 - G.STOPS_2335); (t46942 * i_24881); }) / (k_24856 - 1.0)))); }); Value x_24883 = ({ const Value t46944[] = {X_24882, Value(z_24839)}; call(PX_24834, undefined, t46944, uint32_t(2)); }); double h4_24884 = (G.STOPS_2335 / 2.0);
if ((less(x_24883, Value((num(get(get(K_24828, NM(82), SITE(29752)), NM(7), SITE(29753))) - (h4_24884 * m3_24840))), 0) || less(x_24883, add(get(K_24828, NM(300), SITE(29754)), Value((h4_24884 * m3_24840))), 1))) {
continue;
}
Value P14_24885 = ({ const Value t46945[] = {K_24828, x_24883, ({ const Value t46946[] = {({ const Value t46947 = world_24833; ({ const Value t46948[] = {X_24882}; invoke(t46947, NM(40), SITE(29755), t46948, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46946, uint32_t(2)); }), Value(m3_24840), ink_24845}; call(G.pen5_2241, undefined, t46945, uint32_t(5)); }); double D9_24886 = G.DECK_2334;
(void)({ const Value t46949 = P14_24885; ({ const Value t46950[] = {Value((-h4_24884)), Value((D9_24886 - 1.8)), Value(G.STOPS_2335), Value(3.0), ({ const Value t46951[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_24844, undefined, t46951, uint32_t(1)); })}; invoke(t46949, NM(82), SITE(29756), t46950, uint32_t(5)); }); });
(void)({ const Value t46952 = P14_24885; ({ const Value t46953[] = {listed({listed({Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 7.6)), Value(0.0), Value((D9_24886 + 7.6))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 7.6)), Value((h4_24884 + 1.0)), Value((D9_24886 + 5.4))}), listed({Value((h4_24884 * 0.5)), Value((D9_24886 + 6.7)), Value(0.0), Value((D9_24886 + 6.7))}), listed({Value(((-h4_24884) * 0.5)), Value((D9_24886 + 6.7)), Value(((-h4_24884) - 1.0)), Value((D9_24886 + 5.4))})}), ({ const Value t46954[] = {listed({Value(120.0), Value(150.0), Value(164.0)})}; call(mat5_24844, undefined, t46954, uint32_t(1)); })}; invoke(t46952, NM(481), SITE(29757), t46953, uint32_t(2)); }); });
(void)({ const Value t46955 = P14_24885; ({ const Value t46956[] = {({ const Value t46957 = global(NM(154), SITE(29758)); ({ const Value t46958[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w2829, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46957, NM(100), SITE(29759), t46958, uint32_t(2)); }); }), ({ const Value t46959[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; call(mat5_24844, undefined, t46959, uint32_t(1)); }), Value(Jmax(1.0, (0.2 * m3_24840)))}; invoke(t46955, NM(246), SITE(29760), t46956, uint32_t(3)); }); });
(void)({ const Value t46960 = P14_24885; ({ const Value t46961[] = {Value((-6.0)), Value((D9_24886 - 0.9)), Value(12.0), Value(1.4), ({ const Value t46962[] = {listed({Value(48.0), Value(84.0), Value(130.0)})}; call(mat5_24844, undefined, t46962, uint32_t(1)); })}; invoke(t46960, NM(82), SITE(29761), t46961, uint32_t(5)); }); });
(void)({ const Value t46963 = P14_24885; ({ const Value t46964[] = {({ Value t46966 = listed({TX(2015), TX(2016), TX(2017), TX(2018), TX(2019)}); element(t46966, Jmod(({ double t46965 = i_24881; (t46965 + std::floor((num(get(t_24829, NM(77), SITE(29762))) / 1000.0))); }), 5.0)); }), Value(0.0), Value((D9_24886 - 0.62)), Value(0.85), ({ const Value t46967[] = {G.WHITE13_2308, Value(0.95)}; call(css12_24832, undefined, t46967, uint32_t(2)); })}; invoke(t46963, NM(37), SITE(29763), t46964, uint32_t(5)); }); });
for (Walk t46968(listed({Value((-1.0)), Value(1.0)})); t46968.next();) { Value d_24889 = t46968.now();
{
(void)({ const Value t46969 = P14_24885; ({ const Value t46970[] = {listed({listed({Value(((num(d_24889) * h4_24884) * 0.72)), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) + 2.4))), Value((D9_24886 - 1.8))}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 10.0))), Value(0.0)}), listed({Value((num(d_24889) * ((h4_24884 * 0.72) - 12.4))), Value(0.0)})}), dk_24847}; invoke(t46969, NM(245), SITE(29764), t46970, uint32_t(2)); }); });
}
}
if (less(get(L3_24831, NM(203), SITE(29765)), Value(0.01), 1)) {
(void)({ const Value t46971[] = {K_24828, P14_24885, ({ const Value t46972 = global(NM(154), SITE(29766)); ({ const Value t46973[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w2830, "", 2, {Value(h4_24884), Value(D9_24886)}, 2))}; invoke(t46972, NM(100), SITE(29767), t46973, uint32_t(2)); }); }), listed({Value(230.0), Value(240.0), Value(255.0)}), Value(1.0), Value(3.4)}; call(G.lampRow_2292, undefined, t46971, uint32_t(6)); });
}
{ double e_24892 = 0.0;
for (; (e_24892 < 5.0); (e_24892 = (e_24892 + 1.0))) {
if (less(({ const Value t46975[] = {Value(i_24881), Value(e_24892), Value(double(i32(num(get(t_24829, NM(77), SITE(29768)))) | i32(0.0)))}; call(G.hash_226, undefined, t46975, uint32_t(3)); }), Value(0.7), 0)) {
{
(void)({ const Value t46976 = P14_24885; ({ const Value t46977[] = {listed({listed({listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 1.2))}), listed({Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.4))})})}), ({ const Value t46978[] = {({ Value t46979 = G.FRUIT3_2294; element(t46979, e_24892); })}; call(mat5_24844, undefined, t46978, uint32_t(1)); }), Value(Jmax(1.5, (0.4 * m3_24840)))}; invoke(t46976, NM(246), SITE(29769), t46977, uint32_t(3)); }); });
(void)({ const Value t46980 = P14_24885; ({ const Value t46981[] = {Value((((-h4_24884) + 8.0) + (e_24892 * 10.0))), Value((D9_24886 + 2.6)), Value(0.14), ({ const Value t46982[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(mat5_24844, undefined, t46982, uint32_t(1)); }), Value(false)}; invoke(t46980, NM(231), SITE(29770), t46981, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// grass 81780
Value f2908(Value K_25628, Value n3_25629, Value z_25630, Value i0_25631, Value N8_25632, Value x02_25633, Value dx_25634, Value SP_25635, Value Y_25636) { Globals& G = *now_; 
const Value t48437 = K_25628; needObject(t48437); Value c2_25637 = get(t48437, NM(128), SITE(30609)); Value css12_25638 = get(t48437, NM(233), SITE(30610)); Value L3_25639 = get(t48437, NM(171), SITE(30611)); Value world_25640 = get(t48437, NM(119), SITE(30612)); Value PX_25641 = get(t48437, NM(296), SITE(30613)); Value PY_25642 = get(t48437, NM(297), SITE(30614)); Value land_25643 = get(t48437, NM(78), SITE(30615)); Value G16_25644 = element(G.BLADES_2507, z_25630); double m3_25645 = ({ Value t48438 = get(K_25628, NM(181), SITE(30616)); (num(t48438) / num(add(z_25630, get(K_25628, NM(285), SITE(30617))))); }); double a2_25646 = std::floor(((num(i0_25631) * num(dx_25634)) / num(G16_25644))); double b_25647 = std::ceil(((num(add(i0_25631, N8_25632)) * num(dx_25634)) / num(G16_25644))); double deep4_25648 = ({ Value t48441 = ({ const Value t48439[] = {Value(0.0), Value((num(z_25630) * 0.7))}; call(PY_25642, undefined, t48439, uint32_t(2)); }); (num(t48441) - num(({ const Value t48440[] = {Value(0.0), z_25630}; call(PY_25642, undefined, t48440, uint32_t(2)); }))); }); double wind_25649 = ({ double t48442 = (std::sin((num(get(K_25628, NM(123), SITE(30618))) * 0.9)) * 0.06); (t48442 + ((0.05 * num(get(get(K_25628, NM(120), SITE(30619)), NM(273), SITE(30620)))) / 10.0)); });
for (Walk t48443(listed({Value(0.0), Value(1.0)})); t48443.next();) { Value two7_25650 = t48443.now();
{
(void)({ const Value t48444 = c2_25637; invoke(t48444, NM(159), SITE(30621), nullptr, uint32_t(0)); });
{ double i_25651 = a2_25646;
for (; (i_25651 <= b_25647); (i_25651 = (i_25651 + 1.0))) {
{
if (!equal(Value(double(i32(i_25651) & i32(1.0))), two7_25650)) {
continue;
}
Value r_25652 = ({ const Value t48446[] = {get(world_25640, NM(106), SITE(30622)), add(Value(1720.0), n3_25629), Value(i_25651)}; call(G.hash_226, undefined, t48446, uint32_t(3)); }); double X_25653 = (num(add(Value(i_25651), r_25652)) * num(G16_25644));
if ((({ Value t48448 = ({ const Value t48447[] = {get(world_25640, NM(106), SITE(30623)), add(Value(1724.0), n3_25629), Value((X_25653 / (num(G16_25644) * 9.0)))}; call(G.noise_227, undefined, t48447, uint32_t(3)); }); less(t48448, Value(((num(r_25652) * 1.1) - 0.5)), 0); }) || less(({ const Value t48449[] = {K_25628, Value(X_25653), TX(2046)}; call(G.share3_2504, undefined, t48449, uint32_t(3)); }), r_25652, 0))) {
continue;
}
Value h0_25654 = ({ Value t48452 = get(element(get(land_25643, NM(611), SITE(30624)), n3_25629), NM(182), SITE(30625)); element(t48452, ({ const Value t48450 = land_25643; ({ const Value t48451[] = {n3_25629, get(K_25628, NM(181), SITE(30626)), Value(Jround((X_25653 / num(dx_25634))))}; invoke(t48450, NM(1380), SITE(30627), t48451, uint32_t(3)); }); })); }); Value lev_25655 = ({ const Value t48457 = ({ Value t48454; t48454 = ({ const Value t48456 = get(({ Value t48455 = get(K_25628, NM(372), SITE(30628)); element(t48455, get(K_25628, NM(373), SITE(30629))); }), NM(421), SITE(30630)); if (t48456.none()) goto L48453; get(t48456, NM(422), SITE(30631)); }); L48453: t48454; }); truthy(t48457) ? t48457 : Value(0.0); });
if (less(h0_25654, add(lev_25655, Value(0.1)), 0)) {
continue;
}
Value x_25656 = ({ const Value t48458[] = {Value(X_25653), z_25630}; call(PX_25641, undefined, t48458, uint32_t(2)); }); Value y_25657 = ({ Value t48461 = ({ const Value t48459[] = {h0_25654, z_25630}; call(PY_25642, undefined, t48459, uint32_t(2)); }); add(t48461, Value(((deep4_25648 * Jpow(num(({ const Value t48460[] = {Value(i_25651), Value(5.0), n3_25629}; call(G.hash_226, undefined, t48460, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_25658 = ({ double t48463 = ((0.55 + (1.1 * num(({ const Value t48462[] = {Value(i_25651), Value(3.0), n3_25629}; call(G.hash_226, undefined, t48462, uint32_t(3)); })))) * m3_25645); (t48463 * (less(z_25630, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t48464 = c2_25637; ({ const Value t48465[] = {x_25656, y_25657}; invoke(t48464, NM(166), SITE(30632), t48465, uint32_t(2)); }); });
(void)({ const Value t48466 = c2_25637; ({ const Value t48467[] = {add(x_25656, Value((T4_25658 * ((wind_25649 * 3.0) + (0.5 * (num(({ const Value t48468[] = {Value(i_25651), Value(7.0), n3_25629}; call(G.hash_226, undefined, t48468, uint32_t(3)); })) - 0.5)))))), Value((num(y_25657) - T4_25658))}; invoke(t48466, NM(165), SITE(30633), t48467, uint32_t(2)); }); });
if (less(z_25630, Value(200.0), 0)) {
{
(void)({ const Value t48469 = c2_25637; ({ const Value t48470[] = {add(x_25656, Value(1.5)), y_25657}; invoke(t48469, NM(166), SITE(30634), t48470, uint32_t(2)); }); });
(void)({ const Value t48471 = c2_25637; ({ const Value t48472[] = {({ Value t48474 = add(x_25656, Value(1.5)); add(t48474, Value((T4_25658 * ((wind_25649 * 3.0) + (0.7 * (num(({ const Value t48473[] = {Value(i_25651), Value(8.0), n3_25629}; call(G.hash_226, undefined, t48473, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_25657) - (T4_25658 * 0.7)))}; invoke(t48471, NM(165), SITE(30635), t48472, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t48484 = ({ const Value t48475[] = {(truthy(two7_25650) ? ({ const Value t48476 = K_25628; ({ const Value t48477[] = {z_25630, ({ const Value t48478 = L3_25639; ({ const Value t48479[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t48478, NM(267), SITE(30636), t48479, uint32_t(1)); }); })}; invoke(t48476, NM(284), SITE(30637), t48477, uint32_t(2)); }); }) : ({ const Value t48480 = K_25628; ({ const Value t48481[] = {z_25630, ({ const Value t48482 = L3_25639; ({ const Value t48483[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t48482, NM(267), SITE(30638), t48483, uint32_t(1)); }); })}; invoke(t48480, NM(284), SITE(30639), t48481, uint32_t(2)); }); })), Value(0.8)}; call(css12_25638, undefined, t48475, uint32_t(2)); }); set(c2_25637, NM(158), t48484, SITE(30640)); t48484; });
(void)({ const double t48485 = 0.9; set(c2_25637, NM(162), Value(t48485), SITE(30641)); t48485; });
(void)({ const Value t48486 = c2_25637; invoke(t48486, NM(163), SITE(30642), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// deco 83409
bool f2925(double X_25792, Value world_25774) { 
return equal(get(({ const Value t48738 = world_25774; ({ const Value t48739[] = {Value(X_25792), Value(12.0)}; invoke(t48738, NM(53), SITE(30826), t48739, uint32_t(2)); }); }), NM(376), SITE(30827)), TX(2055));
}
// function 83531
Value w2942(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]);  Value x_25914 = c[0]; 
return listed({listed({x_25914, Value(y_25913)}), listed({x_25914, Value((y_25913 + 2.9))})});
}
// function 83930
Value w2954(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26003 = c.fn->held_()[0]; const Value PX_26007 = c.fn->held_()[1]; const double z1_26015 = num(c.fn->held_()[2]); const Value PY_26008 = c.fn->held_()[3]; const Value K_26002 = c.fn->held_()[4];  Value X_26026 = c[0]; Value i_26027 = c[1]; 
return ({ const Value t49246 = c2_26003; const Value t49247 = element(t49246, (truthy(i_26027) ? TX(102) : TX(103))); ({ const Value t49248[] = {({ const Value t49249[] = {X_26026, Value(z1_26015)}; call(PX_26007, undefined, t49249, uint32_t(2)); }), ({ const Value t49250[] = {({ const Value t49251[] = {K_26002, X_26026}; call(G.levOf_2572, undefined, t49251, uint32_t(2)); }), Value(z1_26015)}; call(PY_26008, undefined, t49250, uint32_t(2)); })}; call(t49247, t49246, t49248, uint32_t(2)); }); });
}
// airLevel 87206
Value f2999(Value w_26481, Value s2_26482, Value still12_26483) { Globals& G = *now_; 
Value q2_26484 = ({ const Value t50429[] = {w_26481, s2_26482}; call(G.lockAt_2648, undefined, t50429, uint32_t(2)); });
if (!truthy(q2_26484)) {
return Value((truthy(still12_26483) ? (truthy(({ const Value t50430[] = {w_26481, s2_26482}; call(still12_26483, undefined, t50430, uint32_t(2)); })) ? 1.0 : 0.0) : 1.0));
}
Value S37_26485 = ({ const Value t50431[] = {w_26481, q2_26484}; call(G.lockState_2656, undefined, t50431, uint32_t(2)); }); const Value t50433 = listOf(({ const Value t50432[] = {q2_26484}; call(G.ends3_2651, undefined, t50432, uint32_t(1)); })); Value lo_26486 = element(t50433, 0.0); Value hi_26487 = element(t50433, 1.0); Value i_26489 = ({ const Value t50434[] = {q2_26484, s2_26482}; call(G.roomAt_2652, undefined, t50434, uint32_t(2)); });
Value p_26490 = f3000(i_26489, lo_26486, q2_26484, hi_26487, S37_26485);
{ double k_26492 = 0.0;
for (; ({ double t50436 = k_26492; less(Value(t50436), lengthOf(get(q2_26484, NM(1585), SITE(31636)), SITE(31637)), 0); }); (k_26492 = (k_26492 + 1.0))) {
{
double d_26493 = (num(s2_26482) - num(({ Value t50437 = get(q2_26484, NM(1585), SITE(31638)); element(t50437, k_26492); })));
if (((std::fabs(d_26493) < 5.0) && less(({ Value t50438 = get(S37_26485, NM(112), SITE(31639)); element(t50438, k_26492); }), Value(0.0), 1))) {
(void)(p_26490 = ({ const Value t50439[] = {p_26490, ({ const Value t50440[] = {f3000(Value((k_26492 - 1.0)), lo_26486, q2_26484, hi_26487, S37_26485), f3000(Value(k_26492), lo_26486, q2_26484, hi_26487, S37_26485), ({ const Value t50441[] = {Value((0.5 + (d_26493 / 10.0)))}; call(G.clamp4_222, undefined, t50441, uint32_t(1)); })}; call(G.mix3_223, undefined, t50440, uint32_t(3)); }), ({ Value t50442 = get(S37_26485, NM(112), SITE(31640)); element(t50442, k_26492); })}; call(G.mix3_223, undefined, t50439, uint32_t(3)); }));
}
}
} }
return p_26490;
}
// one8 90502
double f3215(double e_27919, double n3_27920, Value Q2_27907) { Globals& G = *now_; 
return double(i32((num(({ const Value t53897[] = {get(Q2_27907, NM(106), SITE(33878)), Value(7801.0), Value(e_27919)}; call(G.hash_226, undefined, t53897, uint32_t(3)); })) * n3_27920)) | i32(0.0));
}
// function 90507
Value w3219(const Call& c) { (void)c;     Value B12_27924 = c[0]; 
(void)({ const Value t53902 = B12_27924; ({ const Value t53903[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t53902, NM(82), SITE(33884), t53903, uint32_t(5)); }); });
(void)({ const Value t53904 = B12_27924; ({ const Value t53905[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t53904, NM(82), SITE(33885), t53905, uint32_t(6)); }); });
return undefined;
}
// comet 90727
Value f3251(Value c2_28069, double w_28070) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28071 = ({ const Value t54158 = G.tails_2797; ({ const Value t54159[] = {TX(1597)}; invoke(t54158, NM(176), SITE(34065), t54159, uint32_t(1)); }); });
if (!truthy(el2_28071)) {
{
(void)(el2_28071 = ({ const Value t54160 = global(NM(5), SITE(34066)); ({ const Value t54161[] = {TX(18)}; invoke(t54160, NM(39), SITE(34067), t54161, uint32_t(1)); }); }));
(void)({ const double t54162 = 300.0; set(el2_28071, NM(27), Value(t54162), SITE(34068)); t54162; });
(void)({ const double t54163 = 110.0; set(el2_28071, NM(40), Value(t54163), SITE(34069)); t54163; });
Value g_28073 = ({ const Value t54164 = el2_28071; ({ const Value t54165[] = {TX(19)}; invoke(t54164, NM(41), SITE(34070), t54165, uint32_t(1)); }); });
Value im_28074 = ({ Value t54167; t54167 = ({ const Value t54168 = g_28073; if (t54168.none()) goto L54166; const Value t54169 = get(t54168, NM(628), SITE(34071)); if (t54169.none()) goto L54166; ({ const Value t54170[] = {Value(300.0), Value(110.0)}; call(t54169, t54168, t54170, uint32_t(2)); }); }); L54166: t54167; });
if (!truthy(({ Value t54172; t54172 = ({ const Value t54173 = im_28074; if (t54173.none()) goto L54171; get(t54173, NM(629), SITE(34072)); }); L54171: t54172; }))) {
return undefined;
}
{ double j_28075 = 0.0;
for (; (j_28075 < 110.0); (j_28075 = (j_28075 + 1.0))) {
{ double i_28076 = 0.0;
for (; (i_28076 < 300.0); (i_28076 = (i_28076 + 1.0))) {
{
double u_28077 = ((i_28076 - 14.0) / 286.0); double v_28078 = (j_28075 - 55.0); double o_28079 = (({ double t54176 = (j_28075 * 300.0); (t54176 + i_28076); }) * 4.0);
Box* R3_28080 = box(Value(0.0)); Box* G16_28081 = box(Value(0.0)); Box* B12_28082 = box(Value(0.0));

if ((u_28077 > 0.0)) {
{
(void)f3252(((-6.0) * u_28077), (1.3 + (8.0 * u_28077)), (0.75 * Jpow((1.0 - u_28077), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
(void)f3252(((9.0 * u_28077) + ((24.0 * u_28077) * u_28077)), (1.8 + (21.0 * u_28077)), (0.62 * Jpow((1.0 - u_28077), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28078, u_28077, R3_28080, G16_28081, B12_28082);
}
}
double r_28084 = Jhypot((i_28076 - 14.0), v_28078);
double h5_28085 = ((1.25 * std::exp((-Jpow((r_28084 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28084) / 7.0))) * Jmax(0.0, (1.0 - (r_28084 / 14.0)))));
(void)(R3_28080->v = add(R3_28080->v, Value((236.0 * h5_28085))));
(void)(G16_28081->v = add(G16_28081->v, Value((248.0 * h5_28085))));
(void)(B12_28082->v = add(B12_28082->v, Value((255.0 * h5_28085))));
double a2_28086 = Jmin(1.0, (({ Value t54177 = R3_28080->v; Value t54178 = G16_28081->v; Jmax(Jmax(num(t54177), num(t54178)), num(B12_28082->v)); }) / 255.0));
(void)({ Value t54180 = get(im_28074, NM(629), SITE(34073)); ({ const double t54179 = (truthy(a2_28086) ? (num(R3_28080->v) / a2_28086) : 0.0); put(t54180, Value(o_28079), Value(t54179)); t54179; }); });
(void)({ Value t54182 = get(im_28074, NM(629), SITE(34074)); ({ const double t54181 = (truthy(a2_28086) ? (num(G16_28081->v) / a2_28086) : 0.0); put(t54182, Value((o_28079 + 1.0)), Value(t54181)); t54181; }); });
(void)({ Value t54184 = get(im_28074, NM(629), SITE(34075)); ({ const double t54183 = (truthy(a2_28086) ? (num(B12_28082->v) / a2_28086) : 0.0); put(t54184, Value((o_28079 + 2.0)), Value(t54183)); t54183; }); });
(void)({ const double t54185 = (255.0 * a2_28086); put(get(im_28074, NM(629), SITE(34076)), Value((o_28079 + 3.0)), Value(t54185)); t54185; });
}
} }
} }
(void)({ const Value t54186 = g_28073; ({ const Value t54187[] = {im_28074, Value(0.0), Value(0.0)}; invoke(t54186, NM(630), SITE(34077), t54187, uint32_t(3)); }); });
(void)({ const Value t54188 = G.tails_2797; ({ const Value t54189[] = {TX(1597), el2_28071}; invoke(t54188, NM(179), SITE(34078), t54189, uint32_t(2)); }); });
}
}
(void)({ const bool t54190 = true; set(c2_28069, NM(1155), Value(t54190), SITE(34079)); t54190; });
double h4_28072 = (w_28070 * 0.5);
(void)({ const Value t54191 = c2_28069; ({ const Value t54192[] = {el2_28071, Value((((-w_28070) * 14.0) / 300.0)), Value((((-h4_28072) * 55.0) / 110.0)), Value(w_28070), Value(((h4_28072 * 0.74) / 0.74))}; invoke(t54191, NM(46), SITE(34080), t54192, uint32_t(5)); }); });
return undefined;
}
// r 92862
Value f3339(double n3_28880, Value world_28864, Box* e_28870, Box* i_28876) { Globals& G = *now_; 
return ({ const Value t55921[] = {get(world_28864, NM(106), SITE(35117)), add(add(Value(3400.0), e_28870->v), Value((n3_28880 * 9.0))), i_28876->v}; call(G.hash_226, undefined, t55921, uint32_t(3)); });
}
// function 94671
Value w3406(const Call& c) { (void)c;   const Value B12_29350 = c.fn->held_()[0]; const Value z_29320 = c.fn->held_()[1];  Value q2_29372 = c[0]; 
return listed({get(q2_29372, NM(77), SITE(35774)), Value(({ double t57003 = ((num(({ const Value t57002 = ({ Value t57000; t57000 = element(({ const Value t57001 = element(B12_29350, get(q2_29372, NM(85), SITE(35775))); if (t57001.none()) goto L56999; get(t57001, NM(177), SITE(35776)); }), 0.0); L56999: t57000; }); truthy(t57002) ? t57002 : Value(30.0); })) / 2.0) + 8.0); (t57003 + (num(z_29320) * 0.06)); }))});
}
// function 95390
Value w3473(const Call& c) { (void)c;     Value v_29889 = c[0]; 
return Value((num(v_29889) * 0.9));
}
// function 95408
Value w3478(const Call& c) { (void)c;   const Value a2_29895 = c.fn->held_()[0]; const Value w_29896 = c.fn->held_()[1];  Value __29907 = c[0]; Value e_29908 = c[1]; Value l_29909 = c[2]; 
Value x_29910 = ({ Value t58172 = add(a2_29895, Value(0.8)); add(t58172, Value(({ double t58171 = ((num(w_29896) - 1.6) * num(e_29908)); (t58171 / Jmax(3.0, (double(i32((num(w_29896) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_29910, Value(4.0)}), listed({x_29910, Value(5.2)})});
}
// overCity 96002
Value f3542(Value K_30325, Value n3_30326, Value z_30327, Value i0_30328, Value N8_30329, Value x02_30330, Value dx_30331, Value SP_30332, Value Y_30333) { 
Value A3_30334 = ({ Value t59231 = get(K_30325, NM(372), SITE(36901)); element(t59231, get(K_30325, NM(373), SITE(36902))); }); Value B12_30335 = ({ Value t59232 = get(K_30325, NM(372), SITE(36903)); element(t59232, get(K_30325, NM(375), SITE(36904))); });
if (truthy(({ const bool t59236 = !truthy(get(K_30325, NM(388), SITE(36905))); !t59236 ? Value(t59236) : ({ const Value t59235 = ({ const bool t59233 = equal(z_30327, Value(900.0)); !t59233 ? Value(t59233) : f3543(TX(2268), A3_30334, B12_30335); }); truthy(t59235) ? t59235 : ({ const bool t59234 = equal(z_30327, Value(1800.0)); !t59234 ? Value(t59234) : f3543(TX(2269), A3_30334, B12_30335); }); }); }))) {
for (Walk t59237(listed({Value((num(get(K_30325, NM(77), SITE(36906))) - 2000.0)), get(K_30325, NM(77), SITE(36907)), add(get(K_30325, NM(77), SITE(36908)), Value(2000.0))})); t59237.next();) { Value X_30338 = t59237.now();
{
Value q2_30339 = ({ const Value t59238 = get(K_30325, NM(119), SITE(36909)); ({ const Value t59239[] = {X_30338}; invoke(t59238, NM(87), SITE(36910), t59239, uint32_t(1)); }); });
if ((!equal(X_30338, get(K_30325, NM(77), SITE(36911))) && equal(q2_30339, ({ const Value t59240 = get(K_30325, NM(119), SITE(36912)); ({ const Value t59241[] = {get(K_30325, NM(77), SITE(36913))}; invoke(t59240, NM(87), SITE(36914), t59241, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t59242 = get(get(q2_30339, NM(90), SITE(36915)), NM(1640), SITE(36916)); !truthy(t59242) ? t59242 : Value(equal(z_30327, Value(900.0))); }))) {
(void)f3438(K_30325, (num(({ Value t59243 = get(q2_30339, NM(98), SITE(36917)); add(t59243, get(q2_30339, NM(75), SITE(36918))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t59244 = get(get(q2_30339, NM(90), SITE(36919)), NM(1650), SITE(36920)); !truthy(t59244) ? t59244 : Value(equal(z_30327, Value(1800.0))); }))) {
(void)f3441(K_30325, (num(({ Value t59245 = get(q2_30339, NM(98), SITE(36921)); add(t59245, get(q2_30339, NM(75), SITE(36922))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t59247 = (!truthy(get(K_30325, NM(388), SITE(36923))) && equal(z_30327, Value(1800.0))); !t59247 ? Value(t59247) : ({ const Value t59246 = f3543(TX(1783), A3_30334, B12_30335); truthy(t59246) ? t59246 : f3543(TX(2206), A3_30334, B12_30335); }); }))) {
(void)f3528(K_30325, ({ const Value t59248 = get(K_30325, NM(119), SITE(36924)); ({ const Value t59249[] = {get(K_30325, NM(77), SITE(36925)), Value(function(w3544, "", 1, {}, 2))}; invoke(t59248, NM(302), SITE(36926), t59249, uint32_t(2)); }); }));
}
if (truthy(({ const Value t59251 = ({ const Value t59250 = f3543(TX(1783), A3_30334, B12_30335); !truthy(t59250) ? t59250 : Value(less(z_30327, Value(900.0), 2)); }); !truthy(t59251) ? t59251 : Value(less(z_30327, Value(150.0), 3)); }))) {
(void)f3430(K_30325, z_30327, i0_30328, N8_30329, x02_30330, dx_30331, SP_30332, Y_30333, undefined);
}
if (truthy(({ const Value t59253 = ({ const Value t59252 = f3543(TX(2206), A3_30334, B12_30335); !truthy(t59252) ? t59252 : Value(less(z_30327, Value(900.0), 3)); }); !truthy(t59253) ? t59253 : Value(less(z_30327, Value(3600.0), 2)); }))) {
{
(void)f3430(K_30325, z_30327, i0_30328, N8_30329, x02_30330, dx_30331, SP_30332, Y_30333, TX(2206));
if ((equal(z_30327, Value(900.0)) && !truthy(get(K_30325, NM(388), SITE(36927))))) {
for (Walk t59254(listed({Value((num(get(K_30325, NM(77), SITE(36928))) - 1200.0)), get(K_30325, NM(77), SITE(36929)), add(get(K_30325, NM(77), SITE(36930)), Value(1200.0))})); t59254.next();) { Value X_30341 = t59254.now();
{
Value q2_30342 = ({ const Value t59255 = get(K_30325, NM(119), SITE(36931)); ({ const Value t59256[] = {X_30341}; invoke(t59255, NM(87), SITE(36932), t59256, uint32_t(1)); }); });
if ((!equal(X_30341, get(K_30325, NM(77), SITE(36933))) && equal(q2_30342, ({ const Value t59257 = get(K_30325, NM(119), SITE(36934)); ({ const Value t59258[] = {get(K_30325, NM(77), SITE(36935))}; invoke(t59257, NM(87), SITE(36936), t59258, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_30342, NM(90), SITE(36937)), NM(1651), SITE(36938)))) {
(void)f3443(K_30325, ({ Value t59260 = get(q2_30342, NM(98), SITE(36939)); add(t59260, Value((({ Value t59259 = get(q2_30342, NM(75), SITE(36940)); (num(t59259) - num(get(q2_30342, NM(98), SITE(36941)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3542(const Call& c) { (void)c;  return Value(f3542(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// warehouses 96942
Value f3606(Value K_30898, Value i_30899, Value T4_30900) { Globals& G = *now_; 
Value P14_30901 = ({ const Value t61002[] = {K_30898, T4_30900}; call(G.at6_3072, undefined, t61002, uint32_t(2)); }); Value f3_30902 = ({ const Value t61003[] = {K_30898}; call(G.near6_2238, undefined, t61003, uint32_t(1)); }); Value s2_30903 = get(i_30899, NM(106), SITE(37717));
{ double e_30904 = 0.0;
for (; (e_30904 < 3.0); (e_30904 = (e_30904 + 1.0))) {
{
double a2_30905 = ((-25.0) + (e_30904 * 17.0));
(void)({ const Value t61005 = P14_30901; ({ const Value t61006[] = {Value(a2_30905), Value(0.0), Value(16.0), Value(7.0), ({ const Value t61007[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_30902, undefined, t61007, uint32_t(1)); })}; invoke(t61005, NM(82), SITE(37718), t61006, uint32_t(5)); }); });
(void)({ const Value t61008 = P14_30901; ({ const Value t61009[] = {listed({listed({Value((a2_30905 - 0.4)), Value(7.0)}), listed({Value((a2_30905 + 8.0)), Value(10.4)}), listed({Value((a2_30905 + 16.4)), Value(7.0)})}), ({ const Value t61010[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_30902, undefined, t61010, uint32_t(1)); })}; invoke(t61008, NM(245), SITE(37719), t61009, uint32_t(2)); }); });
(void)({ const Value t61011 = P14_30901; ({ const Value t61012[] = {Value((a2_30905 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t61013[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_30902, undefined, t61013, uint32_t(1)); })}; invoke(t61011, NM(82), SITE(37720), t61012, uint32_t(5)); }); });
for (Walk t61014(listed({Value(1.6), Value(12.4)})); t61014.next();) { Value x_30906 = t61014.now();
(void)({ const Value t61015 = P14_30901; ({ const Value t61016[] = {add(Value(a2_30905), x_30906), Value(3.4), Value(2.0), Value(1.8), ({ const Value t61017 = K_30898; ({ const Value t61018[] = {({ const Value t61019 = K_30898; ({ const Value t61020[] = {({ const Value t61021 = get(K_30898, NM(171), SITE(37721)); ({ const Value t61022[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t61021, NM(267), SITE(37722), t61022, uint32_t(1)); }); }), G.WARM22_2946, Value((0.8 * num(({ const Value t61023[] = {K_30898, ({ const Value t61024[] = {s2_30903, Value(e_30904), x_30906}; call(G.hash_226, undefined, t61024, uint32_t(3)); }), Value(0.6)}; call(G.windows2_2966, undefined, t61023, uint32_t(3)); }))))}; invoke(t61019, NM(234), SITE(37723), t61020, uint32_t(3)); }); })}; invoke(t61017, NM(233), SITE(37724), t61018, uint32_t(1)); }); })}; invoke(t61015, NM(82), SITE(37725), t61016, uint32_t(5)); }); });
}
(void)({ const Value t61025 = P14_30901; ({ const Value t61026[] = {Value(a2_30905), Value(5.6), Value(16.0), Value(0.3), ({ const Value t61027[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_30902, undefined, t61027, uint32_t(1)); }), Value(false)}; invoke(t61025, NM(82), SITE(37726), t61026, uint32_t(6)); }); });
(void)({ const Value t61028 = P14_30901; ({ const Value t61029[] = {add(({ Value t61030 = listed({TX(2351), TX(2352), TX(2353)}); element(t61030, e_30904); }), TX(2354)), Value((a2_30905 + 8.0)), Value(7.4), Value(1.0), ({ const Value t61031[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_30902, undefined, t61031, uint32_t(1)); })}; invoke(t61028, NM(37), SITE(37727), t61029, uint32_t(5)); }); });
}
} }
{ double e_30907 = 0.0;
for (; (e_30907 < 4.0); (e_30907 = (e_30907 + 1.0))) {
(void)({ const Value t61033 = P14_30901; ({ const Value t61034[] = {Value(((-26.0) + (e_30907 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t61035[] = {({ Value t61037 = G.BAND_2952; element(t61037, ({ const Value t61036[] = {add(s2_30903, Value((e_30907 * 3.0))), Value(8.0)}; call(G.mod2_3019, undefined, t61036, uint32_t(2)); })); })}; call(f3_30902, undefined, t61035, uint32_t(1)); })}; invoke(t61033, NM(82), SITE(37728), t61034, uint32_t(5)); }); });
} }
(void)({ const Value t61038[] = {K_30898, add(get(i_30899, NM(77), SITE(37729)), Value(17.0)), Value((num(get(i_30899, NM(108), SITE(37730))) - 2.4)), TX(1997), Value(1.0), s2_30903}; call(G.park3_3075, undefined, t61038, uint32_t(6)); });
return undefined;
}
Value w3606(const Call& c) { (void)c;  return Value(f3606(c[0], c[1], c[2])); }
// farwall 98020
Value f3626(Value K_31017) { Globals& G = *now_; 
if ((!truthy(get(({ Value t61317 = get(K_31017, NM(372), SITE(37874)); element(t61317, get(K_31017, NM(373), SITE(37875))); }), NM(1145), SITE(37876))) && !truthy(get(({ Value t61318 = get(K_31017, NM(372), SITE(37877)); element(t61318, get(K_31017, NM(375), SITE(37878))); }), NM(1145), SITE(37879))))) {
return undefined;
}
const Value t61319 = K_31017; needObject(t61319); Value L3_31018 = get(t61319, NM(171), SITE(37880)); Value css12_31019 = get(t61319, NM(233), SITE(37881)); Value mixc16_31020 = get(t61319, NM(234), SITE(37882)); Value f3_31021 = get(t61319, NM(181), SITE(37883)); Value dz_31022 = get(t61319, NM(285), SITE(37884)); Value PX_31023 = get(t61319, NM(296), SITE(37885)); Value PY_31024 = get(t61319, NM(297), SITE(37886)); Value world_31025 = get(t61319, NM(119), SITE(37887)); Value c2_31026 = get(t61319, NM(128), SITE(37888)); Value z_31027 = add(get(K_31017, NM(1473), SITE(37889)), Value(0.7)); double m3_31028 = (num(f3_31021) / num(add(z_31027, dz_31022))); Value F6_31029 = ({ const Value t61320[] = {K_31017}; call(G.near6_2238, undefined, t61320, uint32_t(1)); }); double thin2_31030 = (1.0 - (0.8 * num(({ const Value t61321[] = {Value(((num(get(K_31017, NM(370), SITE(37890))) * m3_31028) / 14.0))}; call(G.clamp4_222, undefined, t61321, uint32_t(1)); }))));
for (Walk t61322(({ const Value t61324[] = {K_31017, Value(10.0), Value(function(w3627, "", 1, {K_31017}, 2))}; call(G.runs2_3104, undefined, t61324, uint32_t(3)); })); t61322.next();) { const Value t61323 = listOf(t61322.now()); Value a2_31032 = element(t61323, 0.0); Value b_31033 = element(t61323, 1.0);
{
(void)({ const Value t61325[] = {K_31017, a2_31032, b_31033, z_31027, Value((-0.2)), Value(1.05), ({ const Value t61326[] = {listed({Value(178.0), Value(176.0), Value(168.0)})}; call(F6_31029, undefined, t61326, uint32_t(1)); })}; call(G.band2_3105, undefined, t61325, uint32_t(7)); });
(void)({ const Value t61327[] = {K_31017, a2_31032, b_31033, z_31027, Value(0.93), Value(1.05), ({ const Value t61328[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(F6_31029, undefined, t61328, uint32_t(1)); })}; call(G.band2_3105, undefined, t61327, uint32_t(7)); });
for (Walk t61329(({ const Value t61331[] = {K_31017, Value(10.0), Value(function(w3628, "", 1, {a2_31032, b_31033, world_31025}, 2))}; call(G.runs2_3104, undefined, t61331, uint32_t(3)); })); t61329.next();) { const Value t61330 = listOf(t61329.now()); Value p_31035 = element(t61330, 0.0); Value q2_31036 = element(t61330, 1.0);
{
bool clear2_31037 = less(({ const Value t61332[] = {get(world_31025, NM(106), SITE(37891)), Value(4812.0), Value(std::floor((num(p_31035) / 400.0)))}; call(G.hash_226, undefined, t61332, uint32_t(3)); }), Value(0.4), 0);
(void)({ const Value t61333[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.05), Value(3.1), (clear2_31037 ? ({ const Value t61334[] = {({ const Value t61335[] = {({ const Value t61336 = L3_31018; ({ const Value t61337[] = {listed({Value(150.0), Value(176.0), Value(186.0)})}; invoke(t61336, NM(267), SITE(37892), t61337, uint32_t(1)); }); }), get(L3_31018, NM(274), SITE(37893)), Value(0.5)}; call(mixc16_31020, undefined, t61335, uint32_t(3)); }), Value(0.34)}; call(css12_31019, undefined, t61334, uint32_t(2)); }) : ({ const Value t61338[] = {listed({Value(186.0), Value(190.0), Value(186.0)})}; call(F6_31029, undefined, t61338, uint32_t(1)); }))}; call(G.band2_3105, undefined, t61333, uint32_t(7)); });
if (!clear2_31037) {
(void)({ const Value t61339[] = {K_31017, p_31035, q2_31036, z_31027, Value(1.7), Value(1.86), ({ const Value t61340[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(F6_31029, undefined, t61340, uint32_t(1)); })}; call(G.band2_3105, undefined, t61339, uint32_t(7)); });
}
(void)({ const Value t61341[] = {K_31017, p_31035, q2_31036, z_31027, Value(4.0), Value(1.05), Value(3.15), ({ const Value t61342[] = {({ const Value t61343[] = {({ const Value t61344 = L3_31018; ({ const Value t61345[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t61344, NM(267), SITE(37894), t61345, uint32_t(1)); }); }), get(L3_31018, NM(78), SITE(37895)), Value(0.2)}; call(mixc16_31020, undefined, t61343, uint32_t(3)); }), Value((0.75 * thin2_31030))}; call(css12_31019, undefined, t61342, uint32_t(2)); }), Value(1.1)}; call(G.posts_3106, undefined, t61341, uint32_t(9)); });
(void)({ const Value t61346[] = {K_31017, p_31035, q2_31036, z_31027, Value(3.05), Value(3.2), ({ const Value t61347[] = {listed({Value(130.0), Value(136.0), Value(138.0)})}; call(F6_31029, undefined, t61347, uint32_t(1)); })}; call(G.band2_3105, undefined, t61346, uint32_t(7)); });
}
}
(void)({ const Value t61348[] = {K_31017, a2_31032, b_31033, z_31027, Value(8.0), Value(0.0), Value(0.95), ({ const Value t61349[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * thin2_31030))}; call(css12_31019, undefined, t61349, uint32_t(2)); }), Value(1.0)}; call(G.posts_3106, undefined, t61348, uint32_t(9)); });
{ double X_31038 = (std::ceil((num(a2_31032) / 40.0)) * 40.0);
for (; less(Value(X_31038), b_31033, 0); (void)(X_31038 = (X_31038 + 40.0))) {
{
Value x_31039 = ({ const Value t61351[] = {Value(X_31038), z_31027}; call(PX_31023, undefined, t61351, uint32_t(2)); }); Value y_31040 = ({ const Value t61352[] = {add(({ const Value t61353 = world_31025; ({ const Value t61354[] = {Value(X_31038)}; invoke(t61353, NM(40), SITE(37896), t61354, uint32_t(1)); }); }), Value(9.4)), z_31027}; call(PY_31024, undefined, t61352, uint32_t(2)); });
(void)({ const Value t61355 = c2_31026; invoke(t61355, NM(159), SITE(37897), nullptr, uint32_t(0)); });
(void)({ const Value t61356 = c2_31026; ({ const Value t61357[] = {x_31039, ({ const Value t61358[] = {add(({ const Value t61359 = world_31025; ({ const Value t61360[] = {Value(X_31038)}; invoke(t61359, NM(40), SITE(37898), t61360, uint32_t(1)); }); }), Value(1.0)), z_31027}; call(PY_31024, undefined, t61358, uint32_t(2)); })}; invoke(t61356, NM(166), SITE(37899), t61357, uint32_t(2)); }); });
(void)({ const Value t61361 = c2_31026; ({ const Value t61362[] = {x_31039, y_31040}; invoke(t61361, NM(165), SITE(37900), t61362, uint32_t(2)); }); });
(void)({ const Value t61363 = c2_31026; ({ const Value t61364[] = {x_31039, Value((num(y_31040) - (0.7 * m3_31028))), add(x_31039, Value((1.9 * m3_31028))), Value((num(y_31040) - (0.8 * m3_31028)))}; invoke(t61363, NM(212), SITE(37901), t61364, uint32_t(4)); }); });
(void)({ const Value t61366 = ({ const Value t61365[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(F6_31029, undefined, t61365, uint32_t(1)); }); set(c2_31026, NM(158), t61366, SITE(37902)); t61366; });
(void)({ const double t61367 = 1.5; set(c2_31026, NM(162), Value(t61367), SITE(37903)); t61367; });
(void)({ const Value t61368 = c2_31026; invoke(t61368, NM(163), SITE(37904), nullptr, uint32_t(0)); });
(void)({ const Value t61374 = ({ const Value t61369[] = {({ const Value t61370[] = {({ const Value t61371 = L3_31018; ({ const Value t61372[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; invoke(t61371, NM(267), SITE(37905), t61372, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), ({ const Value t61373[] = {K_31017}; call(G.eve3_2965, undefined, t61373, uint32_t(1)); })}; call(mixc16_31020, undefined, t61370, uint32_t(3)); })}; call(css12_31019, undefined, t61369, uint32_t(1)); }); set(c2_31026, NM(25), t61374, SITE(37906)); t61374; });
(void)({ const Value t61375 = c2_31026; ({ const Value t61376[] = {add(x_31039, Value((1.5 * m3_31028))), Value((num(y_31040) - (0.92 * m3_31028))), Value((1.1 * m3_31028)), Value((0.2 * m3_31028))}; invoke(t61375, NM(44), SITE(37907), t61376, uint32_t(4)); }); });
if (less(({ const Value t61377[] = {K_31017}; call(G.eve3_2965, undefined, t61377, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t61378[] = {K_31017, add(x_31039, Value((2.0 * m3_31028))), Value((num(y_31040) - (0.7 * m3_31028))), Value((3.6 * m3_31028)), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.5 * num(({ const Value t61379[] = {K_31017}; call(G.eve3_2965, undefined, t61379, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t61378, uint32_t(6)); });
}
}
} }
if (less(({ const Value t61380[] = {K_31017}; call(G.eve3_2965, undefined, t61380, uint32_t(1)); }), Value(0.05), 1)) {
{ double X_31041 = (std::ceil((num(a2_31032) / 8.0)) * 8.0);
for (; less(Value(X_31041), b_31033, 0); (void)(X_31041 = (X_31041 + 8.0))) {
{
(void)({ const Value t61384 = ({ const Value t61382[] = {listed({Value(255.0), Value(176.0), Value(70.0)}), Value(((0.8 * num(({ const Value t61383[] = {K_31017}; call(G.eve3_2965, undefined, t61383, uint32_t(1)); }))) * thin2_31030))}; call(css12_31019, undefined, t61382, uint32_t(2)); }); set(c2_31026, NM(25), t61384, SITE(37908)); t61384; });
(void)({ const Value t61385 = c2_31026; ({ const Value t61386[] = {Value((num(({ const Value t61387[] = {Value(X_31041), z_31027}; call(PX_31023, undefined, t61387, uint32_t(2)); })) - 1.0)), ({ const Value t61388[] = {add(({ const Value t61389 = world_31025; ({ const Value t61390[] = {Value(X_31041)}; invoke(t61389, NM(40), SITE(37909), t61390, uint32_t(1)); }); }), Value(0.8)), z_31027}; call(PY_31024, undefined, t61388, uint32_t(2)); }), Value(2.0), Value(1.6)}; invoke(t61385, NM(44), SITE(37910), t61386, uint32_t(4)); }); });
}
} }
}
}
}
return undefined;
}
// band5 101982
Value f3743(Value e_31948, Value s0_31949, Value s1_31950, Value h0_31951, Value h1_31952, double d0_31953, double d1_31954, Value c0_31955, Value c1_31956, double k_31957, double grit_31958, Value L3_31888, Value C5_31895, Value sc_31887, Value out10_31889, Value t_31890, Value K_31894) { if (missing(k_31957)) k_31957 = 18.0; if (missing(grit_31958)) grit_31958 = 0.0; 
Value p_31959 = f3733(s0_31949, C5_31895, sc_31887, out10_31889); Value q2_31960 = f3733(s1_31950, C5_31895, sc_31887, out10_31889); Value A3_31961 = f3734(p_31959, Value(({ Value t63279 = f3735(p_31959, e_31948); (num(t63279) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value B12_31962 = f3734(q2_31960, Value(({ Value t63280 = f3735(q2_31960, e_31948); (num(t63280) - (num(e_31948) * d0_31953)); })), h0_31951, out10_31889); Value D9_31963 = f3734(q2_31960, Value(({ Value t63281 = f3735(q2_31960, e_31948); (num(t63281) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); Value E2_31964 = f3734(p_31959, Value(({ Value t63282 = f3735(p_31959, e_31948); (num(t63282) - (num(e_31948) * d1_31954)); })), h1_31952, out10_31889); double a0_31965 = (truthy(grit_31958) ? f3742(s0_31949, t_31890, K_31894) : 0.0); double a1_31966 = (truthy(grit_31958) ? f3742(s1_31950, t_31890, K_31894) : 0.0); Value g0_31967 = (truthy(grit_31958) ? h0_31951 : Value(0.0)); Value g1_31968 = (truthy(grit_31958) ? h1_31952 : Value(0.0));
(void)({ const Value t63283 = L3_31888; ({ const Value t63284[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63283, NM(448), SITE(38844), t63284, uint32_t(5)); }); });
(void)({ const Value t63285 = L3_31888; ({ const Value t63286[] = {B12_31962, c1_31956, Value(k_31957), Value(a1_31966), g0_31967}; invoke(t63285, NM(448), SITE(38845), t63286, uint32_t(5)); }); });
(void)({ const Value t63287 = L3_31888; ({ const Value t63288[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63287, NM(448), SITE(38846), t63288, uint32_t(5)); }); });
(void)({ const Value t63289 = L3_31888; ({ const Value t63290[] = {A3_31961, c0_31955, Value(k_31957), Value(a0_31965), g0_31967}; invoke(t63289, NM(448), SITE(38847), t63290, uint32_t(5)); }); });
(void)({ const Value t63291 = L3_31888; ({ const Value t63292[] = {D9_31963, c1_31956, Value(k_31957), Value(a1_31966), g1_31968}; invoke(t63291, NM(448), SITE(38848), t63292, uint32_t(5)); }); });
(void)({ const Value t63293 = L3_31888; ({ const Value t63294[] = {E2_31964, c0_31955, Value(k_31957), Value(a0_31965), g1_31968}; invoke(t63293, NM(448), SITE(38849), t63294, uint32_t(5)); }); });
return undefined;
}
// poly2 102506
Value f3808(Value p_32518, Value col_32519, Value L3_32482) { 
return ({ const Value t63734 = L3_32482; ({ const Value t63735[] = {listed({Value(2.0), p_32518, Value(0.0), col_32519})}; invoke(t63734, NM(2), SITE(39109), t63735, uint32_t(1)); }); });
}
// layout2 104650
Value f3824(Value site_32647, Value n3_32648, Value s2_32649, Value finish2_32650, double three_32651) { Globals& G = *now_; if (missing(three_32651)) three_32651 = 0.0; 
Value K_32652 = ({ const Value t63923[] = {n3_32648, s2_32649, site_32647}; construct(G.Kit_3316, t63923, uint32_t(3)); });
(void)({ const double t63924 = three_32651; set(K_32652, NM(1701), Value(t63924), SITE(39218)); t63924; });
Value X_32653 = get(K_32652, NM(83), SITE(39219)); double near13_32654 = (less(X_32653, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t63925[] = {Value((num(X_32653) / Jmax(230.0, (num(finish2_32650) * 0.7))))}; call(G.clamp4_222, undefined, t63925, uint32_t(1)); })), 0.8))));
(void)({ const Value t63926 = finish2_32650; set(K_32652, NM(283), t63926, SITE(39220)); t63926; });
if (less(n3_32648, Value((-2.0)), 0)) {
return K_32652;
}
if (truthy(get(site_32647, NM(1702), SITE(39221)))) {
{
if (less(X_32653, add(finish2_32650, Value(40.0)), 0)) {
(void)({ const Value t63927 = site_32647; ({ const Value t63928[] = {K_32652, X_32653, ({ const Value t63929[] = {Value(near13_32654)}; call(G.clamp4_222, undefined, t63929, uint32_t(1)); }), s2_32649}; invoke(t63927, NM(449), SITE(39222), t63928, uint32_t(4)); }); });
}
return K_32652;
}
}
if (less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39223))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t63930 = K_32652; ({ const Value t63931[] = {add(X_32653, Value(12.0)), Value(0.0)}; invoke(t63930, NM(53), SITE(39224), t63931, uint32_t(2)); }); });
Value up6_32655 = ({ const Value t63932 = site_32647; ({ const Value t63933[] = {X_32653}; invoke(t63932, NM(635), SITE(39225), t63933, uint32_t(1)); }); });
(void)({ const bool t63934 = equal(up6_32655, TX(2405)); set(K_32652, NM(371), Value(t63934), SITE(39226)); t63934; });
(void)({ const Value t63935 = G.FENCE_3319; const Value t63936 = element(t63935, up6_32655); ({ const Value t63937[] = {K_32652, Value((num(X_32653) - 4.0)), add(X_32653, Value(30.0))}; call(t63936, t63935, t63937, uint32_t(3)); }); });
(void)({ const Value t63938 = K_32652; ({ const Value t63939[] = {X_32653, Value(1.0)}; invoke(t63938, NM(53), SITE(39227), t63939, uint32_t(2)); }); });
if ((less(X_32653, Value((truthy(get(site_32647, NM(249), SITE(39228))) ? (-90.0) : (-40.0))), 1) && less(X_32653, add(finish2_32650, Value((truthy(get(site_32647, NM(249), SITE(39229))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t63940 = site_32647; ({ const Value t63941[] = {K_32652, X_32653, ({ const Value t63942[] = {Value((near13_32654 * (less(X_32653, add(finish2_32650, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp4_222, undefined, t63942, uint32_t(1)); }), s2_32649}; invoke(t63940, NM(449), SITE(39230), t63941, uint32_t(4)); }); });
}
}
}
return K_32652;
}
// function 104751
Value w3843(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value out10_32660 = c.fn->held_()[1];  Value i_32760 = c[0]; Value X_32761 = c[1]; Value h4_32762 = c[2]; 
for (Walk t64110(listed({listed({add(L3_32661, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t64110.next();) { const Value t64111 = listOf(t64110.now()); Value o0_32763 = element(t64111, 0.0); Value w0_32764 = element(t64111, 1.0); Value j_32765 = element(t64111, 2.0);
if (less(({ const Value t64112[] = {j_32765}; call(h4_32762, undefined, t64112, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_32766 = (1.0 + (2.1 * num(({ const Value t64113[] = {j_32765, Value(1.0)}; call(h4_32762, undefined, t64113, uint32_t(2)); })))); double l_32767 = (1.3 + (5.2 * Jpow(num(({ const Value t64114[] = {j_32765, Value(2.0)}; call(h4_32762, undefined, t64114, uint32_t(2)); })), 1.5)));
(void)({ Value t64120 = add(X_32761, Value((3.0 * num(({ const Value t64115[] = {j_32765, Value(3.0)}; call(h4_32762, undefined, t64115, uint32_t(2)); }))))); Value t64121 = add(o0_32763, Value(({ double t64117 = (num(w0_32764) - w_32766); (t64117 * num(({ const Value t64116[] = {j_32765, Value(4.0)}; call(h4_32762, undefined, t64116, uint32_t(2)); }))); }))); Value t64122 = ({ Value t64119 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t64119, double(i32((num(({ const Value t64118[] = {j_32765, Value(5.0)}; call(h4_32762, undefined, t64118, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f3838(t64120, l_32767, t64121, w_32766, t64122, Value(function(w3844, "", 0, {h4_32762, j_32765}, 2)), MISSING, out10_32660); });
}
}
}
return undefined;
}
// function 107844
Value w4046(const Call& c) { (void)c;   const Value p_34011 = c.fn->held_()[0];  Value e_34013 = c[0]; 
return Value(equal(element(e_34013, 0.0), p_34011));
}
// M7 107965
Value f4057(Value v_34127, Value card3_34051, double q2_34063, double k_34057) { 
return ({ Value t66541 = get(card3_34051, NM(222), SITE(41092)); add(t66541, Value(((num(v_34127) * q2_34063) / k_34057))); });
}
// at14 108154
Value f4076(Value x_34244, Value b_34245, Value X_34202, Value ex_34208, Value eb_34209, Value Z6_34203) { 
return listed({({ Value t66697 = add(X_34202, Value((num(element(ex_34208, 0.0)) * num(x_34244)))); add(t66697, Value((num(element(eb_34209, 0.0)) * num(b_34245)))); }), ({ Value t66698 = add(Z6_34203, Value((num(element(ex_34208, 1.0)) * num(x_34244)))); add(t66698, Value((num(element(eb_34209, 1.0)) * num(b_34245)))); })});
}
// hall5 109432
double f4195(double n3_34924, Value s2_34925) { Globals& G = *now_; 
return ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 1.0)) ? 0.0 : ((less(s2_34925, Value(0.0), 0) && (n3_34924 == 0.0)) ? 1.0 : ((less(({ const Value t68096[] = {Value(5.0), Value(n3_34924), add(s2_34925, Value(2.0))}; call(G.hash_226, undefined, t68096, uint32_t(3)); }), Value(0.3), 0) && ((n3_34924 * G.G12_3512) < 330.0)) ? 2.0 : 1.0)));
}
// paint 110203
Value w4274(const Call& c) { (void)c;   const Value i_35488 = c.fn->held_()[0]; Box* x_35487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35482 = c.fn->held_()[2];  Value K_35489 = c[0]; 
return f3919(K_35489, i_35488, ({ Value t68940 = x_35487->v; add(t68940, Value((num(W8_35482) / 2.0))); }));
}
// function 110245
Value w4285(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_35497 = c.fn->held_()[0]; const Value a2_35538 = c.fn->held_()[1]; const double z_35506 = num(c.fn->held_()[2]);  Value v_35553 = c[0]; 
return Value((num(v_35553) * (0.92 + (0.16 * num(({ const Value t69017[] = {sd_35497, Value(1620.0), Value(Jround((num(get(a2_35538, NM(77), SITE(42784))) / 10.0))), Value(z_35506)}; call(G.hash_226, undefined, t69017, uint32_t(4)); }))))));
}
// function 110248
Value w4288(const Call& c) { (void)c;   const double k_35565 = num(c.fn->held_()[0]);  Value v_35567 = c[0]; 
return Value((num(v_35567) * k_35565));
}
// bare6 112767
double f4334(Value i_35814, Value p_35815, Value least_35816, Value D9_35793) { if (missing(least_35816)) least_35816 = Value(0.16); 
if (less(element(D9_35793, add(i_35814, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_35817 = element(D9_35793, i_35814); Value v_35818 = element(D9_35793, add(i_35814, Value(1.0))); Value w_35819 = element(D9_35793, add(i_35814, Value(2.0))); double k_35820 = ({ double t69454 = ({ double t69453 = ({ double t69452 = (num(u_35817) * num(element(p_35815, 0.0))); (t69452 + (num(v_35818) * num(element(p_35815, 1.0)))); }); (t69453 + (num(w_35819) * num(element(p_35815, 2.0)))); }); (t69454 / num(element(p_35815, 3.0))); });
if (less(Value(k_35820), least_35816, 2)) {
return 0.0;
}
double a2_35821 = (num(u_35817) - (k_35820 * num(element(p_35815, 0.0)))); double b_35822 = (num(v_35818) - (k_35820 * num(element(p_35815, 1.0)))); double g_35823 = (num(w_35819) - (k_35820 * num(element(p_35815, 2.0)))); double r_35824 = (((a2_35821 * a2_35821) + (b_35822 * b_35822)) + (g_35823 * g_35823)); double far7_35825 = (less(least_35816, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_35815, 4.0)) * 0.2))); double near13_35826 = (far7_35825 * 0.52);
return ((r_35824 >= (far7_35825 * far7_35825)) ? 0.0 : ((less(Value(k_35820), add(least_35816, Value(0.16)), 3) ? 1.0 : ((k_35820 - num(least_35816)) / 0.16)) * ((r_35824 <= (near13_35826 * near13_35826)) ? 1.0 : ((far7_35825 - std::sqrt(r_35824)) / (far7_35825 - near13_35826)))));
}
// l 112822
Value f4343(double least_35873, Value y02_35864, Value y12_35865, Value z_35869, double d_35870, Value trim__35799, Value two7_35784, Value body__35798, Value D9_35793, Value A3_35777, Value high4_35776, Value S37_35775) { 
Value o2_35874 = Value(array());
{ Box* y_35875 = box(y02_35864);
for (bool t69486 = false;; t69486 = true) { if (t69486) { y_35875 = box(y_35875->v); (void)(y_35875->v = add(y_35875->v, Value(0.5)));
 } if (!less(y_35875->v, y12_35865, 0)) break;
(void)({ const Value t69487 = o2_35874; ({ const Value t69488[] = {({ Value t69491 = ({ const Value t69489 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69490[] = {Value(function(w4344, "", 1, {z_35869, Value(d_35870), Value(reinterpret_cast<uint64_t>(y_35875), 0), A3_35777, high4_35776, S37_35775}, 2))}; invoke(t69489, NM(16), SITE(43016), t69490, uint32_t(1)); }); }); f4336(t69491, f4333(y_35875->v, trim__35799, two7_35784, body__35798), Value(least_35873), D9_35793); })}; invoke(t69487, NM(2), SITE(43017), t69488, uint32_t(1)); }); });
} }
return o2_35874;
}
// plain_ 113599
Value f4499(Value q2_36711, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71024(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71024.next();) { Value e_36712 = t71024.now();
(void)({ Value t71025 = element(element(q2_36711, e_36712), 0.0); Value t71026 = listed({Value(0.0), Value(0.0)}); f4422(t71025, t71026, Value(1.0), Value(0.0), element(element(q2_36711, e_36712), 1.0), V3_36150, len2_36112); });
}
return undefined;
}
// function 114711
Value w4586(const Call& c) { Globals& G = *now_; (void)c;   const Value o_37199 = c.fn->held_()[0]; const Value P14_37196 = c.fn->held_()[1]; const Value v_37197 = c.fn->held_()[2]; const Value k_37201 = c.fn->held_()[3]; const Value side7_37198 = c.fn->held_()[4];   
if (!equal(get(o_37199, NM(538), SITE(44143)), Value(0.0))) {
(void)({ const Value t71604[] = {P14_37196, ({ const Value t71605 = get(o_37199, NM(7), SITE(44144)); !t71605.none() ? t71605 : Value((num(element(v_37197, 1.0)) * 0.5)); }), add(element(v_37197, 0.0), Value(9.0)), k_37201, Value(0.3)}; call(G.seat_3639, undefined, t71604, uint32_t(5)); });
}
(void)({ double t71611 = ({ double t71608 = (-num(({ const Value t71606[] = {P14_37196, made(SHAPE(663), {side7_37198})}; call(G.drv_3640, undefined, t71606, uint32_t(2)); }))); (t71608 * num(({ const Value t71607 = get(o_37199, NM(7), SITE(44145)); !t71607.none() ? t71607 : Value((num(element(v_37197, 1.0)) * 0.5)); }))); }); f4554(P14_37196, Value(t71611), ({ const Value t71610 = get(o_37199, NM(8), SITE(44146)); !t71610.none() ? t71610 : ({ const Value t71609[] = {element(v_37197, 0.0), element(v_37197, 2.0), Value(0.5)}; call(G.I_3626, undefined, t71609, uint32_t(3)); }); }), k_37201, 0.6); });
return undefined;
}
// function 140822
Value w4722(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38120 = c.fn->held_()[0]; const Value s2_38123 = c.fn->held_()[1]; const double y02_38125 = num(c.fn->held_()[2]);  const Value t73733 = listOf(c[0]); Value X_38139 = element(t73733, 0.0); Value Y_38140 = element(t73733, 1.0); Value i_38141 = c[1]; 
return listed({Value(({ double t73737 = ({ double t73734 = (num(X_38139) * 0.98); (t73734 + (num(mid5_38120) * 0.02)); }); (t73737 + ((num(({ const Value t73735[] = {Value(({ double t73736 = (num(i_38141) * 3.0); (t73736 + (num(element(s2_38123, 4.0)) * 40.0)); }))}; call(G.rand_4288, undefined, t73735, uint32_t(1)); })) - 0.5) * 9.0)); })), ({ const Value t73738[] = {Value(y02_38125), Y_38140, Value((0.45 + (0.22 * num(({ const Value t73739[] = {Value(({ double t73740 = (num(i_38141) * 5.0); (t73740 + (num(element(s2_38123, 3.0)) * 30.0)); }))}; call(G.rand_4288, undefined, t73739, uint32_t(1)); })))))}; call(G.mix14_4283, undefined, t73738, uint32_t(3)); })});
}
// sheet8 141902
Value f4739(Value i_38249) { Globals& G = *now_; 
Value b_38250 = element(G.BOOK_4312, i_38249);
if (!truthy(b_38250)) {
return TX(2);
}
Value table10_38252 = Value(function(w4741, "table10", 1, {}, 2));
bool mph_38254 = less(get(G.U_21, NM(135), SITE(45467)), Value(1.0), 0); Value sprint_38255 = (truthy(({ const bool t73940 = mph_38254; !t73940 ? Value(t73940) : get(b_38250, NM(1833), SITE(45473)); })) ? listed({TX(2642), get(b_38250, NM(1833), SITE(45468))}) : (truthy(get(b_38250, NM(1834), SITE(45472))) ? listed({(mph_38254 ? TX(2643) : TX(2644)), get(b_38250, NM(1834), SITE(45469))}) : (truthy(get(b_38250, NM(1833), SITE(45471))) ? listed({(mph_38254 ? TX(2642) : TX(2645)), get(b_38250, NM(1833), SITE(45470))}) : null)));
return ({ Value t74001 = ({ Value t73999 = ({ Value t73992 = ({ Value t73975 = ({ Value t73962 = glue({TX(2646), ({ const Value t73941[] = {get(b_38250, NM(64), SITE(45474))}; call(G.esc_4314, undefined, t73941, uint32_t(1)); }), TX(2647), (truthy(get(b_38250, NM(1835), SITE(45476))) ? glue({TX(2648), ({ const Value t73942[] = {get(b_38250, NM(1835), SITE(45475))}; call(G.esc_4314, undefined, t73942, uint32_t(1)); }), TX(2649)}) : TX(2)), ({ const Value t73946 = ({ const Value t73944 = ({ const Value t73943 = get(b_38250, NM(1836), SITE(45477)); truthy(t73943) ? t73943 : Value(array()); }); ({ const Value t73945[] = {Value(function(w4743, "", 1, {}, 2))}; invoke(t73944, NM(16), SITE(45478), t73945, uint32_t(1)); }); }); ({ const Value t73947[] = {TX(2)}; invoke(t73946, NM(17), SITE(45479), t73947, uint32_t(1)); }); }), TX(2650)}); add(t73962, ({ const Value t73948[] = {TX(2651), f4740(TX(2652), get(b_38250, NM(100), SITE(45480))), f4740(TX(2653), get(b_38250, NM(1837), SITE(45481))), f4740(TX(2654), (truthy(get(b_38250, NM(457), SITE(45486))) ? ({ Value t73952 = ({ const Value t73949 = element(get(b_38250, NM(457), SITE(45482)), 0.0); invoke(t73949, NM(1564), SITE(45483), nullptr, uint32_t(0)); }); add(t73952, ({ const Value t73950 = get(b_38250, NM(457), SITE(45484)); ({ const Value t73951[] = {Value(1.0)}; invoke(t73950, NM(211), SITE(45485), t73951, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2655), (equal(Value(kindOf(get(b_38250, NM(1838), SITE(45492)))), TX(100)) ? ({ Value t73956 = ({ const Value t73953 = element(get(b_38250, NM(1838), SITE(45487)), 0.0); invoke(t73953, NM(1564), SITE(45488), nullptr, uint32_t(0)); }); add(t73956, ({ const Value t73954 = get(b_38250, NM(1838), SITE(45489)); ({ const Value t73955[] = {Value(1.0)}; invoke(t73954, NM(211), SITE(45490), t73955, uint32_t(1)); }); })); }) : ({ const Value t73957[] = {get(b_38250, NM(1838), SITE(45491))}; call(G.th_4315, undefined, t73957, uint32_t(1)); }))), f4740(TX(2656), get(b_38250, NM(1839), SITE(45493))), f4740(TX(2657), (truthy(get(b_38250, NM(926), SITE(45498))) ? ({ Value t73961 = ({ const Value t73958 = element(get(b_38250, NM(926), SITE(45494)), 0.0); invoke(t73958, NM(1564), SITE(45495), nullptr, uint32_t(0)); }); add(t73961, ({ const Value t73959 = get(b_38250, NM(926), SITE(45496)); ({ const Value t73960[] = {Value(1.0)}; invoke(t73959, NM(211), SITE(45497), t73960, uint32_t(1)); }); })); }) : TX(2))), f4740(TX(2658), get(b_38250, NM(477), SITE(45499)))}; call(table10_38252, undefined, t73948, uint32_t(8)); })); }); add(t73975, ({ const Value t73963[] = {TX(2659), f4740(TX(2660), get(b_38250, NM(1840), SITE(45500))), f4740(TX(2661), get(b_38250, NM(1258), SITE(45501))), f4740(TX(2662), (truthy(({ const Value t73964 = get(b_38250, NM(1826), SITE(45504)); !truthy(t73964) ? t73964 : get(b_38250, NM(163), SITE(45505)); })) ? glue({get(b_38250, NM(1826), SITE(45502)), TX(2663), get(b_38250, NM(163), SITE(45503)), TX(2664)}) : TX(2))), f4740(TX(2665), (truthy(get(b_38250, NM(1642), SITE(45507))) ? glue({get(b_38250, NM(1642), SITE(45506)), TX(2666)}) : TX(2))), ({ Value t73968 = (truthy(get(b_38250, NM(1841), SITE(45508))) ? TX(2667) : TX(2668)); f4740(t73968, (truthy(get(b_38250, NM(1842), SITE(45512))) ? ({ Value t73967 = ({ const Value t73965 = G.U_21; ({ const Value t73966[] = {TX(2669), get(b_38250, NM(1842), SITE(45509))}; invoke(t73965, NM(77), SITE(45510), t73966, uint32_t(2)); }); }); add(t73967, f4742(get(b_38250, NM(1843), SITE(45511)))); }) : TX(2))); }), ({ Value t73972 = (truthy(get(b_38250, NM(1841), SITE(45513))) ? TX(2670) : TX(2671)); f4740(t73972, (truthy(get(b_38250, NM(1), SITE(45517))) ? ({ Value t73971 = ({ const Value t73969 = G.U_21; ({ const Value t73970[] = {TX(2672), get(b_38250, NM(1), SITE(45514))}; invoke(t73969, NM(77), SITE(45515), t73970, uint32_t(2)); }); }); add(t73971, f4742(get(b_38250, NM(1844), SITE(45516)))); }) : TX(2))); }), f4740(TX(2673), (truthy(get(b_38250, NM(1845), SITE(45521))) ? glue({({ const Value t73973[] = {get(b_38250, NM(1845), SITE(45518))}; call(G.th_4315, undefined, t73973, uint32_t(1)); }), TX(2674), (truthy(get(b_38250, NM(1846), SITE(45520))) ? glue({TX(2675), ({ const Value t73974[] = {get(b_38250, NM(1846), SITE(45519))}; call(G.th_4315, undefined, t73974, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table10_38252, undefined, t73963, uint32_t(8)); })); }); add(t73992, ({ const Value t73976[] = {TX(2676), f4740(TX(2677), get(b_38250, NM(1847), SITE(45522))), f4740(TX(2678), (truthy(get(b_38250, NM(1848), SITE(45527))) ? ({ Value t73980 = ({ const Value t73977 = element(get(b_38250, NM(1848), SITE(45523)), 0.0); invoke(t73977, NM(1564), SITE(45524), nullptr, uint32_t(0)); }); add(t73980, ({ const Value t73978 = get(b_38250, NM(1848), SITE(45525)); ({ const Value t73979[] = {Value(1.0)}; invoke(t73978, NM(211), SITE(45526), t73979, uint32_t(1)); }); })); }) : TX(2))), ({ Value t73983 = glue({TX(2679), (truthy(get(b_38250, NM(1849), SITE(45529))) ? add(TX(2680), get(b_38250, NM(1849), SITE(45528))) : TX(2))}); f4740(t73983, (truthy(get(b_38250, NM(1850), SITE(45532))) ? ({ const Value t73981 = G.U_21; ({ const Value t73982[] = {TX(2681), get(b_38250, NM(1850), SITE(45530))}; invoke(t73981, NM(77), SITE(45531), t73982, uint32_t(2)); }); }) : TX(2))); }), f4740(TX(2682), (truthy(get(b_38250, NM(1851), SITE(45536))) ? glue({({ const Value t73984 = G.U_21; ({ const Value t73985[] = {get(b_38250, NM(1851), SITE(45533))}; invoke(t73984, NM(167), SITE(45534), t73985, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(45535))}) : TX(2))), (truthy(sprint_38255) ? ({ Value t73988 = element(sprint_38255, 0.0); f4740(t73988, add(({ const Value t73986 = element(sprint_38255, 1.0); ({ const Value t73987[] = {Value(1.0)}; invoke(t73986, NM(174), SITE(45537), t73987, uint32_t(1)); }); }), TX(2683))); }) : TX(2)), (truthy(get(b_38250, NM(1852), SITE(45540))) ? f4740(TX(2684), add(({ const Value t73989 = get(b_38250, NM(1852), SITE(45538)); ({ const Value t73990[] = {Value(1.0)}; invoke(t73989, NM(174), SITE(45539), t73990, uint32_t(1)); }); }), TX(2683))) : TX(2)), (truthy(({ const Value t73991 = get(b_38250, NM(1852), SITE(45542)); !truthy(t73991) ? t73991 : get(b_38250, NM(1853), SITE(45543)); })) ? f4740(TX(2685), get(b_38250, NM(1853), SITE(45541))) : TX(2))}; call(table10_38252, undefined, t73976, uint32_t(8)); })); }); add(t73999, ({ const Value t73993[] = {TX(2686), f4740(TX(2687), (truthy(get(b_38250, NM(151), SITE(45545))) ? ({ const Value t73994[] = {get(b_38250, NM(151), SITE(45544))}; call(G.len_4316, undefined, t73994, uint32_t(1)); }) : TX(2))), f4740(TX(2688), (truthy(get(b_38250, NM(299), SITE(45547))) ? ({ const Value t73995[] = {get(b_38250, NM(299), SITE(45546))}; call(G.len_4316, undefined, t73995, uint32_t(1)); }) : TX(2))), f4740(TX(2689), (truthy(get(b_38250, NM(428), SITE(45549))) ? ({ const Value t73996[] = {get(b_38250, NM(428), SITE(45548))}; call(G.len_4316, undefined, t73996, uint32_t(1)); }) : TX(2))), f4740(TX(2690), (truthy(get(b_38250, NM(88), SITE(45551))) ? ({ const Value t73997[] = {get(b_38250, NM(88), SITE(45550))}; call(G.len_4316, undefined, t73997, uint32_t(1)); }) : TX(2))), ({ Value t73998 = (truthy(get(b_38250, NM(1854), SITE(45552))) ? TX(2691) : TX(2692)); f4740(t73998, get(b_38250, NM(1696), SITE(45553))); }), f4740(TX(2693), get(b_38250, NM(1854), SITE(45554)))}; call(table10_38252, undefined, t73993, uint32_t(7)); })); }); add(t74001, glue({TX(2694), (equal(i_38249, Value(1.0)) ? TX(2) : glue({TX(2695), (truthy(get(b_38250, NM(1841), SITE(45555))) ? TX(2696) : TX(2)), (truthy(({ const bool t74000 = less(i_38249, Value(0.0), 0); !t74000 ? Value(t74000) : get(b_38250, NM(1835), SITE(45556)); })) ? TX(2697) : TX(2698)), TX(2649)})), TX(2699)})); });
}
// scene3 152520
Value f4959(Value s2_39099, Value id_39100, Box* ctx_38985, Value text2_38994, Box* n3_38984, Value D9_38983, Value run9_38986) { Globals& G = *now_; 
Value x_39101 = f4951(s2_39099, n3_38984, D9_38983); Value c2_39102 = element(G.SCENES_4584, id_39100); Value a2_39103 = ({ Value t75771; t75771 = ({ const Value t75772 = c2_39102; const Value t75773 = get(t75772, NM(517), SITE(47195)); if (t75773.none()) goto L75770; ({ const Value t75774[] = {x_39101}; call(t75773, t75772, t75774, uint32_t(1)); }); }); L75770: t75771; });
return ({ Obj* t75775 = object(4); copyInto(t75775, f4958(s2_39099, id_39100, ctx_38985, run9_38986, n3_38984, D9_38983)); t75775->put(NM(2010), ({ const Value t75781 = ({ Value t75777; t75777 = ({ const Value t75778 = c2_39102; const Value t75779 = get(t75778, NM(2010), SITE(47196)); if (t75779.none()) goto L75776; ({ const Value t75780[] = {x_39101}; call(t75779, t75778, t75780, uint32_t(1)); }); }); L75776: t75777; }); truthy(t75781) ? t75781 : Value(object()); })); t75775->put(NM(246), ({ const Value t75782 = c2_39102; ({ const Value t75783[] = {x_39101}; invoke(t75782, NM(246), SITE(47197), t75783, uint32_t(1)); }); })); t75775->put(NM(517), (truthy(a2_39103) ? made(SHAPE(742), {element(a2_39103, 0.0), ({ const Value t75784 = element(a2_39103, 1.0); ({ const Value t75785[] = {Value(function(w4960, "", 1, {}, 2))}; invoke(t75784, NM(16), SITE(47198), t75785, uint32_t(1)); }); })}) : null)); Value{t75775}; });
}
Value w4959(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_38994 = c.fn->held_()[1]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D9_38983 = c.fn->held_()[3]; const Value run9_38986 = c.fn->held_()[4]; return Value(f4959(c[0], c[1], ctx_38985, text2_38994, n3_38984, D9_38983, run9_38986)); }
// function 153232
Value w5007(const Call& c) { (void)c;   const Value i2_39281 = c.fn->held_()[0];  Value c2_39282 = c[0]; 
return Value(equal(get(c2_39282, NM(110), SITE(47584)), i2_39281));
}
// function 156652
Value w5253(const Call& c) { (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40175 = c[0]; 
(void)({ const Value t79584 = p3_40175; ({ const Value t79585[] = {Value((-0.21)), Value((truthy(get(s2_40132, NM(2173), SITE(50673))) ? 0.0 : (-0.62))), Value(function(w5254, "", 1, {s2_40132}, 2))}; invoke(t79584, NM(431), SITE(50674), t79585, uint32_t(3)); }); });
return undefined;
}
// function 157266
Value w5317(const Call& c) { (void)c;     Value p2_40355 = c[0]; 
return undefined;
}
// function 157592
Value w5334(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40432 = c[0]; 
(void)({ const Value t80123 = p2_40432; ({ const Value t80124[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t80123, NM(315), SITE(51040), t80124, uint32_t(3)); }); });
(void)({ const Value t80125[] = {p2_40432, Value(0.16), Value(0.4)}; call(G.jack_1510, undefined, t80125, uint32_t(3)); });
(void)({ const Value t80126[] = {p2_40432, Value(0.16)}; call(G.wood3_4941, undefined, t80126, uint32_t(2)); });
return undefined;
}
// function 158461
Value w5416(const Call& c) { (void)c;     Value p2_40706 = c[0]; 
return ({ const Value t80773 = p2_40706; ({ const Value t80774[] = {Value(0.19), Value(0.79), Value(function(w5417, "", 1, {}, 2))}; invoke(t80773, NM(431), SITE(51383), t80774, uint32_t(3)); }); });
}
// function 159040
Value w5473(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40926 = c[0]; 
(void)({ const Value t81462 = p3_40926; ({ const Value t81463[] = {Value(0.0), Value(0.0), Value(0.31), TX(1710)}; invoke(t81462, NM(112), SITE(51717), t81463, uint32_t(4)); }); });
(void)({ const Value t81464 = p3_40926; ({ const Value t81465[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t81466[] = {TX(1697)}; call(dim12_40819, undefined, t81466, uint32_t(1)); })}; invoke(t81464, NM(112), SITE(51718), t81465, uint32_t(4)); }); });
return undefined;
}
// function 159613
Value w5491(const Call& c) { (void)c;     Value p2_41011 = c[0]; 
return ({ const Value t81801 = p2_41011; ({ const Value t81802[] = {TX(4233), Value(0.0), Value(0.0), Value(0.03), TX(4234)}; invoke(t81801, NM(122), SITE(51911), t81802, uint32_t(5)); }); });
}
// function 159684
Value w5507(const Call& c) { (void)c;     Value p2_41035 = c[0]; 
return ({ const Value t81856 = listed({listed({TX(4253), TX(1697)}), listed({TX(4254), TX(3838)}), listed({TX(4255), TX(1625)})}); ({ const Value t81857[] = {Value(function(w5508, "", 2, {p2_41035}, 2))}; invoke(t81856, NM(21), SITE(51940), t81857, uint32_t(1)); }); });
}
// function 159800
Value w5531(const Call& c) { (void)c;   const Value s2_40968 = c.fn->held_()[0];  Value p2_41075 = c[0]; 
(void)({ const Value t82030 = p2_41075; ({ const Value t82031[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t82030, NM(315), SITE(52027), t82031, uint32_t(3)); }); });
(void)({ const Value t82034 = listed({listed({TX(4301), Value(0.0), Value(0.0)}), listed({TX(4302), Value(0.02), Value(0.28)}), listed({({ Value t82033 = listed({TX(4303), TX(4304), TX(4305), TX(4306)}); element(t82033, Jmod(num(({ const Value t82032 = get(s2_40968, NM(2227), SITE(52028)); truthy(t82032) ? t82032 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t82035[] = {Value(function(w5532, "", 1, {p2_41075}, 2))}; invoke(t82034, NM(21), SITE(52029), t82035, uint32_t(1)); }); });
return undefined;
}
// function 159813
Value w5538(const Call& c) { (void)c;     Value p3_41086 = c[0]; 
(void)({ const Value t82057 = p3_41086; ({ const Value t82058[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4072), Value(0.07)}; invoke(t82057, NM(255), SITE(52038), t82058, uint32_t(3)); }); });
(void)({ const Value t82059 = p3_41086; ({ const Value t82060[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4072), Value(0.055)}; invoke(t82059, NM(255), SITE(52039), t82060, uint32_t(3)); }); });
(void)({ const Value t82061 = p3_41086; ({ const Value t82062[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4309)}; invoke(t82061, NM(126), SITE(52040), t82062, uint32_t(5)); }); });
(void)({ const Value t82063 = p3_41086; ({ const Value t82064[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82063, NM(112), SITE(52041), t82064, uint32_t(4)); }); });
(void)({ const Value t82065 = p3_41086; ({ const Value t82066[] = {TX(4310), Value(0.045), Value(0.7), Value(0.05), TX(4311)}; invoke(t82065, NM(122), SITE(52042), t82066, uint32_t(5)); }); });
return undefined;
}
// view 161092
Value w5639(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41395 = c.fn->held_()[0]; const double mid5_41399 = num(c.fn->held_()[1]);  Value t_41403 = c[0]; 
return (truthy(({ const Value t82787[] = {t_41403, Value(8.6), Value(10.6)}; call(G.on6_5089, undefined, t82787, uint32_t(3)); })) ? listed({add(get(G16_41395, NM(532), SITE(52469)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_41399), Value(1.1), ({ const Value t82785[] = {Value(1.2), Value(1.32), ({ const Value t82786[] = {t_41403, Value(4.0), Value(5.4)}; call(G.S19_5088, undefined, t82786, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82785, uint32_t(3)); })}));
}
// corner3 161166
Value f5670(Value c2_41496) { Globals& G = *now_; 
const Value t82929 = c2_41496; needObject(t82929); Value P14_41497 = get(t82929, NM(633), SITE(52563)); Value G16_41498 = get(t82929, NM(425), SITE(52564)); double hit2_41499 = 1.7; double len2_41501 = 12.6; Value C5_41502 = add(get(G16_41498, NM(128), SITE(52565)), Value(0.3)); Value d_41503 = ({ const Value t82930[] = {TX(4414), C5_41502, made(SHAPE(922), {Value(4.2), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t82930, uint32_t(3)); });
(void)({ const Value t82933 = ({ const Value t82931 = d_41503; ({ const Value t82932[] = {add(get(G16_41498, NM(532), SITE(52566)), Value(0.25)), Value(1.0)}; invoke(t82931, NM(918), SITE(52567), t82932, uint32_t(2)); }); }); ({ const Value t82934[] = {Value((-1.0))}; invoke(t82933, NM(644), SITE(52568), t82934, uint32_t(1)); }); });
Value wave_41504 = get(d_41503, NM(122), SITE(52569));
(void)({ const Value t82943 = ({ const Value t82941 = ({ const Value t82939 = ({ const Value t82937 = ({ const Value t82935 = d_41503; ({ const Value t82936[] = {TX(959), Value(1.6)}; invoke(t82935, NM(922), SITE(52570), t82936, uint32_t(2)); }); }); ({ const Value t82938[] = {TX(988), Value(1.0)}; invoke(t82937, NM(922), SITE(52571), t82938, uint32_t(2)); }); }); ({ const Value t82940[] = {TX(788), Value(1.8)}; invoke(t82939, NM(922), SITE(52572), t82940, uint32_t(2)); }); }); ({ const Value t82942[] = {TX(792), Value(9.0)}; invoke(t82941, NM(922), SITE(52573), t82942, uint32_t(2)); }); }); invoke(t82943, NM(75), SITE(52574), nullptr, uint32_t(0)); });
return made(SHAPE(920), {Value(len2_41501), Value(function(w5672, "view", 1, {P14_41497}, 2)), listed({listed({Value(8.2), TX(2776), TX(4415)})}), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value(hit2_41499)}), listed({Value(hit2_41499), TX(4405), Value(4.0), Value(0.2)}), listed({Value((hit2_41499 + 0.01)), TX(4417), Value(4.0), Value(0.15)}), listed({add(wave_41504, Value(0.2)), TX(965), Value(4.0)})}), Value(function(w5673, "at", 1, {Value(hit2_41499), d_41503, P14_41497, G16_41498}, 0))});
}
Value w5670(const Call& c) { (void)c;  return Value(f5670(c[0])); }
// function 161182
Value w5678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41518 = c[0]; 
return ({ const Value t82980[] = {p2_41518, Value(1.0)}; call(G.shadesOn_5095, undefined, t82980, uint32_t(2)); });
}
// function 161603
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41851 = c.fn->held_()[0]; const Value hx7_41837 = c.fn->held_()[1]; const Value hy2_41838 = c.fn->held_()[2]; const Value G16_41833 = c.fn->held_()[3]; const bool off3_41852 = truthy(c.fn->held_()[4]); const Value ox_41855 = c.fn->held_()[5]; const Value oy_41857 = c.fn->held_()[6]; const Value r_41839 = c.fn->held_()[7]; const Value n3_41834 = c.fn->held_()[8]; const Value c2_41832 = c.fn->held_()[9]; const Value nx_41859 = c.fn->held_()[10]; const Value ny_41860 = c.fn->held_()[11]; const double wait_41842 = num(c.fn->held_()[12]);  Value p_41868 = c[0]; 
if (less(t_41851, Value(0.95), 0)) {
(void)({ const Value t83630[] = {p_41868, hx7_41837, hy2_41838, t_41851, Value(0.054), Value(equal(get(G16_41833, NM(56), SITE(53035)), TX(1226)))}; call(G.nuts_5152, undefined, t83630, uint32_t(6)); });
}
if (off3_41852) {
{
if (less(ox_41855, add(hx7_41837, Value(5.0)), 0)) {
{
if (less(oy_41857, add(r_41839, Value(0.02)), 0)) {
(void)({ const Value t83631 = p_41868; ({ const Value t83632[] = {ox_41855, Value(0.0), Value(function(w5766, "", 1, {}, 2))}; invoke(t83631, NM(431), SITE(53036), t83632, uint32_t(3)); }); });
}
(void)({ const Value t83633 = p_41868; ({ const Value t83634[] = {ox_41855, oy_41857, Value(function(w5767, "", 1, {G16_41833, n3_41834, ox_41855, hx7_41837, r_41839, c2_41832}, 2))}; invoke(t83633, NM(431), SITE(53037), t83634, uint32_t(3)); }); });
}
}
}
}
if (less(t_41851, Value(2.98), 0)) {
{
(void)({ const Value t83635 = p_41868; ({ const Value t83636[] = {nx_41859, Value(0.0), Value(function(w5768, "", 1, {t_41851}, 2))}; invoke(t83635, NM(431), SITE(53038), t83636, uint32_t(3)); }); });
(void)({ const Value t83637 = p_41868; ({ const Value t83638[] = {nx_41859, ny_41860, Value(function(w5769, "", 1, {G16_41833, n3_41834, nx_41859, Value(wait_41842), r_41839, c2_41832}, 2))}; invoke(t83637, NM(431), SITE(53039), t83638, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161663
Value w5786(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41924 = c.fn->held_()[0];  Value p3_41934 = c[0]; 
return ({ const Value t83761[] = {p3_41934, made(SHAPE(858), {Value(less(t_41924, Value(1.0), 1))})}; call(G.pan_1553, undefined, t83761, uint32_t(2)); });
}
// function 161693
Value w5791(const Call& c) { Globals& G = *now_; (void)c;   const Value what_41941 = c.fn->held_()[0]; const Value ex_41943 = c.fn->held_()[1]; const Value t_41948 = c.fn->held_()[2]; const double out10_41949 = num(c.fn->held_()[3]); const bool big3_41946 = truthy(c.fn->held_()[4]); const Value hx7_41951 = c.fn->held_()[5]; const Value G16_41942 = c.fn->held_()[6]; const Value hy2_41952 = c.fn->held_()[7];  Value p_41953 = c[0]; 
if (equal(what_41941, TX(3930))) {
{
(void)({ const Value t83791 = p_41953; ({ const Value t83792[] = {Value((num(ex_41943) - 0.2)), Value(0.0), Value(function(w5792, "", 1, {t_41948}, 2))}; invoke(t83791, NM(431), SITE(53117), t83792, uint32_t(3)); }); });
if (truthy(({ const Value t83793[] = {t_41948, Value(1.0), Value(3.4)}; call(G.on8_5147, undefined, t83793, uint32_t(3)); }))) {
(void)({ const Value t83794 = p_41953; ({ const Value t83795[] = {listed({listed({add(ex_41943, Value(0.02)), Value(0.17)}), listed({add(ex_41943, Value(0.02)), Value(0.1)})}), TX(3935), Value(0.016)}; invoke(t83794, NM(183), SITE(53118), t83795, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_41949 <= 0.02)) {
return undefined;
}
if (big3_41946) {
{
(void)({ const Value t83796 = p_41953; ({ const Value t83797[] = {add(hx7_41951, Value((0.75 * num(({ const Value t83798[] = {t_41948, Value(2.0), Value(4.0)}; call(G.S21_5146, undefined, t83798, uint32_t(3)); }))))), Value(0.0), Value(function(w5793, "", 1, {G16_41942}, 2))}; invoke(t83796, NM(431), SITE(53119), t83797, uint32_t(3)); }); });
}
} else {
(void)({ const Value t83799 = p_41953; ({ const Value t83800[] = {hx7_41951, hy2_41952, Value(function(w5795, "", 1, {what_41941, t_41948}, 2))}; invoke(t83799, NM(431), SITE(53120), t83800, uint32_t(3)); }); });
}
return undefined;
}
// fit2 161810
Value f5826(Value c2_42062) { Globals& G = *now_; 
const Value t83976 = c2_42062; needObject(t83976); Value G16_42063 = get(t83976, NM(425), SITE(53214)); Value d_42064 = ({ const Value t83977[] = {G16_42063}; call(G.side6_5153, undefined, t83977, uint32_t(1)); }); Value mx_42065 = ({ const Value t83978[] = {G16_42063}; call(G.lean4_5154, undefined, t83978, uint32_t(1)); }); bool gas_42066 = equal(get(c2_42062, NM(1273), SITE(53215)), TX(4516)); Value y_42067 = get(G16_42063, NM(2181), SITE(53216));
if (truthy(({ const bool t83979 = gas_42066; !t83979 ? Value(t83979) : get(G16_42063, NM(861), SITE(53217)); }))) {
return f5822(c2_42062);
}
return made(SHAPE(848), {TX(4513), listed({Value((num(mx_42065) - (num(d_42064) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_42062, NM(909), SITE(53218)), TX(4513)})}), ({ Arr* t83980 = array(3); t83980->push(listed({Value(0.06), TX(4512)})); spread(t83980, ({ const Value t83981[] = {({ const Value t83982[] = {Value(1.72), Value(3.2)}; call(G.backs2_4924, undefined, t83982, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t83981, uint32_t(2)); })); t83980->push(listed({Value(3.83), TX(4506)})); Value{t83980}; }), Value(function(w5827, "at", 1, {c2_42062, mx_42065, d_42064, y_42067, Value(gas_42066)}, 0))});
}
Value w5826(const Call& c) { (void)c;  return Value(f5826(c[0])); }
// at 161813
Value w5827(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42062 = c.fn->held_()[0]; const Value mx_42065 = c.fn->held_()[1]; const Value d_42064 = c.fn->held_()[2]; const Value y_42067 = c.fn->held_()[3]; const bool gas_42066 = truthy(c.fn->held_()[4]);  Value t_42068 = c[0]; 
Value put6_42069 = ({ const Value t83983[] = {t_42068, Value(0.9), Value(1.6)}; call(G.S21_5146, undefined, t83983, uint32_t(3)); }); Value m3_42070 = ({ Value t83984 = get(c2_42062, NM(909), SITE(53219)); Value t83985 = listed({listed({Value(0.0), mx_42065, TX(4082)}), listed({Value(1.65), mx_42065, TX(1110), made(SHAPE(104), {TX(3932)})}), listed({Value(3.2), mx_42065, (equal(get(c2_42062, NM(909), SITE(53220)), TX(2884)) ? TX(816) : TX(4082))})}); f5322(t_42068, t83984, t83985, made(SHAPE(183), {Value((-num(d_42064)))})); }); Value hx7_42071 = ({ const Value t83986[] = {Value((num(mx_42065) - (num(d_42064) * 0.4))), Value((num(mx_42065) - (num(d_42064) * 0.54))), put6_42069}; call(G.mix27_5142, undefined, t83986, uint32_t(3)); }); Value hy2_42072 = ({ const Value t83987[] = {Value(1.34), Value((num(y_42067) - 0.12)), put6_42069}; call(G.mix27_5142, undefined, t83987, uint32_t(3)); });
if (less(t_42068, Value(1.65), 0)) {
(void)f5323(m3_42070, hx7_42071, hy2_42072, made(SHAPE(856), {Value(1.0)}));
} else {
if (less(t_42068, Value(3.2), 0)) {
{
(void)({ const Value t83988 = made(SHAPE(979), {Value(0.6)}); set(m3_42070, NM(633), t83988, SITE(53221)); t83988; });
(void)({ double t83990 = (num(mx_42065) - (num(d_42064) * 0.5)); f5323(m3_42070, Value(t83990), add(y_42067, Value((0.03 * num(({ const Value t83989[] = {t_42068, Value(1.72)}; call(G.swing2_4923, undefined, t83989, uint32_t(2)); }))))), undefined); });
}
}
}
return made(SHAPE(969), {made(SHAPE(970), {Value(({ Value t83993 = ({ const Value t83991[] = {t_42068, Value(0.06), Value(0.42)}; call(G.S21_5146, undefined, t83991, uint32_t(3)); }); (num(t83993) * (1.0 - num(({ const Value t83992[] = {t_42068, Value(3.5), Value(3.85)}; call(G.S21_5146, undefined, t83992, uint32_t(3)); })))); }))}), listed({m3_42070}), listed({Value(function(w5828, "", 1, {t_42068, hx7_42071, hy2_42072, Value(gas_42066)}, 2))})});
}
// function 164664
Value w5964(const Call& c) { (void)c;   const Value t_42631 = c.fn->held_()[0];  Value p3_42653 = c[0]; 
{ double n3_42654 = 0.0;
for (; (n3_42654 < 3.0); (n3_42654 = (n3_42654 + 1.0))) {
{
Value f3_42655 = f58(t_42631, 0.5, n3_42654, Value(3.0), undefined);
(void)({ const Value t84968 = p3_42653; ({ const Value t84969[] = {Value((0.03 * std::sin(({ double t84970 = (num(f3_42655) * 7.0); (t84970 + n3_42654); })))), Value((0.95 + (num(f3_42655) * 0.3))), Value((0.02 + (0.03 * num(f3_42655)))), glue({TX(4616), Value((0.3 * (1.0 - num(f3_42655)))), TX(21)}), Value(0.0)}; invoke(t84968, NM(112), SITE(53927), t84969, uint32_t(5)); }); });
}
} }
return undefined;
}
// hand4 169073
Value f5993(Value p_42809, Value kind3_42810, Value a2_42811, Value b_42812, Value rot_42813, double s2_42814, Value o_42815) { if (missing(o_42815)) o_42815 = Value(object()); 
Value k_42816 = ({ const Value t85398 = get(o_42815, NM(133), SITE(54308)); truthy(t85398) ? t85398 : TX(4142); }); Value dir_42817 = ({ const Value t85399 = get(o_42815, NM(114), SITE(54309)); truthy(t85399) ? t85399 : Value(1.0); }); double w_42818 = 0.0225;
(void)({ const Value t85400 = p_42809; ({ const Value t85401[] = {a2_42811, b_42812, Value(function(w5997, "", 1, {kind3_42810, k_42816, o_42815, Value(w_42818), p_42809}, 2)), rot_42813, Value((s2_42814 * num(dir_42817))), Value(s2_42814)}; invoke(t85400, NM(431), SITE(54310), t85401, uint32_t(6)); }); });
return undefined;
}
// lowAt 173270
Value f6045(Value e_42988) { Globals& G = *now_; 
if (!truthy(({ const Value t86016 = get(G.body2_5558, NM(18), SITE(54946)); ({ const Value t86017[] = {TX(1743)}; invoke(t86016, NM(2345), SITE(54947), t86017, uint32_t(1)); }); }))) {
return null;
}
Value l_42989 = ({ const Value t86019 = ({ const Value t86018[] = {TX(4806)}; call(G.__5557, undefined, t86018, uint32_t(1)); }); invoke(t86019, NM(11), SITE(54948), nullptr, uint32_t(0)); }); Value r_42990 = ({ const Value t86021 = ({ const Value t86020[] = {TX(4807)}; call(G.__5557, undefined, t86020, uint32_t(1)); }); invoke(t86021, NM(11), SITE(54949), nullptr, uint32_t(0)); }); bool wide4_42991 = ({ Value t86022 = global(NM(9), SITE(54950)); less(t86022, global(NM(10), SITE(54951)), 1); }); bool swap3_42992 = ({ Value t86023 = get(l_42989, NM(12), SITE(54952)); less(t86023, get(r_42990, NM(12), SITE(54953)), 1); }); Value first3_42993 = (swap3_42992 ? r_42990 : l_42989); Value last4_42994 = (swap3_42992 ? l_42989 : r_42990); Value w_42995 = (wide4_42991 ? get(first3_42993, NM(300), SITE(54954)) : Value((num(global(NM(9), SITE(54955))) * 0.38)));
Value at14_42996 = (less(get(e_42988, NM(2352), SITE(54959)), w_42995, 0) ? (swap3_42992 ? ({ const Value t86024[] = {TX(4808)}; call(G.__5557, undefined, t86024, uint32_t(1)); }) : ({ const Value t86025[] = {TX(4809)}; call(G.__5557, undefined, t86025, uint32_t(1)); })) : (({ Value t86028 = get(e_42988, NM(2352), SITE(54956)); less(t86028, (wide4_42991 ? get(last4_42994, NM(12), SITE(54957)) : Value((num(global(NM(9), SITE(54958))) - num(w_42995)))), 1); }) ? (swap3_42992 ? ({ const Value t86026[] = {TX(4809)}; call(G.__5557, undefined, t86026, uint32_t(1)); }) : ({ const Value t86027[] = {TX(4808)}; call(G.__5557, undefined, t86027, uint32_t(1)); })) : null));
if (!truthy(at14_42996)) {
return null;
}
Value q2_42997 = ({ const Value t86029 = at14_42996; invoke(t86029, NM(11), SITE(54960), nullptr, uint32_t(0)); }); bool left_42998 = equal(at14_42996, (swap3_42992 ? ({ const Value t86030[] = {TX(4808)}; call(G.__5557, undefined, t86030, uint32_t(1)); }) : ({ const Value t86031[] = {TX(4809)}; call(G.__5557, undefined, t86031, uint32_t(1)); })));
return ((({ Value t86032 = get(e_42988, NM(2353), SITE(54961)); less(t86032, Value((num(get(first3_42993, NM(1870), SITE(54962))) - 1.0)), 1); }) || (({ Value t86033 = get(e_42988, NM(2353), SITE(54963)); less(t86033, get(q2_42997, NM(13), SITE(54964)), 1); }) && (left_42998 ? ({ Value t86034 = get(e_42988, NM(2352), SITE(54965)); less(t86034, get(q2_42997, NM(300), SITE(54966)), 0); }) : ({ Value t86035 = get(e_42988, NM(2352), SITE(54967)); less(t86035, get(q2_42997, NM(12), SITE(54968)), 1); })))) ? at14_42996 : null);
}
// watch 127
Value w6133(const Call& c) { (void)c;      
return undefined;
}
// function 421
Value w6154(const Call& c) { (void)c;   const Value k_43276 = c.fn->held_()[0]; const Value d_43275 = c.fn->held_()[1];  Value m3_43277 = c[0]; Value r_43278 = c[1]; Value i_43279 = c[2]; 
Value v_43280 = (truthy(k_43276) ? element(get(d_43275, NM(1), SITE(56887)), i_43279) : Value((((num(element(get(d_43275, NM(1), SITE(56888)), i_43279)) * num(r_43278)) * M_PI) / 30000.0)));
return (less(v_43280, element(m3_43277, 1.0), 1) ? listed({Value((Jround((num(r_43278) / 10.0)) * 10.0)), v_43280}) : m3_43277);
}
// back 1254
Value w6279(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_43711 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4]; const Value figured_43728 = c.fn->held_()[5]; const Value LEAN0_43718 = c.fn->held_()[6];  Value p_43853 = c[0]; Value S37_43854 = c[1]; Value D9_43855 = c[2]; 
Value I2_43856 = get(self, NM(2507), SITE(57818)); Value dim12_43857 = TX(5214);
(void)({ const Value t88864 = p_43853; ({ const Value t88865[] = {row({-160.0, -66.0, -144.0, -92.0, 144.0, -92.0, 160.0, -66.0, 160.0, 86.0, 148.0, 97.0, -148.0, 97.0, -160.0, 86.0}), listed({Value(12.0), Value(16.0), Value(16.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5215), TX(5216), Value(1.4)}; invoke(t88864, NM(278), SITE(57819), t88865, uint32_t(5)); }); });
(void)({ const Value t88866 = p_43853; ({ const Value t88867[] = {Value((-151.0)), Value((-84.0)), Value(302.0), Value(146.0), Value(9.0), TX(5168), TX(5217)}; invoke(t88866, NM(82), SITE(57820), t88867, uint32_t(7)); }); });
(void)({ const Value t88868 = p_43853; ({ const Value t88869[] = {Value((-151.0)), Value(67.0), Value(302.0), Value(23.0), Value(4.0), TX(5168), TX(5217)}; invoke(t88868, NM(82), SITE(57821), t88869, uint32_t(7)); }); });
for (Walk t88870(listed({Value((-90.0)), Value(90.0)})); t88870.next();) { Value x_43858 = t88870.now();
{
(void)({ const Value t88871 = p_43853; ({ const Value t88872[] = {x_43858, Value((-14.0)), Value(65.0), TX(5218)}; invoke(t88871, NM(231), SITE(57822), t88872, uint32_t(4)); }); });
(void)({ const Value t88873 = p_43853; ({ const Value t88874[] = {x_43858, Value((-14.0)), Value(63.6), TX(5219), TX(5220)}; invoke(t88873, NM(683), SITE(57823), t88874, uint32_t(5)); }); });
(void)({ const Value t88875 = p_43853; ({ const Value t88876[] = {x_43858, Value((-14.0)), Value(55.0), Value(14.0), TX(5221)}; invoke(t88875, NM(47), SITE(57824), t88876, uint32_t(5)); }); });
}
}
(void)({ const Value t88877 = p_43853; ({ const Value t88878[] = {S37_43854, Value(61.0), made(SHAPE(1120), {Value(10.0), listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.5), Value(0.0)}), listed({I2_43856, I2_43856, I2_43856}), TX(5222)})}; invoke(t88877, NM(2509), SITE(57825), t88878, uint32_t(3)); }); });
(void)({ const Value t88879 = p_43853; ({ const Value t88880[] = {S37_43854, get(S37_43854, NM(1097), SITE(57826)), get(S37_43854, NM(288), SITE(57827)), Value(58.0), Value(5.4), TX(5223)}; invoke(t88879, NM(901), SITE(57828), t88880, uint32_t(6)); }); });
(void)({ const Value t88881 = p_43853; ({ const Value t88882[] = {S37_43854, Value(42.0), Value(13.0), I2_43856, made(SHAPE(1112), {DIN3_43711, I2_43856})}; invoke(t88881, NM(2510), SITE(57829), t88882, uint32_t(5)); }); });
(void)({ const Value t88883 = p_43853; ({ const Value t88884[] = {add(TX(5224), get(S37_43854, NM(2511), SITE(57830))), Value(90.0), Value((-33.0)), Value(7.6), dim12_43857}; invoke(t88883, NM(596), SITE(57831), t88884, uint32_t(5)); }); });
(void)({ Value t88885 = f6258(D9_43855, TOP13_43720, bodyOf3_43710); f6269(p_43853, (-90.0), (-14.0), 66.0, t88885, made(SHAPE(1121), {Value(20.0), I2_43856, Value((-126.0)), Value(126.0)}), figured_43728, LEAN0_43718, U2_43709); });
(void)({ const Value t88886 = p_43853; ({ const Value t88887[] = {get(U2_43709, NM(115), SITE(57832)), Value((-90.0)), Value((-33.0)), Value(8.0), dim12_43857}; invoke(t88886, NM(596), SITE(57833), t88887, uint32_t(5)); }); });
for (Walk t88888(({ const Value t88890 = listed({Value((-48.0)), Value(14.0)}); invoke(t88890, NM(51), SITE(57834), nullptr, uint32_t(0)); })); t88888.next();) { const Value t88889 = listOf(t88888.now()); Value i_43859 = element(t88889, 0.0); Value y_43860 = element(t88889, 1.0);
{
(void)({ const Value t88891 = p_43853; ({ const Value t88892[] = {Value(0.0), y_43860, Value(25.0), TX(5218)}; invoke(t88891, NM(231), SITE(57835), t88892, uint32_t(4)); }); });
(void)({ const Value t88893 = p_43853; ({ const Value t88894[] = {Value(0.0), y_43860, Value(23.8), TX(5219), TX(5220)}; invoke(t88893, NM(683), SITE(57836), t88894, uint32_t(5)); }); });
{ double k_43861 = 0.0;
for (; (k_43861 <= 4.0); (k_43861 = (k_43861 + 1.0))) {
{
Value w_43862 = ({ const Value t88896[] = {Value(((-60.0) + (k_43861 * 30.0)))}; call(clk2_43698, undefined, t88896, uint32_t(1)); }); double c2_43863 = std::cos(num(w_43862)); double s2_43864 = std::sin(num(w_43862));
(void)({ const Value t88897 = p_43853; ({ const Value t88898[] = {((truthy(i_43859) ? (k_43861 == 4.0) : (k_43861 == 0.0)) ? TX(5222) : I2_43856), Value((truthy(Jmod(k_43861, 2.0)) ? 1.1 : 2.0)), Value((c2_43863 * 20.5)), add(y_43860, Value((s2_43864 * 20.5))), Value((c2_43863 * 15.0)), add(y_43860, Value((s2_43864 * 15.0)))}; invoke(t88897, NM(48), SITE(57837), t88898, uint32_t(6)); }); });
}
} }
(void)({ const Value t88899 = p_43853; ({ const Value t88900[] = {(truthy(i_43859) ? TX(5134) : TX(5131)), Value(0.0), add(y_43860, Value(14.0)), Value(7.0), dim12_43857, made(SHAPE(108), {Value(5.4)})}; invoke(t88899, NM(596), SITE(57838), t88900, uint32_t(6)); }); });
}
}
{ double i_43865 = 0.0;
for (; (i_43865 < 7.0); (i_43865 = (i_43865 + 1.0))) {
(void)({ const Value t88902 = p_43853; ({ const Value t88903[] = {Value(((-146.0) + (i_43865 * 21.0))), Value(72.0), Value(17.0), Value(13.0), Value(1.5), TX(5160), TX(5225), Value(0.8)}; invoke(t88902, NM(82), SITE(57839), t88903, uint32_t(8)); }); });
} }
(void)({ const Value t88904 = p_43853; ({ const Value t88905[] = {Value(8.0), Value(71.0), Value(138.0), Value(15.0), Value(2.0), TX(5160), TX(5225), Value(0.8)}; invoke(t88904, NM(82), SITE(57840), t88905, uint32_t(8)); }); });
return undefined;
}
// function 2177
Value w6348(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_44331 = c.fn->held_()[1];  const Value t90227 = listOf(c[0]); Value x_44337 = element(t90227, 0.0); Value f3_44338 = element(t90227, 1.0); Value bad_44339 = element(t90227, 2.0); 
double h4_44340 = (72.0 * num(({ const Value t90228[] = {f3_44338}; call(clamp52_43700, undefined, t90228, uint32_t(1)); })));
(void)({ const Value t90229 = p_44331; ({ const Value t90230[] = {Value((num(x_44337) - 4.0)), Value((49.0 - h4_44340)), Value(8.0), Value(h4_44340), (truthy(bad_44339) ? TX(5369) : TX(5524))}; invoke(t90229, NM(214), SITE(58615), t90230, uint32_t(5)); }); });
return undefined;
}
// max 2951
Value w6415(const Call& c) { (void)c;     Value r_44822 = c[0]; 
return Value((std::ceil(((num(r_44822) * 1.05) / 1000.0)) * 1000.0));
}
// clk 3813
Value w6448(const Call& c) { Globals& G = *now_; (void)c;     Value d_45015 = c[0]; 
return Value((({ double t91844 = (num(d_45015) - 90.0); (t91844 * G.PI_96); }) / 180.0));
}
// hand 4251
Value w6496(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45348 = c[0]; Value py2_45349 = c[1]; Value a2_45350 = c[2]; Value kind3_45351 = c[3]; Value L3_45352 = c[4]; Value w_45353 = c[5]; Value c2_45354 = c[6]; Value t92329 = c[7]; if (t92329.undef()) t92329 = Value(0.0); Value tail3_45355 = t92329; Value t92330 = c[8]; if (t92330.undef()) t92330 = Value(object()); Value o_45356 = t92330; 
Value x_45357 = get(self, NM(7), SITE(59865)); Value T4_45358 = tail3_45355; double h4_45359 = (num(w_45353) / 2.0);
(void)({ const Value t92331 = x_45357; invoke(t92331, NM(31), SITE(59866), nullptr, uint32_t(0)); });
(void)({ const Value t92332 = x_45357; ({ const Value t92333[] = {px3_45348, py2_45349}; invoke(t92332, NM(180), SITE(59867), t92333, uint32_t(2)); }); });
if ((!equal(kind3_45351, TX(4628)) && !truthy(get(o_45356, NM(637), SITE(59868))))) {
{
(void)({ const Value t92334 = x_45357; invoke(t92334, NM(31), SITE(59869), nullptr, uint32_t(0)); });
(void)({ const Value t92335 = x_45357; ({ const Value t92336[] = {Value(1.2), Value(2.2)}; invoke(t92335, NM(180), SITE(59870), t92336, uint32_t(2)); }); });
(void)({ const Value t92337 = x_45357; ({ const Value t92338[] = {a2_45350}; invoke(t92337, NM(556), SITE(59871), t92338, uint32_t(1)); }); });
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92339 = TX(4111); set(x_45357, NM(25), t92339, SITE(59872)); t92339; });
(void)({ const Value t92340 = x_45357; invoke(t92340, NM(161), SITE(59873), nullptr, uint32_t(0)); });
(void)({ const Value t92341 = x_45357; invoke(t92341, NM(38), SITE(59874), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t92342 = x_45357; ({ const Value t92343[] = {a2_45350}; invoke(t92342, NM(556), SITE(59875), t92343, uint32_t(1)); }); });
if (truthy(get(o_45356, NM(314), SITE(59876)))) {
{
(void)({ const Value t92344 = x_45357; invoke(t92344, NM(31), SITE(59877), nullptr, uint32_t(0)); });
(void)({ const double t92345 = 0.22; set(x_45357, NM(45), Value(t92345), SITE(59878)); t92345; });
(void)({ const double t92346 = (num(w_45353) * 1.2); set(x_45357, NM(162), Value(t92346), SITE(59879)); t92346; });
(void)({ const Value t92347 = TX(82); set(x_45357, NM(156), t92347, SITE(59880)); t92347; });
(void)({ const Value t92348 = get(o_45356, NM(314), SITE(59881)); set(x_45357, NM(158), t92348, SITE(59882)); t92348; });
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92349 = x_45357; invoke(t92349, NM(163), SITE(59883), nullptr, uint32_t(0)); });
(void)({ const Value t92350 = x_45357; invoke(t92350, NM(38), SITE(59884), nullptr, uint32_t(0)); });
}
}
(void)f6497(x_45357, kind3_45351, T4_45358, h4_45359, L3_45352, w_45353, o_45356);
(void)({ const Value t92351 = c2_45354; set(x_45357, NM(25), t92351, SITE(59885)); t92351; });
(void)({ const Value t92352 = x_45357; invoke(t92352, NM(161), SITE(59886), nullptr, uint32_t(0)); });
(void)({ const Value t92353 = x_45357; invoke(t92353, NM(38), SITE(59887), nullptr, uint32_t(0)); });
return undefined;
}
// live 5918
Value w6655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46149 = c[0]; Value S37_46150 = c[1]; Value D9_46151 = c[2]; Value v_46152 = c[3]; 
(void)({ const Value t94853[] = {Value(46.0), Value(function(w6656, "", 2, {v_46152, S37_46150, p_46149, self}, 2))}; call(G.rowOf_137, undefined, t94853, uint32_t(2)); });
(void)({ const Value t94854 = p_46149; ({ const Value t94855[] = {get(v_46152, NM(899), SITE(61468)), Value(24.0), Value(64.0), Value(30.0), TX(6193), TX(6192), made(SHAPE(1116), {Value(3.0), Value(78.0)})}; invoke(t94854, NM(2516), SITE(61469), t94855, uint32_t(7)); }); });
(void)({ const Value t94856 = p_46149; ({ const Value t94857[] = {get(v_46152, NM(2517), SITE(61470)), Value(75.0), Value(73.0), Value(8.6), TX(6189), made(SHAPE(1115), {Value(24.0)})}; invoke(t94856, NM(37), SITE(61471), t94857, uint32_t(6)); }); });
(void)({ const Value t94858 = p_46149; ({ const Value t94859[] = {get(v_46152, NM(35), SITE(61472)), Value((-105.0)), Value(64.0), Value(30.0), ({ const Value t94860 = v_46152; ({ const Value t94861[] = {TX(6193), TX(6194)}; invoke(t94860, NM(239), SITE(61473), t94861, uint32_t(2)); }); }), TX(6192), made(SHAPE(1115), {Value(32.0)})}; invoke(t94858, NM(2516), SITE(61474), t94859, uint32_t(7)); }); });
Value f3_46153 = (truthy(get(v_46152, NM(101), SITE(61476))) ? ({ const Value t94862[] = {get(v_46152, NM(122), SITE(61475)), D9_46151}; call(G.fuel_119, undefined, t94862, uint32_t(2)); }) : Value(0.0));
(void)({ const Value t94863[] = {Value(6.0), Value(function(w6657, "", 2, {p_46149, f3_46153, v_46152}, 2))}; call(G.rowOf_137, undefined, t94863, uint32_t(2)); });
return undefined;
}
// back 6006
Value w6667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46200 = c[0]; Value S37_46201 = c[1]; 
(void)({ const Value t94968 = p_46200; ({ const Value t94969[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5396), TX(5926), Value(1.4)}; invoke(t94968, NM(278), SITE(61550), t94969, uint32_t(5)); }); });
(void)({ const Value t94970 = p_46200; ({ const Value t94971[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94972 = p_46200; ({ const Value t94973[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6215), TX(6216)}; invoke(t94972, NM(1062), SITE(61551), t94973, uint32_t(6)); }); }), TX(6217)}; invoke(t94970, NM(278), SITE(61552), t94971, uint32_t(4)); }); });
for (Walk t94974(listed({Value((-1.0)), Value(1.0)})); t94974.next();) { Value m3_46204 = t94974.now();
(void)({ const Value t94975 = p_46200; ({ const Value t94976[] = {listed({Value((num(m3_46204) * 128.0)), Value((-80.0)), Value((num(m3_46204) * 104.0)), Value((-62.0)), Value((num(m3_46204) * 112.0)), Value(72.0), Value((num(m3_46204) * 118.0)), Value(90.0), Value((num(m3_46204) * 140.0)), Value(66.0)}), Value(0.0), TX(6218), TX(6219), Value(1.2)}; invoke(t94975, NM(278), SITE(61553), t94976, uint32_t(5)); }); });
}
(void)({ const Value t94977 = p_46200; ({ const Value t94978[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6220), TX(6219), Value(1.2)}; invoke(t94977, NM(278), SITE(61554), t94978, uint32_t(5)); }); });
(void)({ const Value t94979 = p_46200; ({ const Value t94980[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6221), TX(6219), Value(1.2)}; invoke(t94979, NM(278), SITE(61555), t94980, uint32_t(5)); }); });
(void)({ const Value t94981[] = {Value(40.0), Value(function(w6668, "", 2, {p_46200, S37_46201, self}, 2))}; call(G.rowOf_137, undefined, t94981, uint32_t(2)); });
double n3_46202 = ({ Value t94982 = get(S37_46201, NM(288), SITE(61556)); (num(t94982) / num(get(S37_46201, NM(2534), SITE(61557)))); }); Value e_46203 = ({ const Value t94983 = p_46200; ({ const Value t94984[] = {S37_46201, Value((192.0 / n3_46202)), Value(8.0)}; invoke(t94983, NM(304), SITE(61558), t94984, uint32_t(3)); }); });
{ Value i_46207 = Value(0.0);
for (; less(i_46207, Value(n3_46202), 2); (void)(i_46207 = add(i_46207, e_46203))) {
{
double f3_46208 = (num(i_46207) / n3_46202);
(void)({ const Value t94986 = p_46200; ({ const Value t94987[] = {Value(({ double t94989 = ({ Value t94988 = i_46207; (num(t94988) * num(get(S37_46201, NM(2534), SITE(61559)))); }); (t94989 / num(get(S37_46201, NM(2511), SITE(61560)))); })), ({ const Value t94990 = self; ({ const Value t94991[] = {Value(f3_46208)}; invoke(t94990, NM(83), SITE(61561), t94991, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94993 = ({ Value t94992 = i_46207; (num(t94992) * num(get(S37_46201, NM(2534), SITE(61562)))); }); less(Value(t94993), get(S37_46201, NM(1097), SITE(61563)), 3); }) ? TX(6222) : TX(6223)), ({ Obj* t94994 = object(2); copyInto(t94994, G.SQUARE_131); t94994->put(NM(122), Value(0.12)); Value{t94994}; })}; invoke(t94986, NM(2508), SITE(61564), t94987, uint32_t(6)); }); });
}
} }
(void)({ const Value t94995 = p_46200; ({ const Value t94996[] = {add(TX(5175), get(S37_46201, NM(2511), SITE(61565))), Value(84.0), Value(21.0), Value(8.0), TX(6224)}; invoke(t94995, NM(596), SITE(61566), t94996, uint32_t(5)); }); });
return undefined;
}
// rad 6896
Value w6755(const Call& c) { (void)c;     Value d_46650 = c[0]; 
return Value((((num(d_46650) - 90.0) * M_PI) / 180.0));
}
// function 8058
Value w6901(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_47288 = c[0]; 
return ({ const Value t97617 = self; ({ const Value t97618[] = {TX(6441), ({ const Value t97622 = ({ Value t97620; t97620 = ({ const Value t97621 = get(e_47288, NM(2602), SITE(64000)); if (t97621.none()) goto L97619; get(t97621, NM(1492), SITE(64001)); }); L97619: t97620; }); truthy(t97622) ? t97622 : glue({get(e_47288, NM(2598), SITE(64002)), TX(197), get(e_47288, NM(2603), SITE(64003)), TX(115), get(e_47288, NM(2604), SITE(64004))}); })}; invoke(t97617, NM(2601), SITE(64005), t97618, uint32_t(2)); }); });
}
// ease 8446
Value w6960(const Call& c) { Globals& G = *now_; (void)c;     Value x_47459 = c[0]; Value a2_47460 = c[1]; Value b_47461 = c[2]; 
return ({ const Value t98153[] = {({ const Value t98154[] = {Value(({ double t98155 = (num(x_47459) - num(a2_47460)); (t98155 / (num(b_47461) - num(a2_47460))); }))}; call(G.clamp4_222, undefined, t98154, uint32_t(1)); })}; call(G.S2_224, undefined, t98153, uint32_t(1)); });
}
// sightOf 9727
Value w7055(const Call& c) { Globals& G = *now_; (void)c;     Value land_48043 = c[0]; Value what_48044 = c[1]; 
return ({ const Value t99197 = ({ Value t99195; t99195 = ({ const Value t99196 = element(G.OWN_350, land_48043); if (t99196.none()) goto L99194; element(t99196, what_48044); }); L99194: t99195; }); truthy(t99197) ? t99197 : element(G.SIGHTS_352, what_48044); });
}
// near 11632
Value w7145(const Call& c) { (void)c;     Value K_48391 = c[0]; 
return ({ const Value t99725 = global(NM(50), SITE(65733)); ({ const Value t99726[] = {Value(function(w7146, "", 1, {K_48391}, 2)), made(SHAPE(501), {Value(function(w7147, "sun", 1, {K_48391}, 2))})}; invoke(t99725, NM(427), SITE(65734), t99726, uint32_t(2)); }); });
}
// frisian 11876
Value w7166(const Call& c) { Globals& G = *now_; (void)c;     Value K_48563 = c[0]; Value i_48564 = c[1]; Value T4_48565 = c[2]; 
const Value t100221 = T4_48565; needObject(t100221); Value r_48566 = get(t100221, NM(126), SITE(66048)); Value m3_48567 = get(T4_48565, NM(235), SITE(66049)); Value P14_48568 = ({ const Value t100222[] = {K_48563, get(T4_48565, NM(83), SITE(66050)), add(get(T4_48565, NM(8), SITE(66051)), Value(1.0)), m3_48567, get(T4_48565, NM(48), SITE(66052)), Value((less(({ const Value t100223[] = {Value(1.0)}; call(r_48566, undefined, t100223, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_465, undefined, t100222, uint32_t(6)); }); Value brick2_48569 = ({ const Value t100224 = T4_48565; ({ const Value t100225[] = {(less(({ const Value t100226[] = {Value(2.0)}; call(r_48566, undefined, t100226, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t100224, NM(240), SITE(66053), t100225, uint32_t(1)); }); }); Value reed3_48570 = (less(get(K_48563, NM(332), SITE(66056)), Value(0.4), 1) ? ({ const Value t100227 = T4_48565; ({ const Value t100228[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100227, NM(240), SITE(66054), t100228, uint32_t(1)); }); }) : ({ const Value t100229 = T4_48565; ({ const Value t100230[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t100229, NM(240), SITE(66055), t100230, uint32_t(1)); }); })); double w_48571 = 19.0;
(void)({ Value t100232 = get(K_48563, NM(128), SITE(66057)); ({ const double t100231 = (less(m3_48567, Value(2.5), 1) ? 1.0 : 0.8); set(t100232, NM(162), Value(t100231), SITE(66058)); t100231; }); });
(void)({ const Value t100233 = P14_48568; ({ const Value t100234[] = {Value(0.0), Value((-0.3)), Value(w_48571), Value(3.0), brick2_48569}; invoke(t100233, NM(82), SITE(66059), t100234, uint32_t(5)); }); });
(void)({ const Value t100235[] = {K_48563, P14_48568, Value(0.0), Value(w_48571), Value(2.5), Value(8.6), Value(2.6), reed3_48570, Value(0.0)}; call(G.longRoof_467, undefined, t100235, uint32_t(9)); });
(void)({ const Value t100236 = P14_48568; ({ const Value t100237[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_48569}; invoke(t100236, NM(245), SITE(66060), t100237, uint32_t(2)); }); });
(void)({ const Value t100238 = P14_48568; ({ const Value t100239[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_48570}; invoke(t100238, NM(245), SITE(66061), t100239, uint32_t(2)); }); });
if (less(m3_48567, Value(0.9), 1)) {
{
(void)({ const Value t100240 = P14_48568; ({ const Value t100241[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t100242 = T4_48565; ({ const Value t100243[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t100242, NM(240), SITE(66062), t100243, uint32_t(1)); }); })}; invoke(t100240, NM(82), SITE(66063), t100241, uint32_t(5)); }); });
for (Walk t100244(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t100244.next();) { Value a2_48572 = t100244.now();
(void)({ const Value t100245 = P14_48568; ({ const Value t100246[] = {a2_48572, Value(0.9), Value(1.4), Value(1.2), ({ const Value t100247[] = {K_48563, ({ const Value t100248[] = {Value(double(i32((num(a2_48572) * 9.0)) | i32(0.0)))}; call(r_48566, undefined, t100248, uint32_t(1)); })}; call(G.pane_466, undefined, t100247, uint32_t(2)); })}; invoke(t100245, NM(82), SITE(66064), t100246, uint32_t(5)); }); });
}
(void)({ const Value t100249 = P14_48568; ({ const Value t100250[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t100251[] = {K_48563, ({ const Value t100252[] = {Value(40.0)}; call(r_48566, undefined, t100252, uint32_t(1)); })}; call(G.pane_466, undefined, t100251, uint32_t(2)); })}; invoke(t100249, NM(82), SITE(66065), t100250, uint32_t(5)); }); });
}
}
(void)({ const Value t100253 = P14_48568; ({ const Value t100254[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_48569}; invoke(t100253, NM(82), SITE(66066), t100254, uint32_t(5)); }); });
if (less(({ const Value t100255[] = {Value(6.0)}; call(r_48566, undefined, t100255, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t100256 = K_48563; needObject(t100256); Value c2_48573 = get(t100256, NM(128), SITE(66067));
(void)({ const Value t100261 = ({ const Value t100257 = T4_48565; ({ const Value t100258[] = {({ const Value t100259 = K_48563; ({ const Value t100260[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t100259, NM(281), SITE(66068), t100260, uint32_t(2)); }); })}; invoke(t100257, NM(240), SITE(66069), t100258, uint32_t(1)); }); }); set(c2_48573, NM(25), t100261, SITE(66070)); t100261; });
(void)({ const Value t100262 = c2_48573; invoke(t100262, NM(159), SITE(66071), nullptr, uint32_t(0)); });
{ double e_48574 = 0.0;
for (; (e_48574 < 6.0); (e_48574 = (e_48574 + 1.0))) {
(void)({ const Value t100264 = c2_48573; ({ const Value t100265[] = {({ const Value t100266 = P14_48568; ({ const Value t100267[] = {Value(((-3.0) - (e_48574 * 2.3)))}; invoke(t100266, NM(83), SITE(66072), t100267, uint32_t(1)); }); }), ({ const Value t100268 = P14_48568; ({ const Value t100269[] = {add(Value(1.6), ({ const Value t100270[] = {Value((20.0 + e_48574))}; call(r_48566, undefined, t100270, uint32_t(1)); }))}; invoke(t100268, NM(241), SITE(66073), t100269, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t100271[] = {Value((30.0 + e_48574))}; call(r_48566, undefined, t100271, uint32_t(1)); }))) * num(m3_48567))), Value(0.0), Value(G.TAU10_460)}; invoke(t100264, NM(175), SITE(66074), t100265, uint32_t(5)); }); });
} }
(void)({ const Value t100272 = c2_48573; invoke(t100272, NM(161), SITE(66075), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 12789
Value f7248(double q3_49018, Value T4_49008, Box* e_49013) { Globals& G = *now_; 
return ({ const Value t101337[] = {get(T4_49008, NM(236), SITE(66731)), e_49013->v, Value((q3_49018 + 80.0))}; call(G.hash_226, undefined, t101337, uint32_t(3)); });
}
// busstop 14630
Value w7381(const Call& c) { Globals& G = *now_; (void)c;     Value K_49915 = c[0]; Value q2_49916 = c[1]; Value T4_49917 = c[2]; 
const Value t103890 = K_49915; needObject(t103890); Value c2_49918 = get(t103890, NM(128), SITE(68564)); Value css12_49919 = get(t103890, NM(233), SITE(68565)); Value L3_49920 = get(t103890, NM(171), SITE(68566)); const Value t103891 = T4_49917; needObject(t103891); Value x_49921 = get(t103891, NM(7), SITE(68567)); Value y_49922 = get(t103891, NM(8), SITE(68568)); Value m3_49923 = get(t103891, NM(235), SITE(68569)); Value ink_49924 = get(t103891, NM(239), SITE(68570));
(void)({ const Value t103892 = ink_49924; set(c2_49918, NM(158), t103892, SITE(68571)); t103892; });
(void)({ const double t103893 = 1.0; set(c2_49918, NM(162), Value(t103893), SITE(68572)); t103893; });
(void)({ const Value t103896 = ({ const Value t103894 = T4_49917; ({ const Value t103895[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t103894, NM(161), SITE(68573), t103895, uint32_t(1)); }); }); set(c2_49918, NM(25), t103896, SITE(68574)); t103896; });
(void)({ const Value t103897 = c2_49918; invoke(t103897, NM(159), SITE(68575), nullptr, uint32_t(0)); });
(void)({ const Value t103898 = c2_49918; ({ const Value t103899[] = {Value((num(x_49921) - (1.8 * num(m3_49923)))), Value((num(y_49922) - (2.3 * num(m3_49923)))), Value((3.4 * num(m3_49923))), Value((2.3 * num(m3_49923)))}; invoke(t103898, NM(214), SITE(68576), t103899, uint32_t(4)); }); });
(void)({ const Value t103900 = c2_49918; invoke(t103900, NM(161), SITE(68577), nullptr, uint32_t(0)); });
(void)({ const Value t103901 = c2_49918; invoke(t103901, NM(163), SITE(68578), nullptr, uint32_t(0)); });
(void)({ const Value t103907 = ({ const Value t103902[] = {({ const Value t103903 = K_49915; ({ const Value t103904[] = {({ const Value t103905 = L3_49920; ({ const Value t103906[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t103905, NM(267), SITE(68579), t103906, uint32_t(1)); }); }), G.WARM6_541, Value((0.3 * num(get(L3_49920, NM(203), SITE(68580)))))}; invoke(t103903, NM(234), SITE(68581), t103904, uint32_t(3)); }); })}; call(css12_49919, undefined, t103902, uint32_t(1)); }); set(c2_49918, NM(25), t103907, SITE(68582)); t103907; });
(void)({ const Value t103908 = c2_49918; ({ const Value t103909[] = {Value((num(x_49921) - (1.6 * num(m3_49923)))), Value((num(y_49922) - (2.0 * num(m3_49923)))), Value((3.0 * num(m3_49923))), Value((1.9 * num(m3_49923)))}; invoke(t103908, NM(44), SITE(68583), t103909, uint32_t(4)); }); });
(void)({ const Value t103910 = c2_49918; invoke(t103910, NM(159), SITE(68584), nullptr, uint32_t(0)); });
(void)({ const Value t103911 = c2_49918; ({ const Value t103912[] = {Value((num(x_49921) - (2.2 * num(m3_49923)))), Value((num(y_49922) - (2.25 * num(m3_49923))))}; invoke(t103911, NM(166), SITE(68585), t103912, uint32_t(2)); }); });
(void)({ const Value t103913 = c2_49918; ({ const Value t103914[] = {add(x_49921, Value((2.0 * num(m3_49923)))), Value((num(y_49922) - (2.25 * num(m3_49923))))}; invoke(t103913, NM(165), SITE(68586), t103914, uint32_t(2)); }); });
(void)({ const Value t103915 = c2_49918; ({ const Value t103916[] = {add(x_49921, Value((1.6 * num(m3_49923)))), Value((num(y_49922) - (3.0 * num(m3_49923))))}; invoke(t103915, NM(165), SITE(68587), t103916, uint32_t(2)); }); });
(void)({ const Value t103917 = c2_49918; ({ const Value t103918[] = {Value((num(x_49921) - (1.8 * num(m3_49923)))), Value((num(y_49922) - (3.0 * num(m3_49923))))}; invoke(t103917, NM(165), SITE(68588), t103918, uint32_t(2)); }); });
(void)({ const Value t103919 = c2_49918; invoke(t103919, NM(164), SITE(68589), nullptr, uint32_t(0)); });
(void)({ const Value t103922 = ({ const Value t103920 = T4_49917; ({ const Value t103921[] = {(less(get(K_49915, NM(332), SITE(68590)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t103920, NM(161), SITE(68591), t103921, uint32_t(1)); }); }); set(c2_49918, NM(25), t103922, SITE(68592)); t103922; });
(void)({ const Value t103923 = c2_49918; invoke(t103923, NM(161), SITE(68593), nullptr, uint32_t(0)); });
(void)({ const Value t103924 = c2_49918; invoke(t103924, NM(163), SITE(68594), nullptr, uint32_t(0)); });
(void)({ const Value t103925 = c2_49918; invoke(t103925, NM(159), SITE(68595), nullptr, uint32_t(0)); });
(void)({ const Value t103926 = c2_49918; ({ const Value t103927[] = {add(x_49921, Value((2.8 * num(m3_49923)))), y_49922}; invoke(t103926, NM(166), SITE(68596), t103927, uint32_t(2)); }); });
(void)({ const Value t103928 = c2_49918; ({ const Value t103929[] = {add(x_49921, Value((2.8 * num(m3_49923)))), Value((num(y_49922) - (2.4 * num(m3_49923))))}; invoke(t103928, NM(165), SITE(68597), t103929, uint32_t(2)); }); });
(void)({ const Value t103930 = c2_49918; invoke(t103930, NM(163), SITE(68598), nullptr, uint32_t(0)); });
(void)({ const Value t103931 = c2_49918; invoke(t103931, NM(159), SITE(68599), nullptr, uint32_t(0)); });
(void)({ const Value t103932 = c2_49918; ({ const Value t103933[] = {add(x_49921, Value((2.8 * num(m3_49923)))), Value((num(y_49922) - (2.7 * num(m3_49923)))), Value((0.34 * num(m3_49923))), Value(0.0), Value(G.TAU11_539)}; invoke(t103932, NM(175), SITE(68600), t103933, uint32_t(5)); }); });
(void)({ const Value t103936 = ({ const Value t103934 = T4_49917; ({ const Value t103935[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t103934, NM(161), SITE(68601), t103935, uint32_t(1)); }); }); set(c2_49918, NM(25), t103936, SITE(68602)); t103936; });
(void)({ const Value t103937 = c2_49918; invoke(t103937, NM(161), SITE(68603), nullptr, uint32_t(0)); });
(void)({ const Value t103938 = c2_49918; invoke(t103938, NM(163), SITE(68604), nullptr, uint32_t(0)); });
(void)({ const Value t103941 = ({ const Value t103939 = T4_49917; ({ const Value t103940[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t103939, NM(161), SITE(68605), t103940, uint32_t(1)); }); }); set(c2_49918, NM(25), t103941, SITE(68606)); t103941; });
(void)({ const Value t103942 = c2_49918; ({ const Value t103943[] = {Value((num(x_49921) - (1.5 * num(m3_49923)))), Value((num(y_49922) - (0.46 * num(m3_49923)))), Value((2.8 * num(m3_49923))), Value((0.09 * num(m3_49923)))}; invoke(t103942, NM(44), SITE(68607), t103943, uint32_t(4)); }); });
for (Walk t103944(listed({Value((-1.35)), Value(1.05)})); t103944.next();) { Value a2_49925 = t103944.now();
(void)({ const Value t103945 = c2_49918; ({ const Value t103946[] = {add(x_49921, Value((num(a2_49925) * num(m3_49923)))), Value((num(y_49922) - (0.4 * num(m3_49923)))), Value((0.1 * num(m3_49923))), Value((0.4 * num(m3_49923)))}; invoke(t103945, NM(44), SITE(68608), t103946, uint32_t(4)); }); });
}
if (less(get(L3_49920, NM(352), SITE(68609)), Value((-4.0)), 1)) {
{
(void)({ const Value t103947 = K_49915; ({ const Value t103948[] = {Value((num(get(q2_49916, NM(77), SITE(68610))) - 0.8)), get(q2_49916, NM(108), SITE(68611)), ({ Obj* t103949 = object(2); copyInto(t103949, ({ const Value t103950 = K_49915; ({ const Value t103951[] = {get(q2_49916, NM(110), SITE(68612))}; invoke(t103950, NM(353), SITE(68613), t103951, uint32_t(1)); }); })); t103949->put(NM(113), TX(866)); Value{t103949}; })}; invoke(t103947, NM(125), SITE(68614), t103948, uint32_t(3)); }); });
if (less(({ const Value t103952 = T4_49917; ({ const Value t103953[] = {Value(1.0)}; invoke(t103952, NM(126), SITE(68615), t103953, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t103954 = K_49915; ({ const Value t103955[] = {add(get(q2_49916, NM(77), SITE(68616)), Value(0.9)), get(q2_49916, NM(108), SITE(68617)), ({ Obj* t103956 = object(3); copyInto(t103956, ({ const Value t103957 = K_49915; ({ const Value t103958[] = {add(get(q2_49916, NM(110), SITE(68618)), Value(2.0))}; invoke(t103957, NM(353), SITE(68619), t103958, uint32_t(1)); }); })); t103956->put(NM(113), TX(59)); t103956->put(NM(57), ({ 0.0; undefined; })); Value{t103956}; })}; invoke(t103954, NM(125), SITE(68620), t103955, uint32_t(3)); }); });
}
}
}
return undefined;
}
// spires 15505
Value w7422(const Call& c) { Globals& G = *now_; (void)c;     Value K_50271 = c[0]; Value i_50272 = c[1]; Value T4_50273 = c[2]; 
Value g_50274 = ({ const Value t104999 = K_50271; ({ const Value t105000[] = {Value(0.3), get(T4_50273, NM(235), SITE(69339))}; invoke(t104999, NM(30), SITE(69340), t105000, uint32_t(2)); }); }); Value P14_50275 = f126(K_50271, T4_50273, made(SHAPE(807), {g_50274}));
{ double e_50276 = 0.0;
for (; (e_50276 < 30.0); (e_50276 = (e_50276 + 1.0))) {
{
double a2_50277 = ({ double t105004 = ((e_50276 - 15.0) * 21.0); (t105004 + (9.0 * num(({ const Value t105002 = T4_50273; ({ const Value t105003[] = {Value(1.0), Value(e_50276)}; invoke(t105002, NM(126), SITE(69341), t105003, uint32_t(2)); }); })))); }); double h4_50278 = (17.0 + (12.0 * num(({ const Value t105005 = T4_50273; ({ const Value t105006[] = {Value(2.0), Value(e_50276)}; invoke(t105005, NM(126), SITE(69342), t105006, uint32_t(2)); }); })))); double w_50279 = (18.0 + (8.0 * num(({ const Value t105007 = T4_50273; ({ const Value t105008[] = {Value(3.0), Value(e_50276)}; invoke(t105007, NM(126), SITE(69343), t105008, uint32_t(2)); }); })))); Value q2_50280 = ({ const Value t105009 = T4_50273; ({ const Value t105010[] = {Value(4.0), Value(e_50276)}; invoke(t105009, NM(126), SITE(69344), t105010, uint32_t(2)); }); });
(void)({ const Value t105011 = P14_50275; ({ const Value t105012[] = {Value(a2_50277), Value((-3.0)), Value(w_50279), Value(h4_50278), (less(q2_50280, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50280, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t105011, NM(82), SITE(69345), t105012, uint32_t(5)); }); });
(void)({ const Value t105013 = P14_50275; ({ const Value t105014[] = {listed({listed({Value((a2_50277 - 0.5)), Value((h4_50278 - 3.4))}), listed({Value((a2_50277 + 3.0)), Value((h4_50278 + 3.0))}), listed({Value(((a2_50277 + w_50279) - 3.0)), Value((h4_50278 + 3.0))}), listed({Value(((a2_50277 + w_50279) + 0.5)), Value((h4_50278 - 3.4))})}), ({ const Value t105015 = P14_50275; ({ const Value t105016[] = {(less(q2_50280, Value(0.4), 0) ? G.COPPER2_577 : G.TILE_398)}; invoke(t105015, NM(249), SITE(69346), t105016, uint32_t(1)); }); })}; invoke(t105013, NM(245), SITE(69347), t105014, uint32_t(2)); }); });
(void)({ const Value t105017 = P14_50275; ({ const Value t105018[] = {Value((a2_50277 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t105019 = get(i_50272, NM(106), SITE(69348)); add(t105019, Value(e_50276)); }), made(SHAPE(1237), {Value(0.8)})}; invoke(t105017, NM(254), SITE(69349), t105018, uint32_t(10)); }); });
}
} }
(void)({ const Value t105020 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t105021[] = {Value(function(w7423, "", 1, {P14_50275}, 2))}; invoke(t105020, NM(21), SITE(69350), t105021, uint32_t(1)); }); });
return undefined;
}
// panels 15791
Value w7439(const Call& c) { Globals& G = *now_; (void)c;     Value K_50427 = c[0]; Value i_50428 = c[1]; Value T4_50429 = c[2]; 
double n3_50430 = 3.0; Value C5_50431 = listed({listed({Value(212.0), Value(206.0), Value(192.0)}), listed({Value(206.0), Value(178.0), Value(142.0)}), listed({Value(180.0), Value(194.0), Value(188.0)}), listed({Value(214.0), Value(196.0), Value(150.0)}), listed({Value(196.0), Value(164.0), Value(150.0)})});
{ double e_50432 = 0.0;
for (; (e_50432 < n3_50430); (e_50432 = (e_50432 + 1.0))) {
{
Value h4_50433 = ({ Value t105516 = listed({Value(17.0), Value(31.0), Value(31.0), Value(17.0)}); element(t105516, double(i32((num(({ const Value t105514 = T4_50429; ({ const Value t105515[] = {Value(1.0), Value(e_50432)}; invoke(t105514, NM(126), SITE(69642), t105515, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); }); double w_50434 = (34.0 + (22.0 * num(({ const Value t105517 = T4_50429; ({ const Value t105518[] = {Value(2.0), Value(e_50432)}; invoke(t105517, NM(126), SITE(69643), t105518, uint32_t(2)); }); })))); Value P14_50435 = f126(K_50427, T4_50429, made(SHAPE(1268), {Value(({ double t105521 = ((e_50432 - (n3_50430 / 2.0)) * 66.0); (t105521 + (6.0 * num(({ const Value t105519 = T4_50429; ({ const Value t105520[] = {Value(3.0), Value(e_50432)}; invoke(t105519, NM(126), SITE(69644), t105520, uint32_t(2)); }); })))); })), Value(1.0)})); double f3_50436 = Jround((num(h4_50433) / 2.8)); double nx_50437 = Jround((w_50434 / 3.0));
(void)({ const Value t105522 = P14_50435; ({ const Value t105523[] = {Value(0.0), Value((-0.4)), Value(w_50434), add(h4_50433, Value(0.4)), element(C5_50431, Jmod(double(i32(({ double t105526 = (num(({ const Value t105524 = T4_50429; ({ const Value t105525[] = {Value(4.0)}; invoke(t105524, NM(126), SITE(69645), t105525, uint32_t(1)); }); })) * 5.0); (t105526 + e_50432); })) | i32(0.0)), 5.0))}; invoke(t105522, NM(82), SITE(69646), t105523, uint32_t(5)); }); });
(void)({ const Value t105527 = P14_50435; ({ const Value t105528[] = {Value((w_50434 - 6.0)), Value((-0.4)), Value(6.0), add(h4_50433, Value(0.4)), element(C5_50431, Jmod(double(i32((({ double t105531 = (num(({ const Value t105529 = T4_50429; ({ const Value t105530[] = {Value(4.0)}; invoke(t105529, NM(126), SITE(69647), t105530, uint32_t(1)); }); })) * 5.0); (t105531 + e_50432); }) + 2.0)) | i32(0.0)), 5.0))}; invoke(t105527, NM(82), SITE(69648), t105528, uint32_t(5)); }); });
(void)({ const Value t105532 = P14_50435; ({ const Value t105533[] = {Value(1.0), Value(1.0), Value((nx_50437 - 2.0)), Value(f3_50436), Value(3.0), Value(2.8), Value(1.6), Value(1.4), ({ Value t105534 = get(i_50428, NM(106), SITE(69649)); add(t105534, Value((e_50432 * 3.0))); })}; invoke(t105532, NM(254), SITE(69650), t105533, uint32_t(9)); }); });
if (less(get(T4_50429, NM(235), SITE(69651)), Value(0.9), 1)) {
{
Value l_50438 = Value(array());
{ double q2_50439 = 1.0;
for (; (q2_50439 < f3_50436); (q2_50439 = (q2_50439 + 1.0))) {
(void)({ const Value t105536 = l_50438; ({ const Value t105537[] = {listed({listed({Value(0.0), Value((q2_50439 * 2.8))}), listed({Value(w_50434), Value((q2_50439 * 2.8))})})}; invoke(t105536, NM(2), SITE(69652), t105537, uint32_t(1)); }); });
} }
(void)({ const Value t105538 = P14_50435; ({ const Value t105539[] = {l_50438, ({ const Value t105540 = K_50427; ({ const Value t105541[] = {G.BLACK2_395, Value(0.16)}; invoke(t105540, NM(233), SITE(69653), t105541, uint32_t(2)); }); }), Value(0.6)}; invoke(t105538, NM(246), SITE(69654), t105539, uint32_t(3)); }); });
{ double q2_50440 = 0.0;
for (; (q2_50440 < f3_50436); (q2_50440 = (q2_50440 + 1.0))) {
{ double u_50441 = 0.0;
for (; (u_50441 < 3.0); (u_50441 = (u_50441 + 1.0))) {
(void)({ const Value t105544 = P14_50435; ({ const Value t105545[] = {Value((w_50434 * (0.12 + (u_50441 * 0.26)))), Value((0.5 + (q2_50440 * 2.8))), Value(3.2), Value(1.0), ({ Value t105548 = listed({listed({Value(196.0), Value(118.0), Value(84.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(116.0), Value(150.0), Value(146.0)})}); element(t105548, double(i32((num(({ const Value t105546 = T4_50429; ({ const Value t105547[] = {Value(5.0)}; invoke(t105546, NM(126), SITE(69655), t105547, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t105544, NM(82), SITE(69656), t105545, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t105549 = P14_50435; ({ const Value t105550[] = {Value((w_50434 * 0.4)), h4_50433, Value(5.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t105549, NM(82), SITE(69657), t105550, uint32_t(5)); }); });
(void)({ const Value t105551 = P14_50435; ({ const Value t105552[] = {Value((w_50434 * 0.3)), Value(0.0), Value(2.4), Value(2.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t105551, NM(82), SITE(69658), t105552, uint32_t(5)); }); });
(void)({ const Value t105553 = P14_50435; ({ const Value t105554[] = {Value((-9.0)), Value(0.0), Value((11.0 + (5.0 * num(({ const Value t105555 = T4_50429; ({ const Value t105556[] = {Value(6.0), Value(e_50432)}; invoke(t105555, NM(126), SITE(69659), t105556, uint32_t(2)); }); }))))), TX(82), Value((e_50432 + 1.0))}; invoke(t105553, NM(261), SITE(69660), t105554, uint32_t(5)); }); });
(void)({ const Value t105557 = P14_50435; ({ const Value t105558[] = {Value((-15.0)), Value(0.0), Value(8.0), TX(82), Value((e_50432 + 3.0))}; invoke(t105557, NM(261), SITE(69661), t105558, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 15867
Value w7444(const Call& c) { (void)c;     const Value t105668 = listOf(c[0]); Value a2_50485 = element(t105668, 0.0); Value b_50486 = element(t105668, 1.0); 
return listed({a2_50485, Value((num(b_50486) - 7.0))});
}
// house7 16316
Value w7475(const Call& c) { (void)c;   const Value K_50726 = c.fn->held_()[0]; const Value T4_50728 = c.fn->held_()[1]; const double m3_50730 = num(c.fn->held_()[2]); const Value i_50727 = c.fn->held_()[3];  const Value t106487 = listOf(c[0]); Value a2_50742 = element(t106487, 0.0); Value up6_50743 = element(t106487, 1.0); Value e_50744 = element(t106487, 2.0); 
return ({ const Value t106488 = get(get(K_50726, NM(119), SITE(70229)), NM(78), SITE(70230)); ({ const Value t106489[] = {K_50726, ({ Value t106490 = get(T4_50728, NM(83), SITE(70231)); add(t106490, Value((num(a2_50742) * m3_50730))); }), Value((({ Value t106491 = get(T4_50728, NM(8), SITE(70232)); (num(t106491) - (num(up6_50743) * m3_50730)); }) + 1.0)), Value((m3_50730 * (0.94 + (0.12 * num(({ const Value t106492 = T4_50728; ({ const Value t106493[] = {Value(3.0), e_50744}; invoke(t106492, NM(126), SITE(70233), t106493, uint32_t(2)); }); })))))), made(SHAPE(385), {({ Value t106494 = get(i_50727, NM(106), SITE(70234)); add(t106494, Value((num(e_50744) * 7.0))); }), Value((21.0 + Jmod(num(e_50744), 3.0))), get(i_50727, NM(108), SITE(70235)), get(i_50727, NM(77), SITE(70236)), ({ const Value t106495 = get(K_50726, NM(171), SITE(70237)); ({ const Value t106496[] = {({ const Value t106497 = T4_50728; ({ const Value t106498[] = {Value(4.0), e_50744}; invoke(t106497, NM(126), SITE(70238), t106498, uint32_t(2)); }); }), ({ const Value t106499 = T4_50728; ({ const Value t106500[] = {Value(5.0), e_50744}; invoke(t106499, NM(126), SITE(70239), t106500, uint32_t(2)); }); })}; invoke(t106495, NM(269), SITE(70240), t106496, uint32_t(2)); }); }), Value((less(({ const Value t106501 = T4_50728; ({ const Value t106502[] = {Value(6.0), e_50744}; invoke(t106501, NM(126), SITE(70241), t106502, uint32_t(2)); }); }), Value(0.3), 0) && !truthy(up6_50743)))})}; invoke(t106488, NM(1414), SITE(70242), t106489, uint32_t(5)); }); });
}
// has 16833
Value w7538(const Call& c) { (void)c;     Value R3_51141 = c[0]; 
return get(R3_51141, NM(2671), SITE(70811));
}
// function 17157
Value w7552(const Call& c) { Globals& G = *now_; (void)c;   const Value world_51212 = c.fn->held_()[0];  Value X_51221 = c[0]; 
Value t2_51222 = ({ const Value t107543 = world_51212; ({ const Value t107544[] = {X_51221}; invoke(t107543, NM(87), SITE(70844), t107544, uint32_t(1)); }); });
return (truthy(({ const Value t107551 = ({ Value t107547; t107547 = ({ const Value t107548 = get(t2_51222, NM(90), SITE(70845)); if (t107548.none()) goto L107546; get(t107548, NM(99), SITE(70846)); }); L107546: t107547; }); truthy(t107551) ? t107551 : ({ const Value t107549 = regex(TX(52), ""); ({ const Value t107550[] = {get(t2_51222, NM(89), SITE(70847))}; invoke(t107549, NM(210), SITE(70848), t107550, uint32_t(1)); }); }); })) ? ({ const Value t107545[] = {world_51212, X_51221, Value(0.0)}; call(G.lookOf2_609, undefined, t107545, uint32_t(3)); }) : null);
}
// fruitstall 18001
Value w7617(const Call& c) { Globals& G = *now_; (void)c;     Value K_51454 = c[0]; Value q2_51455 = c[1]; Value T4_51456 = c[2]; 
Value P14_51457 = f126(K_51454, T4_51456, undefined); Value doy_51458 = ({ const Value t108070[] = {K_51454}; call(G.doyOf_402, undefined, t108070, uint32_t(1)); }); Value what_51459 = ((less(doy_51458, Value(140.0), 1) && less(doy_51458, Value(176.0), 0)) ? listed({TX(6601), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_51458, Value(215.0), 0) && less(doy_51458, Value(140.0), 1)) ? listed({TX(6602), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_51458, Value(245.0), 0) && less(doy_51458, Value(140.0), 1)) ? listed({TX(6603), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_51458, Value(90.0), 1) && less(doy_51458, Value(141.0), 0)) ? listed({TX(6604), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6605), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t108071 = T4_51456; ({ const Value t108072[] = {get(T4_51456, NM(7), SITE(71212)), get(T4_51456, NM(8), SITE(71213)), Value(2.0)}; invoke(t108071, NM(315), SITE(71214), t108072, uint32_t(3)); }); });
(void)({ const Value t108073 = P14_51457; ({ const Value t108074[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t108073, NM(82), SITE(71215), t108074, uint32_t(5)); }); });
{ double e_51460 = 0.0;
for (; (e_51460 < 6.0); (e_51460 = (e_51460 + 1.0))) {
{
(void)({ const Value t108076 = P14_51457; ({ const Value t108077[] = {Value(((-1.7) + (e_51460 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t108076, NM(82), SITE(71216), t108077, uint32_t(6)); }); });
(void)({ const Value t108078 = P14_51457; ({ const Value t108079[] = {Value(((-1.45) + (e_51460 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_51459, 1.0), Value(false)}; invoke(t108078, NM(248), SITE(71217), t108079, uint32_t(6)); }); });
}
} }
(void)({ const Value t108080 = P14_51457; ({ const Value t108081[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_51457, NM(239), SITE(71218)), Value(1.2)}; invoke(t108080, NM(246), SITE(71219), t108081, uint32_t(3)); }); });
(void)({ const Value t108082[] = {P14_51457, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_646, undefined, t108082, uint32_t(9)); });
(void)({ const Value t108083 = P14_51457; ({ const Value t108084[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_51457, NM(235), SITE(71220))))))}; invoke(t108083, NM(246), SITE(71221), t108084, uint32_t(3)); }); });
(void)({ const Value t108085 = P14_51457; ({ const Value t108086[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t108085, NM(82), SITE(71222), t108086, uint32_t(5)); }); });
(void)({ const Value t108087 = P14_51457; ({ const Value t108088[] = {element(what_51459, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t108087, NM(37), SITE(71223), t108088, uint32_t(4)); }); });
if (truthy(({ const bool t108092 = less(({ const Value t108089 = T4_51456; ({ const Value t108090[] = {Value(3.0)}; invoke(t108089, NM(126), SITE(71224), t108090, uint32_t(1)); }); }), Value(0.6), 0); !t108092 ? Value(t108092) : ({ const Value t108091[] = {K_51454}; call(G.out_642, undefined, t108091, uint32_t(1)); }); }))) {
{
(void)({ const Value t108093[] = {K_51454, q2_51455, Value((-2.6)), made(SHAPE(183), {Value(1.0)})}; call(G.one2_644, undefined, t108093, uint32_t(4)); });
if (less(({ const Value t108094 = T4_51456; ({ const Value t108095[] = {Value(4.0)}; invoke(t108094, NM(126), SITE(71225), t108095, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108096 = K_51454; ({ const Value t108097[] = {Value((num(get(q2_51455, NM(77), SITE(71226))) - 3.5)), get(q2_51455, NM(108), SITE(71227)), ({ const Value t108098[] = {K_51454, add(get(q2_51455, NM(110), SITE(71228)), Value(3.0)), made(SHAPE(183), {Value(1.0)})}; call(G.kids_403, undefined, t108098, uint32_t(3)); })}; invoke(t108096, NM(125), SITE(71229), t108097, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 18984
Value w7684(const Call& c) { (void)c;     Value p_51852 = c[0]; 
return add(({ const Value t109158 = ({ const Value t109156 = Value((std::floor((num(p_51852) * 100.0)) / 100.0)); ({ const Value t109157[] = {Value(2.0)}; invoke(t109156, NM(174), SITE(71863), t109157, uint32_t(1)); }); }); ({ const Value t109159[] = {TX(2801), TX(1)}; invoke(t109158, NM(1537), SITE(71864), t109159, uint32_t(2)); }); }), TX(13));
}
// out 22614
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_52848 = c[0]; Value t111595 = c[1]; if (t111595.undef()) t111595 = get(get(self, NM(830), SITE(74268)), NM(467), SITE(74269)); Value q2_52849 = t111595; 
double e_52850 = ({ Value t111596 = get(q2_52849, NM(1308), SITE(74270)); (num(t111596) / G.LANE_229); }); double n3_52851 = (num(get(q2_52849, NM(115), SITE(74271))) - 1.0);
return (less(y_52848, Value(n3_52851), 2) ? y_52848 : Value((less(y_52848, Value(((n3_52851 + 1.0) + e_52850)), 3) ? (num(y_52848) - e_52850) : (num(add(y_52848, Value((e_52850 * n3_52851)))) / (1.0 + e_52850)))));
}
// word 22720
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_52880 = c[0]; Value t111694 = c[1]; if (t111694.undef()) t111694 = TX(9); Value right_52881 = t111694; 
if (((({ Value t111695 = get(self, NM(1186), SITE(74380)); !equal(t111695, ({ 0.0; undefined; })); }) && (({ Value t111696 = get(get(self, NM(830), SITE(74381)), NM(123), SITE(74382)); (num(t111696) - num(get(self, NM(1186), SITE(74383)))); }) < 2.0)) && ({ Value t111697 = get(get(self, NM(830), SITE(74384)), NM(123), SITE(74385)); less(t111697, get(self, NM(1186), SITE(74386)), 3); }))) {
return listed({TX(6670), TX(2)});
}
if (!truthy(get(self, NM(101), SITE(74387)))) {
return null;
}
if (truthy(get(self, NM(382), SITE(74388)))) {
return listed({glue({TX(6671)}), TX(2754)});
}
if ((!equal(get(self, NM(576), SITE(74389)), null) && less(get(self, NM(576), SITE(74390)), Value(0.0), 1))) {
return listed({glue({TX(6672), ({ const Value t111698[] = {get(self, NM(576), SITE(74391))}; call(far7_52880, undefined, t111698, uint32_t(1)); }), TX(6673), (truthy(right_52881) ? glue({TX(3320), right_52881}) : TX(6674))}), (equal(get(self, NM(135), SITE(74392)), null) ? TX(4967) : TX(2754))});
}
return null;
}
// function 22958
Value w7950(const Call& c) { (void)c;   const Value o_53024 = c.fn->held_()[0]; const Value a2_53029 = c.fn->held_()[1]; const Value z_53030 = c.fn->held_()[2]; const Value h4_53028 = c.fn->held_()[3];  Value e2_53037 = c[0]; 
return Value(((({ Value t112093 = get(get(e2_53037, NM(554), SITE(74805)), NM(114), SITE(74806)); !equal(t112093, get(o_53024, NM(114), SITE(74807))); }) && !(({ double t112094 = (Jmin(num(a2_53029), num(z_53030)) - num(h4_53028)); less(Value(t112094), add(get(e2_53037, NM(96), SITE(74808)), Value(0.05)), 1); }) || ({ Value t112095 = add(Value(Jmax(num(a2_53029), num(z_53030))), h4_53028); less(t112095, Value((num(get(e2_53037, NM(95), SITE(74809))) - 0.05)), 0); }))) && !(({ double t112096 = (num(a2_53029) - num(h4_53028)); less(Value(t112096), get(e2_53037, NM(96), SITE(74810)), 1); }) || ({ Value t112097 = add(a2_53029, h4_53028); less(t112097, get(e2_53037, NM(95), SITE(74811)), 0); }))));
}
// constructor 23274
Value w7965(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_53173 = c[0]; 
(void)({ const Value t112564 = T4_53173; set(self, NM(830), t112564, SITE(75317)); t112564; });
(void)({ const Value t112565 = self; invoke(t112565, NM(1273), SITE(75318), nullptr, uint32_t(0)); });
return self;
}
// fiddle 24955
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53805 = c[0]; 
return made(SHAPE(1383), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t114677[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114677, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t114678[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114678, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t114679[] = {Value((num(t_53805) * 4.0))}; call(G.sin2_846, undefined, t114679, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t114680[] = {Value(0.0), ({ const Value t114681[] = {Value((num(t_53805) * 8.0))}; call(G.sin2_846, undefined, t114681, uint32_t(1)); })}; call(G.max2_849, undefined, t114680, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// macaque 28664
Value w8210(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54108 = c[0]; Value x_54109 = c[1]; Value y_54110 = c[2]; Value m3_54111 = c[3]; Value o_54112 = c[4]; 
return f713(c2_54108, x_54109, y_54110, m3_54111, o_54112, get(G.KINDS3_938, NM(2813), SITE(77857)), 0.0);
}
// tint 30277
Value w8347(const Call& c) { Globals& G = *now_; (void)c;     Value K_54574 = c[0]; Value i_54575 = c[1]; Value look7_54576 = c[2]; Value ink_54577 = c[3]; 
const Value t116341 = K_54574; needObject(t116341); Value css12_54578 = get(t116341, NM(233), SITE(78770)); Value mixc16_54579 = get(t116341, NM(234), SITE(78771)); Value L3_54580 = get(t116341, NM(171), SITE(78772)); Value P14_54581 = Value(function(w8348, "P14", 1, {mixc16_54579, L3_54580}, 2));
return made(SHAPE(99), {P14_54581, ink_54577, Value(function(w8349, "glow", 0, {css12_54578, L3_54580}, 2)), get(L3_54580, NM(203), SITE(78773)), Value(function(w8350, "r", 1, {i_54575}, 2)), ({ Value t116346 = ({ const Value t116342 = get(look7_54576, NM(877), SITE(78774)); truthy(t116342) ? t116342 : G.ACCENT_1060; }); element(t116346, ({ Value t116345 = ({ const Value t116343 = get(i_54575, NM(106), SITE(78775)); truthy(t116343) ? t116343 : Value(0.0); }); Jmod(num(t116345), num(lengthOf(({ const Value t116344 = get(look7_54576, NM(877), SITE(78776)); truthy(t116344) ? t116344 : G.ACCENT_1060; }), SITE(78777)))); })); })});
}
// lookOf3 30877
Value w8412(const Call& c) { Globals& G = *now_; (void)c;     Value world_54843 = c[0]; Value i_54844 = c[1]; 
return ({ const Value t117349 = ({ const Value t117348 = ({ Value t117343; t117343 = ({ const Value t117344 = get(world_54843, NM(78), SITE(79720)); const Value t117345 = get(t117344, NM(2380), SITE(79721)); if (t117345.none()) goto L117342; ({ const Value t117346[] = {world_54843, i_54844}; call(t117345, t117344, t117346, uint32_t(2)); }); }); L117342: t117343; }); truthy(t117348) ? t117348 : ({ Value t117347 = G.LOOK4_1090; element(t117347, get(get(world_54843, NM(78), SITE(79722)), NM(49), SITE(79723))); }); }); truthy(t117349) ? t117349 : get(G.LOOK4_1090, NM(536), SITE(79724)); });
}
// function 31234
Value w8427(const Call& c) { (void)c;   const Value S37_54895 = c.fn->held_()[0]; const Value v_54901 = c.fn->held_()[1];  Value c2_54911 = c[0]; 
return ({ const Value t117523 = Value(function(w8428, "", 0, {S37_54895, c2_54911, v_54901}, 0)); call(t117523, undefined, nullptr, uint32_t(0)); });
}
// function 36298
static Sleeper g8573(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55310 = c[0]; 
Value s2_55311 = ({ const Value t120090 = S37_55310; ({ const Value t120091[] = {TX(12), TX(9)}; invoke(t120090, NM(919), SITE(81683), t120091, uint32_t(2)); }); }); Value a2_55312 = ({ const Value t120092 = S37_55310; ({ const Value t120093[] = {TX(907), s2_55311}; invoke(t120092, NM(920), SITE(81684), t120093, uint32_t(2)); }); });
(void)({ const Value t120094 = TX(6749); set(a2_55312, NM(57), t120094, SITE(81685)); t120094; });
(void)({ const Value t120096 = ({ const Value t120095 = TX(919); set(a2_55312, NM(113), t120095, SITE(81686)); t120095; }); set(a2_55312, NM(458), t120096, SITE(81687)); t120096; });
(void)(co_await Each{({ const Value t120097 = a2_55312; ({ const Value t120098[] = {get(S37_55310, NM(7), SITE(81688)), get(S37_55310, NM(108), SITE(81689)), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120097, NM(918), SITE(81690), t120098, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120099 = a2_55312; ({ const Value t120100[] = {TX(919), Value(3.0)}; invoke(t120099, NM(922), SITE(81691), t120100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120101 = a2_55312; ({ const Value t120102[] = {TX(919), Value(3.0), made(SHAPE(183), {Value((-num(get(a2_55312, NM(114), SITE(81692)))))})}; invoke(t120101, NM(922), SITE(81693), t120102, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120103 = a2_55312; ({ const Value t120104[] = {Value((equal(s2_55311, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(186), {Value(true), Value(0.8)})}; invoke(t120103, NM(924), SITE(81694), t120104, uint32_t(2)); }); })});
co_return undefined;
}
Value w8573(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8573(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 37330
Value w8613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55470 = c[0]; 
return Value(less(({ const Value t120591 = self; invoke(t120591, NM(126), SITE(82118), nullptr, uint32_t(0)); }), q2_55470, 0));
}
// all 37458
static Sleeper g8629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55531 = restArgs(c, 0); 
Value l_55532 = ({ const Value t120816 = gens_55531; ({ const Value t120817[] = {Value(function(w8630, "", 1, {self}, 2))}; invoke(t120816, NM(16), SITE(82289), t120817, uint32_t(1)); }); });
while (truthy(({ const Value t120818 = l_55532; ({ const Value t120819[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t120818, NM(55), SITE(82290), t120819, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 37501
Value w8643(const Call& c) { (void)c; Value self = c.self;  const Value L3_55538 = c.fn->held_()[0];   
(void)({ const Value t120874 = L3_55538; ({ const Value t120875[] = {TX(1144), Value((-16.0)), self}; invoke(t120874, NM(902), SITE(82335), t120875, uint32_t(3)); }); });
return undefined;
}
// lamp2 41160
Value w8901(const Call& c) { Globals& G = *now_; (void)c;     Value f3_56832 = c[0]; Value dim12_56833 = c[1]; 
double up6_56834 = ({ double t123789 = std::sin(({ Value t123788 = ({ const Value t123787[] = {add(f3_56832, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1234, undefined, t123787, uint32_t(3)); }); (num(t123788) * G.RAD3_1233); })); (t123789 / std::sin((48.0 * G.RAD3_1233))); }); Value seen2_56835 = ({ const Value t123790[] = {Value((2.0 * num(f3_56832)))}; call(G.round3_1239, undefined, t123790, uint32_t(1)); }); double coat3_56836 = ({ double t123793 = (0.05 + (0.15 * num(({ const Value t123791[] = {Value(5.0), Value(14.0), f3_56832}; call(G.soft2_1235, undefined, t123791, uint32_t(3)); })))); (t123793 + (0.3 * Jpow(std::sin(({ double t123792 = Jmax(0.0, (num(f3_56832) - 3.0)); (t123792 * G.RAD3_1233); })), 2.0))); });
return listed({({ const Value t123794[] = {Value(({ double t123796 = (coat3_56836 * num(seen2_56835)); (t123796 + (0.08 * num(({ const Value t123795[] = {Value(20.0), Value(70.0), f3_56832}; call(G.soft2_1235, undefined, t123795, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp7_1234, undefined, t123794, uint32_t(3)); }), ({ const Value t123797[] = {Value(({ double t123801 = ((up6_56834 < 1.0) ? (((1.0 - up6_56834) * 0.82) * num(dim12_56833)) : 0.0); (t123801 + ({ double t123800 = (0.1 * (1.0 - num(({ const Value t123798[] = {Value(0.03), Value(0.3), seen2_56835}; call(G.soft2_1235, undefined, t123798, uint32_t(3)); })))); (t123800 * num(({ const Value t123799[] = {Value((-24.0)), Value((-4.0)), f3_56832}; call(G.soft2_1235, undefined, t123799, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp7_1234, undefined, t123797, uint32_t(3)); })});
}
// f3 44751
Value f8979(Value c2_57164) { 
return (equal(element(c2_57164, 0.0), TX(1341)) ? ({ const Value t124423 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124424[] = {Value(function(w8980, "", 1, {c2_57164}, 2))}; invoke(t124423, NM(16), SITE(84969), t124424, uint32_t(1)); }); }) : ({ const Value t124429 = ({ const Value t124427 = ({ const Value t124425 = c2_57164; ({ const Value t124426[] = {regex(TX(6688), "g")}; invoke(t124425, NM(1045), SITE(84970), t124426, uint32_t(1)); }); }); ({ const Value t124428[] = {Value(0.0), Value(3.0)}; invoke(t124427, NM(211), SITE(84971), t124428, uint32_t(2)); }); }); ({ const Value t124430[] = {global(NM(1043), SITE(84972))}; invoke(t124429, NM(16), SITE(84973), t124430, uint32_t(1)); }); }));
}
// function 44778
Value w8996(const Call& c) { (void)c;     Value t_57194 = c[0]; 
return ({ const Value t124533 = ({ const Value t124531 = t_57194; ({ const Value t124532[] = {TX(1)}; invoke(t124531, NM(20), SITE(85027), t124532, uint32_t(1)); }); }); ({ const Value t124534[] = {global(NM(228), SITE(85028))}; invoke(t124533, NM(16), SITE(85029), t124534, uint32_t(1)); }); });
}
// clamp 46165
Value w9049(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1489;
}
// television 46201
Value w9085(const Call& c) { Globals& G = *now_; (void)c;      
return G.television_1536;
}
// function 46372
Value w9132(const Call& c) { (void)c;   const Value o_57382 = c.fn->held_()[0]; const Value u_57389 = c.fn->held_()[1];   
return add(add(o_57382, u_57389), Value(0.2));
}
// perlin 46692
Value w9196(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57722 = c[0]; Value seed2_57723 = c[1]; 
Value g_57724 = ({ const Value t125532[] = {Value(((num(P14_57722) * num(P14_57722)) * 2.0))}; construct(global(NM(510), SITE(85454)), t125532, uint32_t(1)); });
{ double i_57725 = 0.0;
for (; ({ double t125534 = i_57725; (t125534 < (num(P14_57722) * num(P14_57722))); }); (i_57725 = (i_57725 + 1.0))) {
{
double a2_57726 = ({ double t125536 = G.TAU23_1368; (t125536 * num(({ const Value t125535[] = {seed2_57723, P14_57722, Value(i_57725)}; call(G.hash_226, undefined, t125535, uint32_t(3)); }))); });
(void)({ const double t125537 = std::cos(a2_57726); put(g_57724, Value((i_57725 * 2.0)), Value(t125537)); t125537; });
(void)({ const double t125538 = std::sin(a2_57726); put(g_57724, Value(((i_57725 * 2.0) + 1.0)), Value(t125538)); t125538; });
}
} }
return Value(function(w9197, "", 2, {P14_57722, g_57724}, 2));
}
// med 46986
Value w9214(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57857 = c[0]; Value seed2_57858 = c[1]; Value r_57859 = c[2]; 
Value l_57860 = Value(array()); double foot8_57861 = 0.07; double n3_57862 = (2.0 + double(i32((num(call(r_57859, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top2_57863 = double(i32((num(call(r_57859, undefined, nullptr, uint32_t(0))) * n3_57862)) | i32(0.0));
(void)({ const Value t125703[] = {l_57860, r_57859, Value((num(W8_57857) * 0.08)), Value((num(W8_57857) * 0.92)), Value(foot8_57861), ({ const Value t125704[] = {Value(0.12), Value(0.2)}; call(r_57859, undefined, t125704, uint32_t(2)); }), Value((std::ceil((num(W8_57857) * 6.0)) + 3.0))}; call(G.bank2_1388, undefined, t125703, uint32_t(7)); });
{ double i_57864 = 0.0;
for (; (i_57864 < n3_57862); (i_57864 = (i_57864 + 1.0))) {
{
double at14_57865 = (num(W8_57857) * (0.17 + ((0.66 * num(({ double t125707 = i_57864; add(Value(t125707), ({ const Value t125706[] = {Value(0.15), Value(0.85)}; call(r_57859, undefined, t125706, uint32_t(2)); })); }))) / n3_57862))); Value t_57866 = ((i_57864 == top2_57863) ? ({ const Value t125708[] = {Value(0.54), Value(0.69)}; call(r_57859, undefined, t125708, uint32_t(2)); }) : ({ const Value t125709[] = {Value(0.25), Value(0.5)}; call(r_57859, undefined, t125709, uint32_t(2)); })); double wa_57867 = ({ double t125711 = ((num(W8_57857) * num(({ const Value t125710[] = {Value(0.13), Value(0.24)}; call(r_57859, undefined, t125710, uint32_t(2)); }))) * std::sqrt((2.6 / n3_57862))); double t125712 = (num(W8_57857) * 0.28); Jmin(Jmin(t125711, t125712), (num(t_57866) * 2.2)); });
(void)({ Value t125717 = ({ const Value t125713[] = {W8_57857, Value(at14_57865), Value(wa_57867)}; call(G.within2_1387, undefined, t125713, uint32_t(3)); }); Value t125718 = ({ const Value t125714[] = {Value(1.4), Value(2.3)}; call(r_57859, undefined, t125714, uint32_t(2)); }); Value t125719 = ({ const Value t125715[] = {Value((-0.25)), Value(0.04)}; call(r_57859, undefined, t125715, uint32_t(2)); }); f1705(l_57860, r_57859, t125717, Value(foot8_57861), t_57866, wa_57867, t125718, t125719, ({ const Value t125716[] = {Value((-0.05)), Value(0.08)}; call(r_57859, undefined, t125716, uint32_t(2)); })); });
}
} }
return listed({l_57860, made(SHAPE(1525), {Value(3.0), Value(6.0), Value(foot8_57861), Value(1.15)}), made(SHAPE(1524), {Value(foot8_57861), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// barrel 49400
Value w9364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58832 = c[0]; Value col_58833 = c[1]; Value y_58834 = c[2]; Value t128064 = c[3]; if (t128064.undef()) t128064 = Value(0.0); Value lid6_58835 = t128064; 
(void)({ const Value t128065 = col_58833; set(c2_58832, NM(25), t128065, SITE(87187)); t128065; });
(void)({ const Value t128066 = c2_58832; invoke(t128066, NM(159), SITE(87188), nullptr, uint32_t(0)); });
(void)({ const Value t128067 = c2_58832; ({ const Value t128068[] = {Value((-0.24)), add(y_58834, Value(0.06))}; invoke(t128067, NM(166), SITE(87189), t128068, uint32_t(2)); }); });
(void)({ const Value t128069 = c2_58832; ({ const Value t128070[] = {Value((-0.31)), add(y_58834, Value(1.0))}; invoke(t128069, NM(165), SITE(87190), t128070, uint32_t(2)); }); });
(void)({ const Value t128071 = c2_58832; ({ const Value t128072[] = {Value(0.31), add(y_58834, Value(1.0))}; invoke(t128071, NM(165), SITE(87191), t128072, uint32_t(2)); }); });
(void)({ const Value t128073 = c2_58832; ({ const Value t128074[] = {Value(0.24), add(y_58834, Value(0.06))}; invoke(t128073, NM(165), SITE(87192), t128074, uint32_t(2)); }); });
(void)({ const Value t128075 = c2_58832; invoke(t128075, NM(164), SITE(87193), nullptr, uint32_t(0)); });
(void)({ const Value t128076 = c2_58832; invoke(t128076, NM(161), SITE(87194), nullptr, uint32_t(0)); });
(void)({ const Value t128077 = c2_58832; invoke(t128077, NM(163), SITE(87195), nullptr, uint32_t(0)); });
(void)({ const Value t128078 = c2_58832; invoke(t128078, NM(31), SITE(87196), nullptr, uint32_t(0)); });
(void)({ const Value t128079 = c2_58832; ({ const Value t128080[] = {Value((-0.33)), add(y_58834, Value(1.0))}; invoke(t128079, NM(180), SITE(87197), t128080, uint32_t(2)); }); });
(void)({ const Value t128081 = c2_58832; ({ const Value t128082[] = {Value((num(lid6_58835) * 1.9))}; invoke(t128081, NM(556), SITE(87198), t128082, uint32_t(1)); }); });
(void)({ const Value t128083 = c2_58832; ({ const Value t128084[] = {Value(0.0), Value(0.0), Value(0.68), Value(0.07)}; invoke(t128083, NM(44), SITE(87199), t128084, uint32_t(4)); }); });
(void)({ const Value t128085 = c2_58832; invoke(t128085, NM(38), SITE(87200), nullptr, uint32_t(0)); });
(void)({ const Value t128086 = c2_58832; invoke(t128086, NM(159), SITE(87201), nullptr, uint32_t(0)); });
(void)({ const Value t128087 = c2_58832; ({ const Value t128088[] = {Value((-0.2)), add(y_58834, Value(0.1)), Value(0.1), Value(0.0), Value(G.TAU26_1471)}; invoke(t128087, NM(175), SITE(87202), t128088, uint32_t(5)); }); });
(void)({ const Value t128089 = c2_58832; invoke(t128089, NM(161), SITE(87203), nullptr, uint32_t(0)); });
(void)({ const Value t128090 = c2_58832; invoke(t128090, NM(163), SITE(87204), nullptr, uint32_t(0)); });
return undefined;
}
// shape11 50092
Value f9420(double a2_59146, double b_59147, double al_59148, Value col_59149, Value c2_59080, double N8_59100, Value hs_59101, double m3_59088, Value K_59078, Value q2_59079, Value time_59085, Value z_59087, double slim4_59094, double H6_59090, double tip2_59093, Value G16_59089) { 
Value l_59150 = f9416((-1.0), a2_59146, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089); Value r_59151 = f9416(1.0, b_59147, hs_59101, m3_59088, K_59078, q2_59079, time_59085, z_59087, slim4_59094, H6_59090, tip2_59093, G16_59089);
(void)({ const Value t129195 = c2_59080; invoke(t129195, NM(159), SITE(88048), nullptr, uint32_t(0)); });
(void)({ const Value t129196 = l_59150; ({ const Value t129197[] = {Value(function(w9421, "", 2, {c2_59080}, 2))}; invoke(t129196, NM(21), SITE(88049), t129197, uint32_t(1)); }); });
{ double i_59154 = N8_59100;
for (; (i_59154 >= 0.0); (i_59154 = (i_59154 - 1.0))) {
(void)({ const Value t129199 = c2_59080; ({ const Value t129200[] = {element(element(r_59151, i_59154), 0.0), element(element(r_59151, i_59154), 1.0)}; invoke(t129199, NM(165), SITE(88050), t129200, uint32_t(2)); }); });
} }
(void)({ const Value t129201 = c2_59080; invoke(t129201, NM(164), SITE(88051), nullptr, uint32_t(0)); });
(void)({ const double t129202 = al_59148; set(c2_59080, NM(45), Value(t129202), SITE(88052)); t129202; });
(void)({ const Value t129203 = col_59149; set(c2_59080, NM(25), t129203, SITE(88053)); t129203; });
(void)({ const Value t129204 = c2_59080; invoke(t129204, NM(161), SITE(88054), nullptr, uint32_t(0)); });
return undefined;
}
// lying 51251
Value w9515(const Call& c) { (void)c;     Value p_60152 = c[0]; Value n3_60153 = c[1]; Value t130847 = c[2]; if (t130847.undef()) t130847 = Value(object()); Value s2_60154 = t130847; 
{ double i_60155 = 0.0;
for (; less(Value(i_60155), n3_60153, 0); (i_60155 = (i_60155 + 1.0))) {
{
double o_60156 = ((Jmod((i_60155 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t130849 = p_60152; ({ const Value t130850[] = {Value(((-0.315) + o_60156)), Value((i_60155 * 0.205)), Value(0.63), Value(0.2), ({ const Value t130851 = p_60152; ({ const Value t130852[] = {Value(0.0), Value((i_60155 * 0.205)), Value(0.0), Value(((i_60155 * 0.205) + 0.2)), listed({Value(0.0), TX(1637)}), listed({Value(0.55), TX(217)}), listed({Value(1.0), TX(6971)})}; invoke(t130851, NM(236), SITE(89455), t130852, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t130849, NM(126), SITE(89456), t130850, uint32_t(7)); }); });
{ double q2_60157 = (-4.0);
for (; (q2_60157 < 5.0); (q2_60157 = (q2_60157 + 1.0))) {
(void)({ const Value t130854 = p_60152; ({ const Value t130855[] = {listed({listed({Value(((q2_60157 * 0.066) + o_60156)), Value(((i_60155 * 0.205) + 0.035))}), listed({Value(({ double t130856 = ((q2_60157 * 0.066) + o_60156); (t130856 + (truthy(double(i32(q2_60157) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_60155 * 0.205) + 0.165))})}), TX(6972), Value(0.008)}; invoke(t130854, NM(183), SITE(89457), t130855, uint32_t(3)); }); });
} }
(void)({ const Value t130857 = p_60152; ({ const Value t130858[] = {listed({listed({Value(((-0.27) + o_60156)), Value(((i_60155 * 0.205) + 0.18))}), listed({Value((0.27 + o_60156)), Value(((i_60155 * 0.205) + 0.18))})}), TX(6973), Value(0.01)}; invoke(t130857, NM(183), SITE(89458), t130858, uint32_t(3)); }); });
}
} }
return undefined;
}
// jack 51312
Value w9524(const Call& c) { Globals& G = *now_; (void)c;     Value p_60179 = c[0]; Value t130951 = c[1]; if (t130951.undef()) t130951 = Value(0.14); Value h4_60180 = t130951; Value t130952 = c[2]; if (t130952.undef()) t130952 = Value(0.0); Value u_60181 = t130952; 
(void)({ const Value t130953 = p_60179; ({ const Value t130954[] = {Value((-0.1)), Value(0.035), Value(0.62), Value(0.075), TX(6976), Value(1.0), Value(0.02)}; invoke(t130953, NM(126), SITE(89516), t130954, uint32_t(7)); }); });
(void)({ const Value t130955 = p_60179; ({ const Value t130956[] = {Value((-0.06)), Value(0.045), Value(0.045), TX(5572)}; invoke(t130955, NM(112), SITE(89517), t130956, uint32_t(4)); }); });
(void)({ const Value t130957 = p_60179; ({ const Value t130958[] = {Value(0.47), Value(0.04), Value(0.035), TX(5572)}; invoke(t130957, NM(112), SITE(89518), t130958, uint32_t(4)); }); });
(void)({ const Value t130959 = p_60179; ({ const Value t130960[] = {listed({listed({Value(0.42), Value(0.08)}), listed({Value((-0.03)), Value((num(h4_60180) - 0.03))})}), TX(3823), Value(0.045)}; invoke(t130959, NM(255), SITE(89519), t130960, uint32_t(3)); }); });
(void)({ const Value t130961 = p_60179; ({ const Value t130962[] = {Value((-0.03)), Value((num(h4_60180) - 0.012)), Value(0.06), Value(0.02), TX(1636)}; invoke(t130961, NM(216), SITE(89520), t130962, uint32_t(5)); }); });
(void)({ const Value t130963 = p_60179; ({ const Value t130964[] = {listed({listed({Value(0.5), Value(0.1)}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60181))))})}), G.STEEL3_1497, Value(0.022)}; invoke(t130963, NM(255), SITE(89521), t130964, uint32_t(3)); }); });
(void)({ const Value t130965 = p_60179; ({ const Value t130966[] = {listed({listed({Value(0.92), Value((0.52 + (0.17 * num(u_60181))))}), listed({Value(1.02), Value((0.62 + (0.2 * num(u_60181))))})}), G.BLACK5_1502, Value(0.034)}; invoke(t130965, NM(183), SITE(89522), t130966, uint32_t(3)); }); });
return undefined;
}
// chain 51493
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60220 = c[0]; Value a2_60221 = c[1]; Value b_60222 = c[2]; Value load_60223 = c[3]; 
double n3_60224 = Jmax(2.0, Jround((({ double t131086 = ({ Value t131084 = element(b_60222, 0.0); (num(t131084) - num(element(a2_60221, 0.0))); }); Jhypot(t131086, ({ Value t131085 = element(b_60222, 1.0); (num(t131085) - num(element(a2_60221, 1.0))); })); }) / 0.045)));
{ double i_60225 = 0.0;
for (; (i_60225 < n3_60224); (i_60225 = (i_60225 + 1.0))) {
{
double u_60226 = ((i_60225 + 0.5) / n3_60224); Value X_60227 = ({ const Value t131088[] = {element(a2_60221, 0.0), element(b_60222, 0.0), Value(u_60226)}; call(G.mix6_1490, undefined, t131088, uint32_t(3)); }); Value Y_60228 = ({ const Value t131089[] = {element(a2_60221, 1.0), element(b_60222, 1.0), Value(u_60226)}; call(G.mix6_1490, undefined, t131089, uint32_t(3)); });
(void)({ const Value t131090 = p_60220; ({ const Value t131091[] = {X_60227, Y_60228, Value(0.016), Value(0.0), (truthy(double(i32(i_60225) & i32(1.0))) ? TX(1636) : TX(4307)), Value(0.007)}; invoke(t131090, NM(112), SITE(89582), t131091, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 51725
Value w9561(const Call& c) { (void)c;   const Value p_60308 = c.fn->held_()[0]; const Value w_60311 = c.fn->held_()[1];  const Value t131466 = listOf(c[0]); Value t_60314 = element(t131466, 0.0); Value y_60315 = element(t131466, 1.0); Value z_60316 = element(t131466, 2.0); Value c2_60317 = element(t131466, 3.0); 
return ({ const Value t131467 = p_60308; ({ const Value t131468[] = {t_60314, Value((num(w_60311) / 2.0)), y_60315, z_60316, ({ const Value t131469 = c2_60317; truthy(t131469) ? t131469 : TX(7079); })}; invoke(t131467, NM(122), SITE(89784), t131468, uint32_t(5)); }); });
}
// function 53589
Value w9703(const Call& c) { Globals& G = *now_; (void)c;      
Value i_60885 = ({ const Value t132603 = G.SE_1620; ({ const Value t132604[] = {Value(G.NOON_1650)}; invoke(t132603, NM(357), SITE(90468), t132604, uint32_t(1)); }); }); double j_60886 = (num(i_60885) * 3.0);
return listed({element(G.LUX_1626, (j_60886 + 1.0)), element(G.LUX_1626, (j_60886 + 2.0)), ({ Value t132605 = G.SUN_1625; element(t132605, ((num(i_60885) * 12.0) + 1.0)); }), ({ Value t132606 = G.SUN_1625; element(t132606, ((num(i_60885) * 12.0) + 2.0)); })});
}
// halfOf2 54096
Value w9727(const Call& c) { (void)c;     Value sky2_60950 = c[0]; 
return Value((-std::sin(num(get(get(sky2_60950, NM(262), SITE(90545)), NM(1623), SITE(90546))))));
}
// function 54889
Value w9796(const Call& c) { (void)c;   const Value w_61339 = c.fn->held_()[0];  Value a3_61346 = c[0]; Value b_61347 = c[1]; 
return ({ const Value t133572 = get(w_61339, NM(1390), SITE(91111)); ({ const Value t133573[] = {a3_61346, b_61347}; invoke(t133572, NM(2730), SITE(91112), t133573, uint32_t(2)); }); });
}
// lookOf4 60733
Value w9963(const Call& c) { Globals& G = *now_; (void)c;     Value w_62363 = c[0]; Value X_62364 = c[1]; 
Value c2_62365 = ({ const Value t136141 = w_62363; ({ const Value t136142[] = {X_62364}; invoke(t136141, NM(87), SITE(92658), t136142, uint32_t(1)); }); });
if (truthy(({ Value t136143 = G.LOOK6_1829; element(t136143, get(c2_62365, NM(89), SITE(92659))); }))) {
return ({ Value t136144 = G.LOOK6_1829; element(t136144, get(c2_62365, NM(89), SITE(92660))); });
}
Value a2_62366 = get(({ const Value t136147 = ({ const Value t136145 = w_62363; ({ const Value t136146[] = {Value((num(get(c2_62365, NM(98), SITE(92661))) - 1.0))}; invoke(t136145, NM(87), SITE(92662), t136146, uint32_t(1)); }); }); truthy(t136147) ? t136147 : Value(object()); }), NM(89), SITE(92663)); Value b_62367 = get(({ const Value t136150 = ({ const Value t136148 = w_62363; ({ const Value t136149[] = {add(get(c2_62365, NM(75), SITE(92664)), Value(1.0))}; invoke(t136148, NM(87), SITE(92665), t136149, uint32_t(1)); }); }); truthy(t136150) ? t136150 : Value(object()); }), NM(89), SITE(92666));
return ({ const Value t136152 = ({ const Value t136151 = element(G.BESIDE2_1830, a2_62366); truthy(t136151) ? t136151 : element(G.BESIDE2_1830, b_62367); }); truthy(t136152) ? t136152 : TX(1879); });
}
// gelato 61207
Value w10016(const Call& c) { Globals& G = *now_; (void)c;     Value K_62527 = c[0]; Value q2_62528 = c[1]; Value T4_62529 = c[2]; 
if ((!truthy(({ const Value t136391[] = {K_62527}; call(G.warm6_1857, undefined, t136391, uint32_t(1)); })) || less(get(get(K_62527, NM(120), SITE(92862)), NM(103), SITE(92863)), Value(0.3), 1))) {
return undefined;
}
Value P14_62530 = f126(K_62527, T4_62529, undefined);
(void)({ const Value t136392[] = {P14_62530, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_1862, undefined, t136392, uint32_t(6)); });
for (Walk t136393(listed({Value((-0.8)), Value(0.8)})); t136393.next();) { Value a2_62531 = t136393.now();
(void)({ const Value t136394 = P14_62530; ({ const Value t136395[] = {a2_62531, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t136394, NM(231), SITE(92864), t136395, uint32_t(4)); }); });
}
(void)({ const Value t136396[] = {P14_62530, TX(7358), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_1865, undefined, t136396, uint32_t(6)); });
if (truthy(({ const Value t136397[] = {K_62527}; call(G.out4_1856, undefined, t136397, uint32_t(1)); }))) {
{
(void)({ const Value t136398[] = {K_62527, q2_62528, Value((-2.0)), made(SHAPE(1597), {Value(1.0), TX(2097)})}; call(G.one3_1859, undefined, t136398, uint32_t(4)); });
{ double e_62532 = 0.0;
for (; (e_62532 < 4.0); (e_62532 = (e_62532 + 1.0))) {
(void)({ const Value t136400 = K_62527; ({ const Value t136401[] = {({ Value t136402 = add(get(q2_62528, NM(77), SITE(92865)), Value(2.2)); add(t136402, Value((e_62532 * 0.95))); }), get(q2_62528, NM(108), SITE(92866)), (truthy(double(i32(e_62532) & i32(1.0))) ? ({ const Value t136403[] = {K_62527, ({ Value t136404 = get(q2_62528, NM(110), SITE(92867)); add(t136404, Value(e_62532)); }), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t136403, uint32_t(3)); }) : ({ Obj* t136405 = object(3); copyInto(t136405, ({ const Value t136406 = K_62527; ({ const Value t136407[] = {({ Value t136408 = get(q2_62528, NM(110), SITE(92868)); add(t136408, Value(e_62532)); })}; invoke(t136406, NM(353), SITE(92869), t136407, uint32_t(1)); }); })); t136405->put(NM(114), Value((-1.0))); t136405->put(NM(57), ((e_62532 == 0.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t136405}; }))}; invoke(t136400, NM(125), SITE(92870), t136401, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// wineyard 61323
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62592 = c[0]; Value q2_62593 = c[1]; Value T4_62594 = c[2]; 
Value P14_62595 = f126(K_62592, T4_62594, undefined);
(void)({ const Value t136544 = P14_62595; ({ const Value t136545[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136544, NM(246), SITE(92939), t136545, uint32_t(3)); }); });
if (less(get(K_62592, NM(276), SITE(92940)), Value(0.6), 0)) {
{ double e_62596 = 0.0;
for (; (e_62596 < 44.0); (e_62596 = (e_62596 + 1.0))) {
(void)({ const Value t136547 = P14_62595; ({ const Value t136548[] = {Value(((-3.7) + ((7.4 * num(({ double t136550 = e_62596; add(Value(t136550), ({ const Value t136549[] = {Value(e_62596), get(q2_62593, NM(110), SITE(92941))}; call(G.hash_226, undefined, t136549, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136551[] = {Value(e_62596), Value(3.0)}; call(G.hash_226, undefined, t136551, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136552[] = {Value(e_62596), Value(5.0)}; call(G.hash_226, undefined, t136552, uint32_t(2)); }))))), ({ const Value t136553 = K_62592; ({ const Value t136554[] = {({ Value t136555 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136555, Jmod(e_62596, 3.0)); }), ({ Value t136556 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136556, Jmod(e_62596, 3.0)); }), get(K_62592, NM(280), SITE(92942))}; invoke(t136553, NM(234), SITE(92943), t136554, uint32_t(3)); }); }), Value(false)}; invoke(t136547, NM(231), SITE(92944), t136548, uint32_t(5)); }); });
} }
}
(void)({ const Value t136557 = P14_62595; ({ const Value t136558[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136557, NM(255), SITE(92945), t136558, uint32_t(5)); }); });
(void)({ const Value t136559 = P14_62595; ({ const Value t136560[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62595, NM(239), SITE(92946)), Value(1.0)}; invoke(t136559, NM(246), SITE(92947), t136560, uint32_t(3)); }); });
(void)({ const Value t136561[] = {P14_62595, Value((-0.8)), Value(2.4)}; call(G.table4_1861, undefined, t136561, uint32_t(3)); });
if (truthy(({ const Value t136564 = ({ const Value t136563 = ({ const Value t136562[] = {K_62592}; call(G.warm6_1857, undefined, t136562, uint32_t(1)); }); !truthy(t136563) ? t136563 : Value(less(get(get(K_62592, NM(120), SITE(92948)), NM(103), SITE(92949)), Value(0.2), 0)); }); !truthy(t136564) ? t136564 : Value(less(get(get(K_62592, NM(171), SITE(92950)), NM(352), SITE(92951)), Value((-10.0)), 1)); }))) {
{
{ double e_62597 = 0.0;
for (; (e_62597 < 4.0); (e_62597 = (e_62597 + 1.0))) {
(void)({ const Value t136566[] = {K_62592, q2_62593, Value(((-1.2) + (e_62597 * 1.05))), made(SHAPE(1243), {TX(866), TX(1044), Value(((e_62597 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62597) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62597)}; call(G.one3_1859, undefined, t136566, uint32_t(5)); });
} }
}
}
(void)({ const Value t136567 = P14_62595; ({ const Value t136568[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_394, Value(1.0), Value(0.5)}; invoke(t136567, NM(257), SITE(92952), t136568, uint32_t(6)); }); });
return undefined;
}
// prickly 62263
Value w10129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137472[] = {Value(6.0), G.prickly_1905}; call(G.set3_1897, undefined, t137472, uint32_t(2)); });
}
// yucca 62263
Value w10130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137473[] = {Value(5.0), G.yucca_1906}; call(G.set3_1897, undefined, t137473, uint32_t(2)); });
}
// col 63127
Value f10171(Value q3_63343, Value K_63331, Value i_63332, Value L3_63336, Value g_63339) { 
return ({ const Value t138567 = K_63331; ({ const Value t138568[] = {({ const Value t138569 = K_63331; ({ const Value t138570[] = {({ const Value t138571 = K_63331; ({ const Value t138572[] = {get(i_63332, NM(108), SITE(94116)), ({ const Value t138573 = K_63331; ({ const Value t138574[] = {({ const Value t138575 = L3_63336; ({ const Value t138576[] = {q3_63343}; invoke(t138575, NM(267), SITE(94117), t138576, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.4 * num(g_63339)))}; invoke(t138573, NM(234), SITE(94118), t138574, uint32_t(3)); }); })}; invoke(t138571, NM(284), SITE(94119), t138572, uint32_t(2)); }); }), get(L3_63336, NM(78), SITE(94120)), Value((0.3 * (1.0 - num(get(L3_63336, NM(263), SITE(94121))))))}; invoke(t138569, NM(234), SITE(94122), t138570, uint32_t(3)); }); })}; invoke(t138567, NM(233), SITE(94123), t138568, uint32_t(1)); }); });
}
// truckstop 63195
Value w10179(const Call& c) { Globals& G = *now_; (void)c;     Value K_63380 = c[0]; Value i_63381 = c[1]; Value T4_63382 = c[2]; 
const Value t138720 = T4_63382; needObject(t138720); Value r_63383 = get(t138720, NM(126), SITE(94216)); Value P14_63384 = ({ const Value t138721[] = {K_63380, get(T4_63382, NM(83), SITE(94217)), add(get(T4_63382, NM(8), SITE(94218)), Value(1.0)), get(T4_63382, NM(235), SITE(94219)), get(T4_63382, NM(48), SITE(94220))}; call(G.pen4_1892, undefined, t138721, uint32_t(5)); });
(void)({ const double t138722 = 0.9; set(get(K_63380, NM(128), SITE(94221)), NM(162), Value(t138722), SITE(94222)); t138722; });
(void)({ const Value t138723 = P14_63384; ({ const Value t138724[] = {Value((-40.0)), Value(0.0), Value(22.0), Value(4.4), ({ const Value t138725 = T4_63382; ({ const Value t138726[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t138725, NM(240), SITE(94223), t138726, uint32_t(1)); }); })}; invoke(t138723, NM(82), SITE(94224), t138724, uint32_t(5)); }); });
(void)({ const Value t138727 = P14_63384; ({ const Value t138728[] = {Value((-40.6)), Value(4.4), Value(23.2), Value(1.0), ({ const Value t138729 = T4_63382; ({ const Value t138730[] = {listed({Value(172.0), Value(66.0), Value(50.0)})}; invoke(t138729, NM(240), SITE(94225), t138730, uint32_t(1)); }); })}; invoke(t138727, NM(82), SITE(94226), t138728, uint32_t(5)); }); });
{ double e_63385 = 0.0;
for (; (e_63385 < 6.0); (e_63385 = (e_63385 + 1.0))) {
(void)({ const Value t138732 = P14_63384; ({ const Value t138733[] = {Value(((-38.6) + (e_63385 * 3.3))), Value(0.8), Value(2.6), Value(2.2), ({ const Value t138734[] = {K_63380, Value(0.15)}; call(G.pane2_1891, undefined, t138734, uint32_t(2)); })}; invoke(t138732, NM(82), SITE(94227), t138733, uint32_t(5)); }); });
} }
(void)({ const Value t138735 = P14_63384; ({ const Value t138736[] = {Value((-10.0)), Value(6.0), Value(26.0), Value(1.3), ({ const Value t138737 = T4_63382; ({ const Value t138738[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; invoke(t138737, NM(240), SITE(94228), t138738, uint32_t(1)); }); })}; invoke(t138735, NM(82), SITE(94229), t138736, uint32_t(5)); }); });
(void)({ const Value t138739 = P14_63384; ({ const Value t138740[] = {({ const Value t138741 = listed({Value((-8.0)), Value(2.0), Value(14.0)}); ({ const Value t138742[] = {Value(function(w10180, "", 1, {}, 2))}; invoke(t138741, NM(16), SITE(94230), t138742, uint32_t(1)); }); }), get(T4_63382, NM(48), SITE(94231)), Value(1.2)}; invoke(t138739, NM(246), SITE(94232), t138740, uint32_t(3)); }); });
if (less(get(get(K_63380, NM(171), SITE(94233)), NM(203), SITE(94234)), Value(0.01), 1)) {
{
(void)({ Value t138746 = get(K_63380, NM(128), SITE(94238)); ({ const Value t138745 = ({ const Value t138743 = K_63380; ({ const Value t138744[] = {listed({Value(240.0), Value(244.0), Value(230.0)}), Value((0.8 * num(get(get(K_63380, NM(171), SITE(94235)), NM(203), SITE(94236)))))}; invoke(t138743, NM(233), SITE(94237), t138744, uint32_t(2)); }); }); set(t138746, NM(25), t138745, SITE(94239)); t138745; }); });
{ double e_63387 = (-8.0);
for (; (e_63387 < 15.0); (void)(e_63387 = (e_63387 + 4.0))) {
(void)({ const Value t138748 = get(K_63380, NM(128), SITE(94240)); ({ const Value t138749[] = {({ const Value t138750 = P14_63384; ({ const Value t138751[] = {Value(e_63387)}; invoke(t138750, NM(83), SITE(94241), t138751, uint32_t(1)); }); }), ({ const Value t138752 = P14_63384; ({ const Value t138753[] = {Value(5.9)}; invoke(t138752, NM(241), SITE(94242), t138753, uint32_t(1)); }); }), Value((1.6 * num(get(T4_63382, NM(235), SITE(94243))))), Value(1.3)}; invoke(t138748, NM(44), SITE(94244), t138749, uint32_t(4)); }); });
} }
(void)({ const Value t138754[] = {K_63380, ({ const Value t138755 = P14_63384; ({ const Value t138756[] = {Value(3.0)}; invoke(t138755, NM(83), SITE(94245), t138756, uint32_t(1)); }); }), ({ const Value t138757 = P14_63384; ({ const Value t138758[] = {Value(3.0)}; invoke(t138757, NM(241), SITE(94246), t138758, uint32_t(1)); }); }), Value((16.0 * num(get(T4_63382, NM(235), SITE(94247))))), listed({Value(240.0), Value(240.0), Value(214.0)}), Value((0.16 * num(get(get(K_63380, NM(171), SITE(94248)), NM(203), SITE(94249)))))}; call(G.glow_1893, undefined, t138754, uint32_t(6)); });
}
}
(void)({ const Value t138759 = P14_63384; ({ const Value t138760[] = {listed({listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(19.0)})}), listed({listed({Value((-44.6)), Value(0.0)}), listed({Value((-44.6)), Value(19.0)})})}), get(T4_63382, NM(48), SITE(94250)), Value(1.1)}; invoke(t138759, NM(246), SITE(94251), t138760, uint32_t(3)); }); });
(void)({ const Value t138761 = P14_63384; ({ const Value t138762[] = {Value((-49.4)), Value(14.0), Value(8.2), Value(5.0), ({ const Value t138763 = T4_63382; ({ const Value t138764[] = {listed({Value(44.0), Value(74.0), Value(108.0)})}; invoke(t138763, NM(240), SITE(94252), t138764, uint32_t(1)); }); })}; invoke(t138761, NM(82), SITE(94253), t138762, uint32_t(5)); }); });
(void)({ const Value t138765[] = {K_63380, P14_63384, TX(7432), Value((-45.3)), Value(16.6), Value(1.6), get(G.NEON2_1889, NM(332), SITE(94254))}; call(G.neonText_1895, undefined, t138765, uint32_t(7)); });
(void)({ const Value t138766[] = {K_63380, P14_63384, TX(7433), Value((-45.3)), Value(14.7), Value(1.0), get(G.NEON2_1889, NM(896), SITE(94255))}; call(G.neonText_1895, undefined, t138766, uint32_t(7)); });
{ double e_63388 = 0.0;
for (; (e_63388 < 3.0); (e_63388 = (e_63388 + 1.0))) {
if (less(({ const Value t138768[] = {Value((10.0 + e_63388))}; call(r_63383, undefined, t138768, uint32_t(1)); }), Value(0.85), 0)) {
(void)({ const Value t138769 = K_63380; ({ const Value t138770[] = {made(SHAPE(1624), {((e_63388 == 1.0) ? TX(7434) : TX(7435)), ({ Value t138771 = add(get(i_63381, NM(77), SITE(94256)), Value(34.0)); add(t138771, Value((e_63388 * 25.0))); }), Value(1.0), Value(0.0), Value(21.7), TX(7436), ({ Value t138773 = listed({TX(1963), TX(7437), TX(7438), TX(7439)}); element(t138773, double(i32((num(({ const Value t138772[] = {Value((20.0 + e_63388))}; call(r_63383, undefined, t138772, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(0.0)}), Value((num(get(i_63381, NM(108), SITE(94257))) - 2.0)), Value(function(w10181, "", 1, {K_63380, i_63381}, 2))}; invoke(t138769, NM(1476), SITE(94258), t138770, uint32_t(3)); }); });
}
} }
return undefined;
}
// dino 63510
Value w10228(const Call& c) { Globals& G = *now_; (void)c;     Value K_63648 = c[0]; Value q2_63649 = c[1]; Value T4_63650 = c[2]; 
Value P14_63651 = ({ const Value t139472[] = {K_63648, q2_63649, T4_63650}; call(G.straight_1929, undefined, t139472, uint32_t(3)); }); Value g_63652 = ({ const Value t139473 = T4_63650; ({ const Value t139474[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t139473, NM(161), SITE(94778), t139474, uint32_t(1)); }); }); Value d_63653 = ({ const Value t139475 = T4_63650; ({ const Value t139476[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t139475, NM(161), SITE(94779), t139476, uint32_t(1)); }); });
(void)({ const Value t139477 = T4_63650; ({ const Value t139478[] = {get(T4_63650, NM(7), SITE(94780)), get(T4_63650, NM(8), SITE(94781)), Value(5.0)}; invoke(t139477, NM(315), SITE(94782), t139478, uint32_t(3)); }); });
(void)({ const Value t139479 = P14_63651; ({ const Value t139480[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_63653}; invoke(t139479, NM(245), SITE(94783), t139480, uint32_t(2)); }); });
(void)({ const Value t139481 = P14_63651; ({ const Value t139482[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_63653}; invoke(t139481, NM(245), SITE(94784), t139482, uint32_t(2)); }); });
(void)({ const Value t139483 = P14_63651; ({ const Value t139484[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_63652}; invoke(t139483, NM(245), SITE(94785), t139484, uint32_t(2)); }); });
(void)({ const Value t139485 = P14_63651; ({ const Value t139486[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_63652}; invoke(t139485, NM(245), SITE(94786), t139486, uint32_t(2)); }); });
(void)({ const Value t139487 = P14_63651; ({ const Value t139488[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_63652}; invoke(t139487, NM(245), SITE(94787), t139488, uint32_t(2)); }); });
(void)({ const Value t139489 = P14_63651; ({ const Value t139490[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t139491 = K_63648; ({ const Value t139492[] = {G.BLACK8_1887, Value(0.9)}; invoke(t139491, NM(233), SITE(94788), t139492, uint32_t(2)); }); })}; invoke(t139489, NM(231), SITE(94789), t139490, uint32_t(4)); }); });
(void)({ const Value t139493 = P14_63651; ({ const Value t139494[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t139495 = K_63648; ({ const Value t139496[] = {G.BLACK8_1887, Value(0.4)}; invoke(t139495, NM(233), SITE(94790), t139496, uint32_t(2)); }); }), Value(0.9)}; invoke(t139493, NM(246), SITE(94791), t139494, uint32_t(3)); }); });
(void)({ const Value t139497 = P14_63651; ({ const Value t139498[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_63653}; invoke(t139497, NM(82), SITE(94792), t139498, uint32_t(5)); }); });
(void)({ const Value t139499 = P14_63651; ({ const Value t139500[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t139501 = T4_63650; ({ const Value t139502[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t139501, NM(161), SITE(94793), t139502, uint32_t(1)); }); })}; invoke(t139499, NM(82), SITE(94794), t139500, uint32_t(5)); }); });
(void)({ const Value t139503 = P14_63651; ({ const Value t139504[] = {TX(7504), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t139505 = K_63648; ({ const Value t139506[] = {G.BLACK8_1887, Value(0.8)}; invoke(t139505, NM(233), SITE(94795), t139506, uint32_t(2)); }); })}; invoke(t139503, NM(37), SITE(94796), t139504, uint32_t(5)); }); });
(void)({ const Value t139507 = K_63648; ({ const Value t139508[] = {add(get(q2_63649, NM(77), SITE(94797)), Value(7.6)), Value((num(get(q2_63649, NM(108), SITE(94798))) - 1.0)), ({ Obj* t139509 = object(3); copyInto(t139509, ({ const Value t139510 = K_63648; ({ const Value t139511[] = {get(q2_63649, NM(110), SITE(94799))}; invoke(t139510, NM(353), SITE(94800), t139511, uint32_t(1)); }); })); t139509->put(NM(113), TX(959)); t139509->put(NM(114), Value((-1.0))); Value{t139509}; })}; invoke(t139507, NM(125), SITE(94801), t139508, uint32_t(3)); }); });
return undefined;
}
// skywheel 66113
Value w10430(const Call& c) { Globals& G = *now_; (void)c;     Value K_64521 = c[0]; Value i_64522 = c[1]; Value T4_64523 = c[2]; 
double R3_64524 = 70.0; double h4_64525 = 84.0; Value P14_64526 = ({ const Value t141179[] = {K_64521, T4_64523, made(SHAPE(807), {Value(Jmin(1.0, ((118.0 / num(get(T4_64523, NM(235), SITE(95729)))) / 160.0)))})}; call(G.kit3_2042, undefined, t141179, uint32_t(3)); }); Value c2_64527 = get(K_64521, NM(128), SITE(95730)); double w_64528 = (num(get(K_64521, NM(123), SITE(95731))) * 0.012); Value d_64529 = get(get(K_64521, NM(171), SITE(95732)), NM(203), SITE(95733));
(void)({ const Value t141180 = P14_64526; ({ const Value t141181[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_64525)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P14_64526, NM(235), SITE(95734))))))}; invoke(t141180, NM(246), SITE(95735), t141181, uint32_t(3)); }); });
Value sp_64530 = Value(array());
{ double e_64531 = 0.0;
for (; (e_64531 < 28.0); (e_64531 = (e_64531 + 1.0))) {
{
double a2_64532 = (({ double t141183 = (e_64531 / 28.0); (t141183 * G.TAU7_392); }) + w_64528);
(void)({ const Value t141184 = sp_64530; ({ const Value t141185[] = {listed({listed({Value(0.0), Value(h4_64525)}), listed({Value((std::cos(a2_64532) * R3_64524)), Value((h4_64525 + (std::sin(a2_64532) * R3_64524)))})})}; invoke(t141184, NM(2), SITE(95736), t141185, uint32_t(1)); }); });
}
} }
(void)({ const Value t141186 = P14_64526; ({ const Value t141187[] = {sp_64530, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t141186, NM(246), SITE(95737), t141187, uint32_t(3)); }); });
for (Walk t141188(listed({Value(R3_64524), Value((R3_64524 - 3.0))})); t141188.next();) { Value r_64533 = t141188.now();
{
(void)({ const Value t141189 = c2_64527; invoke(t141189, NM(159), SITE(95738), nullptr, uint32_t(0)); });
(void)({ const Value t141190 = c2_64527; ({ const Value t141191[] = {({ const Value t141192 = P14_64526; ({ const Value t141193[] = {Value(0.0)}; invoke(t141192, NM(83), SITE(95739), t141193, uint32_t(1)); }); }), ({ const Value t141194 = P14_64526; ({ const Value t141195[] = {Value(h4_64525)}; invoke(t141194, NM(241), SITE(95740), t141195, uint32_t(1)); }); }), Value((num(r_64533) * num(get(P14_64526, NM(235), SITE(95741))))), Value(0.0), Value(G.TAU7_392)}; invoke(t141190, NM(175), SITE(95742), t141191, uint32_t(5)); }); });
(void)({ const Value t141198 = ({ const Value t141196 = P14_64526; ({ const Value t141197[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t141196, NM(173), SITE(95743), t141197, uint32_t(1)); }); }); set(c2_64527, NM(158), t141198, SITE(95744)); t141198; });
(void)({ const double t141199 = (equal(r_64533, Value(R3_64524)) ? 1.8 : 1.0); set(c2_64527, NM(162), Value(t141199), SITE(95745)); t141199; });
(void)({ const Value t141200 = c2_64527; invoke(t141200, NM(163), SITE(95746), nullptr, uint32_t(0)); });
}
}
if (less(d_64529, Value(0.02), 1)) {
{ double e_64534 = 0.0;
for (; (e_64534 < 28.0); (e_64534 = (e_64534 + 1.0))) {
{
(void)({ const Value t141202 = c2_64527; invoke(t141202, NM(159), SITE(95747), nullptr, uint32_t(0)); });
(void)({ const Value t141203 = c2_64527; ({ const Value t141204[] = {({ const Value t141205 = P14_64526; ({ const Value t141206[] = {Value(0.0)}; invoke(t141205, NM(83), SITE(95748), t141206, uint32_t(1)); }); }), ({ const Value t141207 = P14_64526; ({ const Value t141208[] = {Value(h4_64525)}; invoke(t141207, NM(241), SITE(95749), t141208, uint32_t(1)); }); }), Value((R3_64524 * num(get(P14_64526, NM(235), SITE(95750))))), Value(({ double t141209 = (e_64534 / 28.0); (t141209 * G.TAU7_392); })), Value(({ double t141210 = ((e_64534 + 1.05) / 28.0); (t141210 * G.TAU7_392); }))}; invoke(t141203, NM(175), SITE(95751), t141204, uint32_t(5)); }); });
Value q2_64535 = ({ const Value t141211[] = {K_64521, Value((double(i32((e_64534 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_1976, undefined, t141211, uint32_t(3)); });
(void)({ const Value t141214 = ({ const Value t141212 = K_64521; ({ const Value t141213[] = {q2_64535, Value((0.3 * num(d_64529)))}; invoke(t141212, NM(233), SITE(95752), t141213, uint32_t(2)); }); }); set(c2_64527, NM(158), t141214, SITE(95753)); t141214; });
(void)({ const double t141215 = 6.0; set(c2_64527, NM(162), Value(t141215), SITE(95754)); t141215; });
(void)({ const Value t141216 = c2_64527; invoke(t141216, NM(163), SITE(95755), nullptr, uint32_t(0)); });
(void)({ const Value t141221 = ({ const Value t141217 = K_64521; ({ const Value t141218[] = {({ const Value t141219 = K_64521; ({ const Value t141220[] = {q2_64535, G.WHITE2_393, Value(0.25)}; invoke(t141219, NM(234), SITE(95756), t141220, uint32_t(3)); }); }), Value((0.9 * num(d_64529)))}; invoke(t141217, NM(233), SITE(95757), t141218, uint32_t(2)); }); }); set(c2_64527, NM(158), t141221, SITE(95758)); t141221; });
(void)({ const double t141222 = 2.0; set(c2_64527, NM(162), Value(t141222), SITE(95759)); t141222; });
(void)({ const Value t141223 = c2_64527; invoke(t141223, NM(163), SITE(95760), nullptr, uint32_t(0)); });
}
} }
}
{ double e_64536 = 0.0;
for (; (e_64536 < 28.0); (e_64536 = (e_64536 + 1.0))) {
{
double a2_64537 = (({ double t141225 = (e_64536 / 28.0); (t141225 * G.TAU7_392); }) + w_64528);
(void)({ const Value t141226 = P14_64526; ({ const Value t141227[] = {Value((std::cos(a2_64537) * (R3_64524 + 3.4))), Value((h4_64525 + (std::sin(a2_64537) * (R3_64524 + 3.4)))), Value(2.6), ({ const Value t141228 = K_64521; ({ const Value t141229[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_394, Value((0.5 * num(({ const Value t141230 = get(K_64521, NM(171), SITE(95761)); ({ const Value t141231[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t141230, NM(101), SITE(95762), t141231, uint32_t(4)); }); }))))}; invoke(t141228, NM(234), SITE(95763), t141229, uint32_t(3)); }); })}; invoke(t141226, NM(231), SITE(95764), t141227, uint32_t(4)); }); });
}
} }
(void)({ const Value t141232 = P14_64526; ({ const Value t141233[] = {Value(0.0), Value(h4_64525), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t141232, NM(231), SITE(95765), t141233, uint32_t(4)); }); });
(void)({ const Value t141234 = P14_64526; ({ const Value t141235[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t141234, NM(82), SITE(95766), t141235, uint32_t(5)); }); });
(void)({ const Value t141236 = P14_64526; ({ const Value t141237[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_64522, NM(106), SITE(95767)), made(SHAPE(424), {Value(1.0), Value(0.85)})}; invoke(t141236, NM(254), SITE(95768), t141237, uint32_t(10)); }); });
return undefined;
}
// function 66497
Value w10460(const Call& c) { (void)c;     Value v_64736 = c[0]; 
return Value((num(v_64736) * 0.72));
}
// function 66818
Value w10487(const Call& c) { (void)c;     Value a2_64917 = c[0]; 
return listed({listed({Value((num(a2_64917) - 18.0)), Value((53.0 - ((num(a2_64917) - 10.0) * 0.3)))}), listed({a2_64917, Value((-6.0))})});
}
// ropeteam 67405
Value w10560(const Call& c) { Globals& G = *now_; (void)c;     Value K_65334 = c[0]; Value q2_65335 = c[1]; Value T4_65336 = c[2]; 
Value P14_65337 = f126(K_65334, T4_65336, undefined);
(void)({ const Value t143455 = P14_65337; ({ const Value t143456[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t143455, NM(245), SITE(97182), t143456, uint32_t(2)); }); });
(void)({ const Value t143457 = P14_65337; ({ const Value t143458[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t143457, NM(250), SITE(97183), t143458, uint32_t(2)); }); });
(void)({ const Value t143459 = P14_65337; ({ const Value t143460[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t143459, NM(246), SITE(97184), t143460, uint32_t(3)); }); });
double b_65338 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t143461 = (num(get(K_65334, NM(123), SITE(97185))) * 0.1); add(Value(t143461), get(q2_65335, NM(110), SITE(97186))); })))))));
(void)({ const Value t143462 = P14_65337; ({ const Value t143463[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_65338 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t143462, NM(246), SITE(97187), t143463, uint32_t(3)); }); });
(void)({ const Value t143464[] = {K_65334, get(q2_65335, NM(108), SITE(97188)), ({ const Value t143465 = P14_65337; ({ const Value t143466[] = {Value((-1.6))}; invoke(t143465, NM(83), SITE(97189), t143466, uint32_t(1)); }); }), ({ const Value t143467 = P14_65337; ({ const Value t143468[] = {Value((b_65338 - 0.85))}; invoke(t143467, NM(241), SITE(97190), t143468, uint32_t(1)); }); }), Value(((num(get(q2_65335, NM(110), SITE(97191))) * 3.0) + 9.0)), made(SHAPE(1658), {Value(1.0), TX(7793), TX(7794), Value(4.0), TX(7795), made(SHAPE(1374), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_65334, NM(123), SITE(97192))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2069, undefined, t143464, uint32_t(6)); });
(void)({ const Value t143469[] = {K_65334, q2_65335, Value((-3.8)), made(SHAPE(1291), {TX(625), Value(1.0), Value(4.0), TX(2131)})}; call(G.one4_2068, undefined, t143469, uint32_t(4)); });
(void)({ const Value t143470[] = {K_65334, q2_65335, Value(5.8), made(SHAPE(4), {TX(866), Value((-1.0))}), Value(1.0)}; call(G.one4_2068, undefined, t143470, uint32_t(5)); });
return undefined;
}
// petroglyphs 67454
Value w10566(const Call& c) { Globals& G = *now_; (void)c;     Value K_65362 = c[0]; Value q2_65363 = c[1]; Value T4_65364 = c[2]; 
Value P14_65365 = f126(K_65362, T4_65364, undefined);
(void)({ const Value t143503 = P14_65365; ({ const Value t143504[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t143503, NM(245), SITE(97205), t143504, uint32_t(2)); }); });
Value c2_65366 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_65367 = Jmax(1.0, (0.09 * num(get(T4_65364, NM(235), SITE(97206)))));
(void)({ const Value t143505 = P14_65365; ({ const Value t143506[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_65366, Value(w_65367)}; invoke(t143505, NM(246), SITE(97207), t143506, uint32_t(3)); }); });
Value s2_65368 = Value(array());
{ double e_65369 = 0.0;
for (; (e_65369 < 18.0); (e_65369 = (e_65369 + 1.0))) {
(void)({ const Value t143508 = s2_65368; ({ const Value t143509[] = {listed({Value((0.1 + (({ double t143510 = std::cos((e_65369 * 0.62)); (t143510 * e_65369); }) * 0.035))), Value((2.1 + (({ double t143511 = std::sin((e_65369 * 0.62)); (t143511 * e_65369); }) * 0.035)))})}; invoke(t143508, NM(2), SITE(97208), t143509, uint32_t(1)); }); });
} }
(void)({ const Value t143512 = P14_65365; ({ const Value t143513[] = {listed({s2_65368}), c2_65366, Value(w_65367)}; invoke(t143512, NM(246), SITE(97209), t143513, uint32_t(3)); }); });
if (truthy(({ const Value t143514[] = {K_65362}; call(G.out5_2065, undefined, t143514, uint32_t(1)); }))) {
(void)({ const Value t143515[] = {K_65362, q2_65363, Value((-5.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143515, uint32_t(4)); });
}
return undefined;
}
// drillrig 68108
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65756 = c[0]; Value q2_65757 = c[1]; Value T4_65758 = c[2]; 
Value P14_65759 = f126(K_65756, T4_65758, undefined);
(void)({ const Value t144457 = T4_65758; ({ const Value t144458[] = {get(T4_65758, NM(7), SITE(97777)), get(T4_65758, NM(8), SITE(97778)), Value(4.0)}; invoke(t144457, NM(315), SITE(97779), t144458, uint32_t(3)); }); });
(void)({ const Value t144459 = P14_65759; ({ const Value t144460[] = {Value((-3.6)), Value(0.9), Value(6.4), Value(1.4), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144459, NM(82), SITE(97780), t144460, uint32_t(5)); }); });
(void)({ const Value t144461 = P14_65759; ({ const Value t144462[] = {Value(1.0), Value(2.3), Value(1.8), Value(1.5), listed({Value(214.0), Value(160.0), Value(54.0)})}; invoke(t144461, NM(82), SITE(97781), t144462, uint32_t(5)); }); });
(void)({ const Value t144463 = P14_65759; ({ const Value t144464[] = {Value(1.4), Value(2.7), Value(1.1), Value(0.9), listed({Value(84.0), Value(104.0), Value(114.0)})}; invoke(t144463, NM(82), SITE(97782), t144464, uint32_t(5)); }); });
(void)({ const Value t144465 = P14_65759; ({ const Value t144466[] = {listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(0.8)}), listed({Value(3.0), Value(0.8)}), listed({Value(3.0), Value(0.0)})}), listed({Value(64.0), Value(62.0), Value(60.0)})}; invoke(t144465, NM(245), SITE(97783), t144466, uint32_t(2)); }); });
(void)({ const Value t144467 = P14_65759; ({ const Value t144468[] = {listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-3.4)), Value(12.0)})}), listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-2.4)), Value(12.0)})}), Value(7.0), listed({Value(180.0), Value(80.0), Value(56.0)}), Value(1.0)}; invoke(t144467, NM(256), SITE(97784), t144468, uint32_t(5)); }); });
(void)({ const Value t144469 = P14_65759; ({ const Value t144470[] = {listed({listed({listed({Value((-2.9)), Value(0.0)}), listed({Value((-2.9)), Value(9.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.6)}; invoke(t144469, NM(246), SITE(97785), t144470, uint32_t(3)); }); });
(void)({ const Value t144471 = P14_65759; ({ const Value t144472[] = {Value((-2.9)), Value(12.2), Value(1.8), listed({Value(255.0), Value(90.0), Value(60.0)})}; invoke(t144471, NM(257), SITE(97786), t144472, uint32_t(4)); }); });
if (truthy(({ const Value t144474 = ({ const Value t144473[] = {K_65756}; call(G.day7_2067, undefined, t144473, uint32_t(1)); }); !truthy(t144474) ? t144474 : Value(less(get(get(K_65756, NM(120), SITE(97787)), NM(488), SITE(97788)), Value(0.3), 0)); }))) {
{ double e_65760 = 0.0;
for (; (e_65760 < 5.0); (e_65760 = (e_65760 + 1.0))) {
{
Value u_65761 = ({ Value t144476 = get(K_65756, NM(123), SITE(97789)); f58(t144476, 0.3, e_65760, Value(5.0), undefined); });
(void)({ Value t144486 = get(K_65756, NM(128), SITE(97790)); Value t144487 = ({ const Value t144477 = P14_65759; ({ const Value t144478[] = {Value(((-2.9) - (num(u_65761) * 3.0)))}; invoke(t144477, NM(83), SITE(97791), t144478, uint32_t(1)); }); }); Value t144488 = ({ const Value t144479 = P14_65759; ({ const Value t144480[] = {Value((0.4 + (num(u_65761) * 1.6)))}; invoke(t144479, NM(241), SITE(97792), t144480, uint32_t(1)); }); }); double t144489 = ({ double t144481 = (0.5 + (1.4 * num(u_65761))); (t144481 * num(get(P14_65759, NM(235), SITE(97793)))); }); Value t144490 = ({ const Value t144482 = K_65756; ({ const Value t144483[] = {get(get(K_65756, NM(171), SITE(97794)), NM(274), SITE(97795)), ({ const Value t144484 = get(K_65756, NM(171), SITE(97796)); ({ const Value t144485[] = {listed({Value(190.0), Value(150.0), Value(118.0)})}; invoke(t144484, NM(267), SITE(97797), t144485, uint32_t(1)); }); }), Value(0.6)}; invoke(t144482, NM(234), SITE(97798), t144483, uint32_t(3)); }); }); double t144491 = (0.3 * (1.0 - num(u_65761))); f66(t144486, t144487, t144488, t144489, t144490, Value(t144491), Value(e_65760)); });
}
} }
}
if (truthy(({ const Value t144492[] = {K_65756}; call(G.out5_2065, undefined, t144492, uint32_t(1)); }))) {
(void)({ const Value t144493[] = {K_65756, q2_65757, Value((-5.4)), made(SHAPE(1599), {Value(1.0), Value(4.0), TX(7863), TX(625)})}; call(G.one4_2068, undefined, t144493, uint32_t(4)); });
}
return undefined;
}
// horses 68311
Value w10664(const Call& c) { (void)c;     Value K_65897 = c[0]; Value q2_65898 = c[1]; 
(void)({ const Value t144811 = K_65897; ({ const Value t144812[] = {q2_65898, TX(977), made(SHAPE(1253), {Value(5.0), Value(18.0)})}; invoke(t144811, NM(1447), SITE(97997), t144812, uint32_t(3)); }); });
return undefined;
}
// function 70447
Value w10891(const Call& c) { (void)c;   const Value c2_66994 = c.fn->held_()[0];  const Value t147052 = listOf(c[0]); Value x_67003 = element(t147052, 0.0); Value y_67004 = element(t147052, 1.0); Value j_67005 = c[1]; 
return ({ const Value t147053 = c2_66994; const Value t147054 = element(t147053, (truthy(j_67005) ? TX(102) : TX(103))); ({ const Value t147055[] = {x_67003, y_67004}; call(t147054, t147053, t147055, uint32_t(2)); }); });
}
// function 71022
Value w10966(const Call& c) { (void)c;   const Value T4_67398 = c.fn->held_()[0]; const Value K_67396 = c.fn->held_()[1]; const Value i_67397 = c.fn->held_()[2];   
return f10963(listed({listed({TX(1041), Value((-27.0)), Value(1.0)}), listed({TX(1151), Value((-22.0)), Value(1.0)}), listed({TX(1345), Value(22.0), Value((-1.0))}), listed({TX(1345), Value(25.0), Value((-1.0))}), listed({TX(1345), Value(29.0), Value((-1.0))}), listed({TX(7956), Value(12.0), Value((-1.0))}), listed({TX(7956), Value(14.5), Value((-1.0))}), listed({TX(1344), Value(36.0), Value((-1.0))}), listed({TX(7955), Value((-13.0)), Value(1.0)}), listed({TX(7955), Value((-10.0)), Value(1.0)}), listed({TX(873), Value(3.0), Value(1.0)}), listed({TX(875), Value((-38.0)), Value(1.0)})}), T4_67398, K_67396, i_67397);
}
// church 71187
Value w10986(const Call& c) { Globals& G = *now_; (void)c;     Value K_67507 = c[0]; Value i_67508 = c[1]; Value T4_67509 = c[2]; 
if (!truthy(({ const Value t148663[] = {K_67507, i_67508, Value((-18.0)), Value(18.0)}; call(G.wide2_2182, undefined, t148663, uint32_t(4)); }))) {
return undefined;
}
Value w_67510 = ({ const Value t148664 = T4_67509; ({ const Value t148665[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148664, NM(240), SITE(100300), t148665, uint32_t(1)); }); }); Value roof4_67511 = ({ const Value t148666 = T4_67509; ({ const Value t148667[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148666, NM(240), SITE(100301), t148667, uint32_t(1)); }); }); Value P14_67512 = ({ const Value t148668[] = {K_67507, i_67508, T4_67509}; call(G.at5_2181, undefined, t148668, uint32_t(3)); }); Value lit6_67513 = ({ const Value t148669[] = {K_67507, get(i_67508, NM(106), SITE(100302))}; call(G.inside6_2180, undefined, t148669, uint32_t(2)); });
(void)({ const Value t148670 = P14_67512; ({ const Value t148671[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67510}; invoke(t148670, NM(82), SITE(100303), t148671, uint32_t(5)); }); });
(void)({ const Value t148672 = P14_67512; ({ const Value t148673[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67511}; invoke(t148672, NM(245), SITE(100304), t148673, uint32_t(2)); }); });
for (Walk t148674(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148674.next();) { Value x_67514 = t148674.now();
(void)({ const Value t148675 = P14_67512; ({ const Value t148676[] = {listed({listed({x_67514, Value(1.3)}), listed({x_67514, Value(3.0)}), listed({add(x_67514, Value(0.5)), Value(3.7)}), listed({add(x_67514, Value(1.0)), Value(3.0)}), listed({add(x_67514, Value(1.0)), Value(1.3)})}), ({ const Value t148677 = T4_67509; ({ const Value t148678[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148677, NM(240), SITE(100305), t148678, uint32_t(1)); }); })}; invoke(t148675, NM(245), SITE(100306), t148676, uint32_t(2)); }); });
if (less(lit6_67513, Value(0.02), 1)) { (void)({ const Value t148679 = P14_67512; ({ const Value t148680[] = {listed({listed({x_67514, Value(1.3)}), listed({x_67514, Value(3.0)}), listed({add(x_67514, Value(0.5)), Value(3.7)}), listed({add(x_67514, Value(1.0)), Value(3.0)}), listed({add(x_67514, Value(1.0)), Value(1.3)})}), ({ const Value t148681 = K_67507; ({ const Value t148682[] = {G.WARM10_2150, Value((0.8 * num(lit6_67513)))}; invoke(t148681, NM(233), SITE(100307), t148682, uint32_t(2)); }); }), Value(false)}; invoke(t148679, NM(245), SITE(100308), t148680, uint32_t(3)); }); });
 }
}
(void)({ const Value t148683 = P14_67512; ({ const Value t148684[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67510}; invoke(t148683, NM(82), SITE(100309), t148684, uint32_t(5)); }); });
(void)({ const Value t148685 = P14_67512; ({ const Value t148686[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67511}; invoke(t148685, NM(245), SITE(100310), t148686, uint32_t(2)); }); });
(void)({ const Value t148687 = P14_67512; ({ const Value t148688[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67509, NM(48), SITE(100311)), Value(1.0)}; invoke(t148687, NM(246), SITE(100312), t148688, uint32_t(3)); }); });
(void)({ const Value t148689 = P14_67512; ({ const Value t148690[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148691 = T4_67509; ({ const Value t148692[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148691, NM(240), SITE(100313), t148692, uint32_t(1)); }); })}; invoke(t148689, NM(82), SITE(100314), t148690, uint32_t(5)); }); });
(void)({ const Value t148693 = P14_67512; ({ const Value t148694[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148695 = T4_67509; ({ const Value t148696[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148695, NM(240), SITE(100315), t148696, uint32_t(1)); }); })}; invoke(t148693, NM(245), SITE(100316), t148694, uint32_t(2)); }); });
(void)({ double t148697 = (num(get(i_67508, NM(77), SITE(100317))) - 12.0); Value t148698 = add(get(i_67508, NM(108), SITE(100318)), Value(2.0)); Value t148699 = get(i_67508, NM(106), SITE(100319)); f2608(K_67507, TX(7998), Value(t148697), t148698, Value(14.0), t148699, get(T4_67509, NM(240), SITE(100320)), undefined, undefined); });
(void)({ const Value t148700[] = {K_67507, ({ const Value t148701[] = {K_67507, get(i_67508, NM(106), SITE(100321)), Value(0.8)}; call(G.day10_2144, undefined, t148701, uint32_t(3)); }), Value(function(w10987, "", 0, {K_67507, i_67508}, 2))}; call(G.show_2146, undefined, t148700, uint32_t(3)); });
return undefined;
}
// function 72126
Value w11048(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value c2_67876 = c.fn->held_()[1]; const Value i_67871 = c.fn->held_()[2];  Value X_67889 = c[0]; Value z_67890 = c[1]; Value o_67891 = c[2]; 
return f11047(X_67889, z_67890, Value(function(w11049, "", 0, {K_67870, X_67889, z_67890, o_67891}, 2)), c2_67876, K_67870, i_67871);
}
// grain 72337
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67975 = c[0]; 
const Value t150086 = S37_67975; needObject(t150086); Value P14_67976 = get(t150086, NM(633), SITE(101251)); Value mat5_67977 = get(t150086, NM(240), SITE(101252));
(void)({ const Value t150087[] = {S37_67975, Value(0.0), Value(4.0), Value(2.1), ({ const Value t150088 = S37_67975; ({ const Value t150089[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150088, NM(919), SITE(101253), t150089, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t150087, uint32_t(5)); });
(void)({ const Value t150090 = S37_67975; ({ const Value t150091[] = {Value(function(w11082, "", 0, {S37_67975, P14_67976, mat5_67977}, 2))}; invoke(t150090, NM(1034), SITE(101254), t150091, uint32_t(1)); }); });
(void)({ const Value t150092[] = {S37_67975, Value((-0.4))}; call(G.seller_2218, undefined, t150092, uint32_t(2)); });
(void)({ const Value t150093[] = {S37_67975, listed({Value(1.4), Value((-2.5))})}; call(G.buyers_2219, undefined, t150093, uint32_t(2)); });
(void)({ const Value t150094 = S37_67975; ({ const Value t150095[] = {Value(0.2), Value(1.95)}; invoke(t150094, NM(1548), SITE(101255), t150095, uint32_t(2)); }); });
return undefined;
}
// r 72739
Value w11133(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68130 = c.fn->held_()[0]; Box* e_68141 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_68142 = c[0]; 
return ({ const Value t150660[] = {get(i_68130, NM(106), SITE(101588)), n3_68142, e_68141->v}; call(G.hash_226, undefined, t150660, uint32_t(3)); });
}
// function 76170
Value w11337(const Call& c) { (void)c;   const Value r_69623 = c.fn->held_()[0]; const double W8_69626 = num(c.fn->held_()[1]); const double H6_69627 = num(c.fn->held_()[2]);  Value __69642 = c[0]; Value e_69643 = c[1]; 
double a2_69644 = (((num(({ const Value t154736[] = {add(Value(60.0), e_69643)}; call(r_69623, undefined, t154736, uint32_t(1)); })) - 0.5) * 1.8) * W8_69626); double b_69645 = (H6_69627 * (0.2 + (0.6 * num(({ const Value t154737[] = {add(Value(75.0), e_69643)}; call(r_69623, undefined, t154737, uint32_t(1)); })))));
return listed({listed({Value(a2_69644), Value(b_69645)}), listed({Value((a2_69644 + 0.3)), Value(((b_69645 - 2.0) - (2.0 * num(({ const Value t154738[] = {add(Value(90.0), e_69643)}; call(r_69623, undefined, t154738, uint32_t(1)); })))))})});
}
// verge3 76784
Value w11395(const Call& c) { (void)c;     Value K_70102 = c[0]; Value q2_70103 = c[1]; 
return Value(function(w11396, "", 1, {q2_70103, K_70102}, 2));
}
// tukrank 77075
Value w11416(const Call& c) { Globals& G = *now_; (void)c;     Value K_70303 = c[0]; Value q2_70304 = c[1]; Value T4_70305 = c[2]; 
double n3_70306 = (3.0 + double(i32((num(({ const Value t156756 = T4_70305; ({ const Value t156757[] = {Value(1.0)}; invoke(t156756, NM(126), SITE(105439), t156757, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_70307 = 0.0;
for (; (e_70307 < n3_70306); (e_70307 = (e_70307 + 1.0))) {
(void)({ const Value t156759 = K_70303; ({ const Value t156760[] = {made(SHAPE(476), {TX(1996), ({ Value t156761 = get(q2_70304, NM(110), SITE(105440)); add(t156761, Value(e_70307)); }), ({ Value t156762 = get(q2_70304, NM(77), SITE(105441)); add(t156762, Value(((e_70307 - (n3_70306 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(3.6), ({ Value t156764 = listed({TX(8040), TX(8052), TX(8053), TX(8051), TX(8100)}); element(t156764, Jmod(double(i32(num(({ Value t156763 = get(q2_70304, NM(110), SITE(105442)); add(t156763, Value(e_70307)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_70304, NM(108), SITE(105443)), ({ const Value t156765[] = {K_70303, q2_70304}; call(G.verge3_2338, undefined, t156765, uint32_t(2)); })}; invoke(t156759, NM(1476), SITE(105444), t156760, uint32_t(3)); }); });
} }
(void)({ const Value t156766 = K_70303; ({ const Value t156767[] = {Value(((num(get(q2_70304, NM(77), SITE(105445))) - (n3_70306 * 2.4)) - 1.0)), get(q2_70304, NM(108), SITE(105446)), ({ Obj* t156768 = object(4); copyInto(t156768, ({ const Value t156769 = K_70303; ({ const Value t156770[] = {get(q2_70304, NM(110), SITE(105447))}; invoke(t156769, NM(353), SITE(105448), t156770, uint32_t(1)); }); })); t156768->put(NM(113), TX(866)); t156768->put(NM(538), TX(1044)); t156768->put(NM(114), Value(1.0)); Value{t156768}; })}; invoke(t156766, NM(125), SITE(105449), t156767, uint32_t(3)); }); });
(void)({ const Value t156771 = K_70303; ({ const Value t156772[] = {Value(((num(get(q2_70304, NM(77), SITE(105450))) - (n3_70306 * 2.4)) - 2.6)), get(q2_70304, NM(108), SITE(105451)), ({ Obj* t156773 = object(3); copyInto(t156773, ({ const Value t156774 = K_70303; ({ const Value t156775[] = {add(get(q2_70304, NM(110), SITE(105452)), Value(1.0))}; invoke(t156774, NM(353), SITE(105453), t156775, uint32_t(1)); }); })); t156773->put(NM(113), TX(59)); t156773->put(NM(114), Value(1.0)); Value{t156773}; })}; invoke(t156771, NM(125), SITE(105454), t156772, uint32_t(3)); }); });
return undefined;
}
// blanketriders 78592
Value w11540(const Call& c) { Globals& G = *now_; (void)c;     Value K_71146 = c[0]; Value q2_71147 = c[1]; Value T4_71148 = c[2]; 
double n3_71149 = (1.0 + double(i32((num(({ const Value t159146 = T4_71148; ({ const Value t159147[] = {Value(1.0)}; invoke(t159146, NM(126), SITE(106878), t159147, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_71150 = (less(({ const Value t159148 = T4_71148; ({ const Value t159149[] = {Value(2.0)}; invoke(t159148, NM(126), SITE(106879), t159149, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_71151 = less(({ const Value t159150 = T4_71148; ({ const Value t159151[] = {Value(4.0)}; invoke(t159150, NM(126), SITE(106880), t159151, uint32_t(1)); }); }), Value(0.7), 0); const Value t159153 = listOf((run9_71151 ? ({ const Value t159152[] = {K_71146, T4_71148, Value(1.7), Value(36.0)}; call(G.pace2_2378, undefined, t159152, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_71152 = element(t159153, 0.0); Value a2_71153 = element(t159153, 1.0); Value f3_71154 = get(T4_71148, NM(161), SITE(106881));
(void)({ const Value t159154[] = {K_71146, a2_71153, Value(function(w11541, "", 0, {Value(n3_71149), q2_71147, Value(dir_71150), u_71152, K_71146, T4_71148, Value(run9_71151), f3_71154}, 2))}; call(G.faded_2379, undefined, t159154, uint32_t(3)); });
return undefined;
}
// eve2 80452
Value w11691(const Call& c) { (void)c;     Value e_71628 = c[0]; 
return Value(less(get(e_71628, NM(203), SITE(107423)), Value(0.3), 1));
}
// function 81339
Value w11740(const Call& c) { (void)c;   const Value z_71764 = c.fn->held_()[0]; const Value K_71762 = c.fn->held_()[1];  Value X_71770 = c[0]; 
return (less(z_71764, Value(52.0), 0) ? ({ const Value t160359 = get(K_71762, NM(119), SITE(107519)); ({ const Value t160360[] = {X_71770}; invoke(t160359, NM(40), SITE(107520), t160360, uint32_t(1)); }); }) : ({ const Value t160361 = get(K_71762, NM(78), SITE(107521)); ({ const Value t160362[] = {X_71770, z_71764}; invoke(t160361, NM(53), SITE(107522), t160362, uint32_t(2)); }); }));
}
// function 81972
Value w11784(const Call& c) { (void)c;     Value y_71988 = c[0]; 
return listed({listed({Value((-138.0)), y_71988}), listed({Value((88.0 - ((num(y_71988) - 18.0) * 0.6))), y_71988})});
}
// dark2 83723
Value w11930(const Call& c) { Globals& G = *now_; (void)c;     Value K_73067 = c[0]; Value a2_73068 = c[1]; 
return ({ const Value t164253 = K_73067; ({ const Value t164254[] = {G.BLACK15_2537, a2_73068}; invoke(t164253, NM(233), SITE(109922), t164254, uint32_t(2)); }); });
}
// function 85038
Value w12017(const Call& c) { (void)c;   const double H6_73684 = num(c.fn->held_()[0]);  Value __73687 = c[0]; Value e_73688 = c[1]; 
return listed({listed({Value((-num(f12016((num(e_73688) * 5.0), H6_73684)))), Value((num(e_73688) * 5.0))}), listed({f12016(((num(e_73688) * 5.0) + 5.0), H6_73684), Value(((num(e_73688) * 5.0) + 5.0))})});
}
// coffeewindow 85666
Value w12089(const Call& c) { Globals& G = *now_; (void)c;     Value K_74157 = c[0]; Value q2_74158 = c[1]; Value T4_74159 = c[2]; 
Value P14_74160 = ({ const Value t167518[] = {K_74157, T4_74159}; call(G.S0_2585, undefined, t167518, uint32_t(2)); }); Value f3_74161 = get(T4_74159, NM(161), SITE(111649));
(void)({ const Value t167519 = P14_74160; ({ const Value t167520[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.7), ({ const Value t167521[] = {listed({Value(232.0), Value(208.0), Value(168.0)})}; call(f3_74161, undefined, t167521, uint32_t(1)); })}; invoke(t167519, NM(82), SITE(111650), t167520, uint32_t(5)); }); });
(void)({ const Value t167522 = P14_74160; ({ const Value t167523[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t167524 = K_74157; ({ const Value t167525[] = {({ const Value t167526 = K_74157; ({ const Value t167527[] = {({ const Value t167528 = get(K_74157, NM(171), SITE(111651)); ({ const Value t167529[] = {listed({Value(92.0), Value(84.0), Value(76.0)})}; invoke(t167528, NM(267), SITE(111652), t167529, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(150.0)}), Value((0.85 * num(get(get(K_74157, NM(171), SITE(111653)), NM(203), SITE(111654)))))}; invoke(t167526, NM(234), SITE(111655), t167527, uint32_t(3)); }); })}; invoke(t167524, NM(233), SITE(111656), t167525, uint32_t(1)); }); })}; invoke(t167522, NM(82), SITE(111657), t167523, uint32_t(5)); }); });
(void)({ const Value t167530 = P14_74160; ({ const Value t167531[] = {Value((-2.3)), Value(1.0), Value(4.6), Value(0.14), ({ const Value t167532[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(f3_74161, undefined, t167532, uint32_t(1)); })}; invoke(t167530, NM(82), SITE(111658), t167531, uint32_t(5)); }); });
(void)({ const Value t167533 = P14_74160; ({ const Value t167534[] = {listed({listed({Value((-2.7)), Value(2.9)}), listed({Value((-3.0)), Value(2.4)}), listed({Value(3.0), Value(2.4)}), listed({Value(2.7), Value(2.9)})}), ({ const Value t167535[] = {listed({Value(196.0), Value(72.0), Value(62.0)})}; call(f3_74161, undefined, t167535, uint32_t(1)); })}; invoke(t167533, NM(245), SITE(111659), t167534, uint32_t(2)); }); });
(void)({ const Value t167536 = P14_74160; ({ const Value t167537[] = {listed({listed({listed({Value((-1.1)), Value(2.8)}), listed({Value((-1.1)), Value(3.0)})}), listed({listed({Value(1.1), Value(2.8)}), listed({Value(1.1), Value(3.0)})})}), ({ const Value t167538[] = {listed({Value(112.0), Value(100.0), Value(88.0)})}; call(f3_74161, undefined, t167538, uint32_t(1)); }), Value(1.2)}; invoke(t167536, NM(246), SITE(111660), t167537, uint32_t(3)); }); });
(void)({ const Value t167539 = P14_74160; ({ const Value t167540[] = {Value((-1.5)), Value(2.98), Value(3.0), Value(0.58), ({ const Value t167541[] = {listed({Value(240.0), Value(230.0), Value(206.0)})}; call(f3_74161, undefined, t167541, uint32_t(1)); })}; invoke(t167539, NM(82), SITE(111661), t167540, uint32_t(5)); }); });
(void)({ const Value t167542 = P14_74160; ({ const Value t167543[] = {TX(8369), Value(0.0), Value(3.12), Value(0.42), ({ const Value t167544[] = {listed({Value(112.0), Value(52.0), Value(42.0)})}; call(f3_74161, undefined, t167544, uint32_t(1)); })}; invoke(t167542, NM(37), SITE(111662), t167543, uint32_t(5)); }); });
(void)({ const Value t167545[] = {K_74157, P14_74160, Value(0.4), Value(1.1), ({ const Value t167546[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_74161, undefined, t167546, uint32_t(1)); }), ({ const Value t167547[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74161, undefined, t167547, uint32_t(1)); })}; call(G.body_2553, undefined, t167545, uint32_t(6)); });
{ double e_74162 = 0.0;
for (; (e_74162 < 3.0); (e_74162 = (e_74162 + 1.0))) {
(void)({ const Value t167549 = P14_74160; ({ const Value t167550[] = {Value(((-1.4) + (e_74162 * 0.5))), Value(1.14), Value(0.14), Value(0.16), ({ const Value t167551[] = {listed({Value(246.0), Value(244.0), Value(236.0)})}; call(f3_74161, undefined, t167551, uint32_t(1)); }), Value(false)}; invoke(t167549, NM(82), SITE(111663), t167550, uint32_t(6)); }); });
} }
{ double e_74163 = 0.0;
for (; (e_74163 < 4.0); (e_74163 = (e_74163 + 1.0))) {
(void)({ const Value t167553 = K_74157; ({ const Value t167554[] = {({ Value t167556 = get(q2_74158, NM(77), SITE(111664)); add(t167556, ({ Value t167555 = listed({Value((-1.6)), Value((-0.7)), Value(1.4), Value(3.4)}); element(t167555, e_74163); })); }), Value((num(get(q2_74158, NM(108), SITE(111665))) - 0.4)), ({ Obj* t167557 = object(6); copyInto(t167557, ({ const Value t167558 = K_74157; ({ const Value t167559[] = {({ Value t167560 = get(q2_74158, NM(110), SITE(111666)); add(t167560, Value(e_74163)); })}; invoke(t167558, NM(353), SITE(111667), t167559, uint32_t(1)); }); })); t167557->put(NM(114), ({ Value t167561 = listed({Value(1.0), Value((-1.0)), Value((-1.0)), Value(1.0)}); element(t167561, e_74163); })); t167557->put(NM(113), ((e_74163 == 1.0) ? TX(959) : TX(61))); t167557->put(NM(57), ((e_74163 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t167557->put(NM(143), Value(double(i32(e_74163) & i32(1.0)))); t167557->put(NM(144), TX(8370)); Value{t167557}; })}; invoke(t167553, NM(125), SITE(111668), t167554, uint32_t(3)); }); });
} }
if (less(({ const Value t167562 = T4_74159; ({ const Value t167563[] = {Value(5.0)}; invoke(t167562, NM(126), SITE(111669), t167563, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t167564 = K_74157; ({ const Value t167565[] = {add(get(q2_74158, NM(77), SITE(111670)), Value(5.0)), get(q2_74158, NM(108), SITE(111671)), ({ Obj* t167566 = object(4); copyInto(t167566, ({ const Value t167567 = K_74157; ({ const Value t167568[] = {add(get(q2_74158, NM(110), SITE(111672)), Value(7.0))}; invoke(t167567, NM(353), SITE(111673), t167568, uint32_t(1)); }); })); t167566->put(NM(113), TX(866)); t167566->put(NM(538), TX(928)); t167566->put(NM(114), Value((-1.0))); Value{t167566}; })}; invoke(t167564, NM(125), SITE(111674), t167565, uint32_t(3)); }); });
for (Walk t167569(listed({Value(4.3), Value(4.62)})); t167569.next();) { Value a2_74164 = t167569.now();
(void)({ const Value t167570 = P14_74160; ({ const Value t167571[] = {listed({listed({a2_74164, Value(0.3)}), listed({Value((num(a2_74164) - 0.03)), Value(0.72)}), listed({add(a2_74164, Value(0.29)), Value(0.72)}), listed({add(a2_74164, Value(0.26)), Value(0.3)})}), ({ const Value t167572[] = {listed({Value(176.0), Value(92.0), Value(60.0)})}; call(f3_74161, undefined, t167572, uint32_t(1)); })}; invoke(t167570, NM(245), SITE(111675), t167571, uint32_t(2)); }); });
}
}
}
return undefined;
}
// species 86502
Value w12169(const Call& c) { (void)c;     Value r_74471 = c[0]; 
return (less(r_74471, Value(0.4), 0) ? listed({TX(2048), Value(7.0), Value(12.0)}) : (less(r_74471, Value(0.6), 0) ? listed({TX(2050), Value(8.0), Value(12.0)}) : (less(r_74471, Value(0.8), 0) ? listed({TX(2095), Value(2.0), Value(4.0)}) : listed({TX(2059), Value(5.0), Value(9.0)}))));
}
// row3 87155
Value w12209(const Call& c) { Globals& G = *now_; (void)c;     Value x_74531 = c[0]; Value n3_74532 = c[1]; Value t168354 = c[2]; if (t168354.undef()) t168354 = Value(G.ROOM9_2639); Value d_74533 = t168354; 
return ({ const Value t168355 = global(NM(154), SITE(112166)); ({ const Value t168356[] = {made(SHAPE(11), {add(n3_74532, Value(1.0))}), Value(function(w12210, "", 2, {x_74531, d_74533}, 2))}; invoke(t168355, NM(100), SITE(112167), t168356, uint32_t(2)); }); });
}
// mixc3 87557
Value w12251(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74685 = c[0]; Value b_74686 = c[1]; Value t_74687 = c[2]; 
return listed({({ const Value t168585[] = {element(a2_74685, 0.0), element(b_74686, 0.0), t_74687}; call(G.mix3_223, undefined, t168585, uint32_t(3)); }), ({ const Value t168586[] = {element(a2_74685, 1.0), element(b_74686, 1.0), t_74687}; call(G.mix3_223, undefined, t168586, uint32_t(3)); }), ({ const Value t168587[] = {element(a2_74685, 2.0), element(b_74686, 2.0), t_74687}; call(G.mix3_223, undefined, t168587, uint32_t(3)); })});
}
// slab 87780
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74790 = c[0]; Value w_74791 = c[1]; Value h4_74792 = c[2]; Value sd_74793 = c[3]; 
Value st4_74795 = ({ Value t168778 = G.STONE3_2690; element(t168778, Jmod(num(sd_74793), 5.0)); }); double a2_74796 = ((-num(w_74791)) / 2.0); double s2_74797 = (less(f12272(1.0, sd_74793), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168779 = B12_74790; ({ const Value t168780[] = {({ const Value t168781 = listed({listed({Value(a2_74796), Value(0.0)}), listed({Value(a2_74796), Value((num(h4_74792) - (num(w_74791) * 0.3)))}), listed({Value(a2_74796), h4_74792, Value((a2_74796 + (num(w_74791) * 0.34))), h4_74792}), listed({Value((num(w_74791) / 2.0)), h4_74792}), listed({Value((num(w_74791) / 2.0)), Value(0.0)})}); ({ const Value t168782[] = {Value(function(w12273, "", 1, {Value(s2_74797)}, 2))}; invoke(t168781, NM(16), SITE(112465), t168782, uint32_t(1)); }); }), st4_74795}; invoke(t168779, NM(245), SITE(112466), t168780, uint32_t(2)); }); });
(void)({ const Value t168783 = B12_74790; ({ const Value t168784[] = {Value((a2_74796 + 1.2)), Value(((num(w_74791) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74792) - (num(w_74791) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74793}; invoke(t168783, NM(1606), SITE(112467), t168784, uint32_t(9)); }); });
double x_74798 = ({ double t168785 = (s2_74797 * num(w_74791)); (t168785 * (0.16 + (0.1 * num(f12272(2.0, sd_74793))))); });
(void)({ const Value t168786 = B12_74790; ({ const Value t168787[] = {Value((x_74798 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74792) - 2.0)), ({ const Value t168788 = B12_74790; ({ const Value t168789[] = {G.COOL2_2684, Value(0.75), Value(0.2)}; invoke(t168788, NM(101), SITE(112468), t168789, uint32_t(3)); }); }), Value(0.0)}; invoke(t168786, NM(82), SITE(112469), t168787, uint32_t(6)); }); });
(void)({ const Value t168790 = B12_74790; ({ const Value t168791[] = {listed({listed({Value(x_74798), Value(2.0)}), listed({Value(x_74798), Value((num(h4_74792) - 3.0))})}), ({ const Value t168792 = B12_74790; ({ const Value t168793[] = {G.COOL2_2684, Value(0.9), Value(0.5)}; invoke(t168792, NM(101), SITE(112470), t168793, uint32_t(3)); }); }), Value(0.5)}; invoke(t168790, NM(48), SITE(112471), t168791, uint32_t(3)); }); });
{ double y_74803 = (24.0 + (10.0 * num(f12272(3.0, sd_74793))));
for (; ({ double t168796 = y_74803; (t168796 < (num(h4_74792) - 18.0)); }); (void)(y_74803 = ({ double t168794 = y_74803; (t168794 + (36.0 + (12.0 * num(f12272(double(i32(y_74803) | i32(0.0)), sd_74793))))); }))) {
{
(void)({ const Value t168797 = B12_74790; ({ const Value t168798[] = {Value(a2_74796), Value(y_74803), w_74791, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168797, NM(82), SITE(112472), t168798, uint32_t(6)); }); });
(void)({ const Value t168799 = B12_74790; ({ const Value t168800[] = {Value(a2_74796), Value(y_74803), w_74791, Value(0.7), st4_74795, Value(0.0)}; invoke(t168799, NM(82), SITE(112473), t168800, uint32_t(6)); }); });
(void)({ const Value t168801 = B12_74790; ({ const Value t168802[] = {Value((a2_74796 + 0.5)), Value((y_74803 + 0.6)), Value((num(w_74791) - 1.0)), Value(3.2), add(sd_74793, Value(double(i32(y_74803) | i32(0.0))))}; invoke(t168801, NM(71), SITE(112474), t168802, uint32_t(5)); }); });
if (truthy(get(B12_74790, NM(115), SITE(112475)))) {
(void)({ const Value t168803 = B12_74790; ({ const Value t168804[] = {Value(0.0), Value((y_74803 + 3.0)), Value((num(w_74791) * 0.7)), G.WARM18_2683, Value(0.3)}; invoke(t168803, NM(314), SITE(112476), t168804, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168805[] = {B12_74790, Value((num(w_74791) * 0.6)), h4_74792, sd_74793}; call(G.roofing_2699, undefined, t168805, uint32_t(4)); });
(void)({ const Value t168806 = B12_74790; ({ const Value t168807[] = {Value(a2_74796), Value(0.0), w_74791, Value((num(h4_74792) * 0.97)), Value(0.22)}; invoke(t168806, NM(15), SITE(112477), t168807, uint32_t(5)); }); });
return undefined;
}
// function 87782
Value w12274(const Call& c) { (void)c;     Value v_74801 = c[0]; Value i_74802 = c[1]; 
return (truthy(double(i32(num(i_74802)) & i32(1.0))) ? v_74801 : Value((-num(v_74801))));
}
// hang 87889
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74880 = c[0]; Value w_74881 = c[1]; Value h4_74882 = c[2]; Value sd_74883 = c[3]; 
double n3_74885 = Jmax(3.0, Jround((num(h4_74882) / 16.0))); Value st4_74886 = ({ Value t168946 = G.STONE3_2690; element(t168946, Jmod(num(add(sd_74883, Value(3.0))), 5.0)); });
double y_74887 = 8.0;
{ double i_74890 = 0.0;
for (; (i_74890 < n3_74885); (i_74890 = (i_74890 + 1.0))) {
{
double W8_74891 = ({ double t168948 = (num(w_74881) * (1.0 - (0.62 * Jpow((i_74890 / n3_74885), 1.2)))); (t168948 * (0.94 + (0.12 * num(f12289(i_74890, sd_74883))))); }); double hh_74892 = (num(h4_74882) / n3_74885);
(void)({ const Value t168949 = B12_74880; ({ const Value t168950[] = {Value(((-W8_74891) / 2.0)), Value(((-y_74887) - hh_74892)), Value(W8_74891), Value((hh_74892 + (truthy(i_74890) ? 0.0 : 8.0))), (truthy(double(i32(i_74890) & i32(1.0))) ? ({ const Value t168951[] = {st4_74886, element(G.METAL2_2691, 0.0), Value(0.3)}; call(G.mixc3_2682, undefined, t168951, uint32_t(3)); }) : st4_74886)}; invoke(t168949, NM(82), SITE(112536), t168950, uint32_t(5)); }); });
(void)({ const Value t168952 = B12_74880; ({ const Value t168953[] = {Value((((-W8_74891) / 2.0) + 0.8)), Value(((W8_74891 / 2.0) - 0.8)), Value((((-y_74887) - hh_74892) + 0.8)), Value(((-y_74887) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74883, Value(i_74890)), Value(0.66)}; invoke(t168952, NM(1606), SITE(112537), t168953, uint32_t(10)); }); });
if (truthy(({ const double t168954 = i_74890; !truthy(t168954) ? Value(t168954) : Value(less(f12289((i_74890 + 9.0), sd_74883), Value(0.6), 0)); }))) {
(void)({ const Value t168955 = B12_74880; ({ const Value t168956[] = {Value((((-W8_74891) / 2.0) - 0.6)), Value(((-y_74887) - 0.8)), Value((W8_74891 + 1.2)), Value(1.4), add(sd_74883, Value(i_74890))}; invoke(t168955, NM(71), SITE(112538), t168956, uint32_t(5)); }); });
}
(void)(y_74887 = (y_74887 + hh_74892));
}
} }
(void)({ const Value t168957 = B12_74880; ({ const Value t168958[] = {Value(((-num(w_74881)) / 2.0)), Value((-y_74887)), w_74881, Value(y_74887), Value(0.24)}; invoke(t168957, NM(15), SITE(112539), t168958, uint32_t(5)); }); });
double R3_74888 = (num(w_74881) * 0.2);
(void)({ const Value t168959 = B12_74880; ({ const Value t168960[] = {listed({listed({Value((-R3_74888)), Value((-y_74887))}), listed({Value(((-R3_74888) * 1.2)), Value(((-y_74887) - (R3_74888 * 1.6))), Value(0.0), Value(((-y_74887) - (R3_74888 * 1.9)))}), listed({Value((R3_74888 * 1.2)), Value(((-y_74887) - (R3_74888 * 1.6))), Value(R3_74888), Value((-y_74887))})}), ({ const Value t168961 = B12_74880; ({ const Value t168962[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t168961, NM(101), SITE(112540), t168962, uint32_t(3)); }); })}; invoke(t168959, NM(245), SITE(112541), t168960, uint32_t(2)); }); });
(void)({ const Value t168963 = B12_74880; ({ const Value t168964[] = {listed({listed({Value(((-R3_74888) * 1.05)), Value(((-y_74887) - (R3_74888 * 0.7)))}), listed({Value((R3_74888 * 1.05)), Value(((-y_74887) - (R3_74888 * 0.7)))})})}; invoke(t168963, NM(48), SITE(112542), t168964, uint32_t(1)); }); });
if (truthy(get(B12_74880, NM(115), SITE(112543)))) {
(void)({ const Value t168965 = B12_74880; ({ const Value t168966[] = {Value(0.0), Value(((-y_74887) - R3_74888)), Value((R3_74888 * 3.0)), G.WARM18_2683, Value(0.5)}; invoke(t168965, NM(314), SITE(112544), t168966, uint32_t(5)); }); });
}
(void)({ const Value t168967 = B12_74880; ({ const Value t168968[] = {listed({listed({Value(0.0), Value(((-y_74887) - (R3_74888 * 1.9)))}), listed({Value(0.0), Value((((-y_74887) - (R3_74888 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168967, NM(48), SITE(112545), t168968, uint32_t(3)); }); });
return undefined;
}
// dive 88713
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75394 = c[0]; 
(void)({ const Value t170148 = E2_75394; ({ const Value t170149[] = {TX(8501), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170148, NM(448), SITE(113148), t170149, uint32_t(5)); }); });
if ((!truthy(get(E2_75394, NM(263), SITE(113149))) || less(get(E2_75394, NM(923), SITE(113150)), Value(0.3), 0))) {
return undefined;
}
double T4_75395 = 9.0; double u_75396 = Jmod(num(({ Value t170152 = get(E2_75394, NM(122), SITE(113151)); add(t170152, Value((5.0 * num(({ const Value t170150 = E2_75394; ({ const Value t170151[] = {Value(4.0)}; invoke(t170150, NM(126), SITE(113152), t170151, uint32_t(1)); }); }))))); })), T4_75395); double F6_75397 = 3.9;
Value o_75398 = made(SHAPE(1863), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75396 < 2.4)) {
(void)({ const Value t170153 = E2_75394; ({ const Value t170154[] = {Value(1.0), ({ const Value t170155[] = {Value((-0.4)), Value(2.0), ({ const Value t170156[] = {Value((u_75396 / 1.6))}; call(G.clamp4_222, undefined, t170156, uint32_t(1)); })}; call(G.mix3_223, undefined, t170155, uint32_t(3)); }), ({ Obj* t170157 = object(5); copyInto(t170157, o_75398); t170157->put(NM(113), ((u_75396 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170157->put(NM(111), ((u_75396 < 1.6) ? Value((u_75396 * 5.0)) : ({ 0.0; undefined; }))); t170157->put(NM(114), Value(1.0)); t170157->put(NM(635), Value(7.55)); Value{t170157}; })}; invoke(t170153, NM(909), SITE(113153), t170154, uint32_t(3)); }); });
} else {
if ((u_75396 < (2.4 + F6_75397))) {
{
double q2_75399 = (u_75396 - 2.4); double y_75400 = ((7.55 + (1.2 * q2_75399)) - (((G.G8_2702 / 2.0) * q2_75399) * q2_75399)); const Value t170158 = get(E2_75394, NM(988), SITE(113154)); needObject(t170158); Value c2_75401 = get(t170158, NM(128), SITE(113155));
if ((y_75400 > (-0.6))) {
{
(void)({ const Value t170159 = c2_75401; invoke(t170159, NM(31), SITE(113156), nullptr, uint32_t(0)); });
(void)({ const Value t170160 = c2_75401; ({ const Value t170161[] = {({ const Value t170162 = get(E2_75394, NM(633), SITE(113157)); ({ const Value t170163[] = {Value((2.1 + (0.5 * q2_75399)))}; invoke(t170162, NM(83), SITE(113158), t170163, uint32_t(1)); }); }), ({ const Value t170164 = get(E2_75394, NM(633), SITE(113159)); ({ const Value t170165[] = {Value((y_75400 + 0.9))}; invoke(t170164, NM(241), SITE(113160), t170165, uint32_t(1)); }); })}; invoke(t170160, NM(180), SITE(113161), t170161, uint32_t(2)); }); });
(void)({ const Value t170166 = c2_75401; ({ const Value t170167[] = {Value((((q2_75399 / F6_75397) * M_PI) * 3.0))}; invoke(t170166, NM(556), SITE(113162), t170167, uint32_t(1)); }); });
(void)({ const Value t170168 = E2_75394; ({ const Value t170169[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75394, NM(235), SITE(113163))))), ({ Obj* t170170 = object(3); copyInto(t170170, o_75398); t170170->put(NM(113), TX(790)); t170170->put(NM(114), Value(1.0)); Value{t170170}; })}; invoke(t170168, NM(1596), SITE(113164), t170169, uint32_t(4)); }); });
(void)({ const Value t170171 = c2_75401; invoke(t170171, NM(38), SITE(113165), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170172 = E2_75394; ({ const Value t170173[] = {Value(2.0), Value((-1.6)), ({ Obj* t170174 = object(3); copyInto(t170174, o_75398); t170174->put(NM(113), TX(60)); t170174->put(NM(114), Value(1.0)); Value{t170174}; })}; invoke(t170172, NM(909), SITE(113166), t170173, uint32_t(3)); }); });
return undefined;
}
// sum2 91257
Value w12505(const Call& c) { (void)c;     Value q2_75760 = c[0]; 
return Value(Jmod(Jround(num(get(q2_75760, NM(95), SITE(113593)))), 1000.0));
}
// begin2 92688
Value w12595(const Call& c) { Globals& G = *now_; (void)c;     Value K_76285 = c[0]; Value i_76286 = c[1]; Value T4_76287 = c[2]; 
(void)({ const double t172403 = 0.9; set(get(K_76285, NM(128), SITE(114474)), NM(162), Value(t172403), SITE(114475)); t172403; });
return ({ const Value t172404[] = {K_76285, get(T4_76287, NM(83), SITE(114476)), add(get(T4_76287, NM(8), SITE(114477)), Value(1.0)), get(T4_76287, NM(235), SITE(114478)), get(T4_76287, NM(48), SITE(114479))}; call(G.pen5_2241, undefined, t172404, uint32_t(5)); });
}
// relay 93257
Value w12632(const Call& c) { Globals& G = *now_; (void)c;     Value K_76475 = c[0]; Value i_76476 = c[1]; Value T4_76477 = c[2]; 
Value P14_76478 = ({ const Value t172913[] = {K_76475, i_76476, T4_76477}; call(G.begin2_2900, undefined, t172913, uint32_t(3)); }); Value mat5_76479 = ({ const Value t172914[] = {K_76475, T4_76477}; call(G.matOf_2917, undefined, t172914, uint32_t(2)); });
(void)({ const Value t172915 = P14_76478; ({ const Value t172916[] = {f3355(P14_76478, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t172915, NM(246), SITE(114790), t172916, uint32_t(3)); }); });
for (Walk t172917(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t172917.next();) { const Value t172918 = listOf(t172917.now()); Value y_76480 = element(t172918, 0.0); Value a2_76481 = element(t172918, 1.0); Value R3_76482 = element(t172918, 2.0);
(void)({ double t172920 = (less(a2_76481, Value(1.0), 0) ? 2.0 : (-2.0)); f3353(K_76475, P14_76478, t172920, y_76480, R3_76482, a2_76481, ({ const Value t172919[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76479, undefined, t172919, uint32_t(1)); }), undefined); });
}
(void)({ const Value t172921[] = {K_76475, P14_76478, Value(0.0), Value(53.0)}; call(G.blinker_2918, undefined, t172921, uint32_t(4)); });
(void)({ const Value t172922 = P14_76478; ({ const Value t172923[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t172924[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76479, undefined, t172924, uint32_t(1)); })}; invoke(t172922, NM(82), SITE(114791), t172923, uint32_t(5)); }); });
(void)({ const Value t172925 = P14_76478; ({ const Value t172926[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t172927[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_76479, undefined, t172927, uint32_t(1)); })}; invoke(t172925, NM(82), SITE(114792), t172926, uint32_t(5)); }); });
return undefined;
}
// sw 94173
double f12735(double i_77014, Value K_77003, Value a2_77005) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_77003, NM(123), SITE(115409))) * 1.3) + (i_77014 * 0.8))), a2_77005))));
}
// lovehotel 97271
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77816 = c[0]; Value i_77817 = c[1]; Value T4_77818 = c[2]; 
Value P14_77819 = ({ const Value t175560[] = {K_77816, T4_77818}; call(G.at6_3072, undefined, t175560, uint32_t(2)); }); Value f3_77820 = ({ const Value t175561[] = {K_77816}; call(G.near6_2238, undefined, t175561, uint32_t(1)); }); Value s2_77821 = get(i_77817, NM(106), SITE(116152)); Value q2_77822 = ({ Value t175563 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175563, ({ const Value t175562[] = {s2_77821, Value(3.0)}; call(G.mod2_3019, undefined, t175562, uint32_t(2)); })); }); Value wall4_77823 = ({ const Value t175564[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77820, undefined, t175564, uint32_t(1)); }); Value top2_77824 = ({ const Value t175565[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77820, undefined, t175565, uint32_t(1)); });
(void)({ const Value t175566 = P14_77819; ({ const Value t175567[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77823}; invoke(t175566, NM(82), SITE(116153), t175567, uint32_t(5)); }); });
(void)({ const Value t175568[] = {K_77816, P14_77819, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77821, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2972, undefined, t175568, uint32_t(10)); });
for (Walk t175569(listed({Value((-13.0)), Value(13.0)})); t175569.next();) { Value x_77825 = t175569.now();
{
(void)({ const Value t175570 = P14_77819; ({ const Value t175571[] = {Value((num(x_77825) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77823}; invoke(t175570, NM(82), SITE(116154), t175571, uint32_t(5)); }); });
(void)({ const Value t175572 = P14_77819; ({ const Value t175573[] = {listed({listed({Value((num(x_77825) - 3.0)), Value(17.0)}), listed({x_77825, Value(24.0)}), listed({add(x_77825, Value(3.0)), Value(17.0)})}), top2_77824}; invoke(t175572, NM(245), SITE(116155), t175573, uint32_t(2)); }); });
}
}
(void)({ const Value t175574 = P14_77819; ({ const Value t175575[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77823}; invoke(t175574, NM(82), SITE(116156), t175575, uint32_t(5)); }); });
(void)({ const Value t175576 = P14_77819; ({ const Value t175577[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77824}; invoke(t175576, NM(245), SITE(116157), t175577, uint32_t(2)); }); });
{ double e_77826 = 0.0;
for (; (e_77826 < 8.0); (e_77826 = (e_77826 + 1.0))) {
(void)({ const Value t175579 = P14_77819; ({ const Value t175580[] = {Value(((-12.0) + (e_77826 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77823, Value(false)}; invoke(t175579, NM(82), SITE(116158), t175580, uint32_t(6)); }); });
} }
(void)({ const Value t175581[] = {K_77816, P14_77819, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8584), q2_77822, Value(object())}; call(G.plate3_2971, undefined, t175581, uint32_t(9)); });
(void)({ const Value t175582[] = {K_77816, P14_77819, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77822, Value(1.4)}; call(G.tube4_2243, undefined, t175582, uint32_t(5)); });
return undefined;
}
// rim 97920
Value w12930(const Call& c) { Globals& G = *now_; (void)c;     Value K_78281 = c[0]; Value P14_78282 = c[1]; Value a2_78283 = c[2]; Value b_78284 = c[3]; Value y_78285 = c[4]; Value seed2_78286 = c[5]; Value n3_78287 = c[6]; 
Value f3_78288 = ({ const Value t177007[] = {K_78281}; call(G.near6_2238, undefined, t177007, uint32_t(1)); });
{ Box* e_78289 = box(Value(0.0));
for (bool t177008 = false;; t177008 = true) { if (t177008) { e_78289 = box(e_78289->v); (e_78289->v = Value((num(e_78289->v) + 1.0)));
 } if (!less(e_78289->v, n3_78287, 0)) break;
{
double w_78290 = ({ double t177010 = ((num(b_78284) - num(a2_78283)) / num(n3_78287)); (t177010 * (0.42 + (0.22 * num(({ const Value t177009[] = {seed2_78286, e_78289->v, Value(11.0)}; call(G.hash_226, undefined, t177009, uint32_t(3)); }))))); });
Value x_78291 = add(a2_78283, Value((({ double t177011 = (num(b_78284) - num(a2_78283)); (t177011 * num(add(e_78289->v, Value(0.5)))); }) / num(n3_78287)))); double h4_78292 = (0.34 + (0.2 * num(({ const Value t177012[] = {seed2_78286, e_78289->v, Value(12.0)}; call(G.hash_226, undefined, t177012, uint32_t(3)); }))));
(void)({ const Value t177013 = P14_78282; ({ const Value t177014[] = {({ const Value t177015 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t177016[] = {Value(function(w12931, "", 2, {x_78291, Value(w_78290), seed2_78286, Value(reinterpret_cast<uint64_t>(e_78289), 0), y_78285, Value(h4_78292)}, 2))}; invoke(t177015, NM(16), SITE(116886), t177016, uint32_t(1)); }); }), ({ const Value t177017[] = {(truthy(({ const bool t177019 = less(get(K_78281, NM(332), SITE(116887)), Value(0.4), 1); !t177019 ? Value(t177019) : Value(double(i32(num(e_78289->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t177018 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t177018, Jmod(num(e_78289->v), 3.0)); }))}; call(f3_78288, undefined, t177017, uint32_t(1)); })}; invoke(t177013, NM(245), SITE(116888), t177014, uint32_t(2)); }); });
}
} }
return undefined;
}
// higanbana 98486
Value w12989(const Call& c) { Globals& G = *now_; (void)c;     Value K_78617 = c[0]; Value q2_78618 = c[1]; Value T4_78619 = c[2]; 
Value P14_78620 = ({ const Value t177894[] = {K_78617, T4_78619}; call(G.at7_3111, undefined, t177894, uint32_t(2)); }); Value f3_78621 = ({ const Value t177895[] = {K_78617}; call(G.near6_2238, undefined, t177895, uint32_t(1)); }); Value a2_78622 = ({ const Value t177896 = G.WHEN_2958; ({ const Value t177897[] = {({ const Value t177898[] = {K_78617}; call(G.dayOf2_2953, undefined, t177898, uint32_t(1)); })}; invoke(t177896, NM(3062), SITE(117385), t177897, uint32_t(1)); }); }); Value red_78623 = ({ const Value t177899[] = {listed({Value(214.0), Value(44.0), Value(48.0)})}; call(f3_78621, undefined, t177899, uint32_t(1)); }); Value l_78624 = Value(array()); double n3_78625 = 46.0;
if (less(a2_78622, Value(0.05), 0)) {
return ({ const Value t177900 = P14_78620; ({ const Value t177901[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.8)), Value(0.3)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.2), Value(0.3)})})}), ({ const Value t177902[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78621, undefined, t177902, uint32_t(1)); }), Value(1.0)}; invoke(t177900, NM(246), SITE(117386), t177901, uint32_t(3)); }); });
}
{ double e_78626 = 0.0;
for (; (e_78626 < n3_78625); (e_78626 = (e_78626 + 1.0))) {
(void)({ const Value t177904 = l_78624; ({ const Value t177905[] = {listed({listed({Value(((-9.0) + ((18.0 * num(({ double t177907 = e_78626; add(Value(t177907), ({ const Value t177906[] = {get(q2_78618, NM(110), SITE(117387)), Value(e_78626)}; call(G.hash_226, undefined, t177906, uint32_t(2)); })); }))) / n3_78625))), Value(0.0)}), listed({Value(((-9.0) + ((18.0 * num(({ double t177909 = e_78626; add(Value(t177909), ({ const Value t177908[] = {get(q2_78618, NM(110), SITE(117388)), Value(e_78626)}; call(G.hash_226, undefined, t177908, uint32_t(2)); })); }))) / n3_78625))), Value((0.4 + (0.12 * num(({ const Value t177910[] = {get(q2_78618, NM(110), SITE(117389)), Value(e_78626), Value(2.0)}; call(G.hash_226, undefined, t177910, uint32_t(3)); })))))})})}; invoke(t177904, NM(2), SITE(117390), t177905, uint32_t(1)); }); });
} }
(void)({ const Value t177911 = P14_78620; ({ const Value t177912[] = {l_78624, ({ const Value t177913[] = {listed({Value(104.0), Value(124.0), Value(77.0)})}; call(f3_78621, undefined, t177913, uint32_t(1)); }), Value(1.0)}; invoke(t177911, NM(246), SITE(117391), t177912, uint32_t(3)); }); });
for (Walk t177914(l_78624); t177914.next();) { const Value t177915 = listOf(t177914.now()); const Value t177916 = listOf(element(t177915, 0.0)); Value x_78627 = element(t177916, 0.0); const Value t177917 = listOf(element(t177915, 1.0)); Value y_78628 = element(t177917, 1.0);
{
(void)({ const Value t177918 = P14_78620; ({ const Value t177919[] = {listed({listed({Value((num(x_78627) - 0.15)), add(y_78628, Value(0.04))}), listed({Value((num(x_78627) - 0.1)), add(y_78628, Value(0.15))}), listed({x_78627, add(y_78628, Value(0.11))}), listed({add(x_78627, Value(0.1)), add(y_78628, Value(0.15))}), listed({add(x_78627, Value(0.15)), add(y_78628, Value(0.04))}), listed({x_78627, Value((num(y_78628) - 0.02))})}), red_78623, Value(false)}; invoke(t177918, NM(245), SITE(117392), t177919, uint32_t(3)); }); });
}
}
return undefined;
}
// kiosk 98649
Value w13006(const Call& c) { Globals& G = *now_; (void)c;     Value K_78754 = c[0]; Value q2_78755 = c[1]; Value T4_78756 = c[2]; 
(void)({ const Value t178257[] = {K_78754, ({ const Value t178258[] = {K_78754, T4_78756}; call(G.at7_3111, undefined, t178258, uint32_t(2)); }), Value(3.0), TX(8653), listed({Value(36.0), Value(92.0), Value(150.0)}), listed({listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(206.0), Value(70.0), Value(60.0)}), listed({Value(236.0), Value(190.0), Value(60.0)})}), get(q2_78755, NM(110), SITE(117599))}; call(G.stand4_3118, undefined, t178257, uint32_t(7)); });
return undefined;
}
// B8 99433
Value w13091(const Call& c) { (void)c;     Value w_79267 = c[0]; Value d_79268 = c[1]; Value h4_79269 = c[2]; Value m3_79270 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_79267, d_79268, h4_79269}), m3_79270});
}
// with 100520
Value w13164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79509 = c[0]; Value w_79510 = c[1]; Value h4_79511 = c[2]; Value st4_79512 = c[3]; Value f3_79513 = c[4]; 
return ({ Value t180096 = made(SHAPE(1927), {Value(0.0), Value(0.0), w_79510, h4_79511}); Value t180097 = get(self, NM(4), SITE(118642)); f1974(c2_79509, t180096, t180097, ({ Obj* t180094 = object(9); t180094->put(NM(53), Value(0.5)); t180094->put(NM(167), Value(0.0)); t180094->put(NM(586), Value(0.0)); t180094->put(NM(72), Value(0.0)); t180094->put(NM(123), get(self, NM(123), SITE(118643))); t180094->put(NM(122), ({ const Value t180095 = get(self, NM(102), SITE(118644)); !t180095.none() ? t180095 : Value(13.0); })); t180094->put(NM(450), Value(0.8)); copyInto(t180094, st4_79512); t180094->put(NM(1342), f3_79513); Value{t180094}; })); });
}
// mixc8 105490
Value w13485(const Call& c) { (void)c;     Value a2_81339 = c[0]; Value b_81340 = c[1]; Value t_81341 = c[2]; 
return listed({({ Value t183894 = element(a2_81339, 0.0); add(t183894, Value((({ Value t183893 = element(b_81340, 0.0); (num(t183893) - num(element(a2_81339, 0.0))); }) * num(t_81341)))); }), ({ Value t183896 = element(a2_81339, 1.0); add(t183896, Value((({ Value t183895 = element(b_81340, 1.0); (num(t183895) - num(element(a2_81339, 1.0))); }) * num(t_81341)))); }), ({ Value t183898 = element(a2_81339, 2.0); add(t183898, Value((({ Value t183897 = element(b_81340, 2.0); (num(t183897) - num(element(a2_81339, 2.0))); }) * num(t_81341)))); })});
}
// function 105805
Value w13525(const Call& c) { (void)c;   const Value a2_81555 = c.fn->held_()[0]; const Value b_81556 = c.fn->held_()[1];  Value d_81565 = c[0]; 
return Value((({ Value t184351 = ({ Value t184350 = get(d_81565, NM(1058), SITE(121123)); add(t184350, get(d_81565, NM(90), SITE(121124))); }); less(t184351, Value((num(a2_81555) - 60.0)), 1); }) && ({ double t184353 = ({ Value t184352 = get(d_81565, NM(1058), SITE(121125)); (num(t184352) - num(get(d_81565, NM(90), SITE(121126)))); }); less(Value(t184353), add(b_81556, Value(60.0)), 0); })));
}
// closed 105811
Value w13527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81567 = c[0]; Value b_81568 = c[1]; 
return ({ const Value t184357 = ({ const Value t184356[] = {get(self, NM(4), SITE(121129)), a2_81567, b_81568}; call(G.locksNear_2649, undefined, t184356, uint32_t(3)); }); ({ const Value t184358[] = {Value(function(w13528, "", 1, {}, 2))}; invoke(t184357, NM(16), SITE(121130), t184358, uint32_t(1)); }); });
}
// function 105815
Value w13530(const Call& c) { (void)c;   const Value s2_81570 = c.fn->held_()[0];  Value q2_81572 = c[0]; 
return Value((less(s2_81570, Value((num(get(q2_81572, NM(95), SITE(121145))) - 2.0)), 1) && less(s2_81570, add(get(q2_81572, NM(96), SITE(121146)), Value(2.0)), 0)));
}
// W8 105899
Value f13546(Value f3_81655, Value v_81656, Value S03_81636) { 
return listed({Value((num(({ double t184507 = Jmod(num(S03_81636), 4000.0); add(Value(t184507), get(f3_81655, NM(77), SITE(121294))); })) - num(S03_81636))), v_81656});
}
Value w13546(const Call& c) { (void)c; const Value S03_81636 = c.fn->held_()[0]; return Value(f13546(c[0], c[1], S03_81636)); }
// E2 106152
Value f13606(Value q2_81988, Value pt_81860, Value o_81977, double R3_81978) { 
return Value(function(w13607, "", 2, {pt_81860, q2_81988, o_81977, Value(R3_81978)}, 2));
}
// rib 106305
Value f13645(Value p_82197, Value q2_82198, double wd_82199, Value col_82200, Value C5_82146, Value d_82125, Value L3_82127) { Globals& G = *now_; 
Value m3_82201 = listed({Value((num(({ Value t185324 = element(p_82197, 0.0); add(t185324, element(q2_82198, 0.0)); })) / 2.0)), Value((num(({ Value t185325 = element(p_82197, 1.0); add(t185325, element(q2_82198, 1.0)); })) / 2.0)), Value((num(({ Value t185326 = element(p_82197, 2.0); add(t185326, element(q2_82198, 2.0)); })) / 2.0))}); Value n3_82202 = f13640(f13638(m3_82201, listed({element(C5_82146, 0.0), Value(({ Value t185327 = element(C5_82146, 1.0); (num(t185327) - (num(get(d_82125, NM(428), SITE(121651))) * 0.4)); })), element(C5_82146, 2.0)}))); Value t_82203 = f13640(f13639(f13638(q2_82198, p_82197), n3_82202)); double h4_82204 = (wd_82199 / 2.0);
(void)f13646(t_82203, col_82200, L3_82127, p_82197, h4_82204, q2_82198);
(void)({ Value t185329 = f13642(n3_82202, t_82203, 0.001); f13646(t185329, ({ const Value t185328[] = {col_82200, Value(0.74)}; call(G.dim7_3384, undefined, t185328, uint32_t(2)); }), L3_82127, p_82197, h4_82204, q2_82198); });
return undefined;
}
// lanterns 106488
Value w13709(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 106511
Value w13722(const Call& c) { (void)c;   const Value k_82505 = c.fn->held_()[0];  Value p_82519 = c[0]; Value o2_82520 = c[1]; Value y_82521 = c[2]; 
return ({ const Value t185685 = k_82505; ({ const Value t185686[] = {p_82519, o2_82520, Value((num(y_82521) - num(get(p_82519, NM(200), SITE(121909)))))}; invoke(t185685, NM(3138), SITE(121910), t185686, uint32_t(3)); }); });
}
// look 106678
Value w13750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82685 = (truthy(get(get(self, NM(554), SITE(122120)), NM(1585), SITE(122121))) ? (less(get(get(self, NM(554), SITE(122110)), NM(84), SITE(122111)), Value(0.0), 1) ? Value((num(get(get(self, NM(554), SITE(122106)), NM(95), SITE(122107))) - 20.0)) : add(get(get(self, NM(554), SITE(122108)), NM(96), SITE(122109)), Value(20.0))) : (({ Value t185909 = get(get(self, NM(554), SITE(122118)), NM(95), SITE(122119)); !equal(t185909, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185908 = get(get(self, NM(554), SITE(122112)), NM(95), SITE(122113)); add(t185908, get(get(self, NM(554), SITE(122114)), NM(96), SITE(122115))); })) / 2.0)) : get(get(self, NM(554), SITE(122116)), NM(1058), SITE(122117)))); Value n3_82686 = ({ const Value t185910 = get(self, NM(1302), SITE(122122)); ({ const Value t185911[] = {s2_82685}; invoke(t185910, NM(3147), SITE(122123), t185911, uint32_t(1)); }); });
if ((std::fabs((num(n3_82686) - num(get(self, NM(115), SITE(122124))))) > 0.04)) {
{
(void)({ const Value t185912 = n3_82686; set(self, NM(115), t185912, SITE(122125)); t185912; });
if (truthy(get(self, NM(1879), SITE(122126)))) {
(void)({ const Value t185915 = ({ const Value t185913 = get(self, NM(74), SITE(122127)); ({ const Value t185914[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t185913, NM(52), SITE(122128), t185914, uint32_t(1)); }); }); set(self, NM(1637), t185915, SITE(122129)); t185915; });
}
}
}
return undefined;
}
// function 108050
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83093 = c.fn->held_()[0];  Value c2_83094 = c[0]; 
Value f3_83095 = f3920(get(c2_83094, NM(1727), SITE(122712)), H6_83093);
if ((!truthy(lengthOf(get(f3_83095, NM(183), SITE(122713)), SITE(122714))) || !truthy(({ const Value t186577 = get(f3_83095, NM(183), SITE(122715)); ({ const Value t186578[] = {Value(function(w13835, "", 1, {}, 2))}; invoke(t186577, NM(55), SITE(122716), t186578, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186579 = get(get(c2_83094, NM(1727), SITE(122717)), NM(230), SITE(122718)); set(f3_83095, NM(230), t186579, SITE(122719)); t186579; });
(void)({ const Value t186581 = ({ Value t186580 = get(c2_83094, NM(1166), SITE(122720)); f4052(t186580, c2_83094, f3_83095, G.sheet4_3438, H6_83093); }); set(f3_83095, NM(1408), t186581, SITE(122721)); t186581; });
if (truthy(({ const Value t186582 = get(f3_83095, NM(183), SITE(122722)); ({ const Value t186583[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t186582, NM(55), SITE(122723), t186583, uint32_t(1)); }); }))) {
{

(void)({ const Value t186586 = ({ const Value t186584 = get(f3_83095, NM(183), SITE(122724)); ({ const Value t186585[] = {Value(function(w13838, "", 1, {}, 2))}; invoke(t186584, NM(52), SITE(122725), t186585, uint32_t(1)); }); }); set(f3_83095, NM(183), t186586, SITE(122726)); t186586; });
if (!truthy(({ const Value t186587 = get(f3_83095, NM(183), SITE(122727)); ({ const Value t186588[] = {Value(function(w13839, "", 1, {}, 2))}; invoke(t186587, NM(55), SITE(122728), t186588, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186590 = ({ Value t186589 = get(c2_83094, NM(1166), SITE(122729)); f4052(t186589, c2_83094, f3_83095, G.sheet4_3438, H6_83093); }); set(f3_83095, NM(1408), t186590, SITE(122730)); t186590; });
}
}
for (Walk t186591(get(f3_83095, NM(183), SITE(122731))); t186591.next();) { Value s2_83102 = t186591.now();
for (Walk t186592(listed({s2_83102, get(s2_83102, NM(249), SITE(122732)), get(s2_83102, NM(1169), SITE(122733))})); t186592.next();) { Value q2_83103 = t186592.now();
if (truthy(q2_83103)) {
(void)({ const Value t186593 = get(q2_83103, NM(128), SITE(122734)); set(q2_83103, NM(3093), t186593, SITE(122735)); t186593; });
}
}
}
return f3_83095;
}
// japan 110175
Value w13921(const Call& c) { (void)c;     Value R3_83362 = c[0]; 
return (truthy(get(R3_83362, NM(1639), SITE(123162))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// woods 110690
Value w13980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83613 = c[0]; Value z_83614 = c[1]; Value h4_83615 = c[2]; Value side7_83616 = c[3]; 
if (truthy(f3674(self, X_83613, z_83614, side7_83616))) {
return Value(0.0);
}
Value w_83617 = get(self, NM(4), SITE(123644)); const Value t187795 = listOf(({ const Value t187793 = w_83617; ({ const Value t187794[] = {X_83613}; invoke(t187793, NM(400), SITE(123645), t187794, uint32_t(1)); }); })); Value a2_83618 = element(t187795, 0.0); Value b_83619 = element(t187795, 1.0); Value t_83620 = element(t187795, 2.0); Value A3_83621 = element(get(get(self, NM(78), SITE(123646)), NM(372), SITE(123647)), a2_83618); Value B12_83622 = element(get(get(self, NM(78), SITE(123648)), NM(372), SITE(123649)), b_83619);
Box* k_83623 = box(Value(0.0));

(void)f13981(A3_83621, Value((1.0 - num(t_83620))), side7_83616, w_83617, X_83613, z_83614, h4_83615, k_83623);
(void)f13981(B12_83622, t_83620, side7_83616, w_83617, X_83613, z_83614, h4_83615, k_83623);
return Value(({ double t187798 = ({ Value t187797 = k_83623->v; (num(t187797) * num(({ const Value t187796[] = {z_83614, Value(78.0), Value(130.0)}; call(G.ease_225, undefined, t187796, uint32_t(3)); }))); }); Jmax(t187798, f3660(self, X_83613, z_83614, h4_83615, side7_83616)); }));
}
// function 111226
Value w14102(const Call& c) { (void)c;   const Value i_84162 = c.fn->held_()[0]; const Value s2_84163 = c.fn->held_()[1]; const Value f3_84165 = c.fn->held_()[2];  Value o_84167 = c[0]; 
return Value(((!equal(o_84167, i_84162) && less(get(o_84167, NM(77), SITE(124743)), Value(Jmax(num(s2_84163), num(f3_84165))), 0)) && less(get(o_84167, NM(75), SITE(124744)), Value(Jmin(num(s2_84163), num(f3_84165))), 1)));
}
// f3 111259
Value w14113(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C5_84144 = c.fn->held_()[0]; const Value o_84177 = c.fn->held_()[1];  Value X_84211 = c[0]; 
Value p_84212 = ({ const Value t189045[] = {X_84211}; call(C5_84144, undefined, t189045, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t189046 = self; ({ const Value t189047[] = {p_84212, ({ const Value t189048[] = {p_84212}; call(o_84177, undefined, t189048, uint32_t(1)); })}; invoke(t189046, NM(2169), SITE(124781), t189047, uint32_t(2)); }); })) - 0.15)));
}
// row 111978
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84958 = c[0]; Value out10_84959 = c[1]; Value solid3_84960 = c[2]; 
Value c2_84961 = get(i_84958, NM(1729), SITE(126363)); Value V3_84962 = Value(array()); double n3_84963 = 5.0; double W8_84964 = 50.0; Value off3_84965 = ({ const Value t190456 = get(i_84958, NM(854), SITE(126364)); truthy(t190456) ? t190456 : Value(11.0); }); Value kw_84966 = ({ const Value t190457 = get(i_84958, NM(1290), SITE(126365)); truthy(t190457) ? t190457 : Value(3.0); }); Value bodies7_84967 = solid3_84960;
Value u_84969 = Value(function(w14211, "u", 1, {c2_84961}, 2)); Value L3_84970 = ({ const Value t190458[] = {Value(120.0)}; construct(G.Heap_3588, t190458, uint32_t(1)); });
if (!truthy(bodies7_84967)) {
{ double j_84973 = 0.0;
for (; (j_84973 < n3_84963); (j_84973 = (j_84973 + 1.0))) {
{
Value a2_84974 = ({ const Value t190460 = self; ({ const Value t190461[] = {({ Value t190462 = get(i_84958, NM(83), SITE(126366)); add(t190462, Value(((W8_84964 * j_84973) / n3_84963))); }), out10_84959}; invoke(t190460, NM(173), SITE(126367), t190461, uint32_t(2)); }); }); Value b_84975 = ({ const Value t190463 = self; ({ const Value t190464[] = {({ Value t190465 = get(i_84958, NM(83), SITE(126368)); add(t190465, Value(((W8_84964 * (j_84973 + 1.0)) / n3_84963))); }), out10_84959}; invoke(t190463, NM(173), SITE(126369), t190464, uint32_t(2)); }); }); double ma_84976 = ((-25.0) + ((W8_84964 * j_84973) / n3_84963)); double mb_84977 = ((-25.0) + ((W8_84964 * (j_84973 + 1.0)) / n3_84963)); double ua_84978 = (less(get(i_84958, NM(84), SITE(126370)), Value(0.0), 0) ? f14211(Value(ma_84976), c2_84961) : f14211(Value((-ma_84976)), c2_84961)); double ub_84979 = (less(get(i_84958, NM(84), SITE(126371)), Value(0.0), 0) ? f14211(Value(mb_84977), c2_84961) : f14211(Value((-mb_84977)), c2_84961));
if (truthy(({ const bool t190471 = ((Jmax(ua_84978, ub_84979) < 0.0) || (Jmin(ua_84978, ub_84979) > 1.0)); t190471 ? Value(t190471) : ({ const Value t190470 = get(i_84958, NM(97), SITE(126372)); !truthy(t190470) ? t190470 : Value(({ double t190469 = std::fabs((less(get(i_84958, NM(84), SITE(126377)), Value(0.0), 0) ? (((ma_84976 + mb_84977) / 2.0) - (num(({ Value t190466 = element(get(i_84958, NM(97), SITE(126373)), 0.0); add(t190466, element(get(i_84958, NM(97), SITE(126374)), 1.0)); })) / 2.0)) : (((ma_84976 + mb_84977) / 2.0) + (num(({ Value t190467 = element(get(i_84958, NM(97), SITE(126375)), 0.0); add(t190467, element(get(i_84958, NM(97), SITE(126376)), 1.0)); })) / 2.0)))); (t190469 > (({ Value t190468 = element(get(i_84958, NM(97), SITE(126378)), 1.0); (num(t190468) - num(element(get(i_84958, NM(97), SITE(126379)), 0.0))); }) / 2.0)); })); }); }))) {
continue;
}
(void)({ const Value t190472 = V3_84962; ({ Arr* t190473 = array(18); spread(t190473, f14212(a2_84974, get(c2_84961, NM(224), SITE(126380)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ua_84978)); t190473->push(Value(1.0)); spread(t190473, f14212(b_84975, get(c2_84961, NM(224), SITE(126381)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ub_84979)); t190473->push(Value(1.0)); spread(t190473, f14212(b_84975, get(c2_84961, NM(225), SITE(126382)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ub_84979)); t190473->push(Value(0.0)); spread(t190473, f14212(a2_84974, get(c2_84961, NM(224), SITE(126383)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ua_84978)); t190473->push(Value(1.0)); spread(t190473, f14212(b_84975, get(c2_84961, NM(225), SITE(126384)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ub_84979)); t190473->push(Value(0.0)); spread(t190473, f14212(a2_84974, get(c2_84961, NM(225), SITE(126385)), out10_84959, i_84958, off3_84965)); t190473->push(Value(ua_84978)); t190473->push(Value(0.0)); const Value t190473r = invoke(t190472, NM(2), SITE(126386), t190473->a, uint32_t(t190473->n)); keep(t190473); t190473r; }); });
double w_84981 = ({ Value t190478 = ({ const Value t190474 = self; ({ const Value t190475[] = {a2_84974, f14210(a2_84974, i_84958, off3_84965)}; invoke(t190474, NM(2169), SITE(126387), t190475, uint32_t(2)); }); }); Jmin(num(t190478), num(({ const Value t190476 = self; ({ const Value t190477[] = {b_84975, f14210(b_84975, i_84958, off3_84965)}; invoke(t190476, NM(2169), SITE(126388), t190477, uint32_t(2)); }); }))); });
if ((w_84981 < (-0.04))) {
{
Value A3_84984 = f14212(a2_84974, Value(0.0), out10_84959, i_84958, off3_84965); Value B12_84985 = f14212(b_84975, Value(0.0), out10_84959, i_84958, off3_84965);
(void)({ const Value t190479 = self; ({ const Value t190480[] = {V3_84962, element(A3_84984, 0.0), element(A3_84984, 2.0), Value(ua_84978), element(B12_84985, 0.0), element(B12_84985, 2.0), Value(ub_84979), element(A3_84984, 1.0), ({ Value t190481 = element(A3_84984, 1.0); add(t190481, get(c2_84961, NM(224), SITE(126389))); }), Value((w_84981 - 0.2)), c2_84961}; invoke(t190479, NM(131), SITE(126390), t190480, uint32_t(11)); }); });
}
}
}
} }
}
if (!truthy(bodies7_84967)) {
{
Value sg_84986 = get(i_84958, NM(84), SITE(126391)); Value q2_84987 = ({ const Value t190482 = self; ({ const Value t190483[] = {add(get(i_84958, NM(83), SITE(126392)), Value(25.0)), out10_84959}; invoke(t190482, NM(173), SITE(126393), t190483, uint32_t(2)); }); }); Value g_84988 = ({ const Value t190484[] = {Value((({ Value t190489 = ({ const Value t190485 = get(self, NM(4), SITE(126394)); ({ const Value t190486[] = {add(get(i_84958, NM(83), SITE(126395)), Value(31.0))}; invoke(t190485, NM(40), SITE(126396), t190486, uint32_t(1)); }); }); (num(t190489) - num(({ const Value t190487 = get(self, NM(4), SITE(126397)); ({ const Value t190488[] = {add(get(i_84958, NM(83), SITE(126398)), Value(19.0))}; invoke(t190487, NM(40), SITE(126399), t190488, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp4_222, undefined, t190484, uint32_t(3)); });
(void)({ const Value t190490 = self; ({ const Value t190491[] = {i_84958, Value(function(w14213, "", 2, {i_84958, sg_84986, out10_84959, off3_84965, self}, 2)), Value(25.0), listed({Value((num(get(q2_84987, NM(115), SITE(126400))) * num(g_84988))), Value(((-num(get(q2_84987, NM(128), SITE(126401)))) * num(g_84988)))}), Value(10.0), u_84969}; invoke(t190490, NM(3205), SITE(126402), t190491, uint32_t(6)); }); });
}
}
if (truthy(bodies7_84967)) {
return undefined;
}
if (truthy(lengthOf(V3_84962, SITE(126403)))) {
(void)({ const Value t190495 = ({ const Value t190492 = get(self, NM(312), SITE(126404)); ({ const Value t190493[] = {TX(2420), ({ const Value t190494[] = {V3_84962}; construct(global(NM(510), SITE(126405)), t190494, uint32_t(1)); })}; invoke(t190492, NM(1733), SITE(126406), t190493, uint32_t(2)); }); }); set(i_84958, NM(235), t190495, SITE(126407)); t190495; });
}
if (truthy(get(i_84958, NM(644), SITE(126408)))) {
return undefined;
}
for (Walk t190496(({ const Value t190498 = get(c2_84961, NM(341), SITE(126409)); truthy(t190498) ? t190498 : Value(array()); })); t190496.next();) { const Value t190497 = listOf(t190496.now()); Value m3_84993 = element(t190497, 0.0); Value h4_84994 = element(t190497, 1.0); Value q2_84995 = element(t190497, 2.0); Value s2_84996 = element(t190497, 3.0); Value q0_84997 = element(t190497, 4.0);
{
bool face4_84998 = (less(get(i_84958, NM(84), SITE(126410)), Value(0.0), 0) ? less(s2_84996, Value(0.0), 1) : less(s2_84996, Value(0.0), 0)); Value X_84999 = ({ Value t190499 = add(get(i_84958, NM(83), SITE(126411)), Value(25.0)); add(t190499, (less(get(i_84958, NM(84), SITE(126412)), Value(0.0), 0) ? m3_84993 : Value((-num(m3_84993))))); });
if (((!face4_84998 || less(X_84999, get(i_84958, NM(83), SITE(126413)), 0)) || less(X_84999, add(get(i_84958, NM(83), SITE(126414)), Value(50.0)), 1))) {
continue;
}
Value p_85000 = ({ const Value t190500 = self; ({ const Value t190501[] = {X_84999, out10_84959}; invoke(t190500, NM(173), SITE(126415), t190501, uint32_t(2)); }); }); Value o_85001 = f14210(p_85000, i_84958, off3_84965); Value o2_85002 = add(o_85001, Value((num(get(i_84958, NM(84), SITE(126416))) * 10.0))); Value eave_85006 = (less(h4_84994, Value(4.0), 1) ? Value((num(h4_84994) - 0.35)) : h4_84994);
if (less(h4_84994, Value(4.0), 1)) {
{
(void)f14216(Value((-0.5)), Value(2.9), f14215(({ const Value t190502 = q0_84997; truthy(t190502) ? t190502 : q2_84995; }), 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
(void)f14216(Value(2.9), eave_85006, f14215(q2_84995, 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
(void)f14216(eave_85006, h4_84994, f14215(q2_84995, 0.5), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
}
} else {
(void)f14216(Value((-0.5)), h4_84994, f14215(q2_84995, 0.82), i_84958, L3_84970, o2_85002, o_85001, kw_84966, p_85000, out10_84959);
}
if (less(h4_84994, Value(5.0), 1)) {
{
Value P14_85014 = ({ const Value t190503 = self; ({ const Value t190504[] = {Value((num(X_84999) - 0.05)), out10_84959}; invoke(t190503, NM(173), SITE(126417), t190504, uint32_t(2)); }); }); Value O2_85015 = f14210(P14_85014, i_84958, off3_84965); Value W22_85016 = listed({Value(58.0), Value(68.0), Value(76.0)});
{ double f3_85021 = 1.0;
for (; less(Value(((f3_85021 * 3.0) + 2.4)), h4_84994, 0); (f3_85021 = (f3_85021 + 1.0))) {
for (Walk t190506(listed({Value(2.2), Value(6.2)})); t190506.next();) { Value v_85022 = t190506.now();
if (less(({ const Value t190507[] = {Value(double(i32(num(X_84999)) | i32(0.0))), Value(f3_85021), v_85022}; call(G.hash_226, undefined, t190507, uint32_t(3)); }), Value(0.8), 0)) {
if (less(get(i_84958, NM(84), SITE(126418)), Value(0.0), 0)) { (void)({ const Value t190508 = L3_84970; ({ const Value t190509[] = {({ Value t190510 = add(v_85022, Value(1.3)); f14217(t190510, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959); }), f14217(v_85022, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959), f14217(v_85022, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959), ({ Value t190511 = add(v_85022, Value(1.3)); f14217(t190511, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959); }), W22_85016, kw_84966}; invoke(t190508, NM(1626), SITE(126419), t190509, uint32_t(6)); }); });
 } else { (void)({ const Value t190512 = L3_84970; ({ const Value t190513[] = {f14217(v_85022, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959), ({ Value t190514 = add(v_85022, Value(1.3)); f14217(t190514, ((f3_85021 * 3.0) + 0.6), P14_85014, O2_85015, i_84958, out10_84959); }), ({ Value t190515 = add(v_85022, Value(1.3)); f14217(t190515, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959); }), f14217(v_85022, ((f3_85021 * 3.0) + 2.0), P14_85014, O2_85015, i_84958, out10_84959), W22_85016, kw_84966}; invoke(t190512, NM(1626), SITE(126420), t190513, uint32_t(6)); }); });
 }
}
}
} }
}
}
}
}
if (truthy(get(L3_84970, NM(115), SITE(126421)))) {
(void)({ const Value t190519 = ({ const Value t190516 = get(self, NM(312), SITE(126422)); ({ const Value t190517[] = {TX(1763), ({ const Value t190518 = L3_84970; invoke(t190518, NM(629), SITE(126423), nullptr, uint32_t(0)); })}; invoke(t190516, NM(1733), SITE(126424), t190517, uint32_t(2)); }); }); set(i_84958, NM(253), t190519, SITE(126425)); t190519; });
}
return undefined;
}
// bolt 112519
Value w14258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85237 = c[0]; Value time_85238 = c[1]; Value dark5_85239 = c[2]; 
double on13_85240 = Jmax(0.0, Jmin(1.0, ((num(dark5_85239) - 0.25) / 0.55)));
if ((on13_85240 < 0.05)) {
return Value(0.0);
}
double P14_85241 = 5.5; double n3_85243 = std::floor(({ double t191318 = (num(time_85238) / P14_85241); (t191318 + f14259(1.0, e_85237)); })); double u_85244 = ({ double t191320 = ((({ double t191319 = (num(time_85238) / P14_85241); (t191319 + f14259(1.0, e_85237)); }) - n3_85243) * P14_85241); (t191320 - (4.0 * f14259((n3_85243 + 2.0), e_85237))); });
if ((((f14259((n3_85243 + 9.0), e_85237) > 0.62) || (u_85244 < 0.0)) || (u_85244 > 0.7))) {
return Value(0.0);
}
return Value((on13_85240 * ((Jmin(1.0, (u_85244 / 0.05)) * std::exp(((-u_85244) * 6.0))) + ((u_85244 > 0.32) ? (0.5 * std::exp(((-(u_85244 - 0.32)) * 9.0))) : 0.0))));
}
// function 113886
Value w14310(const Call& c) { (void)c;   const double cr_85428 = num(c.fn->held_()[0]); const Value x02_85431 = c.fn->held_()[1]; const double sr_85429 = num(c.fn->held_()[2]);  Value v_85437 = c[0]; Value i_85438 = c[1]; 
return Value(({ double t191650 = (num(v_85437) * cr_85428); (t191650 - (num(element(x02_85431, i_85438)) * sr_85429)); }));
}
// back 114162
Value w14338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85555 = c[0]; 
(void)({ const Value t191835 = P14_85555; ({ const Value t191836[] = {({ const Value t191837[] = {Value((-73.0)), Value(45.6), Value(73.0), Value(47.4)}; call(G.bx_3628, undefined, t191837, uint32_t(4)); }), TX(2510)}; invoke(t191835, NM(181), SITE(127555), t191836, uint32_t(2)); }); });
(void)({ const Value t191838[] = {P14_85555, TX(8826), TX(8827)}; call(G.line5_3651, undefined, t191838, uint32_t(3)); });
(void)({ const Value t191839 = P14_85555; ({ const Value t191840[] = {({ const Value t191841[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3628, undefined, t191841, uint32_t(4)); }), TX(2510)}; invoke(t191839, NM(96), SITE(127556), t191840, uint32_t(2)); }); });
(void)({ const Value t191842[] = {P14_85555, listed({listed({Value(60.5), Value(56.0)}), listed({Value(71.5), Value(56.0)}), listed({Value(71.5), Value(79.0)}), listed({Value(60.5), Value(79.0)})}), TX(8828), Value(true), Value(0.8)}; call(G.lam_6673, undefined, t191842, uint32_t(5)); });
(void)({ const Value t191843 = P14_85555; ({ const Value t191844[] = {({ const Value t191845[] = {Value((-6.0)), Value(62.0), Value(6.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t191845, uint32_t(5)); }), TX(1423)}; invoke(t191843, NM(181), SITE(127557), t191844, uint32_t(2)); }); });
return undefined;
}
// vents2 115035
Value w14402(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85709 = c[0]; Value x02_85710 = c[1]; Value x12_85711 = c[2]; Value y02_85712 = c[3]; Value y12_85713 = c[4]; Value n3_85714 = c[5]; Value t192687 = c[6]; if (t192687.undef()) t192687 = TX(1424); Value col_85715 = t192687; 
Value d_85716 = ({ const Value t192688[] = {x02_85710, y02_85712, x12_85711, y12_85713, Value(1.5)}; call(G.bx_3628, undefined, t192688, uint32_t(5)); });
(void)({ const Value t192689 = P14_85709; ({ const Value t192690[] = {d_85716, TX(2510), Value(0.55)}; invoke(t192689, NM(181), SITE(127795), t192690, uint32_t(3)); }); });
{ double i_85717 = 0.0;
for (; less(Value(i_85717), n3_85714, 0); (i_85717 = (i_85717 + 1.0))) {
{
Value y_85718 = ({ const Value t192692[] = {({ const Value t192693[] = {y02_85712, y12_85713, Value(((i_85717 + 0.5) / num(n3_85714)))}; call(G.I_3626, undefined, t192693, uint32_t(3)); })}; call(G.N4_3625, undefined, t192692, uint32_t(1)); });
(void)({ const Value t192694 = P14_85709; ({ const Value t192695[] = {glue({TX(1643), add(x02_85710, Value(1.5)), TX(1), y_85718, TX(2502), Value((num(x12_85711) - 1.5)), TX(1), y_85718}), Value(1.3), col_85715, Value(0.9)}; invoke(t192694, NM(183), SITE(127796), t192695, uint32_t(4)); }); });
}
} }
return undefined;
}
// lid 116686
Value w14525(const Call& c) { (void)c;     Value P14_85972 = c[0]; 
Value t_85973 = TX(8994);
(void)({ const Value t194421 = P14_85972; ({ const Value t194422[] = {t_85973, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194421, NM(181), SITE(128285), t194422, uint32_t(2)); }); });
(void)({ const Value t194423 = P14_85972; ({ const Value t194424[] = {t_85973, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194423, NM(236), SITE(128286), t194424, uint32_t(4)); }); });
return undefined;
}
// face 117029
Value w14549(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86049 = c[0]; 
(void)({ const Value t194746 = P14_86049; ({ const Value t194747[] = {({ const Value t194748[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3628, undefined, t194748, uint32_t(4)); }), TX(1424), Value(0.55)}; invoke(t194746, NM(181), SITE(128392), t194747, uint32_t(3)); }); });
return undefined;
}
// face 117470
Value w14591(const Call& c) { (void)c;     Value P14_86136 = c[0]; 
(void)({ const Value t195313 = P14_86136; ({ const Value t195314[] = {TX(9048), TX(2562), Value(0.9)}; invoke(t195313, NM(181), SITE(128567), t195314, uint32_t(3)); }); });
return undefined;
}
// back 118149
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86278 = c[0]; 
(void)({ const Value t196246[] = {P14_86278, ({ const Value t196247[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196247, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one6_3671, undefined, t196246, uint32_t(5)); });
(void)({ const Value t196248[] = {P14_86278, ({ const Value t196249[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan2_3630, undefined, t196249, uint32_t(7)); }), Value(function(w14628, "", 0, {P14_86278}, 2))}; call(G.inside9_3635, undefined, t196248, uint32_t(3)); });
(void)({ const Value t196250 = P14_86278; ({ const Value t196251[] = {({ const Value t196252[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan2_3630, undefined, t196252, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t196250, NM(181), SITE(128901), t196251, uint32_t(2)); }); });
(void)({ const Value t196253[] = {P14_86278, TX(46), ({ const Value t196254[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx_3628, undefined, t196254, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196253, uint32_t(3)); });
(void)({ const Value t196255[] = {P14_86278, TX(1857), ({ const Value t196256[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx_3628, undefined, t196256, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196255, uint32_t(3)); });
(void)({ const Value t196257 = P14_86278; ({ const Value t196258[] = {TX(1421), ({ const Value t196259[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx_3628, undefined, t196259, uint32_t(5)); })}; invoke(t196257, NM(257), SITE(128902), t196258, uint32_t(2)); }); });
(void)({ const Value t196260[] = {P14_86278, Value(25.0), Value(48.0), TX(2532), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump2_6676, undefined, t196260, uint32_t(7)); });
(void)({ const Value t196261 = P14_86278; ({ const Value t196262[] = {({ const Value t196263[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan2_3630, undefined, t196263, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196261, NM(183), SITE(128903), t196262, uint32_t(4)); }); });
(void)({ const Value t196264 = P14_86278; ({ const Value t196265[] = {({ const Value t196266[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t196266, uint32_t(5)); }), TX(2562)}; invoke(t196264, NM(181), SITE(128904), t196265, uint32_t(2)); }); });
(void)({ const Value t196267 = P14_86278; ({ const Value t196268[] = {({ const Value t196269[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx_3628, undefined, t196269, uint32_t(5)); }), TX(1596), Value(0.6)}; invoke(t196267, NM(96), SITE(128905), t196268, uint32_t(3)); }); });
(void)({ const Value t196270 = P14_86278; ({ const Value t196271[] = {TX(2524), ({ const Value t196272[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx_3628, undefined, t196272, uint32_t(5)); })}; invoke(t196270, NM(257), SITE(128906), t196271, uint32_t(2)); }); });
return undefined;
}
// face 118543
Value w14663(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)f4618(P14_86354);
(void)({ const Value t196638 = P14_86354; ({ const Value t196639[] = {({ const Value t196640[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196640, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196638, NM(181), SITE(129013), t196639, uint32_t(3)); }); });
return undefined;
}
// function 118869
Value w14697(const Call& c) { (void)c;   const Value P14_86410 = c.fn->held_()[0];   
return f4603(P14_86410, 124.0, 138.0, 112.0);
}
// at14 121105
Value f14782(Value i_86986, Value shut3_86980, Value a2_86979, Value n3_86981) { 
return (truthy(shut3_86980) ? element(a2_86979, Jmod(num(add(i_86986, n3_86981)), num(n3_86981))) : element(a2_86979, Jmax(0.0, Jmin((num(n3_86981) - 1.0), num(i_86986)))));
}
// rear 122870
Value w14869(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87422 = c[0]; 
(void)({ const Value t205165 = P14_87422; ({ const Value t205166[] = {TX(10736), Value(0.9), TX(1423), Value(1.0)}; invoke(t205165, NM(1805), SITE(131892), t205166, uint32_t(4)); }); });
(void)({ const Value t205167 = P14_87422; ({ const Value t205168[] = {({ const Value t205169[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3786, undefined, t205169, uint32_t(4)); }), TX(2531)}; invoke(t205167, NM(96), SITE(131893), t205168, uint32_t(2)); }); });
(void)({ const Value t205170 = P14_87422; ({ const Value t205171[] = {({ const Value t205172[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov2_3786, undefined, t205172, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t205170, NM(1806), SITE(131894), t205171, uint32_t(4)); }); });
(void)({ const Value t205173[] = {P14_87422, ({ const Value t205174[] = {TX(10737)}; call(G.run4_3785, undefined, t205174, uint32_t(1)); }), Value(2.5), TX(1423)}; call(G.tube6_3808, undefined, t205173, uint32_t(4)); });
(void)({ const Value t205175[] = {P14_87422, TX(10738), Value(3.8), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t205175, uint32_t(5)); });
(void)({ const Value t205176 = P14_87422; ({ const Value t205177[] = {({ const Value t205178[] = {TX(10739)}; call(G.half2_3782, undefined, t205178, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205176, NM(181), SITE(131895), t205177, uint32_t(2)); }); });
(void)({ const Value t205179 = P14_87422; ({ const Value t205180[] = {({ const Value t205181[] = {TX(10740)}; call(G.shut_3784, undefined, t205181, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205179, NM(1806), SITE(131896), t205180, uint32_t(4)); }); });
(void)({ const Value t205182 = P14_87422; ({ const Value t205183[] = {({ const Value t205184[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box6_3787, undefined, t205184, uint32_t(5)); }), TX(1424)}; invoke(t205182, NM(96), SITE(131897), t205183, uint32_t(2)); }); });
(void)({ const Value t205185 = P14_87422; ({ const Value t205186[] = {TX(10741), Value(0.4), TX(1423), Value(0.6)}; invoke(t205185, NM(1805), SITE(131898), t205186, uint32_t(4)); }); });
(void)({ const Value t205187[] = {P14_87422, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205187, uint32_t(3)); });
(void)({ const Value t205188[] = {P14_87422, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3800, undefined, t205188, uint32_t(2)); });
(void)({ const Value t205189[] = {P14_87422, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3800, undefined, t205189, uint32_t(2)); });
(void)({ const Value t205190[] = {P14_87422, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_3802}; call(G.limb4_3800, undefined, t205190, uint32_t(3)); });
(void)({ const Value t205191[] = {P14_87422, ({ const Value t205192[] = {TX(10742)}; call(G.half2_3782, undefined, t205192, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_3801, undefined, t205191, uint32_t(4)); });
(void)({ const Value t205193[] = {P14_87422, Value(143.0)}; call(G.hat2_3803, undefined, t205193, uint32_t(2)); });
(void)({ const Value t205194 = P14_87422; ({ const Value t205195[] = {({ const Value t205196[] = {TX(10743)}; call(G.half2_3782, undefined, t205196, uint32_t(1)); }), TX(10744)}; invoke(t205194, NM(181), SITE(131899), t205195, uint32_t(2)); }); });
(void)({ const Value t205197 = P14_87422; ({ const Value t205198[] = {({ const Value t205199[] = {TX(10743)}; call(G.half2_3782, undefined, t205199, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t205197, NM(236), SITE(131900), t205198, uint32_t(4)); }); });
(void)({ const Value t205200 = P14_87422; ({ const Value t205201[] = {({ const Value t205202[] = {TX(10745)}; call(G.shut_3784, undefined, t205202, uint32_t(1)); }), TX(1424)}; invoke(t205200, NM(96), SITE(131901), t205201, uint32_t(2)); }); });
(void)({ const Value t205203 = P14_87422; ({ const Value t205204[] = {({ const Value t205205[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov2_3786, undefined, t205205, uint32_t(3)); }), TX(1423)}; invoke(t205203, NM(96), SITE(131902), t205204, uint32_t(2)); }); });
for (Walk t205206(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t205206.next();) { const Value t205207 = listOf(t205206.now()); Value x_87424 = element(t205207, 0.0); Value y_87425 = element(t205207, 1.0);
{
(void)({ const Value t205208 = P14_87422; ({ const Value t205209[] = {({ const Value t205210[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205210, uint32_t(3)); }), TX(1423)}; invoke(t205208, NM(181), SITE(131903), t205209, uint32_t(2)); }); });
(void)({ const Value t205211 = P14_87422; ({ const Value t205212[] = {({ const Value t205213[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205213, uint32_t(3)); }), Value((num(y_87425) - 5.0)), add(y_87425, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205211, NM(236), SITE(131904), t205212, uint32_t(4)); }); });
(void)({ const Value t205214 = P14_87422; ({ const Value t205215[] = {({ const Value t205216[] = {x_87424, y_87425, Value(5.0)}; call(G.ov2_3786, undefined, t205216, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t205214, NM(183), SITE(131905), t205215, uint32_t(4)); }); });
(void)({ const Value t205217 = P14_87422; ({ const Value t205218[] = {({ const Value t205219[] = {x_87424, Value((num(y_87425) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205219, uint32_t(3)); }), TX(1424)}; invoke(t205217, NM(181), SITE(131906), t205218, uint32_t(2)); }); });
(void)({ const Value t205220 = P14_87422; ({ const Value t205221[] = {({ const Value t205222[] = {x_87424, Value((num(y_87425) - 0.3)), Value(3.6)}; call(G.ov2_3786, undefined, t205222, uint32_t(3)); }), Value(0.4), TX(2531), Value(0.8)}; invoke(t205220, NM(183), SITE(131907), t205221, uint32_t(4)); }); });
}
}
(void)({ const Value t205223[] = {P14_87422, Value(32.2), Value(15.4)}; call(G.tread_3807, undefined, t205223, uint32_t(3)); });
(void)({ const Value t205224 = P14_87422; ({ const Value t205225[] = {TX(10746), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t205224, NM(1805), SITE(131908), t205225, uint32_t(4)); }); });
Value g_87423 = ({ const Value t205226[] = {TX(10747)}; call(G.half2_3782, undefined, t205226, uint32_t(1)); });
(void)({ const Value t205227 = P14_87422; ({ const Value t205228[] = {g_87423}; invoke(t205227, NM(181), SITE(131909), t205228, uint32_t(1)); }); });
(void)({ const Value t205229 = P14_87422; ({ const Value t205230[] = {g_87423, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.4), TX(1766), Value(0.15)}), listed({Value(0.8), TX(1355), Value(0.12)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t205229, NM(236), SITE(131910), t205230, uint32_t(4)); }); });
(void)({ const Value t205231 = P14_87422; ({ const Value t205232[] = {g_87423, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.25), TX(1766), Value(0.0)}), listed({Value(0.4), TX(1355), Value(0.35)}), listed({Value(0.55), TX(1766), Value(0.0)}), listed({Value(0.75), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t205231, NM(1804), SITE(131911), t205232, uint32_t(4)); }); });
(void)({ const Value t205233 = P14_87422; ({ const Value t205234[] = {g_87423, Value(0.45), TX(2505), Value(0.8)}; invoke(t205233, NM(183), SITE(131912), t205234, uint32_t(4)); }); });
(void)({ const Value t205235 = P14_87422; ({ const Value t205236[] = {({ const Value t205237[] = {TX(10748)}; call(G.half2_3782, undefined, t205237, uint32_t(1)); }), TX(1423)}; invoke(t205235, NM(181), SITE(131913), t205236, uint32_t(2)); }); });
(void)({ const Value t205238 = P14_87422; ({ const Value t205239[] = {({ const Value t205240[] = {TX(10749)}; call(G.arch2_3783, undefined, t205240, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.5)}; invoke(t205238, NM(183), SITE(131914), t205239, uint32_t(4)); }); });
(void)({ const Value t205241 = P14_87422; ({ const Value t205242[] = {({ const Value t205243[] = {TX(10750)}; call(G.shut_3784, undefined, t205243, uint32_t(1)); }), TX(1423)}; invoke(t205241, NM(96), SITE(131915), t205242, uint32_t(2)); }); });
(void)({ const Value t205244 = P14_87422; ({ const Value t205245[] = {TX(10751), Value(0.3), TX(1424), Value(0.6)}; invoke(t205244, NM(1805), SITE(131916), t205245, uint32_t(4)); }); });
(void)({ const Value t205246 = P14_87422; ({ const Value t205247[] = {({ const Value t205248[] = {TX(10752)}; call(G.half2_3782, undefined, t205248, uint32_t(1)); }), TX(10744)}; invoke(t205246, NM(181), SITE(131917), t205247, uint32_t(2)); }); });
(void)({ const Value t205249 = P14_87422; ({ const Value t205250[] = {({ const Value t205251[] = {TX(10752)}; call(G.half2_3782, undefined, t205251, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t205249, NM(236), SITE(131918), t205250, uint32_t(4)); }); });
(void)({ const Value t205252 = P14_87422; ({ const Value t205253[] = {({ const Value t205254[] = {TX(10752)}; call(G.half2_3782, undefined, t205254, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t205252, NM(183), SITE(131919), t205253, uint32_t(4)); }); });
(void)({ const Value t205255[] = {P14_87422, ({ const Value t205256[] = {TX(10753)}; call(G.run4_3785, undefined, t205256, uint32_t(1)); }), Value(1.2), TX(1423)}; call(G.tube6_3808, undefined, t205255, uint32_t(4)); });
(void)({ const Value t205257 = P14_87422; ({ const Value t205258[] = {({ const Value t205259[] = {TX(10754)}; call(G.run4_3785, undefined, t205259, uint32_t(1)); }), Value(1.6), TX(1423), Value(1.0)}; invoke(t205257, NM(1805), SITE(131920), t205258, uint32_t(4)); }); });
(void)({ const Value t205260 = P14_87422; ({ const Value t205261[] = {({ const Value t205262[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205262, uint32_t(3)); }), TX(1423)}; invoke(t205260, NM(96), SITE(131921), t205261, uint32_t(2)); }); });
(void)({ const Value t205263 = P14_87422; ({ const Value t205264[] = {({ const Value t205265[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov2_3786, undefined, t205265, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t205263, NM(1806), SITE(131922), t205264, uint32_t(4)); }); });
(void)({ const Value t205266 = P14_87422; ({ const Value t205267[] = {TX(1857), ({ const Value t205268[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov2_3786, undefined, t205268, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t205266, NM(257), SITE(131923), t205267, uint32_t(3)); }); });
(void)({ const Value t205269 = P14_87422; ({ const Value t205270[] = {({ const Value t205271[] = {TX(10755)}; call(G.half2_3782, undefined, t205271, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(1423)})})}; invoke(t205269, NM(236), SITE(131924), t205270, uint32_t(4)); }); });
(void)({ const Value t205272 = P14_87422; ({ const Value t205273[] = {TX(46), ({ const Value t205274[] = {TX(10756)}; call(G.shut_3784, undefined, t205274, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t205272, NM(257), SITE(131925), t205273, uint32_t(3)); }); });
(void)({ const Value t205275 = P14_87422; ({ const Value t205276[] = {TX(10757), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t205275, NM(183), SITE(131926), t205276, uint32_t(4)); }); });
(void)({ const Value t205277 = P14_87422; ({ const Value t205278[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t205277, NM(573), SITE(131927), t205278, uint32_t(4)); }); });
return undefined;
}
// ell 123522
Value w14895(const Call& c) { (void)c;     Value x_87557 = c[0]; Value y_87558 = c[1]; Value a2_87559 = c[2]; Value t206362 = c[3]; if (t206362.undef()) t206362 = a2_87559; Value b_87560 = t206362; 
return glue({TX(1643), Value((num(x_87557) - num(a2_87559))), TX(1), y_87558, TX(8823), a2_87559, TX(1), b_87560, TX(2595), Value((2.0 * num(a2_87559))), TX(8824), a2_87559, TX(1), b_87560, TX(2595), Value(((-2.0) * num(a2_87559))), TX(8825)});
}
// draw 125037
Value w14958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87924 = c[0]; 
Value o_87925 = TX(11514);
for (Walk t208892(listed({TX(11515), TX(11516), TX(11517)})); t208892.next();) { Value s2_87926 = t208892.now();
{
(void)({ const Value t208893 = P14_87924; ({ const Value t208894[] = {s2_87926, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t208893, NM(181), SITE(133312), t208894, uint32_t(2)); }); });
(void)({ const Value t208895 = P14_87924; ({ const Value t208896[] = {s2_87926, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t208895, NM(183), SITE(133313), t208896, uint32_t(4)); }); });
}
}
(void)({ const Value t208897 = P14_87924; ({ const Value t208898[] = {o_87925, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t208897, NM(183), SITE(133314), t208898, uint32_t(4)); }); });
(void)({ const Value t208899 = P14_87924; ({ const Value t208900[] = {o_87925, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t208899, NM(183), SITE(133315), t208900, uint32_t(4)); }); });
(void)({ const Value t208901 = P14_87924; ({ const Value t208902[] = {({ const Value t208903[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208903, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t208901, NM(181), SITE(133316), t208902, uint32_t(2)); }); });
(void)({ const Value t208904 = P14_87924; ({ const Value t208905[] = {({ const Value t208906[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_3835, undefined, t208906, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t208904, NM(183), SITE(133317), t208905, uint32_t(4)); }); });
(void)({ const Value t208907 = P14_87924; ({ const Value t208908[] = {({ const Value t208909[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208909, uint32_t(3)); }), TX(1424)}; invoke(t208907, NM(181), SITE(133318), t208908, uint32_t(2)); }); });
(void)({ const Value t208910 = P14_87924; ({ const Value t208911[] = {({ const Value t208912[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_3835, undefined, t208912, uint32_t(3)); }), Value(0.4), TX(2532), Value(0.8)}; invoke(t208910, NM(183), SITE(133319), t208911, uint32_t(4)); }); });
for (Walk t208913(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t208913.next();) { const Value t208914 = listOf(t208913.now()); Value x_87927 = element(t208914, 0.0); Value y_87928 = element(t208914, 1.0);
(void)({ const Value t208915 = P14_87924; ({ const Value t208916[] = {({ const Value t208917[] = {x_87927, y_87928, Value(0.6)}; call(G.ell_3835, undefined, t208917, uint32_t(3)); }), TX(2549)}; invoke(t208915, NM(181), SITE(133320), t208916, uint32_t(2)); }); });
}
return undefined;
}
// horn 126909
Value w15051(const Call& c) { (void)c;     Value P14_88440 = c[0]; Value x_88441 = c[1]; Value y02_88442 = c[2]; Value y12_88443 = c[3]; Value t212068 = c[4]; if (t212068.undef()) t212068 = Value(2.6); Value w_88444 = t212068; 
double m3_88445 = (num(add(y02_88442, y12_88443)) / 2.0); Value d_88446 = glue({TX(1643), x_88441, TX(1), y12_88443, TX(2526), add(x_88441, Value((num(w_88444) * 0.7))), TX(1), y12_88443, TX(197), add(x_88441, w_88444), TX(1), Value((m3_88445 + 4.0)), TX(197), add(x_88441, w_88444), TX(1), Value(m3_88445), TX(2526), add(x_88441, w_88444), TX(1), Value((m3_88445 - 5.0)), TX(197), add(x_88441, Value((num(w_88444) * 0.7))), TX(1), y02_88442, TX(197), x_88441, TX(1), y02_88442, TX(2526), Value((num(x_88441) - (num(w_88444) * 0.7))), TX(1), y02_88442, TX(197), Value((num(x_88441) - num(w_88444))), TX(1), Value((m3_88445 - 5.0)), TX(197), Value((num(x_88441) - num(w_88444))), TX(1), Value(m3_88445), TX(2526), Value((num(x_88441) - num(w_88444))), TX(1), Value((m3_88445 + 4.0)), TX(197), Value((num(x_88441) - (num(w_88444) * 0.7))), TX(1), y12_88443, TX(197), x_88441, TX(1), y12_88443, TX(2503)});
(void)({ const Value t212069 = P14_88440; ({ const Value t212070[] = {d_88446, TX(1423)}; invoke(t212069, NM(96), SITE(134538), t212070, uint32_t(2)); }); });
(void)({ const Value t212071 = P14_88440; ({ const Value t212072[] = {d_88446, Value(0.4), TX(2505), Value(0.75)}; invoke(t212071, NM(1805), SITE(134539), t212072, uint32_t(4)); }); });
(void)({ const Value t212073 = P14_88440; ({ const Value t212074[] = {glue({TX(1643), Value((num(x_88441) - (num(w_88444) * 0.3))), TX(1), add(y02_88442, Value(2.0)), TX(2502), Value((num(x_88441) - (num(w_88444) * 0.3))), TX(1), Value((num(y12_88443) - 2.0))}), Value(0.7), TX(1575), Value(0.75)}; invoke(t212073, NM(1805), SITE(134540), t212074, uint32_t(4)); }); });
(void)({ const Value t212075 = P14_88440; ({ const Value t212076[] = {glue({TX(1643), add(x_88441, Value((num(w_88444) * 0.5))), TX(1), add(y02_88442, Value(3.0)), TX(2502), add(x_88441, Value((num(w_88444) * 0.5))), TX(1), Value((num(y12_88443) - 3.0))}), Value(0.6), TX(2532), Value(0.7)}; invoke(t212075, NM(1805), SITE(134541), t212076, uint32_t(4)); }); });
return undefined;
}
// dash 129536
Value w15139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89092 = c[0]; 
(void)({ const Value t216947 = P14_89092; ({ const Value t216948[] = {({ const Value t216949[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box6_3787, undefined, t216949, uint32_t(5)); }), TX(1424)}; invoke(t216947, NM(181), SITE(136338), t216948, uint32_t(2)); }); });
(void)({ const Value t216950 = P14_89092; ({ const Value t216951[] = {({ const Value t216952[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box6_3787, undefined, t216952, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216950, NM(236), SITE(136339), t216951, uint32_t(4)); }); });
(void)({ const Value t216953 = P14_89092; ({ const Value t216954[] = {({ const Value t216955[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_3787, undefined, t216955, uint32_t(4)); }), TX(1424)}; invoke(t216953, NM(181), SITE(136340), t216954, uint32_t(2)); }); });
Value T4_89093 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_89094 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_89095 = ({ const Value t216956[] = {TX(13071)}; call(G.shut_3784, undefined, t216956, uint32_t(1)); });
(void)({ const Value t216957 = P14_89092; ({ const Value t216958[] = {d_89095, K_89094}; invoke(t216957, NM(181), SITE(136341), t216958, uint32_t(2)); }); });
(void)({ const Value t216959 = P14_89092; ({ const Value t216960[] = {d_89095, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t216959, NM(236), SITE(136342), t216960, uint32_t(4)); }); });
for (Walk t216961(listed({Value(58.0), Value(78.0), Value(98.0)})); t216961.next();) { Value x_89099 = t216961.now();
{
(void)({ const Value t216962 = P14_89092; ({ const Value t216963[] = {({ const Value t216964[] = {x_89099, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box6_3787, undefined, t216964, uint32_t(5)); }), TX(1424)}; invoke(t216962, NM(181), SITE(136343), t216963, uint32_t(2)); }); });
(void)({ const Value t216965 = P14_89092; ({ const Value t216966[] = {glue({TX(1643), x_89099, TX(13072), add(x_89099, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t216965, NM(183), SITE(136344), t216966, uint32_t(4)); }); });
}
}
Value L3_89096 = ({ const Value t216967[] = {TX(13073)}; call(G.shut_3784, undefined, t216967, uint32_t(1)); });
(void)({ const Value t216968 = P14_89092; ({ const Value t216969[] = {L3_89096, T4_89093}; invoke(t216968, NM(181), SITE(136345), t216969, uint32_t(2)); }); });
(void)({ const Value t216970 = P14_89092; ({ const Value t216971[] = {L3_89096, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t216970, NM(236), SITE(136346), t216971, uint32_t(4)); }); });
(void)({ const Value t216972 = P14_89092; ({ const Value t216973[] = {({ const Value t216974[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box6_3787, undefined, t216974, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216972, NM(183), SITE(136347), t216973, uint32_t(4)); }); });
(void)({ const Value t216975 = P14_89092; ({ const Value t216976[] = {TX(13074), Value(0.5), TX(1424), Value(0.7)}; invoke(t216975, NM(183), SITE(136348), t216976, uint32_t(4)); }); });
(void)({ const Value t216977[] = {P14_89092, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent3_3795, undefined, t216977, uint32_t(7)); });
(void)({ const Value t216978 = P14_89092; ({ const Value t216979[] = {({ const Value t216980[] = {TX(13075)}; call(G.shut_3784, undefined, t216980, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t216978, NM(181), SITE(136349), t216979, uint32_t(2)); }); });
(void)({ const Value t216981 = P14_89092; ({ const Value t216982[] = {({ const Value t216983[] = {TX(13076)}; call(G.shut_3784, undefined, t216983, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t216981, NM(181), SITE(136350), t216982, uint32_t(2)); }); });
(void)({ const Value t216984 = P14_89092; ({ const Value t216985[] = {({ const Value t216986[] = {TX(13077)}; call(G.shut_3784, undefined, t216986, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_89093})})}; invoke(t216984, NM(236), SITE(136351), t216985, uint32_t(4)); }); });
(void)({ const Value t216987[] = {P14_89092, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent3_3795, undefined, t216987, uint32_t(7)); });
Value H6_89097 = ({ const Value t216988[] = {TX(13078)}; call(G.shut_3784, undefined, t216988, uint32_t(1)); });
(void)({ const Value t216989 = P14_89092; ({ const Value t216990[] = {H6_89097, K_89094}; invoke(t216989, NM(181), SITE(136352), t216990, uint32_t(2)); }); });
(void)({ const Value t216991 = P14_89092; ({ const Value t216992[] = {H6_89097, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t216991, NM(236), SITE(136353), t216992, uint32_t(4)); }); });
(void)({ const Value t216993 = P14_89092; ({ const Value t216994[] = {({ const Value t216995[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t216995, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216993, NM(181), SITE(136354), t216994, uint32_t(2)); }); });
(void)({ const Value t216996 = P14_89092; ({ const Value t216997[] = {({ const Value t216998[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box6_3787, undefined, t216998, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t216996, NM(183), SITE(136355), t216997, uint32_t(4)); }); });
(void)({ const Value t216999 = P14_89092; ({ const Value t217000[] = {({ const Value t217001[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box6_3787, undefined, t217001, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216999, NM(183), SITE(136356), t217000, uint32_t(4)); }); });
(void)({ const Value t217002 = P14_89092; ({ const Value t217003[] = {({ const Value t217004[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217004, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t217002, NM(181), SITE(136357), t217003, uint32_t(2)); }); });
(void)({ const Value t217005 = P14_89092; ({ const Value t217006[] = {({ const Value t217007[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box6_3787, undefined, t217007, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t217005, NM(181), SITE(136358), t217006, uint32_t(2)); }); });
for (Walk t217008(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t217008.next();) { const Value t217009 = listOf(t217008.now()); Value x_89100 = element(t217009, 0.0); Value c2_89101 = element(t217009, 1.0);
(void)({ const Value t217010 = P14_89092; ({ const Value t217011[] = {({ const Value t217012[] = {x_89100, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t217012, uint32_t(5)); }), c2_89101, Value(0.75)}; invoke(t217010, NM(181), SITE(136359), t217011, uint32_t(3)); }); });
}
(void)({ const Value t217013 = P14_89092; ({ const Value t217014[] = {({ const Value t217015[] = {TX(13079)}; call(G.shut_3784, undefined, t217015, uint32_t(1)); }), T4_89093}; invoke(t217013, NM(181), SITE(136360), t217014, uint32_t(2)); }); });
(void)({ const Value t217016 = P14_89092; ({ const Value t217017[] = {({ const Value t217018[] = {TX(13079)}; call(G.shut_3784, undefined, t217018, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t217016, NM(236), SITE(136361), t217017, uint32_t(4)); }); });
for (Walk t217019(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t217019.next();) { const Value t217020 = listOf(t217019.now()); Value k_89102 = element(t217020, 0.0); Value c2_89103 = element(t217020, 1.0);
(void)({ const Value t217021 = P14_89092; ({ const Value t217022[] = {({ const Value t217023[] = {k_89102, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217023, uint32_t(5)); }), c2_89103}; invoke(t217021, NM(181), SITE(136362), t217022, uint32_t(2)); }); });
}
(void)({ const Value t217024 = P14_89092; ({ const Value t217025[] = {({ const Value t217026[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box6_3787, undefined, t217026, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t217024, NM(181), SITE(136363), t217025, uint32_t(2)); }); });
(void)({ const Value t217027 = P14_89092; ({ const Value t217028[] = {({ const Value t217029[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t217029, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t217027, NM(181), SITE(136364), t217028, uint32_t(3)); }); });
for (Walk t217030(listed({Value(50.6), Value(65.4)})); t217030.next();) { Value x_89104 = t217030.now();
(void)({ const Value t217031 = P14_89092; ({ const Value t217032[] = {({ const Value t217033[] = {x_89104, Value((-41.4)), Value(1.3)}; call(G.ov2_3786, undefined, t217033, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217031, NM(181), SITE(136365), t217032, uint32_t(2)); }); });
}
Value C5_89098 = ({ const Value t217034[] = {TX(13080)}; call(G.shut_3784, undefined, t217034, uint32_t(1)); });
(void)({ const Value t217035 = P14_89092; ({ const Value t217036[] = {C5_89098, T4_89093}; invoke(t217035, NM(181), SITE(136366), t217036, uint32_t(2)); }); });
(void)({ const Value t217037 = P14_89092; ({ const Value t217038[] = {C5_89098, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t217037, NM(236), SITE(136367), t217038, uint32_t(4)); }); });
(void)({ const Value t217039 = P14_89092; ({ const Value t217040[] = {({ const Value t217041[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box6_3787, undefined, t217041, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217039, NM(181), SITE(136368), t217040, uint32_t(2)); }); });
{ double k_89105 = 0.0;
for (; (k_89105 < 5.0); (k_89105 = (k_89105 + 1.0))) {
(void)({ const Value t217043 = P14_89092; ({ const Value t217044[] = {({ const Value t217045[] = {Value((49.8 + (k_89105 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box6_3787, undefined, t217045, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t217043, NM(181), SITE(136369), t217044, uint32_t(2)); }); });
} }
(void)({ const Value t217046 = P14_89092; ({ const Value t217047[] = {({ const Value t217048[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217048, uint32_t(4)); }), TX(2531)}; invoke(t217046, NM(181), SITE(136370), t217047, uint32_t(2)); }); });
(void)({ const Value t217049 = P14_89092; ({ const Value t217050[] = {({ const Value t217051[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3786, undefined, t217051, uint32_t(4)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217049, NM(183), SITE(136371), t217050, uint32_t(4)); }); });
for (Walk t217052(listed({Value(52.4), Value(56.0), Value(59.6)})); t217052.next();) { Value x_89106 = t217052.now();
(void)({ const Value t217053 = P14_89092; ({ const Value t217054[] = {glue({TX(1643), x_89106, TX(13081)}), Value(1.1), TX(1424), Value(1.0)}; invoke(t217053, NM(183), SITE(136372), t217054, uint32_t(4)); }); });
}
(void)({ const Value t217055 = P14_89092; ({ const Value t217056[] = {TX(13082), Value(0.9), TX(1424), Value(1.0)}; invoke(t217055, NM(183), SITE(136373), t217056, uint32_t(4)); }); });
(void)({ const Value t217057 = P14_89092; ({ const Value t217058[] = {TX(13083), Value(1.1), TX(1423), Value(1.0)}; invoke(t217057, NM(183), SITE(136374), t217058, uint32_t(4)); }); });
(void)({ const Value t217059 = P14_89092; ({ const Value t217060[] = {({ const Value t217061[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3786, undefined, t217061, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t217059, NM(236), SITE(136375), t217060, uint32_t(4)); }); });
return undefined;
}
// rear 129612
Value w15141(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89111 = c[0]; 
(void)({ const Value t217086 = P14_89111; ({ const Value t217087[] = {({ const Value t217088[] = {Value((-64.0)), Value(17.0), Value(128.0), Value(24.0)}; call(G.box6_3787, undefined, t217088, uint32_t(4)); }), TX(1424)}; invoke(t217086, NM(181), SITE(136383), t217087, uint32_t(2)); }); });
(void)({ const Value t217089 = P14_89111; ({ const Value t217090[] = {Value(77.4), Value(31.6), Value(22.5)}; invoke(t217089, NM(539), SITE(136384), t217090, uint32_t(3)); }); });
(void)({ const Value t217091[] = {P14_89111, ({ const Value t217092[] = {G.E54r_3930}; call(G.half2_3782, undefined, t217092, uint32_t(1)); }), Value(181.0), Value(22.0), Value(117.0), Value(86.0)}; call(G.paint2_3789, undefined, t217091, uint32_t(6)); });
Value T4_89112 = ({ const Value t217093[] = {TX(13085)}; call(G.half2_3782, undefined, t217093, uint32_t(1)); });
(void)({ const Value t217094 = P14_89111; ({ const Value t217095[] = {T4_89112, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217094, NM(181), SITE(136385), t217095, uint32_t(2)); }); });
(void)({ const Value t217096 = P14_89111; ({ const Value t217097[] = {T4_89112, Value(88.0), Value(117.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)})})}; invoke(t217096, NM(236), SITE(136386), t217097, uint32_t(4)); }); });
(void)({ const Value t217098[] = {P14_89111, ({ const Value t217099[] = {TX(13086)}; call(G.half2_3782, undefined, t217099, uint32_t(1)); }), ({ const Value t217100[] = {TX(13087)}; call(G.half2_3782, undefined, t217100, uint32_t(1)); }), Value(88.0), Value(111.0)}; call(G.pane5_3791, undefined, t217098, uint32_t(5)); });
for (Walk t217101(listed({Value((-30.0)), Value(30.0)})); t217101.next();) { Value x_89116 = t217101.now();
(void)({ const Value t217102 = P14_89111; ({ const Value t217103[] = {({ const Value t217104[] = {glue({Value((num(x_89116) - 9.0)), TX(13088), Value((num(x_89116) - 8.0)), TX(13089), Value((num(x_89116) - 5.0)), TX(13090), add(x_89116, Value(5.0)), TX(13090), add(x_89116, Value(8.0)), TX(13089), add(x_89116, Value(9.0)), TX(13091)})}; call(G.shut_3784, undefined, t217104, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t217102, NM(96), SITE(136387), t217103, uint32_t(3)); }); });
}
for (Walk t217105(listed({Value(96.0), Value(101.0), Value(106.0)})); t217105.next();) { Value y_89117 = t217105.now();
(void)({ const Value t217106 = P14_89111; ({ const Value t217107[] = {({ const Value t217108[] = {glue({TX(9427), add(y_89117, Value(0.3)), TX(197), Value((66.0 - ((num(y_89117) - 80.0) * 0.74))), TX(1), y_89117})}; call(G.arch2_3783, undefined, t217108, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t217106, NM(183), SITE(136388), t217107, uint32_t(4)); }); });
}
Value H6_89113 = ({ const Value t217109[] = {TX(13092)}; call(G.half2_3782, undefined, t217109, uint32_t(1)); });
(void)({ const Value t217110 = P14_89111; ({ const Value t217111[] = {H6_89113, TX(1766)}; invoke(t217110, NM(181), SITE(136389), t217111, uint32_t(2)); }); });
(void)({ const Value t217112 = P14_89111; ({ const Value t217113[] = {({ const Value t217114[] = {TX(13093)}; call(G.half2_3782, undefined, t217114, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1446), Value(0.9)})})}; invoke(t217112, NM(236), SITE(136390), t217113, uint32_t(4)); }); });
(void)({ const Value t217115 = P14_89111; ({ const Value t217116[] = {H6_89113, Value(84.0), Value(92.0), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t217115, NM(236), SITE(136391), t217116, uint32_t(4)); }); });
Value W8_89114 = ({ const Value t217117[] = {TX(13094)}; call(G.half2_3782, undefined, t217117, uint32_t(1)); });
(void)({ const Value t217118 = P14_89111; ({ const Value t217119[] = {W8_89114}; invoke(t217118, NM(181), SITE(136392), t217119, uint32_t(1)); }); });
(void)({ const Value t217120 = P14_89111; ({ const Value t217121[] = {W8_89114, Value(82.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.55), TX(1416), Value(0.1)}), listed({Value(0.8), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(1.0)})})}; invoke(t217120, NM(236), SITE(136393), t217121, uint32_t(4)); }); });
(void)({ const Value t217122 = P14_89111; ({ const Value t217123[] = {({ const Value t217124[] = {TX(13095)}; call(G.half2_3782, undefined, t217124, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.85)}; invoke(t217122, NM(183), SITE(136394), t217123, uint32_t(4)); }); });
(void)({ const Value t217125 = P14_89111; ({ const Value t217126[] = {({ const Value t217127[] = {TX(13096)}; call(G.arch2_3783, undefined, t217127, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t217125, NM(183), SITE(136395), t217126, uint32_t(4)); }); });
Value B12_89115 = ({ const Value t217128[] = {TX(13097)}; call(G.half2_3782, undefined, t217128, uint32_t(1)); });
(void)({ const Value t217129 = P14_89111; ({ const Value t217130[] = {B12_89115, listed({Value(20.0), Value(10.0), Value(12.0)})}; invoke(t217129, NM(181), SITE(136396), t217130, uint32_t(2)); }); });
(void)({ const Value t217131 = P14_89111; ({ const Value t217132[] = {TX(160), ({ const Value t217133[] = {TX(13098)}; call(G.shut_3784, undefined, t217133, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(26.0)})}; invoke(t217131, NM(257), SITE(136397), t217132, uint32_t(3)); }); });
(void)({ const Value t217134 = P14_89111; ({ const Value t217135[] = {TX(160), ({ const Value t217136[] = {TX(13099)}; call(G.shut_3784, undefined, t217136, uint32_t(1)); }), listed({Value(142.0), Value(20.0), Value(24.0)})}; invoke(t217134, NM(257), SITE(136398), t217135, uint32_t(3)); }); });
(void)({ const Value t217137 = P14_89111; ({ const Value t217138[] = {TX(46), ({ const Value t217139[] = {Value(34.0), Value(68.4), Value(26.4), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217139, uint32_t(5)); }), listed({Value(156.0), Value(22.0), Value(27.0)})}; invoke(t217137, NM(257), SITE(136399), t217138, uint32_t(3)); }); });
(void)({ const Value t217140 = P14_89111; ({ const Value t217141[] = {TX(1857), ({ const Value t217142[] = {Value(23.4), Value(68.4), Value(9.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217142, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(26.0)})}; invoke(t217140, NM(257), SITE(136400), t217141, uint32_t(3)); }); });
(void)({ const Value t217143 = P14_89111; ({ const Value t217144[] = {TX(2524), ({ const Value t217145[] = {Value(13.8), Value(68.4), Value(8.8), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217145, uint32_t(5)); }), listed({Value(146.0), Value(34.0), Value(38.0)})}; invoke(t217143, NM(257), SITE(136401), t217144, uint32_t(3)); }); });
(void)({ const Value t217146 = P14_89111; ({ const Value t217147[] = {({ const Value t217148[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217148, uint32_t(5)); }), listed({Value(132.0), Value(18.0), Value(23.0)})}; invoke(t217146, NM(181), SITE(136402), t217147, uint32_t(2)); }); });
(void)({ const Value t217149 = P14_89111; ({ const Value t217150[] = {({ const Value t217151[] = {Value((-13.0)), Value(68.4), Value(26.0), Value(11.0), Value(0.4)}; call(G.box6_3787, undefined, t217151, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t217149, NM(183), SITE(136403), t217150, uint32_t(4)); }); });
for (Walk t217152(listed({Value(13.4), Value(23.0), Value(33.6), Value(60.8)})); t217152.next();) { Value x_89118 = t217152.now();
(void)({ const Value t217153 = P14_89111; ({ const Value t217154[] = {glue({TX(1643), x_89118, TX(13100)}), Value(0.6), TX(1424), Value(0.85)}; invoke(t217153, NM(1805), SITE(136404), t217154, uint32_t(4)); }); });
}
for (Walk t217155(listed({Value(71.0), Value(73.8), Value(76.6)})); t217155.next();) { Value y_89119 = t217155.now();
(void)({ const Value t217156 = P14_89111; ({ const Value t217157[] = {glue({TX(13101), y_89119, TX(12967)}), Value(0.22), TX(1424), Value(0.45)}; invoke(t217156, NM(1805), SITE(136405), t217157, uint32_t(4)); }); });
}
(void)({ const Value t217158 = P14_89111; ({ const Value t217159[] = {B12_89115, Value(67.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.28)}), listed({Value(0.4), TX(1575), Value(0.0)}), listed({Value(0.62), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t217158, NM(236), SITE(136406), t217159, uint32_t(4)); }); });
(void)({ const Value t217160 = P14_89111; ({ const Value t217161[] = {({ const Value t217162[] = {TX(13102)}; call(G.half2_3782, undefined, t217162, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217160, NM(183), SITE(136407), t217161, uint32_t(4)); }); });
(void)({ const Value t217163 = P14_89111; ({ const Value t217164[] = {({ const Value t217165[] = {TX(13103)}; call(G.half2_3782, undefined, t217165, uint32_t(1)); }), Value(59.0), Value(67.2), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t217163, NM(236), SITE(136408), t217164, uint32_t(4)); }); });
(void)({ const Value t217166 = P14_89111; ({ const Value t217167[] = {({ const Value t217168[] = {TX(13104)}; call(G.arch2_3783, undefined, t217168, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217166, NM(183), SITE(136409), t217167, uint32_t(4)); }); });
(void)({ const Value t217169 = P14_89111; ({ const Value t217170[] = {({ const Value t217171[] = {TX(13105)}; call(G.half2_3782, undefined, t217171, uint32_t(1)); }), Value(51.0), Value(58.6), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t217169, NM(236), SITE(136410), t217170, uint32_t(4)); }); });
(void)({ const Value t217172 = P14_89111; ({ const Value t217173[] = {({ const Value t217174[] = {TX(13106)}; call(G.half2_3782, undefined, t217174, uint32_t(1)); }), Value(40.0), Value(50.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t217172, NM(236), SITE(136411), t217173, uint32_t(4)); }); });
(void)({ const Value t217175 = P14_89111; ({ const Value t217176[] = {({ const Value t217177[] = {TX(13107)}; call(G.half2_3782, undefined, t217177, uint32_t(1)); }), TX(1424)}; invoke(t217175, NM(181), SITE(136412), t217176, uint32_t(2)); }); });
(void)({ const Value t217178 = P14_89111; ({ const Value t217179[] = {({ const Value t217180[] = {Value((-38.6)), Value(24.0), Value(77.2), Value(13.0), Value(1.6)}; call(G.box6_3787, undefined, t217180, uint32_t(5)); }), Value(24.0), Value(37.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(56.0), Value(60.0), Value(63.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(35.0)})})})}; invoke(t217178, NM(236), SITE(136413), t217179, uint32_t(4)); }); });
(void)({ const Value t217181 = P14_89111; ({ const Value t217182[] = {({ const Value t217183[] = {TX(13108)}; call(G.arch2_3783, undefined, t217183, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t217181, NM(183), SITE(136414), t217182, uint32_t(4)); }); });
(void)({ const Value t217184 = P14_89111; ({ const Value t217185[] = {Value(56.0), Value(28.6), Value(5.8), Value(3.8)}; invoke(t217184, NM(743), SITE(136415), t217185, uint32_t(4)); }); });
(void)({ const Value t217186 = P14_89111; ({ const Value t217187[] = {Value(0.0), Value(47.6), Value(33.0), Value(16.4)}; invoke(t217186, NM(573), SITE(136416), t217187, uint32_t(4)); }); });
(void)({ const Value t217188 = P14_89111; ({ const Value t217189[] = {({ const Value t217190[] = {TX(13109)}; call(G.run4_3785, undefined, t217190, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t217188, NM(1805), SITE(136417), t217189, uint32_t(4)); }); });
return undefined;
}
// function 131063
Value w15270(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_89804 = c.fn->held_()[0];  Value q2_89807 = c[0]; 
return Value(less(({ const Value t219601[] = {q2_89807, n3_89804}; call(G.dot2_3977, undefined, t219601, uint32_t(2)); }), Value(0.98), 0));
}
// hex8 131263
Value w15314(const Call& c) { (void)c;     Value s2_90004 = c[0]; 
Value q2_90005 = ({ const Value t219854 = regex(TX(13380), "i"); ({ const Value t219855[] = {({ const Value t219856 = s2_90004; truthy(t219856) ? t219856 : TX(2); })}; invoke(t219854, NM(229), SITE(137254), t219855, uint32_t(1)); }); });
return (truthy(q2_90005) ? ({ const Value t219857 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t219858[] = {Value(function(w15315, "", 1, {q2_90005}, 2))}; invoke(t219857, NM(16), SITE(137255), t219858, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// car 131611
Value w15354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_90108 = c[0]; Value spec_90109 = c[1]; 
Value q2_90110 = ({ const Value t220214 = get(self, NM(1391), SITE(137706)); ({ const Value t220215[] = {key7_90108}; invoke(t220214, NM(176), SITE(137707), t220215, uint32_t(1)); }); });
if (!truthy(q2_90110)) {
{
(void)({ const Value t220216 = get(self, NM(1391), SITE(137708)); ({ const Value t220217[] = {key7_90108, (q2_90110 = made(SHAPE(2128), {null}))}; invoke(t220216, NM(179), SITE(137709), t220217, uint32_t(2)); }); });
Value m3_90111 = ({ Obj* t220218 = object(2); t220218->put(NM(193), key7_90108); copyInto(t220218, spec_90109); Value{t220218}; });
if (truthy(get(self, NM(135), SITE(137710)))) {
(void)({ const Value t220219 = get(self, NM(135), SITE(137711)); ({ const Value t220220[] = {made(SHAPE(2129), {m3_90111})}; invoke(t220219, NM(2586), SITE(137712), t220220, uint32_t(1)); }); });
} else {
(void)({ const Value t220221 = get(self, NM(235), SITE(137713)); ({ const Value t220222[] = {m3_90111}; invoke(t220221, NM(930), SITE(137714), t220222, uint32_t(1)); }); });
}
}
}
(void)({ Value t220225 = q2_90110; ({ const Value t220224 = ({ const Value t220223 = global(NM(1028), SITE(137715)); invoke(t220223, NM(939), SITE(137716), nullptr, uint32_t(0)); }); set(t220225, NM(1125), t220224, SITE(137717)); t220224; }); });
return get(q2_90110, NM(531), SITE(137718));
}
// function 131952
Value w15393(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90206 = c.fn->held_()[0]; const Value m3_90242 = c.fn->held_()[1]; const Value id_90243 = c.fn->held_()[2];   
return ({ const Value t220668 = K_90206; ({ const Value t220669[] = {get(m3_90242, NM(83), SITE(138114)), get(m3_90242, NM(108), SITE(138115)), ({ Obj* t220670 = object(2); copyInto(t220670, ({ const Value t220671[] = {m3_90242, K_90206}; call(G.herdsman_1221, undefined, t220671, uint32_t(2)); })); t220670->put(NM(114), ({ const Value t220677 = ({ Value t220673; t220673 = ({ const Value t220676 = ({ const Value t220674 = get(self, NM(554), SITE(138116)); ({ const Value t220675[] = {id_90243}; invoke(t220674, NM(176), SITE(138117), t220675, uint32_t(1)); }); }); if (t220676.none()) goto L220672; get(t220676, NM(504), SITE(138118)); }); L220672: t220673; }); truthy(t220677) ? t220677 : Value(1.0); })); Value{t220670}; })}; invoke(t220668, NM(125), SITE(138119), t220669, uint32_t(3)); }); });
}
// function 132030
Value w15401(const Call& c) { (void)c;   const Value y_90293 = c.fn->held_()[0]; const Value PY_90297 = c.fn->held_()[1]; const double r_90294 = num(c.fn->held_()[2]);  Value h4_90300 = c[0]; Value z__90301 = c[1]; 
return add(y_90293, Value(((num(({ const Value t220781[] = {h4_90300, z__90301}; call(PY_90297, undefined, t220781, uint32_t(2)); })) - num(y_90293)) * r_90294)));
}
// function 132347
Value w15442(const Call& c) { (void)c;   const Value m3_90551 = c.fn->held_()[0];  Value k_90555 = c[0]; 
return ({ Value t221246 = ({ Value t221245 = ({ Value t221244 = element(m3_90551, k_90555); add(t221244, element(m3_90551, add(Value(4.0), k_90555))); }); add(t221245, element(m3_90551, add(Value(8.0), k_90555))); }); add(t221246, element(m3_90551, add(Value(12.0), k_90555))); });
}
// h4 133519
double f15529(double q3_91242, Box* i_91232, Value seed2_91226) { 
double s2_91243 = (std::sin(({ double t223031 = ((num(add(i_91232->v, Value(1.0))) * 12.99) + (q3_91242 * 78.23)); (t223031 + (num(seed2_91226) * 3.7)); })) * 43758.5);
return (s2_91243 - std::floor(s2_91243));
}
// function 134407
Value w15610(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st4_91490 = c.fn->held_()[0]; const Value K_91524 = c.fn->held_()[1]; const Value L3_91525 = c.fn->held_()[2];   
return f4209(self, st4_91490, K_91524, L3_91525);
}
// function 134411
Value w15613(const Call& c) { (void)c;     Value q2_91624 = c[0]; 
return Value((num(q2_91624) * 0.09));
}
// speaker3 135879
Value w15753(const Call& c) { (void)c;     Value D9_92355 = c[0]; Value b_92356 = c[1]; Value h4_92357 = c[2]; Value r_92358 = c[3]; Value t226516 = c[4]; if (t226516.undef()) t226516 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_92359 = t226516; 
(void)({ const Value t226517 = D9_92355; ({ const Value t226518[] = {({ const Value t226519 = D9_92355; ({ const Value t226520[] = {b_92356, h4_92357, r_92358}; invoke(t226519, NM(15), SITE(142672), t226520, uint32_t(3)); }); }), col_92359}; invoke(t226517, NM(181), SITE(142673), t226518, uint32_t(2)); }); });
(void)({ const Value t226521 = D9_92355; ({ const Value t226522[] = {({ const Value t226523 = D9_92355; ({ const Value t226524[] = {b_92356, h4_92357, r_92358}; invoke(t226523, NM(15), SITE(142674), t226524, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5)}; invoke(t226521, NM(47), SITE(142675), t226522, uint32_t(4)); }); });
(void)({ const Value t226525 = D9_92355; ({ const Value t226526[] = {({ const Value t226527 = D9_92355; ({ const Value t226528[] = {b_92356, h4_92357, Value((num(r_92358) * 0.72))}; invoke(t226527, NM(15), SITE(142676), t226528, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226525, NM(47), SITE(142677), t226526, uint32_t(4)); }); });
return undefined;
}
// door 136332
Value w15778(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92438 = c[0]; 
(void)({ const Value t227061 = D9_92438; ({ const Value t227062[] = {TX(13673), TX(1446)}; invoke(t227061, NM(181), SITE(142929), t227062, uint32_t(2)); }); });
(void)({ const Value t227063 = D9_92438; ({ const Value t227064[] = {TX(13674), Value(0.5), TX(1424), Value(0.7)}; invoke(t227063, NM(183), SITE(142930), t227064, uint32_t(4)); }); });
Value I2_92439 = TX(13675);
(void)({ const Value t227065 = D9_92438; ({ const Value t227066[] = {I2_92439, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t227065, NM(181), SITE(142931), t227066, uint32_t(2)); }); });
(void)({ const Value t227067 = D9_92438; ({ const Value t227068[] = {I2_92439, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t227067, NM(47), SITE(142932), t227068, uint32_t(4)); }); });
for (Walk t227069(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t227069.next();) { const Value t227070 = listOf(t227069.now()); Value b_92440 = element(t227070, 0.0); Value h4_92441 = element(t227070, 1.0);
{
(void)({ const Value t227071 = D9_92438; ({ const Value t227072[] = {({ const Value t227073 = D9_92438; ({ const Value t227074[] = {b_92440, h4_92441, Value(1.0)}; invoke(t227073, NM(15), SITE(142933), t227074, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(1.0)}; invoke(t227071, NM(181), SITE(142934), t227072, uint32_t(4)); }); });
(void)({ const Value t227075 = D9_92438; ({ const Value t227076[] = {({ const Value t227077 = D9_92438; ({ const Value t227078[] = {b_92440, h4_92441, Value(1.0)}; invoke(t227077, NM(15), SITE(142935), t227078, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.6), Value(1.0)}; invoke(t227075, NM(47), SITE(142936), t227076, uint32_t(5)); }); });
}
}
(void)({ const Value t227079[] = {D9_92438, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_4147, undefined, t227079, uint32_t(6)); });
(void)({ const Value t227080 = D9_92438; ({ const Value t227081[] = {({ const Value t227082 = D9_92438; ({ const Value t227083[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t227082, NM(82), SITE(142937), t227083, uint32_t(5)); }); }), TX(1424)}; invoke(t227080, NM(181), SITE(142938), t227081, uint32_t(2)); }); });
(void)({ const Value t227084 = D9_92438; ({ const Value t227085[] = {({ const Value t227086 = D9_92438; ({ const Value t227087[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t227086, NM(82), SITE(142939), t227087, uint32_t(5)); }); }), TX(2549), Value(0.8), Value(1.0)}; invoke(t227084, NM(181), SITE(142940), t227085, uint32_t(4)); }); });
(void)({ const Value t227088 = D9_92438; ({ const Value t227089[] = {TX(13676), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t227088, NM(181), SITE(142941), t227089, uint32_t(2)); }); });
(void)({ const Value t227090 = D9_92438; ({ const Value t227091[] = {TX(13677), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t227090, NM(183), SITE(142942), t227091, uint32_t(4)); }); });
(void)({ const Value t227092 = D9_92438; ({ const Value t227093[] = {TX(13678), Value(0.4), TX(1424), Value(0.6)}; invoke(t227092, NM(183), SITE(142943), t227093, uint32_t(4)); }); });
return undefined;
}
// panelled 139723
Value w16029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93787 = c[0]; Value ox_93788 = c[1]; Value y_93789 = c[2]; Value k_93790 = c[3]; 
Value q2_93791 = get(self, NM(851), SITE(146302)); Value up6_93792 = get(q2_93791, NM(635), SITE(146303)); double a2_93793 = ({ double t231220 = ({ Value t231219 = get(self, NM(3429), SITE(146304)); (num(t231219) * (truthy(up6_93792) ? 58.0 : 64.0)); }); (t231220 * G.D5_4202); }); double C1_93794 = std::cos(a2_93793); double S110_93795 = std::sin(a2_93793); Value hx7_93796 = add(ox_93788, Value((num(get(q2_93791, NM(1828), SITE(146305))) * num(k_93790)))); double hy2_93797 = (num(y_93789) - ((truthy(up6_93792) ? (num(get(q2_93791, NM(655), SITE(146306))) - 0.12) : (num(({ Value t231221 = get(q2_93791, NM(528), SITE(146307)); add(t231221, get(q2_93791, NM(655), SITE(146308))); })) / 2.0)) * num(k_93790))); double g_93798 = (1.0 + (0.05 * S110_93795));
Box* m3_93799 = box(undefined);
if (truthy(up6_93792)) {
{
double s2_93805 = (0.82 + (0.18 * C1_93794));
(void)(m3_93799->v = listed({Value((C1_93794 * s2_93805)), Value((S110_93795 * s2_93805)), Value((-S110_93795)), Value(C1_93794), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_93799->v = listed({Value(C1_93794), Value(0.0), Value(0.0), Value(g_93798), Value(0.0), Value(0.0)}));
}
(void)({ Value t231224 = m3_93799->v; ({ const double t231223 = ({ double t231222 = (num(hx7_93796) - (num(element(m3_93799->v, 0.0)) * num(hx7_93796))); (t231222 - (num(element(m3_93799->v, 2.0)) * hy2_93797)); }); put(t231224, Value(4.0), Value(t231223)); t231223; }); });
(void)({ Value t231227 = m3_93799->v; ({ const double t231226 = ({ double t231225 = (hy2_93797 - (num(element(m3_93799->v, 1.0)) * num(hx7_93796))); (t231225 - (num(element(m3_93799->v, 3.0)) * hy2_93797)); }); put(t231227, Value(5.0), Value(t231226)); t231226; }); });
Value T4_93800 = Value(function(w16030, "T4", 1, {ox_93788, k_93790, y_93789, Value(reinterpret_cast<uint64_t>(m3_93799), 0)}, 2)); Value l_93801 = ({ const Value t231228 = get(q2_93791, NM(183), SITE(146309)); ({ const Value t231229[] = {T4_93800}; invoke(t231228, NM(16), SITE(146310), t231229, uint32_t(1)); }); }); Value r_93802 = ({ const Value t231230 = get(q2_93791, NM(126), SITE(146311)); ({ const Value t231231[] = {T4_93800}; invoke(t231230, NM(16), SITE(146312), t231231, uint32_t(1)); }); });
(void)({ const Value t231232 = x_93787; invoke(t231232, NM(31), SITE(146313), nullptr, uint32_t(0)); });
(void)({ const Value t231233 = TX(82); set(x_93787, NM(156), t231233, SITE(146314)); t231233; });
if (less(get(self, NM(945), SITE(146315)), Value(0.0), 1)) {
{
double f3_93811 = Jpow(Jmin(1.0, (num(get(self, NM(945), SITE(146316))) / 0.5)), 2.0); double z_93812 = (1.0 - (0.86 * f3_93811));
(void)({ const Value t231234 = x_93787; ({ const Value t231235[] = {Value((((-0.12) * f3_93811) * num(k_93790))), Value(({ double t231236 = (num(add(y_93789, Value((0.03 * num(k_93790))))) * (1.0 - z_93812)); (t231236 + (((num(get(q2_93791, NM(528), SITE(146317))) * num(k_93790)) * f3_93811) * z_93812)); }))}; invoke(t231234, NM(180), SITE(146318), t231235, uint32_t(2)); }); });
(void)({ const Value t231237 = x_93787; ({ const Value t231238[] = {Value(1.0), Value(z_93812)}; invoke(t231237, NM(155), SITE(146319), t231238, uint32_t(2)); }); });
}
}
if ((!truthy(up6_93792) && (S110_93795 > 0.1))) {
{
Value n3_93813 = ({ const Value t231239 = get(q2_93791, NM(183), SITE(146320)); ({ const Value t231240[] = {Value(function(w16032, "", 1, {q2_93791}, 2))}; invoke(t231239, NM(500), SITE(146321), t231240, uint32_t(1)); }); }); Value e_93814 = (less(n3_93813, Value(0.0), 0) ? lengthOf(l_93801, SITE(146322)) : n3_93813); double w_93815 = ((0.12 * S110_93795) * num(k_93790)); double f3_93816 = ((0.045 * S110_93795) * num(k_93790));
(void)({ const Value t231241 = x_93787; invoke(t231241, NM(159), SITE(146323), nullptr, uint32_t(0)); });
{ double i_93822 = 0.0;
for (; less(Value(i_93822), e_93814, 0); (i_93822 = (i_93822 + 1.0))) {
(void)({ const Value t231243 = x_93787; ({ const Value t231244[] = {element(element(l_93801, i_93822), 0.0), element(element(l_93801, i_93822), 1.0)}; invoke(t231243, NM(165), SITE(146324), t231244, uint32_t(2)); }); });
} }
{ Value i_93823 = e_93814;
for (; truthy(({ const double t231246 = num(i_93823); i_93823 = Value((t231246 - 1.0)); t231246; })); ) {
(void)({ const Value t231247 = x_93787; ({ const Value t231248[] = {Value((num(element(element(l_93801, i_93823), 0.0)) - w_93815)), element(element(l_93801, i_93823), 1.0)}; invoke(t231247, NM(165), SITE(146325), t231248, uint32_t(2)); }); });
} }
(void)({ const Value t231249 = x_93787; invoke(t231249, NM(164), SITE(146326), nullptr, uint32_t(0)); });
(void)({ const Value t231251 = ({ const Value t231250 = get(self, NM(1021), SITE(146327)); truthy(t231250) ? t231250 : G.FILL2_4204; }); set(x_93787, NM(25), t231251, SITE(146328)); t231251; });
(void)({ const Value t231252 = x_93787; invoke(t231252, NM(161), SITE(146329), nullptr, uint32_t(0)); });
(void)({ const Value t231253 = TX(13751); set(x_93787, NM(25), t231253, SITE(146330)); t231253; });
(void)({ const Value t231254 = x_93787; invoke(t231254, NM(161), SITE(146331), nullptr, uint32_t(0)); });
(void)({ const Value t231256 = ({ const Value t231255 = self; invoke(t231255, NM(484), SITE(146332), nullptr, uint32_t(0)); }); set(x_93787, NM(158), t231256, SITE(146333)); t231256; });
(void)({ const double t231257 = 1.0; set(x_93787, NM(162), Value(t231257), SITE(146334)); t231257; });
(void)({ const Value t231258 = x_93787; invoke(t231258, NM(163), SITE(146335), nullptr, uint32_t(0)); });
if (less(e_93814, lengthOf(l_93801, SITE(146336)), 0)) {
{
(void)({ const Value t231259 = x_93787; invoke(t231259, NM(159), SITE(146337), nullptr, uint32_t(0)); });
{ double i_93824 = (num(e_93814) - 1.0);
for (; ({ double t231261 = i_93824; less(Value(t231261), lengthOf(l_93801, SITE(146338)), 0); }); (i_93824 = (i_93824 + 1.0))) {
(void)({ const Value t231262 = x_93787; ({ const Value t231263[] = {element(element(l_93801, i_93824), 0.0), element(element(l_93801, i_93824), 1.0)}; invoke(t231262, NM(165), SITE(146339), t231263, uint32_t(2)); }); });
} }
{ Value i_93825 = lengthOf(l_93801, SITE(146340));
for (; ({ double t231266 = ({ const double t231265 = num(i_93825); i_93825 = Value((t231265 - 1.0)); t231265; }); (t231266 > (num(e_93814) - 1.0)); }); ) {
(void)({ const Value t231267 = x_93787; ({ const Value t231268[] = {Value((num(element(element(l_93801, i_93825), 0.0)) - f3_93816)), element(element(l_93801, i_93825), 1.0)}; invoke(t231267, NM(165), SITE(146341), t231268, uint32_t(2)); }); });
} }
(void)({ const Value t231269 = x_93787; invoke(t231269, NM(164), SITE(146342), nullptr, uint32_t(0)); });
(void)({ const Value t231270 = TX(2629); set(x_93787, NM(25), t231270, SITE(146343)); t231270; });
(void)({ const Value t231271 = x_93787; invoke(t231271, NM(161), SITE(146344), nullptr, uint32_t(0)); });
(void)({ const Value t231272 = x_93787; invoke(t231272, NM(163), SITE(146345), nullptr, uint32_t(0)); });
}
}
Value lh_93817 = ({ const Value t231273[] = {get(q2_93791, NM(528), SITE(146346)), get(q2_93791, NM(655), SITE(146347)), Value(0.58)}; call(G.mix13_4207, undefined, t231273, uint32_t(3)); }); double li_93818 = Jmax(1.0, num(({ const Value t231274 = get(q2_93791, NM(183), SITE(146348)); ({ const Value t231275[] = {Value(function(w16033, "", 1, {lh_93817}, 2))}; invoke(t231274, NM(500), SITE(146349), t231275, uint32_t(1)); }); }))); Value lu_93819 = ({ const Value t231276[] = {Value(({ double t231279 = (num(lh_93817) - num(element(element(get(q2_93791, NM(183), SITE(146350)), (li_93818 - 1.0)), 1.0))); (t231279 / ({ const double t231278 = ({ Value t231277 = element(element(get(q2_93791, NM(183), SITE(146351)), li_93818), 1.0); (num(t231277) - num(element(element(get(q2_93791, NM(183), SITE(146352)), (li_93818 - 1.0)), 1.0))); }); truthy(t231278) ? t231278 : 1.0; })); }))}; call(G.clamp18_4206, undefined, t231276, uint32_t(1)); }); Value s2_93820 = listed({({ const Value t231280[] = {element(element(l_93801, (li_93818 - 1.0)), 0.0), element(element(l_93801, li_93818), 0.0), lu_93819}; call(G.mix13_4207, undefined, t231280, uint32_t(3)); }), ({ const Value t231281[] = {element(element(l_93801, (li_93818 - 1.0)), 1.0), element(element(l_93801, li_93818), 1.0), lu_93819}; call(G.mix13_4207, undefined, t231281, uint32_t(3)); })});
(void)({ const Value t231282 = TX(13752); set(x_93787, NM(25), t231282, SITE(146353)); t231282; });
(void)({ const Value t231283 = x_93787; ({ const Value t231284[] = {Value((num(element(s2_93820, 0.0)) - (w_93815 * 0.68))), Value(({ Value t231285 = element(s2_93820, 1.0); (num(t231285) - (0.045 * num(k_93790))); })), Value((w_93815 * 0.36)), Value((0.09 * num(k_93790)))}; invoke(t231283, NM(44), SITE(146354), t231284, uint32_t(4)); }); });
}
}
(void)({ const Value t231286 = x_93787; invoke(t231286, NM(31), SITE(146355), nullptr, uint32_t(0)); });
(void)f16031(x_93787, l_93801, r_93802);
(void)({ const Value t231287 = x_93787; invoke(t231287, NM(290), SITE(146356), nullptr, uint32_t(0)); });
(void)({ const Value t231288 = x_93787; ({ Arr* t231289 = array(1); spread(t231289, m3_93799->v); const Value t231289r = invoke(t231288, NM(1499), SITE(146357), t231289->a, uint32_t(t231289->n)); keep(t231289); t231289r; }); });
Value o_93804 = ({ Obj* t231290 = object(3); copyInto(t231290, get(self, NM(2306), SITE(146358))); t231290->put(NM(1102), Value(false)); t231290->put(NM(1087), Value(0.0)); Value{t231290}; });
(void)f1633(x_93787, get(self, NM(110), SITE(146359)), ox_93788, y_93789, k_93790, o_93804);
(void)({ const Value t231291 = x_93787; invoke(t231291, NM(38), SITE(146360), nullptr, uint32_t(0)); });
(void)f16031(x_93787, l_93801, r_93802);
(void)({ const Value t231292 = glue({TX(13753), Value((0.2 * S110_93795)), TX(21)}); set(x_93787, NM(25), t231292, SITE(146361)); t231292; });
(void)({ const Value t231293 = x_93787; invoke(t231293, NM(161), SITE(146362), nullptr, uint32_t(0)); });
(void)({ const Value t231295 = ({ const Value t231294 = self; invoke(t231294, NM(484), SITE(146363), nullptr, uint32_t(0)); }); set(x_93787, NM(158), t231295, SITE(146364)); t231295; });
(void)({ const double t231296 = 1.2; set(x_93787, NM(162), Value(t231296), SITE(146365)); t231296; });
(void)({ const Value t231297 = x_93787; invoke(t231297, NM(163), SITE(146366), nullptr, uint32_t(0)); });
(void)({ const Value t231298 = x_93787; invoke(t231298, NM(38), SITE(146367), nullptr, uint32_t(0)); });
return undefined;
}
// card 140760
Value w16106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94439 = c[0]; Value key7_94440 = c[1]; Value W8_94441 = c[2]; Value H6_94442 = c[3]; Value m3_94443 = c[4]; Value draw4_94444 = c[5]; Value p_94445 = c[6]; Value lit6_94446 = c[7]; Value over21_94447 = c[8]; 
Value gl_94448 = get(A3_94439, NM(312), SITE(147662)); Value g_94449 = get(gl_94448, NM(236), SITE(147663)); Value o_94450 = ({ const Value t232819 = ({ const Value t232822 = A3_94439; Value t232821 = get(t232822, NM(2577), SITE(147664)); if (!truthy(t232821)) { t232821 = Value(object()); set(t232822, NM(2577), t232821, SITE(147665)); } t232821; }); const Value t232820 = key7_94440; Value t232818 = element(t232819, t232820); if (!truthy(t232818)) { t232818 = made(SHAPE(2221), {({ const Value t232823 = gl_94448; ({ const Value t232824[] = {W8_94441, H6_94442}; invoke(t232823, NM(1321), SITE(147666), t232824, uint32_t(2)); }); }), ({ const Value t232829 = ({ const Value t232825 = global(NM(50), SITE(147667)); ({ const Value t232826[] = {({ const Value t232827 = global(NM(5), SITE(147668)); ({ const Value t232828[] = {TX(18)}; invoke(t232827, NM(39), SITE(147669), t232828, uint32_t(1)); }); }), made(SHAPE(620), {W8_94441, H6_94442})}; invoke(t232825, NM(427), SITE(147670), t232826, uint32_t(2)); }); }); ({ const Value t232830[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t232829, NM(41), SITE(147671), t232830, uint32_t(2)); }); }), Value(0.0)}); put(t232819, t232820, t232818); } t232818; });
if ((Jmod(({ const Value t232831 = o_94450; const double t232833 = num(get(t232831, NM(115), SITE(147672))); const double t232834 = (t232833 + 1.0); set(t232831, NM(115), Value(t232834), SITE(147673)); t232833; }), 2.0) == 0.0)) {
{
(void)({ const Value t232835 = get(o_94450, NM(128), SITE(147674)); ({ const Value t232836[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232835, NM(1039), SITE(147675), t232836, uint32_t(6)); }); });
(void)({ const Value t232837 = get(o_94450, NM(128), SITE(147676)); ({ const Value t232838[] = {Value(0.0), Value(0.0), W8_94441, H6_94442}; invoke(t232837, NM(1771), SITE(147677), t232838, uint32_t(4)); }); });
(void)({ const Value t232839[] = {get(o_94450, NM(128), SITE(147678))}; call(draw4_94444, undefined, t232839, uint32_t(1)); });
(void)({ const Value t232840 = gl_94448; ({ const Value t232841[] = {get(o_94450, NM(122), SITE(147679)), get(get(o_94450, NM(128), SITE(147680)), NM(1498), SITE(147681))}; invoke(t232840, NM(161), SITE(147682), t232841, uint32_t(2)); }); });
}
}
Value e_94451 = get(A3_94439, NM(805), SITE(147683)); double x_94452 = ({ Value t232842 = element(p_94445, 0.0); (num(t232842) - num(element(e_94451, 0.0))); }); double y_94453 = ({ Value t232843 = element(p_94445, 1.0); (num(t232843) - num(element(e_94451, 1.0))); }); double z_94454 = ({ Value t232844 = element(p_94445, 2.0); (num(t232844) - num(element(e_94451, 2.0))); }); double deep4_94455 = ({ double t232845 = (x_94452 * num(element(get(A3_94439, NM(1670), SITE(147684)), 0.0))); (t232845 + (z_94454 * num(element(get(A3_94439, NM(1670), SITE(147685)), 2.0)))); });
if ((deep4_94455 < 0.3)) {
return undefined;
}
double far7_94456 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_94455))); Value X_94457 = get(A3_94439, NM(1471), SITE(147686)); double w_94458 = ((num(W8_94441) / num(m3_94443)) / 2.0); double h4_94459 = (num(H6_94442) / num(m3_94443)); Value l_94460 = ({ const Value t232847 = self; Value t232846 = get(t232847, NM(3504), SITE(147687)); if (!truthy(t232846)) { t232846 = ({ const Value t232848[] = {Value(30.0)}; construct(global(NM(510), SITE(147689)), t232848, uint32_t(1)); }); set(t232847, NM(3504), t232846, SITE(147688)); } t232846; });
double j_94461 = 0.0;
for (Walk t232849(G.CORN3_4291); t232849.next();) { const Value t232850 = listOf(t232849.now()); Value u_94462 = element(t232850, 0.0); Value v_94463 = element(t232850, 1.0);
{
double s2_94464 = (less(v_94463, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t232853 = ({ const double t232851 = j_94461; j_94461 = (t232851 + 1.0); t232851; }); ({ const double t232852 = ((x_94452 + ((num(element(X_94457, 0.0)) * num(u_94462)) * w_94458)) * far7_94456); put(l_94460, Value(t232853), Value(t232852)); t232852; }); });
(void)({ const double t232855 = ((y_94453 + (s2_94464 * h4_94459)) * far7_94456); put(l_94460, Value(({ const double t232854 = j_94461; j_94461 = (t232854 + 1.0); t232854; })), Value(t232855)); t232855; });
(void)({ double t232858 = ({ const double t232856 = j_94461; j_94461 = (t232856 + 1.0); t232856; }); ({ const double t232857 = ((z_94454 + ((num(element(X_94457, 2.0)) * num(u_94462)) * w_94458)) * far7_94456); put(l_94460, Value(t232858), Value(t232857)); t232857; }); });
(void)({ double t232861 = ({ const double t232859 = j_94461; j_94461 = (t232859 + 1.0); t232859; }); ({ const double t232860 = (0.5 + (num(u_94462) * 0.5)); put(l_94460, Value(t232861), Value(t232860)); t232860; }); });
(void)({ const double t232863 = (1.0 - s2_94464); put(l_94460, Value(({ const double t232862 = j_94461; j_94461 = (t232862 + 1.0); t232862; })), Value(t232863)); t232863; });
}
}
(void)({ const Value t232864 = g_94449; ({ const Value t232865[] = {get(g_94449, NM(1673), SITE(147690))}; invoke(t232864, NM(1674), SITE(147691), t232865, uint32_t(1)); }); });
(void)({ const Value t232866 = g_94449; ({ const Value t232867[] = {Value(false)}; invoke(t232866, NM(1675), SITE(147692), t232867, uint32_t(1)); }); });
if (truthy(over21_94447)) {
(void)({ const Value t232868 = g_94449; ({ const Value t232869[] = {get(g_94449, NM(3224), SITE(147693))}; invoke(t232868, NM(3223), SITE(147694), t232869, uint32_t(1)); }); });
}
(void)({ const Value t232870 = gl_94448; ({ const Value t232871[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value((truthy(lit6_94446) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t232872 = lit6_94446; truthy(t232872) ? t232872 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t232870, NM(599), SITE(147695), t232871, uint32_t(2)); }); });
(void)({ const Value t232873 = g_94449; ({ const Value t232874[] = {element(get(get(get(get(gl_94448, NM(221), SITE(147696)), NM(1729), SITE(147697)), NM(853), SITE(147698)), NM(644), SITE(147699)), 0.0), Value(0.0), Value(0.0)}; invoke(t232873, NM(3505), SITE(147700), t232874, uint32_t(3)); }); });
(void)({ const Value t232875 = g_94449; ({ const Value t232876[] = {element(get(get(get(get(gl_94448, NM(221), SITE(147701)), NM(1729), SITE(147702)), NM(853), SITE(147703)), NM(53), SITE(147704)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t232875, NM(1676), SITE(147705), t232876, uint32_t(4)); }); });
(void)({ const Value t232877 = gl_94448; ({ const Value t232878[] = {get(o_94450, NM(122), SITE(147706))}; invoke(t232877, NM(919), SITE(147707), t232878, uint32_t(1)); }); });
(void)({ const Value t232879 = gl_94448; ({ const Value t232880[] = {TX(2420), l_94460, Value(30.0)}; invoke(t232879, NM(790), SITE(147708), t232880, uint32_t(3)); }); });
(void)({ const Value t232881 = g_94449; ({ const Value t232882[] = {Value(true)}; invoke(t232881, NM(1675), SITE(147709), t232882, uint32_t(1)); }); });
if (truthy(over21_94447)) {
(void)({ const Value t232883 = g_94449; ({ const Value t232884[] = {get(g_94449, NM(3224), SITE(147710))}; invoke(t232883, NM(1674), SITE(147711), t232884, uint32_t(1)); }); });
}
return undefined;
}
// all5 142033
Value w16241(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t234555 = G.store4_4339; ({ const Value t234556[] = {TX(2711), Value(object())}; invoke(t234555, NM(176), SITE(149412), t234556, uint32_t(2)); }); });
}
// car 142250
Value w16265(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t234696 = get(self, NM(3527), SITE(149565)); ({ const Value t234697[] = {get(self, NM(110), SITE(149566)), TX(38)}; invoke(t234696, NM(3556), SITE(149567), t234697, uint32_t(2)); }); });
}
// add 142584
Value w16308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95155 = c[0]; Value v_95156 = c[1]; Value most_95157 = c[2]; 
while ((less(lengthOf(get(self, NM(183), SITE(150011)), SITE(150012)), most_95157, 0) && less(t_95155, Value(({ Value t235116 = lengthOf(get(self, NM(183), SITE(150013)), SITE(150014)); (num(t235116) / num(get(self, NM(1505), SITE(150015)))); })), 3))) {
{
double w_95158 = ({ Value t235117 = lengthOf(get(self, NM(183), SITE(150016)), SITE(150017)); (num(t235117) / num(get(self, NM(1505), SITE(150018)))); }); double f3_95159 = (((equal(get(self, NM(122), SITE(150021)), null) || less(t_95155, get(self, NM(122), SITE(150022)), 2)) || less(get(self, NM(122), SITE(150023)), Value(w_95158), 1)) ? 1.0 : ({ double t235118 = (w_95158 - num(get(self, NM(122), SITE(150019)))); (t235118 / (num(t_95155) - num(get(self, NM(122), SITE(150020))))); }));
(void)({ const Value t235119 = get(self, NM(183), SITE(150024)); ({ const Value t235120[] = {Value(num(({ const Value t235122 = (equal(get(self, NM(122), SITE(150027)), null) ? v_95156 : ({ Value t235121 = get(self, NM(167), SITE(150025)); add(t235121, Value(((num(v_95156) - num(get(self, NM(167), SITE(150026)))) * f3_95159))); })); ({ const Value t235123[] = {get(self, NM(2539), SITE(150028))}; invoke(t235122, NM(174), SITE(150029), t235123, uint32_t(1)); }); })))}; invoke(t235119, NM(2), SITE(150030), t235120, uint32_t(1)); }); });
}
}
(void)({ const Value t235124 = t_95155; set(self, NM(122), t235124, SITE(150031)); t235124; });
(void)({ const Value t235125 = v_95156; set(self, NM(167), t235125, SITE(150032)); t235125; });
return undefined;
}
// function 143736
Value w16434(const Call& c) { (void)c;     Value e_95516 = c[0]; 
return Value(({ double t236773 = (({ Value t236772 = ({ Value t236769 = ({ const Value t236765 = e_95516; ({ const Value t236766[] = {TX(52)}; invoke(t236765, NM(53), SITE(151549), t236766, uint32_t(1)); }); }); add(t236769, ({ const Value t236767 = e_95516; ({ const Value t236768[] = {Value(350.0)}; invoke(t236767, NM(197), SITE(151550), t236768, uint32_t(1)); }); })); }); (num(t236772) * num(({ const Value t236770 = e_95516; ({ const Value t236771[] = {Value(0.0), Value(5.0)}; invoke(t236770, NM(377), SITE(151551), t236771, uint32_t(2)); }); }))); }) * 0.7); (t236773 * double(less(get(e_95516, NM(182), SITE(151552)), Value(1700.0), 0))); }));
}
// function 143798
Value w16492(const Call& c) { Globals& G = *now_; (void)c;     Value e_95574 = c[0]; 
return Value(({ double t237221 = ({ Value t237218 = ({ const Value t237215[] = {e_95574, TX(14023), TX(1903), TX(14024)}; call(G.at12_4391, undefined, t237215, uint32_t(4)); }); (num(t237218) * num(({ const Value t237216 = e_95574; ({ const Value t237217[] = {Value((-2.0)), Value(3.0)}; invoke(t237216, NM(377), SITE(151772), t237217, uint32_t(2)); }); }))); }); (t237221 * num((equal(get(e_95574, NM(376), SITE(151774)), TX(14024)) ? Value(0.7) : ({ const Value t237219 = e_95574; ({ const Value t237220[] = {Value(275.0), Value(105.0)}; invoke(t237219, NM(395), SITE(151773), t237220, uint32_t(2)); }); })))); }));
}
// function 143876
Value w16564(const Call& c) { (void)c;     Value e_95646 = c[0]; 
return Value((({ double t237741 = ({ double t237738 = ({ Value t237737 = ({ const Value t237733 = e_95646; ({ const Value t237734[] = {TX(1799)}; invoke(t237733, NM(53), SITE(152005), t237734, uint32_t(1)); }); }); (num(t237737) * num(({ Value t237736 = get(e_95646, NM(3664), SITE(152006)); add(t237736, Value(({ double t237735 = (0.6 * num(get(e_95646, NM(263), SITE(152007)))); (t237735 * num(get(e_95646, NM(3666), SITE(152008)))); }))); }))); }); (t237738 * (equal(get(e_95646, NM(1901), SITE(152009)), Value(0.0)) ? 0.0 : 1.0)); }); (t237741 * num(({ const Value t237739 = e_95646; ({ const Value t237740[] = {Value(155.0), Value(245.0)}; invoke(t237739, NM(395), SITE(152010), t237740, uint32_t(2)); }); }))); }) * 0.3));
}
// up4 143976
Value w16645(const Call& c) { Globals& G = *now_; (void)c;     Value x_95732 = c[0]; Value a2_95733 = c[1]; Value b_95734 = c[2]; 
Value t_95735 = ({ const Value t238122[] = {Value(({ double t238123 = (num(x_95732) - num(a2_95733)); (t238123 / (num(b_95734) - num(a2_95733))); }))}; call(G.lim4_4410, undefined, t238122, uint32_t(1)); });
return Value(({ double t238124 = (num(t_95735) * num(t_95735)); (t238124 * (3.0 - (2.0 * num(t_95735)))); }));
}
// function 144145
Value w16769(const Call& c) { Globals& G = *now_; (void)c;     Value e_95859 = c[0]; 
return Value(({ double t239013 = ({ double t239011 = ({ double t239010 = ({ Value t239007 = ({ const Value t239004 = e_95859; ({ const Value t239005[] = {Value(140.0), Value(215.0)}; invoke(t239004, NM(395), SITE(152669), t239005, uint32_t(2)); }); }); (num(t239007) * num(({ Value t239006 = get(e_95859, NM(3665), SITE(152670)); add(t239006, get(e_95859, NM(326), SITE(152671))); }))); }); (t239010 * num(({ const Value t239008 = e_95859; ({ const Value t239009[] = {TX(1799)}; invoke(t239008, NM(53), SITE(152672), t239009, uint32_t(1)); }); }))); }); (t239011 * double(less(get(e_95859, NM(182), SITE(152673)), Value(1400.0), 0))); }); (t239013 * num(({ const Value t239012[] = {get(e_95859, NM(104), SITE(152674)), Value(10.0), Value(15.0)}; call(G.up4_4411, undefined, t239012, uint32_t(3)); }))); }));
}
// function 144421
Value w16823(const Call& c) { (void)c;   const Value r_95991 = c.fn->held_()[0];  Value k_95997 = c[0]; 
return Value(({ Value t239652 = ({ const Value t239650 = k_95997; ({ const Value t239651[] = {regex(TX(14065), ""), TX(2)}; invoke(t239650, NM(1537), SITE(153198), t239651, uint32_t(2)); }); }); equal(t239652, get(r_95991, NM(909), SITE(153199))); }));
}
// function 148255
Value w17257(const Call& c) { (void)c;     Value f3_97858 = c[0]; Value i_97859 = c[1]; 
return ({ const Value t245565 = i_97859; set(f3_97858, NM(110), t245565, SITE(158480)); t245565; });
}
// tone3 148416
Value f17285(Value q2_98043, Value I2_98040, Value L3_98037) { Globals& G = *now_; 
Value v_98044 = ({ const Value t245916 = I2_98040; ({ const Value t245917[] = {q2_98043}; invoke(t245916, NM(176), SITE(158752), t245917, uint32_t(1)); }); });
if (!truthy(v_98044)) {
(void)({ const Value t245918 = I2_98040; ({ const Value t245919[] = {q2_98043, (v_98044 = ({ const Value t245920[] = {({ const Value t245921[] = {({ const Value t245922 = L3_98037; ({ const Value t245923[] = {({ const Value t245924[] = {q2_98043}; call(G.hex3_1627, undefined, t245924, uint32_t(1)); })}; invoke(t245922, NM(267), SITE(158753), t245923, uint32_t(1)); }); }), get(L3_98037, NM(78), SITE(158754)), Value((0.3 * num(get(L3_98037, NM(203), SITE(158755)))))}; call(G.mixc2_1629, undefined, t245921, uint32_t(3)); })}; call(G.css2_1628, undefined, t245920, uint32_t(1)); }))}; invoke(t245918, NM(179), SITE(158756), t245919, uint32_t(2)); }); });
}
return v_98044;
}
Value w17285(const Call& c) { (void)c; const Value I2_98040 = c.fn->held_()[0]; const Value L3_98037 = c.fn->held_()[1]; return Value(f17285(c[0], I2_98040, L3_98037)); }
// clear 149102
Value w17347(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t246790 = false; set(self, NM(101), Value(t246790), SITE(159599)); t246790; });
(void)({ const double t246791 = 0.0; set(self, NM(96), Value(t246791), SITE(159600)); t246791; });
(void)({ const double t246792 = 0.0; set(self, NM(236), Value(t246792), SITE(159601)); t246792; });
(void)({ const double t246793 = 0.0; set(self, NM(110), Value(t246793), SITE(159602)); t246793; });
(void)({ const double t246794 = 0.0; set(self, NM(1379), Value(t246794), SITE(159603)); t246794; });
(void)({ const double t246795 = 0.0; set(self, NM(1396), Value(t246795), SITE(159604)); t246795; });
(void)({ const Value t246796 = ({ 0.0; undefined; }); set(self, NM(1200), t246796, SITE(159605)); t246796; });
return undefined;
}
// function 149551
Value w17391(const Call& c) { (void)c;      
return undefined;
}
// function 150157
Value w17460(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value f3_98710 = c.fn->held_()[0]; const Value seen2_98749 = c.fn->held_()[1]; const Value x_98704 = c.fn->held_()[2]; const Value t_98703 = c.fn->held_()[3]; const double e_98729 = num(c.fn->held_()[4]); const Value l_98728 = c.fn->held_()[5]; const double y_98724 = num(c.fn->held_()[6]);   
Value at14_98845 = ({ const Value t248565 = self; ({ const Value t248566[] = {f3_98710}; invoke(t248565, NM(2316), SITE(161794), t248566, uint32_t(1)); }); });
if (!truthy(seen2_98749)) {
(void)({ double t248569 = Jround(({ double t248568 = std::fabs(num(({ const Value t248567 = get(t_98703, NM(1830), SITE(161795)); truthy(t248567) ? t248567 : Value(0.0); }))); (t248568 * num(get(G.U_21, NM(135), SITE(161796)))); })); Value t248570 = get(G.U_21, NM(115), SITE(161797)); Value t248571 = (truthy(at14_98845) ? Value((e_98729 - G.BIG_57)) : l_98728); f6(x_98704, t_98703, t248569, t248570, t248571, (truthy(at14_98845) ? (y_98724 - 34.0) : (y_98724 + 16.0)), undefined); });
}
if (truthy(({ const Value t248574 = call(G.eights_70, undefined, nullptr, uint32_t(0)); !truthy(t248574) ? t248574 : Value(!truthy(({ const Value t248572 = get(get(global(NM(5), SITE(161798)), NM(6), SITE(161799)), NM(18), SITE(161800)); ({ const Value t248573[] = {TX(4859)}; invoke(t248572, NM(2345), SITE(161801), t248573, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t248575 = x_98704; invoke(t248575, NM(31), SITE(161802), nullptr, uint32_t(0)); });
(void)({ const Value t248576 = TX(1871); set(x_98704, NM(33), t248576, SITE(161803)); t248576; });
(void)({ const double t248577 = 4.0; set(x_98704, NM(34), Value(t248577), SITE(161804)); t248577; });
if (less(get(t_98703, NM(1840), SITE(161805)), Value(99.5), 0)) {
(void)({ const Value t248578 = self; ({ const Value t248579[] = {x_98704, TX(5100), add(l_98728, Value(2.0)), Value((y_98724 - 20.0)), Value(28.0), get(t_98703, NM(1840), SITE(161806))}; invoke(t248578, NM(543), SITE(161807), t248579, uint32_t(6)); }); });
}
if (less(get(t_98703, NM(1847), SITE(161808)), Value(99.5), 0)) {
(void)({ const Value t248580 = self; ({ const Value t248581[] = {x_98704, TX(5101), add(l_98728, Value(38.0)), Value((y_98724 - 20.0)), Value(28.0), get(t_98703, NM(1847), SITE(161809))}; invoke(t248580, NM(543), SITE(161810), t248581, uint32_t(6)); }); });
}
(void)({ const Value t248582 = x_98704; invoke(t248582, NM(38), SITE(161811), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// need3 150180
Value f17464(Box* L3_98859, Value x_98704) { 
return ({ const Value t248599 = L3_98859->v; ({ const Value t248600[] = {Value(function(w17465, "", 2, {x_98704}, 2)), Value((-7.0))}; invoke(t248599, NM(498), SITE(161821), t248600, uint32_t(2)); }); });
}
// no 150609
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248969 = self; invoke(t248969, NM(1946), SITE(162092), nullptr, uint32_t(0)); }))));
}
// app 150808
Value w17533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t249218; t249218 = ({ const Value t249220 = ({ const Value t249219 = get(global(NM(1111), SITE(162316)), NM(2579), SITE(162317)); if (t249219.none()) goto L249217; get(t249219, NM(2580), SITE(162318)); }); if (t249220.none()) goto L249217; get(t249220, NM(3862), SITE(162319)); }); L249217: t249218; });
}
// yearDay 151040
Value w17546(const Call& c) { (void)c;     Value week2_99109 = c[0]; Value t249368 = c[1]; if (t249368.undef()) t249368 = Value(0.0); Value plus2_99110 = t249368; 
return add(Value(Jround((98.0 + (12.3 * (num(({ const Value t249369 = week2_99109; truthy(t249369) ? t249369 : Value(1.0); })) - 1.0))))), plus2_99110);
}
// act 151592
Value w17571(const Call& c) { (void)c;     Value x_99137 = c[0]; Value k_99138 = c[1]; Value D9_99139 = c[2]; 
if (equal(k_99138, TX(3937))) {
{
(void)({ const double t249385 = 1.0; set(get(x_99137, NM(181), SITE(162470)), NM(1742), Value(t249385), SITE(162471)); t249385; });
(void)({ const Value t249386 = D9_99139; ({ const Value t249387[] = {get(x_99137, NM(77), SITE(162472)), Value((-2.0)), TX(2775)}; invoke(t249386, NM(863), SITE(162473), t249387, uint32_t(3)); }); });
(void)({ const Value t249388 = D9_99139; ({ const Value t249389[] = {get(x_99137, NM(77), SITE(162474)), TX(14409), TX(14410)}; invoke(t249388, NM(936), SITE(162475), t249389, uint32_t(3)); }); });
}
}
return undefined;
}
// none 151928
Value w17675(const Call& c) { (void)c;      
return TX(14834);
}
// log 151952
Value w17682(const Call& c) { (void)c;     Value x_99235 = c[0]; Value k_99236 = c[1]; 
return glue({TX(14850), (equal(k_99236, TX(13978)) ? TX(14851) : TX(14852))});
}
// tease 152161
Value w17741(const Call& c) { (void)c;      
return TX(15077);
}
// function 152410
Value w17814(const Call& c) { (void)c;     Value x_99365 = c[0]; 
return Value((equal(get(get(get(x_99365, NM(77), SITE(162775)), NM(1984), SITE(162776)), NM(75), SITE(162777)), TX(2963)) || equal(get(get(get(x_99365, NM(77), SITE(162778)), NM(1984), SITE(162779)), NM(75), SITE(162780)), TX(2397))));
}
// roadable 152976
Value w17900(const Call& c) { Globals& G = *now_; (void)c;     Value i_99511 = c[0]; 
return Value((!!truthy(element(G.CARS4_4615, i_99511)) && !truthy(({ const Value t249742 = listed({TX(3025), TX(1159)}); ({ const Value t249743[] = {get(element(G.CARS4_4615, i_99511), NM(56), SITE(162921))}; invoke(t249742, NM(277), SITE(162922), t249743, uint32_t(1)); }); }))));
}
// person5 153103
Value w17939(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99596 = c[0]; Value id_99597 = c[1]; 
return ({ const Value t249908 = ({ const Value t249902 = element(G.RIVALS_4668, id_99597); truthy(t249902) ? t249902 : ({ Value t249899; t249899 = ({ const Value t249901 = ({ const Value t249900 = get(s2_99596, NM(2035), SITE(163035)); if (t249900.none()) goto L249898; get(t249900, NM(1399), SITE(163036)); }); if (t249901.none()) goto L249898; element(t249901, id_99597); }); L249898: t249899; }); }); truthy(t249908) ? t249908 : ({ const Value t249906 = ({ const Value t249905 = ({ const Value t249903 = global(NM(50), SITE(163037)); ({ const Value t249904[] = {get(s2_99596, NM(1945), SITE(163038))}; invoke(t249903, NM(1296), SITE(163039), t249904, uint32_t(1)); }); }); invoke(t249905, NM(637), SITE(163040), nullptr, uint32_t(0)); }); ({ const Value t249907[] = {Value(function(w17940, "", 1, {id_99597}, 2))}; invoke(t249906, NM(355), SITE(163041), t249907, uint32_t(1)); }); }); });
}
// function 153179
Value w17967(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_99642 = c.fn->held_()[0];  Value x_99643 = c[0]; 
return ({ const bool t249993 = (!truthy(get(x_99643, NM(1877), SITE(163087))) && !truthy(get(x_99643, NM(1896), SITE(163088)))); !t249993 ? Value(t249993) : ({ const Value t249992[] = {car3_99642, x_99643}; call(G.plain10_4746, undefined, t249992, uint32_t(2)); }); });
}
// function 154156
Value w18160(const Call& c) { (void)c;   const Value keep4_99964 = c.fn->held_()[0];  Value c2_99968 = c[0]; 
return ({ const Value t250968 = get(c2_99968, NM(2087), SITE(163796)); truthy(t250968) ? t250968 : Value((equal(c2_99968, keep4_99964) && (f4985(keep4_99964) < 1500.0))); });
}
// lent 154698
Value w18235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100133 = c[0]; Value d_100134 = c[1]; 
return ({ Obj* t251576 = object(21); t251576->put(NM(49), TX(15348)); copyInto(t251576, (truthy(({ Value t251578; t251578 = ({ const Value t251579 = get(s2_100133, NM(1984), SITE(164314)); if (t251579.none()) goto L251577; get(t251579, NM(48), SITE(164315)); }); L251577: t251578; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); t251576->put(NM(110), get(d_100134, NM(110), SITE(164316))); t251576->put(NM(1840), Value(92.0)); t251576->put(NM(1847), Value(92.0)); t251576->put(NM(1919), Value(92.0)); t251576->put(NM(1921), Value(95.0)); t251576->put(NM(6), Value(95.0)); t251576->put(NM(1696), made(SHAPE(753), {get(({ Value t251580 = G.CARS4_4615; element(t251580, get(d_100134, NM(110), SITE(164317))); }), NM(94), SITE(164318)), Value(90.0)})); t251576->put(NM(870), Value(array())); t251576->put(NM(1912), Value(array())); t251576->put(NM(1501), Value(9999.0)); t251576->put(NM(531), Value(object())); t251576->put(NM(1922), Value(1.0)); t251576->put(NM(2048), made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t251576->put(NM(924), Value(0.0)); t251576->put(NM(1915), null); t251576->put(NM(1913), Value(array())); t251576->put(NM(1450), Value(0.0)); t251576->put(NM(1952), Value(true)); t251576->put(NM(2028), get(d_100134, NM(2028), SITE(164319))); Value{t251576}; });
}
// function 155605
Value w18269(const Call& c) { (void)c;     Value __100211 = c[0]; Value k_100212 = c[1]; 
return add(TX(15702), k_100212);
}
// engine 155839
Value w18381(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100432 = c[0]; Value arg_100433 = c[1]; 
return ({ const Value t252847 = ({ const Value t252843 = G.W7_4870; ({ const Value t252844[] = {s2_100432, arg_100433}; invoke(t252843, NM(1905), SITE(165612), t252844, uint32_t(2)); }); }); truthy(t252847) ? t252847 : ({ const Value t252845 = G.V2_4869; ({ const Value t252846[] = {s2_100432}; invoke(t252845, NM(2094), SITE(165613), t252846, uint32_t(1)); }); }); });
}
// scene 155914
Value w18425(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100512 = c[0]; Value id_100513 = c[1]; 
return ({ const Value t253122 = G.TALE_4871; ({ const Value t253123[] = {s2_100512, id_100513}; invoke(t253122, NM(1989), SITE(165913), t253123, uint32_t(2)); }); });
}
// DEEP 156280
Value w18492(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP5_4894);
}
// css9 156458
Value w18503(const Call& c) { (void)c;     Value c2_100702 = c[0]; Value t253703 = c[1]; if (t253703.undef()) t253703 = Value(1.0); Value a2_100703 = t253703; 
return glue({TX(85), element(c2_100702, 0.0), TX(1), element(c2_100702, 1.0), TX(1), element(c2_100702, 2.0), TX(1), a2_100703, TX(21)});
}
// function 156867
Value w18533(const Call& c) { (void)c;   const Value c2_100755 = c.fn->held_()[0];  Value p_100756 = c[0]; 
return ({ const Value t253818 = p_100756; ({ const Value t253819[] = {Value(0.0), Value(0.0), Value(function(w18534, "", 1, {c2_100755}, 2)), Value(0.0), Value(0.9)}; invoke(t253818, NM(431), SITE(166777), t253819, uint32_t(5)); }); });
}
// Hall 156917
Value w18547(const Call& c) { Globals& G = *now_; (void)c;      
return G.Hall_4914;
}
// fits 157692
Value w18674(const Call& c) { (void)c;     Value G16_101061 = c[0]; 
return get(G16_101061, NM(930), SITE(167452));
}
// side5 158484
Value w18761(const Call& c) { (void)c;     Value G16_101338 = c[0]; 
return Value((truthy(get(G16_101338, NM(555), SITE(167984))) ? (-1.0) : 1.0));
}
// rings2 158567
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value m3_101365 = c[0]; Value t_101366 = c[1]; 
if (truthy(({ const Value t255281 = m3_101365; !truthy(t255281) ? t255281 : Value(less(t_101366, Value(3.4), 0)); }))) {
(void)({ const Value t255284 = ({ Obj* t255282 = object(2); copyInto(t255282, get(m3_101365, NM(633), SITE(167990))); t255282->put(NM(90), listed({Value(0.24), add(Value(0.08), ({ const Value t255283[] = {t_101366, G.RING_5007, Value(0.1)}; call(G.blow2_4927, undefined, t255283, uint32_t(3)); }))})); Value{t255282}; }); set(m3_101365, NM(633), t255284, SITE(167991)); t255284; });
}
return m3_101365;
}
// function 159227
Value w18895(const Call& c) { (void)c;     Value c2_101551 = c[0]; 
if (truthy(({ const Value t255832 = ({ const Value t255830 = listed({TX(1966), TX(3316)}); ({ const Value t255831[] = {get(get(c2_101551, NM(633), SITE(168435)), NM(929), SITE(168436))}; invoke(t255830, NM(277), SITE(168437), t255831, uint32_t(1)); }); }); truthy(t255832) ? t255832 : get(get(c2_101551, NM(77), SITE(168438)), NM(488), SITE(168439)); }))) {
return undefined;
}
{ Box* n3_101552 = box(Value(0.0));
for (bool t255833 = false;; t255833 = true) { if (t255833) { n3_101552 = box(n3_101552->v); (n3_101552->v = Value((num(n3_101552->v) + 1.0)));
 } if (!less(n3_101552->v, Value(4.0), 0)) break;
{
Value u_101553 = ({ Value t255834 = get(c2_101551, NM(122), SITE(168440)); f58(t255834, 0.08, num(n3_101552->v), Value(4.0), undefined); });
(void)({ const Value t255835 = get(c2_101551, NM(221), SITE(168441)); ({ const Value t255836[] = {({ const Value t255837 = c2_101551; ({ const Value t255838[] = {add(get(get(c2_101551, NM(633), SITE(168442)), NM(12), SITE(168443)), Value(0.55))}; invoke(t255837, NM(83), SITE(168444), t255838, uint32_t(1)); }); }), Value(({ Value t255840 = get(get(c2_101551, NM(2206), SITE(168445)), NM(88), SITE(168446)); (num(t255840) - ({ double t255839 = (1.95 + (num(u_101553) * 1.5)); (t255839 * num(get(get(c2_101551, NM(2206), SITE(168447)), NM(135), SITE(168448)))); })); })), Value(function(w18896, "", 1, {u_101553, c2_101551, Value(reinterpret_cast<uint64_t>(n3_101552), 0)}, 2))}; invoke(t255835, NM(53), SITE(168449), t255836, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 159353
Value w18918(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101605 = c[0]; 
return ({ const Value t255976[] = {p3_101605, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t255976, uint32_t(3)); });
}
// trestle 159402
Value w18924(const Call& c) { (void)c;     Value p_101625 = c[0]; 
(void)({ const Value t256054 = p_101625; ({ const Value t256055[] = {Value(0.72), Value(0.8), Value(0.45)}; invoke(t256054, NM(315), SITE(168592), t256055, uint32_t(3)); }); });
for (Walk t256056(listed({Value(0.16), Value(1.2)})); t256056.next();) { Value a2_101626 = t256056.now();
{
(void)({ const Value t256057 = p_101625; ({ const Value t256058[] = {listed({listed({Value((num(a2_101626) - 0.1)), Value(0.0)}), listed({a2_101626, Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256057, NM(183), SITE(168593), t256058, uint32_t(3)); }); });
(void)({ const Value t256059 = p_101625; ({ const Value t256060[] = {listed({listed({add(a2_101626, Value(0.14)), Value(0.0)}), listed({add(a2_101626, Value(0.04)), Value(0.74)})}), TX(4053), Value(0.04)}; invoke(t256059, NM(183), SITE(168594), t256060, uint32_t(3)); }); });
(void)({ const Value t256061 = p_101625; ({ const Value t256062[] = {listed({listed({Value((num(a2_101626) - 0.06)), Value(0.3)}), listed({add(a2_101626, Value(0.1)), Value(0.3)})}), TX(3988), Value(0.03)}; invoke(t256061, NM(183), SITE(168595), t256062, uint32_t(3)); }); });
}
}
(void)({ const Value t256063 = p_101625; ({ const Value t256064[] = {Value(0.0), Value(0.74), Value(1.44), Value(0.06), ({ const Value t256065 = p_101625; ({ const Value t256066[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.8), listed({Value(0.0), TX(16451)}), listed({Value(1.0), TX(16452)})}; invoke(t256065, NM(236), SITE(168596), t256066, uint32_t(6)); }); })}; invoke(t256063, NM(126), SITE(168597), t256064, uint32_t(5)); }); });
(void)({ const Value t256067 = p_101625; ({ const Value t256068[] = {Value(1.3), Value(0.77), Value(0.02), TX(3852)}; invoke(t256067, NM(112), SITE(168598), t256068, uint32_t(4)); }); });
(void)({ const Value t256069 = p_101625; ({ const Value t256070[] = {Value(1.34), Value(0.75), Value(0.04), Value(0.012), TX(16453), Value(0.0)}; invoke(t256069, NM(126), SITE(168599), t256070, uint32_t(6)); }); });
(void)({ const Value t256071 = listed({listed({Value(0.44), TX(4068), TX(16454)}), listed({Value(0.66), TX(16455), TX(16456)}), listed({Value(0.88), TX(4173), TX(16457)})}); ({ const Value t256072[] = {Value(function(w18925, "", 2, {p_101625}, 2))}; invoke(t256071, NM(21), SITE(168600), t256072, uint32_t(1)); }); });
return undefined;
}
// function 159926
Value w18970(const Call& c) { (void)c;   const double u_101738 = num(c.fn->held_()[0]);  Value p2_101742 = c[0]; 
(void)({ const Value t256419 = p2_101742; ({ const Value t256420[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4273)}; invoke(t256419, NM(221), SITE(168822), t256420, uint32_t(2)); }); });
(void)({ const Value t256421 = p2_101742; ({ const Value t256422[] = {TX(16512), Value(0.0), Value(0.03), Value(0.03), TX(4068)}; invoke(t256421, NM(122), SITE(168823), t256422, uint32_t(5)); }); });
if ((u_101738 < 0.15)) {
(void)({ const Value t256423 = p2_101742; ({ const Value t256424[] = {Value(0.0), Value(0.1), Value((0.02 + (u_101738 * 0.2))), Value(0.0), Value(M_PI), TX(16513), Value(0.005)}; invoke(t256423, NM(175), SITE(168824), t256424, uint32_t(7)); }); });
}
return undefined;
}
// function 159970
Value w18982(const Call& c) { (void)c;   const Value c2_101763 = c.fn->held_()[0];  Value p_101765 = c[0]; 
{ double n3_101768 = 1.0;
for (; (n3_101768 < 5.0); (n3_101768 = (n3_101768 + 1.0))) {
(void)({ const Value t256489 = p_101765; ({ const Value t256490[] = {listed({listed({Value(((-n3_101768) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101768) * 0.055))})}), TX(16524), Value(0.003)}; invoke(t256489, NM(183), SITE(168902), t256490, uint32_t(3)); }); });
} }
double u_101766 = (0.5 + (0.5 * std::sin((num(get(c2_101763, NM(122), SITE(168903))) * 0.31)))); double y_101767 = ((-0.06) - (0.24 * u_101766));
(void)({ const Value t256491 = p_101765; ({ const Value t256492[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101767)})}), TX(16525), Value(0.003)}; invoke(t256491, NM(183), SITE(168904), t256492, uint32_t(3)); }); });
(void)({ const Value t256493 = p_101765; ({ const Value t256494[] = {Value((-0.02)), Value(y_101767), Value(0.011), TX(16526), Value(0.0)}; invoke(t256493, NM(112), SITE(168905), t256494, uint32_t(5)); }); });
for (Walk t256495(listed({Value((-1.0)), Value(1.0)})); t256495.next();) { Value d_101769 = t256495.now();
{ double n3_101770 = 0.0;
for (; (n3_101770 < 3.0); (n3_101770 = (n3_101770 + 1.0))) {
(void)({ const Value t256497 = p_101765; ({ const Value t256498[] = {listed({listed({Value((-0.02)), Value(y_101767)}), listed({Value(((-0.02) + (num(d_101769) * 0.018))), Value(((y_101767 + 0.01) - (n3_101770 * 0.009)))})}), TX(16526), Value(0.003)}; invoke(t256497, NM(183), SITE(168906), t256498, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 160084
Value w18990(const Call& c) { (void)c;     const Value t256556 = listOf(c[0]); Value t_101789 = element(t256556, 0.0); Value q2_101790 = element(t256556, 2.0); 
return listed({t_101789, TX(4339), q2_101790});
}
// at 160169
Value w19012(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101849 = c.fn->held_()[0]; const Value t0_101850 = c.fn->held_()[1]; const Value x_101848 = c.fn->held_()[2];  Value t_101851 = c[0]; 
return made(SHAPE(2589), {({ const Value t256734 = w_101849; ({ const Value t256735[] = {t_101851}; invoke(t256734, NM(53), SITE(169076), t256735, uint32_t(1)); }); }), (truthy(({ const Value t256736[] = {t_101851, Value(0.5), add(t0_101850, Value(11.0))}; call(G.on5_5041, undefined, t256736, uint32_t(3)); })) ? listed({Value(function(w19013, "", 1, {x_101848}, 2))}) : Value(array()))});
}
// things 160257
Value w19052(const Call& c) { (void)c;      
return Value(array());
}
// function 160767
Value w19119(const Call& c) { (void)c;   const double top2_102137 = num(c.fn->held_()[0]);  Value q2_102147 = c[0]; 
return Value(less(element(q2_102147, 1.0), Value((top2_102137 - 0.06)), 1));
}
// function 162295
Value w19219(const Call& c) { (void)c;   const Value t_102393 = c.fn->held_()[0]; const Value a2_102387 = c.fn->held_()[1]; const Value x_102395 = c.fn->held_()[2]; const bool run9_102396 = truthy(c.fn->held_()[3]);  Value p_102397 = c[0]; 
if (less(t_102393, Value(6.9), 0)) {
(void)({ const Value t257988 = p_102397; ({ const Value t257989[] = {add(a2_102387, Value(0.09)), Value(0.0), Value(function(w19220, "", 1, {}, 2))}; invoke(t257988, NM(431), SITE(169825), t257989, uint32_t(3)); }); });
}
if (less(t_102393, Value(12.0), 0)) {
(void)({ const Value t257990 = p_102397; ({ const Value t257991[] = {x_102395, Value(0.0), Value(function(w19221, "", 1, {t_102393, Value(run9_102396)}, 2)), Value(0.0), Value((less(t_102393, Value(7.0), 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t257990, NM(431), SITE(169826), t257991, uint32_t(6)); }); });
}
return undefined;
}
// function 162322
Value w19224(const Call& c) { (void)c;   const Value P14_102401 = c.fn->held_()[0]; const Value c2_102400 = c.fn->held_()[1];  Value p_102408 = c[0]; 
return ({ const Value t258040 = p_102408; ({ const Value t258041[] = {Value((num(get(P14_102401, NM(128), SITE(169863))) - 0.02)), add(({ Value t258043 = get(get(c2_102400, NM(425), SITE(169864)), NM(428), SITE(169865)); add(t258043, ({ const Value t258042 = get(c2_102400, NM(635), SITE(169866)); truthy(t258042) ? t258042 : Value(0.0); })); }), Value(0.008)), Value(function(w19225, "", 1, {}, 2)), Value(((-M_PI) / 2.0))}; invoke(t258040, NM(431), SITE(169867), t258041, uint32_t(4)); }); });
}
// function 162345
Value w19230(const Call& c) { (void)c;   const double a2_102420 = num(c.fn->held_()[0]);  Value p_102432 = c[0]; 
return ({ const Value t258087 = p_102432; ({ const Value t258088[] = {Value((a2_102420 - 0.7)), Value(0.0), Value(function(w19231, "", 1, {}, 2))}; invoke(t258087, NM(431), SITE(169903), t258088, uint32_t(3)); }); });
}
// function 163474
Value w19429(const Call& c) { (void)c;     Value l_102963 = c[0]; 
return element(l_102963, 2.0);
}
// skip 163486
Value w19431(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_102966 = get(self, NM(336), SITE(171335));
if (!truthy(r_102966)) {
return Value(false);
}
(void)({ const Value t259684 = null; set(self, NM(2039), t259684, SITE(171336)); t259684; });
(void)({ Value t259686; t259686 = ({ const Value t259687 = get(self, NM(2192), SITE(171337)); const Value t259688 = get(t259687, NM(2103), SITE(171338)); if (t259688.none()) goto L259685; call(t259688, t259687, nullptr, uint32_t(0)); }); L259685: t259686; });
(void)({ const double t259689 = 1.0; set(r_102966, NM(3973), Value(t259689), SITE(171339)); t259689; });
(void)({ const Value t259690 = self; ({ const Value t259691[] = {Value(true)}; invoke(t259690, NM(503), SITE(171340), t259691, uint32_t(1)); }); });
(void)({ Value t259693; t259693 = ({ const Value t259694 = get(self, NM(2192), SITE(171341)); const Value t259695 = get(t259694, NM(2410), SITE(171342)); if (t259695.none()) goto L259692; ({ const Value t259696[] = {Value(array())}; call(t259695, t259694, t259696, uint32_t(1)); }); }); L259692: t259693; });
return Value(true);
}
// function 163728
Value w19475(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_103074 = c[0]; 
return ({ const Value t260221 = ({ Value t260219; t260219 = ({ const Value t260220 = element(get(self, NM(1326), SITE(171888)), id_103074); if (t260220.none()) goto L260218; get(t260220, NM(115), SITE(171889)); }); L260218: t260219; }); truthy(t260221) ? t260221 : Value(0.0); });
}
// function 163833
Value w19496(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103153 = c[0]; 
return f5301(p2_103153, G16_103093, Value(up6_103101), Value(true));
}
// function 163982
Value w19517(const Call& c) { (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103253 = c[0]; 
(void)({ const Value t260733 = p2_103253; ({ const Value t260734[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(16755), Value(0.0)}; invoke(t260733, NM(216), SITE(172401), t260734, uint32_t(6)); }); });
(void)({ const Value t260735 = p2_103253; ({ const Value t260736[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t260735, NM(314), SITE(172402), t260736, uint32_t(5)); }); });
(void)({ const Value t260737 = p2_103253; ({ const Value t260738[] = {TX(16756), TX(16757)}; invoke(t260737, NM(217), SITE(172403), t260738, uint32_t(2)); }); });
(void)({ const Value t260739 = p2_103253; ({ const Value t260740[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(16758), Value(0.0)}; invoke(t260739, NM(216), SITE(172404), t260740, uint32_t(6)); }); });
(void)({ const Value t260741 = p2_103253; ({ const Value t260742[] = {Value(0.055), Value(0.055), Value(0.018), TX(3774)}; invoke(t260741, NM(112), SITE(172405), t260742, uint32_t(4)); }); });
double f3_103254 = (std::sin((num(t_103238) * 13.0)) * 0.02);
(void)({ const Value t260743 = p2_103253; ({ const Value t260744[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_103254))})}), TX(16758), Value(0.02)}; invoke(t260743, NM(183), SITE(172406), t260744, uint32_t(3)); }); });
return undefined;
}
// loose2 164028
Value w19525(const Call& c) { (void)c;     Value c2_103266 = c[0]; 
return ({ const Value t260766 = ({ Value t260762; t260762 = lengthOf(({ const Value t260764 = ({ const Value t260763 = c2_103266; if (t260763.none()) goto L260761; get(t260763, NM(1912), SITE(172413)); }); if (t260764.none()) goto L260761; ({ const Value t260765[] = {Value(function(w19526, "", 1, {}, 2))}; invoke(t260764, NM(52), SITE(172414), t260765, uint32_t(1)); }); }), SITE(172415)); L260761: t260762; }); truthy(t260766) ? t260766 : Value(0.0); });
}
// done 164122
Value w19559(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260988 = true; set(self, NM(1273), Value(t260988), SITE(172638)); t260988; });
(void)({ const Value t260989 = self; invoke(t260989, NM(1954), SITE(172639), nullptr, uint32_t(0)); });
return undefined;
}
// floor8 164224
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p_103369 = c[0]; Value G16_103370 = c[1]; Value m3_103371 = c[2]; Value t261126 = c[3]; if (t261126.undef()) t261126 = Value(1.0); Value u_103372 = t261126; 
if (less(get(m3_103371, NM(2196), SITE(172770)), Value(0.05), 1)) {
{
double r_103373 = (0.06 + (0.15 * num(get(m3_103371, NM(2196), SITE(172771)))));
(void)({ const Value t261127 = p_103369; ({ const Value t261128[] = {get(G16_103370, NM(1916), SITE(172772)), Value(0.012), Value((r_103373 * num(u_103372))), Value(((0.02 * num(u_103372)) + 0.004)), TX(16780), Value(0.0)}; invoke(t261127, NM(216), SITE(172773), t261128, uint32_t(6)); }); });
(void)({ const Value t261129 = p_103369; ({ const Value t261130[] = {Value((num(get(G16_103370, NM(1916), SITE(172774))) - (r_103373 * 0.3))), Value(0.018), Value((r_103373 * 0.3)), Value(0.005), TX(16781), Value(0.0)}; invoke(t261129, NM(216), SITE(172775), t261130, uint32_t(6)); }); });
if (less(get(m3_103371, NM(2196), SITE(172776)), Value(0.4), 1)) {
(void)({ const Value t261131 = p_103369; ({ const Value t261132[] = {add(get(G16_103370, NM(1916), SITE(172777)), Value((r_103373 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16782), Value(0.0)}; invoke(t261131, NM(216), SITE(172778), t261132, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103371, NM(1472), SITE(172779)))) {
{
Value x_103374 = (equal(get(G16_103370, NM(56), SITE(172782)), TX(1226)) ? add(get(G16_103370, NM(1916), SITE(172780)), Value(0.1)) : Value((num(get(G16_103370, NM(532), SITE(172781))) - 0.42)));
(void)({ const Value t261133 = p_103369; ({ const Value t261134[] = {x_103374, Value(0.01), Value(0.19), Value(0.02), TX(16783), Value(0.0)}; invoke(t261133, NM(216), SITE(172783), t261134, uint32_t(6)); }); });
(void)({ const Value t261135 = p_103369; ({ const Value t261136[] = {add(x_103374, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16784), Value(0.0)}; invoke(t261135, NM(216), SITE(172784), t261136, uint32_t(6)); }); });
(void)({ const Value t261137 = p_103369; ({ const Value t261138[] = {Value((num(x_103374) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16785), Value(0.0)}; invoke(t261137, NM(216), SITE(172785), t261138, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(35), SITE(172786)))) {
{
(void)({ const Value t261139 = p_103369; ({ const Value t261140[] = {get(G16_103370, NM(82), SITE(172787)), Value(0.01), Value(0.06), Value(0.011), TX(16786), Value(0.0)}; invoke(t261139, NM(216), SITE(172788), t261140, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(1387), SITE(172789)))) {
for (Walk t261141(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t261141.next();) { const Value t261142 = listOf(t261141.now()); Value a2_103375 = element(t261142, 0.0); Value r_103376 = element(t261142, 1.0);
(void)({ const Value t261143 = p_103369; ({ const Value t261144[] = {({ const Value t261145[] = {({ Value t261146 = get(get(G16_103370, NM(533), SITE(172790)), NM(7), SITE(172791)); add(t261146, get(get(G16_103370, NM(533), SITE(172792)), NM(126), SITE(172793))); }), Value(({ Value t261147 = get(get(G16_103370, NM(359), SITE(172794)), NM(7), SITE(172795)); (num(t261147) - num(get(get(G16_103370, NM(359), SITE(172796)), NM(126), SITE(172797)))); })), a2_103375}; call(G.mix30_5229, undefined, t261145, uint32_t(3)); }), Value(0.008), r_103376, Value(0.008), TX(5168), Value(0.0)}; invoke(t261143, NM(216), SITE(172798), t261144, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(2268), SITE(172799)))) {
(void)({ const Value t261148 = p_103369; ({ const Value t261149[] = {Value((num(get(({ const Value t261150[] = {G16_103370}; call(G.pipe5_5235, undefined, t261150, uint32_t(1)); }), NM(7), SITE(172800))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16787), Value(0.0)}; invoke(t261148, NM(216), SITE(172801), t261149, uint32_t(6)); }); });
}
return undefined;
}
// function 164351
Value w19598(const Call& c) { (void)c;     Value p3_103439 = c[0]; 
(void)({ const Value t261247 = p3_103439; ({ const Value t261248[] = {Value(0.0), Value(0.1), Value(0.13), TX(1710)}; invoke(t261247, NM(112), SITE(172868), t261248, uint32_t(4)); }); });
(void)({ const Value t261249 = p3_103439; ({ const Value t261250[] = {Value(0.0), Value(0.1), Value(0.06), TX(1697)}; invoke(t261249, NM(112), SITE(172869), t261250, uint32_t(4)); }); });
return undefined;
}
// away 164420
Value w19610(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103467 = c[0]; Value t_103468 = c[1]; 
return Value((truthy(({ const Value t261285[] = {G16_103467}; call(G.pushed2_5247, undefined, t261285, uint32_t(1)); })) ? ({ double t261284 = ((-0.95) * num(({ const Value t261283[] = {Value(Jmin(1.0, (num(t_103468) / 1.2)))}; call(G.ease21_5230, undefined, t261283, uint32_t(1)); }))); (t261284 * Jmax(0.0, (num(t_103468) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103468)), 2.0))));
}
// trophy 164533
Value w19629(const Call& c) { Globals& G = *now_; (void)c;     Value p_103507 = c[0]; Value h4_103508 = c[1]; Value t261328 = c[2]; if (t261328.undef()) t261328 = Value(object()); Value o_103509 = t261328; 
(void)({ const Value t261329 = p_103507; ({ const Value t261330[] = {Value(((-0.2) * num(h4_103508))), Value(0.0), Value((0.4 * num(h4_103508))), Value((0.16 * num(h4_103508))), TX(4262), G.INK15_5257, Value(0.006)}; invoke(t261329, NM(126), SITE(172937), t261330, uint32_t(7)); }); });
(void)({ const Value t261331 = p_103507; ({ const Value t261332[] = {Value(((-0.13) * num(h4_103508))), Value((0.05 * num(h4_103508))), Value((0.26 * num(h4_103508))), Value((0.07 * num(h4_103508))), TX(3852), Value(0.0)}; invoke(t261331, NM(126), SITE(172938), t261332, uint32_t(6)); }); });
(void)({ const Value t261333 = p_103507; ({ const Value t261334[] = {Value(((-0.045) * num(h4_103508))), Value((0.16 * num(h4_103508))), Value((0.09 * num(h4_103508))), Value((0.16 * num(h4_103508))), TX(16469), G.INK15_5257, Value(0.005)}; invoke(t261333, NM(126), SITE(172939), t261334, uint32_t(7)); }); });
for (Walk t261335(listed({Value((-1.0)), Value(1.0)})); t261335.next();) { Value d_103510 = t261335.now();
(void)({ const Value t261336 = p_103507; ({ const Value t261337[] = {Value(((num(d_103510) * 0.25) * num(h4_103508))), Value((0.62 * num(h4_103508))), Value((0.11 * num(h4_103508))), Value(0.0), G.TAU80_5253, TX(3852), Value((0.035 * num(h4_103508)))}; invoke(t261336, NM(175), SITE(172940), t261337, uint32_t(7)); }); });
}
(void)({ const Value t261338 = p_103507; ({ const Value t261339[] = {glue({TX(1643), Value(((-0.27) * num(h4_103508))), TX(197), Value((0.86 * num(h4_103508))), TX(1525), Value(((-0.26) * num(h4_103508))), TX(197), Value((0.34 * num(h4_103508))), TX(16548), Value((0.31 * num(h4_103508))), TX(1525), Value((0.26 * num(h4_103508))), TX(197), Value((0.34 * num(h4_103508))), TX(197), Value((0.27 * num(h4_103508))), TX(197), Value((0.86 * num(h4_103508))), TX(3696)}), ({ const Value t261340 = p_103507; ({ const Value t261341[] = {Value(((-0.27) * num(h4_103508))), Value(0.0), Value((0.27 * num(h4_103508))), Value(0.0), listed({Value(0.0), TX(16467)}), listed({Value(0.35), TX(16818)}), listed({Value(0.6), TX(16817)}), listed({Value(1.0), TX(16467)})}; invoke(t261340, NM(236), SITE(172941), t261341, uint32_t(8)); }); })}; invoke(t261338, NM(217), SITE(172942), t261339, uint32_t(2)); }); });
(void)({ const Value t261342 = p_103507; ({ const Value t261343[] = {({ const Value t261344 = get(o_103509, NM(37), SITE(172943)); truthy(t261344) ? t261344 : TX(4600); }), Value(0.0), Value((0.52 * num(h4_103508))), Value((0.17 * num(h4_103508))), TX(16470), TX(11), Value(600.0)}; invoke(t261342, NM(122), SITE(172944), t261343, uint32_t(7)); }); });
if (!truthy(get(o_103509, NM(371), SITE(172945)))) {
(void)({ const Value t261345 = p_103507; ({ const Value t261346[] = {Value(0.0), Value((0.86 * num(h4_103508))), Value(function(w19630, "", 1, {h4_103508}, 2))}; invoke(t261345, NM(431), SITE(172946), t261346, uint32_t(3)); }); });
}
return undefined;
}
// next 164869
Value w19676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_103617 = ({ const Value t261669 = get(self, NM(3954), SITE(173197)); invoke(t261669, NM(242), SITE(173198), nullptr, uint32_t(0)); });
if (!truthy(q2_103617)) {
return ({ const Value t261670 = self; invoke(t261670, NM(833), SITE(173199), nullptr, uint32_t(0)); });
}
({ const Value t261671 = self; const Value t261673 = get(t261671, NM(1964), SITE(173200)); const double t261674 = (num(t261673) + 1.0); set(t261671, NM(1964), Value(t261674), SITE(173201)); t261674; });
(void)({ Value t261676; t261676 = ({ const Value t261677 = get(self, NM(3527), SITE(173202)); const Value t261678 = get(t261677, NM(1358), SITE(173203)); if (t261678.none()) goto L261675; ({ const Value t261679[] = {get(q2_103617, NM(419), SITE(173204))}; call(t261678, t261677, t261679, uint32_t(1)); }); }); L261675: t261676; });
(void)({ Value t261681; t261681 = ({ const Value t261682 = get(self, NM(902), SITE(173205)); if (t261682.none()) goto L261680; ({ const Value t261683[] = {get(q2_103617, NM(419), SITE(173206)), ({ Value t261684 = get(self, NM(1371), SITE(173207)); element(t261684, get(self, NM(1964), SITE(173208))); })}; invoke(t261682, NM(371), SITE(173209), t261683, uint32_t(2)); }); }); L261680: t261681; });
if (truthy(lengthOf(get(self, NM(3954), SITE(173210)), SITE(173211)))) {
(void)({ Value t261686; t261686 = ({ const Value t261687 = get(self, NM(902), SITE(173212)); if (t261687.none()) goto L261685; ({ const Value t261688[] = {get(element(get(self, NM(3954), SITE(173213)), 0.0), NM(419), SITE(173214)), ({ Value t261689 = get(self, NM(1371), SITE(173215)); element(t261689, add(get(self, NM(1964), SITE(173216)), Value(1.0))); })}; invoke(t261687, NM(371), SITE(173217), t261688, uint32_t(2)); }); }); L261685: t261686; });
}
if (truthy(get(self, NM(902), SITE(173218)))) {
(void)({ Value t261691 = get(self, NM(902), SITE(173220)); ({ const Value t261690 = get(q2_103617, NM(419), SITE(173219)); set(t261691, NM(419), t261690, SITE(173221)); t261690; }); });
}
(void)({ const Value t261693 = ({ const Value t261692[] = {q2_103617}; call(G.dateOf_5279, undefined, t261692, uint32_t(1)); }); set(self, NM(939), t261693, SITE(173222)); t261693; });
(void)({ const double t261694 = 0.0; set(get(self, NM(509), SITE(173223)), NM(860), Value(t261694), SITE(173224)); t261694; });
(void)({ const Value t261695 = get(self, NM(509), SITE(173225)); ({ const Value t261696[] = {({ Obj* t261697 = object(2); t261697->put(NM(3421), ({ const Value t261698 = self; ({ const Value t261699[] = {q2_103617}; invoke(t261698, NM(930), SITE(173226), t261699, uint32_t(1)); }); })); copyInto(t261697, q2_103617); Value{t261697}; }), made(SHAPE(2697), {Value(function(w19677, "done", 0, {self}, 2)), Value(function(w19678, "engine", 1, {q2_103617, self}, 2))})}; invoke(t261695, NM(1034), SITE(173227), t261696, uint32_t(2)); }); });
return undefined;
}
// frame 164901
Value w19680(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_103620 = c[0]; 
if (truthy(({ const Value t261742 = ({ const bool t261737 = !truthy(get(self, NM(101), SITE(173259))); t261737 ? Value(t261737) : get(global(NM(5), SITE(173260)), NM(952), SITE(173261)); }); truthy(t261742) ? t261742 : ({ Value t261739; t261739 = ({ const Value t261740 = get(self, NM(3527), SITE(173262)); const Value t261741 = get(t261740, NM(2856), SITE(173263)); if (t261741.none()) goto L261738; call(t261741, t261740, nullptr, uint32_t(0)); }); L261738: t261739; }); }))) {
return undefined;
}
Value w_103621 = ({ const Value t261744 = add(({ const Value t261743 = get(self, NM(856), SITE(173264)); truthy(t261743) ? t261743 : Value(0.0); }), dt_103620); set(self, NM(856), t261744, SITE(173265)); t261744; });
if (less(w_103621, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t261745 = 0.0; set(self, NM(856), Value(t261745), SITE(173266)); t261745; });
(void)({ const Value t261746 = get(self, NM(509), SITE(173267)); ({ const Value t261747[] = {w_103621}; invoke(t261746, NM(397), SITE(173268), t261747, uint32_t(1)); }); });
if (truthy(({ const Value t261748 = get(self, NM(101), SITE(173269)); !truthy(t261748) ? t261748 : get(get(self, NM(509), SITE(173270)), NM(336), SITE(173271)); }))) {
(void)({ const Value t261749 = get(self, NM(509), SITE(173272)); invoke(t261749, NM(307), SITE(173273), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 165127
Value w19715(const Call& c) { Globals& G = *now_; (void)c;   const Value T4_103773 = c.fn->held_()[0]; const Value t_103772 = c.fn->held_()[1]; const Value front6_103771 = c.fn->held_()[2]; const Value p_103769 = c.fn->held_()[3]; const Value c2_103770 = c.fn->held_()[4];  const Value t262001 = listOf(c[0]); Value x_103774 = element(t262001, 0.0); Value y_103775 = element(t262001, 1.0); Value when_103776 = element(t262001, 2.0); Value d_103777 = element(t262001, 3.0); Value hop2_103778 = element(t262001, 4.0); Value col_103779 = element(t262001, 5.0); Value n3_103780 = c[1]; 
Value o_103781 = made(SHAPE(2698), {Value(((num(n3_103780) * 7.0) + 3.0)), T4_103773, null});
(void)({ const Value t262002 = element(element(G.COLS5_5319, col_103779), 0.0); set(o_103781, NM(161), t262002, SITE(173384)); t262002; });
(void)({ const Value t262003 = element(element(G.COLS5_5319, col_103779), 3.0); set(o_103781, NM(541), t262003, SITE(173385)); t262003; });
(void)({ const double t262004 = ((equal(n3_103780, Value(1.0)) || equal(n3_103780, Value(3.0))) ? (-1.0) : 1.0); set(o_103781, NM(114), Value(t262004), SITE(173386)); t262004; });
double u_103782 = (num(t_103772) - num(when_103776));
if (((u_103782 < 0.0) || less(t_103772, Value(0.0), 2))) {
{
if (!equal(front6_103771, Value(less(y_103775, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t262005[] = {p_103769, x_103774, y_103775, ({ Obj* t262006 = object(3); copyInto(t262006, o_103781); t262006->put(NM(634), Value((less(y_103775, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t262006, (less(y_103775, Value(0.0), 0) ? made(SHAPE(1727), {Value((((0.5 + (0.5 * std::sin((num(T4_103773) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t262006}; })}; call(G.hen_5296, undefined, t262005, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t262007 = d_103777; set(o_103781, NM(114), t262007, SITE(173387)); t262007; });
double air_103783 = (less(y_103775, Value(0.0), 1) ? (0.55 + (num(hop2_103778) * 0.5)) : 0.0); double land_103784 = ((-0.55) - (0.24 * Jmod(num(n3_103780), 3.0))); double v_103785 = (2.3 + (0.35 * num(n3_103780)));
if ((u_103782 < air_103783)) {
{
double q2_103789 = (u_103782 / air_103783); Value Y_103790 = ({ Value t262009 = ({ const Value t262008[] = {y_103775, Value(land_103784), Value((q2_103789 * q2_103789))}; call(G.mix34_5286, undefined, t262008, uint32_t(3)); }); add(t262009, Value(((((4.0 * num(hop2_103778)) * q2_103789) * (1.0 - q2_103789)) * 0.55))); });
if (!equal(front6_103771, Value((q2_103789 > 0.3)))) {
return undefined;
}
(void)({ const Value t262010[] = {p_103769, add(x_103774, Value(((num(d_103777) * u_103782) * 1.9))), Y_103790, ({ Obj* t262011 = object(4); copyInto(t262011, o_103781); t262011->put(NM(581), Value(0.95)); t262011->put(NM(820), Value(((u_103782 * num(G.TAU81_5283)) * 6.5))); t262011->put(NM(131), Value((-0.6))); Value{t262011}; })}; call(G.hen_5296, undefined, t262010, uint32_t(4)); });
if (less(n3_103780, Value(3.0), 0)) {
{ double i_103791 = 0.0;
for (; (i_103791 < 3.0); (i_103791 = (i_103791 + 1.0))) {
{
double a2_103792 = (u_103782 - (0.05 * i_103791));
if ((a2_103792 > 0.0)) {
(void)({ const Value t262013 = p_103769; ({ const Value t262014[] = {({ Value t262015 = add(x_103774, Value(((num(d_103777) * a2_103792) * 1.2))); add(t262015, Value((0.1 * i_103791))); }), Value(({ Value t262016 = add(y_103775, Value(0.2)); (num(t262016) - ((a2_103792 * 0.25) * (1.0 + (i_103791 * 0.3)))); })), Value(function(w19716, "", 1, {col_103779}, 2)), Value((std::sin(((a2_103792 * 5.0) + i_103791)) * 0.9))}; invoke(t262013, NM(431), SITE(173388), t262014, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_103786 = (u_103782 - air_103783); Value X_103787 = add(x_103774, Value((num(d_103777) * ((air_103783 * 1.9) + (run9_103786 * v_103785))))); double back5_103788 = (5.2 + (num(n3_103780) * 1.7));
if (!truthy(front6_103771)) {
return undefined;
}
if (((less(t_103772, Value(((G.START4_5312 + back5_103788) - 3.0)), 1) && less(d_103777, Value(0.0), 1)) && !equal(n3_103780, Value(1.0)))) {
{
double w_103794 = (((num(t_103772) - G.START4_5312) - back5_103788) + 3.0); double to_103795 = ({ double t262017 = (num(get(c2_103770, NM(187), SITE(173389))) - 0.75); (t262017 - (num(n3_103780) * 0.34)); }); Value from3_103796 = ({ Value t262018 = add(get(c2_103770, NM(187), SITE(173390)), Value(0.8)); add(t262018, Value((num(n3_103780) * 0.3))); }); double s2_103797 = Jmin((num(from3_103796) - to_103795), (w_103794 * 0.55));
(void)({ const Value t262019[] = {p_103769, Value((num(from3_103796) - s2_103797)), Value(land_103784), ({ Obj* t262020 = object(3); copyInto(t262020, o_103781); t262020->put(NM(114), Value((-1.0))); copyInto(t262020, ((s2_103797 < (num(from3_103796) - to_103795)) ? made(SHAPE(2376), {Value((s2_103797 / 0.1))}) : made(SHAPE(1727), {Value(((std::sin(({ double t262021 = (num(T4_103773) * 0.8); (t262021 + (num(n3_103780) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t262020}; })}; call(G.hen_5296, undefined, t262019, uint32_t(4)); });
return undefined;
}
}
if (({ double t262022 = std::fabs((num(X_103787) - 0.7)); (t262022 < ((num(get(c2_103770, NM(167), SITE(173391))) / 2.0) + 1.0)); })) {
(void)({ const Value t262023[] = {p_103769, X_103787, Value(land_103784), ({ Obj* t262024 = object(4); copyInto(t262024, o_103781); t262024->put(NM(111), Value((num(X_103787) / 0.055))); t262024->put(NM(581), Value(Jmax(0.0, (0.5 - (run9_103786 * 0.6))))); t262024->put(NM(820), Value(((run9_103786 * num(G.TAU81_5283)) * 6.0))); Value{t262024}; })}; call(G.hen_5296, undefined, t262023, uint32_t(4)); });
}
return undefined;
}
// quiet 165855
Value w19811(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t263053; t263053 = ({ const Value t263054 = get(get(self, NM(3527), SITE(174051)), NM(902), SITE(174052)); if (t263054.none()) goto L263052; invoke(t263054, NM(3968), SITE(174053), nullptr, uint32_t(0)); }); L263052: t263053; });
if (truthy(get(self, NM(1916), SITE(174054)))) {
{
(void)({ const Value t263055 = null; set(self, NM(1916), t263055, SITE(174055)); t263055; });
(void)({ Value t263057; t263057 = ({ const Value t263058 = get(get(self, NM(3527), SITE(174056)), NM(932), SITE(174057)); if (t263058.none()) goto L263056; invoke(t263058, NM(833), SITE(174058), nullptr, uint32_t(0)); }); L263056: t263057; });
}
}
return undefined;
}
// function 168543
Value w20186(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105602 = c[0]; 
(void)({ const Value t266802 = p2_105602; ({ const Value t266803[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.56), TX(17062), G.INK20_5413}; invoke(t266802, NM(126), SITE(176444), t266803, uint32_t(6)); }); });
(void)({ const Value t266804 = p2_105602; ({ const Value t266805[] = {Value(0.0), Value(0.4), Value(0.42), Value(0.16), TX(4068), Value(0.0)}; invoke(t266804, NM(126), SITE(176445), t266805, uint32_t(6)); }); });
(void)({ const Value t266806[] = {p2_105602, Value(0.04), Value(0.34), Value(0.34), Value(1.0)}; call(G.lines3_5447, undefined, t266806, uint32_t(5)); });
{ double i_105603 = 0.0;
for (; (i_105603 < 12.0); (i_105603 = (i_105603 + 1.0))) {
(void)({ const Value t266808 = p2_105602; ({ const Value t266809[] = {Value((0.05 + (Jmod(i_105603, 4.0) * 0.085))), Value((0.06 + (double(i32((i_105603 / 4.0)) | i32(0.0)) * 0.085))), Value(0.055), Value(0.05), TX(17470), Value(0.0)}; invoke(t266808, NM(126), SITE(176446), t266809, uint32_t(6)); }); });
} }
return undefined;
}
// live 168550
Value w20187(const Call& c) { Globals& G = *now_; (void)c;     Value p_105604 = c[0]; Value t_105605 = c[1]; 
for (Walk t266810(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266810.next();) { const Value t266811 = listOf(t266810.now()); Value a2_105608 = element(t266811, 0.0); Value d_105609 = element(t266811, 1.0);
{
(void)({ const Value t266812 = p_105604; ({ const Value t266813[] = {Value(((num(a2_105608) - (num(d_105609) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17471)}; invoke(t266812, NM(126), SITE(176447), t266813, uint32_t(5)); }); });
(void)({ const Value t266814 = p_105604; ({ const Value t266815[] = {Value(({ double t266816 = (num(a2_105608) - (num(d_105609) * 0.2)); Jmin(t266816, num(add(a2_105608, Value((num(d_105609) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17303)}; invoke(t266814, NM(126), SITE(176448), t266815, uint32_t(5)); }); });
}
}
(void)({ const Value t266817[] = {p_105604, Value(1.2), TX(2880), made(SHAPE(2732), {t_105605, TX(1009), TX(623), TX(1738)})}; call(G.man2_5423, undefined, t266817, uint32_t(4)); });
Value u_105606 = (less(t_105605, Value(4.4), 0) ? ({ const Value t266818[] = {t_105605, Value(2.2), Value(4.3)}; call(G.st3_5370, undefined, t266818, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266819[] = {t_105605, Value(5.2), Value(6.7)}; call(G.st3_5370, undefined, t266819, uint32_t(3)); }))))); Value X_105607 = ({ const Value t266820[] = {Value(3.36), Value(2.35), u_105606}; call(G.mix38_5415, undefined, t266820, uint32_t(3)); });
(void)({ const Value t266821[] = {p_105604, Value(4.2), TX(2795), ({ Obj* t266822 = object(4); t266822->put(NM(122), t_105605); t266822->put(NM(114), Value((-1.0))); t266822->put(NM(113), TX(1010)); copyInto(t266822, ((less(t_105605, Value(1.8), 1) && less(t_105605, Value(7.0), 0)) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((0.12 + (0.3 * num(u_105606)))), listed({Value(({ double t266824 = ((4.2 - num(X_105607)) - 0.16); (t266824 - (0.52 * num(({ const Value t266823[] = {Value((0.12 + (0.3 * num(u_105606))))}; call(G.sin9_5418, undefined, t266823, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266825[] = {Value((0.12 + (0.3 * num(u_105606))))}; call(G.cos8_5419, undefined, t266825, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105605, Value(7.0), 3) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266822}; })}; call(G.man2_5423, undefined, t266821, uint32_t(4)); });
(void)({ const Value t266826 = p_105604; ({ const Value t266827[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4612), G.INK20_5413, Value(0.01)}; invoke(t266826, NM(126), SITE(176449), t266827, uint32_t(7)); }); });
for (Walk t266828(listed({Value(1.85), Value(3.6)})); t266828.next();) { Value a2_105610 = t266828.now();
(void)({ const Value t266829 = p_105604; ({ const Value t266830[] = {a2_105610, Value(0.3), Value(0.06), Value(0.4), TX(17303)}; invoke(t266829, NM(126), SITE(176450), t266830, uint32_t(5)); }); });
}
(void)({ const Value t266831 = p_105604; ({ const Value t266832[] = {Value(2.05), Value(0.75), Value(function(w20188, "", 1, {}, 2))}; invoke(t266831, NM(431), SITE(176451), t266832, uint32_t(3)); }); });
(void)({ const Value t266833 = p_105604; ({ const Value t266834[] = {Value(2.62), Value(0.75), Value(function(w20189, "", 1, {}, 2))}; invoke(t266833, NM(431), SITE(176452), t266834, uint32_t(3)); }); });
(void)({ const Value t266835 = p_105604; ({ const Value t266836[] = {Value(3.55), Value(0.75), Value(function(w20190, "", 1, {}, 2))}; invoke(t266835, NM(431), SITE(176453), t266836, uint32_t(3)); }); });
(void)({ const Value t266837 = p_105604; ({ const Value t266838[] = {X_105607, Value(0.75), Value(function(w20191, "", 1, {t_105605}, 2))}; invoke(t266837, NM(431), SITE(176454), t266838, uint32_t(3)); }); });
if (less(t_105605, Value(6.75), 1)) {
(void)({ const Value t266839 = p_105604; ({ const Value t266840[] = {Value(3.2), Value(0.75), Value(function(w20192, "", 1, {}, 2))}; invoke(t266839, NM(431), SITE(176455), t266840, uint32_t(3)); }); });
}
return undefined;
}
// function 169376
Value w20294(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105992 = c[0]; 
return ({ const Value t267689[] = {p2_105992}; call(G.drum_1535, undefined, t267689, uint32_t(1)); });
}
// function 169621
Value w20336(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106098 = c[0]; 
(void)({ const Value t268000 = p2_106098; ({ const Value t268001[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.15), TX(17660), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t268000, NM(126), SITE(177082), t268001, uint32_t(8)); }); });
{ double i_106099 = 0.0;
for (; (i_106099 < 11.0); (i_106099 = (i_106099 + 1.0))) {
(void)({ const Value t268003 = p2_106098; ({ const Value t268004[] = {Value((0.2 + (Jmod(i_106099, 4.0) * 0.031))), Value((0.112 - (double(i32((i_106099 / 4.0)) | i32(0.0)) * 0.036))), Value(0.027), Value(0.031), ({ Value t268005 = listed({TX(16857), TX(17570), TX(17598), TX(17274)}); element(t268005, Jmod(i_106099, 4.0)); }), TX(17591), Value(0.0), Value(0.002)}; invoke(t268003, NM(126), SITE(177083), t268004, uint32_t(8)); }); });
} }
(void)({ const Value t268006 = p2_106098; ({ const Value t268007[] = {TX(17661), Value(0.1), Value(0.05), Value(0.024), TX(3823)}; invoke(t268006, NM(122), SITE(177084), t268007, uint32_t(5)); }); });
(void)({ const Value t268008[] = {p2_106098, Value(0.17), Value(0.14), TX(17569)}; call(G.magnet_5513, undefined, t268008, uint32_t(4)); });
return undefined;
}
// function 169724
Value w20354(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106140 = c[0]; 
(void)({ const Value t268181 = p3_106140; ({ const Value t268182[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268181, NM(126), SITE(177156), t268182, uint32_t(7)); }); });
(void)({ const Value t268183 = p3_106140; ({ const Value t268184[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(17685), Value(0.0)}; invoke(t268183, NM(126), SITE(177157), t268184, uint32_t(6)); }); });
return undefined;
}
// back 169895
Value w20386(const Call& c) { Globals& G = *now_; (void)c;     Value p_106199 = c[0]; Value w_106200 = c[1]; Value h4_106201 = c[2]; 
(void)({ const Value t268391 = p_106199; ({ const Value t268392[] = {Value((-0.1)), Value(0.0), add(w_106200, Value(0.2)), add(h4_106201, Value(0.2)), TX(17741), Value(0.0)}; invoke(t268391, NM(126), SITE(177238), t268392, uint32_t(6)); }); });
(void)({ const Value t268393 = p_106199; ({ const Value t268394[] = {Value((-0.1)), Value(2.62), add(w_106200, Value(0.2)), Value(4.0), TX(17742), Value(0.0)}; invoke(t268393, NM(126), SITE(177239), t268394, uint32_t(6)); }); });
(void)({ const Value t268395 = p_106199; ({ const Value t268396[] = {Value((-0.1)), Value(2.6), add(w_106200, Value(0.2)), Value(0.14), TX(17743)}; invoke(t268395, NM(126), SITE(177240), t268396, uint32_t(5)); }); });
(void)({ const Value t268397 = p_106199; ({ const Value t268398[] = {Value((-0.1)), Value(0.0), add(w_106200, Value(0.2)), Value(0.9), TX(17744), Value(0.0)}; invoke(t268397, NM(126), SITE(177241), t268398, uint32_t(6)); }); });
(void)({ const Value t268399 = p_106199; ({ const Value t268400[] = {Value((-0.1)), Value(0.84), add(w_106200, Value(0.2)), Value(0.1), TX(4236), Value(0.0)}; invoke(t268399, NM(126), SITE(177242), t268400, uint32_t(6)); }); });
(void)({ const Value t268401 = p_106199; ({ const Value t268402[] = {TX(17745), Value(2.8), Value(1.32), Value(0.8), TX(4236)}; invoke(t268401, NM(122), SITE(177243), t268402, uint32_t(5)); }); });
for (Walk t268403(listed({Value(0.4), Value(5.55)})); t268403.next();) { Value a2_106202 = t268403.now();
(void)({ const Value t268404 = p_106199; ({ const Value t268405[] = {Value((less(a2_106202, Value(1.0), 0) ? 10.0 : 9.0)), a2_106202, Value(0.1), Value(0.86), made(SHAPE(829), {Value((less(a2_106202, Value(1.0), 0) ? 1.0 : 2.0)), Value(1.0)})}; invoke(t268404, NM(930), SITE(177244), t268405, uint32_t(5)); }); });
}
(void)({ const Value t268406 = p_106199; ({ const Value t268407[] = {Value((-0.1)), Value((-2.0)), add(w_106200, Value(0.2)), Value(2.08), ({ const Value t268408 = p_106199; ({ const Value t268409[] = {Value(0.0), Value(0.08), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17746)}), listed({Value(1.0), TX(17747)})}; invoke(t268408, NM(236), SITE(177245), t268409, uint32_t(6)); }); }), Value(0.0)}; invoke(t268406, NM(126), SITE(177246), t268407, uint32_t(6)); }); });
{ double a2_106203 = 0.1;
for (; less(Value(a2_106203), w_106200, 0); (void)(a2_106203 = (a2_106203 + 2.4))) {
(void)({ const Value t268411 = p_106199; ({ const Value t268412[] = {listed({listed({Value(a2_106203), Value(0.08)}), listed({Value((a2_106203 - 0.3)), Value((-0.12))})}), TX(17748), Value(0.04)}; invoke(t268411, NM(183), SITE(177247), t268412, uint32_t(3)); }); });
} }
for (Walk t268413(listed({Value(2.15), Value(5.0)})); t268413.next();) { Value a2_106204 = t268413.now();
{
(void)({ const Value t268414 = p_106199; ({ const Value t268415[] = {a2_106204, Value(0.0), Value(0.5), Value(2.7), ({ const Value t268416 = p_106199; ({ const Value t268417[] = {a2_106204, Value(0.0), add(a2_106204, Value(0.5)), Value(0.0), listed({Value(0.0), TX(17749)}), listed({Value(0.5), TX(17750)}), listed({Value(1.0), TX(17751)})}; invoke(t268416, NM(236), SITE(177248), t268417, uint32_t(7)); }); }), G.INK21_5468}; invoke(t268414, NM(126), SITE(177249), t268415, uint32_t(6)); }); });
{ double i_106205 = 0.0;
for (; (i_106205 < 4.0); (i_106205 = (i_106205 + 1.0))) {
(void)({ const Value t268419 = p_106199; ({ const Value t268420[] = {listed({listed({a2_106204, Value((0.1 + (i_106205 * 0.3)))}), listed({add(a2_106204, Value(0.5)), Value((0.25 + (i_106205 * 0.3)))}), listed({add(a2_106204, Value(0.5)), Value((0.4 + (i_106205 * 0.3)))}), listed({a2_106204, Value((0.25 + (i_106205 * 0.3)))})}), (truthy(Jmod(i_106205, 2.0)) ? TX(4480) : TX(4236)), Value(0.0)}; invoke(t268419, NM(221), SITE(177250), t268420, uint32_t(3)); }); });
} }
}
}
for (Walk t268421(listed({Value(0.8), Value(3.6), Value(6.4)})); t268421.next();) { Value a2_106206 = t268421.now();
{
(void)({ const Value t268422 = p_106199; ({ const Value t268423[] = {a2_106206, Value(2.5), Value(1.2), Value(0.1), TX(17752)}; invoke(t268422, NM(126), SITE(177251), t268423, uint32_t(5)); }); });
(void)({ const Value t268424 = p_106199; ({ const Value t268425[] = {add(a2_106206, Value(0.04)), Value(2.47), Value(1.12), Value(0.035), TX(17753), Value(0.0)}; invoke(t268424, NM(126), SITE(177252), t268425, uint32_t(6)); }); });
}
}
(void)({ const Value t268426 = p_106199; ({ const Value t268427[] = {listed({listed({Value(3.05), Value((-0.08))}), listed({Value(4.6), Value((-0.08))}), listed({Value(4.45), Value((-0.02))}), listed({Value(3.2), Value((-0.02))})}), TX(17569), Value(0.0)}; invoke(t268426, NM(221), SITE(177253), t268427, uint32_t(3)); }); });
return undefined;
}
// home 170066
Value w20415(const Call& c) { (void)c;      
return made(SHAPE(2769), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4408), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(17786), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w20416, "back", 4, {}, 2)), Value(function(w20419, "live", 3, {}, 2)), Value(function(w20421, "over", 1, {}, 2))});
}
// live 170191
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value p_106325 = c[0]; Value t_106326 = c[1]; Value q3_106327 = c[2]; 
Value a2_106328 = ({ const Value t268780 = q3_106327; ({ const Value t268781[] = {p_106325, t_106326, TX(15133), Value(2.95), made(SHAPE(2814), {TX(919), TX(58), Value(1.0), (equal(get(q3_106327, NM(919), SITE(177397)), TX(15166)) ? TX(694) : Value(0.0)), TX(17685)})}; invoke(t268780, NM(1977), SITE(177398), t268781, uint32_t(5)); }); }); double roll4_106329 = 0.0;
if (!equal(a2_106328, null)) {
{
(void)({ const Value t268782 = p_106325; ({ const Value t268783[] = {listed({listed({add(a2_106328, Value(0.3)), Value(0.95)}), listed({add(a2_106328, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268782, NM(255), SITE(177399), t268783, uint32_t(3)); }); });
(void)({ const Value t268784 = p_106325; ({ const Value t268785[] = {add(a2_106328, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17806), Value(0.03)}; invoke(t268784, NM(112), SITE(177400), t268785, uint32_t(6)); }); });
{ double i_106330 = 0.0;
for (; (i_106330 < 4.0); (i_106330 = (i_106330 + 1.0))) {
(void)({ const Value t268787 = p_106325; ({ const Value t268788[] = {listed({listed({({ Value t268790 = add(a2_106328, Value(0.64)); add(t268790, Value((num(({ const Value t268789[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.cos10_5472, undefined, t268789, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268791[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.sin11_5471, undefined, t268791, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268793 = add(a2_106328, Value(0.64)); (num(t268793) - (num(({ const Value t268792[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.cos10_5472, undefined, t268792, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268794[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.sin11_5471, undefined, t268794, uint32_t(1)); })) * 0.15)))})}), TX(4163), Value(0.01)}; invoke(t268787, NM(183), SITE(177401), t268788, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268795 = q3_106327; ({ const Value t268796[] = {p_106325, t_106326, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268795, NM(1977), SITE(177402), t268796, uint32_t(5)); }); });
(void)({ const Value t268797 = q3_106327; ({ const Value t268798[] = {p_106325, t_106326, TX(2885), Value(1.25), made(SHAPE(2815), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268797, NM(1977), SITE(177403), t268798, uint32_t(5)); }); });
(void)({ const Value t268799 = q3_106327; ({ const Value t268800[] = {p_106325, t_106326, TX(14551), Value(0.6), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268799, NM(1977), SITE(177404), t268800, uint32_t(5)); }); });
if (truthy(get(get(q3_106327, NM(4020), SITE(177405)), NM(2002), SITE(177406)))) {
(void)({ const Value t268801 = q3_106327; ({ const Value t268802[] = {p_106325, t_106326, TX(2453), Value(4.5), made(SHAPE(2816), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268801, NM(1977), SITE(177407), t268802, uint32_t(6)); }); });
}
(void)({ const Value t268803 = q3_106327; ({ const Value t268804[] = {p_106325, t_106326, TX(3166), Value(5.0), ({ Obj* t268805 = object(3); t268805->put(NM(114), Value((-1.0))); t268805->put(NM(113), TX(60)); copyInto(t268805, (truthy(get(get(q3_106327, NM(4020), SITE(177408)), NM(2004), SITE(177409))) ? Value(0.0) : made(SHAPE(1812), {Value(2.0), TX(4677)}))); Value{t268805}; })}; invoke(t268803, NM(1977), SITE(177410), t268804, uint32_t(5)); }); });
return undefined;
}
// live 170823
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value p_106697 = c[0]; Value t_106698 = c[1]; Value q3_106699 = c[2]; 
double y_106700 = (num(get(q3_106699, NM(200), SITE(177826))) / 2.0); double j_106701 = ({ double t269717 = (0.003 * num(({ const Value t269716[] = {Value((num(t_106698) * 17.0))}; call(G.sin11_5471, undefined, t269716, uint32_t(1)); }))); (t269717 * (truthy(get(q3_106699, NM(523), SITE(177827))) ? 0.0 : 1.0)); });
(void)f5993(p_106697, TX(205), Value((0.42 + j_106701)), Value((y_106700 - 0.03)), Value((-0.22)), 1.15, get(G.CUFF_5520, NM(1995), SITE(177828)));
(void)({ const Value t269718 = p_106697; ({ const Value t269719[] = {listed({listed({Value(0.42), Value((y_106700 - 0.07))}), listed({Value(0.52), Value((y_106700 - 0.1))}), listed({Value(0.53), Value((y_106700 - 0.02))}), listed({Value(0.43), Value((y_106700 + 0.02))})}), TX(17960), Value(0.0)}; invoke(t269718, NM(221), SITE(177829), t269719, uint32_t(3)); }); });
(void)f5993(p_106697, TX(4680), Value((0.5 + j_106701)), Value((y_106700 + 0.12)), Value((-2.0)), 1.1, ({ Obj* t269720 = object(1); copyInto(t269720, get(G.CUFF_5520, NM(1995), SITE(177830))); Value{t269720}; }));
return undefined;
}
// function 170896
Value w20571(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106750 = c[0]; 
{ double i_106751 = 0.0;
for (; (i_106751 < 4.0); (i_106751 = (i_106751 + 1.0))) {
(void)({ const Value t269842 = p2_106750; ({ const Value t269843[] = {Value((-0.08)), Value((0.04 - (i_106751 * 0.02))), Value((0.15 - (0.04 * num(({ const Value t269844[] = {Value(i_106751), Value(2.0)}; call(G.hash_226, undefined, t269844, uint32_t(2)); }))))), Value(0.003), TX(17976), Value(0.0)}; invoke(t269842, NM(126), SITE(177898), t269843, uint32_t(6)); }); });
} }
(void)({ const Value t269845[] = {p2_106750, TX(17900), Value((-0.02)), Value((-0.05)), Value(0.024), TX(17639), Value(0.06)}; call(G.hand5_5512, undefined, t269845, uint32_t(7)); });
return undefined;
}
// over 171233
Value w20642(const Call& c) { Globals& G = *now_; (void)c;     Value p_106967 = c[0]; Value t_106968 = c[1]; Value q3_106969 = c[2]; 
for (Walk t270346(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t270346.next();) { const Value t270347 = listOf(t270346.now()); Value a2_106970 = element(t270347, 0.0); Value b_106971 = element(t270347, 1.0);
(void)({ const Value t270348 = p_106967; ({ const Value t270349[] = {a2_106970, Value((num(get(q3_106969, NM(200), SITE(178136))) * num(b_106971))), Value(0.32), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.5 + (0.04 * num(({ const Value t270350[] = {Value((num(t_106968) * 13.0))}; call(G.sin11_5471, undefined, t270350, uint32_t(1)); })))))}; invoke(t270348, NM(314), SITE(178137), t270349, uint32_t(5)); }); });
}
return undefined;
}
// frame 171435
Value w20677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107077 = c[0]; 
if (truthy(({ const Value t270646 = ({ const Value t270645 = ({ const bool t270640 = !truthy(get(get(self, NM(82), SITE(178381)), NM(1856), SITE(178382))); t270640 ? Value(t270640) : get(global(NM(5), SITE(178383)), NM(952), SITE(178384)); }); truthy(t270645) ? t270645 : ({ Value t270642; t270642 = ({ const Value t270643 = get(self, NM(3527), SITE(178385)); const Value t270644 = get(t270643, NM(2856), SITE(178386)); if (t270644.none()) goto L270641; call(t270644, t270643, nullptr, uint32_t(0)); }); L270641: t270642; }); }); truthy(t270646) ? t270646 : Value(!truthy(get(self, NM(217), SITE(178387)))); }))) {
return undefined;
}
Value w_107078 = get(get(self, NM(128), SITE(178388)), NM(3516), SITE(178389));
if (!truthy(w_107078)) {
return undefined;
}
if ((!equal(w_107078, get(self, NM(4), SITE(178390))) || ({ Value t270647 = get(self, NM(2592), SITE(178391)); !equal(t270647, global(NM(1112), SITE(178392))); }))) {
{
(void)({ const Value t270648 = w_107078; set(self, NM(4), t270648, SITE(178393)); t270648; });
(void)({ const Value t270649 = global(NM(1112), SITE(178394)); set(self, NM(2592), t270649, SITE(178395)); t270649; });
(void)({ const Value t270650 = null; set(self, NM(88), t270650, SITE(178396)); t270650; });
(void)({ const bool t270651 = true; set(self, NM(1273), Value(t270651), SITE(178397)); t270651; });
}
}
if (!truthy(get(self, NM(923), SITE(178398)))) {
{
if (truthy(get(self, NM(1273), SITE(178399)))) {
{
(void)({ const bool t270652 = false; set(self, NM(1273), Value(t270652), SITE(178400)); t270652; });
(void)({ const Value t270653 = self; invoke(t270653, NM(307), SITE(178401), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value s2_107079 = ({ const Value t270655 = add(({ const Value t270654 = get(self, NM(856), SITE(178402)); truthy(t270654) ? t270654 : Value(0.0); }), dt_107077); set(self, NM(856), t270655, SITE(178403)); t270655; });
if (less(s2_107079, Value(0.03), 0)) {
return undefined;
}
(void)({ const double t270656 = 0.0; set(self, NM(856), Value(t270656), SITE(178404)); t270656; });
(void)({ const Value t270657 = self; const Value t270659 = get(t270657, NM(122), SITE(178405)); const Value t270660 = add(t270659, Value(Jmin(num(s2_107079), 0.1))); set(t270657, NM(122), t270660, SITE(178406)); t270660; });
(void)({ const Value t270661 = self; const Value t270663 = get(t270661, NM(1864), SITE(178407)); const Value t270664 = add(t270663, Value(Jmin(num(s2_107079), 0.1))); set(t270661, NM(1864), t270664, SITE(178408)); t270664; });
Value snd_107080 = get(get(self, NM(3527), SITE(178409)), NM(902), SITE(178410));
(void)({ Value t270666; t270666 = ({ const Value t270667 = snd_107080; if (t270667.none()) goto L270665; ({ const Value t270668[] = {TX(4086), get(self, NM(1896), SITE(178411))}; invoke(t270667, NM(371), SITE(178412), t270668, uint32_t(2)); }); }); L270665: t270666; });
while ((({ Value t270669 = get(self, NM(3623), SITE(178413)); less(t270669, lengthOf(get(get(self, NM(633), SITE(178414)), NM(2116), SITE(178415)), SITE(178416)), 0); }) && ({ Value t270671 = element(({ Value t270670 = get(get(self, NM(633), SITE(178417)), NM(2116), SITE(178418)); element(t270670, get(self, NM(3623), SITE(178419))); }), 0.0); less(t270671, get(self, NM(122), SITE(178420)), 2); }))) {
{
const Value t270677 = listOf(({ Value t270676 = get(get(self, NM(633), SITE(178421)), NM(2116), SITE(178422)); element(t270676, ({ const Value t270672 = self; const double t270674 = num(get(t270672, NM(3623), SITE(178423))); const double t270675 = (t270674 + 1.0); set(t270672, NM(3623), Value(t270675), SITE(178424)); t270674; })); })); Value k_107081 = element(t270677, 1.0); Value dB_107082 = element(t270677, 2.0); Value t270678 = element(t270677, 3.0); if (t270678.undef()) t270678 = Value(0.5); Value side7_107083 = t270678; Value t270679 = element(t270677, 4.0); if (t270679.undef()) t270679 = Value(0.0); Value behind6_107084 = t270679;
if (truthy(snd_107080)) {
{
(void)({ const Value t270680 = (truthy(behind6_107084) ? TX(2848) : TX(4086)); set(snd_107080, NM(419), t270680, SITE(178425)); t270680; });
(void)({ const Value t270681 = snd_107080; ({ const Value t270682[] = {k_107081, Value((num(dB_107082) - 3.0)), side7_107083, Value(function(w20678, "", 0, {}, 2)), null, made(SHAPE(2710), {behind6_107084})}; invoke(t270681, NM(890), SITE(178426), t270682, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t270684; t270684 = ({ const Value t270685 = snd_107080; if (t270685.none()) goto L270683; ({ const Value t270686[] = {Value(array())}; invoke(t270685, NM(2410), SITE(178427), t270686, uint32_t(1)); }); }); L270683: t270684; });
(void)({ const Value t270687 = self; invoke(t270687, NM(307), SITE(178428), nullptr, uint32_t(0)); });
return undefined;
}
// evening 172203
Value w20804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271790 = std::floor((chance() * 1000000000.0)); set(self, NM(106), Value(t271790), SITE(179650)); t271790; });
Value u_107314 = ({ const Value t271791 = self; ({ const Value t271792[] = {TX(3014)}; invoke(t271791, NM(3618), SITE(179651), t271792, uint32_t(1)); }); }); Value l_107315 = get(({ const Value t271793 = self; ({ const Value t271794[] = {TX(3012)}; invoke(t271793, NM(3618), SITE(179652), t271794, uint32_t(1)); }); }), NM(1730), SITE(179653)); Value signed2_107316 = get(({ const Value t271795 = self; ({ const Value t271796[] = {TX(3013)}; invoke(t271795, NM(3618), SITE(179654), t271796, uint32_t(1)); }); }), NM(1730), SITE(179655)); Value own8_107318 = element(get(u_107314, NM(1391), SITE(179656)), 0.0); Value quick2_107319 = ({ Value t271798; t271798 = ({ const Value t271801 = ({ const Value t271799 = signed2_107316; ({ const Value t271800[] = {Value(function(w20806, "", 1, {}, 2))}; invoke(t271799, NM(355), SITE(179657), t271800, uint32_t(1)); }); }); if (t271801.none()) goto L271797; get(t271801, NM(930), SITE(179658)); }); L271797: t271798; }); Value all6_107320 = ({ const Value t271802 = get(get(self, NM(3527), SITE(179659)), NM(270), SITE(179660)); truthy(t271802) ? t271802 : get(get(self, NM(3527), SITE(179661)), NM(1391), SITE(179662)); });
(void)({ const Value t271803 = get(self, NM(4028), SITE(179663)); ({ const Value t271804[] = {made(SHAPE(2881), {G.STARTS_4680, ({ Obj* t271805 = object(2); copyInto(t271805, f20805(own8_107318)); t271805->put(NM(2282), f5114(u_107314, own8_107318)); Value{t271805}; }), ({ const Value t271806 = l_107315; ({ const Value t271807[] = {Value(function(w20807, "", 1, {}, 2))}; invoke(t271806, NM(16), SITE(179664), t271807, uint32_t(1)); }); }), (truthy(quick2_107319) ? f20805(quick2_107319) : made(SHAPE(1043), {Value(9.0), Value(0.0)})), Value(function(w20808, "info", 1, {all6_107320}, 2))})}; invoke(t271803, NM(448), SITE(179665), t271804, uint32_t(1)); }); });
return undefined;
}
// ruled2 173492
Value w21012(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t273394 = object(3); copyInto(t273394, get(G.S36_5584, NM(2327), SITE(181217))); t273394->put(NM(82), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))); t273394->put(NM(1784), Value(equal(get(G.S36_5584, NM(1019), SITE(181218)), TX(38)))); Value{t273394}; });
}
// upDown 173508
Value w21016(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t273401 = true; set(G.S36_5584, NM(1722), Value(t273401), SITE(181230)); t273401; });
(void)(G.footOnly_5660 = ({ const Value t273402 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273402) ? t273402 : call(G.starts_5662, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t273403 = call(G.pro_5659, undefined, nullptr, uint32_t(0)); !truthy(t273403) ? t273403 : Value(less(get(get(G.host3_5565, NM(939), SITE(181231)), NM(35), SITE(181232)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_5663 = 1.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
Value t_107718 = get(G.host3_5565, NM(939), SITE(181233));
(void)({ const Value t273404[] = {G.inT_5661}; call(global(NM(1214), SITE(181234)), undefined, t273404, uint32_t(1)); });
if (((((equal(get(t_107718, NM(35), SITE(181235)), Value(0.0)) && !truthy(get(t_107718, NM(2387), SITE(181236)))) && less(get(t_107718, NM(2322), SITE(181237)), Value(0.0), 1)) && (std::fabs(num(get(t_107718, NM(1830), SITE(181238)))) < 3.0)) && !less(get(t_107718, NM(1756), SITE(181239)), Value(1.0), 1))) {
(void)(G.inT_5661 = ({ const Value t273405[] = {Value(function(w21017, "", 0, {}, 2)), Value(130.0)}; call(global(NM(1030), SITE(181240)), undefined, t273405, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t273406 = G.host3_5565; ({ const Value t273407[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273406, NM(2318), SITE(181241), t273407, uint32_t(2)); }); });
}
return undefined;
}
// reach6 173819
Value w21068(const Call& c) { Globals& G = *now_; (void)c;     Value t_107750 = c[0]; 
double v_107751 = (num(get(t_107750, NM(1830), SITE(181429))) / 3.6);
if (truthy(({ const Value t273623 = ({ const Value t273622 = ({ const Value t273621 = G.back4_5728; !truthy(t273621) ? t273621 : Value(equal(get(G.S36_5584, NM(1019), SITE(181430)), TX(38))); }); !truthy(t273622) ? t273622 : Value(equal(get(t_107750, NM(1756), SITE(181431)), Value(0.0))); }); !truthy(t273623) ? t273623 : Value(((num(get(t_107750, NM(2395), SITE(181432))) - ((v_107751 * v_107751) / 2.2)) < 0.07)); }))) {
{
(void)({ const Value t273624[] = {G.backT_5730}; call(global(NM(1214), SITE(181433)), undefined, t273624, uint32_t(1)); });
(void)({ const Value t273625[] = {Value(false)}; call(G.walks_5732, undefined, t273625, uint32_t(1)); });
}
}
return undefined;
}
// function 173906
Value w21093(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107761 = c[0]; 
return ({ const Value t273700[] = {q2_107761}; call(G.__5557, undefined, t273700, uint32_t(1)); });
}
// fixed2 174207
Value w21130(const Call& c) { Globals& G = *now_; (void)c;     Value k_107799 = c[0]; 
return ({ const bool t273876 = !!truthy(get(G.S36_5584, NM(1784), SITE(181701))); !t273876 ? Value(t273876) : ({ const Value t273875 = ({ const Value t273866 = listed({TX(2974), TX(2440), TX(2802), TX(18511), TX(3336)}); ({ const Value t273867[] = {k_107799}; invoke(t273866, NM(277), SITE(181702), t273867, uint32_t(1)); }); }); truthy(t273875) ? t273875 : ({ const Value t273874 = ({ const Value t273868 = k_107799; ({ const Value t273869[] = {TX(18512)}; invoke(t273868, NM(354), SITE(181703), t273869, uint32_t(1)); }); }); !truthy(t273874) ? t273874 : Value(!truthy(({ const Value t273870 = G.OURS3_5771; ({ const Value t273871[] = {({ const Value t273872 = k_107799; ({ const Value t273873[] = {Value(5.0)}; invoke(t273872, NM(211), SITE(181704), t273873, uint32_t(1)); }); })}; invoke(t273870, NM(277), SITE(181705), t273871, uint32_t(1)); }); }))); }); }); });
}
// function 174465
Value w21237(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274640 = G.pa_5566; ({ const Value t274641[] = {Value(2.0), TX(18405)}; invoke(t274640, NM(967), SITE(182388), t274641, uint32_t(2)); }); });
}
// tell 174844
Value w21296(const Call& c) { (void)c;     Value g_107992 = c[0]; 
return f6076(g_107992, undefined, undefined);
}
// function 174981
Value w21328(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downDown_5739, undefined, nullptr, uint32_t(0));
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)f18, "roadshape.js:73 h4"},
{(const void*)f31, "townfolk.js:15 folkIn"},
{(const void*)w95, "leafwork.js:28 function"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)w122, "mould.js:31 function"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)f398, "road.js:50 ok2"}, {(const void*)w398, "road.js:50 ok2"},
{(const void*)w427, "road.js:192 function"},
{(const void*)w444, "road.js:211 wires"},
{(const void*)w567, "figure.js:207 beer"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w627, "figure.js:213 flute"},
{(const void*)f664, "fauna.js:174 tail3"},
{(const void*)w668, "fauna.js:182 function"},
{(const void*)f895, "stationlocal.js:41 local"},
{(const void*)w987, "stationlocal.js:109 function"},
{(const void*)g1001, "stationlocal.js:115 function"}, {(const void*)w1001, "stationlocal.js:115 function"},
{(const void*)g1103, "stationwild.js:17 function"}, {(const void*)w1103, "stationwild.js:17 function"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)g1335, "stationmoonrest.js:25 function"}, {(const void*)w1335, "stationmoonrest.js:25 function"},
{(const void*)w1359, "stationmoonrest.js:40 function"},
{(const void*)w1368, "stationmoonrest.js:41 function"},
{(const void*)g1387, "stationplays.js:62 walkies"}, {(const void*)w1387, "stationplays.js:62 walkies"},
{(const void*)f1611, "carart.js:1289 dir"},
{(const void*)f1644, "carart.js:1361 hatOf"},
{(const void*)w1682, "carart.js:1439 function"},
{(const void*)f1684, "carart.js:1443 metal_"},
{(const void*)f1758, "weather.js:226 pace"},
{(const void*)w1774, "shopwrecks.js:31 function"},
{(const void*)w1814, "roadcut.js:43 function"},
{(const void*)f1847, "roadpaint.js:22 wash4"},
{(const void*)f1853, "roadpaint.js:36 lane3"},
{(const void*)w1889, "roadpaint.js:67 function"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)f1991, "roadview.js:320 show4"},
{(const void*)f2035, "roadview.js:394 grow3"}, {(const void*)w2035, "roadview.js:394 grow3"},
{(const void*)w2102, "roadview.js:512 tone"},
{(const void*)f2176, "roadview.js:667 ride5"}, {(const void*)w2176, "roadview.js:667 ride5"},
{(const void*)f2226, "roadview.js:170 unlit2"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)f2299, "roadview.js:545 edge5"}, {(const void*)w2299, "roadview.js:545 edge5"},
{(const void*)f2337, "roadview.js:784 end"},
{(const void*)f2466, "nevadaland.js:51 crust"},
{(const void*)w2514, "nevadaland.js:140 function"},
{(const void*)w2523, "nevadaland.js:162 function"},
{(const void*)f2608, "africahouses.js:36 plant3"},
{(const void*)f2825, "asiaplaces.js:128 railway"},
{(const void*)f2908, "floridaview.js:109 grass"},
{(const void*)f2925, "floridaview.js:316 deco"},
{(const void*)w2942, "floridaview.js:346 function"},
{(const void*)w2954, "floridaplaces.js:63 function"},
{(const void*)f2999, "moonlock.js:32 airLevel"},
{(const void*)f3215, "mooncity.js:231 one8"},
{(const void*)w3219, "mooncity.js:231 function"},
{(const void*)f3251, "moonsky.js:47 comet"},
{(const void*)f3339, "dreamview.js:51 r"},
{(const void*)w3406, "japankit.js:170 function"},
{(const void*)w3473, "japantokyo.js:139 function"},
{(const void*)w3478, "japantokyo.js:142 function"},
{(const void*)f3542, "japantokyo.js:235 overCity"}, {(const void*)w3542, "japantokyo.js:235 overCity"},
{(const void*)f3606, "japansights.js:87 warehouses"}, {(const void*)w3606, "japansights.js:87 warehouses"},
{(const void*)f3626, "japanroad.js:14 farwall"},
{(const void*)f3743, "borewall.js:11 band5"},
{(const void*)f3808, "fans.js:32 poly2"},
{(const void*)f3824, "sites.js:300 layout2"},
{(const void*)w3843, "sites.js:320 function"},
{(const void*)w4046, "form3.js:171 function"},
{(const void*)f4057, "form3.js:194 M7"},
{(const void*)f4076, "houses.js:21 at14"},
{(const void*)f4195, "meet.js:27 hall5"},
{(const void*)w4274, "skyline.js:14 paint"},
{(const void*)w4285, "cliffs.js:16 function"},
{(const void*)w4288, "cliffs.js:17 function"},
{(const void*)f4334, "skin.js:20 bare6"},
{(const void*)f4343, "skin.js:26 l"},
{(const void*)f4499, "solid.js:97 plain_"},
{(const void*)w4586, "traffic.js:156 function"},
{(const void*)w4722, "crash.js:130 function"},
{(const void*)f4739, "carbook.js:17 sheet8"},
{(const void*)f4959, "story.js:550 scene3"}, {(const void*)w4959, "story.js:550 scene3"},
{(const void*)w5007, "career.js:351 function"},
{(const void*)w5253, "shoprudy.js:31 function"},
{(const void*)w5317, "shopmarta.js:22 function"},
{(const void*)w5334, "shopunder.js:28 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)w5473, "shopdrive.js:48 function"},
{(const void*)w5491, "shophome.js:50 function"},
{(const void*)w5507, "shophome.js:57 function"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)w5538, "shophome.js:71 function"},
{(const void*)w5639, "shopshed.js:216 view"},
{(const void*)f5670, "shopshed.js:249 corner3"}, {(const void*)w5670, "shopshed.js:249 corner3"},
{(const void*)w5678, "shopshed.js:254 function"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)w5786, "shopacts.js:47 function"},
{(const void*)w5791, "shopacts.js:56 function"},
{(const void*)f5826, "shopacts.js:101 fit2"}, {(const void*)w5826, "shopacts.js:101 fit2"},
{(const void*)w5827, "shopacts.js:103 at"},
{(const void*)w5964, "shopbig.js:54 function"},
{(const void*)f5993, "storynear.js:88 hand4"},
{(const void*)f6045, "main.js:206 lowAt"},
{(const void*)w6133, "flat.js:2 watch"},
{(const void*)w6154, "draw.js:82 function"},
{(const void*)w6279, "dials2.js:42 back"},
{(const void*)w6348, "dials2.js:230 function"},
{(const void*)w6415, "dials2.js:392 max"},
{(const void*)w6448, "dials.js:6 clk"},
{(const void*)w6496, "dials.js:98 hand"},
{(const void*)w6655, "dials.js:408 live"},
{(const void*)w6667, "dials.js:418 back"},
{(const void*)w6755, "clocks.js:6 rad"},
{(const void*)w6901, "report.js:17 function"},
{(const void*)w6960, "noise.js:2 ease"},
{(const void*)w7055, "sightnames.js:46 sightOf"},
{(const void*)w7145, "germanyview.js:5 near"},
{(const void*)w7166, "germanyview.js:71 frisian"},
{(const void*)f7248, "germanydom.js:40 h4"},
{(const void*)w7381, "alpsview.js:149 busstop"},
{(const void*)w7422, "germanysights.js:62 spires"},
{(const void*)w7439, "germanysights.js:90 panels"},
{(const void*)w7444, "germanysights.js:97 function"},
{(const void*)w7475, "germanysights.js:151 house7"},
{(const void*)w7538, "germanyland.js:69 has"},
{(const void*)w7552, "germanyland.js:139 function"},
{(const void*)w7617, "germanylittles.js:43 fruitstall"},
{(const void*)w7684, "europe.js:99 function"},
{(const void*)w7922, "roadhand.js:16 out"},
{(const void*)w7929, "roadhand.js:35 word"},
{(const void*)w7950, "roadhand.js:84 function"},
{(const void*)w7965, "roadround.js:7 constructor"},
{(const void*)w8091, "figure.js:61 fiddle"},
{(const void*)w8210, "wildkin.js:137 macaque"},
{(const void*)w8347, "roadstop.js:48 tint"},
{(const void*)w8412, "restplace.js:13 lookOf3"},
{(const void*)w8427, "stationlocal.js:9 function"},
{(const void*)g8573, "stationplays.js:123 function"}, {(const void*)w8573, "stationplays.js:123 function"},
{(const void*)w8613, "stationlife.js:73 p"},
{(const void*)g8629, "stationlife.js:101 all"}, {(const void*)w8629, "stationlife.js:101 all"},
{(const void*)w8643, "stationlife.js:105 start"},
{(const void*)w8901, "bodylight.js:59 lamp2"},
{(const void*)f8979, "carart.js:1322 f3"},
{(const void*)w8996, "carart.js:1335 function"},
{(const void*)w9049, "shopthings.js:1 clamp"},
{(const void*)w9085, "shopthings.js:1 television"},
{(const void*)w9132, "roadage.js:81 function"},
{(const void*)w9196, "cloudpaint.js:10 perlin"},
{(const void*)w9214, "cloudpaint.js:89 med"},
{(const void*)w9364, "wild.js:67 barrel"},
{(const void*)f9420, "wild.js:152 shape11"},
{(const void*)w9515, "shopthings.js:47 lying"},
{(const void*)w9524, "shopthings.js:59 jack"},
{(const void*)w9535, "shopthings.js:93 chain"},
{(const void*)w9561, "shopthings.js:117 function"},
{(const void*)w9703, "light.js:33 function"},
{(const void*)w9727, "light.js:196 halfOf2"},
{(const void*)w9796, "roadview.js:133 function"},
{(const void*)w9963, "alpsland.js:62 lookOf4"},
{(const void*)w10016, "alpslittles.js:19 gelato"},
{(const void*)w10025, "alpslittles.js:36 wineyard"},
{(const void*)w10129, "nevadaview.js:41 prickly"},
{(const void*)w10130, "nevadaview.js:41 yucca"},
{(const void*)f10171, "nevadaview.js:227 col"},
{(const void*)w10179, "nevadaview.js:235 truckstop"},
{(const void*)w10228, "nevadaview.js:293 dino"},
{(const void*)w10430, "nevadasights.js:60 skywheel"},
{(const void*)w10460, "nevadasights.js:96 function"},
{(const void*)w10487, "nevadasights.js:130 function"},
{(const void*)w10560, "nevadalittles.js:50 ropeteam"},
{(const void*)w10566, "nevadalittles.js:60 petroglyphs"},
{(const void*)w10641, "nevadalittles.js:146 drillrig"},
{(const void*)w10664, "nevadalittles.js:175 horses"},
{(const void*)w10891, "africalittles.js:56 function"},
{(const void*)w10966, "africaview.js:29 function"},
{(const void*)w10986, "africaview.js:47 church"},
{(const void*)w11048, "stalls.js:18 function"},
{(const void*)w11081, "africamarket.js:15 grain"},
{(const void*)w11133, "africamarket.js:78 r"},
{(const void*)w11337, "asiaplaces.js:159 function"},
{(const void*)w11395, "asiaplaces.js:218 verge3"},
{(const void*)w11416, "asiaplaces.js:248 tukrank"},
{(const void*)w11540, "africaplaces.js:231 blanketriders"},
{(const void*)w11691, "asia.js:5 eve2"},
{(const void*)w11740, "floridaview.js:13 function"},
{(const void*)w11784, "floridaview.js:145 function"},
{(const void*)w11930, "floridaplaces.js:7 dark2"},
{(const void*)w12017, "floridaplaces.js:206 function"},
{(const void*)w12089, "floridaplaces.js:274 coffeewindow"},
{(const void*)w12169, "florida.js:53 species"},
{(const void*)w12209, "moonlock.js:12 row3"},
{(const void*)w12251, "moonstamp.js:5 mixc3"},
{(const void*)w12271, "moonstamp.js:54 slab"},
{(const void*)w12274, "moonstamp.js:54 function"},
{(const void*)w12288, "moonstamp.js:68 hang"},
{(const void*)w12388, "moontown.js:113 dive"},
{(const void*)w12505, "moonlockview.js:35 sum2"},
{(const void*)w12595, "dreamview.js:8 begin2"},
{(const void*)w12632, "dreamview.js:120 relay"},
{(const void*)f12735, "japankit.js:85 sw"},
{(const void*)w12874, "japanplaces.js:38 lovehotel"},
{(const void*)w12930, "japanplaces.js:98 rim"},
{(const void*)w12989, "japanlittles.js:71 higanbana"},
{(const void*)w13006, "japanlittles.js:88 kiosk"},
{(const void*)w13091, "japanview.js:23 B8"},
{(const void*)w13164, "stamps.js:13 with"},
{(const void*)w13485, "close.js:5 mixc8"},
{(const void*)w13525, "moon.js:23 function"},
{(const void*)w13527, "moon.js:25 closed"},
{(const void*)w13530, "moon.js:26 function"},
{(const void*)f13546, "moon.js:46 W8"}, {(const void*)w13546, "moon.js:46 W8"},
{(const void*)f13606, "moon.js:101 E2"},
{(const void*)f13645, "moon.js:131 rib"},
{(const void*)w13709, "moon.js:160 lanterns"},
{(const void*)w13722, "moon.js:162 function"},
{(const void*)w13750, "moon.js:190 look"},
{(const void*)w13834, "houses.js:8 function"},
{(const void*)w13921, "skyline.js:5 japan"},
{(const void*)w13980, "scene.js:89 woods"},
{(const void*)w14102, "scene.js:179 function"},
{(const void*)w14113, "scene.js:184 f3"},
{(const void*)w14209, "scene.js:323 row"},
{(const void*)w14258, "sky.js:73 bolt"},
{(const void*)w14310, "solid.js:157 function"},
{(const void*)w14338, "traffic.js:74 back"},
{(const void*)w14402, "traffic.js:210 vents2"},
{(const void*)w14525, "traffic.js:419 lid"},
{(const void*)w14549, "traffic.js:465 face"},
{(const void*)w14591, "traffic.js:515 face"},
{(const void*)w14627, "traffic.js:600 back"},
{(const void*)w14663, "traffic.js:648 face"},
{(const void*)w14697, "traffic.js:675 function"},
{(const void*)f14782, "young.js:7 at14"},
{(const void*)w14869, "young.js:605 rear"},
{(const void*)w14895, "street.js:6 ell"},
{(const void*)w14958, "street.js:542 draw"},
{(const void*)w15051, "cars3.js:28 horn"},
{(const void*)w15139, "cars2.js:374 dash"},
{(const void*)w15141, "cars2.js:396 rear"},
{(const void*)w15270, "out.js:17 function"},
{(const void*)w15314, "fleet.js:6 hex8"},
{(const void*)w15354, "mirror.js:19 car"},
{(const void*)w15393, "herd.js:17 function"},
{(const void*)w15401, "herd.js:36 function"},
{(const void*)w15442, "moonview.js:85 function"},
{(const void*)f15529, "fall.js:36 h4"},
{(const void*)w15610, "view.js:73 function"},
{(const void*)w15613, "view.js:76 function"},
{(const void*)w15753, "icons.js:2 speaker3"},
{(const void*)w15778, "cars2.js:9 door"},
{(const void*)w16029, "scene.js:598 panelled"},
{(const void*)w16106, "crash.js:116 card"},
{(const void*)w16241, "names.js:4 all5"},
{(const void*)w16265, "garage.js:43 car"},
{(const void*)w16308, "rival.js:18 add"},
{(const void*)w16434, "surroundlife.js:22 function"},
{(const void*)w16492, "surroundlife.js:83 function"},
{(const void*)w16564, "surroundlife.js:159 function"},
{(const void*)w16645, "surround.js:6 up4"},
{(const void*)w16769, "surround.js:161 function"},
{(const void*)w16823, "surround.js:224 function"},
{(const void*)w17257, "venue.js:119 function"},
{(const void*)f17285, "venue.js:151 tone3"}, {(const void*)w17285, "venue.js:151 tone3"},
{(const void*)w17347, "roadaid.js:56 clear"},
{(const void*)w17391, "tour.js:63 function"},
{(const void*)w17460, "tour.js:212 function"},
{(const void*)f17464, "tour.js:221 need3"},
{(const void*)w17506, "pad.js:30 no"},
{(const void*)w17533, "rumble.js:8 app"},
{(const void*)w17546, "yearday.js:2 yearDay"},
{(const void*)w17571, "story.js:55 act"},
{(const void*)w17675, "story.js:249 none"},
{(const void*)w17682, "story.js:260 log"},
{(const void*)w17741, "story.js:353 tease"},
{(const void*)w17814, "story.js:487 function"},
{(const void*)w17900, "career.js:207 roadable"},
{(const void*)w17939, "career.js:274 person5"},
{(const void*)w17967, "career.js:319 function"},
{(const void*)w18160, "career.js:591 function"},
{(const void*)w18235, "career.js:706 lent"},
{(const void*)w18269, "career.js:920 function"},
{(const void*)w18381, "career.js:1033 engine"},
{(const void*)w18425, "career.js:1065 scene"},
{(const void*)w18492, "shoprudy.js:1 DEEP"},
{(const void*)w18503, "shopyard.js:4 css9"},
{(const void*)w18533, "shoprudy.js:70 function"},
{(const void*)w18547, "shopmarta.js:1 Hall"},
{(const void*)w18674, "shopollie.js:12 fits"},
{(const void*)w18761, "shopollie.js:138 side5"},
{(const void*)w18771, "shopollie.js:174 rings2"},
{(const void*)w18895, "shopdrive.js:66 function"},
{(const void*)w18918, "shophome.js:25 function"},
{(const void*)w18924, "shophome.js:29 trestle"},
{(const void*)w18970, "shophome.js:94 function"},
{(const void*)w18982, "shophome.js:100 function"},
{(const void*)w18990, "shophome.js:122 function"},
{(const void*)w19012, "shophome.js:135 at"},
{(const void*)w19052, "shopshed.js:5 things"},
{(const void*)w19119, "shopshed.js:101 function"},
{(const void*)w19219, "shoplife.js:20 function"},
{(const void*)w19224, "shoplife.js:21 function"},
{(const void*)w19230, "shoplife.js:23 function"},
{(const void*)w19429, "shop.js:30 function"},
{(const void*)w19431, "shop.js:32 skip"},
{(const void*)w19475, "shop.js:73 function"},
{(const void*)w19496, "shop.js:92 function"},
{(const void*)w19517, "shop.js:113 function"},
{(const void*)w19525, "shopview.js:13 loose2"},
{(const void*)w19559, "shopview.js:40 done"},
{(const void*)w19576, "shopdeal.js:19 floor8"},
{(const void*)w19598, "shopdeal.js:54 function"},
{(const void*)w19610, "shopdeal.js:81 away"},
{(const void*)w19629, "shopbig.js:8 trophy"},
{(const void*)w19676, "shopfilm.js:44 next"},
{(const void*)w19680, "shopfilm.js:46 frame"},
{(const void*)w19715, "firstplaces.js:55 function"},
{(const void*)w19811, "firstevening.js:54 quiet"},
{(const void*)w20186, "weekcard.js:173 function"},
{(const void*)w20187, "weekcard.js:174 live"},
{(const void*)w20294, "storyart.js:60 function"},
{(const void*)w20336, "storyart.js:92 function"},
{(const void*)w20354, "storyart.js:99 function"},
{(const void*)w20386, "storyart.js:118 back"},
{(const void*)w20415, "storyart.js:131 home"},
{(const void*)w20439, "storyart.js:139 live"},
{(const void*)w20554, "storyart.js:196 live"},
{(const void*)w20571, "storyart.js:204 function"},
{(const void*)w20642, "storyart.js:228 over"},
{(const void*)w20677, "storyart.js:270 frame"},
{(const void*)w20804, "careerview.js:169 evening"},
{(const void*)w21012, "main.js:247 ruled2"},
{(const void*)w21016, "main.js:254 upDown"},
{(const void*)w21068, "main.js:289 reach6"},
{(const void*)w21093, "main.js:300 function"},
{(const void*)w21130, "main.js:350 fixed2"},
{(const void*)w21237, "main.js:428 function"},
{(const void*)w21296, "main.js:479 tell"},
{(const void*)w21328, "main.js:501 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
