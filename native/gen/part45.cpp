#include "game.hpp"
// put7 9370
Value f29(Value every2_7621, double from3_7622, Value sides3_7623, Value what_7624, double a2_7615, Value t_7614, double len2_7619, double b_7616, Value l_7618) { 
if (!truthy(every2_7621)) {
return undefined;
}
{ double n3_7625 = Jmax(0.0, std::floor((((a2_7615 - num(get(t_7614, NM(77), SITE(237)))) - from3_7622) / num(every2_7621))));
for (; ((from3_7622 + (n3_7625 * num(every2_7621))) < (len2_7619 - 14.0)); (n3_7625 = (n3_7625 + 1.0))) {
{
Value X_7626 = ({ Value t338 = add(get(t_7614, NM(77), SITE(238)), Value(from3_7622)); add(t338, Value((n3_7625 * num(every2_7621)))); });
if (less(X_7626, Value(b_7616), 3)) {
break;
}
if ((less(X_7626, Value(a2_7615), 0) || less(X_7626, add(get(t_7614, NM(77), SITE(239)), Value(14.0)), 0))) {
continue;
}
for (Walk t339(sides3_7623); t339.next();) { Value side7_7627 = t339.now();
if (!truthy(({ const Value t340 = l_7618; ({ const Value t341[] = {Value(function(w30, "", 1, {side7_7627, X_7626}, 2))}; invoke(t340, NM(55), SITE(240), t341, uint32_t(1)); }); }))) {
(void)({ const Value t342 = l_7618; ({ const Value t343[] = {made(SHAPE(2), {X_7626, side7_7627, what_7624})}; invoke(t342, NM(2), SITE(241), t343, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// turn5 10087
double f84(Value o_7999, Value a2_8000, Value b_8001) { 
return ({ double t832 = ({ double t828 = ({ Value t826 = element(a2_8000, 0.0); (num(t826) - num(element(o_7999, 0.0))); }); (t828 * ({ Value t827 = element(b_8001, 1.0); (num(t827) - num(element(o_7999, 1.0))); })); }); (t832 - ({ double t831 = ({ Value t829 = element(a2_8000, 1.0); (num(t829) - num(element(o_7999, 1.0))); }); (t831 * ({ Value t830 = element(b_8001, 0.0); (num(t830) - num(element(o_7999, 0.0))); })); })); });
}
// bezierCurveTo 10507
Value w116(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8221 = c.fn->held_()[1]; Box* M7_8222 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8223 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8278 = c[0]; Value b_8279 = c[1]; Value d_8280 = c[2]; Value e_8281 = c[3]; Value x_8282 = c[4]; Value y_8283 = c[5]; 
Value o_8284 = ({ Value t1178; t1178 = ({ const Value t1179 = cur_8224->v; if (t1179.none()) goto L1177; element(t1179, (num(lengthOf(cur_8224->v, SITE(809))) - 1.0)); }); L1177: t1178; });
if (truthy(o_8284)) {
{
Value m3_8285 = f106(self, a2_8278, b_8279, M7_8222); Value q2_8286 = f106(self, d_8280, e_8281, M7_8222); Value z_8287 = f106(self, x_8282, y_8283, M7_8222);
if (({ Value t1180 = lengthOf(cur_8224->v, SITE(810)); less(t1180, Value(G.MOST3_409), 0); })) {
for (Walk t1181(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1181.next();) { Value t_8288 = t1181.now();
(void)({ const Value t1182 = cur_8224->v; ({ const Value t1183[] = {({ const Value t1184 = listed({Value(0.0), Value(1.0)}); ({ const Value t1185[] = {Value(function(w117, "", 1, {t_8288, o_8284, m3_8285, q2_8286, z_8287}, 2))}; invoke(t1184, NM(16), SITE(811), t1185, uint32_t(1)); }); })}; invoke(t1182, NM(2), SITE(812), t1183, uint32_t(1)); }); });
}
} else {
(void)({ const double t1186 = 1.0; set(cur_8224->v, NM(233), Value(t1186), SITE(813)); t1186; });
}
(void)({ const double t1187 = 1.0; set(cur_8224->v, NM(15), Value(t1187), SITE(814)); t1187; });
}
} else {
(void)f107(self, x_8282, y_8283, Value(1.0), cur_8224, subs_8223, M7_8222);
}
(void)({ const Value t1188 = get(own9_8221, NM(228), SITE(815)); ({ const Value t1189[] = {self, a2_8278, b_8279, d_8280, e_8281, x_8282, y_8283}; invoke(t1188, NM(241), SITE(816), t1189, uint32_t(7)); }); });
return undefined;
}
// long 10703
Value w145(const Call& c) { (void)c;   Box* P15_8366 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8434 = c[0]; Value b_8435 = c[1]; Value w_8436 = c[2]; Value h4_8437 = c[3]; Value rise_8438 = c[4]; Value wall5_8439 = c[5]; Value roof5_8440 = c[6]; Value t1363 = c[7]; if (t1363.undef()) t1363 = Value(0.0); Value hip_8441 = t1363; Value t1364 = c[8]; if (t1364.undef()) t1364 = Value(0.5); Value ov3_8442 = t1364; 
(void)({ const Value t1365 = P15_8366->v; ({ const Value t1366[] = {a2_8434, b_8435, w_8436, h4_8437, wall5_8439}; invoke(t1365, NM(107), SITE(912), t1366, uint32_t(5)); }); });
(void)({ const Value t1367 = P15_8366->v; ({ const Value t1368[] = {listed({listed({Value((num(a2_8434) - num(ov3_8442))), Value((num(add(b_8435, h4_8437)) - 0.2))}), listed({add(Value((num(a2_8434) - (num(ov3_8442) * 0.4))), hip_8441), add(add(b_8435, h4_8437), rise_8438)}), listed({Value((num(({ Value t1369 = add(a2_8434, w_8436); add(t1369, Value((num(ov3_8442) * 0.4))); })) - num(hip_8441))), add(add(b_8435, h4_8437), rise_8438)}), listed({add(add(a2_8434, w_8436), ov3_8442), Value((num(add(b_8435, h4_8437)) - 0.2))})}), ({ const Value t1370 = P15_8366->v; ({ const Value t1371[] = {roof5_8440}; invoke(t1370, NM(264), SITE(913), t1371, uint32_t(1)); }); })}; invoke(t1367, NM(260), SITE(914), t1368, uint32_t(2)); }); });
return undefined;
}
// chop 11566
Value f173(Value here3_8703, Value t_8704) { Globals& G = *now_; 
double h4_8705 = Jmod((Jmod(num(t_8704), 24.0) + 24.0), 24.0); double day17_8706 = (0.16 + (0.84 * std::exp((-Jpow(((h4_8705 - 14.8) / 4.3), 2.0))))); Value v_8707 = ({ const Value t1945 = get(here3_8703, NM(334), SITE(1279)); !t1945.none() ? t1945 : Value(2.0); }); Value k_8708 = ({ const Value t1946[] = {Value(day17_8706), Value(1.0), ({ const Value t1947[] = {v_8707, Value(5.0), Value(11.0)}; call(G.ease_227, undefined, t1947, uint32_t(3)); })}; call(G.mix3_225, undefined, t1946, uint32_t(3)); });
return ({ const Value t1948[] = {({ const Value t1949[] = {Value(({ double t1951 = (num(v_8707) * num(k_8708)); (t1951 + (0.5 * num(({ const Value t1950 = get(here3_8703, NM(128), SITE(1280)); truthy(t1950) ? t1950 : Value(0.0); })))); })), Value(0.35), Value(10.5)}; call(G.ease_227, undefined, t1949, uint32_t(3)); })}; call(G.clamp4_224, undefined, t1948, uint32_t(1)); });
}
// function 11700
Value w186(const Call& c) { (void)c;   const Value c2_8835 = c.fn->held_()[0];  Value p_8894 = c[0]; Value i_8895 = c[1]; 
return ({ const Value t2322 = c2_8835; const Value t2323 = element(t2322, (truthy(i_8895) ? TX(106) : TX(107))); ({ const Value t2324[] = {element(p_8894, 2.0), element(p_8894, 3.0)}; call(t2323, t2322, t2324, uint32_t(2)); }); });
}
// end0 20279
Value f422(Value c2_10388, Box* land2_9885, Box* REG_9886, Box* seed2_9883) { Globals& G = *now_; 
return ({ const Value t5375 = c2_10388; Value t5374 = get(t5375, NM(520), SITE(3447)); if (!truthy(t5374)) { t5374 = ({ const Value t5376[] = {land2_9885->v, element(REG_9886->v, get(c2_10388, NM(114), SITE(3449))), f421(c2_10388, REG_9886, seed2_9883)}; call(G.usual_251, undefined, t5376, uint32_t(3)); }); set(t5375, NM(520), t5374, SITE(3448)); } t5374; });
}
// regionOf 20342
Value f428(Value s2_10430, Box* REG_9886, Box* find2_9923, Box* here3_9922, Box* journeys9_9893, Box* JOURNEYS_9887, Box* seed2_9883, Box* N8_9901, Box* chapters_9895, Box* build9_9919) { 
return element(REG_9886->v, get(f417(s2_10430, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919), NM(114), SITE(3531)));
}
Value w428(const Call& c) { (void)c; Box* REG_9886 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9923 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9922 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9893 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9887 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9883 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9901 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9895 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9919 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f428(c[0], REG_9886, find2_9923, here3_9922, journeys9_9893, JOURNEYS_9887, seed2_9883, N8_9901, chapters_9895, build9_9919)); }
// function 21011
Value w480(const Call& c) { Globals& G = *now_; (void)c;   const double id_10761 = num(c.fn->held_()[0]); const Value c2_10754 = c.fn->held_()[1]; const Value T5_10758 = c.fn->held_()[2]; const Value look7_10760 = c.fn->held_()[3];  Value p_10766 = c[0]; Value i_10767 = c[1]; 
if (less(({ const Value t6083[] = {Value(id_10761), Value(56.0), i_10767}; call(G.hash_228, undefined, t6083, uint32_t(3)); }), Value(0.78), 0)) {
(void)({ Value t6085 = element(p_10766, 0.0); Value t6086 = element(p_10766, 1.0); Value t6087 = add(Value((id_10761 * 7.0)), i_10767); f478(c2_10754, T5_10758, t6085, t6086, t6087, look7_10760, made(SHAPE(83), {({ const Value t6084 = element(p_10766, 2.0); !t6084.none() ? t6084 : Value(2.0); })})); });
}
return undefined;
}
// manners 22218
Value f515(Value land2_11062) { Globals& G = *now_; 
Value T5_11063 = get(land2_11062, NM(613), SITE(4641)); Value D10_11064 = ({ const Value t6839 = ({ Value t6838 = G.PLACES2_895; element(t6838, get(T5_11063, NM(614), SITE(4642))); }); truthy(t6839) ? t6839 : get(G.PLACES2_895, NM(565), SITE(4643)); }); Value out10_11065 = ({ Obj* t6840 = object(2); copyInto(t6840, D10_11064); copyInto(t6840, T5_11063); Value{t6840}; });
for (Walk t6841(listed({TX(342), TX(343), TX(344), TX(345), TX(346), TX(347)})); t6841.next();) { Value k_11066 = t6841.now();
if (truthy(({ const Value t6842 = element(D10_11064, k_11066); !truthy(t6842) ? t6842 : Value(!equal(element(T5_11063, k_11066), null)); }))) {
(void)({ const Value t6844 = ({ Obj* t6843 = object(2); copyInto(t6843, element(D10_11064, k_11066)); copyInto(t6843, element(T5_11063, k_11066)); Value{t6843}; }); put(out10_11065, k_11066, t6844); t6844; });
}
}
if (truthy(({ const Value t6845 = get(out10_11065, NM(615), SITE(4644)); !truthy(t6845) ? t6845 : get(out10_11065, NM(616), SITE(4645)); }))) {
{
Value C6_11067 = get(out10_11065, NM(616), SITE(4646)); Value mix40_11068 = Value(object());
for (Keys t6846(get(out10_11065, NM(615), SITE(4647))); t6846.next();) { Value k_11069 = t6846.now();
{
Value l_11070 = ({ const Value t6847 = element(get(out10_11065, NM(615), SITE(4648)), k_11069); ({ const Value t6848[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t6847, NM(52), SITE(4649), t6848, uint32_t(1)); }); }); Value all6_11071 = ({ const Value t6849 = l_11070; ({ const Value t6850[] = {Value(function(w517, "", 2, {}, 2)), Value(0.0)}; invoke(t6849, NM(459), SITE(4650), t6850, uint32_t(2)); }); }); Value q2_11072 = (equal(k_11069, TX(197)) ? get(C6_11067, NM(433), SITE(4651)) : (equal(k_11069, TX(56)) ? Value((num(get(C6_11067, NM(60), SITE(4652))) * 0.5)) : get(C6_11067, NM(60), SITE(4653))));
(void)({ const Value t6853 = ({ Arr* t6851 = array(2); spread(t6851, l_11070); t6851->push(listed({TX(348), Value(({ double t6852 = (num(all6_11071) * num(q2_11072)); (t6852 / (1.0 - num(q2_11072))); })), Value((equal(k_11069, TX(197)) ? 0.82 : 0.93))})); Value{t6851}; }); put(mix40_11068, k_11069, t6853); t6853; });
}
}
(void)({ const Value t6854 = mix40_11068; set(out10_11065, NM(615), t6854, SITE(4654)); t6854; });
}
}
if (!truthy(get(land2_11062, NM(488), SITE(4655)))) {
{
(void)({ const Value t6856 = ({ const Value t6855 = get(T5_11063, NM(617), SITE(4656)); truthy(t6855) ? t6855 : null; }); set(out10_11065, NM(617), t6856, SITE(4657)); t6856; });
(void)({ const Value t6857 = null; set(out10_11065, NM(618), t6857, SITE(4658)); t6857; });
}
}
return out10_11065;
}
// function 26594
Value w573(const Call& c) { (void)c;   const Value kit5_11438 = c.fn->held_()[0]; const Value o_11408 = c.fn->held_()[1]; const Value R4_11443 = c.fn->held_()[2]; const Value L3_11444 = c.fn->held_()[3];   
return f578(kit5_11438, get(o_11408, NM(57), SITE(5444)), R4_11443, false, L3_11444);
}
// cone 26937
Value w592(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3]; const Value disc_11576 = c.fn->held_()[4]; const Value o_11578 = c.fn->held_()[5];   
(void)({ const Value t8270[] = {listed({listed({Value((num(x_11580) - 0.03)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.045)), add(y_11581, Value(0.06))}), listed({add(x_11580, Value(0.008)), Value((num(y_11581) - 0.08))})}), ({ const Value t8271[] = {TX(393)}; call(tint4_11572, undefined, t8271, uint32_t(1)); })}; call(area5_11575, undefined, t8270, uint32_t(2)); });
(void)({ const Value t8272[] = {add(x_11580, Value(0.008)), add(y_11581, Value(0.1)), Value(0.055), ({ const Value t8273[] = {({ const Value t8274 = get(o_11578, NM(165), SITE(5705)); truthy(t8274) ? t8274 : TX(394); })}; call(tint4_11572, undefined, t8273, uint32_t(1)); })}; call(disc_11576, undefined, t8272, uint32_t(4)); });
return undefined;
}
// cuffs 27119
Value w641(const Call& c) { (void)c;   const Value disc_11576 = c.fn->held_()[0]; const Value x_11580 = c.fn->held_()[1]; const Value y_11581 = c.fn->held_()[2]; const Value tint4_11572 = c.fn->held_()[3];   
(void)({ const Value t8471[] = {add(x_11580, Value(0.05)), y_11581, Value(0.04), ({ const Value t8472[] = {TX(437)}; call(tint4_11572, undefined, t8472, uint32_t(1)); })}; call(disc_11576, undefined, t8471, uint32_t(4)); });
return undefined;
}
// ear 27645
Value f684(Value e_11802, bool far7_11803, Value sg_11804, Value base11_11805, Value hcol_11687, double flick22_11697, double flick3_11696, Value face5_11735, Value ha_11729, bool step4_11675, double ph_11701, Value eat_11700, Box* c2_11661, bool near13_11677, Value al_11699, Value line8_11680, double lw_11679, double hs_11726) { Globals& G = *now_; if (missing(sg_11804)) sg_11804 = Value(1.0); if (missing(base11_11805)) base11_11805 = hcol_11687; 
const Value t9151 = listOf(e_11802); Value X_11806 = element(t9151, 0.0); Value Y_11807 = element(t9151, 1.0); Value l_11808 = element(t9151, 2.0); Value w_11809 = element(t9151, 3.0); Value a2_11810 = element(t9151, 4.0); Value t_11811 = element(t9151, 5.0);
(void)(a2_11810 = ({ Value t9156 = a2_11810; add(t9156, Value(({ double t9155 = ({ double t9154 = (((far7_11803 ? (-0.22) : 0.0) + ((far7_11803 ? flick22_11697 : flick3_11696) * 0.5)) - (((!equal(t_11811, TX(509)) && !equal(t_11811, TX(510))) && !truthy(face5_11735)) ? (num(ha_11729) * 0.8) : 0.0)); (t9154 + ((equal(t_11811, TX(509)) && !truthy(face5_11735)) ? ({ double t9153 = (-num(ha_11729)); (t9153 + (step4_11675 ? (0.22 * num(({ const Value t9152[] = {Value(((ph_11701 * G.TAU16_1027) * 2.0))}; call(G.sin3_1028, undefined, t9152, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t9155 + (truthy(eat_11700) ? 0.0 : 0.0)); }))); }));
double dx_11812 = (num(({ const Value t9157[] = {a2_11810}; call(G.cos3_1029, undefined, t9157, uint32_t(1)); })) * num(sg_11804)); Value dy_11813 = ({ const Value t9158[] = {a2_11810}; call(G.sin3_1028, undefined, t9158, uint32_t(1)); }); double nx_11814 = ((-num(dy_11813)) * num(w_11809)); double ny_11815 = (dx_11812 * num(w_11809));
(void)(X_11806 = ({ Value t9159 = X_11806; add(t9159, Value(((far7_11803 && !truthy(face5_11735)) ? 0.035 : 0.0))); }));
(void)({ const Value t9160 = c2_11661->v; invoke(t9160, NM(174), SITE(6026), nullptr, uint32_t(0)); });
if (equal(t_11811, TX(510))) {
{
(void)({ const Value t9161 = c2_11661->v; ({ const Value t9162[] = {({ Value t9163 = X_11806; add(t9163, Value(((dx_11812 * num(l_11808)) * 0.5))); }), add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.5))), w_11809, Value((num(l_11808) * 0.62)), Value((std::atan2(num(dy_11813), dx_11812) - (num(G.PI4_1037) / 2.0))), Value(0.0), Value(G.TAU16_1027)}; invoke(t9161, NM(175), SITE(6027), t9162, uint32_t(7)); }); });
}
} else {
if (equal(t_11811, TX(86))) {
(void)({ const Value t9164 = c2_11661->v; ({ const Value t9165[] = {({ Value t9166 = X_11806; add(t9166, Value(((dx_11812 * num(l_11808)) * 0.35))); }), add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.35))), Value((num(l_11808) * 0.62)), Value(0.0), Value(G.TAU16_1027)}; invoke(t9164, NM(190), SITE(6028), t9165, uint32_t(5)); }); });
} else {
{
(void)({ const Value t9167 = c2_11661->v; ({ const Value t9168[] = {Value((num(X_11806) - (nx_11814 * 0.7))), Value((num(Y_11807) - (ny_11815 * 0.7)))}; invoke(t9167, NM(181), SITE(6029), t9168, uint32_t(2)); }); });
(void)({ const Value t9169 = c2_11661->v; ({ const Value t9170[] = {Value(({ Value t9172 = ({ Value t9171 = X_11806; add(t9171, Value(((dx_11812 * num(l_11808)) * 0.5))); }); (num(t9172) - (nx_11814 * (equal(t_11811, TX(511)) ? 0.9 : 1.25))); })), Value(({ Value t9173 = add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.5))); (num(t9173) - (ny_11815 * (equal(t_11811, TX(511)) ? 0.9 : 1.25))); })), ({ Value t9174 = X_11806; add(t9174, Value((dx_11812 * num(l_11808)))); }), add(Y_11807, Value((num(dy_11813) * num(l_11808))))}; invoke(t9169, NM(227), SITE(6030), t9170, uint32_t(4)); }); });
(void)({ const Value t9175 = c2_11661->v; ({ const Value t9176[] = {({ Value t9178 = ({ Value t9177 = X_11806; add(t9177, Value(((dx_11812 * num(l_11808)) * 0.5))); }); add(t9178, Value((nx_11814 * (equal(t_11811, TX(511)) ? 0.9 : 1.25)))); }), ({ Value t9179 = add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.5))); add(t9179, Value((ny_11815 * (equal(t_11811, TX(511)) ? 0.9 : 1.25)))); }), add(X_11806, Value((nx_11814 * 0.7))), add(Y_11807, Value((ny_11815 * 0.7)))}; invoke(t9175, NM(227), SITE(6031), t9176, uint32_t(4)); }); });
(void)({ const Value t9180 = c2_11661->v; invoke(t9180, NM(179), SITE(6032), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t9183 = c2_11661->v; ({ const Value t9182 = (far7_11803 ? ({ const Value t9181[] = {base11_11805, TX(512), Value(0.28)}; call(G.blend3_1042, undefined, t9181, uint32_t(3)); }) : base11_11805); set(t9183, NM(25), t9182, SITE(6033)); t9182; }); });
(void)({ const Value t9184 = c2_11661->v; invoke(t9184, NM(176), SITE(6034), nullptr, uint32_t(0)); });
if (near13_11677) {
{
(void)({ Value t9186 = c2_11661->v; ({ const double t9185 = (num(al_11699) * 0.5); set(t9186, NM(45), Value(t9185), SITE(6035)); t9185; }); });
(void)({ const Value t9187 = line8_11680; set(c2_11661->v, NM(173), t9187, SITE(6036)); t9187; });
(void)({ const double t9188 = (lw_11679 / hs_11726); set(c2_11661->v, NM(177), Value(t9188), SITE(6037)); t9188; });
(void)({ const Value t9189 = c2_11661->v; invoke(t9189, NM(178), SITE(6038), nullptr, uint32_t(0)); });
(void)({ const Value t9190 = al_11699; set(c2_11661->v, NM(45), t9190, SITE(6039)); t9190; });
}
}
if (((near13_11677 && !far7_11803) && (equal(t_11811, TX(94)) || equal(t_11811, TX(511))))) {
{
(void)({ const Value t9191 = c2_11661->v; invoke(t9191, NM(174), SITE(6040), nullptr, uint32_t(0)); });
(void)({ const Value t9192 = c2_11661->v; ({ const Value t9193[] = {({ Value t9194 = X_11806; add(t9194, Value(((dx_11812 * num(l_11808)) * 0.18))); }), add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.18)))}; invoke(t9192, NM(181), SITE(6041), t9193, uint32_t(2)); }); });
(void)({ const Value t9195 = c2_11661->v; ({ const Value t9196[] = {add(({ Value t9197 = X_11806; add(t9197, Value(((dx_11812 * num(l_11808)) * 0.5))); }), Value((nx_11814 * 0.55))), add(add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.5))), Value((ny_11815 * 0.55))), ({ Value t9198 = X_11806; add(t9198, Value(((dx_11812 * num(l_11808)) * 0.84))); }), add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.84)))}; invoke(t9195, NM(227), SITE(6042), t9196, uint32_t(4)); }); });
(void)({ const Value t9199 = c2_11661->v; ({ const Value t9200[] = {Value((num(({ Value t9201 = X_11806; add(t9201, Value(((dx_11812 * num(l_11808)) * 0.5))); })) - (nx_11814 * 0.4))), Value((num(add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.5)))) - (ny_11815 * 0.4))), ({ Value t9202 = X_11806; add(t9202, Value(((dx_11812 * num(l_11808)) * 0.18))); }), add(Y_11807, Value(((num(dy_11813) * num(l_11808)) * 0.18)))}; invoke(t9199, NM(227), SITE(6043), t9200, uint32_t(4)); }); });
(void)({ Value t9205 = c2_11661->v; ({ const Value t9204 = ({ const Value t9203[] = {base11_11805, TX(513), Value(0.45)}; call(G.blend3_1042, undefined, t9203, uint32_t(3)); }); set(t9205, NM(25), t9204, SITE(6044)); t9204; }); });
(void)({ const Value t9206 = c2_11661->v; invoke(t9206, NM(176), SITE(6045), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 31189
Value w804(const Call& c) { (void)c;      
return Value(array());
}
// function 33498
Value w970(const Call& c) { (void)c;     Value a2_13649 = c[0]; 
return Value(({ const double t15126 = (-1.0); set(a2_13649, NM(139), Value(t15126), SITE(9731)); t15126; }));
}
// function 33601
Value w996(const Call& c) { (void)c;     Value a2_13694 = c[0]; 
return Value(({ const double t15350 = 0.0; set(a2_13694, NM(476), Value(t15350), SITE(9874)); t15350; }));
}
// function 34010
Value w1066(const Call& c) { (void)c;   const Value S37_13829 = c.fn->held_()[0];  Value a2_13832 = c[0]; Value i_13833 = c[1]; 
return ({ const Value t16215 = a2_13832; ({ const Value t16216[] = {Value(({ double t16217 = (num(get(S37_13829, NM(7), SITE(10480))) - 1.4); (t16217 + (num(i_13833) * 1.4)); })), get(S37_13829, NM(133), SITE(10481))}; invoke(t16215, NM(945), SITE(10482), t16216, uint32_t(2)); }); });
}
// function 34785
static Sleeper g1178(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14085 = c[0]; 
Value v_14086 = (co_await Each{({ const Value t17978 = S37_14085; ({ const Value t17979[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17978, NM(957), SITE(11635), t17979, uint32_t(1)); }); })});
if (!truthy(v_14086)) {
co_return undefined;
}
Value a2_14087 = ({ const Value t17980 = v_14086; ({ const Value t17981[] = {TX(727)}; invoke(t17980, NM(951), SITE(11636), t17981, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17982 = a2_14087; ({ const Value t17983[] = {add(get(v_14086, NM(562), SITE(11637)), Value(0.5)), get(v_14086, NM(109), SITE(11638))}; invoke(t17982, NM(945), SITE(11639), t17983, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17984 = a2_14087; ({ const Value t17985[] = {TX(696), Value(14.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t17984, NM(949), SITE(11640), t17985, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17986 = a2_14087; ({ const Value t17987[] = {Value(8.0)}; invoke(t17986, NM(377), SITE(11641), t17987, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17988 = v_14086; ({ const Value t17989[] = {a2_14087}; invoke(t17988, NM(958), SITE(11642), t17989, uint32_t(1)); }); })});
(void)({ const Value t17990 = v_14086; invoke(t17990, NM(959), SITE(11643), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17991 = S37_14085; ({ const Value t17992[] = {Value(1.0)}; invoke(t17991, NM(881), SITE(11644), t17992, uint32_t(1)); }); })});
Value b_14088 = ({ const Value t17993 = S37_14085; ({ const Value t17994[] = {TX(964), TX(730)}; invoke(t17993, NM(947), SITE(11645), t17994, uint32_t(2)); }); });
(void)({ const Value t17995 = S37_14085; ({ const Value t17996[] = {TX(1108), Value((-10.0)), b_14088}; invoke(t17995, NM(930), SITE(11646), t17996, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17997 = b_14088; ({ const Value t17998[] = {add(get(v_14086, NM(376), SITE(11647)), Value(1.4)), get(v_14086, NM(109), SITE(11648)), made(SHAPE(218), {Value(true)})}; invoke(t17997, NM(945), SITE(11649), t17998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17999 = b_14088; ({ const Value t18000[] = {TX(835), Value(3.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t17999, NM(949), SITE(11650), t18000, uint32_t(3)); }); })});
Value c2_14089 = ({ const Value t18001 = v_14086; ({ const Value t18002[] = {get(a2_14087, NM(56), SITE(11651))}; invoke(t18001, NM(951), SITE(11652), t18002, uint32_t(1)); }); });
(void)({ const Value t18003 = global(NM(50), SITE(11653)); ({ const Value t18004[] = {c2_14089, made(SHAPE(262), {get(a2_14087, NM(86), SITE(11654)), get(a2_14087, NM(92), SITE(11655)), get(a2_14087, NM(156), SITE(11656)), get(a2_14087, NM(84), SITE(11657)), get(a2_14087, NM(158), SITE(11658)), get(a2_14087, NM(98), SITE(11659)), get(a2_14087, NM(99), SITE(11660)), get(a2_14087, NM(90), SITE(11661)), get(a2_14087, NM(89), SITE(11662))})}; invoke(t18003, NM(443), SITE(11663), t18004, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18005 = c2_14089; ({ const Value t18006[] = {add(get(v_14086, NM(562), SITE(11664)), Value(0.5)), get(v_14086, NM(109), SITE(11665))}; invoke(t18005, NM(945), SITE(11666), t18006, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18007 = c2_14089; ({ const Value t18008[] = {TX(983), Value(2.0)}; invoke(t18007, NM(949), SITE(11667), t18008, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18009 = c2_14089; ({ const Value t18010[] = {TX(696), Value(2.0), made(SHAPE(235), {TX(1137), Value((-1.0))})}; invoke(t18009, NM(949), SITE(11668), t18010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18011 = S37_14085; ({ const Value t18012[] = {({ const Value t18013 = c2_14089; ({ const Value t18014[] = {TX(776), Value(2.0)}; invoke(t18013, NM(949), SITE(11669), t18014, uint32_t(2)); }); }), ({ const Value t18015 = b_14088; ({ const Value t18016[] = {TX(725), Value(3.0)}; invoke(t18015, NM(949), SITE(11670), t18016, uint32_t(2)); }); })}; invoke(t18011, NM(285), SITE(11671), t18012, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18017 = S37_14085; ({ const Value t18018[] = {({ const Value t18019 = v_14086; ({ const Value t18020[] = {c2_14089}; invoke(t18019, NM(958), SITE(11672), t18020, uint32_t(1)); }); }), ({ const Value t18021 = b_14088; invoke(t18021, NM(465), SITE(11673), nullptr, uint32_t(0)); })}; invoke(t18017, NM(285), SITE(11674), t18018, uint32_t(2)); }); })});
(void)({ const Value t18022 = v_14086; invoke(t18022, NM(959), SITE(11675), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t18023 = S37_14085; ({ const Value t18024[] = {Value(1.2)}; invoke(t18023, NM(881), SITE(11676), t18024, uint32_t(1)); }); })});
(void)({ const Value t18025 = v_14086; invoke(t18025, NM(960), SITE(11677), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1178(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1178(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34994
Value w1214(const Call& c) { (void)c;     Value a2_14157 = c[0]; 
(void)({ const double t18451 = 1.0; set(a2_14157, NM(139), Value(t18451), SITE(11985)); t18451; });
(void)({ const Value t18453 = ({ const Value t18452 = TX(835); set(a2_14157, NM(476), t18452, SITE(11986)); t18452; }); set(a2_14157, NM(138), t18453, SITE(11987)); t18453; });
(void)({ const Value t18454 = ({ 0.0; undefined; }); set(a2_14157, NM(57), t18454, SITE(11988)); t18454; });
return undefined;
}
// function 35373
static Sleeper g1240(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14228 = c.fn->held_()[0]; const Value S37_14216 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19199 = b_14228; ({ const Value t19200[] = {Value((num(element(get(S37_14216, NM(337), SITE(12508)), 0.0)) - 3.0)), get(b_14228, NM(133), SITE(12509)), made(SHAPE(207), {Value(4.0)})}; invoke(t19199, NM(945), SITE(12510), t19200, uint32_t(3)); }); })});
(void)({ const bool t19201 = true; set(b_14228, NM(955), Value(t19201), SITE(12511)); t19201; });
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leap 36432
static Sleeper g1367(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14555 = c[0]; Value a2_14556 = c[1]; Value x_14557 = c[2]; Value t21302 = c[3]; if (t21302.undef()) t21302 = Value(0.3); Value high4_14558 = t21302; 
double d_14559 = (less(x_14557, get(a2_14556, NM(7), SITE(13886)), 1) ? 1.0 : (-1.0));
(void)({ const double t21303 = d_14559; set(a2_14556, NM(139), Value(t21303), SITE(13887)); t21303; });
while ((((num(x_14557) - num(get(a2_14556, NM(7), SITE(13888)))) * d_14559) > 0.05)) {
{
{ double n3_14564 = 0.0;
for (; truthy(({ const bool t21308 = (n3_14564 < 600.0); !t21308 ? Value(t21308) : ({ const Value t21305 = get(S37_14555, NM(896), SITE(13889)); ({ const Value t21306[] = {({ Value t21307 = get(a2_14556, NM(7), SITE(13890)); add(t21307, Value((d_14559 * Jmin(1.8, (std::fabs((num(x_14557) - num(get(a2_14556, NM(7), SITE(13891))))) + 0.3))))); }), get(a2_14556, NM(133), SITE(13892)), get(a2_14556, NM(7), SITE(13893)), get(a2_14556, NM(133), SITE(13894))}; invoke(t21305, NM(968), SITE(13895), t21306, uint32_t(4)); }); }); })); (n3_14564 = (n3_14564 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14560 = 0.0;
Value x02_14561 = get(a2_14556, NM(7), SITE(13896)); double w_14562 = Jmin(1.5, std::fabs((num(x_14557) - num(x02_14561)))); double T5_14563 = (2.0 * std::sqrt(((2.0 * num(high4_14558)) / 1.62)));
(void)({ const Value t21309 = TX(1006); set(a2_14556, NM(138), t21309, SITE(13897)); t21309; });
while ((t_14560 < 1.0)) {
{
(void)(t_14560 = Jmin(1.0, ({ double t21310 = t_14560; (t21310 + (num((co_await Rest{undefined})) / T5_14563)); })));
(void)({ const Value t21311 = add(x02_14561, Value(((d_14559 * w_14562) * t_14560))); set(a2_14556, NM(7), t21311, SITE(13898)); t21311; });
(void)({ const double t21314 = ({ double t21313 = ({ double t21312 = (4.0 * num(high4_14558)); (t21312 * t_14560); }); (t21313 * (1.0 - t_14560)); }); set(a2_14556, NM(665), Value(t21314), SITE(13899)); t21314; });
}
}
(void)({ const double t21315 = 0.0; set(a2_14556, NM(665), Value(t21315), SITE(13900)); t21315; });
(void)({ const Value t21316 = TX(65); set(a2_14556, NM(138), t21316, SITE(13901)); t21316; });
(void)(co_await Each{({ const Value t21317 = S37_14555; ({ const Value t21318[] = {Value(0.14)}; invoke(t21317, NM(881), SITE(13902), t21318, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1367(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1367(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36452
static Sleeper g1372(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14578 = c[0]; 
Value from3_14579 = ({ const Value t21352 = S37_14578; ({ const Value t21353[] = {TX(12), TX(9)}; invoke(t21352, NM(946), SITE(13908), t21353, uint32_t(2)); }); }); Value o_14580 = ({ const Value t21354 = S37_14578; ({ const Value t21355[] = {({ const Value t21356 = S37_14578; ({ const Value t21357[] = {TX(943), TX(715), TX(762), TX(714), TX(39)}; invoke(t21356, NM(946), SITE(13909), t21357, uint32_t(5)); }); }), from3_14579}; invoke(t21354, NM(947), SITE(13910), t21355, uint32_t(2)); }); }); Value d_14581 = ({ const Value t21358 = S37_14578; ({ const Value t21359[] = {({ const Value t21360 = S37_14578; ({ const Value t21361[] = {G.DOGS_1302}; invoke(t21360, NM(946), SITE(13911), t21361, uint32_t(1)); }); }), o_14580}; invoke(t21358, NM(948), SITE(13912), t21359, uint32_t(2)); }); });
(void)({ const Value t21362 = ({ 0.0; undefined; }); set(o_14580, NM(57), t21362, SITE(13913)); t21362; });
(void)(co_await Each{({ const Value t21363 = o_14580; ({ const Value t21364[] = {get(S37_14578, NM(7), SITE(13914)), get(S37_14578, NM(133), SITE(13915)), G.slow2_1301}; invoke(t21363, NM(945), SITE(13916), t21364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21365 = S37_14578; ({ const Value t21366[] = {({ const Value t21367[] = {S37_14578, d_14581, ({ const Value t21368 = S37_14578; ({ const Value t21369[] = {Value(2.0), Value(3.0)}; invoke(t21368, NM(946), SITE(13917), t21369, uint32_t(2)); }); })}; call(G.sniff_6432, undefined, t21367, uint32_t(3)); }), ({ const Value t21370 = o_14580; ({ const Value t21371[] = {({ const Value t21372 = S37_14578; ({ const Value t21373[] = {TX(63), TX(807), TX(64)}; invoke(t21372, NM(946), SITE(13918), t21373, uint32_t(3)); }); }), Value(6.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t21370, NM(949), SITE(13919), t21371, uint32_t(3)); }); })}; invoke(t21365, NM(285), SITE(13920), t21366, uint32_t(2)); }); })});
if (truthy(({ const Value t21374 = S37_14578; ({ const Value t21375[] = {Value(0.5)}; invoke(t21374, NM(236), SITE(13921), t21375, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21376 = o_14580; ({ const Value t21377[] = {({ Value t21378 = get(S37_14578, NM(7), SITE(13922)); add(t21378, Value((num(get(o_14580, NM(139), SITE(13923))) * 1.6))); }), get(S37_14578, NM(133), SITE(13924)), G.slow2_1301}; invoke(t21376, NM(945), SITE(13925), t21377, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21379 = S37_14578; ({ const Value t21380[] = {({ const Value t21381[] = {S37_14578, d_14581, Value(2.0)}; call(G.sniff_6432, undefined, t21381, uint32_t(3)); }), ({ const Value t21382 = o_14580; ({ const Value t21383[] = {TX(725), Value(5.0)}; invoke(t21382, NM(949), SITE(13926), t21383, uint32_t(2)); }); })}; invoke(t21379, NM(285), SITE(13927), t21380, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21384 = S37_14578; ({ const Value t21385[] = {Value(0.4)}; invoke(t21384, NM(236), SITE(13928), t21385, uint32_t(1)); }); }))) {
{
(void)({ const bool t21386 = true; set(d_14581, NM(950), Value(t21386), SITE(13929)); t21386; });
(void)(co_await Each{({ const Value t21387 = o_14580; ({ const Value t21388[] = {TX(834), Value(3.0)}; invoke(t21387, NM(949), SITE(13930), t21388, uint32_t(2)); }); })});
(void)({ const bool t21389 = false; set(d_14581, NM(950), Value(t21389), SITE(13931)); t21389; });
}
}
(void)(co_await Each{({ const Value t21390 = o_14580; ({ const Value t21391[] = {Value((equal(from3_14579, TX(12)) ? 1.0 : (-1.0))), G.slow2_1301}; invoke(t21390, NM(951), SITE(13932), t21391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36620
static Sleeper g1381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14624 = c[0]; 
Value l_14625 = ({ const Value t21722[] = {S37_14624, listed({TX(943), TX(715), TX(765), TX(39)}), ({ const Value t21723 = S37_14624; ({ const Value t21724[] = {Value(2.0), Value(3.0)}; invoke(t21723, NM(946), SITE(14154), t21724, uint32_t(2)); }); })}; call(G.group3_1303, undefined, t21722, uint32_t(3)); });
(void)(co_await Each{({ const Value t21725 = S37_14624; ({ Arr* t21726 = array(1); spread(t21726, ({ const Value t21727 = l_14625; ({ const Value t21728[] = {Value(function(w1382, "", 2, {l_14625, S37_14624}, 2))}; invoke(t21727, NM(16), SITE(14155), t21728, uint32_t(1)); }); })); const Value t21726r = invoke(t21725, NM(285), SITE(14156), t21726->a, uint32_t(t21726->n)); keep(t21726); t21726r; }); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38263
static Sleeper g1439(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14830 = c[0]; 
Value a2_14831 = ({ const Value t22980 = S37_14830; ({ const Value t22981[] = {TX(722), TX(12)}; invoke(t22980, NM(947), SITE(14957), t22981, uint32_t(2)); }); }); Value t_14832 = ({ const Value t22982 = S37_14830; ({ const Value t22983[] = {TX(1375), add(get(S37_14830, NM(7), SITE(14958)), Value(0.9)), get(S37_14830, NM(133), SITE(14959))}; invoke(t22982, NM(954), SITE(14960), t22983, uint32_t(3)); }); }); Value u_14833 = ({ const Value t22984 = S37_14830; ({ const Value t22985[] = {TX(1375), add(get(S37_14830, NM(7), SITE(14961)), Value(1.25)), add(get(S37_14830, NM(133), SITE(14962)), Value(0.02)), made(SHAPE(216), {TX(1376)})}; invoke(t22984, NM(954), SITE(14963), t22985, uint32_t(4)); }); });
(void)({ const bool t22987 = ({ const bool t22986 = true; set(u_14833, NM(979), Value(t22986), SITE(14964)); t22986; }); set(t_14832, NM(979), Value(t22987), SITE(14965)); t22987; });
(void)({ const Value t22988 = TX(55); set(a2_14831, NM(57), t22988, SITE(14966)); t22988; });
(void)({ const Value t22989 = TX(986); set(a2_14831, NM(476), t22989, SITE(14967)); t22989; });
(void)(co_await Each{({ const Value t22990 = a2_14831; ({ const Value t22991[] = {add(get(S37_14830, NM(7), SITE(14968)), Value(0.4)), get(S37_14830, NM(133), SITE(14969)), ({ Obj* t22992 = object(2); copyInto(t22992, G.slow3_1319); t22992->put(NM(668), Value(true)); Value{t22992}; })}; invoke(t22990, NM(945), SITE(14970), t22991, uint32_t(3)); }); })});
(void)({ const double t22993 = 0.0; set(a2_14831, NM(476), Value(t22993), SITE(14971)); t22993; });
(void)({ const Value t22994 = ({ 0.0; undefined; }); set(a2_14831, NM(57), t22994, SITE(14972)); t22994; });
(void)(co_await Each{({ const Value t22995 = a2_14831; ({ const Value t22996[] = {TX(833), Value(1.6)}; invoke(t22995, NM(949), SITE(14973), t22996, uint32_t(2)); }); })});
(void)({ const bool t22998 = ({ const bool t22997 = false; set(u_14833, NM(979), Value(t22997), SITE(14974)); t22997; }); set(t_14832, NM(979), Value(t22998), SITE(14975)); t22998; });
Value b_14834 = ({ const Value t22999 = S37_14830; ({ const Value t23000[] = {TX(715), TX(9)}; invoke(t22999, NM(947), SITE(14976), t23000, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23001 = b_14834; ({ const Value t23002[] = {add(get(S37_14830, NM(7), SITE(14977)), Value(1.9)), get(S37_14830, NM(133), SITE(14978)), G.slow3_1319}; invoke(t23001, NM(945), SITE(14979), t23002, uint32_t(3)); }); })});
(void)({ const double t23003 = (-1.0); set(b_14834, NM(139), Value(t23003), SITE(14980)); t23003; });
(void)(co_await Each{({ const Value t23004 = S37_14830; ({ const Value t23005[] = {({ const Value t23006 = a2_14831; ({ const Value t23007[] = {TX(202), Value(4.0)}; invoke(t23006, NM(949), SITE(14981), t23007, uint32_t(2)); }); }), ({ const Value t23008 = b_14834; ({ const Value t23009[] = {TX(834), Value(5.0)}; invoke(t23008, NM(949), SITE(14982), t23009, uint32_t(2)); }); })}; invoke(t23004, NM(285), SITE(14983), t23005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23010 = S37_14830; ({ const Value t23011[] = {({ const Value t23012 = a2_14831; ({ const Value t23013[] = {TX(977), Value(4.0), made(SHAPE(118), {TX(736)})}; invoke(t23012, NM(949), SITE(14984), t23013, uint32_t(3)); }); }), ({ const Value t23014 = b_14834; ({ const Value t23015[] = {TX(861), Value(2.0)}; invoke(t23014, NM(949), SITE(14985), t23015, uint32_t(2)); }); })}; invoke(t23010, NM(285), SITE(14986), t23011, uint32_t(2)); }); })});
(void)({ const bool t23017 = ({ const bool t23016 = true; set(u_14833, NM(955), Value(t23016), SITE(14987)); t23016; }); set(t_14832, NM(955), Value(t23017), SITE(14988)); t23017; });
(void)({ const Value t23018 = TX(55); set(b_14834, NM(57), t23018, SITE(14989)); t23018; });
(void)({ const Value t23019 = TX(986); set(b_14834, NM(476), t23019, SITE(14990)); t23019; });
(void)(co_await Each{({ const Value t23020 = S37_14830; ({ const Value t23021[] = {({ const Value t23022 = b_14834; ({ const Value t23023[] = {Value(1.0), ({ Obj* t23024 = object(2); copyInto(t23024, G.slow3_1319); t23024->put(NM(668), Value(true)); Value{t23024}; })}; invoke(t23022, NM(951), SITE(14991), t23023, uint32_t(2)); }); }), ({ const Value t23025 = a2_14831; ({ const Value t23026[] = {Value((-1.0)), G.slow3_1319}; invoke(t23025, NM(951), SITE(14992), t23026, uint32_t(2)); }); })}; invoke(t23020, NM(285), SITE(14993), t23021, uint32_t(2)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38524
Value w1480(const Call& c) { (void)c;     Value a2_14929 = c[0]; 
return ({ const Value t23647 = a2_14929; ({ const Value t23648[] = {TX(64), Value(4.0)}; invoke(t23647, NM(949), SITE(15412), t23648, uint32_t(2)); }); });
}
// function 38551
Value w1489(const Call& c) { (void)c;     Value a2_14944 = c[0]; 
return ({ const Value t23705 = a2_14944; ({ const Value t23706[] = {Value(1.0)}; invoke(t23705, NM(951), SITE(15446), t23706, uint32_t(1)); }); });
}
// touch 38770
Value w1520(const Call& c) { Globals& G = *now_; (void)c;     Value L3_15049 = c[0]; Value a2_15050 = c[1]; Value x_15051 = c[2]; Value z_15052 = c[3]; Value t24003 = c[4]; if (t24003.undef()) t24003 = Value(object()); const Value t24004 = t24003; needObject(t24004); Value t24005 = get(t24004, NM(541), SITE(15649)); if (t24005.undef()) t24005 = Value(false); Value still12_15053 = t24005; Value t24006 = get(t24004, NM(1006), SITE(15650)); if (t24006.undef()) t24006 = Value(true); Value solid3_15054 = t24006; Value t24007 = get(t24004, NM(1007), SITE(15651)); if (t24007.undef()) t24007 = Value(true); Value others_15055 = t24007; 
const Value t24009 = listOf(({ const Value t24008 = f1507(a2_15050); truthy(t24008) ? t24008 : listed({Value(0.2), Value(0.15)}); })); Value w_15056 = element(t24009, 0.0); Value d_15057 = element(t24009, 1.0);
if (truthy(solid3_15054)) {
{
for (Walk t24010(({ const Value t24011 = L3_15049; invoke(t24011, NM(1008), SITE(15652), nullptr, uint32_t(0)); })); t24010.next();) { Value s2_15058 = t24010.now();
if ((({ Value t24014 = ({ const Value t24012[] = {Value((num(x_15051) - num(get(s2_15058, NM(7), SITE(15653)))))}; call(G.abs6_1326, undefined, t24012, uint32_t(1)); }); less(t24014, ({ Value t24013 = get(s2_15058, NM(4), SITE(15654)); add(t24013, Value((num(w_15056) * 0.8))); }), 0); }) && ({ Value t24017 = ({ const Value t24015[] = {Value((num(z_15052) - num(get(s2_15058, NM(133), SITE(15655)))))}; call(G.abs6_1326, undefined, t24015, uint32_t(1)); }); less(t24017, ({ Value t24016 = get(s2_15058, NM(232), SITE(15656)); add(t24016, Value((num(d_15057) * 0.8))); }), 0); }))) {
return s2_15058;
}
}
}
}
if (!truthy(others_15055)) {
return null;
}
for (Walk t24018(f1519(L3_15049)); t24018.next();) { Value b_15059 = t24018.now();
if ((((((!equal(get(b_15059, NM(120), SITE(15657)), a2_15050) && !truthy(({ const Value t24020 = still12_15053; !truthy(t24020) ? t24020 : Value(({ Value t24019 = get(get(b_15059, NM(120), SITE(15658)), NM(136), SITE(15659)); !equal(t24019, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_15059, NM(120), SITE(15660)), NM(984), SITE(15661)), a2_15050)) && ({ Value t24021 = get(a2_15050, NM(984), SITE(15662)); !equal(t24021, get(b_15059, NM(120), SITE(15663))); })) && !truthy(({ const Value t24022[] = {a2_15050, get(b_15059, NM(120), SITE(15664))}; call(G.own4_1338, undefined, t24022, uint32_t(2)); }))) && less(({ const Value t24023[] = {x_15051, z_15052, b_15059, get(get(b_15059, NM(120), SITE(15665)), NM(7), SITE(15666)), get(get(b_15059, NM(120), SITE(15667)), NM(133), SITE(15668)), ({ Value t24024 = add(w_15056, get(b_15059, NM(4), SITE(15669))); add(t24024, Value(G.AIR4_1337)); }), ({ Value t24025 = add(d_15057, get(b_15059, NM(232), SITE(15670))); add(t24025, Value(G.AIR4_1337)); })}; call(G.deep_1339, undefined, t24023, uint32_t(7)); }), Value(1.0), 0))) {
return b_15059;
}
}
return null;
}
// function 42831
Value w1584(const Call& c) { (void)c;     Value a2_15543 = c[0]; Value b_15544 = c[1]; 
return Value((num(a2_15543) - num(b_15544)));
}
// bend3 46332
Value f1638(Value s2_16109, double g_16110) { 
return (truthy(get(s2_16109, NM(1093), SITE(17400))) ? ({ Value t26302 = get(s2_16109, NM(1093), SITE(17397)); f1636(s2_16109, t26302, ({ Value t26301 = get(s2_16109, NM(580), SITE(17398)); add(t26301, Value((g_16110 * num(get(s2_16109, NM(1094), SITE(17399)))))); })); }) : null);
}
// closePath 46405
Value w1650(const Call& c) { (void)c;   const Value o_16181 = c.fn->held_()[0];   
return ({ const Value t26470 = o_16181; invoke(t26470, NM(179), SITE(17474), nullptr, uint32_t(0)); });
}
// function 46628
Value w1662(const Call& c) { (void)c;   const Value b_16295 = c.fn->held_()[0]; const Value c2_16296 = c.fn->held_()[1]; const Value a2_16294 = c.fn->held_()[2]; const double t_16293 = num(c.fn->held_()[3]); const Value d_16297 = c.fn->held_()[4];  Value j_16298 = c[0]; 
return Value((0.5 * ({ double t26648 = ({ double t26644 = ({ double t26640 = (2.0 * num(element(b_16295, j_16298))); (t26640 + (({ Value t26639 = element(c2_16296, j_16298); (num(t26639) - num(element(a2_16294, j_16298))); }) * t_16293)); }); (t26644 + ((({ double t26643 = ({ double t26642 = ({ double t26641 = (2.0 * num(element(a2_16294, j_16298))); (t26641 - (5.0 * num(element(b_16295, j_16298)))); }); (t26642 + (4.0 * num(element(c2_16296, j_16298)))); }); (t26643 - num(element(d_16297, j_16298))); }) * t_16293) * t_16293)); }); (t26648 + (num(({ double t26647 = ({ double t26646 = ({ double t26645 = (3.0 * num(element(b_16295, j_16298))); (t26645 - num(element(a2_16294, j_16298))); }); (t26646 - (3.0 * num(element(c2_16296, j_16298)))); }); add(Value(t26647), element(d_16297, j_16298)); })) * Jpow(t_16293, 3.0))); })));
}
// function 46826
Value w1686(const Call& c) { (void)c;     Value h4_16438 = c[0]; 
return h4_16438;
}
// f3 49372
Value w1763(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_17063 = c.fn->held_()[0]; const Value t1_17064 = c.fn->held_()[1]; const double W9_17047 = num(c.fn->held_()[2]); const Value size2_17066 = c.fn->held_()[3]; const Value q2_17062 = c.fn->held_()[4]; const Value wide4_17065 = c.fn->held_()[5]; const Value seed2_17043 = c.fn->held_()[6]; const Value ends4_17067 = c.fn->held_()[7]; const Value p_17045 = c.fn->held_()[8];  Value x_17068 = c[0]; Value y_17069 = c[1]; 
double t_17070 = Jmax(0.02, num(({ const Value t28825[] = {t0_17063, t1_17064, y_17069}; call(G.mix3_225, undefined, t28825, uint32_t(3)); }))); double Z6_17071 = (1.0 / t_17070); double u_17072 = (((num(x_17068) / W9_17047) * 2.0) - 1.0); Value lod_17073 = ({ const Value t28826[] = {Value((t_17070 * num(size2_17066))), Value(0.05), Value(0.2)}; call(G.ease_227, undefined, t28826, uint32_t(3)); });
(void)({ const Value t28827[] = {Value((((u_17072 * num(wide4_17065)) * Z6_17071) * num(size2_17066))), Value((Z6_17071 * num(size2_17066))), lod_17073}; call(q2_17062, undefined, t28827, uint32_t(3)); });
double U2_17074 = std::fabs(u_17072); double e_17075 = ({ double t28841 = ({ double t28838 = (1.0 - num(({ const Value t28828[] = {Value(({ double t28835 = (U2_17074 + (0.22 * num(({ const Value t28829[] = {Value(({ double t28830 = (num(x_17068) * 0.16); (t28830 + (num(seed2_17043) * 0.137)); })), Value(((num(y_17069) * 0.22) + 0.5))}; call(G.fb_1562, undefined, t28829, uint32_t(2)); })))); (t28835 + ((U2_17074 > 0.3) ? ({ double t28834 = (0.34 * num(({ const Value t28831[] = {Value(U2_17074), Value(0.3), Value(0.7)}; call(G.ease_227, undefined, t28831, uint32_t(3)); }))); (t28834 * num(({ const Value t28832[] = {Value(({ double t28833 = (num(x_17068) * 0.5); (t28833 + (num(seed2_17043) * 0.071)); })), Value(((num(y_17069) * 2.6) + (0.4 * u_17072)))}; call(G.fb_1562, undefined, t28832, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_17067) * 3.0))), Value(0.97)}; call(G.ease_227, undefined, t28828, uint32_t(3)); }))); (t28838 * num(({ const Value t28836[] = {y_17069, Value((-0.02)), ({ const Value t28837 = get(p_17045, NM(468), SITE(19018)); !t28837.none() ? t28837 : Value(0.22); })}; call(G.ease_227, undefined, t28836, uint32_t(3)); }))); }); (t28841 * (1.0 - num(({ const Value t28839[] = {y_17069, ({ const Value t28840 = get(p_17045, NM(444), SITE(19019)); !t28840.none() ? t28840 : Value(0.86); }), Value(1.02)}; call(G.ease_227, undefined, t28839, uint32_t(3)); })))); });
(void)(G.A_1564 = Value((num(({ const Value t28842[] = {Value(({ double t28843 = (num(G.A_1564) * ((1.25 * e_17075) - (0.25 * (1.0 - e_17075)))); (t28843 - ((0.35 * (1.0 - e_17075)) * (1.0 - num(G.A_1564)))); }))}; call(G.clamp4_224, undefined, t28842, uint32_t(1)); })) * Jmin(1.0, (e_17075 * 4.0)))));
return undefined;
}
// low9 54677
Value f1875(double q3_18241, Value z2_18179, Value world_18187, Value land2_18188) { 
return (less(z2_18179, Value(53.0), 0) ? ({ const Value t31052 = world_18187; ({ const Value t31053[] = {Value(q3_18241)}; invoke(t31052, NM(40), SITE(20258), t31053, uint32_t(1)); }); }) : ({ const Value t31054 = land2_18188; ({ const Value t31055[] = {Value(q3_18241), z2_18179}; invoke(t31054, NM(53), SITE(20259), t31055, uint32_t(2)); }); }));
}
// ribs3 58490
Value f2098(double n3_20196, Value z_20197, double dx_20198, double i0_20199, double N8_20200, Value x02_20201, Value col_20202, Value k2_20203, Box* c2_19412, Box* Y_19572, Box* SP_19514, Box* B13_19573, Value world_19414, Box* airy2_19510, Box* L3_19469, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(k2_20203)) k2_20203 = Value(1.0); 
(void)({ const Value t35484 = c2_19412->v; invoke(t35484, NM(174), SITE(22925), nullptr, uint32_t(0)); });
{ Box* i_20204 = box(Value(2.0));
for (bool t35485 = false;; t35485 = true) { if (t35485) { i_20204 = box(i_20204->v); (i_20204->v = Value((num(i_20204->v) + 1.0)));
 } if (!less(i_20204->v, Value((N8_20200 - 2.0)), 0)) break;
{
double up6_20205 = ({ Value t35486 = element(Y_19572->v, i_20204->v); (num(t35486) - num(element(Y_19572->v, (num(i_20204->v) - 1.0)))); }); double dn_20206 = ({ Value t35487 = element(Y_19572->v, add(i_20204->v, Value(1.0))); (num(t35487) - num(element(Y_19572->v, i_20204->v))); });
if ((((up6_20205 < (-0.6)) && (dn_20206 > 0.2)) || ((up6_20205 < (-1.5)) && (dn_20206 > (-0.5))))) {
{
Value X_20207 = add(x02_20201, Value(({ Value t35488 = i_20204->v; (num(t35488) * num(SP_19514->v)); }))); double j_20208 = num(add(Value(i0_20199), i_20204->v)); double l_20209 = ({ Value t35492 = ({ const Value t35489[] = {Value((({ Value t35490 = element(B13_19573->v, i_20204->v); (num(t35490) - num(element(Y_19572->v, i_20204->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_224, undefined, t35489, uint32_t(3)); }); (num(t35492) * (0.5 + (0.7 * num(({ const Value t35491[] = {get(world_19414, NM(131), SITE(22926)), Value(733.0), Value(j_20208), Value(n3_20196)}; call(G.hash_228, undefined, t35491, uint32_t(4)); }))))); });
double e_20210 = (0.7 + (0.6 * num(({ const Value t35493[] = {get(world_19414, NM(131), SITE(22927)), Value(734.0), Value(j_20208), Value(n3_20196)}; call(G.hash_228, undefined, t35493, uint32_t(4)); }))));

(void)({ const Value t35494 = c2_19412->v; ({ const Value t35495[] = {X_20207, element(Y_19572->v, i_20204->v)}; invoke(t35494, NM(181), SITE(22928), t35495, uint32_t(2)); }); });
(void)f2099(0.1, (0.34 * e_20210), X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.05, 0.52, X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.19, 1.0, X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.23, (0.62 * e_20210), X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.33, 0.74, X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.34, 0.45, X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
(void)f2099(0.5, (0.52 * e_20210), X_20207, l_20209, x02_20201, SP_19514, N8_20200, c2_19412, Y_19572, i_20204);
double m3_20212 = num(i_20204->v);
while (((m3_20212 < (N8_20200 - 1.0)) && ({ Value t35497 = add(x02_20201, Value(({ double t35496 = m3_20212; (t35496 * num(SP_19514->v)); }))); less(t35497, add(X_20207, Value((l_20209 * 0.45))), 0); }))) {
(m3_20212 = (m3_20212 + 1.0));
}
(void)({ const Value t35498 = c2_19412->v; ({ const Value t35499[] = {add(x02_20201, Value(({ double t35500 = m3_20212; (t35500 * num(SP_19514->v)); }))), Value(({ Value t35501 = element(Y_19572->v, m3_20212); Jmax(num(t35501), num(element(Y_19572->v, i_20204->v))); }))}; invoke(t35498, NM(180), SITE(22929), t35499, uint32_t(2)); }); });
(void)({ const Value t35502 = c2_19412->v; invoke(t35502, NM(179), SITE(22930), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35508 = c2_19412->v; ({ const Value t35507 = ({ const Value t35503[] = {({ const Value t35504[] = {col_20202, G.BLACK7_1894, Value(0.5)}; call(G.mixc2_1816, undefined, t35504, uint32_t(3)); }), Value(({ double t35506 = ({ double t35505 = (0.17 * num(k2_20203)); (t35505 * (1.0 - f2337(z_20197, st4_19415, here3_19440))); }); (t35506 * (0.35 + (0.65 * num(get(L3_19469->v, NM(278), SITE(22931)))))); }))}; call(G.css2_1815, undefined, t35503, uint32_t(2)); }); set(t35508, NM(25), t35507, SITE(22932)); t35507; }); });
(void)({ const Value t35509 = c2_19412->v; invoke(t35509, NM(176), SITE(22933), nullptr, uint32_t(0)); });
return undefined;
}
// slew 60950
Value f2277(Value dir_21503, Value side7_21504, Value v__21505, Value x_21506, double y_21507, Value long5_21508, Box* c2_19412, Box* eye4_19441) { Globals& G = *now_; if (missing(long5_21508)) long5_21508 = Value(4.5); 
double a2_21509 = ({ Value t39104 = ({ const Value t39103[] = {Value((num(side7_21504) / Jmax(9.0, std::fabs(num(v__21505))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_224, undefined, t39103, uint32_t(3)); }); (num(t39104) * Jmin(1.0, (5.0 / num(long5_21508)))); });
if ((std::fabs(a2_21509) < 0.01)) {
return undefined;
}
(void)({ const Value t39105 = c2_19412->v; ({ const Value t39106[] = {x_21506, Value(y_21507)}; invoke(t39105, NM(195), SITE(25018), t39106, uint32_t(2)); }); });
(void)({ const Value t39107 = c2_19412->v; ({ const Value t39108[] = {Value((((((-num(dir_21503)) * a2_21509) * num(eye4_19441->v)) / 30.0) * 1.2))}; invoke(t39107, NM(583), SITE(25019), t39108, uint32_t(1)); }); });
(void)({ const Value t39109 = c2_19412->v; ({ const Value t39110[] = {Value(std::cos(a2_21509)), Value(1.0)}; invoke(t39109, NM(170), SITE(25020), t39110, uint32_t(2)); }); });
(void)({ const Value t39111 = c2_19412->v; ({ const Value t39112[] = {Value((-num(x_21506))), Value((-y_21507))}; invoke(t39111, NM(195), SITE(25021), t39112, uint32_t(2)); }); });
return undefined;
}
// climb 61099
double f2296(double z_21608, Box* PY_19449, Value world_19414, Value X3_21602, Value H02_21603, Box* PX_19448, Value X_21600, Box* yh_19445, Box* H0_19442, Box* f3_19433, Box* dz_19425, Box* carX_19443, Box* s2_19435) { 
return ({ double t39403 = ({ double t39401 = f2319(({ const Value t39399 = world_19414; ({ const Value t39400[] = {X3_21602}; invoke(t39399, NM(40), SITE(25220), t39400, uint32_t(1)); }); }), Value(z_21608), yh_19445, H0_19442, f3_19433, dz_19425); (t39401 - f2319(H02_21603, Value(z_21608), yh_19445, H0_19442, f3_19433, dz_19425)); }); std::atan2(t39403, ({ Value t39402 = f2318(X3_21602, Value(z_21608), carX_19443, s2_19435, f3_19433, dz_19425); (num(t39402) - num(f2318(X_21600, Value(z_21608), carX_19443, s2_19435, f3_19433, dz_19425))); })); });
}
// function 61456
Value w2316(const Call& c) { (void)c;   Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19414 = c.fn->held_()[1]; const Value q2_21629 = c.fn->held_()[2]; const Value A4_21780 = c.fn->held_()[3]; const Value B14_21781 = c.fn->held_()[4]; Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double z_21647 = num(c.fn->held_()[6]); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_21648 = num(c.fn->held_()[8]); Box* carX_19443 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[14].b);  Value X_21814 = c[0]; Value i_21815 = c[1]; 
return ({ const Value t39930 = c2_19412->v; const Value t39931 = element(t39930, (truthy(({ const Value t39932 = i_21815; !truthy(t39932) ? t39932 : Value((f2312(X_21814, world_19414, q2_21629, A4_21780, B14_21781) > 0.0)); })) ? TX(106) : TX(107))); ({ Arr* t39933 = array(1); spread(t39933, f2313(X_21814, Value(f2312(X_21814, world_19414, q2_21629, A4_21780, B14_21781)), PX_19448, z_21647, PY_19449, m3_21648, carX_19443, s2_19435, f3_19433, dz_19425, world_19414, yh_19445, H0_19442)); const Value t39933r = call(t39931, t39930, t39933->a, uint32_t(t39933->n)); keep(t39933); t39933r; }); });
}
// keep4 57290
Value f2352(Value key7_21904, Value x_21905, Value y_21906, Value m3_21907, Value b_21908, Value paint4_21909, Value mk_21910, Value STILL_19521, Box* c2_19412, Value still__19522, Value box10_19413, Value st4_19415, Box* keep4_19523, Box* big3_19516, Box* turn5_19429, Box* sunX_19454, Box* view10_19450, Box* along3_19630, Box* inTunnel_19529, Box* right_19447, Value world_19414, Box* land2_19430, Box* s2_19435, Box* v_19422, Box* vel_19421, Box* f3_19433, Box* k_19432, Box* dz_19425, Box* PX_19448, Box* PY_19449, Box* H0_19442, Box* yh_19445, Box* bot_19446, Box* X02_19547, Box* X12_19548, Box* L3_19469, Box* line8_19508, Box* pale2_19507, Box* white2_19463, Box* here3_19440, Box* here__19467, Box* time_19427, Box* sky2_19451, Box* lamps3_19482, Box* lampK_19479, Box* glare_19486, Box* thick_19488, Box* win3_19491, Box* hour_19487, Box* dew_19515, Box* doy_19458, Box* sunEl_19452, Box* bare6_19460, Box* autumn2_19459, Box* snow2_19461, Box* ra_19464, Box* rb_19465, Box* rt_19466, Box* RG_19426, Box* now4_19494, Box* own9_19420, Box* len2_19431, Box* water5_19528, Box* seaNow_19537, Box* FARS2_19542, Box* motor_19543, Box* tone3_19512, Box* across3_19588, Box* airy2_19510, Box* frost_19502, Box* dry6_19503, Box* ground5_19505, Box* rock3_19506, Box* smear_19513, Box* ride6_19667, Box* veh_19669, Box* folk3_19623, Box* lives_19619, Box* herd_19627, Box* animal_19625, Box* stroll2_19624, Box* looks_19622, Box* dust2_19628, Box* blinkOn_19629, Box* headlamp_19671, Box* near13_19556, Box* clearOf_19563, Box* kit__19519) { 

return (truthy(STILL_19521) ? ({ const Value t40022 = STILL_19521; ({ const Value t40023[] = {c2_19412->v, key7_21904, x_21905, y_21906, m3_21907, b_21908, still__19522, Value(function(w2354, "", 1, {st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0), paint4_21909, mk_21910}, 2)), Value(function(w2355, "", 1, {mk_21910, st4_19415, Value(reinterpret_cast<uint64_t>(keep4_19523), 0), Value(reinterpret_cast<uint64_t>(big3_19516), 0), Value(reinterpret_cast<uint64_t>(turn5_19429), 0), Value(reinterpret_cast<uint64_t>(sunX_19454), 0), Value(reinterpret_cast<uint64_t>(view10_19450), 0), Value(reinterpret_cast<uint64_t>(along3_19630), 0), Value(reinterpret_cast<uint64_t>(inTunnel_19529), 0), Value(reinterpret_cast<uint64_t>(c2_19412), 0), box10_19413, Value(reinterpret_cast<uint64_t>(right_19447), 0), world_19414, Value(reinterpret_cast<uint64_t>(land2_19430), 0), Value(reinterpret_cast<uint64_t>(s2_19435), 0), Value(reinterpret_cast<uint64_t>(v_19422), 0), Value(reinterpret_cast<uint64_t>(vel_19421), 0), Value(reinterpret_cast<uint64_t>(f3_19433), 0), Value(reinterpret_cast<uint64_t>(k_19432), 0), Value(reinterpret_cast<uint64_t>(dz_19425), 0), Value(reinterpret_cast<uint64_t>(PX_19448), 0), Value(reinterpret_cast<uint64_t>(PY_19449), 0), Value(reinterpret_cast<uint64_t>(H0_19442), 0), Value(reinterpret_cast<uint64_t>(yh_19445), 0), Value(reinterpret_cast<uint64_t>(bot_19446), 0), Value(reinterpret_cast<uint64_t>(X02_19547), 0), Value(reinterpret_cast<uint64_t>(X12_19548), 0), Value(reinterpret_cast<uint64_t>(L3_19469), 0), Value(reinterpret_cast<uint64_t>(line8_19508), 0), Value(reinterpret_cast<uint64_t>(pale2_19507), 0), Value(reinterpret_cast<uint64_t>(white2_19463), 0), Value(reinterpret_cast<uint64_t>(here3_19440), 0), Value(reinterpret_cast<uint64_t>(here__19467), 0), Value(reinterpret_cast<uint64_t>(time_19427), 0), Value(reinterpret_cast<uint64_t>(sky2_19451), 0), Value(reinterpret_cast<uint64_t>(lamps3_19482), 0), Value(reinterpret_cast<uint64_t>(lampK_19479), 0), Value(reinterpret_cast<uint64_t>(glare_19486), 0), Value(reinterpret_cast<uint64_t>(thick_19488), 0), Value(reinterpret_cast<uint64_t>(win3_19491), 0), Value(reinterpret_cast<uint64_t>(hour_19487), 0), Value(reinterpret_cast<uint64_t>(dew_19515), 0), Value(reinterpret_cast<uint64_t>(doy_19458), 0), Value(reinterpret_cast<uint64_t>(sunEl_19452), 0), Value(reinterpret_cast<uint64_t>(bare6_19460), 0), Value(reinterpret_cast<uint64_t>(autumn2_19459), 0), Value(reinterpret_cast<uint64_t>(snow2_19461), 0), Value(reinterpret_cast<uint64_t>(ra_19464), 0), Value(reinterpret_cast<uint64_t>(rb_19465), 0), Value(reinterpret_cast<uint64_t>(rt_19466), 0), Value(reinterpret_cast<uint64_t>(RG_19426), 0), Value(reinterpret_cast<uint64_t>(now4_19494), 0), Value(reinterpret_cast<uint64_t>(own9_19420), 0), Value(reinterpret_cast<uint64_t>(len2_19431), 0), Value(reinterpret_cast<uint64_t>(water5_19528), 0), Value(reinterpret_cast<uint64_t>(seaNow_19537), 0), Value(reinterpret_cast<uint64_t>(FARS2_19542), 0), Value(reinterpret_cast<uint64_t>(motor_19543), 0), Value(reinterpret_cast<uint64_t>(tone3_19512), 0), Value(reinterpret_cast<uint64_t>(across3_19588), 0), Value(reinterpret_cast<uint64_t>(airy2_19510), 0), Value(reinterpret_cast<uint64_t>(frost_19502), 0), Value(reinterpret_cast<uint64_t>(dry6_19503), 0), Value(reinterpret_cast<uint64_t>(ground5_19505), 0), Value(reinterpret_cast<uint64_t>(rock3_19506), 0), Value(reinterpret_cast<uint64_t>(smear_19513), 0), Value(reinterpret_cast<uint64_t>(ride6_19667), 0), Value(reinterpret_cast<uint64_t>(veh_19669), 0), Value(reinterpret_cast<uint64_t>(folk3_19623), 0), Value(reinterpret_cast<uint64_t>(lives_19619), 0), Value(reinterpret_cast<uint64_t>(herd_19627), 0), Value(reinterpret_cast<uint64_t>(animal_19625), 0), Value(reinterpret_cast<uint64_t>(stroll2_19624), 0), Value(reinterpret_cast<uint64_t>(looks_19622), 0), Value(reinterpret_cast<uint64_t>(dust2_19628), 0), Value(reinterpret_cast<uint64_t>(blinkOn_19629), 0), Value(reinterpret_cast<uint64_t>(headlamp_19671), 0), Value(reinterpret_cast<uint64_t>(near13_19556), 0), Value(reinterpret_cast<uint64_t>(clearOf_19563), 0), Value(reinterpret_cast<uint64_t>(kit__19519), 0)}, 2)), Value(((num(y_21906) - num(get(box10_19413, NM(8), SITE(25552)))) / num(m3_21907)))}; invoke(t40022, NM(322), SITE(25553), t40023, uint32_t(10)); }); }) : f2353(f2341(st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, c2_19412, box10_19413, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519), paint4_21909, mk_21910));
}
Value w2352(const Call& c) { (void)c; const Value STILL_19521 = c.fn->held_()[0]; Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__19522 = c.fn->held_()[2]; const Value box10_19413 = c.fn->held_()[3]; const Value st4_19415 = c.fn->held_()[4]; Box* keep4_19523 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* big3_19516 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* turn5_19429 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* view10_19450 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* along3_19630 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* inTunnel_19529 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value world_19414 = c.fn->held_()[13]; Box* land2_19430 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* s2_19435 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_19422 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_19421 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_19433 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_19432 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_19425 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_19448 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_19449 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_19442 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_19445 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_19446 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_19547 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_19548 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_19508 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_19507 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_19463 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* here__19467 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* time_19427 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sky2_19451 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lamps3_19482 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* lampK_19479 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* glare_19486 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* thick_19488 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* win3_19491 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* hour_19487 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* dew_19515 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* doy_19458 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sunEl_19452 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* bare6_19460 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* autumn2_19459 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* snow2_19461 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* ra_19464 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rb_19465 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* rt_19466 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* RG_19426 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* now4_19494 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* own9_19420 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* len2_19431 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* water5_19528 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* seaNow_19537 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* FARS2_19542 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* motor_19543 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* tone3_19512 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* across3_19588 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* frost_19502 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* dry6_19503 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* rock3_19506 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* smear_19513 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ride6_19667 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* veh_19669 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* folk3_19623 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* lives_19619 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* herd_19627 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* animal_19625 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_19624 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_19622 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_19628 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_19629 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_19671 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near13_19556 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_19563 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__19519 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2352(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_19521, c2_19412, still__19522, box10_19413, st4_19415, keep4_19523, big3_19516, turn5_19429, sunX_19454, view10_19450, along3_19630, inTunnel_19529, right_19447, world_19414, land2_19430, s2_19435, v_19422, vel_19421, f3_19433, k_19432, dz_19425, PX_19448, PY_19449, H0_19442, yh_19445, bot_19446, X02_19547, X12_19548, L3_19469, line8_19508, pale2_19507, white2_19463, here3_19440, here__19467, time_19427, sky2_19451, lamps3_19482, lampK_19479, glare_19486, thick_19488, win3_19491, hour_19487, dew_19515, doy_19458, sunEl_19452, bare6_19460, autumn2_19459, snow2_19461, ra_19464, rb_19465, rt_19466, RG_19426, now4_19494, own9_19420, len2_19431, water5_19528, seaNow_19537, FARS2_19542, motor_19543, tone3_19512, across3_19588, airy2_19510, frost_19502, dry6_19503, ground5_19505, rock3_19506, smear_19513, ride6_19667, veh_19669, folk3_19623, lives_19619, herd_19627, animal_19625, stroll2_19624, looks_19622, dust2_19628, blinkOn_19629, headlamp_19671, near13_19556, clearOf_19563, kit__19519)); }
// nearAt 57719
Value f2363(Value X_21997, Value world_19414) { Globals& G = *now_; 
return ({ const Value t40190[] = {({ const Value t40191 = world_19414; ({ const Value t40192[] = {X_21997}; invoke(t40191, NM(141), SITE(25645), t40192, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t40190, uint32_t(1)); });
}
// function 61545
Value w2436(const Call& c) { (void)c;   const double y_22304 = num(c.fn->held_()[0]); const double up6_22314 = num(c.fn->held_()[1]); const Value a2_22336 = c.fn->held_()[2];  Value b_22337 = c[0]; 
return add(Value((y_22304 + (up6_22314 * num(a2_22336)))), b_22337);
}
// r 64843
Value f2503(double n4_22719, Value o_22694) { Globals& G = *now_; 
return ({ const Value t41411[] = {get(o_22694, NM(131), SITE(26562)), Value(n4_22719)}; call(G.hash_228, undefined, t41411, uint32_t(2)); });
}
// over7 65023
Value f2516(Value K_22839, Value n3_22840, Value z_22841, Value i0_22842, Value N8_22843, Value x02_22844, Value dx_22845, Value SP_22846, Value Y_22847) { Globals& G = *now_; 
Value A3_22848 = ({ Value t41579 = get(K_22839, NM(389), SITE(26652)); element(t41579, get(K_22839, NM(390), SITE(26653))); }); Value B13_22849 = ({ Value t41580 = get(K_22839, NM(389), SITE(26654)); element(t41580, get(K_22839, NM(392), SITE(26655))); }); const Value t41581 = K_22839; needObject(t41581); Value c2_22850 = get(t41581, NM(154), SITE(26656)); Value css12_22851 = get(t41581, NM(248), SITE(26657)); Value mixc17_22852 = get(t41581, NM(249), SITE(26658)); Value L3_22853 = get(t41581, NM(186), SITE(26659));
Value steep3_22854 = (less(z_22841, Value(3000.0), 1) ? Value(1.0) : (truthy(({ const bool t41585 = less(z_22841, Value(90.0), 1); !t41585 ? Value(t41585) : ({ const Value t41584 = get(A3_22848, NM(1402), SITE(26663)); truthy(t41584) ? t41584 : get(B13_22849, NM(1402), SITE(26664)); }); })) ? ({ const Value t41582 = get(K_22839, NM(144), SITE(26660)); ({ const Value t41583[] = {get(K_22839, NM(77), SITE(26661)), Value(function(w2517, "", 1, {}, 2))}; invoke(t41582, NM(317), SITE(26662), t41583, uint32_t(2)); }); }) : Value(0.0)));
if (less(z_22841, Value(800.0), 1)) {
(void)f2518(Value(function(w2519, "", 0, {K_22839, n3_22840, z_22841, i0_22842, N8_22843, x02_22844, SP_22846, Y_22847}, 2)), steep3_22854, c2_22850);
}
if (truthy(({ const Value t41587 = element(G.ROW3_2109, z_22841); !truthy(t41587) ? t41587 : ({ const Value t41586 = get(A3_22848, NM(1539), SITE(26665)); truthy(t41586) ? t41586 : get(B13_22849, NM(1539), SITE(26666)); }); }))) {
(void)f2510(K_22839, n3_22840, z_22841, i0_22842, N8_22843, x02_22844, dx_22845, SP_22846, Y_22847);
}
if (truthy(({ const bool t41589 = equal(z_22841, Value(1800.0)); !t41589 ? Value(t41589) : ({ const Value t41588 = get(A3_22848, NM(353), SITE(26667)); truthy(t41588) ? t41588 : get(B13_22849, NM(353), SITE(26668)); }); }))) {
{
(void)({ const Value t41590 = c2_22850; invoke(t41590, NM(174), SITE(26669), nullptr, uint32_t(0)); });
bool any2_22859 = false;
double G17_22860 = 9000.0; Value sd_22861 = get(get(K_22839, NM(144), SITE(26670)), NM(131), SITE(26671));
{ double i_22862 = (std::floor(((num(i0_22842) * num(dx_22845)) / G17_22860)) - 1.0);
for (; ({ double t41592 = i_22862; (t41592 <= std::ceil(((num(add(i0_22842, N8_22843)) * num(dx_22845)) / G17_22860))); }); (i_22862 = (i_22862 + 1.0))) {
{
double X_22863 = ((i_22862 + 0.5) * G17_22860);
if ((less(({ const Value t41593[] = {sd_22861, Value(1801.0), Value(i_22862)}; call(G.hash_228, undefined, t41593, uint32_t(3)); }), Value(0.42), 1) || less(({ const Value t41594 = get(K_22839, NM(144), SITE(26672)); ({ const Value t41595[] = {Value(X_22863), Value(function(w2520, "", 1, {}, 2))}; invoke(t41594, NM(317), SITE(26673), t41595, uint32_t(2)); }); }), Value(0.5), 0))) {
continue;
}
double w_22864 = (2600.0 + (1800.0 * num(({ const Value t41596[] = {sd_22861, Value(1802.0), Value(i_22862)}; call(G.hash_228, undefined, t41596, uint32_t(3)); })))); Value xa_22865 = ({ const Value t41597 = K_22839; ({ const Value t41598[] = {Value((X_22863 - (w_22864 / 2.0))), z_22841}; invoke(t41597, NM(311), SITE(26674), t41598, uint32_t(2)); }); }); Value xb_22866 = ({ const Value t41599 = K_22839; ({ const Value t41600[] = {Value((X_22863 + (w_22864 / 2.0))), z_22841}; invoke(t41599, NM(311), SITE(26675), t41600, uint32_t(2)); }); });
if ((less(xb_22866, get(get(K_22839, NM(107), SITE(26676)), NM(7), SITE(26677)), 0) || less(xa_22865, get(K_22839, NM(315), SITE(26678)), 1))) {
continue;
}

{ double e_22870 = 0.0;
for (; (e_22870 <= 16.0); (e_22870 = (e_22870 + 1.0))) {
{
Value x_22871 = ({ const Value t41602[] = {xa_22865, xb_22866, Value((e_22870 / 16.0))}; call(G.mix3_225, undefined, t41602, uint32_t(3)); });
(void)({ const Value t41603 = c2_22850; const Value t41604 = element(t41603, (truthy(e_22870) ? TX(106) : TX(107))); ({ const Value t41605[] = {x_22871, Value((({ Value t41606 = f2521(x_22871, Y_22847, x02_22844, SP_22846, N8_22843); Jmax(num(t41606), num(add(get(K_22839, NM(642), SITE(26679)), Value(1.0)))); }) + 1.2))}; call(t41604, t41603, t41605, uint32_t(2)); }); });
}
} }
(void)({ const Value t41607 = c2_22850; ({ const Value t41608[] = {Value((num(xb_22866) - 14.0)), add(get(K_22839, NM(642), SITE(26680)), Value(9.0))}; invoke(t41607, NM(180), SITE(26681), t41608, uint32_t(2)); }); });
(void)({ const Value t41609 = c2_22850; ({ const Value t41610[] = {add(xa_22865, Value(22.0)), add(get(K_22839, NM(642), SITE(26682)), Value(9.0))}; invoke(t41609, NM(180), SITE(26683), t41610, uint32_t(2)); }); });
(void)({ const Value t41611 = c2_22850; invoke(t41611, NM(179), SITE(26684), nullptr, uint32_t(0)); });
(void)(any2_22859 = true);
}
} }
if (any2_22859) {
{
(void)({ const Value t41617 = ({ const Value t41612[] = {({ const Value t41613[] = {get(L3_22853, NM(78), SITE(26685)), ({ const Value t41614 = L3_22853; ({ const Value t41615[] = {listed({Value(255.0), Value(250.0), Value(238.0)})}; invoke(t41614, NM(282), SITE(26686), t41615, uint32_t(1)); }); }), Value(({ double t41616 = (0.3 + (0.12 * num(get(L3_22853, NM(340), SITE(26687))))); (t41616 + (0.62 * num(get(L3_22853, NM(278), SITE(26688))))); }))}; call(mixc17_22852, undefined, t41613, uint32_t(3)); }), Value(0.82)}; call(css12_22851, undefined, t41612, uint32_t(2)); }); set(c2_22850, NM(25), t41617, SITE(26689)); t41617; });
(void)({ const Value t41618 = c2_22850; invoke(t41618, NM(176), SITE(26690), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t41620 = equal(z_22841, Value(260.0)); !t41620 ? Value(t41620) : ({ const Value t41619 = get(A3_22848, NM(1096), SITE(26691)); truthy(t41619) ? t41619 : get(B13_22849, NM(1096), SITE(26692)); }); }))) {
{
double m3_22872 = ({ Value t41621 = get(K_22839, NM(196), SITE(26693)); (num(t41621) / num(add(z_22841, get(K_22839, NM(300), SITE(26694))))); });
(void)({ const Value t41622 = c2_22850; invoke(t41622, NM(174), SITE(26695), nullptr, uint32_t(0)); });
Box* pen__22874 = box(Value(false));

(void)f2524((-0.6), pen__22874, N8_22843, i0_22842, dx_22845, c2_22850, x02_22844, SP_22846, Y_22847, m3_22872, K_22839);
(void)({ const Value t41628 = ({ const Value t41623[] = {({ const Value t41624 = K_22839; ({ const Value t41625[] = {z_22841, ({ const Value t41626 = L3_22853; ({ const Value t41627[] = {listed({Value(172.0), Value(158.0), Value(142.0)})}; invoke(t41626, NM(282), SITE(26696), t41627, uint32_t(1)); }); })}; invoke(t41624, NM(299), SITE(26697), t41625, uint32_t(2)); }); }), Value(0.9)}; call(css12_22851, undefined, t41623, uint32_t(2)); }); set(c2_22850, NM(173), t41628, SITE(26698)); t41628; });
(void)({ const double t41629 = Jmax(1.6, (1.7 * m3_22872)); set(c2_22850, NM(177), Value(t41629), SITE(26699)); t41629; });
(void)({ const Value t41630 = c2_22850; invoke(t41630, NM(178), SITE(26700), nullptr, uint32_t(0)); });
(void)({ const Value t41631 = c2_22850; invoke(t41631, NM(174), SITE(26701), nullptr, uint32_t(0)); });
(void)f2524(0.45, pen__22874, N8_22843, i0_22842, dx_22845, c2_22850, x02_22844, SP_22846, Y_22847, m3_22872, K_22839);
(void)({ const Value t41634 = ({ const Value t41632[] = {({ const Value t41633[] = {get(K_22839, NM(48), SITE(26702)), get(L3_22853, NM(289), SITE(26703)), Value(0.3)}; call(mixc17_22852, undefined, t41633, uint32_t(3)); }), Value(0.7)}; call(css12_22851, undefined, t41632, uint32_t(2)); }); set(c2_22850, NM(173), t41634, SITE(26704)); t41634; });
(void)({ const double t41635 = 0.8; set(c2_22850, NM(177), Value(t41635), SITE(26705)); t41635; });
(void)({ const Value t41636 = c2_22850; invoke(t41636, NM(178), SITE(26706), nullptr, uint32_t(0)); });
(void)({ const Value t41637 = c2_22850; invoke(t41637, NM(174), SITE(26707), nullptr, uint32_t(0)); });
{ double i_22880 = std::floor(((num(i0_22842) * num(dx_22845)) / 48.0));
for (; ({ double t41639 = i_22880; (t41639 < ((num(add(i0_22842, N8_22843)) * num(dx_22845)) / 48.0)); }); (i_22880 = (i_22880 + 1.0))) {
{
double X_22881 = (i_22880 * 48.0);
if (!f2522(X_22881, K_22839)) {
continue;
}
Value x_22882 = ({ const Value t41640 = K_22839; ({ const Value t41641[] = {Value(X_22881), z_22841}; invoke(t41640, NM(311), SITE(26708), t41641, uint32_t(2)); }); }); Value y_22883 = element(Y_22847, ({ const Value t41642[] = {Value(Jround(((num(x_22882) - num(x02_22844)) / num(SP_22846)))), Value(0.0), Value((num(N8_22843) - 1.0))}; call(G.clamp4_224, undefined, t41642, uint32_t(3)); }));
(void)({ const Value t41643 = c2_22850; ({ const Value t41644[] = {x_22882, y_22883}; invoke(t41643, NM(181), SITE(26709), t41644, uint32_t(2)); }); });
(void)({ const Value t41645 = c2_22850; ({ const Value t41646[] = {x_22882, Value((num(y_22883) - (6.4 * m3_22872)))}; invoke(t41645, NM(180), SITE(26710), t41646, uint32_t(2)); }); });
(void)({ const Value t41647 = c2_22850; ({ const Value t41648[] = {Value((num(x_22882) - (1.2 * m3_22872))), Value((num(y_22883) - (5.9 * m3_22872)))}; invoke(t41647, NM(181), SITE(26711), t41648, uint32_t(2)); }); });
(void)({ const Value t41649 = c2_22850; ({ const Value t41650[] = {add(x_22882, Value((1.2 * m3_22872))), Value((num(y_22883) - (5.9 * m3_22872)))}; invoke(t41649, NM(180), SITE(26712), t41650, uint32_t(2)); }); });
}
} }
(void)({ const Value t41653 = ({ const Value t41651[] = {({ const Value t41652[] = {get(K_22839, NM(48), SITE(26713)), get(L3_22853, NM(289), SITE(26714)), Value(0.35)}; call(mixc17_22852, undefined, t41652, uint32_t(3)); }), Value(0.55)}; call(css12_22851, undefined, t41651, uint32_t(2)); }); set(c2_22850, NM(173), t41653, SITE(26715)); t41653; });
(void)({ const double t41654 = 0.8; set(c2_22850, NM(177), Value(t41654), SITE(26716)); t41654; });
(void)({ const Value t41655 = c2_22850; invoke(t41655, NM(178), SITE(26717), nullptr, uint32_t(0)); });
}
}
if (((less(z_22841, Value(900.0), 0) && less(z_22841, Value(90.0), 1)) && less(get(L3_22853, NM(278), SITE(26718)), Value(0.05), 1))) {
(void)f2518(Value(function(w2525, "", 0, {K_22839, n3_22840, z_22841, i0_22842, N8_22843, x02_22844, dx_22845, SP_22846, Y_22847}, 2)), steep3_22854, c2_22850);
}
if (truthy(({ const Value t41662 = ({ const Value t41661 = ({ const Value t41659 = ({ const Value t41658 = ({ const Value t41657 = ({ const bool t41656 = equal(z_22841, Value(68.0)); !t41656 ? Value(t41656) : get(A3_22848, NM(497), SITE(26719)); }); !truthy(t41657) ? t41657 : Value(!truthy(get(A3_22848, NM(124), SITE(26720)))); }); !truthy(t41658) ? t41658 : Value(!truthy(get(A3_22848, NM(433), SITE(26721)))); }); !truthy(t41659) ? t41659 : Value(!truthy(get(A3_22848, NM(437), SITE(26722)))); }); !truthy(t41661) ? t41661 : Value(!truthy(get(({ Value t41660 = get(K_22839, NM(389), SITE(26723)); element(t41660, get(K_22839, NM(392), SITE(26724))); }), NM(437), SITE(26725)))); }); !truthy(t41662) ? t41662 : Value(!truthy(get(K_22839, NM(430), SITE(26726)))); }))) {
(void)f2531(K_22839, Y_22847, i0_22842, N8_22843, x02_22844, dx_22845, SP_22846);
}
return undefined;
}
Value w2516(const Call& c) { (void)c;  return Value(f2516(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// at15 66601
Value f2570(double e_23185, double j_23186, Value z_23187, Value sd_23178, Value zs_23179) { Globals& G = *now_; 
double G17_23188 = (5.6 + (num(z_23187) * 0.034));
return listed({Value((((j_23186 + (0.5 * double(i32(e_23185) & i32(1.0)))) + (0.5 * (num(({ const Value t42368[] = {sd_23178, Value(1790.0), Value(e_23185), Value(j_23186)}; call(G.hash_228, undefined, t42368, uint32_t(4)); })) - 0.5))) * G17_23188)), add(z_23187, Value(({ double t42370 = ((num(element(zs_23179, Jmin(13.0, (e_23185 + 1.0)))) - num(z_23187)) * 0.4); (t42370 * (num(({ const Value t42369[] = {sd_23178, Value(1791.0), Value(e_23185), Value(j_23186)}; call(G.hash_228, undefined, t42369, uint32_t(4)); })) - 0.5)); })))});
}
// free4 66999
bool f2608(double X_23489, Value w_23490, Value z_23491, Value great__23484, Value K_23478) { 
return (!truthy(({ const Value t42859 = great__23484; ({ const Value t42860[] = {Value(function(w2609, "", 1, {z_23491, Value(X_23489), w_23490}, 2))}; invoke(t42859, NM(55), SITE(27433), t42860, uint32_t(1)); }); })) && !truthy(({ const Value t42861 = get(K_23478, NM(212), SITE(27434)); ({ const Value t42862[] = {Value(function(w2610, "", 1, {z_23491, Value(X_23489), w_23490}, 2))}; invoke(t42861, NM(55), SITE(27435), t42862, uint32_t(1)); }); })));
}
// podium 67019
Value f2615(Value K_23520, Value P15_23521, Value W9_23522, Value H6_23523, double s2_23524) { Globals& G = *now_; 
double k_23525 = Jmod(s2_23524, 5.0); Value wall5_23526 = element(listed({listed({Value(214.0), Value(200.0), Value(176.0)}), listed({Value(92.0), Value(84.0), Value(96.0)}), listed({Value(198.0), Value(160.0), Value(122.0)}), listed({Value(226.0), Value(220.0), Value(208.0)}), listed({Value(120.0), Value(66.0), Value(60.0)})}), k_23525);
(void)({ const Value t42894 = P15_23521; ({ const Value t42895[] = {Value(0.0), Value((-8.0)), W9_23522, add(H6_23523, Value(8.0)), wall5_23526}; invoke(t42894, NM(107), SITE(27456), t42895, uint32_t(5)); }); });
if ((k_23525 == 0.0)) {
{
{ double a3_23529 = 2.0;
for (; ({ double t42897 = a3_23529; (t42897 < (num(W9_23522) - 1.0)); }); (void)(a3_23529 = (a3_23529 + 4.6))) {
{
(void)({ const Value t42898 = P15_23521; ({ const Value t42899[] = {Value(a3_23529), Value(0.0), Value(1.3), Value((num(H6_23523) - 2.6)), listed({Value(236.0), Value(228.0), Value(210.0)}), Value(false)}; invoke(t42898, NM(107), SITE(27457), t42899, uint32_t(6)); }); });
(void)({ const Value t42900 = P15_23521; ({ const Value t42901[] = {Value((a3_23529 + 0.9)), Value(0.0), Value(0.4), Value((num(H6_23523) - 2.6)), Value(0.2)}; invoke(t42900, NM(266), SITE(27458), t42901, uint32_t(5)); }); });
}
} }
(void)({ const Value t42902 = P15_23521; ({ const Value t42903[] = {Value((-1.0)), Value((num(H6_23523) - 2.6)), add(W9_23522, Value(2.0)), Value(2.6), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t42902, NM(107), SITE(27459), t42903, uint32_t(5)); }); });
(void)({ const Value t42904 = P15_23521; ({ const Value t42905[] = {listed({listed({Value((num(W9_23522) * 0.3)), H6_23523}), listed({Value((num(W9_23522) * 0.5)), add(H6_23523, Value(4.6))}), listed({Value((num(W9_23522) * 0.7)), H6_23523})}), listed({Value(226.0), Value(216.0), Value(194.0)})}; invoke(t42904, NM(260), SITE(27460), t42905, uint32_t(2)); }); });
(void)({ const Value t42906 = P15_23521; ({ const Value t42907[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), H6_23523}), listed({W9_23522, H6_23523}), listed({W9_23522, Value(0.0)})}), Value(0.5), Value(0.2)}; invoke(t42906, NM(267), SITE(27461), t42907, uint32_t(3)); }); });
}
} else {
if (((k_23525 == 1.0) || (k_23525 == 3.0))) {
(void)({ const Value t42908[] = {K_23520, P15_23521, Value(function(w2616, "", 2, {W9_23522, H6_23523, Value(s2_23524)}, 2))}; call(G.alive_1869, undefined, t42908, uint32_t(3)); });
} else {
{
(void)({ const Value t42909 = P15_23521; ({ const Value t42910[] = {Value(2.0), Value(1.0), Value(Jmax(3.0, double(i32((num(W9_23522) / 7.0)) | i32(0.0)))), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value((num(H6_23523) * 0.5)), Value(s2_23524), made(SHAPE(450), {Value(1.0), Value(0.8)})}; invoke(t42909, NM(269), SITE(27462), t42910, uint32_t(10)); }); });
(void)({ const Value t42911 = P15_23521; ({ const Value t42912[] = {Value((-0.6)), Value((num(H6_23523) - 1.4)), add(W9_23522, Value(1.2)), Value(1.4), listed({Value(206.0), Value(170.0), Value(96.0)})}; invoke(t42911, NM(107), SITE(27463), t42912, uint32_t(5)); }); });
(void)({ const Value t42913[] = {K_23520, P15_23521, listed({listed({listed({Value(0.0), H6_23523}), listed({W9_23522, H6_23523})}), listed({listed({Value(0.0), Value((num(H6_23523) - 1.6))}), listed({W9_23522, Value((num(H6_23523) - 1.6))})})}), ({ Value t42914 = G.NEON2_2078; element(t42914, element(G.COLS2_2111, Jmod(s2_23524, 6.0))); })}; call(G.lightLine_2168, undefined, t42913, uint32_t(4)); });
}
}
}
double a2_23527 = (num(W9_23522) * 0.68); double w_23528 = (num(W9_23522) * 0.3);
(void)({ const Value t42915 = P15_23521; ({ const Value t42916[] = {Value(a2_23527), Value(4.6), Value(w_23528), Value(1.5), listed({Value(232.0), Value(206.0), Value(140.0)})}; invoke(t42915, NM(107), SITE(27464), t42916, uint32_t(5)); }); });
for (Walk t42917(listed({Value(0.06), Value(0.94)})); t42917.next();) { Value u_23546 = t42917.now();
(void)({ const Value t42918 = P15_23521; ({ const Value t42919[] = {Value(((a2_23527 + (w_23528 * num(u_23546))) - 0.5)), Value(0.0), Value(1.0), Value(4.6), listed({Value(220.0), Value(196.0), Value(140.0)}), Value(false)}; invoke(t42918, NM(107), SITE(27465), t42919, uint32_t(6)); }); });
}
if (less(get(get(K_23520, NM(186), SITE(27466)), NM(218), SITE(27467)), Value(0.02), 1)) {
(void)({ const Value t42920[] = {K_23520, P15_23521, Value(function(w2617, "", 2, {Value(a2_23527), Value(w_23528)}, 2))}; call(G.alive_1869, undefined, t42920, uint32_t(3)); });
}
return undefined;
}
// function 67207
Value w2634(const Call& c) { (void)c;   const double a2_23619 = num(c.fn->held_()[0]); const double e_23623 = num(c.fn->held_()[1]); const double b_23620 = num(c.fn->held_()[2]); const double h4_23622 = num(c.fn->held_()[3]); const double W9_23621 = num(c.fn->held_()[4]);  Value __23624 = c[0]; Value k_23625 = c[1]; 
return listed({listed({Value(((a2_23619 - 0.4) + ((e_23623 * num(add(k_23625, Value(1.0)))) / 5.0))), Value((b_23620 + ((h4_23622 * num(add(k_23625, Value(1.0)))) / 5.0)))}), listed({Value((((a2_23619 + W9_23621) + 0.4) - ((e_23623 * num(add(k_23625, Value(1.0)))) / 5.0))), Value((b_23620 + ((h4_23622 * num(add(k_23625, Value(1.0)))) / 5.0)))})});
}
// function 74221
Value w2735(const Call& c) { (void)c;   const double W9_24276 = num(c.fn->held_()[0]);  Value __24297 = c[0]; Value e_24298 = c[1]; 
return listed({listed({Value(((W9_24276 * num(e_24298)) / 12.0)), Value(3.3)}), listed({Value(((W9_24276 * num(e_24298)) / 12.0)), Value(4.2)})});
}
// function 75375
Value w2803(const Call& c) { (void)c;   const double X_24836 = num(c.fn->held_()[0]);  Value q2_24840 = c[0]; 
return Value(((equal(get(q2_24840, NM(56), SITE(29252)), TX(56)) && less(Value(X_24836), add(get(q2_24840, NM(77), SITE(29253)), Value(30.0)), 1)) && (X_24836 < (num(get(q2_24840, NM(75), SITE(29254))) - 40.0))));
}
// hi 75777
Value f2807(double X_24877, Value dx_24854, Value i0_24851, Value N8_24852, Value Y_24856) { Globals& G = *now_; 
Value u_24878 = ({ const Value t45923[] = {Value(((X_24877 / num(dx_24854)) - num(i0_24851))), Value(0.0), Value((num(N8_24852) - 1.001))}; call(G.clamp4_224, undefined, t45923, uint32_t(3)); }); double j_24879 = double(i32(num(u_24878)) | i32(0.0));
return ({ const Value t45924[] = {element(Y_24856, j_24879), element(Y_24856, (j_24879 + 1.0)), Value((num(u_24878) - j_24879))}; call(G.mix3_225, undefined, t45924, uint32_t(3)); });
}
// f3 80007
double f2949(double j_26142, Value D10_26114, Value sd_26109, Value n3_26096, Value i0_26098, Value dx_26101, Value z_26097, Value S37_26115) { Globals& G = *now_; 
return (less(element(D10_26114, j_26142), Value(40.0), 1) ? ({ double t48626 = (Jmax(0.0, (num(({ const Value t48624[] = {sd_26109, add(Value(2520.0), n3_26096), Value(({ double t48625 = (num(add(i0_26098, Value(j_26142))) * num(dx_26101)); (t48625 / (num(z_26097) * 0.021)); }))}; call(G.noise_229, undefined, t48624, uint32_t(3)); })) - 0.22)) * 46.0); (t48626 * num(element(S37_26115, j_26142))); }) : 0.0);
}
// deco 86076
bool f3028(double X_26924, Value world_26906) { 
return equal(get(({ const Value t50178 = world_26906; ({ const Value t50179[] = {Value(X_26924), Value(12.0)}; invoke(t50178, NM(53), SITE(31762), t50179, uint32_t(2)); }); }), NM(393), SITE(31763)), TX(2097));
}
// function 86966
Value w3086(const Call& c) { (void)c;   const Value c2_27449 = c.fn->held_()[0]; const Value PX_27431 = c.fn->held_()[1]; const double z_27439 = num(c.fn->held_()[2]); const double h1_27456 = num(c.fn->held_()[3]); const double m3_27440 = num(c.fn->held_()[4]); const Value PY_27432 = c.fn->held_()[5]; const Value world_27438 = c.fn->held_()[6];  Value X_27459 = c[0]; Value e_27460 = c[1]; 
return ({ const Value t51452 = c2_27449; const Value t51453 = element(t51452, (truthy(e_27460) ? TX(106) : TX(107))); ({ const Value t51454[] = {({ const Value t51455[] = {X_27459, Value(z_27439)}; call(PX_27431, undefined, t51455, uint32_t(2)); }), Value((num(f3084(X_27459, PY_27432, world_27438, z_27439)) - (h1_27456 * m3_27440)))}; call(t51453, t51452, t51454, uint32_t(2)); }); });
}
// downs 90003
Value f3117(Box* S37_27637) { 
return ({ const Value t52257 = get(S37_27637->v, NM(137), SITE(32880)); ({ const Value t52258[] = {Value(function(w3118, "", 3, {Value(reinterpret_cast<uint64_t>(S37_27637), 0)}, 2)), Value(0.0)}; invoke(t52257, NM(459), SITE(32881), t52258, uint32_t(2)); }); });
}
// function 95256
Value w3421(const Call& c) { (void)c;   const double N8_29808 = num(c.fn->held_()[0]); const Value x_29804 = c.fn->held_()[1];  Value __29811 = c[0]; Value q2_29812 = c[1]; 
double u_29813 = (((num(q2_29812) / (N8_29808 - 1.0)) * 2.0) - 1.0);
return listed({add(x_29804, Value((u_29813 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_29813 * u_29813)))))});
}
// function 95674
Value w3455(const Call& c) { (void)c;   const Value x_30071 = c.fn->held_()[0]; const Value u_30092 = c.fn->held_()[1]; const Value R4_30072 = c.fn->held_()[2]; const Value h4_30078 = c.fn->held_()[3];  Value __30093 = c[0]; Value i_30094 = c[1]; 
double a2_30095 = (((num(i_30094) / 8.0) * M_PI) / 2.0);
return listed({add(x_30071, Value(((num(u_30092) * num(R4_30072)) * std::cos(a2_30095)))), Value(((std::sin(a2_30095) * num(R4_30072)) * num(h4_30078)))});
}
// temple 98764
Value f3648(Value K_31475, Value P15_31476, double x_31477, double w_31478, Value o_31479) { Globals& G = *now_; if (missing(o_31479)) o_31479 = Value(object()); 
Value f3_31480 = ({ const Value t60704[] = {K_31475}; call(G.near6_2426, undefined, t60704, uint32_t(1)); }); Value h4_31481 = ({ const Value t60705 = get(o_31479, NM(197), SITE(37880)); truthy(t60705) ? t60705 : Value((w_31478 * 0.3)); }); Value s2_31482 = ({ const Value t60706 = get(o_31479, NM(77), SITE(37881)); truthy(t60706) ? t60706 : Value(3.0); }); Value red_31483 = get(o_31479, NM(1126), SITE(37882)); Value R4_31484 = ({ const Value t60707 = get(o_31479, NM(264), SITE(37883)); truthy(t60707) ? t60707 : Value((w_31478 * 0.36)); }); Value tile_31485 = ({ const Value t60708[] = {({ const Value t60711 = get(o_31479, NM(1675), SITE(37884)); truthy(t60711) ? t60711 : ({ Value t60710 = G.TILE5_3254; element(t60710, ({ const Value t60709[] = {s2_31482, Value(3.0)}; call(G.mod2_3213, undefined, t60709, uint32_t(2)); })); }); })}; call(f3_31480, undefined, t60708, uint32_t(1)); });
(void)({ const Value t60712 = P15_31476; ({ const Value t60713[] = {Value(((x_31477 - (w_31478 / 2.0)) - 1.8)), Value(0.0), Value((w_31478 + 3.6)), Value(1.0), ({ const Value t60714[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_31480, undefined, t60714, uint32_t(1)); })}; invoke(t60712, NM(107), SITE(37885), t60713, uint32_t(5)); }); });
(void)({ const Value t60715 = P15_31476; ({ const Value t60716[] = {listed({listed({Value((x_31477 - (w_31478 * 0.17))), Value(0.0)}), listed({Value((x_31477 - (w_31478 * 0.15))), Value(1.0)}), listed({Value((x_31477 + (w_31478 * 0.15))), Value(1.0)}), listed({Value((x_31477 + (w_31478 * 0.17))), Value(0.0)})}), ({ const Value t60717[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_31480, undefined, t60717, uint32_t(1)); })}; invoke(t60715, NM(260), SITE(37886), t60716, uint32_t(2)); }); });
(void)({ const Value t60718 = P15_31476; ({ const Value t60719[] = {({ const Value t60720 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t60721[] = {Value(function(w3649, "", 1, {Value(x_31477), Value(w_31478)}, 2))}; invoke(t60720, NM(16), SITE(37887), t60721, uint32_t(1)); }); }), ({ const Value t60722[] = {K_31475, Value(0.25)}; call(G.shade7_3167, undefined, t60722, uint32_t(2)); }), Value(0.8)}; invoke(t60718, NM(261), SITE(37888), t60719, uint32_t(3)); }); });
(void)({ const Value t60723[] = {K_31475, P15_31476, Value(x_31477), Value(w_31478), Value(1.0), h4_31481, ({ const Value t60724 = get(o_31479, NM(1456), SITE(37889)); truthy(t60724) ? t60724 : Value(7.0); }), red_31483, s2_31482}; call(G.bays_3262, undefined, t60723, uint32_t(9)); });
if (less(get(P15_31476, NM(250), SITE(37890)), Value(3.0), 1)) {
(void)({ const Value t60725 = P15_31476; ({ const Value t60726[] = {listed({listed({listed({Value(((x_31477 - (w_31478 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_31477 - (w_31478 * 0.17))), Value(1.7)})}), listed({listed({Value((x_31477 + (w_31478 * 0.17))), Value(1.7)}), listed({Value(((x_31477 + (w_31478 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t60727[] = {(truthy(red_31483) ? G.VERM_3144 : element(G.WOOD4_3255, 0.0))}; call(f3_31480, undefined, t60727, uint32_t(1)); }), Value(1.2)}; invoke(t60725, NM(261), SITE(37891), t60726, uint32_t(3)); }); });
}
(void)({ const Value t60728[] = {K_31475, P15_31476, Value(x_31477), Value(w_31478), Value((num(add(Value(1.0), h4_31481)) - 0.1)), Value(0.9), red_31483}; call(G.brackets_3263, undefined, t60728, uint32_t(7)); });
(void)({ const Value t60729[] = {K_31475, P15_31476, Value(x_31477), Value(w_31478), add(add(Value(1.0), h4_31481), Value(0.6)), R4_31484, tile_31485, made(SHAPE(568), {Value((w_31478 * 0.13)), Value((w_31478 * 0.035)), (truthy(red_31483) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_3168, undefined, t60729, uint32_t(8)); });
if (!equal(get(o_31479, NM(1584), SITE(37892)), Value(false))) {
{
double pw_31487 = (w_31478 * 0.32); double y_31488 = (1.0 + (num(h4_31481) * 0.78));
(void)({ const Value t60730 = P15_31476; ({ const Value t60731[] = {({ const Value t60732 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t60733[] = {Value(function(w3650, "", 1, {Value(x_31477), Value(pw_31487), Value(y_31488)}, 2))}; invoke(t60732, NM(16), SITE(37893), t60733, uint32_t(1)); }); }), ({ const Value t60734[] = {(truthy(red_31483) ? G.VERM_3144 : element(G.WOOD4_3255, 1.0))}; call(f3_31480, undefined, t60734, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P15_31476, NM(250), SITE(37894))))))}; invoke(t60730, NM(261), SITE(37895), t60731, uint32_t(3)); }); });
(void)({ const Value t60735 = P15_31476; ({ const Value t60736[] = {listed({listed({Value((x_31477 - (pw_31487 * 0.66))), Value(y_31488)}), listed({Value((x_31477 - (pw_31487 * 0.36))), Value((y_31488 + 0.1)), Value((x_31477 - (pw_31487 * 0.2))), Value((y_31488 + (pw_31487 * 0.15)))}), listed({Value(x_31477), Value((y_31488 + (pw_31487 * 0.36))), Value((x_31477 + (pw_31487 * 0.2))), Value((y_31488 + (pw_31487 * 0.15)))}), listed({Value((x_31477 + (pw_31487 * 0.36))), Value((y_31488 + 0.1)), Value((x_31477 + (pw_31487 * 0.66))), Value(y_31488)}), listed({Value((x_31477 + (pw_31487 * 0.4))), Value((y_31488 - 0.5)), Value((x_31477 + (pw_31487 * 0.2))), Value((y_31488 - 0.1))}), listed({Value(x_31477), Value((y_31488 + (pw_31487 * 0.12))), Value((x_31477 - (pw_31487 * 0.2))), Value((y_31488 - 0.1))}), listed({Value((x_31477 - (pw_31487 * 0.4))), Value((y_31488 - 0.5)), Value((x_31477 - (pw_31487 * 0.66))), Value(y_31488)})}), tile_31485}; invoke(t60735, NM(501), SITE(37896), t60736, uint32_t(2)); }); });
if (truthy(({ const Value t60737 = get(o_31479, NM(64), SITE(37897)); !truthy(t60737) ? t60737 : Value(less(get(P15_31476, NM(250), SITE(37898)), Value(4.0), 1)); }))) {
{
(void)({ const Value t60738 = P15_31476; ({ const Value t60739[] = {Value((x_31477 - 1.5)), Value((y_31488 - 0.9)), Value(3.0), Value(0.9), ({ const Value t60740[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_31480, undefined, t60740, uint32_t(1)); })}; invoke(t60738, NM(107), SITE(37899), t60739, uint32_t(5)); }); });
(void)({ const Value t60741 = P15_31476; ({ const Value t60742[] = {get(o_31479, NM(64), SITE(37900)), Value(x_31477), Value((y_31488 - 0.7)), Value(0.6), ({ const Value t60743 = K_31475; ({ const Value t60744[] = {({ const Value t60745 = get(K_31475, NM(186), SITE(37901)); ({ const Value t60746[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t60745, NM(282), SITE(37902), t60746, uint32_t(1)); }); })}; invoke(t60743, NM(248), SITE(37903), t60744, uint32_t(1)); }); })}; invoke(t60741, NM(37), SITE(37904), t60742, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_31479, NM(1676), SITE(37905)), Value(false))) {
{
(void)({ const Value t60747 = P15_31476; ({ const Value t60748[] = {Value((x_31477 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t60749[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_31480, undefined, t60749, uint32_t(1)); })}; invoke(t60747, NM(107), SITE(37906), t60748, uint32_t(5)); }); });
(void)({ const Value t60750 = P15_31476; ({ const Value t60751[] = {listed({listed({listed({Value((x_31477 - 1.1)), Value(0.0)}), listed({Value((x_31477 - 1.1)), Value(2.6)})}), listed({listed({Value((x_31477 + 1.1)), Value(0.0)}), listed({Value((x_31477 + 1.1)), Value(2.6)})})}), ({ const Value t60752[] = {element(G.WOOD4_3255, 1.0)}; call(f3_31480, undefined, t60752, uint32_t(1)); }), Value(1.5)}; invoke(t60750, NM(261), SITE(37907), t60751, uint32_t(3)); }); });
(void)({ const Value t60753[] = {K_31475, P15_31476, Value(x_31477), Value(2.2), Value(2.5), Value(0.9), ({ const Value t60754[] = {G.COPPER3_3257}; call(f3_31480, undefined, t60754, uint32_t(1)); }), made(SHAPE(569), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_3168, undefined, t60753, uint32_t(8)); });
(void)({ const Value t60755[] = {K_31475, P15_31476, Value(x_31477), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_31482}; call(G.steam_3208, undefined, t60755, uint32_t(8)); });
}
}
return undefined;
}
// function 98824
Value w3655(const Call& c) { (void)c;   const double x_31515 = num(c.fn->held_()[0]); const double w_31516 = num(c.fn->held_()[1]); const double h4_31520 = num(c.fn->held_()[2]);  Value u_31528 = c[0]; 
return listed({listed({Value((x_31515 + (num(u_31528) * w_31516))), Value(0.4)}), listed({Value((x_31515 + (num(u_31528) * w_31516))), Value((0.4 + h4_31520))})});
}
// behindTown 98936
Value f3666(Value K_31608) { Globals& G = *now_; 
if (truthy(({ const Value t61070[] = {K_31608, listed({TX(2334)})}; call(G.looksAt_3264, undefined, t61070, uint32_t(2)); }))) {
(void)({ double t61071 = G.FZ_3212; Value t61072 = listed({TX(2334)}); f3519(K_31608, t61071, 13.0, t61072, Value(function(w3667, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61073[] = {K_31608, listed({TX(1387)})}; call(G.looksAt_3264, undefined, t61073, uint32_t(2)); }))) {
(void)({ double t61074 = G.FZ_3212; Value t61075 = listed({TX(1387)}); f3519(K_31608, t61074, 9.4, t61075, Value(function(w3668, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t61076[] = {K_31608, listed({TX(179)})}; call(G.looksAt_3264, undefined, t61076, uint32_t(2)); }))) {
(void)({ double t61077 = G.FZ_3212; Value t61078 = listed({TX(179)}); f3519(K_31608, t61077, 15.0, t61078, Value(function(w3670, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 98961
Value w3670(const Call& c) { (void)c;     Value K2_31625 = c[0]; Value P15_31626 = c[1]; Value r_31627 = c[2]; Value i_31628 = c[3]; Value G17_31629 = c[4]; Value X_31630 = c[5]; 
double n3_31631 = std::fabs(num(i_31628));
if (less(({ const Value t61115[] = {Value(1.0)}; call(r_31627, undefined, t61115, uint32_t(1)); }), Value(0.14), 0)) {
{
(void)f3671(K2_31625, P15_31626, (num(G17_31629) / 2.0), 10.0, Value(n3_31631));
}
} else {
if (less(({ const Value t61116[] = {Value(1.0)}; call(r_31627, undefined, t61116, uint32_t(1)); }), Value(0.36), 0)) {
{
(void)f3662(K2_31625, P15_31626, 0.2, (num(G17_31629) * 0.48), (n3_31631 * 2.0), X_31630);
(void)({ double t61117 = (num(G17_31629) * 0.52); f3662(K2_31625, P15_31626, t61117, (num(G17_31629) * 0.46), ((n3_31631 * 2.0) + 1.0), X_31630); });
}
} else {
(void)f3664(K2_31625, P15_31626, 0.3, (num(G17_31629) - 0.8), n3_31631, X_31630);
}
}
return undefined;
}
// bigferry 99575
Value f3706(Value K_31996, Value i_31997, Value T5_31998) { Globals& G = *now_; 
const Value t62316 = listOf(({ const Value t62312[] = {({ Value t62315 = get(K_31996, NM(148), SITE(38588)); add(t62315, Value((500.0 * num(({ const Value t62313 = T5_31998; ({ const Value t62314[] = {Value(1.0)}; invoke(t62313, NM(152), SITE(38589), t62314, uint32_t(1)); }); }))))); }), Value(8.5), Value(1200.0), Value(160.0)}; call(G.lap_2227, undefined, t62312, uint32_t(4)); })); Value u_31999 = element(t62316, 0.0); Value off3_32000 = element(t62316, 1.0); Value h4_32001 = element(t62316, 2.0); Value z_32002 = add(get(i_31997, NM(133), SITE(38590)), off3_32000); Value P15_32003 = ({ const Value t62317[] = {K_31996, ({ const Value t62318 = K_31996; ({ const Value t62319[] = {add(get(i_31997, NM(77), SITE(38591)), u_31999), z_32002}; invoke(t62318, NM(311), SITE(38592), t62319, uint32_t(2)); }); }), ({ const Value t62320 = K_31996; ({ const Value t62321[] = {Value(0.0), z_32002}; invoke(t62320, NM(312), SITE(38593), t62321, uint32_t(2)); }); }), Value(({ Value t62322 = get(K_31996, NM(196), SITE(38594)); (num(t62322) / num(add(z_32002, get(K_31996, NM(300), SITE(38595))))); })), get(T5_31998, NM(48), SITE(38596)), ({ const Value t62323[] = {h4_32001, Value(0.2)}; call(G.broad_2229, undefined, t62323, uint32_t(2)); })}; call(G.pen6_3150, undefined, t62317, uint32_t(6)); }); Value q2_32004 = get(T5_31998, NM(255), SITE(38597)); const Value t62324 = K_31996; needObject(t62324); Value L3_32005 = get(t62324, NM(186), SITE(38598));
if ((({ Value t62328 = ({ const Value t62325 = P15_32003; ({ const Value t62326[] = {Value(0.0)}; invoke(t62325, NM(108), SITE(38599), t62326, uint32_t(1)); }); }); less(t62328, Value(({ Value t62327 = get(get(K_31996, NM(107), SITE(38600)), NM(7), SITE(38601)); (num(t62327) - (160.0 * num(get(P15_32003, NM(250), SITE(38602))))); })), 0); }) || ({ Value t62332 = ({ const Value t62329 = P15_32003; ({ const Value t62330[] = {Value(0.0)}; invoke(t62329, NM(108), SITE(38603), t62330, uint32_t(1)); }); }); less(t62332, ({ Value t62331 = get(K_31996, NM(315), SITE(38604)); add(t62331, Value((160.0 * num(get(P15_32003, NM(250), SITE(38605)))))); }), 1); }))) {
return undefined;
}
(void)({ const Value t62333 = P15_32003; ({ const Value t62334[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-66.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62335[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; call(q2_32004, undefined, t62335, uint32_t(1)); })}; invoke(t62333, NM(260), SITE(38606), t62334, uint32_t(2)); }); });
(void)({ const Value t62336 = P15_32003; ({ const Value t62337[] = {listed({listed({Value((-64.0)), Value(0.0)}), listed({Value((-65.0)), Value(3.0)}), listed({Value(65.4), Value(3.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t62338[] = {listed({Value(44.0), Value(70.0), Value(120.0)})}; call(q2_32004, undefined, t62338, uint32_t(1)); })}; invoke(t62336, NM(260), SITE(38607), t62337, uint32_t(2)); }); });
(void)({ const Value t62339 = P15_32003; ({ const Value t62340[] = {Value((-60.0)), Value(9.0), Value(104.0), Value(5.0), ({ const Value t62341[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32004, undefined, t62341, uint32_t(1)); })}; invoke(t62339, NM(107), SITE(38608), t62340, uint32_t(5)); }); });
(void)({ const Value t62342 = P15_32003; ({ const Value t62343[] = {Value((-54.0)), Value(14.0), Value(88.0), Value(4.0), ({ const Value t62344[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32004, undefined, t62344, uint32_t(1)); })}; invoke(t62342, NM(107), SITE(38609), t62343, uint32_t(5)); }); });
(void)({ const Value t62345 = P15_32003; ({ const Value t62346[] = {Value(16.0), Value(18.0), Value(14.0), Value(4.0), ({ const Value t62347[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32004, undefined, t62347, uint32_t(1)); })}; invoke(t62345, NM(107), SITE(38610), t62346, uint32_t(5)); }); });
(void)({ const Value t62348 = P15_32003; ({ const Value t62349[] = {Value((-34.0)), Value(18.0), Value(9.0), Value(8.0), ({ const Value t62350[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_32004, undefined, t62350, uint32_t(1)); })}; invoke(t62348, NM(107), SITE(38611), t62349, uint32_t(5)); }); });
(void)({ const Value t62351 = P15_32003; ({ const Value t62352[] = {Value((-34.0)), Value(22.0), Value(9.0), Value(1.6), ({ const Value t62353[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_32004, undefined, t62353, uint32_t(1)); }), Value(false)}; invoke(t62351, NM(107), SITE(38612), t62352, uint32_t(6)); }); });
(void)({ const Value t62354[] = {K_31996, P15_32003, Value((-58.0)), Value(9.6), Value(100.0), Value(8.0), Value(30.0), Value(2.0), get(i_31997, NM(131), SITE(38613)), made(SHAPE(557), {Value(0.5), Value(0.36), Value(1.0)})}; call(G.panes4_3166, undefined, t62354, uint32_t(10)); });
(void)({ const Value t62355 = P15_32003; ({ const Value t62356[] = {Value(17.0), Value(20.0), Value(12.0), Value(1.2), ({ const Value t62357[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; call(q2_32004, undefined, t62357, uint32_t(1)); }), Value(false)}; invoke(t62355, NM(107), SITE(38614), t62356, uint32_t(6)); }); });
if (less(({ const Value t62358[] = {K_31996}; call(G.eve3_3159, undefined, t62358, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t62359 = P15_32003; ({ const Value t62360[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-64.0)), Value(0.8)}), listed({Value((-150.0)), Value(0.2)}), listed({Value((-150.0)), Value((-0.2))})}), ({ const Value t62361 = K_31996; ({ const Value t62362[] = {({ const Value t62363 = K_31996; ({ const Value t62364[] = {get(L3_32005, NM(289), SITE(38615)), G.WHITE24_3139, Value(0.5)}; invoke(t62363, NM(249), SITE(38616), t62364, uint32_t(3)); }); }), Value(0.4)}; invoke(t62361, NM(248), SITE(38617), t62362, uint32_t(2)); }); }), Value(false)}; invoke(t62359, NM(260), SITE(38618), t62360, uint32_t(3)); }); });
}
(void)({ const Value t62365[] = {K_31996, P15_32003, Value((-29.0)), Value(26.0), Value(3.0), Value(24.0), Value(0.5), get(i_31997, NM(131), SITE(38619)), ({ const Value t62366 = K_31996; ({ const Value t62367[] = {get(L3_32005, NM(289), SITE(38620)), listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.3)}; invoke(t62366, NM(249), SITE(38621), t62367, uint32_t(3)); }); })}; call(G.steam_3208, undefined, t62365, uint32_t(9)); });
return undefined;
}
Value w3706(const Call& c) { (void)c;  return Value(f3706(c[0], c[1], c[2])); }
// function 100760
Value w3735(const Call& c) { (void)c;     Value r_32202 = c[0]; 
return ({ const Value t62913 = get(r_32202, NM(1681), SITE(38902)); truthy(t62913) ? t62913 : Value(0.0); });
}
// r 103734
Value f3773(Value n3_32524, Value e_32525, Value seed2_32510) { Globals& G = *now_; if (missing(e_32525)) e_32525 = Value(0.0); 
return ({ const Value t63475[] = {seed2_32510, n3_32524, e_32525}; call(G.hash_228, undefined, t63475, uint32_t(3)); });
}
// function 104087
Value w3817(const Call& c) { (void)c;   const double X_32961 = num(c.fn->held_()[0]);  Value q2_32980 = c[0]; 
return Value((less(Value(X_32961), get(q2_32980, NM(77), SITE(39578)), 1) && less(Value(X_32961), get(q2_32980, NM(75), SITE(39579)), 0)));
}
// function 104588
Value w3913(const Call& c) { (void)c;   const Value o_33553 = c.fn->held_()[0]; const Value sc_33548 = c.fn->held_()[1];  Value e_33584 = c[0]; 
return listed({({ Value t65235 = ({ const Value t65233 = o_33553; ({ const Value t65234[] = {e_33584}; invoke(t65233, NM(7), SITE(40392), t65234, uint32_t(1)); }); }); add(t65235, Value((0.35 * num(get(e_33584, NM(133), SITE(40393)))))); }), Value(({ Value t65238 = add(get(e_33584, NM(197), SITE(40394)), Value(2230.0)); (num(t65238) - num(({ const Value t65236 = get(sc_33548, NM(4), SITE(40395)); ({ const Value t65237[] = {get(e_33584, NM(77), SITE(40396))}; invoke(t65236, NM(40), SITE(40397), t65237, uint32_t(1)); }); }))); }))});
}
// mid0 106100
double f4043(Value p_34451) { 
return (num(({ double t66915 = (-num(get(p_34451, NM(1688), SITE(41395)))); add(Value(t66915), get(p_34451, NM(1689), SITE(41396))); })) / 2.0);
}
// function 106189
Value w4053(const Call& c) { (void)c;     Value u_34538 = c[0]; 
return u_34538;
}
// function 106406
Value w4071(const Call& c) { (void)c;   const double f3_34750 = num(c.fn->held_()[0]);  Value e_34751 = c[0]; 
return Value((num(e_34751) * f3_34750));
}
// function 111787
Value w4293(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_36307 = c.fn->held_()[0];  Value q2_36315 = c[0]; 
return Value(less(({ const Value t69775[] = {Value((num(get(q2_36315, NM(197), SITE(43327))) - num(h4_36307)))}; call(G.abs10_3691, undefined, t69775, uint32_t(1)); }), Value(0.5), 0));
}
// function 111953
Value w4338(const Call& c) { (void)c;   const Value p_36499 = c.fn->held_()[0];  const Value t70026 = listOf(c[0]); Value q2_36500 = element(t70026, 0.0); Value close3_36501 = element(t70026, 2.0); 
return ({ const Value t70028 = ({ const Value t70027 = close3_36501; !truthy(t70027) ? t70027 : get(q2_36500, NM(1241), SITE(43541)); }); !truthy(t70028) ? t70028 : Value((f4333(p_36499, q2_36500) < 0.7)); });
}
// clusters 112186
Value f4355(Value f3_36644) { 
Value g_36645 = ({ const Value t70219 = get(f3_36644, NM(198), SITE(43676)); ({ const Value t70220[] = {Value(function(w4356, "", 1, {}, 2))}; invoke(t70219, NM(52), SITE(43677), t70220, uint32_t(1)); }); });
(void)({ const Value t70221 = g_36645; ({ const Value t70222[] = {Value(function(w4357, "", 2, {}, 2))}; invoke(t70221, NM(21), SITE(43678), t70222, uint32_t(1)); }); });
{ double r_36650 = 0.0;
for (; (r_36650 < 4.0); (r_36650 = (r_36650 + 1.0))) {
for (Walk t70224(g_36645); t70224.next();) { Value s2_36651 = t70224.now();
for (Walk t70225(g_36645); t70225.next();) { Value q2_36652 = t70225.now();
if (((({ Value t70226 = get(s2_36651, NM(1782), SITE(43679)); !equal(t70226, get(q2_36652, NM(1782), SITE(43680))); }) && (({ double t70229 = ({ Value t70227 = get(s2_36651, NM(238), SITE(43681)); Jmin(num(t70227), num(get(q2_36652, NM(238), SITE(43682)))); }); (t70229 - ({ Value t70228 = get(s2_36651, NM(237), SITE(43683)); Jmax(num(t70228), num(get(q2_36652, NM(237), SITE(43684)))); })); }) > (-0.6))) && (({ double t70234 = ({ Value t70232 = ({ Value t70230 = get(s2_36651, NM(121), SITE(43685)); add(t70230, get(s2_36651, NM(887), SITE(43686))); }); Jmin(num(t70232), num(({ Value t70231 = get(q2_36652, NM(121), SITE(43687)); add(t70231, get(q2_36652, NM(887), SITE(43688))); }))); }); (t70234 - ({ Value t70233 = get(s2_36651, NM(121), SITE(43689)); Jmax(num(t70233), num(get(q2_36652, NM(121), SITE(43690)))); })); }) > (-0.9)))) {
{
double n3_36653 = ({ Value t70235 = get(s2_36651, NM(1782), SITE(43691)); Jmin(num(t70235), num(get(q2_36652, NM(1782), SITE(43692)))); });
(void)({ const double t70237 = ({ const double t70236 = n3_36653; set(q2_36652, NM(1782), Value(t70236), SITE(43693)); t70236; }); set(s2_36651, NM(1782), Value(t70237), SITE(43694)); t70237; });
}
}
}
}
} }

for (Walk t70238(get(f3_36644, NM(198), SITE(43695))); t70238.next();) { Value s2_36656 = t70238.now();
(void)({ const Value t70239 = f4358(s2_36656); set(s2_36656, NM(1782), t70239, SITE(43696)); t70239; });
}
return undefined;
}
// at 112365
Value w4390(const Call& c) { (void)c;   const Value at15_36830 = c.fn->held_()[0]; const double y02_36858 = num(c.fn->held_()[1]); const Value off3_36823 = c.fn->held_()[2]; const Value cols2_36828 = c.fn->held_()[3]; const Value sc_36819 = c.fn->held_()[4]; const Value mid5_36822 = c.fn->held_()[5]; const double sg_36824 = num(c.fn->held_()[6]); const Value out10_36821 = c.fn->held_()[7];  Value x_36859 = c[0]; Value y_36860 = c[1]; Value b_36861 = c[2]; 
Value q2_36862 = f4386(x_36859, b_36861, off3_36823, cols2_36828, sc_36819, mid5_36822, sg_36824, out10_36821);
return listed({element(q2_36862, 0.0), add(Value(y02_36858), y_36860), element(q2_36862, 1.0)});
}
// at15 113494
Value f4477(Value X_37364, Value o_37365, Value h4_37366, Value out10_37244, Value cache2_37249, Value sc_37242, Value S03_37246) { 
Value p_37367 = f4476(X_37364, cache2_37249, sc_37242, S03_37246, out10_37244);
return listed({({ Value t71734 = get(p_37367, NM(7), SITE(44659)); add(t71734, Value((num(get(p_37367, NM(154), SITE(44660))) * num(o_37365)))); }), add(Value(({ Value t71735 = get(p_37367, NM(215), SITE(44661)); (num(t71735) - num(get(out10_37244, NM(8), SITE(44662)))); })), h4_37366), ({ Value t71736 = get(p_37367, NM(133), SITE(44663)); add(t71736, Value((num(get(p_37367, NM(140), SITE(44664))) * num(o_37365)))); })});
}
// cliffs 114314
Value f4564(Value sc_37971, Value L3_37972, Value P15_37973, Value at15_37974, Value D10_37975) { Globals& G = *now_; 
Value w_37976 = get(sc_37971, NM(4), SITE(45284)); Value sd_37977 = get(w_37976, NM(131), SITE(45285)); double s0_37978 = Jmod(num(get(element(P15_37973, 0.0), NM(77), SITE(45286))), 4000.0);
for (Keys t72590(G.CLIFFS_688); t72590.next();) { Value name_37979 = t72590.now();
{
Value C6_37980 = element(G.CLIFFS_688, name_37979); Value on13_37981 = ({ const Value t72591 = P15_37973; ({ const Value t72592[] = {Value(function(w4565, "", 1, {w_37976, name_37979}, 2))}; invoke(t72591, NM(16), SITE(45287), t72592, uint32_t(1)); }); });
if (less(({ const Value t72593 = global(NM(14), SITE(45288)); ({ Arr* t72594 = array(1); spread(t72594, on13_37981); const Value t72594r = invoke(t72593, NM(303), SITE(45289), t72594->a, uint32_t(t72594->n)); keep(t72594); t72594r; }); }), Value(0.05), 0)) {
continue;
}
for (Walk t72595(listed({Value((-1.0)), Value(1.0)})); t72595.next();) { Value side7_37984 = t72595.now();
for (Keys t72596(get(C6_37980, NM(153), SITE(45290))); t72596.next();) { Value key7_37985 = t72596.now();
{
double z_37986 = num(key7_37985); Value top3_37987 = ({ const Value t72597 = D10_37975; ({ const Value t72598[] = {Value(function(w4567, "", 1, {Value(z_37986)}, 2))}; invoke(t72597, NM(460), SITE(45291), t72598, uint32_t(1)); }); }); Value far7_37988 = element(D10_37975, top3_37987); Value near13_37989 = element(D10_37975, (num(top3_37987) - 1.0));
if (less(top3_37987, Value(1.0), 0)) {
continue;
}
Value l_37990 = ({ const Value t72599 = P15_37973; ({ const Value t72600[] = {Value(function(w4568, "", 2, {on13_37981, C6_37980, sd_37977, side7_37984, Value(z_37986), far7_37988, sc_37971, near13_37989, at15_37974}, 2))}; invoke(t72599, NM(16), SITE(45292), t72600, uint32_t(1)); }); });
{ double i_38018 = 0.0;
for (; ({ double t72602 = (i_38018 + 1.0); less(Value(t72602), lengthOf(l_37990, SITE(45293)), 0); }); (i_38018 = (i_38018 + 1.0))) {
{
double i0_38019 = i_38018; Value a2_38020 = element(l_37990, i_38018); Value b_38021 = element(l_37990, (i_38018 + 1.0));
if (((!truthy(a2_38020) || !truthy(b_38021)) || (({ Value t72605 = ({ double t72604 = ({ Value t72603 = get(a2_38020, NM(197), SITE(45294)); (num(t72603) - num(get(a2_38020, NM(203), SITE(45295)))); }); add(Value(t72604), get(b_38021, NM(197), SITE(45296))); }); (num(t72605) - num(get(b_38021, NM(203), SITE(45297)))); }) < 5.0))) {
continue;
}
Value c2_38022 = ({ const Value t72606 = sc_37971; ({ const Value t72607[] = {get(C6_37980, NM(188), SITE(45298)), Value(0.3)}; invoke(t72606, NM(296), SITE(45299), t72607, uint32_t(2)); }); }); Value N8_38024 = lengthOf(get(a2_38020, NM(231), SITE(45300)), SITE(45301));
Value ga_38028 = f4574(i_38018, sc_37971, l_37990, z_37986, side7_37984, sd_37977); Value gb_38029 = f4574((i_38018 + 1.0), sc_37971, l_37990, z_37986, side7_37984, sd_37977);

{ double j_38057 = 0.0;
for (; less(Value((j_38057 + 1.0)), N8_38024, 0); (j_38057 = (j_38057 + 1.0))) {
{
double ledge_38058 = double(i32(j_38057) & i32(1.0));
(void)({ Value t72621 = listed({({ Value t72609 = get(a2_38020, NM(231), SITE(45302)); element(t72609, j_38057); }), ({ Value t72610 = get(b_38021, NM(231), SITE(45303)); element(t72610, j_38057); }), ({ Value t72611 = get(b_38021, NM(231), SITE(45304)); element(t72611, (j_38057 + 1.0)); }), ({ Value t72612 = get(a2_38020, NM(231), SITE(45305)); element(t72612, (j_38057 + 1.0)); })}); Value t72622 = listed({({ double t72613 = i_38018; f4576(t72613, j_38057, ledge_38058, l_37990, sd_37977, z_37986, N8_38024, i0_38019, ga_38028, gb_38029, c2_38022); }), ({ double t72614 = (i_38018 + 1.0); f4576(t72614, j_38057, ledge_38058, l_37990, sd_37977, z_37986, N8_38024, i0_38019, ga_38028, gb_38029, c2_38022); }), ({ double t72615 = (i_38018 + 1.0); f4576(t72615, (j_38057 + 1.0), ledge_38058, l_37990, sd_37977, z_37986, N8_38024, i0_38019, ga_38028, gb_38029, c2_38022); }), ({ double t72616 = i_38018; f4576(t72616, (j_38057 + 1.0), ledge_38058, l_37990, sd_37977, z_37986, N8_38024, i0_38019, ga_38028, gb_38029, c2_38022); })}); f4578(t72621, t72622, 16.0, listed({({ double t72617 = i_38018; f4573(t72617, j_38057, s0_37978, l_37990, P15_37973, N8_38024); }), ({ double t72618 = (i_38018 + 1.0); f4573(t72618, j_38057, s0_37978, l_37990, P15_37973, N8_38024); }), ({ double t72619 = (i_38018 + 1.0); f4573(t72619, (j_38057 + 1.0), s0_37978, l_37990, P15_37973, N8_38024); }), ({ double t72620 = i_38018; f4573(t72620, (j_38057 + 1.0), s0_37978, l_37990, P15_37973, N8_38024); })}), side7_37984, L3_37972); });
}
} }
(void)({ Value t72625 = listed({({ Value t72623 = get(a2_38020, NM(231), SITE(45306)); element(t72623, (num(N8_38024) - 1.0)); }), ({ Value t72624 = get(b_38021, NM(231), SITE(45307)); element(t72624, (num(N8_38024) - 1.0)); }), get(b_38021, NM(121), SITE(45308)), get(a2_38020, NM(121), SITE(45309))}); Value t72626 = listed({ga_38028, gb_38029, gb_38029, ga_38028}); f4578(t72625, t72626, 4.0, listed({f4577(i_38018, (z_37986 - 60.0), side7_37984, s0_37978, l_37990, P15_37973), f4577((i_38018 + 1.0), (z_37986 - 60.0), side7_37984, s0_37978, l_37990, P15_37973), f4577((i_38018 + 1.0), z_37986, side7_37984, s0_37978, l_37990, P15_37973), f4577(i_38018, z_37986, side7_37984, s0_37978, l_37990, P15_37973)}), side7_37984, L3_37972); });
}
} }
}
}
}
}
}
return undefined;
}
// function 117918
Value w4724(const Call& c) { (void)c;   const Value ring7_38848 = c.fn->held_()[0]; const Value n3_38849 = c.fn->held_()[1]; const Value m3_38850 = c.fn->held_()[2]; const double M7_38844 = num(c.fn->held_()[3]);  Value l_38908 = c[0]; Value i_38909 = c[1]; 
return ({ const Value t74377 = l_38908; ({ const Value t74378[] = {Value(function(w4725, "", 2, {ring7_38848, i_38909, n3_38849, l_38908, m3_38850, Value(M7_38844)}, 2))}; invoke(t74377, NM(16), SITE(46296), t74378, uint32_t(1)); }); });
}
// function 118022
Value w4755(const Call& c) { (void)c;   const Value skin3_38860 = c.fn->held_()[0];  Value p_39019 = c[0]; 
return Value(({ Value t74570 = ({ const Value t74568 = skin3_38860; ({ const Value t74569[] = {element(p_39019, 1.0)}; invoke(t74568, NM(376), SITE(46381), t74569, uint32_t(1)); }); }); (num(t74570) - num(element(p_39019, 2.0))); }));
}
// first3 118040
Value f4761(double s2_39038, Value Y_39024, Value len2_38603, Value back0_38846, Value base10_38838, Value O2_38834, Box* topH_38638, Value E2_38591, Box* hem_38843, Value roof5_38839, Value bay4_38840) { 
Value l_39039 = ({ const Value t74582 = Y_39024; ({ const Value t74583[] = {Value(function(w4762, "", 0, {}, 2))}; invoke(t74582, NM(16), SITE(46384), t74583, uint32_t(1)); }); }); double m4_39040 = std::ceil(((num(len2_38603) - num(back0_38846)) * 2.0));
Value left_39041 = lengthOf(l_39039, SITE(46385));
{ double i_39042 = 0.0;
for (; truthy(({ const bool t74585 = (i_39042 < m4_39040); !t74585 ? Value(t74585) : left_39041; })); (i_39042 = (i_39042 + 1.0))) {
{
Value z_39043 = add(back0_38846, Value((((s2_39038 > 0.0) ? i_39042 : ((m4_39040 - 1.0) - i_39042)) / 2.0))); const Value t74586 = listOf(f4722(z_39043, O2_38834, len2_38603, topH_38638, base10_38838, E2_38591, hem_38843, roof5_38839, bay4_38840)); Value t_39044 = element(t74586, 0.0); Value b_39045 = element(t74586, 1.0);
{ double j_39046 = Jmax(0.0, std::ceil(((num(b_39045) - 1.0) - num(base10_38838))));
for (; (({ double t74588 = j_39046; less(Value(t74588), lengthOf(l_39039, SITE(46386)), 0); }) && less(element(Y_39024, j_39046), t_39044, 2)); (j_39046 = (j_39046 + 1.0))) {
if (equal(element(l_39039, j_39046), null)) {
{
(void)({ double t74592 = j_39046; ({ const Value t74591 = ({ const Value t74589 = O2_38834; ({ const Value t74590[] = {element(Y_39024, j_39046), z_39043, Value(s2_39038)}; invoke(t74589, NM(1009), SITE(46387), t74590, uint32_t(3)); }); }); put(l_39039, Value(t74592), t74591); t74591; }); });
(left_39041 = Value((num(left_39041) - 1.0)));
}
}
} }
}
} }
return l_39039;
}
// function 118225
Value w4801(const Call& c) { (void)c;     Value q2_39327 = c[0]; 
return Value((({ Value t74728 = element(q2_39327, 0.0); (num(t74728) - (num(element(q2_39327, 2.0)) / 2.0)); }) - 1.0));
}
// function 138002
Value w4960(const Call& c) { (void)c;   const Value p_40264 = c.fn->held_()[0]; const Value x_40263 = c.fn->held_()[1]; const Value e_40265 = c.fn->held_()[2]; const Value q2_40259 = c.fn->held_()[3]; const Value at15_40262 = c.fn->held_()[4]; const Value v_40261 = c.fn->held_()[5];  Value o2_40266 = c[0]; 
return Value(({ double t76594 = ({ Value t76592 = add(add(x_40263, Value(((num(e_40265) * num(get(get(q2_40259, NM(236), SITE(47382)), NM(4), SITE(47383)))) * 0.42))), o2_40266); (num(t76592) - num(get(p_40264, NM(7), SITE(47384)))); }); f1797(p_40264, t76594, ({ Value t76593 = add(at15_40262, Value(((Jsign(num(v_40261)) * 0.28) * num(get(get(q2_40259, NM(236), SITE(47385)), NM(58), SITE(47386)))))); (num(t76593) - num(get(p_40264, NM(77), SITE(47387)))); })); }));
}
// pane8 145883
Value w5026(const Call& c) { Globals& G = *now_; (void)c;     Value x_40817 = c[0]; Value w_40818 = c[1]; const Value t77746 = c[2]; needObject(t77746); Value k_40819 = get(t77746, NM(158), SITE(48157)); Value cx_40820 = get(t77746, NM(1088), SITE(48158)); Value cy_40821 = get(t77746, NM(1087), SITE(48159)); Value dark5_40822 = get(t77746, NM(218), SITE(48160)); Value side7_40823 = get(t77746, NM(109), SITE(48161)); 
Value u_40824 = get(w_40818, NM(147), SITE(48162)); Value h4_40825 = get(w_40818, NM(1330), SITE(48163));
if ((less(h4_40825, Value(0.28), 0) || !equal(get(w_40818, NM(56), SITE(48164)), TX(2679)))) {
return undefined;
}
Value s2_40826 = get(w_40818, NM(131), SITE(48165)); Value g_40827 = ({ const Value t77747[] = {Value(((num(u_40824) - 0.02) / 0.16))}; call(G.ease10_4607, undefined, t77747, uint32_t(1)); }); Value stars2_40828 = ({ Arr* t77748 = array(3); t77748->push(listed({Value(({ double t77749 = (num(side7_40823) * 26.0); (t77749 + (num(element(s2_40826, 0.0)) * 18.0)); })), Value(((-6.0) + (num(element(s2_40826, 1.0)) * 5.0))), Value(1.0)})); spread(t77748, (less(h4_40825, Value(0.5), 1) ? listed({listed({Value(({ double t77750 = ((-num(side7_40823)) * 20.0); (t77750 + (num(element(s2_40826, 2.0)) * 14.0)); })), Value((13.0 + (num(element(s2_40826, 3.0)) * 6.0))), Value(0.8)})}) : Value(array()))); spread(t77748, (less(h4_40825, Value(0.8), 1) ? listed({listed({Value((num(element(s2_40826, 4.0)) * 40.0)), Value(4.0), Value(0.7)})}) : Value(array()))); Value{t77748}; }); Value pale2_40829 = ({ const Value t77751[] = {Value(225.0), Value(120.0), dark5_40822}; call(G.mix14_4606, undefined, t77751, uint32_t(3)); });
if (less(g_40827, Value(0.0), 2)) {
return undefined;
}
(void)({ const Value t77752 = TX(86); set(x_40817, NM(172), t77752, SITE(48166)); t77752; });
(void)({ const Value t77753 = stars2_40828; ({ const Value t77754[] = {Value(function(w5028, "", 2, {h4_40825, g_40827, s2_40826, pale2_40829, x_40817, k_40819, cx_40820, cy_40821}, 2))}; invoke(t77753, NM(21), SITE(48167), t77754, uint32_t(1)); }); });
if ((less(h4_40825, Value(0.45), 1) && less(u_40824, Value(1.6), 0))) {
{
(void)({ const Value t77755 = glue({TX(89), pale2_40829, TX(1), add(pale2_40829, Value(8.0)), TX(1), add(pale2_40829, Value(12.0)), TX(2680)}); set(x_40817, NM(25), t77755, SITE(48168)); t77755; });
{ double i_40858 = 0.0;
for (; (i_40858 < 34.0); (i_40858 = (i_40858 + 1.0))) {
{
double t_40859 = ({ double t77758 = (num(u_40824) - 0.05); (t77758 - (0.05 * num(({ const Value t77757[] = {Value((i_40858 + 60.0))}; call(G.rand_4611, undefined, t77757, uint32_t(1)); })))); }); const Value t77760 = listOf(element(stars2_40828, ({ double t77759 = i_40858; Jmod(t77759, num(lengthOf(stars2_40828, SITE(48169)))); }))); Value a2_40860 = element(t77760, 0.0); Value b_40861 = element(t77760, 1.0);
if ((t_40859 < 0.0)) {
continue;
}
Value X_40862 = ({ Value t77763 = add(a2_40860, Value(((num(({ const Value t77761[] = {Value(i_40858)}; call(G.rand_4611, undefined, t77761, uint32_t(1)); })) - 0.5) * 26.0))); add(t77763, Value((((num(({ const Value t77762[] = {Value((i_40858 + 9.0))}; call(G.rand_4611, undefined, t77762, uint32_t(1)); })) - 0.5) * 90.0) * t_40859))); }); double Y_40863 = (num(({ Value t77766 = add(b_40861, Value(((num(({ const Value t77764[] = {Value((i_40858 + 5.0))}; call(G.rand_4611, undefined, t77764, uint32_t(1)); })) - 0.3) * 14.0))); add(t77766, Value(((20.0 + (60.0 * num(({ const Value t77765[] = {Value((i_40858 + 12.0))}; call(G.rand_4611, undefined, t77765, uint32_t(1)); })))) * t_40859))); })) - ((320.0 * t_40859) * t_40859)); double r_40864 = ((0.22 + (0.5 * num(({ const Value t77767[] = {Value((i_40858 + 20.0))}; call(G.rand_4611, undefined, t77767, uint32_t(1)); })))) * (1.0 + (1.6 * t_40859))); double q2_40865 = ({ double t77769 = i_40858; (t77769 + (t_40859 * (8.0 + (20.0 * num(({ const Value t77768[] = {Value((i_40858 + 30.0))}; call(G.rand_4611, undefined, t77768, uint32_t(1)); })))))); });
if ((Y_40863 < (-60.0))) {
continue;
}
const Value t77770 = listOf(f5027(X_40862, Value(Y_40863), cx_40820, k_40819, cy_40821)); Value c2_40866 = element(t77770, 0.0); Value d_40867 = element(t77770, 1.0);
(void)({ const Value t77771 = x_40817; invoke(t77771, NM(174), SITE(48170), nullptr, uint32_t(0)); });
{ double n3_40868 = 0.0;
for (; (n3_40868 < 3.0); (n3_40868 = (n3_40868 + 1.0))) {
(void)({ const Value t77773 = x_40817; const Value t77774 = element(t77773, (truthy(n3_40868) ? TX(106) : TX(107))); ({ const Value t77775[] = {add(c2_40866, Value(((std::cos((q2_40865 + (n3_40868 * 2.1))) * r_40864) * num(k_40819)))), add(d_40867, Value(({ double t77776 = ((std::sin((q2_40865 + (n3_40868 * 2.1))) * r_40864) * num(k_40819)); (t77776 * (truthy(n3_40868) ? 1.0 : 0.6)); })))}; call(t77774, t77773, t77775, uint32_t(2)); }); });
} }
(void)({ const Value t77777 = x_40817; invoke(t77777, NM(179), SITE(48171), nullptr, uint32_t(0)); });
(void)({ const Value t77778 = x_40817; invoke(t77778, NM(176), SITE(48172), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// bag 145931
Value w5030(const Call& c) { Globals& G = *now_; (void)c;     Value x_40869 = c[0]; Value w_40870 = c[1]; const Value t77834 = c[2]; needObject(t77834); Value k_40871 = get(t77834, NM(158), SITE(48185)); Value X_40872 = get(t77834, NM(108), SITE(48186)); Value Y_40873 = get(t77834, NM(256), SITE(48187)); Value light5_40874 = get(t77834, NM(286), SITE(48188)); 
if ((((!less(get(get(w_40870, NM(154), SITE(48189)), NM(411), SITE(48190)), Value(1993.0), 3) || !equal(get(get(w_40870, NM(154), SITE(48191)), NM(56), SITE(48192)), TX(2570))) || !equal(get(w_40870, NM(56), SITE(48193)), TX(2679))) || less(({ Value t77836; t77836 = ({ const Value t77837 = get(w_40870, NM(1109), SITE(48194)); if (t77837.none()) goto L77835; get(t77837, NM(1891), SITE(48195)); }); L77835: t77836; }), Value(25.0), 0))) {
return undefined;
}
double u_40875 = (num(get(w_40870, NM(147), SITE(48196))) - 0.015);
if ((u_40875 < 0.0)) {
return undefined;
}
Value f3_40876 = ((u_40875 < 0.035) ? ({ const Value t77838[] = {Value((u_40875 / 0.035))}; call(G.ease10_4607, undefined, t77838, uint32_t(1)); }) : ({ const Value t77839[] = {Value(1.0), Value(0.42), ({ const Value t77840[] = {Value(((u_40875 - 0.1) / 1.1))}; call(G.ease10_4607, undefined, t77840, uint32_t(1)); })}; call(G.mix14_4606, undefined, t77839, uint32_t(3)); })); double R4_40877 = ((33.0 * num(k_40871)) * std::sqrt(num(f3_40876))); Value sag_40878 = ({ const Value t77841[] = {Value(((u_40875 - 0.12) / 1.2))}; call(G.ease10_4607, undefined, t77841, uint32_t(1)); }); Value c2_40879 = ({ const Value t77842 = light5_40874; ({ const Value t77843[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t77842, NM(282), SITE(48197), t77843, uint32_t(1)); }); }); Value d_40880 = ({ const Value t77844 = light5_40874; ({ const Value t77845[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t77844, NM(282), SITE(48198), t77845, uint32_t(1)); }); }); double rx_40881 = (R4_40877 * (1.0 + (0.06 * num(sag_40878)))); double ry_40882 = (R4_40877 * (1.0 - (0.38 * num(sag_40878)))); Value cy_40883 = add(Y_40873, Value(((13.0 * num(k_40871)) * num(sag_40878))));
if ((R4_40877 < 2.0)) {
return undefined;
}
(void)({ const Value t77846 = x_40869; invoke(t77846, NM(31), SITE(48199), nullptr, uint32_t(0)); });
(void)({ const Value t77847 = x_40869; invoke(t77847, NM(174), SITE(48200), nullptr, uint32_t(0)); });
double N8_40884 = 26.0;
{ double i_40886 = 0.0;
for (; (i_40886 <= N8_40884); (i_40886 = (i_40886 + 1.0))) {
{
double a2_40887 = ({ double t77849 = (i_40886 / N8_40884); (t77849 * G.TAU64_4608); }); double q2_40888 = (1.0 + (num(sag_40878) * ((0.05 * std::sin(((a2_40887 * 5.0) + (num(element(get(w_40870, NM(131), SITE(48201)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_40887 * 9.0) + 2.0))))));
(void)({ const Value t77850 = x_40869; const Value t77851 = element(t77850, (truthy(i_40886) ? TX(106) : TX(107))); ({ const Value t77852[] = {add(X_40872, Value(((std::cos(a2_40887) * rx_40881) * q2_40888))), add(cy_40883, Value(((std::sin(a2_40887) * ry_40882) * q2_40888)))}; call(t77851, t77850, t77852, uint32_t(2)); }); });
}
} }
(void)({ const Value t77853 = x_40869; invoke(t77853, NM(179), SITE(48202), nullptr, uint32_t(0)); });
Value g_40885 = ({ const Value t77854 = x_40869; ({ const Value t77855[] = {Value((num(X_40872) - (R4_40877 * 0.25))), Value((num(cy_40883) - (ry_40882 * 0.3))), Value((R4_40877 * 0.1)), X_40872, cy_40883, Value((R4_40877 * 1.12))}; invoke(t77854, NM(42), SITE(48203), t77855, uint32_t(6)); }); });
(void)({ const Value t77856 = g_40885; ({ const Value t77857[] = {Value(0.0), ({ const Value t77858[] = {({ const Value t77859 = c2_40879; ({ const Value t77860[] = {Value(function(w5031, "", 1, {}, 2))}; invoke(t77859, NM(16), SITE(48204), t77860, uint32_t(1)); }); })}; call(G.css8_4616, undefined, t77858, uint32_t(1)); })}; invoke(t77856, NM(43), SITE(48205), t77857, uint32_t(2)); }); });
(void)({ const Value t77861 = g_40885; ({ const Value t77862[] = {Value(0.6), ({ const Value t77863[] = {({ const Value t77864 = c2_40879; ({ const Value t77865[] = {Value(function(w5032, "", 1, {}, 2))}; invoke(t77864, NM(16), SITE(48206), t77865, uint32_t(1)); }); })}; call(G.css8_4616, undefined, t77863, uint32_t(1)); })}; invoke(t77861, NM(43), SITE(48207), t77862, uint32_t(2)); }); });
(void)({ const Value t77866 = g_40885; ({ const Value t77867[] = {Value(1.0), ({ const Value t77868[] = {({ const Value t77869 = d_40880; ({ const Value t77870[] = {Value(function(w5033, "", 1, {}, 2))}; invoke(t77869, NM(16), SITE(48208), t77870, uint32_t(1)); }); })}; call(G.css8_4616, undefined, t77868, uint32_t(1)); })}; invoke(t77866, NM(43), SITE(48209), t77867, uint32_t(2)); }); });
(void)({ const Value t77871 = g_40885; set(x_40869, NM(25), t77871, SITE(48210)); t77871; });
(void)({ const Value t77872 = x_40869; invoke(t77872, NM(176), SITE(48211), nullptr, uint32_t(0)); });
(void)({ const Value t77873 = TX(2683); set(x_40869, NM(173), t77873, SITE(48212)); t77873; });
(void)({ const double t77874 = Jmax(1.0, (0.2 * num(k_40871))); set(x_40869, NM(177), Value(t77874), SITE(48213)); t77874; });
(void)({ const Value t77875 = x_40869; invoke(t77875, NM(178), SITE(48214), nullptr, uint32_t(0)); });
(void)({ const Value t77876 = x_40869; invoke(t77876, NM(305), SITE(48215), nullptr, uint32_t(0)); });
(void)({ const Value t77880 = ({ const Value t77877[] = {({ const Value t77878 = d_40880; ({ const Value t77879[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t77878, NM(16), SITE(48216), t77879, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4616, undefined, t77877, uint32_t(2)); }); set(x_40869, NM(173), t77880, SITE(48217)); t77880; });
(void)({ const double t77881 = Jmax(0.7, (0.16 * num(k_40871))); set(x_40869, NM(177), Value(t77881), SITE(48218)); t77881; });
(void)({ const Value t77882 = x_40869; invoke(t77882, NM(174), SITE(48219), nullptr, uint32_t(0)); });
(void)({ const Value t77883 = x_40869; ({ const Value t77884[] = {X_40872, cy_40883, Value((rx_40881 * 0.78)), Value((ry_40882 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU64_4608)}; invoke(t77883, NM(175), SITE(48220), t77884, uint32_t(7)); }); });
{ double i_40893 = 0.0;
for (; (i_40893 < 8.0); (i_40893 = (i_40893 + 1.0))) {
{
double a2_40894 = (({ double t77886 = (i_40893 / 8.0); (t77886 * G.TAU64_4608); }) + 0.3); double r_40895 = (0.3 + (0.25 * num(({ const Value t77887[] = {Value((i_40893 + 4.0))}; call(G.rand_4611, undefined, t77887, uint32_t(1)); }))));
(void)({ const Value t77888 = x_40869; ({ const Value t77889[] = {add(X_40872, Value(((std::cos(a2_40894) * rx_40881) * 0.96))), add(cy_40883, Value(((std::sin(a2_40894) * ry_40882) * 0.96)))}; invoke(t77888, NM(181), SITE(48221), t77889, uint32_t(2)); }); });
(void)({ const Value t77890 = x_40869; ({ const Value t77891[] = {add(X_40872, Value(((std::cos((a2_40894 + 0.12)) * rx_40881) * 0.7))), add(cy_40883, Value(((std::sin((a2_40894 + 0.12)) * ry_40882) * 0.7))), add(X_40872, Value(((std::cos(a2_40894) * rx_40881) * num(({ const Value t77892[] = {Value(0.86), Value(r_40895), sag_40878}; call(G.mix14_4606, undefined, t77892, uint32_t(3)); }))))), add(cy_40883, Value(((std::sin(a2_40894) * ry_40882) * num(({ const Value t77893[] = {Value(0.86), Value(r_40895), sag_40878}; call(G.mix14_4606, undefined, t77893, uint32_t(3)); })))))}; invoke(t77890, NM(227), SITE(48222), t77891, uint32_t(4)); }); });
}
} }
(void)({ const Value t77894 = x_40869; invoke(t77894, NM(178), SITE(48223), nullptr, uint32_t(0)); });
(void)({ const Value t77895 = x_40869; invoke(t77895, NM(38), SITE(48224), nullptr, uint32_t(0)); });
return undefined;
}
// ok 157014
Value w5212(const Call& c) { (void)c;      
return Value(true);
}
// function 157102
Value w5218(const Call& c) { (void)c;   const Value keep4_41640 = c.fn->held_()[0]; Box* money2_41281 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_41638 = c.fn->held_()[2]; const Value at15_41639 = c.fn->held_()[3];  Value x_41641 = c[0]; 
return made(SHAPE(773), {(truthy(({ const bool t79504 = equal(get(x_41641, NM(49), SITE(49669)), TX(55)); !t79504 ? Value(t79504) : keep4_41640; })) ? get(get(x_41641, NM(668), SITE(49666)), NM(64), SITE(49667)) : get(x_41641, NM(64), SITE(49668))), get(x_41641, NM(37), SITE(49670)), (truthy(({ const Value t79514 = ({ const bool t79513 = equal(get(x_41641, NM(49), SITE(49683)), TX(55)); !t79513 ? Value(t79513) : keep4_41640; }); !truthy(t79514) ? t79514 : Value(!truthy(get(get(x_41641, NM(668), SITE(49684)), NM(2021), SITE(49685)))); })) ? TX(2) : ({ const Value t79511 = ({ const Value t79509 = listed({(truthy(get((truthy(({ const bool t79507 = equal(get(x_41641, NM(49), SITE(49675)), TX(55)); !t79507 ? Value(t79507) : keep4_41640; })) ? get(x_41641, NM(668), SITE(49674)) : x_41641), NM(496), SITE(49676))) ? ({ const Value t79505[] = {get((truthy(({ const bool t79506 = equal(get(x_41641, NM(49), SITE(49672)), TX(55)); !t79506 ? Value(t79506) : keep4_41640; })) ? get(x_41641, NM(668), SITE(49671)) : x_41641), NM(496), SITE(49673))}; call(money2_41281->v, undefined, t79505, uint32_t(1)); }) : TX(2)), f5216(get((truthy(({ const bool t79508 = equal(get(x_41641, NM(49), SITE(49678)), TX(55)); !t79508 ? Value(t79508) : keep4_41640; })) ? get(x_41641, NM(668), SITE(49677)) : x_41641), NM(2021), SITE(49679)))}); ({ const Value t79510[] = {global(NM(519), SITE(49680))}; invoke(t79509, NM(52), SITE(49681), t79510, uint32_t(1)); }); }); ({ const Value t79512[] = {TX(2726)}; invoke(t79511, NM(17), SITE(49682), t79512, uint32_t(1)); }); })), ({ const Value t79515 = done2_41638; ({ const Value t79516[] = {get(x_41641, NM(49), SITE(49686))}; invoke(t79515, NM(292), SITE(49687), t79516, uint32_t(1)); }); }), Value(equal(get(x_41641, NM(49), SITE(49688)), at15_41639))});
}
// telling 158122
Value f5231(Value D10_41667) { 
Box* n3_41668 = box();
Box* ctx_41669 = box();
Box* waiting_41671 = box();
Box* CATCH_41672 = box();
Box* TELL_41673 = box();
Box* SPARE_41674 = box();
Box* FIXED_41675 = box();
Box* begin4_41677 = box();
begin4_41677->v = Value(function(w5234, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_41672), 0), D10_41667, Value(reinterpret_cast<uint64_t>(SPARE_41674), 0), Value(reinterpret_cast<uint64_t>(TELL_41673), 0), Value(reinterpret_cast<uint64_t>(FIXED_41675), 0)}, 0));
Value answer3_41681 = Value(function(w5235, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), D10_41667, Value(reinterpret_cast<uint64_t>(n3_41668), 0)}, 0));
Value late3_41682 = Value(function(w5236, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_41671), 0), Value(reinterpret_cast<uint64_t>(ctx_41669), 0), D10_41667, Value(reinterpret_cast<uint64_t>(n3_41668), 0)}, 0));
Value week2_41684 = Value(function(w5238, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_41677), 0), Value(reinterpret_cast<uint64_t>(ctx_41669), 0), D10_41667, Value(reinterpret_cast<uint64_t>(CATCH_41672), 0), Value(reinterpret_cast<uint64_t>(SPARE_41674), 0), Value(reinterpret_cast<uint64_t>(TELL_41673), 0), Value(reinterpret_cast<uint64_t>(FIXED_41675), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0)}, 0));
Value hear2_41685 = Value(function(w5239, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 0));
Value bark2_41687 = Value(function(w5242, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 0));
Value known4_41688 = Value(function(w5248, "known4", 1, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 0));
n3_41668->v = Value(function(w5250, "n3", 1, {D10_41667}, 2));
ctx_41669->v = Value(function(w5251, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2));
Value run9_41670 = Value(function(w5255, "run9", 1, {}, 2));
waiting_41671->v = Value(function(w5256, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_41668), 0), Value(reinterpret_cast<uint64_t>(ctx_41669), 0), D10_41667}, 2));
CATCH_41672->v = Value(14.0); TELL_41673->v = listed({TX(3011), TX(3012), TX(3013), TX(3014), TX(3015)}); SPARE_41674->v = listed({TX(3016), TX(204), TX(3017), TX(2793), TX(3018), TX(3019), TX(3020), TX(2528), TX(3021)}); FIXED_41675->v = made(SHAPE(776), {Value(5.0), Value(15.0)});
Value text2_41678 = Value(function(w5258, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), run9_41670, Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2));
Value scene3_41679 = Value(function(w5259, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), text2_41678, Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667, run9_41670}, 2));
Value after_41680 = Value(function(w5261, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2));
Value heard_41686 = Value(function(w5262, "heard", 1, {}, 2));
Value TRIPS_41689 = listed({listed({TX(35), TX(204)}), listed({TX(34), TX(136)}), listed({TX(57), TX(42)}), listed({TX(74), TX(33)})});
Value away3_41690 = Value(function(w5264, "away3", 2, {D10_41667, TRIPS_41689}, 2));
Value x__41691 = made(SHAPE(777), {n3_41668->v, waiting_41671->v, text2_41678, scene3_41679, after_41680, answer3_41681, late3_41682, week2_41684, begin4_41677->v, hear2_41685, heard_41686, bark2_41687, known4_41688, away3_41690, Value(function(w5265, "short", 1, {}, 2)), Value(function(w5266, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2)), Value(function(w5267, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2)), Value(function(w5268, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_41669), 0), Value(reinterpret_cast<uint64_t>(n3_41668), 0), D10_41667}, 2)), ctx_41669->v});
return x__41691;
}
// function 158792
Value w5299(const Call& c) { (void)c;     Value x_41938 = c[0]; Value y_41939 = c[1]; 
return Value(({ const double t80222 = ({ Value t80220 = get(y_41939, NM(2094), SITE(50325)); (num(t80220) - num(get(x_41938, NM(2094), SITE(50326)))); }); truthy(t80222) ? t80222 : ({ Value t80221 = get(y_41939, NM(2122), SITE(50327)); (num(t80221) - num(get(x_41938, NM(2122), SITE(50328)))); }); }));
}
// settleIn 160593
Value f5425(Value s2_42356, Value res_42357) { Globals& G = *now_; 
Value e_42358 = get(s2_42356, NM(2098), SITE(51769));
(void)({ const Value t81744[] = {({ const Value t81745 = e_42358; !truthy(t81745) ? t81745 : Value(equal(get(e_42358, NM(1807), SITE(51770)), TX(553))); }), TX(3381)}; call(G.need2_5128, undefined, t81744, uint32_t(2)); });
(void)({ const Value t81746 = Value(array()); set(s2_42356, NM(2110), t81746, SITE(51771)); t81746; });
(void)({ const Value t81747 = null; set(e_42358, NM(2045), t81747, SITE(51772)); t81747; });
Value car3_42359 = ({ const Value t81748[] = {s2_42356}; call(G.carOf_5152, undefined, t81748, uint32_t(1)); }); Value start3_42360 = f5414(s2_42356, car3_42359); Value notes_42361 = ({ const Value t81749 = Value(array()); set(e_42358, NM(1780), t81749, SITE(51773)); t81749; }); Value me_42362 = made(SHAPE(800), {Value(({ const double t81750 = num(get(res_42357, NM(1496), SITE(51774))); truthy(t81750) ? t81750 : 0.0; })), (looseEqual(get(res_42357, NM(2115), SITE(51776)), null) ? null : Value(num(get(res_42357, NM(2115), SITE(51775))))), get(e_42358, NM(2117), SITE(51777))});
(void)({ const double t81751 = 0.0; set(e_42358, NM(1297), Value(t81751), SITE(51778)); t81751; });
(void)({ const Value t81752 = get(e_42358, NM(1977), SITE(51779)); ({ const Value t81753[] = {({ Obj* t81754 = object(3); copyInto(t81754, me_42362); t81754->put(NM(1923), ({ const Value t81755 = get(res_42357, NM(1923), SITE(51780)); !t81755.none() ? t81755 : null; })); t81754->put(NM(1047), get(e_42358, NM(1047), SITE(51781))); Value{t81754}; })}; invoke(t81752, NM(2), SITE(51782), t81753, uint32_t(1)); }); });
({ const Value t81756 = get(s2_42356, NM(1977), SITE(51783)); const Value t81758 = get(t81756, NM(1476), SITE(51784)); const double t81759 = (num(t81758) + 1.0); set(t81756, NM(1476), Value(t81759), SITE(51785)); t81759; });
({ const Value t81760 = car3_42359; const Value t81762 = get(t81760, NM(1476), SITE(51786)); const double t81763 = (num(t81762) + 1.0); set(t81760, NM(1476), Value(t81763), SITE(51787)); t81763; });
(void)({ const Value t81764[] = {car3_42359, Value(0.005)}; call(G.learn_5074, undefined, t81764, uint32_t(2)); });
if (truthy(get(car3_42359, NM(1996), SITE(51788)))) {
({ const Value t81765 = car3_42359; const Value t81767 = get(t81765, NM(1996), SITE(51789)); const double t81768 = (num(t81767) + 1.0); set(t81765, NM(1996), Value(t81768), SITE(51790)); t81768; });
}
bool race_42363 = equal(get(e_42358, NM(1047), SITE(51791)), TX(3070));
if (race_42363) {
(void)({ const bool t81769 = (!equal(get(e_42358, NM(1983), SITE(51792)), Value(false)) && equal(get(res_42357, NM(107), SITE(51793)), Value(2.0))); set(e_42358, NM(1983), Value(t81769), SITE(51794)); t81769; });
}
Value hurt_42364 = f5426(s2_42356, e_42358, car3_42359, res_42357, start3_42360, notes_42361);
if (!looseEqual(get(me_42362, NM(2115), SITE(51795)), null)) {
{
(void)({ const Value t81770 = get(car3_42359, NM(1977), SITE(51796)); ({ const Value t81771[] = {({ Obj* t81772 = object(7); t81772->put(NM(232), get(e_42358, NM(1360), SITE(51797))); t81772->put(NM(2115), ({ const Value t81773[] = {get(me_42362, NM(2115), SITE(51798))}; call(G.r3_4939, undefined, t81773, uint32_t(1)); })); t81772->put(NM(1496), ({ const Value t81774[] = {get(me_42362, NM(1496), SITE(51799))}; call(G.r3_4939, undefined, t81774, uint32_t(1)); })); t81772->put(NM(4), ({ const Value t81775[] = {s2_42356}; call(G.stamp2_5055, undefined, t81775, uint32_t(1)); })); t81772->put(NM(140), Value((truthy(get(hurt_42364, NM(932), SITE(51800))) ? 1.0 : 0.0))); t81772->put(NM(77), get(start3_42360, NM(208), SITE(51801))); copyInto(t81772, (truthy(({ const Value t81777[] = {e_42358}; call(G.groundOf_5042, undefined, t81777, uint32_t(1)); })) ? made(SHAPE(848), {({ const Value t81776[] = {e_42358}; call(G.groundOf_5042, undefined, t81776, uint32_t(1)); })}) : Value(object()))); Value{t81772}; })}; invoke(t81770, NM(2), SITE(51802), t81771, uint32_t(1)); }); });
if (less(lengthOf(get(car3_42359, NM(1977), SITE(51803)), SITE(51804)), Value(14.0), 1)) {
(void)({ const Value t81778 = get(car3_42359, NM(1977), SITE(51805)); invoke(t81778, NM(257), SITE(51806), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t81781 = (((!truthy(get(e_42358, NM(2166), SITE(51807))) && equal(get(e_42358, NM(1360), SITE(51808)), Value(2.0))) && !truthy(get(e_42358, NM(937), SITE(51809)))) && !truthy(({ const Value t81779[] = {e_42358}; call(G.groundOf_5042, undefined, t81779, uint32_t(1)); }))); !t81781 ? Value(t81781) : ({ const Value t81780[] = {e_42358}; call(G.atHome_5045, undefined, t81780, uint32_t(1)); }); }))) {
(void)({ Value t81786 = get(s2_42356, NM(344), SITE(51813)); Value t81787 = get(car3_42359, NM(135), SITE(51814)); ({ const double t81785 = ({ Value t81784 = ({ const Value t81783 = ({ Value t81782 = get(s2_42356, NM(344), SITE(51810)); element(t81782, get(car3_42359, NM(135), SITE(51811))); }); !t81783.none() ? t81783 : Value(99.0); }); Jmin(num(t81784), num(get(me_42362, NM(2115), SITE(51812)))); }); put(t81786, t81787, Value(t81785)); t81785; }); });
}
if (equal(get(e_42358, NM(1360), SITE(51815)), Value(2.0))) {
{
Value at15_42368 = (truthy(({ const Value t81790[] = {e_42358}; call(G.atHome_5045, undefined, t81790, uint32_t(1)); })) ? get(get(s2_42356, NM(1977), SITE(51816)), NM(2070), SITE(51817)) : (!truthy(get(e_42358, NM(381), SITE(51821))) ? ({ const Value t81789 = get(s2_42356, NM(1977), SITE(51820)); Value t81788 = get(t81789, NM(352), SITE(51818)); if (!truthy(t81788)) { t81788 = Value(object()); set(t81789, NM(352), t81788, SITE(51819)); } t81788; }) : null)); Value b_42369 = ({ Value t81792; t81792 = ({ const Value t81793 = at15_42368; if (t81793.none()) goto L81791; element(t81793, get(car3_42359, NM(135), SITE(51822))); }); L81791: t81792; });
if (truthy(({ const Value t81794 = at15_42368; !truthy(t81794) ? t81794 : Value((!truthy(b_42369) || less(get(me_42362, NM(2115), SITE(51823)), b_42369, 0))); }))) {
(void)({ Value t81797 = get(car3_42359, NM(135), SITE(51825)); ({ const Value t81796 = ({ const Value t81795[] = {get(me_42362, NM(2115), SITE(51824))}; call(G.r3_4939, undefined, t81795, uint32_t(1)); }); put(at15_42368, t81797, t81796); t81796; }); });
}
(void)f5360(s2_42356, TX(3221), made(SHAPE(849), {get(car3_42359, NM(135), SITE(51826)), get(me_42362, NM(2115), SITE(51827))}));
}
}
}
}
if (truthy(({ const bool t81798 = less(get(e_42358, NM(1360), SITE(51828)), Value(0.0), 1); t81798 ? Value(t81798) : get(e_42358, NM(1347), SITE(51829)); }))) {
{
for (Walk t81799(get(car3_42359, NM(1976), SITE(51830))); t81799.next();) { Value x_42370 = t81799.now();
if (truthy(({ const Value t81809 = ({ const Value t81807 = ({ const bool t81805 = !truthy(get(x_42370, NM(1960), SITE(51831))); !t81805 ? Value(t81805) : ({ const bool t81804 = less(({ const Value t81800 = get(x_42370, NM(251), SITE(51832)); !t81800.none() ? t81800 : Value(1.0); }), Value(0.6), 3); t81804 ? Value(t81804) : ({ const bool t81803 = less(({ const Value t81801 = get(car3_42359, NM(2036), SITE(51833)); truthy(t81801) ? t81801 : Value(0.0); }), Value(20.0), 3); !t81803 ? Value(t81803) : ({ const Value t81802[] = {car3_42359, x_42370}; call(G.plain10_5083, undefined, t81802, uint32_t(2)); }); }); }); }); !truthy(t81807) ? t81807 : Value(equal(get(({ Value t81806 = G.FAULTS_4974; element(t81806, get(x_42370, NM(196), SITE(51834))); }), NM(1767), SITE(51835)), TX(2243))); }); !truthy(t81809) ? t81809 : ({ const Value t81808[] = {s2_42356, Value(0.5)}; call(G.hit_4948, undefined, t81808, uint32_t(2)); }); }))) {
{
(void)({ const bool t81810 = true; set(x_42370, NM(1960), Value(t81810), SITE(51836)); t81810; });
if (!truthy(get(hurt_42364, NM(2194), SITE(51837)))) {
(void)({ const Value t81811 = notes_42361; ({ const Value t81812[] = {get(({ const Value t81813[] = {get(x_42370, NM(196), SITE(51838)), get(car3_42359, NM(135), SITE(51839))}; call(G.faultOf_4984, undefined, t81813, uint32_t(2)); }), NM(154), SITE(51840))}; invoke(t81811, NM(2), SITE(51841), t81812, uint32_t(1)); }); });
}
}
}
}
}
}
if (!truthy(get(e_42358, NM(937), SITE(51842)))) {
(void)f5302(s2_42356, car3_42359, 1.0);
}
if (equal(get(e_42358, NM(56), SITE(51843)), TX(3272))) {
(void)({ Value t81816 = get(s2_42356, NM(1990), SITE(51844)); ({ const Value t81815 = ({ const Value t81814[] = {s2_42356}; call(G.stamp2_5055, undefined, t81814, uint32_t(1)); }); set(t81816, NM(1154), t81815, SITE(51845)); t81815; }); });
}
Value dead2_42365 = get(hurt_42364, NM(2195), SITE(51846));
if (equal(get(e_42358, NM(1047), SITE(51847)), TX(3382))) {
{
({ const Value t81817 = e_42358; const Value t81819 = get(t81817, NM(2154), SITE(51848)); const double t81820 = (num(t81819) - 1.0); set(t81817, NM(2154), Value(t81820), SITE(51849)); t81820; });
(void)({ const Value t81821 = TX(3360); set(e_42358, NM(1807), t81821, SITE(51850)); t81821; });
(void)({ const Value t81825 = (looseEqual(get(me_42362, NM(2115), SITE(51856)), null) ? TX(3383) : glue({({ const Value t81822[] = {get(me_42362, NM(2115), SITE(51851)), Value(3.0)}; call(G.sec5_4943, undefined, t81822, uint32_t(2)); }), (truthy(get(res_42357, NM(1923), SITE(51852))) ? TX(2) : TX(2)), TX(3384), (less(get(me_42362, NM(1496), SITE(51855)), Value(0.0), 0) ? add(TX(3385), ({ const Value t81823[] = {Value((-num(get(me_42362, NM(1496), SITE(51853))))), Value(3.0)}; call(G.sec5_4943, undefined, t81823, uint32_t(2)); })) : ({ const Value t81824[] = {get(me_42362, NM(1496), SITE(51854)), Value(3.0)}; call(G.sec5_4943, undefined, t81824, uint32_t(2)); })), TX(2846)})); set(e_42358, NM(2196), t81825, SITE(51857)); t81825; });
if (truthy(({ const Value t81826 = get(e_42358, NM(2116), SITE(51858)); !truthy(t81826) ? t81826 : Value(!looseEqual(get(me_42362, NM(2115), SITE(51859)), null)); }))) {
(void)({ const Value t81830 = ({ const Value t81827[] = {e_42358, ({ const Value t81828[] = {car3_42359, get(e_42358, NM(1360), SITE(51860)), ({ const Value t81829[] = {e_42358}; call(G.groundOf_5042, undefined, t81829, uint32_t(1)); })}; call(G.expected_5049, undefined, t81828, uint32_t(3)); })}; call(G.clampDial_5168, undefined, t81827, uint32_t(2)); }); set(e_42358, NM(2117), t81830, SITE(51861)); t81830; });
}
if (truthy(dead2_42365)) {
{
(void)({ const Value t81831 = get(e_42358, NM(2102), SITE(51862)); ({ const Value t81832[] = {dead2_42365}; invoke(t81831, NM(2), SITE(51863), t81832, uint32_t(1)); }); });
(void)({ const Value t81833 = TX(3386); set(e_42358, NM(1807), t81833, SITE(51864)); t81833; });
(void)({ const bool t81834 = false; set(e_42358, NM(2197), Value(t81834), SITE(51865)); t81834; });
(void)({ const bool t81835 = true; set(e_42358, NM(1994), Value(t81835), SITE(51866)); t81835; });
}
} else {
if ((equal(get(e_42358, NM(56), SITE(51867)), TX(3272)) && less(get(e_42358, NM(2154), SITE(51868)), Value(0.0), 2))) {
(void)f5436(s2_42356);
}
}
return undefined;
}
}
if (equal(get(e_42358, NM(56), SITE(51869)), TX(3270))) {
{
(void)f5435(s2_42356, e_42358, car3_42359, me_42362, dead2_42365);
return undefined;
}
}
Value o_42366 = ({ const Value t81836[] = {me_42362, get(e_42358, NM(2046), SITE(51870)), made(SHAPE(850), {get(e_42358, NM(2116), SITE(51871)), get(e_42358, NM(953), SITE(51872)), get(e_42358, NM(882), SITE(51873))})}; call(G.decide_7182, undefined, t81836, uint32_t(3)); });
if (truthy(({ const Value t81838 = ({ const Value t81837 = get(e_42358, NM(785), SITE(51874)); !truthy(t81837) ? t81837 : Value(equal(get(e_42358, NM(2163), SITE(51875)), TX(3366))); }); !truthy(t81838) ? t81838 : get(o_42366, NM(284), SITE(51876)); }))) {
{
(void)({ const bool t81839 = true; set(e_42358, NM(2198), Value(t81839), SITE(51877)); t81839; });
}
}
({ const Value t81840 = get(s2_42356, NM(1977), SITE(51878)); const Value t81842 = get(t81840, NM(989), SITE(51879)); const double t81843 = (num(t81842) + 1.0); set(t81840, NM(989), Value(t81843), SITE(51880)); t81843; });
if (less(get(me_42362, NM(1496), SITE(51881)), Value(0.0), 0)) {
({ const Value t81844 = get(s2_42356, NM(1977), SITE(51882)); const Value t81846 = get(t81844, NM(2103), SITE(51883)); const double t81847 = (num(t81846) + 1.0); set(t81844, NM(2103), Value(t81847), SITE(51884)); t81847; });
}
if ((!truthy(get(o_42366, NM(284), SITE(51885))) && (equal(get(o_42366, NM(2118), SITE(51886)), TX(3083)) || equal(get(o_42366, NM(2118), SITE(51887)), TX(3082))))) {
({ const Value t81848 = get(s2_42356, NM(1977), SITE(51888)); const Value t81850 = get(t81848, NM(2104), SITE(51889)); const double t81851 = (num(t81850) + 1.0); set(t81848, NM(2104), Value(t81851), SITE(51890)); t81851; });
}
(void)f5360(s2_42356, ((less(get(me_42362, NM(1496), SITE(51891)), Value(0.0), 0) || (!truthy(get(o_42366, NM(284), SITE(51892))) && equal(get(o_42366, NM(2118), SITE(51893)), TX(3083)))) ? TX(3222) : TX(3217)), undefined);
if (equal(get(e_42358, NM(56), SITE(51894)), TX(569))) {
{
(void)({ Value t81853 = get(s2_42356, NM(1990), SITE(51896)); ({ const Value t81852 = get(e_42358, NM(2121), SITE(51895)); set(t81853, NM(2184), t81852, SITE(51897)); t81852; }); });
(void)({ Value t81861 = get(s2_42356, NM(1990), SITE(51904)); ({ const double t81860 = ({ Value t81859 = ({ const Value t81854 = get(get(s2_42356, NM(1990), SITE(51898)), NM(2185), SITE(51899)); !t81854.none() ? t81854 : Value(0.0); }); Jmax(num(t81859), num(({ const Value t81857 = ({ const Value t81855 = global(NM(50), SITE(51900)); ({ const Value t81856[] = {G.CLASSES_4988}; invoke(t81855, NM(458), SITE(51901), t81856, uint32_t(1)); }); }); ({ const Value t81858[] = {get(e_42358, NM(2121), SITE(51902))}; invoke(t81857, NM(372), SITE(51903), t81858, uint32_t(1)); }); }))); }); set(t81861, NM(2185), Value(t81860), SITE(51905)); t81860; }); });
}
}
if (truthy(({ const Value t81862[] = {get(e_42358, NM(2163), SITE(51906))}; call(G.isRival_5059, undefined, t81862, uint32_t(1)); }))) {
(void)({ Value t81863 = get(e_42358, NM(2163), SITE(51907)); f5432(s2_42356, t81863, get(o_42366, NM(284), SITE(51908)), car3_42359, e_42358); });
}
(void)({ const Value t81864 = o_42366; set(e_42358, NM(1227), t81864, SITE(51909)); t81864; });
(void)({ const Value t81865 = get(e_42358, NM(15), SITE(51910)); set(e_42358, NM(2199), t81865, SITE(51911)); t81865; });
(void)({ const Value t81866 = f5433(s2_42356, e_42358, me_42362, o_42366); set(e_42358, NM(2196), t81866, SITE(51912)); t81866; });
(void)({ const Value t81872 = (truthy(({ const Value t81871 = ({ const Value t81870[] = {get(e_42358, NM(2163), SITE(51918))}; call(G.isRival_5059, undefined, t81870, uint32_t(1)); }); !truthy(t81871) ? t81871 : Value(!truthy(get(e_42358, NM(2171), SITE(51919)))); })) ? ({ const Value t81867 = G.TALE_5208; ({ const Value t81868[] = {s2_42356, get(e_42358, NM(2163), SITE(51913)), (truthy(get(o_42366, NM(284), SITE(51914))) ? TX(2142) : TX(2421)), ({ Value t81869 = get(s2_42356, NM(2014), SITE(51915)); element(t81869, get(e_42358, NM(2163), SITE(51916))); })}; invoke(t81867, NM(222), SITE(51917), t81868, uint32_t(4)); }); }) : TX(2)); set(e_42358, NM(2177), t81872, SITE(51920)); t81872; });
if (truthy(get(o_42366, NM(284), SITE(51921)))) {
{
({ const Value t81873 = get(s2_42356, NM(1977), SITE(51922)); const Value t81875 = get(t81873, NM(2071), SITE(51923)); const double t81876 = (num(t81875) + 1.0); set(t81873, NM(2071), Value(t81876), SITE(51924)); t81876; });
({ const Value t81877 = e_42358; const Value t81879 = get(t81877, NM(2071), SITE(51925)); const double t81880 = (num(t81879) + 1.0); set(t81877, NM(2071), Value(t81880), SITE(51926)); t81880; });
(void)({ const Value t81881 = get(e_42358, NM(847), SITE(51927)); ({ const Value t81882[] = {get(e_42358, NM(2163), SITE(51928))}; invoke(t81881, NM(2), SITE(51929), t81882, uint32_t(1)); }); });
(void)f5360(s2_42356, TX(3219), undefined);
if (truthy(({ const Value t81883[] = {get(e_42358, NM(2163), SITE(51930))}; call(G.isRival_5059, undefined, t81883, uint32_t(1)); }))) {
(void)f5360(s2_42356, TX(3220), made(SHAPE(851), {get(e_42358, NM(2163), SITE(51931))}));
}
(void)({ const Value t81884[] = {s2_42356, Value((less(get(s2_42356, NM(64), SITE(51932)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_5022, undefined, t81884, uint32_t(2)); });
if (equal(get(e_42358, NM(56), SITE(51933)), TX(569))) {
(void)({ const Value t81885[] = {s2_42356, e_42358, TX(2925), Value(10.0)}; call(G.gain_5165, undefined, t81885, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t81886 = get(o_42366, NM(2118), SITE(51934)); set(e_42358, NM(1767), t81886, SITE(51935)); t81886; });
if (equal(get(e_42358, NM(56), SITE(51936)), TX(569))) {
(void)({ const Value t81887[] = {s2_42356, e_42358, get(e_42358, NM(2163), SITE(51937)), Value(10.0)}; call(G.gain_5165, undefined, t81887, uint32_t(4)); });
}
}
}
if (truthy(dead2_42365)) {
{
(void)({ const Value t81888 = get(e_42358, NM(2102), SITE(51938)); ({ const Value t81889[] = {dead2_42365}; invoke(t81888, NM(2), SITE(51939), t81889, uint32_t(1)); }); });
(void)({ const bool t81890 = true; set(e_42358, NM(1994), Value(t81890), SITE(51940)); t81890; });
}
}
bool last4_42367 = ({ Value t81891 = get(e_42358, NM(15), SITE(51941)); less(t81891, get(e_42358, NM(989), SITE(51942)), 3); });
if (truthy(({ const Value t81893 = ({ const Value t81892 = get(o_42366, NM(284), SITE(51943)); !truthy(t81892) ? t81892 : Value(!last4_42367); }); !truthy(t81893) ? t81893 : Value(!truthy(dead2_42365)); }))) {
{
(void)({ const Value t81894 = TX(3377); set(e_42358, NM(1807), t81894, SITE(51944)); t81894; });
return undefined;
}
}
if (truthy(({ const Value t81895 = get(o_42366, NM(284), SITE(51945)); !truthy(t81895) ? t81895 : Value(last4_42367); }))) {
{
(void)({ const bool t81896 = true; set(e_42358, NM(2186), Value(t81896), SITE(51946)); t81896; });
(void)({ const Value t81897 = TX(3387); set(e_42358, NM(1807), t81897, SITE(51947)); t81897; });
}
} else {
if (truthy(get(o_42366, NM(284), SITE(51948)))) {
{
(void)({ const Value t81898 = TX(3387); set(e_42358, NM(1807), t81898, SITE(51949)); t81898; });
(void)({ const Value t81899 = get(e_42358, NM(2102), SITE(51950)); ({ const Value t81900[] = {TX(3388)}; invoke(t81899, NM(2), SITE(51951), t81900, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t81901 = TX(3386); set(e_42358, NM(1807), t81901, SITE(51952)); t81901; });
(void)({ const bool t81903 = ((((!!truthy(get(e_42358, NM(2155), SITE(51953))) && equal(get(e_42358, NM(15), SITE(51954)), Value(1.0))) && !truthy(get(e_42358, NM(2183), SITE(51955)))) && !truthy(dead2_42365)) && ({ Value t81902 = get(s2_42356, NM(1950), SITE(51956)); less(t81902, get(e_42358, NM(2155), SITE(51957)), 3); })); set(e_42358, NM(2197), Value(t81903), SITE(51958)); t81903; });
if (last4_42367) {
(void)({ const bool t81904 = true; set(e_42358, NM(2200), Value(t81904), SITE(51959)); t81904; });
}
}
}
}
if ((equal(get(e_42358, NM(1807), SITE(51960)), TX(3387)) || !truthy(get(e_42358, NM(2197), SITE(51961))))) {
(void)({ const bool t81905 = false; set(e_42358, NM(2197), Value(t81905), SITE(51962)); t81905; });
}
return undefined;
}
// story 161029
Value f5448(Value s2_42481, Value e_42482, Value car3_42483, Value got_42484) { Globals& G = *now_; 
Value beat3_42485 = ({ const Value t82430 = ({ const Value t82428 = get(e_42482, NM(847), SITE(52509)); ({ const Value t82429[] = {Value(function(w5449, "", 1, {}, 2))}; invoke(t82428, NM(52), SITE(52510), t82429, uint32_t(1)); }); }); ({ const Value t82431[] = {Value(function(w5450, "", 1, {s2_42481}, 2))}; invoke(t82430, NM(16), SITE(52511), t82431, uint32_t(1)); }); }); Value who4_42486 = (truthy(lengthOf(beat3_42485, SITE(52517))) ? glue({TX(3547), (less(lengthOf(beat3_42485, SITE(52516)), Value(2.0), 1) ? ({ Value t82438 = add(({ const Value t82434 = ({ const Value t82432 = beat3_42485; ({ const Value t82433[] = {Value(0.0), Value((-1.0))}; invoke(t82432, NM(226), SITE(52512), t82433, uint32_t(2)); }); }); ({ const Value t82435[] = {TX(2726)}; invoke(t82434, NM(17), SITE(52513), t82435, uint32_t(1)); }); }), TX(3548)); add(t82438, ({ const Value t82436 = beat3_42485; ({ const Value t82437[] = {Value((-1.0))}; invoke(t82436, NM(53), SITE(52514), t82437, uint32_t(1)); }); })); }) : ({ const Value t82439 = beat3_42485; ({ const Value t82440[] = {TX(3548)}; invoke(t82439, NM(17), SITE(52515), t82440, uint32_t(1)); }); }))}) : TX(2)); Value o_42487 = get(e_42482, NM(1227), SITE(52518)); Value opp_42488 = ({ const Value t82442 = get(e_42482, NM(2163), SITE(52519)); !truthy(t82442) ? t82442 : ({ const Value t82441[] = {s2_42481, get(e_42482, NM(2163), SITE(52520))}; call(G.nameOf_5061, undefined, t82441, uint32_t(2)); }); }); Value t_42489 = ({ const Value t82445 = ({ const Value t82443 = get(e_42482, NM(1977), SITE(52521)); ({ const Value t82444[] = {Value((-1.0))}; invoke(t82443, NM(53), SITE(52522), t82444, uint32_t(1)); }); }); truthy(t82445) ? t82445 : Value(object()); }); Value whose2_42490 = (truthy(get(e_42482, NM(60), SITE(52532))) ? glue({TX(3517), get(({ Value t82446 = G.RIVALS_5005; element(t82446, get(e_42482, NM(984), SITE(52523))); }), NM(140), SITE(52524)), TX(3125), ({ const Value t82447[] = {get(car3_42483, NM(135), SITE(52525))}; call(G.carName_4958, undefined, t82447, uint32_t(1)); })}) : (truthy(get(car3_42483, NM(2015), SITE(52531))) ? glue({TX(3549), ({ const Value t82448[] = {get(car3_42483, NM(135), SITE(52526))}; call(G.carName_4958, undefined, t82448, uint32_t(1)); })}) : (({ Value t82451 = get(get(s2_42481, NM(1990), SITE(52528)), NM(2214), SITE(52529)); !equal(t82451, get(car3_42483, NM(49), SITE(52530))); }) ? glue({TX(3517), ({ const Value t82449[] = {get(car3_42483, NM(135), SITE(52527)), ({ const Value t82450[] = {e_42482, car3_42483}; call(G.foreign_4964, undefined, t82450, uint32_t(2)); })}; call(G.the_4962, undefined, t82449, uint32_t(2)); })}) : TX(2)))); Value title_42491 = add((equal(get(e_42482, NM(56), SITE(52543)), TX(569)) ? glue({get(({ Value t82452 = G.CLASSES_4988; element(t82452, get(e_42482, NM(2121), SITE(52533))); }), NM(64), SITE(52534)), TX(3550), Value((num(get(s2_42481, NM(1965), SITE(52535))) / 2.0))}) : (equal(get(e_42482, NM(56), SITE(52542)), TX(3300)) ? get(e_42482, NM(64), SITE(52536)) : (equal(get(e_42482, NM(56), SITE(52541)), TX(3071)) ? get(e_42482, NM(64), SITE(52537)) : glue({TX(3287), ({ const Value t82454 = get(({ Value t82453 = G.GROUPS2_4990; element(t82453, get(e_42482, NM(2156), SITE(52538))); }), NM(64), SITE(52539)); invoke(t82454, NM(2043), SITE(52540), nullptr, uint32_t(0)); })})))), whose2_42490);
if (!truthy(get(car3_42483, NM(2015), SITE(52544)))) {
(void)({ Value t82456 = get(s2_42481, NM(1990), SITE(52546)); ({ const Value t82455 = get(car3_42483, NM(49), SITE(52545)); set(t82456, NM(2214), t82455, SITE(52547)); t82455; }); });
}
Value first3_42492 = (truthy(get(e_42482, NM(2183), SITE(52549))) ? glue({TX(3551), get(e_42482, NM(2183), SITE(52548)), TX(3552), ({ const Value t82457[] = {who4_42486}; call(G.low6_5016, undefined, t82457, uint32_t(1)); })}) : who4_42486);
Value m3_42493 = (truthy(({ const Value t82459[] = {get(e_42482, NM(2163), SITE(52552))}; call(G.isRival_5059, undefined, t82459, uint32_t(1)); })) ? ({ Value t82458 = get(s2_42481, NM(2014), SITE(52550)); element(t82458, get(e_42482, NM(2163), SITE(52551))); }) : null); Value bent2_42494 = (truthy(({ Value t82465; t82465 = ({ const Value t82466 = get(e_42482, NM(2045), SITE(52556)); if (t82466.none()) goto L82464; get(t82466, NM(1330), SITE(52557)); }); L82464: t82465; })) ? (truthy(get(e_42482, NM(955), SITE(52555))) ? glue({TX(3553), ({ const Value t82460[] = {get(car3_42483, NM(135), SITE(52553)), ({ const Value t82461[] = {e_42482, car3_42483}; call(G.foreign_4964, undefined, t82461, uint32_t(2)); })}; call(G.The_4963, undefined, t82460, uint32_t(2)); }), TX(3554)}) : glue({TX(3555), ({ const Value t82462[] = {get(car3_42483, NM(135), SITE(52554)), ({ const Value t82463[] = {e_42482, car3_42483}; call(G.foreign_4964, undefined, t82463, uint32_t(2)); })}; call(G.The_4963, undefined, t82462, uint32_t(2)); }), TX(3556)})) : TX(2)); Value again3_42495 = (truthy(({ const Value t82472 = ({ const Value t82471 = m3_42493; !truthy(t82471) ? t82471 : Value(!truthy(get(e_42482, NM(2186), SITE(52560)))); }); !truthy(t82472) ? t82472 : Value(less(get(m3_42493, NM(351), SITE(52561)), Value((-3.0)), 2)); })) ? glue({TX(3557), ({ const Value t82468 = ({ Value t82467 = G.WORD2_5170; element(t82467, (-num(get(m3_42493, NM(351), SITE(52558))))); }); truthy(t82468) ? t82468 : TX(3558); }), TX(3559), ({ const Value t82469[] = {({ Value t82470 = G.RIVALS_5005; element(t82470, get(e_42482, NM(2163), SITE(52559))); })}; call(G.him_5012, undefined, t82469, uint32_t(1)); }), TX(2846)}) : TX(2));
if (truthy(get(e_42482, NM(2186), SITE(52562)))) {
{
Value end2_42502 = ({ const Value t82473[] = {s2_42481, TX(1457), listed({TX(3560), TX(3561), TX(3562), TX(3563)})}; call(G.say3_4950, undefined, t82473, uint32_t(3)); }); Value last4_42503 = ({ const Value t82474[] = {s2_42481, TX(3564), listed({({ const Value t82475[] = {get(car3_42483, NM(135), SITE(52563)), TX(3565), TX(3566)}; call(G.by2_4969, undefined, t82475, uint32_t(3)); }), TX(3567), TX(3568), TX(3569), TX(3570)})}; call(G.say3_4950, undefined, t82474, uint32_t(3)); });
return glue({title_42491, TX(2807), first3_42492, TX(2807), (truthy(bent2_42494) ? TX(3560) : end2_42502), TX(220), ({ const Value t82476[] = {got_42484}; call(G.money_4941, undefined, t82476, uint32_t(1)); }), (truthy(get(e_42482, NM(60), SITE(52564))) ? TX(3571) : TX(2)), TX(2807), ({ const Value t82477 = bent2_42494; truthy(t82477) ? t82477 : last4_42503; })});
}
}
Value end_42496 = (!truthy(o_42487) ? (truthy(get(e_42482, NM(2210), SITE(52571))) ? TX(3572) : (truthy(get(e_42482, NM(1994), SITE(52570))) ? (truthy(get(e_42482, NM(1466), SITE(52569))) ? glue({TX(3573), ({ const Value t82478[] = {get(car3_42483, NM(135), SITE(52565))}; call(G.ride5_4967, undefined, t82478, uint32_t(1)); }), TX(3574)}) : (truthy(({ const Value t82481 = get(e_42482, NM(2102), SITE(52567)); ({ const Value t82482[] = {Value(function(w5451, "", 1, {}, 2))}; invoke(t82481, NM(55), SITE(52568), t82482, uint32_t(1)); }); })) ? TX(3575) : glue({({ const Value t82479[] = {get(car3_42483, NM(135), SITE(52566)), ({ const Value t82480[] = {e_42482, car3_42483}; call(G.foreign_4964, undefined, t82480, uint32_t(2)); })}; call(G.The_4963, undefined, t82479, uint32_t(2)); }), TX(3576)}))) : TX(2))) : (truthy(get(o_42487, NM(284), SITE(52587))) ? (truthy(get(e_42482, NM(2045), SITE(52574))) ? TX(3577) : (truthy(({ const Value t82483 = get(e_42482, NM(1994), SITE(52572)); truthy(t82483) ? t82483 : Value(equal(get(e_42482, NM(1807), SITE(52573)), TX(3387))); })) ? TX(3578) : TX(3579))) : ({ Value t82495 = made(SHAPE(855), {glue({TX(3580), opp_42488, TX(3581), ({ const Value t82484[] = {get(o_42487, NM(2119), SITE(52575)), Value(3.0)}; call(G.sec5_4943, undefined, t82484, uint32_t(2)); })}), glue({opp_42488, TX(3582)}), glue({({ const Value t82485[] = {get(car3_42483, NM(135), SITE(52576)), ({ const Value t82486[] = {e_42482, car3_42483}; call(G.foreign_4964, undefined, t82486, uint32_t(2)); })}; call(G.the_4962, undefined, t82485, uint32_t(2)); }), TX(3583), opp_42488}), glue({TX(3584), ({ const Value t82487[] = {({ const Value t82488 = get(t_42489, NM(2115), SITE(52577)); !t82488.none() ? t82488 : Value(0.0); })}; call(G.sec5_4943, undefined, t82487, uint32_t(1)); }), TX(3455), ({ const Value t82489[] = {get(t_42489, NM(2117), SITE(52578))}; call(G.an_4944, undefined, t82489, uint32_t(1)); }), TX(3585), opp_42488, TX(3586), ({ const Value t82490[] = {get(o_42487, NM(2119), SITE(52579)), Value(3.0)}; call(G.sec5_4943, undefined, t82490, uint32_t(2)); })}), glue({TX(3587), opp_42488}), (less(get(o_42487, NM(2119), SITE(52585)), Value(0.02), 0) ? glue({TX(3588), opp_42488, TX(3589), ({ const Value t82491[] = {get(o_42487, NM(2119), SITE(52580)), Value(3.0)}; call(G.sec5_4943, undefined, t82491, uint32_t(2)); }), TX(2726), ({ const Value t82492[] = {get(o_42487, NM(2119), SITE(52581)), t_42489, e_42482}; call(G.gapText_5171, undefined, t82492, uint32_t(3)); })}) : (less(get(o_42487, NM(2119), SITE(52584)), Value(0.1), 0) ? glue({TX(3588), opp_42488, TX(3589), ({ const Value t82493[] = {get(o_42487, NM(2119), SITE(52582))}; call(G.sec5_4943, undefined, t82493, uint32_t(1)); })}) : glue({opp_42488, TX(3590), ({ const Value t82494[] = {get(o_42487, NM(2119), SITE(52583))}; call(G.sec5_4943, undefined, t82494, uint32_t(1)); }), TX(3591)})))}); element(t82495, get(o_42487, NM(2118), SITE(52586))); })));
Value wall5_42497 = (truthy(({ const Value t82497 = ({ const Value t82496 = get(e_42482, NM(2045), SITE(52589)); !truthy(t82496) ? t82496 : o_42487; }); !truthy(t82497) ? t82497 : Value(!truthy(get(o_42487, NM(284), SITE(52590)))); })) ? glue({TX(3592), (truthy(get(e_42482, NM(955), SITE(52588))) ? TX(3593) : TX(2))}) : TX(2)); Value tail3_42498 = (truthy(got_42484) ? glue({TX(220), ({ const Value t82498[] = {got_42484}; call(G.money_4941, undefined, t82498, uint32_t(1)); }), (truthy(get(e_42482, NM(60), SITE(52591))) ? TX(3571) : TX(2)), TX(2846)}) : TX(2));
if (truthy(({ const bool t82499 = !truthy(o_42487); t82499 ? Value(t82499) : get(o_42487, NM(284), SITE(52592)); }))) {
return glue({title_42491, TX(2807), (truthy(first3_42492) ? add(first3_42492, TX(2807)) : TX(2)), end_42496, tail3_42498});
}
Value after_42499 = ((!truthy(who4_42486) && !truthy(get(e_42482, NM(2183), SITE(52599)))) ? ({ const Value t82500[] = {s2_42481, TX(2788), (equal(get(e_42482, NM(1797), SITE(52598)), TX(213)) ? listed({TX(2), TX(3594), TX(3595)}) : listed({TX(2), (truthy(({ Value t82502; t82502 = ({ const Value t82503 = get(e_42482, NM(336), SITE(52593)); if (t82503.none()) goto L82501; get(t82503, NM(128), SITE(52594)); }); L82501: t82502; })) ? TX(2) : TX(3596)), TX(3597), (equal(get(e_42482, NM(989), SITE(52597)), Value(4.0)) ? (less(({ const Value t82507 = ({ Value t82505; t82505 = ({ const Value t82506 = get(e_42482, NM(336), SITE(52595)); if (t82506.none()) goto L82504; get(t82506, NM(197), SITE(52596)); }); L82504: t82505; }); !t82507.none() ? t82507 : Value(9.0); }), Value(13.0), 0) ? TX(3598) : TX(3599)) : TX(3600)), TX(2)}))}; call(G.say3_4950, undefined, t82500, uint32_t(3)); }) : TX(2));
return glue({title_42491, TX(2807), (truthy(get(e_42482, NM(2183), SITE(52603))) ? ({ Value t82510 = ({ const Value t82508[] = {s2_42481, TX(3601), listed({glue({TX(3602), get(e_42482, NM(2183), SITE(52600)), TX(3603)}), glue({get(e_42482, NM(2183), SITE(52601)), TX(3604)}), glue({TX(3551), get(e_42482, NM(2183), SITE(52602)), TX(3605)})})}; call(G.say3_4950, undefined, t82508, uint32_t(3)); }); add(t82510, (truthy(who4_42486) ? glue({TX(2726), ({ const Value t82509[] = {who4_42486}; call(G.low6_5016, undefined, t82509, uint32_t(1)); }), TX(3606), end_42496}) : glue({TX(3607), end_42496}))); }) : (truthy(who4_42486) ? glue({who4_42486, TX(3606), end_42496}) : ({ const Value t82511[] = {end_42496}; call(G.cap3_5015, undefined, t82511, uint32_t(1)); }))), TX(2846), tail3_42498, again3_42495, ({ const Value t82512 = wall5_42497; truthy(t82512) ? t82512 : after_42499; })});
}
// function 161223
Value w5472(const Call& c) { Globals& G = *now_; (void)c;     Value j_42558 = c[0]; 
return Value((!truthy(({ const Value t82787 = G.GONE_4643; ({ const Value t82788[] = {get(j_42558, NM(135), SITE(52859))}; invoke(t82787, NM(57), SITE(52860), t82788, uint32_t(1)); }); })) && !truthy(({ const Value t82789 = G.GONE_4643; ({ const Value t82790[] = {({ Value t82792; t82792 = ({ const Value t82793 = get(j_42558, NM(957), SITE(52861)); if (t82793.none()) goto L82791; get(t82793, NM(135), SITE(52862)); }); L82791: t82792; })}; invoke(t82789, NM(57), SITE(52863), t82790, uint32_t(1)); }); }))));
}
// function 162319
Value w5552(const Call& c) { (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42858 = c[0]; 
return ({ const Value t83606 = p2_42858; ({ const Value t83607[] = {Value(0.21), Value(0.62), Value(function(w5553, "", 1, {s2_42816}, 2)), Value((-0.035))}; invoke(t83606, NM(447), SITE(53461), t83607, uint32_t(4)); }); });
}
// function 162381
Value w5584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42816 = c.fn->held_()[0];  Value p2_42896 = c[0]; 
(void)({ const Value t83697[] = {p2_42896, made(SHAPE(884), {Value(1.0), ({ const Value t83698 = get(s2_42816, NM(2241), SITE(53511)); !t83698.none() ? t83698 : Value(3.0); })})}; call(G.pizza_1722, undefined, t83697, uint32_t(2)); });
return undefined;
}
// function 162909
Value w5610(const Call& c) { (void)c;   const Value V4_43017 = c.fn->held_()[0]; const Value k_43021 = c.fn->held_()[1];  Value p2_43029 = c[0]; 
double D10_43030 = (({ Value t83972 = get(V4_43017, NM(197), SITE(53715)); (num(t83972) - num(get(V4_43017, NM(8), SITE(53716)))); }) / num(k_43021));
(void)({ const Value t83973 = p2_43029; ({ const Value t83974[] = {Value((-0.11)), Value((-D10_43030)), Value(0.22), Value(D10_43030), ({ const Value t83975 = p2_43029; ({ const Value t83976[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1680)}), listed({Value(0.4), TX(3936)}), listed({Value(1.0), TX(1680)})}; invoke(t83975, NM(251), SITE(53717), t83976, uint32_t(7)); }); })}; invoke(t83973, NM(152), SITE(53718), t83974, uint32_t(5)); }); });
(void)({ const Value t83977 = p2_43029; ({ const Value t83978[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1687)}; invoke(t83977, NM(152), SITE(53719), t83978, uint32_t(5)); }); });
return undefined;
}
// function 163280
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_43125 = c.fn->held_()[0]; const Value t_43132 = c.fn->held_()[1]; const double run9_43133 = num(c.fn->held_()[2]); const Value y02_43128 = c.fn->held_()[3];  Value p_43137 = c[0]; 
(void)({ const Value t84179 = p_43137; ({ const Value t84180[] = {Value((num(ex_43125) - 0.23)), Value(0.0), Value(function(w5642, "", 1, {t_43132}, 2))}; invoke(t84179, NM(447), SITE(53848), t84180, uint32_t(3)); }); });
if ((run9_43133 > 0.03)) {
(void)({ const Value t84181 = p_43137; ({ const Value t84182[] = {listed({listed({ex_43125, y02_43128}), listed({add(ex_43125, Value((0.005 * std::sin((num(t_43132) * 23.0))))), ({ const Value t84183[] = {y02_43128, Value(0.1), ({ const Value t84184[] = {t_43132, Value(0.6), Value(0.8)}; call(G.S16_5272, undefined, t84184, uint32_t(3)); })}; call(G.mix21_5269, undefined, t84183, uint32_t(3)); })})}), TX(3978), Value((0.008 + (0.016 * run9_43133)))}; invoke(t84181, NM(198), SITE(53849), t84182, uint32_t(3)); }); });
}
return undefined;
}
// function 163888
Value w5706(const Call& c) { (void)c;     Value p3_43352 = c[0]; 
Value c2_43353 = TX(4111);
(void)({ const Value t84742 = p3_43352; ({ const Value t84743[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.06), Value(0.035)})}), c2_43353, Value(0.014)}; invoke(t84742, NM(198), SITE(54117), t84743, uint32_t(3)); }); });
(void)({ const Value t84744 = p3_43352; ({ const Value t84745[] = {listed({listed({Value((-0.09)), Value((-0.02))}), listed({Value(0.05), Value((-0.02))})}), c2_43353, Value(0.012)}; invoke(t84744, NM(198), SITE(54118), t84745, uint32_t(3)); }); });
(void)({ const Value t84746 = p3_43352; ({ const Value t84747[] = {TX(4112), c2_43353, Value(0.0)}; invoke(t84746, NM(232), SITE(54119), t84747, uint32_t(3)); }); });
(void)({ const Value t84748 = p3_43352; ({ const Value t84749[] = {listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.18)), Value(0.04)})}), c2_43353, Value(0.014)}; invoke(t84748, NM(198), SITE(54120), t84749, uint32_t(3)); }); });
(void)({ const Value t84750 = p3_43352; ({ const Value t84751[] = {Value(0.085), Value(0.0), Value(0.005), Value(0.05), TX(4113), Value(0.0)}; invoke(t84750, NM(231), SITE(54121), t84751, uint32_t(6)); }); });
return undefined;
}
// function 165331
Value w5798(const Call& c) { (void)c;   const Value s2_43652 = c.fn->held_()[0];  Value p2_43708 = c[0]; 
return ({ const Value t85849 = p2_43708; ({ const Value t85850[] = {Value(0.0), Value(0.0), Value(function(w5799, "", 1, {s2_43652}, 2)), Value(0.0), Value(0.95)}; invoke(t85849, NM(447), SITE(54714), t85850, uint32_t(5)); }); });
}
// shedV10 166466
Value w5867(const Call& c) { Globals& G = *now_; (void)c;     const Value t86341 = c[0]; needObject(t86341); Value P15_43883 = get(t86341, NM(663), SITE(54971)); 
Value X_43884 = get(P15_43883, NM(154), SITE(54972)); Value r_43885 = ({ const Value t86342[] = {TX(2821), add(X_43884, Value(1.05))}; construct(G.Way2_5266, t86342, uint32_t(2)); }); Value z_43886 = ({ const Value t86343[] = {TX(2840), Value((num(X_43884) - 0.98))}; construct(G.Way2_5266, t86343, uint32_t(2)); }); Value y_43887 = ({ const Value t86344[] = {TX(2925), Value((num(X_43884) - 2.5))}; construct(G.Way2_5266, t86344, uint32_t(2)); });
(void)({ const Value t86355 = ({ const Value t86353 = ({ const Value t86351 = ({ const Value t86349 = ({ const Value t86347 = ({ const Value t86345 = r_43885; ({ const Value t86346[] = {Value((-1.0))}; invoke(t86345, NM(674), SITE(54973), t86346, uint32_t(1)); }); }); ({ const Value t86348[] = {TX(807), Value(2.7)}; invoke(t86347, NM(949), SITE(54974), t86348, uint32_t(2)); }); }); ({ const Value t86350[] = {TX(3977), Value(1.2), made(SHAPE(925), {made(SHAPE(926), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86349, NM(949), SITE(54975), t86350, uint32_t(3)); }); }); ({ const Value t86352[] = {TX(976), Value(9.0)}; invoke(t86351, NM(949), SITE(54976), t86352, uint32_t(2)); }); }); ({ const Value t86354[] = {TX(65), Value(9.0)}; invoke(t86353, NM(949), SITE(54977), t86354, uint32_t(2)); }); }); invoke(t86355, NM(75), SITE(54978), nullptr, uint32_t(0)); });
(void)({ const Value t86366 = ({ const Value t86364 = ({ const Value t86362 = ({ const Value t86360 = ({ const Value t86358 = ({ const Value t86356 = z_43886; ({ const Value t86357[] = {Value((-1.0))}; invoke(t86356, NM(674), SITE(54979), t86357, uint32_t(1)); }); }); ({ const Value t86359[] = {TX(62), Value(2.4)}; invoke(t86358, NM(949), SITE(54980), t86359, uint32_t(2)); }); }); ({ const Value t86361[] = {Value(1.0)}; invoke(t86360, NM(674), SITE(54981), t86361, uint32_t(1)); }); }); ({ const Value t86363[] = {TX(835), Value(2.2)}; invoke(t86362, NM(949), SITE(54982), t86363, uint32_t(2)); }); }); ({ const Value t86365[] = {TX(511), Value(40.0)}; invoke(t86364, NM(949), SITE(54983), t86365, uint32_t(2)); }); }); invoke(t86366, NM(75), SITE(54984), nullptr, uint32_t(0)); });
(void)({ const Value t86375 = ({ const Value t86373 = ({ const Value t86371 = ({ const Value t86369 = ({ const Value t86367 = y_43887; ({ const Value t86368[] = {Value((num(X_43884) - 1.86)), Value(0.9)}; invoke(t86367, NM(945), SITE(54985), t86368, uint32_t(2)); }); }); ({ const Value t86370[] = {Value(1.0)}; invoke(t86369, NM(674), SITE(54986), t86370, uint32_t(1)); }); }); ({ const Value t86372[] = {TX(807), Value(5.4)}; invoke(t86371, NM(949), SITE(54987), t86372, uint32_t(2)); }); }); ({ const Value t86374[] = {TX(4405), Value(40.0)}; invoke(t86373, NM(949), SITE(54988), t86374, uint32_t(2)); }); }); invoke(t86375, NM(75), SITE(54989), nullptr, uint32_t(0)); });
return made(SHAPE(927), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5868, "view", 1, {X_43884}, 2)), listed({listed({Value(0.2), TX(2840), TX(4406)}), listed({Value(4.0), TX(2840), TX(4407)}), listed({Value(8.1), TX(2821), TX(4408)}), listed({Value(13.3), TX(2840), TX(4409)})}), listed({listed({Value(2.87), TX(667), Value(5.0)}), listed({Value(10.9), TX(1042)})}), Value(function(w5869, "at", 1, {z_43886, r_43885, y_43887, X_43884}, 0))});
}
// function 166874
Value w5984(const Call& c) { (void)c;   const Value X_44213 = c.fn->held_()[0]; const double dx_44221 = num(c.fn->held_()[1]); const Value t_44220 = c.fn->held_()[2]; const bool off3_44225 = truthy(c.fn->held_()[3]);  Value p_44228 = c[0]; 
return ({ const Value t87041 = p_44228; ({ const Value t87042[] = {add(X_44213, Value(dx_44221)), Value((-0.04)), Value(function(w5985, "", 1, {t_44220, Value(off3_44225)}, 2))}; invoke(t87041, NM(447), SITE(55425), t87042, uint32_t(3)); }); });
}
// function 166874
Value w5986(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44211 = c.fn->held_()[0]; const Value t_44220 = c.fn->held_()[1];  Value p_44230 = c[0]; 
return ({ const Value t87043[] = {p_44230, Value((num(get(P15_44211, NM(12), SITE(55426))) - 0.3)), add(get(P15_44211, NM(315), SITE(55427)), Value(0.3)), t_44220}; call(G.ridge2_1766, undefined, t87043, uint32_t(4)); });
}
// bottle 167462
Value f6122(Value c2_44734) { Globals& G = *now_; 
const Value t87974 = c2_44734; needObject(t87974); Value G17_44735 = get(t87974, NM(441), SITE(55990)); Value x02_44736 = add(element(get(G17_44735, NM(886), SITE(55991)), 0.0), Value(0.12)); double sx_44737 = ({ Value t87975 = add(element(get(G17_44735, NM(886), SITE(55992)), 0.0), Value(0.78)); Jmin(num(t87975), (num(element(get(G17_44735, NM(886), SITE(55993)), 1.0)) - 0.28)); }); Value y_44738 = add(get(G17_44735, NM(557), SITE(55994)), Value(0.1));
return made(SHAPE(889), {TX(4554), listed({Value(sx_44737), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_44734, NM(936), SITE(55995)), TX(4554)})}), ({ Arr* t87976 = array(4); t87976->push(listed({Value(0.06), TX(1182)})); t87976->push(listed({Value(1.36), TX(3980), Value((-7.0))})); spread(t87976, ({ const Value t87977[] = {({ const Value t87978[] = {Value(1.62), Value(3.2)}; call(G.backs2_5261, undefined, t87978, uint32_t(2)); }), TX(3975)}; call(G.cue_5265, undefined, t87977, uint32_t(2)); })); t87976->push(listed({Value(3.83), TX(1121)})); Value{t87976}; }), Value(function(w6123, "at", 1, {x02_44736, Value(sx_44737), y_44738, c2_44734}, 0))});
}
// function 167603
Value w6153(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_44855 = truthy(c.fn->held_()[0]); const Value i1_44840 = c.fn->held_()[1]; const Value i2_44841 = c.fn->held_()[2]; const Value c2_44839 = c.fn->held_()[3]; const Value G17_44842 = c.fn->held_()[4];  Value p2_44866 = c[0]; 
return f1820(p2_44866, (old3_44855 ? i1_44840 : i2_44841), made(SHAPE(924), {Value(0.0), Value(((old3_44855 && equal(get(c2_44839, NM(936), SITE(56116)), TX(2929))) && equal(i1_44840, ({ const Value t88188[] = {get(G17_44842, NM(135), SITE(56117))}; call(G.bodyOf_91, undefined, t88188, uint32_t(1)); }))))}));
}
// rust 169864
Value f6179(Value p_44989, Value G17_44990, Value much2_44991) { Globals& G = *now_; 
Value q2_44992 = ({ const Value t88394[] = {({ const Value t88395[] = {get(G17_44990, NM(135), SITE(56241))}; call(G.bodyOf_91, undefined, t88395, uint32_t(1)); })}; call(G.archOf_1500, undefined, t88394, uint32_t(1)); }); Value cx_44993 = ({ Value t88400 = get(get(G17_44990, NM(562), SITE(56242)), NM(7), SITE(56243)); add(t88400, ({ const Value t88399 = ({ Value t88397; t88397 = ({ const Value t88398 = q2_44992; if (t88398.none()) goto L88396; get(t88398, NM(252), SITE(56244)); }); L88396: t88397; }); truthy(t88399) ? t88399 : Value(0.0); })); }); Value cy_44994 = ({ Value t88406 = ({ const Value t88401 = get(get(G17_44990, NM(562), SITE(56245)), NM(8), SITE(56246)); !t88401.none() ? t88401 : get(get(G17_44990, NM(562), SITE(56247)), NM(152), SITE(56248)); }); add(t88406, ({ const Value t88405 = ({ Value t88403; t88403 = ({ const Value t88404 = q2_44992; if (t88404.none()) goto L88402; get(t88404, NM(253), SITE(56249)); }); L88402: t88403; }); truthy(t88405) ? t88405 : Value(0.0); })); }); Value R4_44995 = ({ const Value t88410 = ({ Value t88408; t88408 = ({ const Value t88409 = q2_44992; if (t88409.none()) goto L88407; get(t88409, NM(152), SITE(56250)); }); L88407: t88408; }); truthy(t88410) ? t88410 : add(get(get(G17_44990, NM(562), SITE(56251)), NM(152), SITE(56252)), Value(0.05)); }); double n1_44996 = (2.0 + Jround((num(much2_44991) * 3.0))); Value x02_44997 = add(({ Value t88411 = get(get(G17_44990, NM(562), SITE(56253)), NM(7), SITE(56254)); add(t88411, get(get(G17_44990, NM(562), SITE(56255)), NM(152), SITE(56256))); }), Value(0.2)); double x12_44998 = (({ Value t88412 = get(get(G17_44990, NM(376), SITE(56257)), NM(7), SITE(56258)); (num(t88412) - num(get(get(G17_44990, NM(376), SITE(56259)), NM(152), SITE(56260)))); }) - 0.2); Value at15_44999 = (truthy(q2_44992) ? Value(function(w6180, "", 2, {cx_44993, cy_44994}, 2)) : Value(function(w6181, "", 2, {x02_44997, Value(x12_44998), G17_44990, R4_44995}, 2)));
{ Box* n3_45004 = box(Value(0.0));
for (bool t88413 = false;; t88413 = true) { if (t88413) { n3_45004 = box(n3_45004->v); (n3_45004->v = Value((num(n3_45004->v) + 1.0)));
 } if (!less(n3_45004->v, Value(n1_44996), 0)) break;
{
Value mid5_45005 = ({ Value t88414 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t88414, n3_45004->v); }); double half5_45006 = (0.09 + ({ double t88415 = (0.11 * num(much2_44991)); (t88415 * (1.0 - (0.13 * num(n3_45004->v)))); })); double deep4_45007 = ({ double t88416 = (0.022 + (0.034 * num(much2_44991))); (t88416 * (1.0 - (0.12 * num(n3_45004->v)))); }); double N8_45008 = 14.0;
(void)({ const Value t88417 = p_44989; ({ const Value t88418[] = {f6182(1.0, N8_45008, n3_45004, at15_44999, mid5_45005, half5_45006, R4_44995, deep4_45007), TX(4583), Value(0.0)}; invoke(t88417, NM(236), SITE(56261), t88418, uint32_t(3)); }); });
(void)({ const Value t88419 = p_44989; ({ const Value t88420[] = {f6182(0.66, N8_45008, n3_45004, at15_44999, mid5_45005, half5_45006, R4_44995, deep4_45007), TX(4584), Value(0.0)}; invoke(t88419, NM(236), SITE(56262), t88420, uint32_t(3)); }); });
(void)({ const Value t88421 = p_44989; ({ const Value t88422[] = {f6182(0.3, N8_45008, n3_45004, at15_44999, mid5_45005, half5_45006, R4_44995, deep4_45007), TX(4585), Value(0.0)}; invoke(t88421, NM(236), SITE(56263), t88422, uint32_t(3)); }); });
{ double m3_45016 = 0.0;
for (; (m3_45016 < 4.0); (m3_45016 = (m3_45016 + 1.0))) {
{
const Value t88426 = listOf(({ const Value t88424[] = {add(mid5_45005, Value((((m3_45016 - 1.5) * half5_45006) * 0.62))), add(R4_44995, Value((deep4_45007 * (1.25 + (0.5 * Jmod(num(({ double t88425 = (m3_45016 * 5.0); add(Value(t88425), n3_45004->v); })), 3.0))))))}; call(at15_44999, undefined, t88424, uint32_t(2)); })); Value x_45017 = element(t88426, 0.0); Value y_45018 = element(t88426, 1.0); double r_45019 = (0.005 + (0.0035 * Jmod(num(({ double t88427 = m3_45016; add(Value(t88427), n3_45004->v); })), 3.0)));
(void)({ const Value t88428 = p_44989; ({ const Value t88429[] = {x_45017, y_45018, Value(r_45019), TX(4586), Value(0.0)}; invoke(t88428, NM(137), SITE(56264), t88429, uint32_t(5)); }); });
(void)({ const Value t88430 = p_44989; ({ const Value t88431[] = {Value((num(x_45017) - (r_45019 * 0.25))), add(y_45018, Value((r_45019 * 0.3))), Value((r_45019 * 0.6)), TX(4587), Value(0.0)}; invoke(t88430, NM(137), SITE(56265), t88431, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 170238
Value w6238(const Call& c) { (void)c;   const Value a2_45222 = c.fn->held_()[0]; const Value t_45230 = c.fn->held_()[1];  const Value t88872 = listOf(c[0]); Value w_45233 = element(t88872, 0.0); Value q2_45234 = element(t88872, 1.0); Value n3_45235 = c[1]; 
return ({ Obj* t88873 = object(6); t88873->put(NM(936), w_45233); t88873->put(NM(7), add(a2_45222, q2_45234)); t88873->put(NM(139), Value((-1.0))); t88873->put(NM(138), (less(t_45230, Value(1.6), 0) ? TX(997) : element(listed({TX(1030), TX(861), TX(1015)}), n3_45235))); t88873->put(NM(147), add(t_45230, Value((num(n3_45235) * 0.3)))); copyInto(t88873, (equal(n3_45235, Value(1.0)) ? made(SHAPE(500), {Value(1.0)}) : Value(0.0))); Value{t88873}; });
}
// fx 170259
Value w6247(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45251 = c.fn->held_()[0]; const Value shots_45247 = c.fn->held_()[1];  Value x_45276 = c[0]; Value V4_45277 = c[1]; 
return ({ const Value t88918[] = {x_45276, V4_45277, t_45251, shots_45247}; call(G.flash3_5602, undefined, t88918, uint32_t(4)); });
}
// keepWear 178360
Value f6323() { Globals& G = *now_; 
Value t_45591 = get(G.host3_5902, NM(966), SITE(57333));
if (truthy(({ const Value t89707 = ({ const Value t89704 = ({ const Value t89702 = ({ const Value t89700 = get(G.S36_5921, NM(1834), SITE(57334)); truthy(t89700) ? t89700 : Value(!equal(get(get(G.S36_5921, NM(2383), SITE(57335)), NM(2384), SITE(57336)), Value(2.0))); }); truthy(t89702) ? t89702 : Value(({ Value t89701 = get(G.S36_5921, NM(2377), SITE(57337)); equal(t89701, ({ 0.0; undefined; })); })); }); truthy(t89704) ? t89704 : Value(({ Value t89703 = get(t_45591, NM(1901), SITE(57338)); equal(t89703, ({ 0.0; undefined; })); })); }); truthy(t89707) ? t89707 : Value((({ Value t89706 = ({ const Value t89705 = global(NM(1058), SITE(57339)); invoke(t89705, NM(966), SITE(57340), nullptr, uint32_t(0)); }); (num(t89706) - num(get(G.S36_5921, NM(2381), SITE(57341)))); }) < 1200.0)); }))) {
return undefined;
}
(void)({ Value t89709 = get(G.S36_5921, NM(150), SITE(57346)); Value t89710 = get(G.S36_5921, NM(2377), SITE(57347)); ({ const Value t89708 = listed({Value(Jmax(0.0, num(get(t_45591, NM(1901), SITE(57342))))), Value(Jmax(0.0, num(get(t_45591, NM(1908), SITE(57343))))), get(t_45591, NM(1745), SITE(57344)), Value((less(get(t_45591, NM(1985), SITE(57345)), Value(0.0), 1) ? 1.0 : 0.0))}); put(t89709, t89710, t89708); t89708; }); });
(void)({ const Value t89711 = G.store4_4662; ({ const Value t89712[] = {TX(4788), get(G.S36_5921, NM(150), SITE(57348))}; invoke(t89711, NM(194), SITE(57349), t89712, uint32_t(2)); }); });
return undefined;
}
Value w6323(const Call& c) { (void)c;  return Value(f6323()); }
// begin3 181516
static Sleeper g6405(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value t91426 = c[0]; if (t91426.undef()) t91426 = Value(true); Value sound_45868 = t91426; 
if (truthy(get(G.S36_5921, NM(2393), SITE(59294)))) {
co_return undefined;
}
(void)({ const bool t91427 = true; set(G.S36_5921, NM(2393), Value(t91427), SITE(59295)); t91427; });
(void)({ const bool t91429 = true; set(({ const Value t91428[] = {TX(5069)}; call(G.__5894, undefined, t91428, uint32_t(1)); }), NM(979), Value(t91429), SITE(59296)); t91429; });
(void)({ const Value t91430 = get(G.body2_5895, NM(18), SITE(59297)); ({ const Value t91431[] = {TX(3279)}; invoke(t91430, NM(2431), SITE(59298), t91431, uint32_t(1)); }); });
(void)({ const Value t91432 = G.host3_5902; ({ const Value t91433[] = {TX(5070), made(SHAPE(67), {Value(false)})}; invoke(t91432, NM(2374), SITE(59299), t91433, uint32_t(2)); }); });
if (truthy(sound_45868)) {
{
(void)(co_await Wait{({ const Value t91434 = G.host3_5902; invoke(t91434, NM(2480), SITE(59300), nullptr, uint32_t(0)); })});
(void)({ const bool t91435 = true; set(G.pa_5903, NM(1622), Value(t91435), SITE(59301)); t91435; });
(void)({ const Value t91437 = ({ const Value t91436 = G.stand7_5904; invoke(t91436, NM(597), SITE(59302), nullptr, uint32_t(0)); }); ({ const Value t91438[] = {G.sets_7377}; invoke(t91437, NM(1245), SITE(59303), t91438, uint32_t(1)); }); });
}
}
{ bool t91441 = false; Value t91440; try {
(void)({ Value t91447 = G.S36_5921; ({ const Value t91446 = (co_await Wait{({ Value t91443; t91443 = ({ const Value t91444 = get(global(NM(2481), SITE(59304)), NM(2482), SITE(59305)); if (t91444.none()) goto L91442; ({ const Value t91445[] = {TX(1580)}; invoke(t91444, NM(2483), SITE(59306), t91445, uint32_t(1)); }); }); L91442: t91443; })}); set(t91447, NM(1005), t91446, SITE(59307)); t91446; }); });
}
 catch (Thrown& t91439) { t91441 = true; t91440 = t91439.v; } if (t91441) { 
} }
co_return undefined;
}
Value w6405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g6405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// c2 502
Value f6473(Value v_46014, Value unit3_46006) { Globals& G = *now_; 
return ({ const Value t91914 = G.U_21; ({ const Value t91915[] = {unit3_46006, v_46014}; invoke(t91914, NM(317), SITE(59800), t91915, uint32_t(2)); }); });
}
// slim 659
Value w6495(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92057[] = {Value((num(global(NM(9), SITE(59942))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t92057, uint32_t(3)); });
}
// spot6 1138
Value f6574(Value i_46480, Value clk2_46397, Value mix40_46398, Value a0_46453, Value a1_46454, double n3_46468, Value x_46449, Value r_46451, Value q2_46459, Value y_46450) { 
Value a2_46481 = ({ const Value t92780[] = {({ const Value t92781[] = {a0_46453, a1_46454, Value((num(i_46480) / n3_46468))}; call(mix40_46398, undefined, t92781, uint32_t(3)); })}; call(clk2_46397, undefined, t92780, uint32_t(1)); });
return listed({add(x_46449, Value(((std::cos(num(a2_46481)) * num(r_46451)) * num(q2_46459)))), add(y_46450, Value(((std::sin(num(a2_46481)) * num(r_46451)) * num(q2_46459))))});
}
// function 2145
Value w6653(const Call& c) { (void)c;   const Value clk2_46397 = c.fn->held_()[0]; const Value clamp54_46399 = c.fn->held_()[1]; const Value p_47000 = c.fn->held_()[2]; const Value N8_47005 = c.fn->held_()[3]; const Value l_47006 = c.fn->held_()[4]; const Value q2_47008 = c.fn->held_()[5]; const Value m3_47007 = c.fn->held_()[6];  const Value t94253 = listOf(c[0]); Value f3_47015 = element(t94253, 0.0); Value s2_47016 = element(t94253, 1.0); 
Value w_47017 = ({ const Value t94254[] = {add(s2_47016, Value((76.0 * num(({ const Value t94255[] = {f3_47015, Value((-0.02)), Value(1.02)}; call(clamp54_46399, undefined, t94255, uint32_t(3)); })))))}; call(clk2_46397, undefined, t94254, uint32_t(1)); });
(void)({ const Value t94256 = p_47000; ({ const Value t94257[] = {N8_47005, Value(2.4), add(l_47006, Value(((std::cos(num(w_47017)) * num(q2_47008)) * 0.7))), add(m3_47007, Value(((std::sin(num(w_47017)) * num(q2_47008)) * 0.7))), add(l_47006, Value((std::cos(num(w_47017)) * (num(q2_47008) - 3.0)))), add(m3_47007, Value((std::sin(num(w_47017)) * (num(q2_47008) - 3.0))))}; invoke(t94256, NM(48), SITE(61439), t94257, uint32_t(6)); }); });
return undefined;
}
// max 2961
Value w6724(const Call& c) { (void)c;     Value r_47521 = c[0]; 
return Value((std::ceil(((num(r_47521) * 1.05) / 1000.0)) * 1000.0));
}
// oilt 3884
Value w6763(const Call& c) { (void)c;     Value p_47748 = c[0]; Value x_47749 = c[1]; Value y_47750 = c[2]; Value h4_47751 = c[3]; Value c2_47752 = c[4]; Value w_47753 = c[5]; 
double q2_47754 = (num(h4_47751) / 2.0); double X_47755 = (num(x_47749) - (q2_47754 * 0.5));
(void)({ const Value t95971 = p_47748; ({ const Value t95972[] = {c2_47752, w_47753, Value(X_47755), Value((num(y_47750) - q2_47754)), Value(X_47755), add(y_47750, Value((q2_47754 * 0.4)))}; invoke(t95971, NM(48), SITE(62422), t95972, uint32_t(6)); }); });
(void)({ const Value t95973 = p_47748; ({ const Value t95974[] = {c2_47752, w_47753, Value(X_47755), Value((num(y_47750) - (q2_47754 * 0.8))), Value((X_47755 + (q2_47754 * 0.45))), Value((num(y_47750) - (q2_47754 * 0.8)))}; invoke(t95973, NM(48), SITE(62423), t95974, uint32_t(6)); }); });
(void)({ const Value t95975 = p_47748; ({ const Value t95976[] = {c2_47752, w_47753, Value(X_47755), Value((num(y_47750) - (q2_47754 * 0.3))), Value((X_47755 + (q2_47754 * 0.45))), Value((num(y_47750) - (q2_47754 * 0.3)))}; invoke(t95975, NM(48), SITE(62424), t95976, uint32_t(6)); }); });
(void)({ const Value t95977 = p_47748; ({ const Value t95978[] = {Value(X_47755), add(y_47750, Value((q2_47754 * 0.62))), Value((q2_47754 * 0.34)), c2_47752}; invoke(t95977, NM(246), SITE(62425), t95978, uint32_t(4)); }); });
(void)({ const Value t95979 = p_47748; ({ const Value t95980[] = {c2_47752, w_47753, add(x_47749, Value((q2_47754 * 0.62))), Value((num(y_47750) - (q2_47754 * 0.15))), add(x_47749, Value((q2_47754 * 0.24))), add(y_47750, Value((q2_47754 * 0.5))), add(x_47749, Value((q2_47754 * 0.4))), add(y_47750, Value((q2_47754 * 0.9))), add(x_47749, Value((q2_47754 * 0.84))), add(y_47750, Value((q2_47754 * 0.9))), add(x_47749, Value(q2_47754)), add(y_47750, Value((q2_47754 * 0.5))), add(x_47749, Value((q2_47754 * 0.62))), Value((num(y_47750) - (q2_47754 * 0.15)))}; invoke(t95979, NM(48), SITE(62426), t95980, uint32_t(14)); }); });
return undefined;
}
// pos 6327
Value w7015(const Call& c) { (void)c; Value self = c.self;    Value S37_49047 = c[0]; Value r_49048 = c[1]; Value now4_49049 = c[2]; 
const Value t99520 = listOf(({ const Value t99518 = self; ({ const Value t99519[] = {S37_49047, r_49048, now4_49049}; invoke(t99518, NM(663), SITE(64731), t99519, uint32_t(3)); }); })); Value a2_49050 = element(t99520, 0.0); Value x_49051 = element(t99520, 1.0);
return ((std::fabs(num(a2_49050)) > 0.95) ? null : listed({x_49051, Value((-34.0)), Value(0.0), Value((-1.0))}));
}
// setCar 6451
Value w7024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49084 = c[0]; Value t99641 = c[1]; if (t99641.undef()) t99641 = Value(1.0); Value limiter_49085 = t99641; 
(void)({ const Value t99642 = car3_49084; set(self, NM(957), t99642, SITE(64813)); t99642; });
(void)({ const Value t99643 = limiter_49085; set(self, NM(2600), t99643, SITE(64814)); t99643; });
Value D10_49086 = ({ const Value t99650 = (truthy(get(self, NM(132), SITE(64817))) ? G.PLAIN_136 : ({ const Value t99649 = ({ const Value t99648 = ({ const Value t99644 = G.EXTRA_140; ({ const Value t99645[] = {Value(function(w7025, "", 1, {self}, 2))}; invoke(t99644, NM(370), SITE(64815), t99645, uint32_t(1)); }); }); truthy(t99648) ? t99648 : ({ Value t99647 = G.DIALS_138; element(t99647, ({ const Value t99646[] = {get(car3_49084, NM(135), SITE(64816))}; call(G.bodyOf_91, undefined, t99646, uint32_t(1)); })); }); }); truthy(t99649) ? t99649 : G.PLAIN_136; })); set(self, NM(232), t99650, SITE(64818)); t99650; }); Value red_49087 = get(car3_49084, NM(1906), SITE(64819));
Value major_49088 = ({ const Value t99656 = ({ Value t99652; t99652 = ({ const Value t99653 = D10_49086; const Value t99654 = get(t99653, NM(2591), SITE(64820)); if (t99654.none()) goto L99651; ({ const Value t99655[] = {red_49087}; call(t99654, t99653, t99655, uint32_t(1)); }); }); L99651: t99652; }); truthy(t99656) ? t99656 : Value((less(red_49087, Value(12500.0), 1) ? 2000.0 : (less(red_49087, Value(3600.0), 1) ? 1000.0 : 500.0))); }); Value by3_49089 = ({ const Value t99657 = get(D10_49086, NM(1531), SITE(64821)); truthy(t99657) ? t99657 : Value((less(red_49087, Value(3600.0), 1) ? 1000.0 : 100.0)); }); Value mult_49090 = (truthy(({ const bool t99660 = ({ Value t99659 = ({ const Value t99658[] = {get(car3_49084, NM(135), SITE(64822))}; call(G.bodyOf_91, undefined, t99658, uint32_t(1)); }); !equal(t99659, get(car3_49084, NM(135), SITE(64823))); }); !t99660 ? Value(t99660) : Value(Jmod(num(major_49088), num(by3_49089))); })) ? Value(100.0) : by3_49089); Value max12_49091 = ({ const Value t99666 = ({ Value t99662; t99662 = ({ const Value t99663 = D10_49086; const Value t99664 = get(t99663, NM(303), SITE(64824)); if (t99664.none()) goto L99661; ({ const Value t99665[] = {red_49087, limiter_49085}; call(t99664, t99663, t99665, uint32_t(2)); }); }); L99661: t99662; }); truthy(t99666) ? t99666 : Value((std::ceil(((num(red_49087) * Jmax(1.1, (num(limiter_49085) * 1.05))) / num(major_49088))) * num(major_49088))); }); Value sc_49092 = ({ const Value t99667 = get(D10_49086, NM(1174), SITE(64825)); truthy(t99667) ? t99667 : Value(object()); });
(void)({ const Value t99677 = ({ Obj* t99668 = object(11); t99668->put(NM(7), Value(0.0)); t99668->put(NM(8), Value(0.0)); t99668->put(NM(152), Value(80.0)); t99668->put(NM(2562), Value((-130.0))); t99668->put(NM(2563), Value(130.0)); copyInto(t99668, sc_49092); t99668->put(NM(454), ({ const Value t99674 = ({ Value t99670; t99670 = ({ const Value t99671 = sc_49092; const Value t99672 = get(t99671, NM(454), SITE(64826)); if (t99672.none()) goto L99669; ({ const Value t99673[] = {red_49087}; call(t99672, t99671, t99673, uint32_t(1)); }); }); L99669: t99670; }); truthy(t99674) ? t99674 : null; })); t99668->put(NM(2591), major_49088); t99668->put(NM(2568), mult_49090); t99668->put(NM(303), max12_49091); t99668->put(NM(1126), ({ const Value t99676 = ({ Value t99675 = G.RED_149; element(t99675, get(car3_49084, NM(135), SITE(64827))); }); truthy(t99676) ? t99676 : red_49087; })); Value{t99668}; }); set(self, NM(631), t99677, SITE(64828)); t99677; });
(void)({ const Value t99678 = max12_49091; set(self, NM(303), t99678, SITE(64829)); t99678; });
(void)({ const bool t99679 = true; set(get(self, NM(77), SITE(64830)), NM(2417), Value(t99679), SITE(64831)); t99679; });
(void)({ const double t99680 = 0.0; set(self, NM(436), Value(t99680), SITE(64832)); t99680; });
(void)({ const Value t99681 = get(self, NM(789), SITE(64833)); invoke(t99681, NM(193), SITE(64834), nullptr, uint32_t(0)); });
(void)({ const Value t99682 = get(self, NM(592), SITE(64835)); set(self, NM(344), t99682, SITE(64836)); t99682; });
(void)({ const Value t99683 = get(self, NM(132), SITE(64837)); set(self, NM(2601), t99683, SITE(64838)); t99683; });
return undefined;
}
// function 6637
Value w7041(const Call& c) { (void)c;      
return null;
}
// lively 8655
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value k_50235 = c[0]; 
return Value((equal(element(G.set_269, k_50235), Value(2.0)) || (equal(element(G.set_269, k_50235), Value(1.0)) && !truthy(call(G.calmer_270, undefined, nullptr, uint32_t(0))))));
}
// function 12154
Value w7519(const Call& c) { Globals& G = *now_; (void)c;   const Value terrace4_51414 = c.fn->held_()[0];  Value K_51415 = c[0]; Value n3_51416 = c[1]; Value z_51417 = c[2]; Value i0_51418 = c[3]; Value N8_51419 = c[4]; Value x02_51420 = c[5]; Value dx_51421 = c[6]; Value SP_51422 = c[7]; Value Y_51423 = c[8]; 
if (truthy(({ const bool t104593 = equal(z_51417, Value(150.0)); !t104593 ? Value(t104593) : ({ const Value t104592 = get(({ Value t104590 = get(K_51415, NM(389), SITE(69069)); element(t104590, get(K_51415, NM(390), SITE(69070))); }), NM(63), SITE(69071)); truthy(t104592) ? t104592 : get(({ Value t104591 = get(K_51415, NM(389), SITE(69072)); element(t104591, get(K_51415, NM(392), SITE(69073))); }), NM(63), SITE(69074)); }); }))) {
(void)f195(K_51415, i0_51418, N8_51419, x02_51420, dx_51421, SP_51422, Y_51423);
}
if (truthy(({ const bool t104597 = equal(z_51417, Value(95.0)); !t104597 ? Value(t104597) : ({ const Value t104596 = get(({ Value t104594 = get(K_51415, NM(389), SITE(69075)); element(t104594, get(K_51415, NM(390), SITE(69076))); }), NM(63), SITE(69077)); truthy(t104596) ? t104596 : get(({ Value t104595 = get(K_51415, NM(389), SITE(69078)); element(t104595, get(K_51415, NM(392), SITE(69079))); }), NM(63), SITE(69080)); }); }))) {
(void)f204(K_51415, i0_51418, N8_51419, x02_51420, dx_51421, SP_51422, Y_51423);
}
Value R4_51424 = ({ const Value t104598[] = {K_51415}; call(G.river_497, undefined, t104598, uint32_t(1)); });
if (!truthy(R4_51424)) {
return undefined;
}
if (equal(z_51417, Value(53.0))) {
{
double G17_51449 = 44.0; double m3_51450 = ({ Value t104599 = get(K_51415, NM(196), SITE(69081)); (num(t104599) / num(add(Value(54.0), get(K_51415, NM(300), SITE(69082))))); });
{ Box* i_51451 = box(Value(std::floor(((num(get(K_51415, NM(77), SITE(69083))) - 110.0) / G17_51449))));
for (bool t104600 = false;; t104600 = true) { if (t104600) { i_51451 = box(i_51451->v); (i_51451->v = Value((num(i_51451->v) + 1.0)));
 } if (!({ Value t104601 = i_51451->v; less(t104601, Value(std::ceil((num(add(get(K_51415, NM(77), SITE(69084)), Value(200.0))) / G17_51449))), 2); })) break;
{
double X_51452 = (num(add(i_51451->v, Value(0.5))) * G17_51449);
if ((({ Value t104603 = ({ const Value t104602[] = {K_51415, Value((X_51452 + 27.0))}; call(G.PX0_502, undefined, t104602, uint32_t(2)); }); less(t104603, Value((num(get(get(K_51415, NM(107), SITE(69085)), NM(7), SITE(69086))) - 20.0)), 0); }) || ({ Value t104605 = ({ const Value t104604[] = {K_51415, Value((X_51452 - 27.0))}; call(G.PX0_502, undefined, t104604, uint32_t(2)); }); less(t104605, add(get(K_51415, NM(315), SITE(69087)), Value(20.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t104614 = ({ const bool t104611 = (less(({ const Value t104606[] = {get(get(K_51415, NM(144), SITE(69088)), NM(131), SITE(69089)), Value(X_51452)}; call(terrace4_51414, undefined, t104606, uint32_t(2)); }), Value(0.95), 0) || less(({ const Value t104607 = get(K_51415, NM(144), SITE(69090)); ({ const Value t104608[] = {Value(X_51452), Value(function(w7520, "", 1, {}, 2))}; invoke(t104607, NM(317), SITE(69091), t104608, uint32_t(2)); }); }), Value(0.9), 0)); t104611 ? Value(t104611) : ({ const Value t104609 = get(K_51415, NM(212), SITE(69092)); ({ const Value t104610[] = {Value(function(w7521, "", 1, {Value(X_51452)}, 2))}; invoke(t104609, NM(55), SITE(69093), t104610, uint32_t(1)); }); }); }); truthy(t104614) ? t104614 : Value(!truthy(({ const Value t104612 = K_51415; ({ const Value t104613[] = {Value(X_51452), Value(45.0)}; invoke(t104612, NM(320), SITE(69094), t104613, uint32_t(2)); }); }))); }))) {
continue;
}
(void)({ Value t104618 = made(SHAPE(1104), {i_51451->v}); f208(K_51415, t104618, made(SHAPE(1277), {Value(m3_51450), Value(X_51452), Value(54.0), Value(function(w7522, "r", 1, {K_51415, Value(reinterpret_cast<uint64_t>(i_51451), 0)}, 2)), ({ const Value t104615[] = {K_51415, Value(X_51452)}; call(G.ground2_503, undefined, t104615, uint32_t(2)); }), ({ const Value t104616 = K_51415; ({ const Value t104617[] = {get(K_51415, NM(48), SITE(69095)), Value(0.8)}; invoke(t104616, NM(248), SITE(69096), t104617, uint32_t(2)); }); }), Value(function(w7523, "fill", 1, {K_51415}, 2))})); });
}
} }
return undefined;
}
}
const Value t104619 = K_51415; needObject(t104619); Value c2_51425 = get(t104619, NM(154), SITE(69097)); Value L3_51426 = get(t104619, NM(186), SITE(69098)); Value world_51427 = get(t104619, NM(144), SITE(69099)); Value land2_51428 = get(t104619, NM(78), SITE(69100)); Value PX_51429 = get(t104619, NM(311), SITE(69101)); Value PY_51430 = get(t104619, NM(312), SITE(69102)); Value css12_51431 = get(t104619, NM(248), SITE(69103)); Value mixc17_51432 = get(t104619, NM(249), SITE(69104)); Value tone3_51433 = get(t104619, NM(299), SITE(69105)); Value box10_51434 = get(t104619, NM(107), SITE(69106)); Value right_51435 = get(t104619, NM(315), SITE(69107)); Value f3_51436 = get(t104619, NM(196), SITE(69108)); Value dz_51437 = get(t104619, NM(300), SITE(69109)); double doy_51438 = Jmod(num(({ Value t104620 = get(world_51427, NM(366), SITE(69110)); add(t104620, Value((num(get(get(K_51415, NM(146), SITE(69111)), NM(147), SITE(69112))) / 24.0))); })), 365.0);
if (((equal(z_51417, Value(900.0)) || equal(z_51417, Value(1800.0))) || equal(z_51417, Value(480.0)))) {
{
double z2_51457 = (equal(z_51417, Value(1800.0)) ? 900.0 : (equal(z_51417, Value(900.0)) ? 480.0 : 260.0)); double W9_51458 = (equal(z_51417, Value(1800.0)) ? 300.0 : (equal(z_51417, Value(900.0)) ? 150.0 : 90.0)); double a2_51459 = (std::floor(((num(i0_51418) * num(dx_51421)) / W9_51458)) - 1.0); double b_51460 = (std::ceil(((num(add(i0_51418, N8_51419)) * num(dx_51421)) / W9_51458)) + 1.0); double dx2_51462 = ((num(get(K_51415, NM(1494), SITE(69113))) * z2_51457) / num(f3_51436)); Value vine2_51464 = ({ const Value t104621[] = {Value(doy_51438)}; call(G.VINES_501, undefined, t104621, uint32_t(1)); }); double wide4_51465 = (((equal(z_51417, Value(480.0)) && !truthy(get(({ Value t104622 = get(K_51415, NM(389), SITE(69114)); element(t104622, get(K_51415, NM(390), SITE(69115))); }), NM(1885), SITE(69116)))) && !truthy(get(({ Value t104623 = get(K_51415, NM(389), SITE(69117)); element(t104623, get(K_51415, NM(392), SITE(69118))); }), NM(1885), SITE(69119)))) ? 0.4 : 0.9);
{ Box* i_51470 = box(Value(a2_51459));
for (bool t104624 = false;; t104624 = true) { if (t104624) { i_51470 = box(i_51470->v); (i_51470->v = Value((num(i_51470->v) + 1.0)));
 } if (!less(i_51470->v, Value(b_51460), 2)) break;
{
double X_51471 = (num(i_51470->v) * W9_51458);
if ((less(f7526(0.0, world_51427, i_51470, n3_51416), Value(wide4_51465), 1) || !truthy(({ const Value t104625 = world_51427; ({ const Value t104626[] = {Value((X_51471 + (W9_51458 / 2.0))), Value(function(w7527, "", 1, {}, 2))}; invoke(t104625, NM(317), SITE(69120), t104626, uint32_t(2)); }); })))) {
continue;
}
double xb_51473 = (X_51471 + (W9_51458 * (0.82 + (0.18 * num(f7526(1.0, world_51427, i_51470, n3_51416)))))); double top4_51474 = (equal(z_51417, Value(480.0)) ? 0.1 : (0.1 + (0.22 * num(f7526(2.0, world_51427, i_51470, n3_51416))))); double low9_51475 = (equal(z_51417, Value(480.0)) ? 0.6 : 0.97); Value L1_51476 = ({ const Value t104627[] = {Value(X_51471), z_51417}; call(PX_51429, undefined, t104627, uint32_t(2)); }); Value R1_51477 = ({ const Value t104628[] = {Value(xb_51473), z_51417}; call(PX_51429, undefined, t104628, uint32_t(2)); }); Value l2_51478 = ({ const Value t104629[] = {Value(X_51471), Value(z2_51457)}; call(PX_51429, undefined, t104629, uint32_t(2)); }); Value r22_51479 = ({ const Value t104630[] = {Value(xb_51473), Value(z2_51457)}; call(PX_51429, undefined, t104630, uint32_t(2)); });
if ((less(Value(Jmax(num(R1_51477), num(r22_51479))), get(box10_51434, NM(7), SITE(69121)), 0) || less(Value(Jmin(num(L1_51476), num(l2_51478))), right_51435, 1))) {
continue;
}
Value ya_51480 = f7524(X_51471, dx_51421, i0_51418, N8_51419, Y_51423); Value yb_51481 = f7524(xb_51473, dx_51421, i0_51418, N8_51419, Y_51423); Value yc_51482 = f7525(X_51471, PY_51430, land2_51428, n3_51416, f3_51436, dx2_51462, z2_51457); Value yd_51483 = f7525(xb_51473, PY_51430, land2_51428, n3_51416, f3_51436, dx2_51462, z2_51457);
if ((less(yc_51482, add(ya_51480, Value(5.0)), 0) || less(yd_51483, add(yb_51481, Value(5.0)), 0))) {
continue;
}
Value q2_51484 = ({ const Value t104631 = K_51415; ({ const Value t104632[] = {({ const Value t104633 = L3_51426; ({ const Value t104634[] = {({ const Value t104635[] = {Value(double(i32((num(f7526(3.0, world_51427, i_51470, n3_51416)) * 3.0)) | i32(0.0)))}; call(vine2_51464, undefined, t104635, uint32_t(1)); })}; invoke(t104633, NM(282), SITE(69122), t104634, uint32_t(1)); }); })}; invoke(t104631, NM(296), SITE(69123), t104632, uint32_t(1)); }); }); Value col_51485 = ({ const Value t104636[] = {z_51417, q2_51484}; call(tone3_51433, undefined, t104636, uint32_t(2)); });
(void)({ const Value t104637 = c2_51425; invoke(t104637, NM(174), SITE(69124), nullptr, uint32_t(0)); });
for (Walk t104638(listed({listed({Value(0.0), Value(top4_51474)}), listed({Value(0.5), Value((top4_51474 - 0.05))}), listed({Value(1.0), Value((top4_51474 + 0.05))}), listed({Value(1.0), Value(low9_51475)}), listed({Value(0.0), Value(low9_51475)})})); t104638.next();) { const Value t104639 = listOf(t104638.now()); Value u_51493 = element(t104639, 0.0); Value v_51494 = element(t104639, 1.0);
(void)({ const Value t104640 = c2_51425; ({ Arr* t104641 = array(1); spread(t104641, f7528(u_51493, v_51494, L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104641r = invoke(t104640, NM(180), SITE(69125), t104641->a, uint32_t(t104641->n)); keep(t104641); t104641r; }); });
}
(void)({ const Value t104642 = c2_51425; invoke(t104642, NM(179), SITE(69126), nullptr, uint32_t(0)); });
(void)({ const Value t104644 = ({ const Value t104643[] = {col_51485, Value(0.95)}; call(css12_51431, undefined, t104643, uint32_t(2)); }); set(c2_51425, NM(25), t104644, SITE(69127)); t104644; });
(void)({ const Value t104645[] = {Value(function(w7529, "", 0, {c2_51425}, 2))}; call(G.plain_468, undefined, t104645, uint32_t(1)); });
double w_51487 = std::fabs((num(R1_51477) - num(L1_51476))); Value k_51488 = ({ const Value t104646[] = {Value(Jround((w_51487 / 3.4))), Value(5.0), Value(30.0)}; call(G.clamp4_224, undefined, t104646, uint32_t(3)); });
(void)({ const Value t104647 = c2_51425; invoke(t104647, NM(174), SITE(69128), nullptr, uint32_t(0)); });
{ double e_51495 = 1.0;
for (; less(Value(e_51495), k_51488, 0); (e_51495 = (e_51495 + 1.0))) {
{
double u_51496 = (e_51495 / num(k_51488));
(void)({ const Value t104649 = c2_51425; ({ Arr* t104650 = array(1); spread(t104650, f7528(Value(u_51496), Value(top4_51474), L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104650r = invoke(t104649, NM(181), SITE(69129), t104650->a, uint32_t(t104650->n)); keep(t104650); t104650r; }); });
(void)({ const Value t104651 = c2_51425; ({ Arr* t104652 = array(1); spread(t104652, f7528(Value((u_51496 + (0.04 * (num(f7526(4.0, world_51427, i_51470, n3_51416)) - 0.5)))), Value(low9_51475), L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104652r = invoke(t104651, NM(180), SITE(69130), t104652->a, uint32_t(t104652->n)); keep(t104652); t104652r; }); });
}
} }
(void)({ const Value t104655 = ({ const Value t104653[] = {({ const Value t104654[] = {col_51485, get(L3_51426, NM(78), SITE(69131)), Value(0.55)}; call(mixc17_51432, undefined, t104654, uint32_t(3)); }), Value(0.55)}; call(css12_51431, undefined, t104653, uint32_t(2)); }); set(c2_51425, NM(173), t104655, SITE(69132)); t104655; });
(void)({ const double t104656 = 0.8; set(c2_51425, NM(177), Value(t104656), SITE(69133)); t104656; });
(void)({ const Value t104657 = c2_51425; invoke(t104657, NM(178), SITE(69134), nullptr, uint32_t(0)); });
if ((equal(z_51417, Value(900.0)) && less(f7526(5.0, world_51427, i_51470, n3_51416), Value(0.75), 0))) {
{
(void)({ const Value t104658 = c2_51425; invoke(t104658, NM(174), SITE(69135), nullptr, uint32_t(0)); });
for (Walk t104659(listed({Value(0.42), Value(0.7)})); t104659.next();) { Value v_51497 = t104659.now();
{
(void)({ const Value t104660 = c2_51425; ({ Arr* t104661 = array(1); spread(t104661, f7528(Value(0.0), v_51497, L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104661r = invoke(t104660, NM(181), SITE(69136), t104661->a, uint32_t(t104661->n)); keep(t104661); t104661r; }); });
(void)({ const Value t104662 = c2_51425; ({ Arr* t104663 = array(1); spread(t104663, f7528(Value(0.5), add(v_51497, Value((0.03 * num(f7526(6.0, world_51427, i_51470, n3_51416))))), L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104663r = invoke(t104662, NM(180), SITE(69137), t104663->a, uint32_t(t104663->n)); keep(t104663); t104663r; }); });
(void)({ const Value t104664 = c2_51425; ({ Arr* t104665 = array(1); spread(t104665, f7528(Value(1.0), v_51497, L1_51476, R1_51477, l2_51478, r22_51479, ya_51480, yb_51481, yc_51482, yd_51483)); const Value t104665r = invoke(t104664, NM(180), SITE(69138), t104665->a, uint32_t(t104665->n)); keep(t104665); t104665r; }); });
}
}
(void)({ const Value t104670 = ({ const Value t104666[] = {({ const Value t104667[] = {z_51417, ({ const Value t104668 = L3_51426; ({ const Value t104669[] = {listed({Value(136.0), Value(128.0), Value(118.0)})}; invoke(t104668, NM(282), SITE(69139), t104669, uint32_t(1)); }); })}; call(tone3_51433, undefined, t104667, uint32_t(2)); }), Value(0.8)}; call(css12_51431, undefined, t104666, uint32_t(2)); }); set(c2_51425, NM(173), t104670, SITE(69140)); t104670; });
(void)({ const double t104671 = 1.0; set(c2_51425, NM(177), Value(t104671), SITE(69141)); t104671; });
(void)({ const Value t104672 = c2_51425; invoke(t104672, NM(178), SITE(69142), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
if (!equal(z_51417, Value(260.0))) {
return undefined;
}
Value top3_51439 = Value(array()); double step4_51440 = 8.0;
bool any2_51441 = false;
{ double i_51498 = std::floor((num(({ Value t104677 = get(K_51415, NM(77), SITE(69143)); add(t104677, Value((({ double t104676 = ({ double t104675 = (num(get(box10_51434, NM(7), SITE(69144))) - 20.0); (t104675 - num(({ const Value t104674[] = {get(K_51415, NM(77), SITE(69145)), Value(300.0)}; call(PX_51429, undefined, t104674, uint32_t(2)); }))); }); (t104676 * num(add(Value(300.0), dz_51437))); }) / num(f3_51436)))); })) / step4_51440)); Value x_51499 = Value((-9000000000.0));
for (; ({ Value t104678 = x_51499; less(t104678, add(right_51435, Value(20.0)), 2); }); (i_51498 = (i_51498 + 1.0))) {
{
(void)(x_51499 = ({ const Value t104679[] = {Value((i_51498 * step4_51440)), Value(300.0)}; call(PX_51429, undefined, t104679, uint32_t(2)); }));
Value zf_51500 = Value(300.0);
{ double e_51503 = 0.0;
for (; (e_51503 < 2.0); (e_51503 = (e_51503 + 1.0))) {
{
Value X2_51504 = ({ Value t104684 = get(K_51415, NM(77), SITE(69146)); add(t104684, Value((({ double t104683 = ({ Value t104682 = x_51499; (num(t104682) - num(({ const Value t104681[] = {get(K_51415, NM(77), SITE(69147)), Value(30.0)}; call(PX_51429, undefined, t104681, uint32_t(2)); }))); }); (t104683 * num(add(zf_51500, dz_51437))); }) / num(f3_51436)))); });
(void)(zf_51500 = ({ const Value t104685[] = {world_51427, X2_51504}; call(G.far2_505, undefined, t104685, uint32_t(2)); }));
}
} }
Value X_51501 = ({ Value t104689 = get(K_51415, NM(77), SITE(69148)); add(t104689, Value((({ double t104688 = ({ Value t104687 = x_51499; (num(t104687) - num(({ const Value t104686[] = {get(K_51415, NM(77), SITE(69149)), Value(30.0)}; call(PX_51429, undefined, t104686, uint32_t(2)); }))); }); (t104688 * num(add(zf_51500, dz_51437))); }) / num(f3_51436)))); }); Value y_51502 = ({ const Value t104690[] = {get(R4_51424, NM(438), SITE(69150)), zf_51500}; call(PY_51430, undefined, t104690, uint32_t(2)); });
if (less(zf_51500, Value(84.0), 1)) {
(void)(any2_51441 = true);
}
(void)({ const Value t104691 = top3_51439; ({ const Value t104692[] = {listed({x_51499, y_51502, X_51501})}; invoke(t104691, NM(2), SITE(69151), t104692, uint32_t(1)); }); });
}
} }
if (!any2_51441) {
return undefined;
}
Value y12_51442 = ({ const Value t104693[] = {get(R4_51424, NM(438), SITE(69152)), Value(78.0)}; call(PY_51430, undefined, t104693, uint32_t(2)); }); double y02_51443 = num(({ const Value t104694 = global(NM(14), SITE(69153)); ({ Arr* t104695 = array(1); spread(t104695, ({ const Value t104696 = top3_51439; ({ const Value t104697[] = {Value(function(w7530, "", 1, {}, 2))}; invoke(t104696, NM(16), SITE(69154), t104697, uint32_t(1)); }); })); const Value t104695r = invoke(t104694, NM(302), SITE(69155), t104695->a, uint32_t(t104695->n)); keep(t104695); t104695r; }); })); Value g_51444 = ({ const Value t104698 = c2_51425; ({ const Value t104699[] = {Value(0.0), Value(y02_51443), Value(0.0), Value(Jmax(num(y12_51442), (y02_51443 + 4.0)))}; invoke(t104698, NM(280), SITE(69156), t104699, uint32_t(4)); }); }); Value slope2_51445 = ({ const Value t104700[] = {({ const Value t104701[] = {Value(500.0)}; call(tone3_51433, undefined, t104701, uint32_t(1)); }), get(L3_51426, NM(78), SITE(69157)), Value(0.35)}; call(mixc17_51432, undefined, t104700, uint32_t(3)); }); Value sky2_51446 = ({ const Value t104702[] = {get(L3_51426, NM(13), SITE(69158)), get(L3_51426, NM(289), SITE(69159)), Value(0.55)}; call(mixc17_51432, undefined, t104702, uint32_t(3)); }); Value body3_51447 = ({ const Value t104703 = get(R4_51424, NM(306), SITE(69160)); truthy(t104703) ? t104703 : listed({Value(72.0), Value(96.0), Value(88.0)}); }); Value deep4_51448 = ({ const Value t104704[] = {sky2_51446, ({ const Value t104705 = L3_51426; ({ const Value t104706[] = {body3_51447}; invoke(t104705, NM(282), SITE(69161), t104706, uint32_t(1)); }); }), Value((truthy(get(R4_51424, NM(306), SITE(69162))) ? 0.62 : 0.45))}; call(mixc17_51432, undefined, t104704, uint32_t(3)); });
(void)({ const Value t104707 = g_51444; ({ const Value t104708[] = {Value(0.0), ({ const Value t104709[] = {({ const Value t104710[] = {slope2_51445, deep4_51448, Value((truthy(get(R4_51424, NM(306), SITE(69163))) ? 0.6 : 0.25))}; call(mixc17_51432, undefined, t104710, uint32_t(3)); })}; call(css12_51431, undefined, t104709, uint32_t(1)); })}; invoke(t104707, NM(43), SITE(69164), t104708, uint32_t(2)); }); });
(void)({ const Value t104711 = g_51444; ({ const Value t104712[] = {Value(0.3), ({ const Value t104713[] = {({ const Value t104714[] = {slope2_51445, deep4_51448, Value((truthy(get(R4_51424, NM(306), SITE(69165))) ? 0.88 : 0.72))}; call(mixc17_51432, undefined, t104714, uint32_t(3)); })}; call(css12_51431, undefined, t104713, uint32_t(1)); })}; invoke(t104711, NM(43), SITE(69166), t104712, uint32_t(2)); }); });
(void)({ const Value t104715 = g_51444; ({ const Value t104716[] = {Value(0.75), ({ const Value t104717[] = {deep4_51448}; call(css12_51431, undefined, t104717, uint32_t(1)); })}; invoke(t104715, NM(43), SITE(69167), t104716, uint32_t(2)); }); });
(void)({ const Value t104718 = g_51444; ({ const Value t104719[] = {Value(1.0), ({ const Value t104720[] = {({ const Value t104721[] = {deep4_51448, get(L3_51426, NM(78), SITE(69168)), Value(0.3)}; call(mixc17_51432, undefined, t104721, uint32_t(3)); })}; call(css12_51431, undefined, t104720, uint32_t(1)); })}; invoke(t104718, NM(43), SITE(69169), t104719, uint32_t(2)); }); });
(void)({ const Value t104722 = c2_51425; invoke(t104722, NM(174), SITE(69170), nullptr, uint32_t(0)); });
(void)({ const Value t104723 = c2_51425; ({ const Value t104724[] = {element(element(top3_51439, 0.0), 0.0), y12_51442}; invoke(t104723, NM(181), SITE(69171), t104724, uint32_t(2)); }); });
for (Walk t104725(top3_51439); t104725.next();) { const Value t104726 = listOf(t104725.now()); Value x_51506 = element(t104726, 0.0); Value y_51507 = element(t104726, 1.0);
(void)({ const Value t104727 = c2_51425; ({ const Value t104728[] = {x_51506, y_51507}; invoke(t104727, NM(180), SITE(69172), t104728, uint32_t(2)); }); });
}
(void)({ const Value t104729 = c2_51425; ({ const Value t104730[] = {element(({ const Value t104731 = top3_51439; ({ const Value t104732[] = {Value((-1.0))}; invoke(t104731, NM(53), SITE(69173), t104732, uint32_t(1)); }); }), 0.0), y12_51442}; invoke(t104729, NM(180), SITE(69174), t104730, uint32_t(2)); }); });
(void)({ const Value t104733 = c2_51425; invoke(t104733, NM(179), SITE(69175), nullptr, uint32_t(0)); });
(void)({ const Value t104734 = g_51444; set(c2_51425, NM(25), t104734, SITE(69176)); t104734; });
(void)({ const Value t104735 = c2_51425; invoke(t104735, NM(176), SITE(69177), nullptr, uint32_t(0)); });
(void)f180(K_51415, MISSING);
(void)({ const Value t104736 = c2_51425; invoke(t104736, NM(174), SITE(69178), nullptr, uint32_t(0)); });
(void)({ const Value t104737 = top3_51439; ({ const Value t104738[] = {Value(function(w7531, "", 2, {c2_51425}, 2))}; invoke(t104737, NM(21), SITE(69179), t104738, uint32_t(1)); }); });
(void)({ const Value t104741 = ({ const Value t104739[] = {({ const Value t104740[] = {get(K_51415, NM(48), SITE(69180)), slope2_51445, Value(0.3)}; call(mixc17_51432, undefined, t104740, uint32_t(3)); }), Value(0.6)}; call(css12_51431, undefined, t104739, uint32_t(2)); }); set(c2_51425, NM(173), t104741, SITE(69181)); t104741; });
(void)({ const double t104742 = 0.9; set(c2_51425, NM(177), Value(t104742), SITE(69182)); t104742; });
(void)({ const Value t104743 = c2_51425; invoke(t104743, NM(178), SITE(69183), nullptr, uint32_t(0)); });
(void)({ const Value t104744 = c2_51425; invoke(t104744, NM(31), SITE(69184), nullptr, uint32_t(0)); });
(void)({ const Value t104745 = c2_51425; invoke(t104745, NM(174), SITE(69185), nullptr, uint32_t(0)); });
(void)({ const Value t104746 = c2_51425; ({ const Value t104747[] = {element(element(top3_51439, 0.0), 0.0), y12_51442}; invoke(t104746, NM(181), SITE(69186), t104747, uint32_t(2)); }); });
for (Walk t104748(top3_51439); t104748.next();) { const Value t104749 = listOf(t104748.now()); Value x_51511 = element(t104749, 0.0); Value y_51512 = element(t104749, 1.0);
(void)({ const Value t104750 = c2_51425; ({ const Value t104751[] = {x_51511, y_51512}; invoke(t104750, NM(180), SITE(69187), t104751, uint32_t(2)); }); });
}
(void)({ const Value t104752 = c2_51425; ({ const Value t104753[] = {element(({ const Value t104754 = top3_51439; ({ const Value t104755[] = {Value((-1.0))}; invoke(t104754, NM(53), SITE(69188), t104755, uint32_t(1)); }); }), 0.0), y12_51442}; invoke(t104752, NM(180), SITE(69189), t104753, uint32_t(2)); }); });
(void)({ const Value t104756 = c2_51425; invoke(t104756, NM(305), SITE(69190), nullptr, uint32_t(0)); });
(void)({ const Value t104757[] = {K_51415, made(SHAPE(464), {get(R4_51424, NM(438), SITE(69191)), Value(80.0), Value(Jmax(120.0, num(({ const Value t104758 = global(NM(14), SITE(69192)); ({ Arr* t104759 = array(1); spread(t104759, ({ const Value t104760 = top3_51439; ({ const Value t104761[] = {Value(function(w7532, "", 1, {world_51427}, 2))}; invoke(t104760, NM(16), SITE(69193), t104761, uint32_t(1)); }); })); const Value t104759r = invoke(t104758, NM(303), SITE(69194), t104759->a, uint32_t(t104759->n)); keep(t104759); t104759r; }); })))), Value(91.0), body3_51447})}; call(G.waves_6289, undefined, t104757, uint32_t(2)); });
(void)({ const Value t104762 = c2_51425; invoke(t104762, NM(38), SITE(69195), nullptr, uint32_t(0)); });
return undefined;
}
// spikes 12756
Value w7574(const Call& c) { (void)c;     Value P15_51728 = c[0]; Value l_51729 = c[1]; Value q2_51730 = c[2]; 
const Value t105354 = P15_51728; needObject(t105354); Value c2_51731 = get(t105354, NM(154), SITE(69510));
(void)({ const Value t105355 = c2_51731; invoke(t105355, NM(174), SITE(69511), nullptr, uint32_t(0)); });
for (Walk t105356(l_51729); t105356.next();) { const Value t105357 = listOf(t105356.now()); Value a2_51732 = element(t105357, 0.0); Value b_51733 = element(t105357, 1.0); Value w_51734 = element(t105357, 2.0); Value h4_51735 = element(t105357, 3.0);
{
(void)({ const Value t105358 = c2_51731; ({ const Value t105359[] = {({ const Value t105360 = P15_51728; ({ const Value t105361[] = {Value((num(a2_51732) - (num(w_51734) / 2.0)))}; invoke(t105360, NM(108), SITE(69512), t105361, uint32_t(1)); }); }), ({ const Value t105362 = P15_51728; ({ const Value t105363[] = {b_51733}; invoke(t105362, NM(256), SITE(69513), t105363, uint32_t(1)); }); })}; invoke(t105358, NM(181), SITE(69514), t105359, uint32_t(2)); }); });
(void)({ const Value t105364 = c2_51731; ({ const Value t105365[] = {({ const Value t105366 = P15_51728; ({ const Value t105367[] = {Value((num(a2_51732) - (num(w_51734) * 0.4)))}; invoke(t105366, NM(108), SITE(69515), t105367, uint32_t(1)); }); }), ({ const Value t105368 = P15_51728; ({ const Value t105369[] = {add(b_51733, Value((num(h4_51735) * 0.34)))}; invoke(t105368, NM(256), SITE(69516), t105369, uint32_t(1)); }); })}; invoke(t105364, NM(180), SITE(69517), t105365, uint32_t(2)); }); });
(void)({ const Value t105370 = c2_51731; ({ const Value t105371[] = {({ const Value t105372 = P15_51728; ({ const Value t105373[] = {Value((num(a2_51732) - (num(w_51734) * 0.62)))}; invoke(t105372, NM(108), SITE(69518), t105373, uint32_t(1)); }); }), ({ const Value t105374 = P15_51728; ({ const Value t105375[] = {add(b_51733, Value((num(h4_51735) * 0.36)))}; invoke(t105374, NM(256), SITE(69519), t105375, uint32_t(1)); }); })}; invoke(t105370, NM(180), SITE(69520), t105371, uint32_t(2)); }); });
(void)({ const Value t105376 = c2_51731; ({ const Value t105377[] = {({ const Value t105378 = P15_51728; ({ const Value t105379[] = {a2_51732}; invoke(t105378, NM(108), SITE(69521), t105379, uint32_t(1)); }); }), ({ const Value t105380 = P15_51728; ({ const Value t105381[] = {add(b_51733, h4_51735)}; invoke(t105380, NM(256), SITE(69522), t105381, uint32_t(1)); }); })}; invoke(t105376, NM(180), SITE(69523), t105377, uint32_t(2)); }); });
(void)({ const Value t105382 = c2_51731; ({ const Value t105383[] = {({ const Value t105384 = P15_51728; ({ const Value t105385[] = {add(a2_51732, Value((num(w_51734) * 0.62)))}; invoke(t105384, NM(108), SITE(69524), t105385, uint32_t(1)); }); }), ({ const Value t105386 = P15_51728; ({ const Value t105387[] = {add(b_51733, Value((num(h4_51735) * 0.36)))}; invoke(t105386, NM(256), SITE(69525), t105387, uint32_t(1)); }); })}; invoke(t105382, NM(180), SITE(69526), t105383, uint32_t(2)); }); });
(void)({ const Value t105388 = c2_51731; ({ const Value t105389[] = {({ const Value t105390 = P15_51728; ({ const Value t105391[] = {add(a2_51732, Value((num(w_51734) * 0.4)))}; invoke(t105390, NM(108), SITE(69527), t105391, uint32_t(1)); }); }), ({ const Value t105392 = P15_51728; ({ const Value t105393[] = {add(b_51733, Value((num(h4_51735) * 0.34)))}; invoke(t105392, NM(256), SITE(69528), t105393, uint32_t(1)); }); })}; invoke(t105388, NM(180), SITE(69529), t105389, uint32_t(2)); }); });
(void)({ const Value t105394 = c2_51731; ({ const Value t105395[] = {({ const Value t105396 = P15_51728; ({ const Value t105397[] = {add(a2_51732, Value((num(w_51734) / 2.0)))}; invoke(t105396, NM(108), SITE(69530), t105397, uint32_t(1)); }); }), ({ const Value t105398 = P15_51728; ({ const Value t105399[] = {b_51733}; invoke(t105398, NM(256), SITE(69531), t105399, uint32_t(1)); }); })}; invoke(t105394, NM(180), SITE(69532), t105395, uint32_t(2)); }); });
(void)({ const Value t105400 = c2_51731; invoke(t105400, NM(179), SITE(69533), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t105403 = ({ const Value t105401 = P15_51728; ({ const Value t105402[] = {q2_51730}; invoke(t105401, NM(188), SITE(69534), t105402, uint32_t(1)); }); }); set(c2_51731, NM(25), t105403, SITE(69535)); t105403; });
(void)({ const Value t105404 = c2_51731; invoke(t105404, NM(176), SITE(69536), nullptr, uint32_t(0)); });
if (less(get(P15_51728, NM(250), SITE(69537)), Value(1.2), 1)) {
{
(void)({ const Value t105405 = get(P15_51728, NM(373), SITE(69538)); set(c2_51731, NM(173), t105405, SITE(69539)); t105405; });
(void)({ const double t105406 = 0.7; set(c2_51731, NM(177), Value(t105406), SITE(69540)); t105406; });
(void)({ const Value t105407 = c2_51731; invoke(t105407, NM(178), SITE(69541), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// zu 13082
Value f7611(Value u_51896, double z0_51869, Value B13_51868) { Globals& G = *now_; 
return ({ const Value t105804[] = {Value(z0_51869), B13_51868, u_51896}; call(G.mix3_225, undefined, t105804, uint32_t(3)); });
}
// nevada 13479
Value w7638(const Call& c) { Globals& G = *now_; (void)c;     Value i_52076 = c[0]; 
return ({ const Value t106246 = ({ const Value t106242[] = {i_52076, listed({listed({TX(6575), G.DINER_592})})}; call(G.second_601, undefined, t106242, uint32_t(2)); }); truthy(t106246) ? t106246 : (((!equal(get(i_52076, NM(116), SITE(70130)), TX(130)) && !truthy(({ const Value t106243 = G.TOWNS2_573; ({ const Value t106244[] = {get(i_52076, NM(393), SITE(70131))}; invoke(t106243, NM(57), SITE(70132), t106244, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t106245 = get(i_52076, NM(494), SITE(70133)); !t106245.none() ? t106245 : Value(0.0); })), 2.0) == 0.0)) ? TX(6576) : TX(2)); });
}
// roof 13804
Value w7707(const Call& c) { Globals& G = *now_; (void)c;     Value K_52327 = c[0]; Value i_52328 = c[1]; Value B13_52329 = c[2]; Value T5_52330 = c[3]; Value box10_52331 = c[4]; 
Value W9_52332 = G.FAMILY_590; Value P15_52333 = get(T5_52330, NM(663), SITE(70539)); Value N8_52334 = ({ const Value t106949[] = {add(get(W9_52332, NM(898), SITE(70540)), Value(6.4))}; call(box10_52331, undefined, t106949, uint32_t(1)); }); Value F6_52335 = ({ const Value t106950[] = {add(get(W9_52332, NM(899), SITE(70541)), Value(6.4))}; call(box10_52331, undefined, t106950, uint32_t(1)); }); Value y_52336 = ({ const Value t106951 = W9_52332; ({ const Value t106952[] = {get(W9_52332, NM(898), SITE(70542))}; invoke(t106951, NM(197), SITE(70543), t106952, uint32_t(1)); }); }); Value v_52337 = ({ const Value t106953 = W9_52332; ({ const Value t106954[] = {get(W9_52332, NM(899), SITE(70544))}; invoke(t106953, NM(197), SITE(70545), t106954, uint32_t(1)); }); }); const Value t106955 = K_52327; needObject(t106955); Value c2_52338 = get(t106955, NM(154), SITE(70546));
(void)f7708(y_52336, v_52337, ({ const Value t106956 = K_52327; ({ const Value t106957[] = {({ const Value t106958 = K_52327; ({ const Value t106959[] = {({ const Value t106960 = T5_52330; ({ const Value t106961[] = {listed({Value(190.0), Value(186.0), Value(172.0)})}; invoke(t106960, NM(663), SITE(70547), t106961, uint32_t(1)); }); }), listed({Value(255.0), Value(230.0), Value(184.0)}), Value((0.6 * num(get(get(K_52327, NM(186), SITE(70548)), NM(218), SITE(70549)))))}; invoke(t106958, NM(249), SITE(70550), t106959, uint32_t(3)); }); })}; invoke(t106956, NM(248), SITE(70551), t106957, uint32_t(1)); }); }), c2_52338, N8_52334, W9_52332, F6_52335);
if (({ Value t106966 = ({ const Value t106962 = N8_52334; ({ const Value t106963[] = {add(y_52336, get(W9_52332, NM(147), SITE(70552)))}; invoke(t106962, NM(256), SITE(70553), t106963, uint32_t(1)); }); }); less(t106966, ({ const Value t106964 = F6_52335; ({ const Value t106965[] = {add(v_52337, get(W9_52332, NM(147), SITE(70554)))}; invoke(t106964, NM(256), SITE(70555), t106965, uint32_t(1)); }); }), 1); })) {
(void)({ Value t106970 = add(y_52336, get(W9_52332, NM(147), SITE(70556))); Value t106971 = add(v_52337, get(W9_52332, NM(147), SITE(70557))); f7708(t106970, t106971, ({ const Value t106967 = K_52327; ({ const Value t106968[] = {({ const Value t106969[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_52333, undefined, t106969, uint32_t(1)); })}; invoke(t106967, NM(248), SITE(70558), t106968, uint32_t(1)); }); }), c2_52338, N8_52334, W9_52332, F6_52335); });
}
(void)({ const Value t106972 = N8_52334; ({ const Value t106973[] = {get(W9_52332, NM(120), SITE(70559)), y_52336, Value(({ Value t106974 = get(W9_52332, NM(121), SITE(70560)); (num(t106974) - num(get(W9_52332, NM(120), SITE(70561)))); })), get(W9_52332, NM(147), SITE(70562)), ({ const Value t106975[] = {get(T5_52330, NM(892), SITE(70563))}; call(P15_52333, undefined, t106975, uint32_t(1)); })}; invoke(t106972, NM(229), SITE(70564), t106973, uint32_t(5)); }); });
(void)({ const Value t106976[] = {K_52327, N8_52334, T5_52330, add(get(W9_52332, NM(120), SITE(70565)), Value(0.3)), Value((num(y_52336) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_631, undefined, t106976, uint32_t(7)); });
(void)({ const Value t106977 = N8_52334; ({ const Value t106978[] = {TX(128), add(get(W9_52332, NM(120), SITE(70566)), Value(2.15)), add(y_52336, Value(0.01)), ({ const Value t106979[] = {TX(128), Value(3.4), Value(0.34)}; call(G.fitOf_316, undefined, t106979, uint32_t(3)); }), ({ const Value t106980 = K_52327; ({ const Value t106981[] = {(less(get(get(K_52327, NM(186), SITE(70569)), NM(218), SITE(70570)), Value(0.3), 1) ? get(T5_52330, NM(892), SITE(70567)) : ({ const Value t106982[] = {get(T5_52330, NM(892), SITE(70568))}; call(P15_52333, undefined, t106982, uint32_t(1)); }))}; invoke(t106980, NM(248), SITE(70571), t106981, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t106977, NM(37), SITE(70572), t106978, uint32_t(7)); }); });
return undefined;
}
// hill2 14706
Value f7797(double d_52824, Value c2_52814, Value X_52818, double w_52820, Value m3_52817, Value y_52819, double h4_52821, double top3_52822, Value i_52812, Value K_52811, Value L3_52816, Value T5_52813, Value css12_52815) { Globals& G = *now_; 
(void)({ const Value t108214 = c2_52814; invoke(t108214, NM(174), SITE(71399), nullptr, uint32_t(0)); });
(void)({ const Value t108215 = c2_52814; ({ const Value t108216[] = {add(X_52818, Value((((d_52824 * w_52820) * 0.55) * num(m3_52817)))), add(y_52819, Value((8.0 * num(m3_52817))))}; invoke(t108215, NM(181), SITE(71400), t108216, uint32_t(2)); }); });
(void)({ const Value t108217 = c2_52814; ({ const Value t108218[] = {add(X_52818, Value((((d_52824 * w_52820) * 0.8) * num(m3_52817)))), Value((num(y_52819) - ((h4_52821 * 0.5) * num(m3_52817))))}; invoke(t108217, NM(180), SITE(71401), t108218, uint32_t(2)); }); });
(void)({ const Value t108219 = c2_52814; ({ const Value t108220[] = {add(X_52818, Value((((d_52824 * w_52820) * 0.97) * num(m3_52817)))), Value((top3_52822 - (3.0 * num(m3_52817))))}; invoke(t108219, NM(180), SITE(71402), t108220, uint32_t(2)); }); });
{ double e_52827 = 1.0;
for (; (e_52827 <= 6.0); (e_52827 = (e_52827 + 1.0))) {
(void)({ const Value t108222 = c2_52814; ({ const Value t108223[] = {add(X_52818, Value(((d_52824 * (w_52820 + (e_52827 * 34.0))) * num(m3_52817)))), Value((top3_52822 - (({ double t108227 = ({ double t108225 = (10.0 + (26.0 * std::sin((e_52827 * 0.52)))); (t108225 - (({ double t108224 = e_52827; (t108224 * e_52827); }) * 1.6)); }); (t108227 + (9.0 * num(({ const Value t108226[] = {add(get(i_52812, NM(131), SITE(71403)), Value(d_52824)), Value(5.0), Value((e_52827 * 1.3))}; call(G.noise_229, undefined, t108226, uint32_t(3)); })))); }) * num(m3_52817))))}; invoke(t108222, NM(180), SITE(71404), t108223, uint32_t(2)); }); });
} }
Value g_52825 = ({ const Value t108228 = c2_52814; ({ const Value t108229[] = {Value(0.0), Value(top3_52822), Value(0.0), add(y_52819, Value((8.0 * num(m3_52817))))}; invoke(t108228, NM(280), SITE(71405), t108229, uint32_t(4)); }); }); Value far7_52826 = ({ const Value t108230 = K_52811; ({ const Value t108231[] = {get(K_52811, NM(381), SITE(71406)), get(L3_52816, NM(289), SITE(71407)), get(T5_52813, NM(382), SITE(71408))}; invoke(t108230, NM(249), SITE(71409), t108231, uint32_t(3)); }); });
(void)({ const Value t108232 = g_52825; ({ const Value t108233[] = {Value(0.0), ({ const Value t108234[] = {K_52811, get(i_52812, NM(133), SITE(71410)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__651, undefined, t108234, uint32_t(3)); })}; invoke(t108232, NM(43), SITE(71411), t108233, uint32_t(2)); }); });
(void)({ const Value t108235 = g_52825; ({ const Value t108236[] = {Value(0.72), ({ const Value t108237[] = {K_52811, get(i_52812, NM(133), SITE(71412)), listed({Value(70.0), Value(92.0), Value(62.0)})}; call(G.land__651, undefined, t108237, uint32_t(3)); })}; invoke(t108235, NM(43), SITE(71413), t108236, uint32_t(2)); }); });
(void)({ const Value t108238 = g_52825; ({ const Value t108239[] = {Value(1.0), ({ const Value t108240[] = {far7_52826}; call(css12_52815, undefined, t108240, uint32_t(1)); })}; invoke(t108238, NM(43), SITE(71414), t108239, uint32_t(2)); }); });
(void)({ const Value t108241 = get(T5_52813, NM(48), SITE(71415)); set(c2_52814, NM(173), t108241, SITE(71416)); t108241; });
(void)({ const double t108242 = 0.8; set(c2_52814, NM(177), Value(t108242), SITE(71417)); t108242; });
(void)({ const Value t108243 = c2_52814; invoke(t108243, NM(178), SITE(71418), nullptr, uint32_t(0)); });
(void)({ const Value t108244 = c2_52814; ({ const Value t108245[] = {add(X_52818, Value(((d_52824 * (w_52820 + 260.0)) * num(m3_52817)))), add(y_52819, Value((8.0 * num(m3_52817))))}; invoke(t108244, NM(180), SITE(71419), t108245, uint32_t(2)); }); });
(void)({ const Value t108246 = c2_52814; invoke(t108246, NM(179), SITE(71420), nullptr, uint32_t(0)); });
(void)({ const Value t108247 = g_52825; set(c2_52814, NM(25), t108247, SITE(71421)); t108247; });
(void)({ const Value t108248 = c2_52814; invoke(t108248, NM(176), SITE(71422), nullptr, uint32_t(0)); });
return undefined;
}
// rhine 17287
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value X_54056 = c[0]; Value z_54057 = c[1]; Value base10_54058 = c[2]; Value k_54059 = c[3]; Value sd_54060 = c[4]; Value w_54061 = c[5]; 
Value V4_54062 = get(G.LEVEL2_684, NM(2720), SITE(74013)); Value B13_54063 = ({ const Value t112188[] = {w_54061, X_54056}; call(G.far2_505, undefined, t112188, uint32_t(2)); }); Value R4_54064 = ({ const Value t112189[] = {sd_54060, add(Value(1430.0), k_54059), Value((num(X_54056) / ((num(z_54057) * 0.9) + 300.0)))}; call(G.noise_229, undefined, t112189, uint32_t(3)); }); Value q2_54065 = ({ const Value t112190[] = {sd_54060, add(Value(1440.0), k_54059), Value((num(X_54056) / ((num(z_54057) * 0.2) + 80.0)))}; call(G.noise_229, undefined, t112190, uint32_t(3)); });
if (less(z_54057, Value(62.0), 0)) {
return Value(({ double t112192 = ({ Value t112191 = add(V4_54062, Value(2.0)); Jmax(num(t112191), (num(base10_54058) - 6.5)); }); (t112192 + (0.5 * num(q2_54065))); }));
}
if (less(z_54057, Value(80.0), 0)) {
return ({ Value t112193 = add(V4_54062, Value(2.0)); add(t112193, Value((0.5 * num(q2_54065)))); });
}
if ((less(z_54057, Value(262.0), 0) && less(z_54057, B13_54063, 0))) {
return Value((num(V4_54062) - 4.0));
}
if (less(z_54057, Value(400.0), 0)) {
return ({ Value t112194 = add(V4_54062, Value(4.0)); add(t112194, Value((1.5 * num(q2_54065)))); });
}
if (less(z_54057, Value(700.0), 0)) {
return ({ Value t112195 = add(V4_54062, Value(9.0)); add(t112195, Value((2.0 * num(q2_54065)))); });
}
Value hill2_54066 = ({ const Value t112196[] = {sd_54060, Value(1462.0), Value((num(X_54056) / 1500.0))}; call(G.noise_229, undefined, t112196, uint32_t(3)); });
if (less(z_54057, Value(1200.0), 0)) {
return ({ Value t112198 = ({ Value t112197 = add(V4_54062, Value(118.0)); add(t112197, Value((46.0 * num(add(R4_54064, Value((num(hill2_54066) * 0.6))))))); }); add(t112198, Value((14.0 * num(q2_54065)))); });
}
if (less(z_54057, Value(2400.0), 0)) {
return ({ Value t112200 = ({ Value t112199 = add(V4_54062, Value(206.0)); add(t112199, Value((34.0 * num(R4_54064)))); }); add(t112200, Value((9.0 * num(q2_54065)))); });
}
return ({ Value t112202 = ({ Value t112201 = add(V4_54062, Value(300.0)); add(t112201, Value((40.0 * num(R4_54064)))); }); add(t112202, Value((9.0 * num(q2_54065)))); });
}
// wood 17568
Value w7973(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54257 = c[0]; Value r_54258 = c[1]; Value s2_54259 = c[2]; 
{ double e_54260 = 0.0;
for (; (e_54260 < 9.0); (e_54260 = (e_54260 + 1.0))) {
(void)({ const Value t112633 = P15_54257; ({ const Value t112634[] = {Value(({ double t112636 = ((-40.0) + (e_54260 * 10.0)); (t112636 + (4.0 * num(({ const Value t112635[] = {s2_54259, Value(e_54260)}; call(G.hash_228, undefined, t112635, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t112637[] = {s2_54259, Value(e_54260), Value(1.0)}; call(G.hash_228, undefined, t112637, uint32_t(3)); }))))), (less(({ const Value t112638[] = {s2_54259, Value(e_54260), Value(2.0)}; call(G.hash_228, undefined, t112638, uint32_t(3)); }), Value(0.7), 0) ? TX(86) : TX(6642)), Value(e_54260)}; invoke(t112633, NM(276), SITE(74282), t112634, uint32_t(5)); }); });
} }
return undefined;
}
// town 18146
Value w8034(const Call& c) { (void)c;     Value more7_54487 = c[0]; 
return ({ Obj* t113066 = object(27); t113066->put(NM(438), Value(0.0)); t113066->put(NM(70), Value(3000.0)); t113066->put(NM(492), Value(6.0)); t113066->put(NM(413), listed({Value(380.0), Value(500.0)})); t113066->put(NM(493), Value(2.0)); t113066->put(NM(303), Value(3.5)); t113066->put(NM(431), Value(55.0)); t113066->put(NM(432), Value(26.0)); t113066->put(NM(152), listed({Value(460.0), Value(1700.0)})); t113066->put(NM(453), Value(0.55)); t113066->put(NM(457), Value(6.0)); t113066->put(NM(288), Value(2.6)); t113066->put(NM(428), listed({TX(56)})); t113066->put(NM(124), Value(true)); t113066->put(NM(439), Value(5.0)); t113066->put(NM(365), Value(0.0)); t113066->put(NM(467), Value(array())); t113066->put(NM(381), listed({Value(88.0), Value(96.0), Value(72.0)})); t113066->put(NM(876), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t113066->put(NM(1436), Value(0.3)); t113066->put(NM(354), listed({Value(118.0), Value(110.0), Value(94.0)})); t113066->put(NM(78), listed({Value(0.014), Value(90.0)})); t113066->put(NM(234), Value(0.28)); t113066->put(NM(111), Value(0.5)); t113066->put(NM(1380), Value(0.0)); t113066->put(NM(921), Value(function(w8035, "species", 1, {}, 2))); copyInto(t113066, more7_54487); Value{t113066}; });
}
// heather 19397
Value w8121(const Call& c) { (void)c;     Value i_54978 = c[0]; 
return Value(function(w8122, "", 1, {i_54978}, 2));
}
// warm4 22155
Value w8238(const Call& c) { (void)c;     Value n3_55361 = c[0]; 
return Value(!truthy(get(n3_55361, NM(347), SITE(75954))));
}
// rnd 22831
Value w8301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t115847 = get(self, NM(550), SITE(76679)); invoke(t115847, NM(1295), SITE(76680), nullptr, uint32_t(0)); });
}
// function 23726
Value w8385(const Call& c) { (void)c;   const Value z0_56099 = c.fn->held_()[0]; const Value to_56102 = c.fn->held_()[1]; const Value h4_56098 = c.fn->held_()[2];  Value e_56105 = c[0]; 
return Value((({ Value t116963 = get(e_56105, NM(121), SITE(77835)); less(t116963, Value((Jmin(num(z0_56099), num(to_56102)) - num(h4_56098))), 1); }) && ({ Value t116964 = get(e_56105, NM(120), SITE(77836)); less(t116964, add(Value(Jmax(num(z0_56099), num(to_56102))), h4_56098), 0); })));
}
// touch 24849
Value w8481(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56651 = c[0]; 
return Value((num(add(({ Value t118642 = ({ const Value t118640[] = {o_56651}; call(G.halfOf_957, undefined, t118640, uint32_t(1)); }); add(t118642, ({ const Value t118641[] = {self}; call(G.halfOf_957, undefined, t118641, uint32_t(1)); })); }), Value(0.1))) / 3.7));
}
// drum 26239
Value w8587(const Call& c) { Globals& G = *now_; (void)c;     Value t_57148 = c[0]; 
return made(SHAPE(1423), {Value(0.47), Value(0.1), listed({Value(0.34), Value(((-0.24) + (0.08 * num(({ const Value t120320[] = {Value(0.0), ({ const Value t120321[] = {Value((num(t_57148) * 13.0))}; call(G.sin2_1006, undefined, t120321, uint32_t(1)); })}; call(G.max2_1009, undefined, t120320, uint32_t(2)); })))))}), listed({Value(0.3), Value(((-0.24) + (0.08 * num(({ const Value t120322[] = {Value(0.0), ({ const Value t120323[] = {Value(((num(t_57148) * 13.0) + 2.4))}; call(G.sin2_1006, undefined, t120323, uint32_t(1)); })}; call(G.max2_1009, undefined, t120322, uint32_t(2)); })))))}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value((0.1 * num(({ const Value t120324[] = {Value((num(t_57148) * 6.5))}; call(G.sin2_1006, undefined, t120324, uint32_t(1)); }))))});
}
// ready2 29970
Value w8708(const Call& c) { Globals& G = *now_; (void)c;     Value q2_57457 = c[0]; 
if (!truthy(get(q2_57457, NM(1241), SITE(81676)))) {
{
for (Walk t120814(listed({TX(613), TX(563), TX(1447), TX(6768), TX(6769), TX(358)})); t120814.next();) { Value k_57458 = t120814.now();
if (equal(Value(kindOf(element(q2_57457, k_57458))), TX(104))) {
{
if (equal(k_57458, TX(563))) {
{
(void)({ const Value t120815 = element(q2_57457, k_57458); set(q2_57457, NM(871), t120815, SITE(81677)); t120815; });
if (truthy(({ const Value t120817 = ({ const Value t120816 = get(q2_57457, NM(790), SITE(81678)); !truthy(t120816) ? t120816 : get(q2_57457, NM(236), SITE(81679)); }); !truthy(t120817) ? t120817 : get(q2_57457, NM(92), SITE(81680)); }))) {
(void)({ const Value t120819 = ({ const Value t120818[] = {q2_57457}; call(G.reach2_1115, undefined, t120818, uint32_t(1)); }); set(q2_57457, NM(868), t120819, SITE(81681)); t120819; });
}
}
}
if (equal(k_57458, TX(613))) {
(void)({ const Value t120821 = ({ const Value t120820[] = {element(q2_57457, k_57458), get(q2_57457, NM(444), SITE(81682))}; call(G.ridge_1116, undefined, t120820, uint32_t(2)); }); set(q2_57457, NM(562), t120821, SITE(81683)); t120821; });
}
(void)({ const Value t120823 = ({ const Value t120822[] = {element(q2_57457, k_57458)}; call(G.P7_1111, undefined, t120822, uint32_t(1)); }); put(q2_57457, k_57458, t120823); t120823; });
}
}
}
(void)({ const bool t120824 = true; set(q2_57457, NM(1241), Value(t120824), SITE(81684)); t120824; });
}
}
return q2_57457;
}
// lin 30289
Value w8718(const Call& c) { (void)c;     Value v_57503 = c[0]; 
(void)(v_57503 = Value((num(v_57503) / 255.0)));
return Value((less(v_57503, Value(0.04045), 2) ? (num(v_57503) / 12.92) : Jpow((num(add(v_57503, Value(0.055))) / 1.055), 2.4)));
}
// busy3 31053
Value w8831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(581), SITE(82493)), SITE(82494)), Value(0.0), 1) || less(get(self, NM(2883), SITE(82495)), Value(0.0), 1)));
}
// tint 32088
Value w8881(const Call& c) { Globals& G = *now_; (void)c;     Value K_58196 = c[0]; Value i_58197 = c[1]; Value look7_58198 = c[2]; Value ink_58199 = c[3]; 
const Value t122810 = K_58196; needObject(t122810); Value css12_58200 = get(t122810, NM(248), SITE(82965)); Value mixc17_58201 = get(t122810, NM(249), SITE(82966)); Value L3_58202 = get(t122810, NM(186), SITE(82967)); Value P15_58203 = Value(function(w8882, "P15", 1, {mixc17_58201, L3_58202}, 2));
return made(SHAPE(112), {P15_58203, ink_58199, Value(function(w8883, "glow", 0, {css12_58200, L3_58202}, 2)), get(L3_58202, NM(218), SITE(82968)), Value(function(w8884, "r", 1, {i_58197}, 2)), ({ const Value t122811[] = {get(K_58196, NM(144), SITE(82969)), i_58197, ({ const Value t122812 = get(look7_58198, NM(906), SITE(82970)); truthy(t122812) ? t122812 : G.ACCENT_1237; })}; call(G.accentOf_613, undefined, t122811, uint32_t(3)); })});
}
// function 32556
Value w8932(const Call& c) { (void)c;   Box* plan9_58404 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_58366 = c.fn->held_()[1];  Value t_58427 = c[0]; 
return ({ const Value t123736 = ({ const Value t123733 = get(plan9_58404->v, NM(198), SITE(83817)); ({ const Value t123734[] = {Value(function(w8933, "", 1, {t_58427}, 2))}; invoke(t123733, NM(55), SITE(83818), t123734, uint32_t(1)); }); }); !truthy(t123736) ? t123736 : Value(!({ Value t123735 = get(g_58366, NM(107), SITE(83819)); f779(t123735, get(t_58427, NM(107), SITE(83820)), Value((-0.1)), undefined); })); });
}
// vac 39738
Value w9226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(966), SITE(87119)), NM(78), SITE(87120)), TX(59)) && !truthy(get(get(self, NM(966), SITE(87121)), NM(510), SITE(87122)))));
}
// function 39888
Value w9264(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59457 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_59456 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_59458 = c.fn->held_()[2];  const Value t128315 = listOf(c[0]); Value zb_59479 = element(t128315, 0.0); Value a3_59480 = element(t128315, 1.0); Value b_59481 = element(t128315, 2.0); 
return Value((less(({ const Value t128316[] = {Value((num(zb_59479) - num(z0_59457->v)))}; call(G.abs7_1346, undefined, t128316, uint32_t(1)); }), Value(0.85), 0) && (less(x02_59456->v, a3_59480, 2) ? (({ Value t128317 = x02_59456->v; less(t128317, Value((num(a3_59480) - 1.0)), 1); }) && less(x12_59458, a3_59480, 1)) : (({ Value t128318 = x02_59456->v; less(t128318, add(b_59481, Value(1.0)), 0); }) && less(x12_59458, b_59481, 0)))));
}
// dart 40126
Value w9307(const Call& c) { Globals& G = *now_; (void)c;     Value K_59647 = c[0]; Value a2_59648 = c[1]; Value x_59649 = c[2]; Value y_59650 = c[3]; Value m3_59651 = c[4]; Value t_59652 = c[5]; Value line8_59653 = c[6]; 
Value P15_59654 = ({ const Value t128610[] = {K_59647, a2_59648, x_59649, y_59650, m3_59651, line8_59653}; call(G.pen2_1368, undefined, t128610, uint32_t(6)); });
(void)({ const Value t128611 = P15_59654; ({ const Value t128612[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t128613[] = {TX(6881)}; call(t_59652, undefined, t128613, uint32_t(1)); })}; invoke(t128611, NM(293), SITE(87657), t128612, uint32_t(2)); }); });
(void)({ const Value t128614 = P15_59654; ({ const Value t128615[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t128616[] = {TX(6882)}; call(t_59652, undefined, t128616, uint32_t(1)); }), Value(0.01)}; invoke(t128614, NM(48), SITE(87658), t128615, uint32_t(3)); }); });
return undefined;
}
// net 40898
Value w9382(const Call& c) { Globals& G = *now_; (void)c;     Value x02_60197 = c[0]; Value x12_60198 = c[1]; Value y02_60199 = c[2]; Value y12_60200 = c[3]; Value g_60201 = c[4]; Value sd_60202 = c[5]; 
Value t_60203 = TX(2);
{ double j_60204 = 0.0; Value y_60205 = y02_60199;
for (; less(y_60205, y12_60200, 0); (void)(y_60205 = ({ Value t129802 = y_60205; add(t129802, Value((num(g_60201) * 0.86))); })), (j_60204 = (j_60204 + 1.0))) {
{ double i_60206 = 0.0; Value x_60207 = add(x02_60197, Value(((double(i32(j_60204) & i32(1.0)) * num(g_60201)) / 2.0)));
for (; less(x_60207, x12_60198, 0); (void)(x_60207 = add(x_60207, g_60201)), (i_60206 = (i_60206 + 1.0))) {
{
Value p_60208 = TX(2);
{ double e_60209 = 0.0;
for (; (e_60209 < 6.0); (e_60209 = (e_60209 + 1.0))) {
{
double a2_60210 = ((({ double t129806 = e_60209; (t129806 * G.TAU21_1378); }) / 6.0) + 0.5); double r_60211 = (num(g_60201) * (0.41 + (0.12 * num(({ const Value t129807[] = {sd_60202, Value(i_60206), Value(j_60204), Value(e_60209)}; call(G.hash_228, undefined, t129807, uint32_t(4)); })))));
(void)(p_60208 = ({ Value t129817 = p_60208; add(t129817, ({ Value t129816 = add(({ Value t129813 = (truthy(e_60209) ? TX(1941) : TX(1694)); add(t129813, ({ const Value t129811 = ({ Value t129810 = add(x_60207, Value((std::cos(a2_60210) * r_60211))); add(t129810, Value(({ double t129809 = (num(g_60201) * 0.12); (t129809 * (num(({ const Value t129808[] = {sd_60202, Value(i_60206), Value(j_60204)}; call(G.hash_228, undefined, t129808, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t129812[] = {Value(3.0)}; invoke(t129811, NM(189), SITE(88434), t129812, uint32_t(1)); }); })); }), TX(220)); add(t129816, ({ const Value t129814 = add(y_60205, Value((std::sin(a2_60210) * r_60211))); ({ const Value t129815[] = {Value(3.0)}; invoke(t129814, NM(189), SITE(88435), t129815, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_60203 = ({ Value t129818 = t_60203; add(t129818, add(p_60208, TX(3739))); }));
}
} }
} }
return t_60203;
}
// function 46153
Value w9484(const Call& c) { (void)c;     Value p_60682 = c[0]; Value q2_60683 = c[1]; Value from3_60684 = c[2]; Value to_60685 = c[3]; Value H6_60686 = c[4]; 
double n3_60687 = (num(lengthOf(q2_60683, SITE(89064))) - 1.0); Value h4_60688 = ({ const Value t130717 = H6_60686; truthy(t130717) ? t130717 : ({ const Value t130715 = ({ const Value t130713 = q2_60683; ({ const Value t130714[] = {Value(1.0)}; invoke(t130713, NM(226), SITE(89065), t130714, uint32_t(1)); }); }); ({ const Value t130716[] = {Value(function(w9485, "", 2, {q2_60683}, 2))}; invoke(t130715, NM(16), SITE(89066), t130716, uint32_t(1)); }); }); }); Value T5_60689 = Value(object());
for (Walk t130718(listed({TX(2535), TX(5812)})); t130718.next();) { Value k_60692 = t130718.now();
{
Value s2_60693 = ({ const Value t130719 = h4_60688; ({ const Value t130720[] = {Value(function(w9486, "", 2, {q2_60683, k_60692}, 2))}; invoke(t130719, NM(16), SITE(89067), t130720, uint32_t(1)); }); }); Value A3_60694 = listed({Value(0.0)}); Value B13_60695 = listed({Value(1.0)}); Value C6_60696 = listed({Value(1.0)}); Value R4_60697 = listed({Value((2.0 * num(element(s2_60693, 0.0))))});
{ double i_60701 = 1.0;
for (; (i_60701 < n3_60687); (i_60701 = (i_60701 + 1.0))) {
{
(void)({ const Value t130722 = A3_60694; ({ const Value t130723[] = {element(h4_60688, i_60701)}; invoke(t130722, NM(2), SITE(89068), t130723, uint32_t(1)); }); });
(void)({ const Value t130724 = B13_60695; ({ const Value t130725[] = {Value((2.0 * num(({ Value t130726 = element(h4_60688, (i_60701 - 1.0)); add(t130726, element(h4_60688, i_60701)); }))))}; invoke(t130724, NM(2), SITE(89069), t130725, uint32_t(1)); }); });
(void)({ const Value t130727 = C6_60696; ({ const Value t130728[] = {element(h4_60688, (i_60701 - 1.0))}; invoke(t130727, NM(2), SITE(89070), t130728, uint32_t(1)); }); });
(void)({ const Value t130729 = R4_60697; ({ const Value t130730[] = {Value((3.0 * ({ double t130733 = ({ Value t130731 = element(h4_60688, i_60701); (num(t130731) * num(element(s2_60693, (i_60701 - 1.0)))); }); (t130733 + ({ Value t130732 = element(h4_60688, (i_60701 - 1.0)); (num(t130732) * num(element(s2_60693, i_60701))); })); })))}; invoke(t130729, NM(2), SITE(89071), t130730, uint32_t(1)); }); });
}
} }
(void)({ const Value t130734 = A3_60694; ({ const Value t130735[] = {Value(1.0)}; invoke(t130734, NM(2), SITE(89072), t130735, uint32_t(1)); }); });
(void)({ const Value t130736 = B13_60695; ({ const Value t130737[] = {Value(1.0)}; invoke(t130736, NM(2), SITE(89073), t130737, uint32_t(1)); }); });
(void)({ const Value t130738 = C6_60696; ({ const Value t130739[] = {Value(0.0)}; invoke(t130738, NM(2), SITE(89074), t130739, uint32_t(1)); }); });
(void)({ const Value t130740 = R4_60697; ({ const Value t130741[] = {Value((2.0 * num(element(s2_60693, (n3_60687 - 1.0)))))}; invoke(t130740, NM(2), SITE(89075), t130741, uint32_t(1)); }); });
if ((n3_60687 == 1.0)) {
{
(void)({ const Value t130742 = listed({element(s2_60693, 0.0), element(s2_60693, 0.0)}); put(T5_60689, k_60692, t130742); t130742; });
continue;
}
}
if ((n3_60687 > 1.0)) {
{ double i_60702 = 1.0;
for (; (i_60702 <= n3_60687); (i_60702 = (i_60702 + 1.0))) {
{
double w_60703 = ({ Value t130744 = element(A3_60694, i_60702); (num(t130744) / num(element(B13_60695, (i_60702 - 1.0)))); });
(void)({ const Value t130745 = B13_60695; const Value t130746 = Value(i_60702); const Value t130747 = element(t130745, t130746); const double t130748 = (num(t130747) - (w_60703 * num(element(C6_60696, (i_60702 - 1.0))))); put(t130745, t130746, Value(t130748)); t130748; });
(void)({ const Value t130749 = R4_60697; const Value t130750 = Value(i_60702); const Value t130751 = element(t130749, t130750); const double t130752 = (num(t130751) - (w_60703 * num(element(R4_60697, (i_60702 - 1.0))))); put(t130749, t130750, Value(t130752)); t130752; });
}
} }
}
Value t_60698 = ({ const Value t130753 = Value(array()); put(T5_60689, k_60692, t130753); t130753; });
(void)({ const double t130755 = ({ Value t130754 = element(R4_60697, n3_60687); (num(t130754) / num(element(B13_60695, n3_60687))); }); put(t_60698, Value(n3_60687), Value(t130755)); t130755; });
{ double i_60704 = (n3_60687 - 1.0);
for (; (i_60704 >= 0.0); (i_60704 = (i_60704 - 1.0))) {
(void)({ double t130761 = i_60704; ({ const double t130760 = ({ double t130759 = ({ Value t130758 = element(R4_60697, i_60704); (num(t130758) - ({ Value t130757 = element(C6_60696, i_60704); (num(t130757) * num(element(t_60698, (i_60704 + 1.0)))); })); }); (t130759 / num(element(B13_60695, i_60704))); }); put(t_60698, Value(t130761), Value(t130760)); t130760; }); });
} }
}
}
{ Value i_60705 = from3_60684;
for (; less(i_60705, to_60685, 0); (i_60705 = Value((num(i_60705) + 1.0)))) {
{
Value a2_60706 = element(q2_60683, i_60705); Value b_60707 = element(q2_60683, add(i_60705, Value(1.0))); double d_60708 = (num(element(h4_60688, i_60705)) / 3.0);
(void)({ const Value t130763 = p_60682; ({ const Value t130764[] = {({ Value t130766 = get(a2_60706, NM(7), SITE(89076)); add(t130766, Value((num(({ Value t130765 = get(T5_60689, NM(7), SITE(89077)); element(t130765, i_60705); })) * d_60708))); }), ({ Value t130768 = get(a2_60706, NM(8), SITE(89078)); add(t130768, Value((num(({ Value t130767 = get(T5_60689, NM(8), SITE(89079)); element(t130767, i_60705); })) * d_60708))); }), Value(({ Value t130770 = get(b_60707, NM(7), SITE(89080)); (num(t130770) - (num(({ Value t130769 = get(T5_60689, NM(7), SITE(89081)); element(t130769, add(i_60705, Value(1.0))); })) * d_60708)); })), Value(({ Value t130772 = get(b_60707, NM(8), SITE(89082)); (num(t130772) - (num(({ Value t130771 = get(T5_60689, NM(8), SITE(89083)); element(t130771, add(i_60705, Value(1.0))); })) * d_60708)); })), get(b_60707, NM(7), SITE(89084)), get(b_60707, NM(8), SITE(89085))}; invoke(t130763, NM(228), SITE(89086), t130764, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 46790
Value w9536(const Call& c) { (void)c;     Value q2_60835 = c[0]; 
return element(q2_60835, 1.0);
}
// function 46806
Value w9546(const Call& c) { Globals& G = *now_; (void)c;   const double n3_60853 = num(c.fn->held_()[0]);  Value q2_60855 = c[0]; 
return ({ Value t131123 = G.SUITS_1515; element(t131123, Jmod(num(add(Value(n3_60853), q2_60855)), 5.0)); });
}
// pick 50686
Value w9843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_62181 = c[0]; 
double r_62182 = ({ Value t133461 = ({ const Value t133458 = self; invoke(t133458, NM(1295), SITE(90431), nullptr, uint32_t(0)); }); (num(t133461) * num(({ const Value t133459 = l_62181; ({ const Value t133460[] = {Value(function(w9844, "", 2, {}, 2)), Value(0.0)}; invoke(t133459, NM(459), SITE(90432), t133460, uint32_t(2)); }); }))); });
for (Walk t133462(l_62181); t133462.next();) { Value e_62185 = t133462.now();
if (((r_62182 = ({ double t133463 = r_62182; (t133463 - num(element(e_62185, 1.0))); })) <= 0.0)) {
return element(e_62185, 0.0);
}
}
return ({ Value t133465; t133465 = ({ const Value t133466 = element(l_62181, 0.0); if (t133466.none()) goto L133464; element(t133466, 0.0); }); L133464: t133465; });
}
// when 51233
Value w9877(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62399 = c[0]; 
return ({ const Value t134325[] = {get(q2_62399, NM(146), SITE(91180)), Value(0.7), Value(0.95)}; call(G.ease_227, undefined, t134325, uint32_t(3)); });
}
// when 51234
Value w9878(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62400 = c[0]; 
return Value(({ Value t134328 = ({ const Value t134326[] = {get(q2_62400, NM(146), SITE(91181)), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t134326, uint32_t(3)); }); (num(t134328) * num(({ const Value t134327[] = {get(q2_62400, NM(128), SITE(91182)), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t134327, uint32_t(3)); }))); }));
}
// function 51737
Value w9929(const Call& c) { (void)c;   const Value P15_62592 = c.fn->held_()[0]; const Value c2_62587 = c.fn->held_()[1]; const double side7_62605 = num(c.fn->held_()[2]); const Value fallen_62604 = c.fn->held_()[3]; const Value st4_62595 = c.fn->held_()[4]; const bool white2_62602 = truthy(c.fn->held_()[5]); const Value snow2_62603 = c.fn->held_()[6];   
(void)({ const Value t135106 = ({ const Value t135105[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P15_62592, undefined, t135105, uint32_t(1)); }); set(c2_62587, NM(25), t135106, SITE(91768)); t135106; });
(void)({ const Value t135107 = c2_62587; invoke(t135107, NM(31), SITE(91769), nullptr, uint32_t(0)); });
(void)({ const Value t135108 = c2_62587; ({ const Value t135109[] = {Value(({ double t135110 = (side7_62605 * num(fallen_62604)); (t135110 * (less(st4_62595, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t135108, NM(583), SITE(91770), t135109, uint32_t(1)); }); });
(void)({ const Value t135111 = c2_62587; invoke(t135111, NM(174), SITE(91771), nullptr, uint32_t(0)); });
(void)({ const Value t135112 = c2_62587; ({ const Value t135113[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t135112, NM(229), SITE(91772), t135113, uint32_t(4)); }); });
(void)({ const Value t135114 = c2_62587; ({ const Value t135115[] = {Value(0.0), Value(0.66)}; invoke(t135114, NM(181), SITE(91773), t135115, uint32_t(2)); }); });
(void)({ const Value t135116 = c2_62587; ({ const Value t135117[] = {Value(0.0), Value(0.0)}; invoke(t135116, NM(180), SITE(91774), t135117, uint32_t(2)); }); });
(void)({ const Value t135118 = c2_62587; ({ const Value t135119[] = {Value((-0.3)), Value(0.0)}; invoke(t135118, NM(181), SITE(91775), t135119, uint32_t(2)); }); });
(void)({ const Value t135120 = c2_62587; ({ const Value t135121[] = {Value(0.3), Value(0.0)}; invoke(t135120, NM(180), SITE(91776), t135121, uint32_t(2)); }); });
(void)({ const Value t135122 = c2_62587; invoke(t135122, NM(176), SITE(91777), nullptr, uint32_t(0)); });
(void)({ const Value t135123 = c2_62587; invoke(t135123, NM(178), SITE(91778), nullptr, uint32_t(0)); });
(void)({ const Value t135124 = c2_62587; invoke(t135124, NM(38), SITE(91779), nullptr, uint32_t(0)); });
if (white2_62602) {
{
(void)({ const Value t135125 = snow2_62603; set(c2_62587, NM(25), t135125, SITE(91780)); t135125; });
(void)({ const Value t135126 = c2_62587; invoke(t135126, NM(174), SITE(91781), nullptr, uint32_t(0)); });
(void)({ const Value t135127 = c2_62587; ({ const Value t135128[] = {Value((-0.55)), Value(0.73)}; invoke(t135127, NM(181), SITE(91782), t135128, uint32_t(2)); }); });
(void)({ const Value t135129 = c2_62587; ({ const Value t135130[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t135129, NM(227), SITE(91783), t135130, uint32_t(4)); }); });
(void)({ const Value t135131 = c2_62587; invoke(t135131, NM(176), SITE(91784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51957
Value w9943(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_62673 = c.fn->held_()[0]; const Value o_62680 = c.fn->held_()[1]; const Value z_62681 = c.fn->held_()[2];   
return ({ const Value t135421 = self; ({ const Value t135422[] = {K_62673, o_62680, z_62681}; invoke(t135421, NM(273), SITE(92002), t135422, uint32_t(3)); }); });
}
// begin 52281
Value w9973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_62870 = c[0]; Value L3_62871 = c[1]; Value time_62872 = c[2]; Value s2_62873 = c[3]; 
Value dt_62874 = (equal(get(self, NM(148), SITE(92376)), null) ? Value(0.0) : ({ const Value t135863[] = {Value((num(time_62872) - num(get(self, NM(148), SITE(92375))))), Value(0.0), Value(0.2)}; call(G.clamp4_224, undefined, t135863, uint32_t(3)); }));
if ((less(dt_62874, Value(0.0), 1) && less(dt_62874, Value(0.2), 0))) {
{
(void)({ const Value t135867 = ({ Value t135866 = ({ const Value t135864 = get(self, NM(985), SITE(92377)); !t135864.none() ? t135864 : Value((1.0 / 60.0)); }); add(t135866, Value(((num(dt_62874) - num(({ const Value t135865 = get(self, NM(985), SITE(92378)); !t135865.none() ? t135865 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(985), t135867, SITE(92379)); t135867; });
(void)({ const Value t135870 = ({ const Value t135868[] = {({ Value t135869 = get(self, NM(923), SITE(92380)); add(t135869, Value(((less(get(self, NM(985), SITE(92381)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_62874)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_224, undefined, t135868, uint32_t(3)); }); set(self, NM(923), t135870, SITE(92382)); t135870; });
}
}
(void)({ const Value t135871 = dt_62874; set(self, NM(2468), t135871, SITE(92383)); t135871; });
(void)({ const Value t135872 = time_62872; set(self, NM(148), t135872, SITE(92384)); t135872; });
(void)({ const Value t135873 = s2_62873; set(self, NM(77), t135873, SITE(92385)); t135873; });
(void)({ const Value t135874 = here3_62870; set(self, NM(145), t135874, SITE(92386)); t135874; });
(void)({ const Value t135875 = L3_62871; set(self, NM(186), t135875, SITE(92387)); t135875; });
(void)({ const Value t135876 = self; const Value t135878 = get(t135876, NM(1219), SITE(92388)); const Value t135879 = add(t135878, Value((num(get(here3_62870, NM(288), SITE(92389))) * num(dt_62874)))); set(t135876, NM(1219), t135879, SITE(92390)); t135879; });
(void)({ const Value t135880 = self; const Value t135882 = get(t135880, NM(1711), SITE(92391)); const Value t135883 = add(t135882, Value((num(dt_62874) * (less(get(here3_62870, NM(918), SITE(92394)), Value(0.5), 1) ? (1.3 + ({ double t135884 = (1.1 * num(get(here3_62870, NM(918), SITE(92392)))); (t135884 * num(get(here3_62870, NM(1208), SITE(92393)))); })) : 8.5)))); set(t135880, NM(1711), t135883, SITE(92395)); t135883; });
Value day17_62875 = get(L3_62871, NM(278), SITE(92396)); double r_62876 = ({ Value t135885 = get(here3_62870, NM(128), SITE(92397)); (num(t135885) * (1.0 - num(get(here3_62870, NM(918), SITE(92398))))); }); double sn_62877 = ({ Value t135886 = get(here3_62870, NM(128), SITE(92399)); (num(t135886) * num(get(here3_62870, NM(918), SITE(92400)))); });
Value heavy_62878 = ({ const Value t135887[] = {here3_62870}; call(G.heavyOf_1674, undefined, t135887, uint32_t(1)); }); Value sand3_62879 = get(here3_62870, NM(204), SITE(92401)); Value fog_62880 = ({ const Value t135888[] = {get(here3_62870, NM(1175), SITE(92402)), Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t135888, uint32_t(3)); });
(void)({ const Value t135889 = heavy_62878; set(self, NM(620), t135889, SITE(92403)); t135889; });
(void)({ const Value t135890 = fog_62880; set(self, NM(862), t135890, SITE(92404)); t135890; });
(void)({ day17_62875; undefined; });
(void)({ r_62876; undefined; });
(void)({ sand3_62879; undefined; });
(void)({ const Value t135891 = get(here3_62870, NM(695), SITE(92405)); set(self, NM(2995), t135891, SITE(92406)); t135891; });
(void)({ const double t135895 = ({ double t135894 = Jpow(num(({ const Value t135892[] = {Value((({ double t135893 = std::fabs(num(get(here3_62870, NM(288), SITE(92407)))); Jmax(t135893, (0.5 * num(get(here3_62870, NM(334), SITE(92408))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_224, undefined, t135892, uint32_t(3)); })), 1.3); (t135894 * (less(get(here3_62870, NM(288), SITE(92409)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2327), Value(t135895), SITE(92410)); t135895; });
(void)({ const double t135896 = sn_62877; set(self, NM(2996), Value(t135896), SITE(92411)); t135896; });
(void)({ const Value t135898 = ({ const Value t135897 = get(here3_62870, NM(1196), SITE(92412)); truthy(t135897) ? t135897 : Value(0.0); }); set(self, NM(1196), t135898, SITE(92413)); t135898; });
{
Value q2_62881 = get(get(get(get(self, NM(4), SITE(92414)), NM(426), SITE(92415)), NM(381), SITE(92416)), NM(267), SITE(92417));
(void)({ const double t135900 = (1.0 + (num(({ const Value t135899[] = {q2_62881, Value(2.0), Value(22.0)}; call(G.ease_227, undefined, t135899, uint32_t(3)); })) * 0.9)); set(self, NM(1438), Value(t135900), SITE(92418)); t135900; });
(void)({ const double t135902 = (1.1 * num(({ const Value t135901[] = {q2_62881, Value(2.0), Value(24.0)}; call(G.ease_227, undefined, t135901, uint32_t(3)); }))); set(self, NM(397), Value(t135902), SITE(92419)); t135902; });
}
(void)({ const Value t135903 = get(self, NM(1071), SITE(92420)); ({ const Value t135904[] = {dt_62874, here3_62870}; invoke(t135903, NM(2465), SITE(92421), t135904, uint32_t(2)); }); });
(void)({ const bool t135905 = true; set(self, NM(1299), Value(t135905), SITE(92422)); t135905; });
return undefined;
}
// wide4 52886
double f10018(Value z_63417, Value box10_63402, double E2_63408, Value f3_63403) { 
return ((({ Value t136876 = get(box10_63402, NM(4), SITE(93323)); (num(t136876) * num(add(z_63417, Value(E2_63408)))); }) / num(f3_63403)) + 6.0);
}
// wrap2 52886
double f10020(double v_63419, double from4_63420, double n3_63421) { 
return (from4_63420 + Jmod((Jmod((v_63419 - from4_63420), n3_63421) + n3_63421), n3_63421));
}
// d 53256
Value w10049(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_63790 = c[0]; Value f3_63791 = c[1]; Value t137417 = c[2]; if (t137417.undef()) t137417 = Value(1.0); Value s2_63792 = t137417; Value lw_63793 = c[3]; 
Value x_63794 = get(self, NM(7), SITE(93710)); Value q2_63795 = ({ const Value t137418[] = {d_63790}; call(G.P22_1683, undefined, t137418, uint32_t(1)); });
if (truthy(f3_63791)) {
{
(void)({ const Value t137419 = f3_63791; set(x_63794, NM(25), t137419, SITE(93711)); t137419; });
(void)({ const Value t137420 = x_63794; ({ const Value t137421[] = {q2_63795}; invoke(t137420, NM(176), SITE(93712), t137421, uint32_t(1)); }); });
}
}
if (truthy(s2_63792)) {
{
(void)({ const Value t137422 = (equal(s2_63792, Value(1.0)) ? G.INK4_1680 : s2_63792); set(x_63794, NM(173), t137422, SITE(93713)); t137422; });
(void)({ const Value t137425 = ({ const Value t137423 = self; ({ const Value t137424[] = {lw_63793}; invoke(t137423, NM(4), SITE(93714), t137424, uint32_t(1)); }); }); set(x_63794, NM(177), t137425, SITE(93715)); t137425; });
(void)({ const Value t137426 = x_63794; ({ const Value t137427[] = {q2_63795}; invoke(t137426, NM(178), SITE(93716), t137427, uint32_t(1)); }); });
}
}
return undefined;
}
// function 53600
Value w10082(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63928 = c.fn->held_()[0];  Value p2_63930 = c[0]; 
(void)({ const Value t137758 = p2_63930; ({ const Value t137759[] = {Value(0.02), Value(0.13), Value(0.95), Value(0.3), ({ const Value t137760 = p2_63930; ({ const Value t137761[] = {Value(0.0), Value(0.13), Value(0.0), Value(0.43), listed({Value(0.0), TX(7096)}), listed({Value(0.6), TX(7097)}), listed({Value(1.0), TX(7098)})}; invoke(t137760, NM(251), SITE(93905), t137761, uint32_t(7)); }); }), Value(1.0), Value(0.13)}; invoke(t137758, NM(152), SITE(93906), t137759, uint32_t(7)); }); });
(void)({ const Value t137762 = p2_63930; ({ const Value t137763[] = {Value(0.12), Value(0.43), Value(0.74), Value(0.025), TX(5617)}; invoke(t137762, NM(152), SITE(93907), t137763, uint32_t(5)); }); });
(void)({ const Value t137764 = p2_63930; ({ const Value t137765[] = {Value(0.16), Value(0.455), Value(0.24), Value(0.15), TX(1687), Value(1.0), Value(0.02)}; invoke(t137764, NM(152), SITE(93908), t137765, uint32_t(7)); }); });
{ double n3_63931 = 0.0;
for (; (n3_63931 < 5.0); (n3_63931 = (n3_63931 + 1.0))) {
(void)({ const Value t137767 = p2_63930; ({ const Value t137768[] = {listed({listed({Value(0.17), Value((0.48 + (n3_63931 * 0.024)))}), listed({Value(0.39), Value((0.48 + (n3_63931 * 0.024)))})}), G.BLACK5_1690, Value(0.007)}; invoke(t137767, NM(198), SITE(93909), t137768, uint32_t(3)); }); });
} }
(void)({ const Value t137769 = p2_63930; ({ const Value t137770[] = {Value(0.2), Value(0.6), Value(0.15), Value(0.1), TX(1676), Value(1.0), Value(0.02)}; invoke(t137769, NM(152), SITE(93910), t137770, uint32_t(7)); }); });
(void)({ const Value t137771 = p2_63930; ({ const Value t137772[] = {Value(0.6), Value(0.455), Value(0.24), Value(0.17), TX(1680), Value(1.0), Value(0.05)}; invoke(t137771, NM(152), SITE(93911), t137772, uint32_t(7)); }); });
(void)({ const Value t137773 = p2_63930; ({ const Value t137774[] = {Value(0.47), Value(0.56), Value(0.13), TX(1679)}; invoke(t137773, NM(137), SITE(93912), t137774, uint32_t(4)); }); });
(void)({ const Value t137775 = p2_63930; ({ const Value t137776[] = {Value(0.47), Value(0.56), Value(0.1), TX(7063), Value(0.0)}; invoke(t137775, NM(137), SITE(93913), t137776, uint32_t(5)); }); });
(void)({ const Value t137777 = p2_63930; ({ const Value t137778[] = {Value(0.47), Value(0.56), Value(function(w10083, "", 1, {}, 2)), Value((truthy(get(s2_63928, NM(126), SITE(93915))) ? (num(get(s2_63928, NM(147), SITE(93914))) * 41.0) : 0.4))}; invoke(t137777, NM(447), SITE(93916), t137778, uint32_t(4)); }); });
(void)({ const Value t137779 = p2_63930; ({ const Value t137780[] = {Value(0.95), Value(0.5), Value(0.045), TX(378)}; invoke(t137779, NM(137), SITE(93917), t137780, uint32_t(4)); }); });
(void)({ const Value t137781 = p2_63930; ({ const Value t137782[] = {listed({listed({Value(0.95), Value(0.5)}), listed({Value((0.95 + (std::cos((2.4 - (2.6 * num(({ const Value t137783 = get(s2_63928, NM(603), SITE(93918)); !t137783.none() ? t137783 : Value(0.6); }))))) * 0.035))), Value((0.5 + (std::sin((2.4 - (2.6 * num(({ const Value t137784 = get(s2_63928, NM(603), SITE(93919)); !t137784.none() ? t137784 : Value(0.6); }))))) * 0.035)))})}), G.RED7_1691, Value(0.008)}; invoke(t137781, NM(198), SITE(93920), t137782, uint32_t(3)); }); });
return undefined;
}
// function 54306
Value w10186(const Call& c) { Globals& G = *now_; (void)c;     Value p3_64241 = c[0]; 
(void)({ const Value t138651 = p3_64241; ({ const Value t138652[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1687), Value(0.04)}; invoke(t138651, NM(198), SITE(94405), t138652, uint32_t(3)); }); });
(void)({ const Value t138653 = p3_64241; ({ const Value t138654[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4208), G.INK5_1749, Value(0.01)}; invoke(t138653, NM(152), SITE(94406), t138654, uint32_t(7)); }); });
(void)({ const Value t138655 = p3_64241; ({ const Value t138656[] = {TX(7308), Value(0.0), Value(0.9), Value(0.17), TX(1679)}; invoke(t138655, NM(147), SITE(94407), t138656, uint32_t(5)); }); });
(void)({ const Value t138657 = p3_64241; ({ const Value t138658[] = {TX(7309), Value(0.0), Value(0.7), Value(0.12), TX(1687)}; invoke(t138657, NM(147), SITE(94408), t138658, uint32_t(5)); }); });
return undefined;
}
// due2 54864
double f10209(double i_64319, Value e_64316, Value rnd5_64313) { 
double n3_64320 = 0.0;
while (less(element(e_64316, i_64319), Value(0.0), 1)) {
{
(void)({ const Value t138793 = e_64316; const Value t138794 = Value(i_64319); const Value t138795 = element(t138793, t138794); const double t138796 = (num(t138795) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))))); put(t138793, t138794, Value(t138796)); t138796; });
(n3_64320 = (n3_64320 + 1.0));
}
}
return Jmin(n3_64320, 12.0);
}
// put7 54871
Value w10210(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_64304 = c.fn->held_()[0]; const Value dir_64310 = c.fn->held_()[1]; const Value rnd5_64313 = c.fn->held_()[2]; const Value ds_64307 = c.fn->held_()[3]; const Value col_64309 = c.fn->held_()[4];  Value o_64321 = c[0]; 
if (({ Value t138797 = lengthOf(get(self, NM(198), SITE(94465)), SITE(94466)); less(t138797, Value((G.MOST8_1792 + 190.0)), 0); })) {
(void)({ const Value t138798 = get(self, NM(198), SITE(94467)); ({ const Value t138799[] = {({ Obj* t138800 = object(10); t138800->put(NM(108), Value((num(X_64304) - ((num(dir_64310) * num(call(rnd5_64313, undefined, nullptr, uint32_t(0)))) * num(ds_64307))))); t138800->put(NM(197), Value((0.06 + (0.1 * num(call(rnd5_64313, undefined, nullptr, uint32_t(0))))))); t138800->put(NM(147), Value(0.0)); t138800->put(NM(1330), Value(false)); t138800->put(NM(56), TX(7314)); t138800->put(NM(188), col_64309); t138800->put(NM(251), call(rnd5_64313, undefined, nullptr, uint32_t(0))); t138800->put(NM(140), Value(Jmod(({ const Value t138801 = self; const double t138803 = num(get(t138801, NM(140), SITE(94468))); const double t138804 = (t138803 + 1.0); set(t138801, NM(140), Value(t138804), SITE(94469)); t138803; }), 3.0))); t138800->put(NM(77), Value(1.0)); copyInto(t138800, o_64321); Value{t138800}; })}; invoke(t138798, NM(2), SITE(94470), t138799, uint32_t(1)); }); });
}
return undefined;
}
// function 56732
Value w10303(const Call& c) { (void)c;     Value r_64862 = c[0]; 
return get(r_64862, NM(477), SITE(95190));
}
// function 56880
Value w10315(const Call& c) { (void)c;   const double X_64952 = num(c.fn->held_()[0]); const double half5_64956 = num(c.fn->held_()[1]);  Value b2_64958 = c[0]; 
return Value((less(get(b2_64958, NM(212), SITE(95388)), Value(1300.0), 0) && ({ double t140124 = std::fabs((num(get(b2_64958, NM(77), SITE(95389))) - X_64952)); less(Value(t140124), add(get(b2_64958, NM(360), SITE(95390)), Value(half5_64956)), 0); })));
}
// arm3 57025
Value f10332(double x_65078, double y_65079, double a2_65080, double len2_65081, double deep4_65082, Value l_65074, Value wide4_65073, Value s2_65072, Box* n3_65075) { Globals& G = *now_; 
double x12_65083 = (x_65078 + (std::sin(a2_65080) * len2_65081)); double y12_65084 = (y_65079 + (std::cos(a2_65080) * len2_65081));
(void)({ const Value t140268 = l_65074; ({ const Value t140269[] = {listed({Value(x_65078), Value(y_65079), Value(x12_65083), Value(y12_65084), Value(deep4_65082)})}; invoke(t140268, NM(2), SITE(95440), t140269, uint32_t(1)); }); });
if (!truthy(deep4_65082)) {
return undefined;
}
double k_65085 = ((deep4_65082 > 2.0) ? 3.0 : 2.0);
{ double i_65086 = 0.0;
for (; (i_65086 < k_65085); (i_65086 = (i_65086 + 1.0))) {
(void)({ double t140276 = ({ double t140274 = ((a2_65080 * 0.8) + ({ double t140272 = ((i_65086 - ((k_65085 - 1.0) / 2.0)) * num(wide4_65073)); (t140272 * (1.1 + (0.5 * num(({ const Value t140271[] = {s2_65072, (n3_65075->v = Value((num(n3_65075->v) + 1.0)))}; call(G.hash_228, undefined, t140271, uint32_t(2)); }))))); })); (t140274 + ((num(({ const Value t140273[] = {s2_65072, (n3_65075->v = Value((num(n3_65075->v) + 1.0)))}; call(G.hash_228, undefined, t140273, uint32_t(2)); })) - 0.5) * 0.2)); }); f10332(x12_65083, y12_65084, t140276, (len2_65081 * (0.62 + (0.2 * num(({ const Value t140275[] = {s2_65072, (n3_65075->v = Value((num(n3_65075->v) + 1.0)))}; call(G.hash_228, undefined, t140275, uint32_t(2)); }))))), (deep4_65082 - 1.0), l_65074, wide4_65073, s2_65072, n3_65075); });
} }
return undefined;
}
// spotOf 57084
Value w10345(const Call& c) { Globals& G = *now_; (void)c;     Value w_65125 = c[0]; Value s2_65126 = c[1]; Value t_65127 = c[2]; Value d_65128 = c[3]; Value el2_65129 = c[4]; Value here3_65130 = c[5]; 
Value a2_65131 = ({ Value t140341; t140341 = ({ const Value t140343 = get(({ const Value t140342[] = {w_65125}; call(G.heavenOf_1624, undefined, t140342, uint32_t(1)); }), NM(115), SITE(95465)); if (t140343.none()) goto L140340; get(t140343, NM(120), SITE(95466)); }); L140340: t140341; });
if (truthy(({ const Value t140345 = ({ const bool t140344 = !truthy(a2_65131); t140344 ? Value(t140344) : get(get(w_65125, NM(78), SITE(95467)), NM(874), SITE(95468)); }); truthy(t140345) ? t140345 : Value(less(el2_65129, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_65132 = ({ const Value t140346[] = {Value(({ const double t140349 = ({ Value t140347 = get(a2_65131, NM(595), SITE(95469)); Value t140348 = get(a2_65131, NM(190), SITE(95470)); Jmax(Jmax(num(t140347), num(t140348)), (0.8 * num(get(a2_65131, NM(1197), SITE(95471))))); }); truthy(t140349) ? t140349 : 0.0; }))}; call(G.clamp4_224, undefined, t140346, uint32_t(1)); }); double back5_65133 = ({ Value t140352 = ({ const Value t140350[] = {Value((-std::cos(num(d_65128)))), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t140350, uint32_t(3)); }); Jmax(Jmax(num(t140352), (0.85 * num(({ const Value t140351[] = {el2_65129, Value(26.0), Value(44.0)}; call(G.ease_227, undefined, t140351, uint32_t(3)); })))), 0.55); });
return Value(({ double t140361 = ({ double t140358 = ({ double t140354 = (num(dark5_65132) * back5_65133); (t140354 * num(({ const Value t140353[] = {el2_65129, Value(3.0), Value(10.0)}; call(G.ease_227, undefined, t140353, uint32_t(3)); }))); }); (t140358 * num(({ const Value t140355[] = {({ const Value t140356[] = {get(w_65125, NM(131), SITE(95472)), Value(884.0), Value(({ double t140357 = (num(s2_65126) / 7000.0); (t140357 + (num(t_65127) * 0.8)); }))}; call(G.noise_229, undefined, t140356, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_227, undefined, t140355, uint32_t(3)); }))); }); (t140361 * (1.0 - num(({ const Value t140359[] = {({ const Value t140360 = get(here3_65130, NM(128), SITE(95473)); truthy(t140360) ? t140360 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_227, undefined, t140359, uint32_t(3)); })))); }));
}
// function 63105
Value w10497(const Call& c) { (void)c;   const Value c2_66069 = c.fn->held_()[0]; const double h4_66070 = num(c.fn->held_()[1]); const double full_66071 = num(c.fn->held_()[2]);  Value p_66072 = c[0]; Value e_66073 = c[1]; 
return ({ const Value t142841 = c2_66069; const Value t142842 = element(t142841, (truthy(e_66073) ? TX(106) : TX(107))); ({ const Value t142843[] = {get(p_66072, NM(7), SITE(96995)), Value(({ Value t142844 = get(p_66072, NM(8), SITE(96996)); (num(t142844) - ((h4_66070 * (0.8 + (0.4 * num(get(p_66072, NM(197), SITE(96997)))))) * (0.4 + (0.6 * full_66071)))); }))}; call(t142842, t142841, t142843, uint32_t(2)); }); });
}
// regions4 63417
Value w10541(const Call& c) { Globals& G = *now_; (void)c;     Value old3_66243 = c[0]; Value shape11_66244 = c[1]; 
const Value t143152 = old3_66243; needObject(t143152); Value valley4_66245 = get(t143152, NM(321), SITE(97184)); Value village_66246 = get(t143152, NM(2050), SITE(97185)); Value pass2_66247 = get(t143152, NM(433), SITE(97186)); Value high4_66248 = get(t143152, NM(444), SITE(97187)); Value water5_66249 = made(SHAPE(1642), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1643), {({ Obj* t143153 = object(32); copyInto(t143153, valley4_66245); copyInto(t143153, water5_66249); t143153->put(NM(64), TX(7346)); t143153->put(NM(438), add(get(G.LEVEL4_2005, NM(1537), SITE(97188)), Value(8.0))); t143153->put(NM(70), Value(2600.0)); t143153->put(NM(492), Value(4.0)); t143153->put(NM(413), listed({Value(320.0), Value(440.0)})); t143153->put(NM(493), Value(2.4)); t143153->put(NM(303), Value(7.0)); t143153->put(NM(152), listed({Value(240.0), Value(1500.0)})); t143153->put(NM(453), Value(0.2)); t143153->put(NM(457), Value(13.0)); t143153->put(NM(288), Value(2.2)); t143153->put(NM(439), add(get(G.LEVEL4_2005, NM(1537), SITE(97189)), Value(5.0))); t143153->put(NM(365), Value((-0.05))); t143153->put(NM(437), made(SHAPE(1644), {get(G.LEVEL4_2005, NM(1537), SITE(97190)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t143153->put(NM(355), get(G.BANK2_2006, NM(1537), SITE(97191))); t143153->put(NM(3043), Value(true)); t143153->put(NM(486), Value(80.0)); t143153->put(NM(926), Value(0.52)); t143153->put(NM(685), listed({add(get(G.LEVEL4_2005, NM(1537), SITE(97192)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t143153->put(NM(566), get(G.SHAPE2_2010, NM(1537), SITE(97193))); t143153->put(NM(1493), Value(0.1)); t143153->put(NM(60), Value(1.2)); t143153->put(NM(381), listed({Value(92.0), Value(114.0), Value(58.0)})); t143153->put(NM(876), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t143153->put(NM(1436), Value(0.2)); t143153->put(NM(473), listed({listed({TX(7347), Value(500.0), Value(900.0)}), listed({TX(7348), Value(500.0), Value(900.0)}), listed({TX(7349), Value(180.0), Value(252.0)}), listed({TX(7350), Value(250.0), Value(258.0)}), listed({TX(7345), Value(110.0), Value(170.0)}), listed({TX(7348), Value(500.0), Value(900.0)}), listed({TX(7351), Value(500.0), Value(900.0)}), listed({TX(7352), Value(160.0), Value(252.0)}), listed({TX(7347), Value(500.0), Value(900.0)}), listed({TX(7353), Value(270.0), Value(420.0)}), listed({TX(7349), Value(160.0), Value(252.0)})})); t143153->put(NM(921), Value(function(w10542, "species", 3, {}, 2))); t143153->put(NM(510), listed({listed({TX(6548), Value(2.0)}), listed({TX(6550), Value(2.4)}), listed({TX(7354), Value(1.4)}), listed({TX(7355), Value(1.0)})})); t143153->put(NM(87), listed({listed({TX(7356), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7357), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7358), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7359), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2033}), listed({TX(7360), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7361), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7362), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7363), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_2036}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1861), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(6558), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7364), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7365), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_2035}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); t143153->put(NM(1457), listed({listed({TX(7366), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1124), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(1132), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6559), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); Value{t143153}; }), ({ Obj* t143154 = object(9); copyInto(t143154, village_66246); t143154->put(NM(64), TX(7367)); t143154->put(NM(464), TX(7368)); t143154->put(NM(921), Value(function(w10543, "species", 1, {}, 2))); t143154->put(NM(457), Value(6.0)); t143154->put(NM(473), listed({listed({TX(7345), Value(120.0), Value(200.0)}), listed({TX(7348), Value(200.0), Value(380.0)}), listed({TX(7351), Value(140.0), Value(260.0)})})); t143154->put(NM(510), listed({listed({TX(6550), Value(3.0)}), listed({TX(6549), Value(2.0)}), listed({TX(6548), Value(1.4)})})); t143154->put(NM(87), listed({listed({TX(7356), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6558), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7360), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7359), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2033}), listed({TX(7358), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7361), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7365), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2035}), listed({TX(6559), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(3677), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_2031}), listed({TX(2171), Value(1.0), Value(0.0), Value(0.0)})})); t143154->put(NM(1457), listed({listed({TX(1124), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7366), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1132), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); Value{t143154}; }), ({ Obj* t143155 = object(27); copyInto(t143155, valley4_66245); copyInto(t143155, water5_66249); t143155->put(NM(64), TX(7369)); t143155->put(NM(438), add(get(G.LEVEL4_2005, NM(3046), SITE(97194)), Value(8.0))); t143155->put(NM(70), Value(2800.0)); t143155->put(NM(492), Value(4.0)); t143155->put(NM(413), listed({Value(340.0), Value(460.0)})); t143155->put(NM(493), Value(2.4)); t143155->put(NM(303), Value(6.0)); t143155->put(NM(152), listed({Value(300.0), Value(1900.0)})); t143155->put(NM(453), Value(0.3)); t143155->put(NM(457), Value(12.0)); t143155->put(NM(288), Value(3.0)); t143155->put(NM(439), add(get(G.LEVEL4_2005, NM(3046), SITE(97195)), Value(5.0))); t143155->put(NM(365), Value((-0.03))); t143155->put(NM(437), made(SHAPE(1644), {get(G.LEVEL4_2005, NM(3046), SITE(97196)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t143155->put(NM(355), get(G.BANK2_2006, NM(3046), SITE(97197))); t143155->put(NM(926), Value(0.4)); t143155->put(NM(685), listed({add(get(G.LEVEL4_2005, NM(3046), SITE(97198)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t143155->put(NM(566), get(G.SHAPE2_2010, NM(3046), SITE(97199))); t143155->put(NM(111), Value(0.14)); t143155->put(NM(234), Value(0.36)); t143155->put(NM(1493), Value(0.4)); t143155->put(NM(473), listed({listed({TX(6556), Value(160.0), Value(252.0)}), listed({TX(7370), Value(250.0), Value(258.0)}), listed({TX(7371), Value(128.0), Value(129.0)}), listed({TX(7352), Value(160.0), Value(252.0)}), listed({TX(7353), Value(270.0), Value(420.0)}), listed({TX(7372), Value(500.0), Value(900.0)}), listed({TX(6556), Value(150.0), Value(240.0)}), listed({TX(7351), Value(500.0), Value(900.0)}), listed({TX(7344), Value(104.0), Value(128.0)}), listed({TX(7372), Value(500.0), Value(900.0)}), listed({TX(1849), Value(104.0), Value(126.0)})})); t143155->put(NM(510), listed({listed({TX(6548), Value(2.0)}), listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7355), Value(1.6)}), listed({TX(6551), Value(1.0)})})); t143155->put(NM(87), listed({listed({TX(6593), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7357), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7373), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7374), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7375), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1864), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1861), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7363), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_2036}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6558), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7336), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(7340), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6778), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_2033})})); t143155->put(NM(1457), listed({listed({TX(778), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7376), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_2033}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); Value{t143155}; }), ({ Obj* t143156 = object(32); copyInto(t143156, valley4_66245); copyInto(t143156, water5_66249); t143156->put(NM(64), TX(7377)); t143156->put(NM(438), add(get(G.LEVEL4_2005, NM(3042), SITE(97200)), Value(11.0))); t143156->put(NM(70), Value(2800.0)); t143156->put(NM(492), Value(4.0)); t143156->put(NM(413), listed({Value(360.0), Value(500.0)})); t143156->put(NM(493), Value(2.2)); t143156->put(NM(303), Value(5.0)); t143156->put(NM(152), listed({Value(340.0), Value(2200.0)})); t143156->put(NM(453), Value(0.35)); t143156->put(NM(457), Value(12.0)); t143156->put(NM(288), Value(3.4)); t143156->put(NM(439), add(get(G.LEVEL4_2005, NM(3042), SITE(97201)), Value(7.0))); t143156->put(NM(365), Value(0.12)); t143156->put(NM(437), made(SHAPE(1644), {get(G.LEVEL4_2005, NM(3042), SITE(97202)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t143156->put(NM(355), get(G.BANK2_2006, NM(3042), SITE(97203))); t143156->put(NM(1690), Value(true)); t143156->put(NM(1885), Value(true)); t143156->put(NM(685), listed({add(get(G.LEVEL4_2005, NM(3042), SITE(97204)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t143156->put(NM(566), get(G.SHAPE2_2010, NM(3042), SITE(97205))); t143156->put(NM(1371), listed({Value(96.0), Value(122.0), Value(60.0)})); t143156->put(NM(381), listed({Value(94.0), Value(116.0), Value(58.0)})); t143156->put(NM(876), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t143156->put(NM(1436), Value(0.1)); t143156->put(NM(234), Value(0.18)); t143156->put(NM(111), Value(0.12)); t143156->put(NM(473), listed({listed({TX(7378), Value(520.0), Value(860.0)}), listed({TX(7379), Value(260.0), Value(520.0)}), listed({TX(7344), Value(200.0), Value(340.0)}), listed({TX(7379), Value(320.0), Value(620.0)}), listed({TX(7380), Value(170.0), Value(240.0)}), listed({TX(207), Value(460.0), Value(800.0)}), listed({TX(7381), Value(700.0), Value(1100.0)}), listed({TX(7382), Value(700.0), Value(1100.0)}), listed({TX(7379), Value(240.0), Value(420.0)}), listed({TX(7353), Value(270.0), Value(420.0)})})); t143156->put(NM(921), Value(function(w10544, "species", 1, {}, 2))); t143156->put(NM(510), listed({listed({TX(7354), Value(2.0)}), listed({TX(6550), Value(1.6)}), listed({TX(7383), Value(2.0)}), listed({TX(6551), Value(1.0)}), listed({TX(2235), Value(0.6)})})); t143156->put(NM(87), listed({listed({TX(7384), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_2034}), listed({TX(7385), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7386), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_2034}), listed({TX(7387), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7388), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1861), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7364), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1848), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7389), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7390), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2033}), listed({TX(7375), Value(0.8), Value(0.0), Value(0.0)})})); t143156->put(NM(1457), listed({listed({TX(7391), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_2033}), listed({TX(2254), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7365), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_2035})})); Value{t143156}; }), ({ Obj* t143157 = object(27); copyInto(t143157, high4_66248); t143157->put(NM(64), TX(7392)); t143157->put(NM(438), Value(1560.0)); t143157->put(NM(70), Value(3400.0)); t143157->put(NM(492), Value(26.0)); t143157->put(NM(413), listed({Value(340.0), Value(480.0)})); t143157->put(NM(493), Value(5.0)); t143157->put(NM(303), Value(5.6)); t143157->put(NM(431), Value(55.0)); t143157->put(NM(432), Value(26.0)); t143157->put(NM(152), listed({Value(220.0), Value(1500.0)})); t143157->put(NM(453), Value(0.28)); t143157->put(NM(288), Value(4.4)); t143157->put(NM(365), Value(0.02)); t143157->put(NM(1402), Value(true)); t143157->put(NM(566), get(G.SHAPE2_2010, NM(3047), SITE(97206))); t143157->put(NM(318), Value(1300.0)); t143157->put(NM(474), Value(2400.0)); t143157->put(NM(685), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t143157->put(NM(381), listed({Value(94.0), Value(118.0), Value(60.0)})); t143157->put(NM(876), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t143157->put(NM(234), Value(0.3)); t143157->put(NM(1380), Value(0.2)); t143157->put(NM(473), listed({listed({TX(7393), Value(1810.0), Value(1900.0)}), listed({TX(7394), Value(140.0), Value(280.0)}), listed({TX(7395), Value(1810.0), Value(1900.0)}), listed({TX(7396), Value(920.0), Value(1000.0)}), listed({TX(7344), Value(150.0), Value(260.0)}), listed({TX(7397), Value(420.0), Value(760.0)}), listed({TX(7395), Value(1810.0), Value(1900.0)}), listed({TX(7394), Value(160.0), Value(320.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7396), Value(1810.0), Value(1900.0)}), listed({TX(7393), Value(1810.0), Value(1900.0)}), listed({TX(7399), Value(500.0), Value(900.0)}), listed({TX(7345), Value(180.0), Value(300.0)})})); t143157->put(NM(921), Value(function(w10545, "species", 1, {}, 2))); t143157->put(NM(87), listed({listed({TX(6593), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_2031}), listed({TX(1033), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_2030}), listed({TX(7400), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7339), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7401), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_2031}), listed({TX(7402), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7403), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7404), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_2031}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(773), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7405), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2031}), listed({TX(7406), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2032}), listed({TX(7407), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_2032}), listed({TX(6557), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7364), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1872), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_2030}), listed({TX(7408), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2031}), listed({TX(661), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7409), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t143157->put(NM(1457), listed({listed({TX(7410), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2030}), listed({TX(7411), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_2034}), listed({TX(7366), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7412), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_2031})})); Value{t143157}; }), ({ Obj* t143158 = object(34); copyInto(t143158, high4_66248); t143158->put(NM(64), TX(7413)); t143158->put(NM(518), Value(0.9)); t143158->put(NM(438), Value(1960.0)); t143158->put(NM(70), Value(3200.0)); t143158->put(NM(492), Value(22.0)); t143158->put(NM(413), listed({Value(320.0), Value(460.0)})); t143158->put(NM(493), Value(6.0)); t143158->put(NM(303), Value(5.8)); t143158->put(NM(431), Value(30.0)); t143158->put(NM(432), Value(20.0)); t143158->put(NM(152), listed({Value(160.0), Value(900.0)})); t143158->put(NM(453), Value(0.24)); t143158->put(NM(288), Value(6.0)); t143158->put(NM(365), Value(0.0)); t143158->put(NM(2943), Value(true)); t143158->put(NM(566), get(G.SHAPE2_2010, NM(644), SITE(97207))); t143158->put(NM(318), Value(1000.0)); t143158->put(NM(474), Value(1900.0)); t143158->put(NM(685), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t143158->put(NM(381), listed({Value(120.0), Value(121.0), Value(112.0)})); t143158->put(NM(876), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t143158->put(NM(1436), Value(0.06)); t143158->put(NM(234), Value(0.1)); t143158->put(NM(111), Value(0.0)); t143158->put(NM(1380), Value(0.3)); t143158->put(NM(1433), listed({Value(138.0), Value(142.0), Value(104.0)})); t143158->put(NM(1371), listed({Value(120.0), Value(118.0), Value(112.0)})); t143158->put(NM(1448), Value(1500.0)); t143158->put(NM(448), Value(true)); t143158->put(NM(473), listed({listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7415), Value(320.0), Value(640.0)}), listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(7414), Value(1810.0), Value(1900.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7317), Value(1300.0), Value(1750.0)}), listed({TX(7416), Value(420.0), Value(760.0)}), listed({TX(7399), Value(500.0), Value(900.0)})})); t143158->put(NM(921), Value(function(w10546, "species", 1, {}, 2))); t143158->put(NM(87), listed({listed({TX(7417), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7401), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_2031}), listed({TX(7405), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_2031}), listed({TX(520), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_2030}), listed({TX(1872), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_2030}), listed({TX(7418), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7409), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7402), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7419), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7420), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2032}), listed({TX(7339), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(1864), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7340), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); t143158->put(NM(1457), listed({listed({TX(7412), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_2031}), listed({TX(7421), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_2032}), listed({TX(778), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_2031})})); Value{t143158}; }), ({ Obj* t143159 = object(22); copyInto(t143159, high4_66248); t143159->put(NM(64), TX(7422)); t143159->put(NM(518), Value(0.85)); t143159->put(NM(438), Value(1770.0)); t143159->put(NM(492), Value(12.0)); t143159->put(NM(70), Value(4000.0)); t143159->put(NM(303), Value(5.0)); t143159->put(NM(152), listed({Value(300.0), Value(2000.0)})); t143159->put(NM(453), Value(0.42)); t143159->put(NM(365), Value((-0.04))); t143159->put(NM(318), Value(1300.0)); t143159->put(NM(474), Value(2400.0)); t143159->put(NM(234), Value(0.62)); t143159->put(NM(111), Value(0.05)); t143159->put(NM(1380), Value(0.06)); t143159->put(NM(685), listed({Value(1500.0), Value(2150.0), G.larchwood_2038})); t143159->put(NM(381), listed({Value(104.0), Value(116.0), Value(66.0)})); t143159->put(NM(876), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t143159->put(NM(473), listed({listed({TX(7423), Value(300.0), Value(560.0)}), listed({TX(7424), Value(420.0), Value(760.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7380), Value(220.0), Value(400.0)}), listed({TX(7423), Value(340.0), Value(620.0)}), listed({TX(7344), Value(150.0), Value(260.0)}), listed({TX(7394), Value(150.0), Value(300.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7416), Value(520.0), Value(820.0)}), listed({TX(7398), Value(340.0), Value(700.0)})})); t143159->put(NM(921), Value(function(w10547, "species", 1, {}, 2))); t143159->put(NM(87), listed({listed({TX(7335), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_2032}), listed({TX(7406), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_2032}), listed({TX(7425), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_2032}), listed({TX(7426), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2031}), listed({TX(6593), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_2031}), listed({TX(1870), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1871), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w10548, "", 1, {}, 2))}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7339), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7405), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_2031}), listed({TX(7400), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7427), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_2031}), listed({TX(7428), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_2030}), listed({TX(7375), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1859), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1864), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7340), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(661), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1033), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_2030})})); t143159->put(NM(1457), listed({listed({TX(778), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_2031}), listed({TX(7421), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_2032}), listed({TX(7410), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_2030}), listed({TX(7366), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2031})})); Value{t143159}; }), ({ Obj* t143160 = object(16); copyInto(t143160, pass2_66247); t143160->put(NM(64), TX(7429)); t143160->put(NM(448), Value(false)); t143160->put(NM(381), listed({Value(104.0), Value(110.0), Value(82.0)})); t143160->put(NM(876), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t143160->put(NM(1371), listed({Value(112.0), Value(114.0), Value(100.0)})); t143160->put(NM(234), Value(0.3)); t143160->put(NM(1380), Value(0.62)); t143160->put(NM(685), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t143160->put(NM(566), ({ const Value t143161[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_66244, undefined, t143161, uint32_t(4)); })); t143160->put(NM(433), ({ Obj* t143162 = object(3); copyInto(t143162, get(pass2_66247, NM(433), SITE(97208))); t143162->put(NM(436), listed({Value(1960.0), Value(2360.0)})); t143162->put(NM(445), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t143162}; })); t143160->put(NM(467), listed({listed({TX(60), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t143160->put(NM(473), listed({listed({TX(7317), Value(1300.0), Value(1750.0)}), listed({TX(7397), Value(360.0), Value(700.0)}), listed({TX(203), Value(430.0), Value(470.0)}), listed({TX(7381), Value(640.0), Value(1100.0)}), listed({TX(7398), Value(320.0), Value(640.0)}), listed({TX(7316), Value(340.0), Value(700.0)}), listed({TX(7318), Value(190.0), Value(420.0)}), listed({TX(7415), Value(300.0), Value(600.0)}), listed({TX(7416), Value(420.0), Value(760.0)}), listed({TX(7382), Value(760.0), Value(1200.0)}), listed({TX(7380), Value(260.0), Value(460.0)})})); t143160->put(NM(921), Value(function(w10549, "species", 3, {}, 2))); t143160->put(NM(87), listed({listed({TX(7430), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7431), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7340), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7418), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6557), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(7405), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w10550, "", 1, {}, 2))}), listed({TX(520), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w10551, "", 1, {}, 2))}), listed({TX(7432), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_2031}), listed({TX(6593), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w10552, "", 1, {}, 2))}), listed({TX(7408), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_2031}), listed({TX(7409), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7402), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1861), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(1859), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(661), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7420), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_2032}), listed({TX(7433), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_2032}), listed({TX(7419), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1870), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10553, "", 1, {}, 2))})})); t143160->put(NM(1457), listed({listed({TX(7366), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_2031}), listed({TX(7426), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_2031}), listed({TX(7412), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_2031}), listed({TX(3070), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_2031})})); Value{t143160}; }), ({ Obj* t143163 = object(7); copyInto(t143163, village_66246); t143163->put(NM(64), TX(7434)); t143163->put(NM(464), TX(1924)); t143163->put(NM(457), Value(6.0)); t143163->put(NM(473), listed({listed({TX(7435), Value(420.0), Value(760.0)}), listed({TX(7436), Value(110.0), Value(180.0)}), listed({TX(7437), Value(380.0), Value(700.0)}), listed({TX(7438), Value(420.0), Value(760.0)}), listed({TX(7436), Value(120.0), Value(220.0)}), listed({TX(1922), Value(150.0), Value(260.0)})})); t143163->put(NM(87), listed({listed({TX(7332), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(7334), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7333), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(7338), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10554, "", 1, {}, 2))}), listed({TX(7337), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(7407), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(7335), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2032}), listed({TX(7439), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10555, "", 1, {}, 2))}), listed({TX(7339), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6558), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_2031}), listed({TX(6562), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6568), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1859), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7336), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_2032}), listed({TX(2171), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7403), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_2031})})); t143163->put(NM(1457), listed({listed({TX(2254), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_2031}), listed({TX(7440), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_2032}), listed({TX(1124), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_2030}), listed({TX(7410), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_2030})})); Value{t143163}; })});
}
// box 64621
Value w10654(const Call& c) { (void)c; Value self = c.self;    Value a2_66690 = c[0]; Value b_66691 = c[1]; Value w_66692 = c[2]; Value h4_66693 = c[3]; Value f3_66694 = c[4]; Value s2_66695 = c[5]; 
(void)({ const Value t144108 = self; ({ const Value t144109[] = {listed({listed({a2_66690, b_66691}), listed({add(a2_66690, w_66692), b_66691}), listed({add(a2_66690, w_66692), add(b_66691, h4_66693)}), listed({a2_66690, add(b_66691, h4_66693)})}), f3_66694, s2_66695}; invoke(t144108, NM(260), SITE(97785), t144109, uint32_t(3)); }); });
return undefined;
}
// trailerRibs 64806
Value w10686(const Call& c) { (void)c;     Value a2_66847 = c[0]; Value b_66848 = c[1]; Value n3_66849 = c[2]; Value y02_66850 = c[3]; Value y12_66851 = c[4]; 
return ({ const Value t144339 = ({ const Value t144337 = global(NM(169), SITE(97878)); ({ const Value t144338[] = {made(SHAPE(12), {n3_66849}), Value(function(w10687, "", 2, {a2_66847, b_66848, n3_66849, y02_66850, y12_66851}, 2))}; invoke(t144337, NM(125), SITE(97879), t144338, uint32_t(2)); }); }); ({ const Value t144340[] = {TX(2)}; invoke(t144339, NM(17), SITE(97880), t144340, uint32_t(1)); }); });
}
// function 65618
Value w10720(const Call& c) { (void)c;   const Value K_67092 = c.fn->held_()[0]; const Value i_67093 = c.fn->held_()[1];  Value X_67114 = c[0]; 
return ({ const Value t145320 = get(K_67092, NM(78), SITE(98459)); ({ const Value t145321[] = {X_67114, Value((num(get(i_67093, NM(133), SITE(98460))) - 9.0))}; invoke(t145320, NM(53), SITE(98461), t145321, uint32_t(2)); }); });
}
// arch 65655
Value w10723(const Call& c) { Globals& G = *now_; (void)c;     Value K_67126 = c[0]; Value i_67127 = c[1]; Value T5_67128 = c[2]; 
const Value t145393 = T5_67128; needObject(t145393); Value r_67129 = get(t145393, NM(152), SITE(98499)); const Value t145394 = K_67126; needObject(t145394); Value c2_67130 = get(t145394, NM(154), SITE(98500)); Value L3_67131 = get(t145394, NM(186), SITE(98501)); double m3_67132 = (num(get(T5_67128, NM(250), SITE(98502))) * 1.5); Value P15_67133 = ({ const Value t145395[] = {K_67126, get(T5_67128, NM(108), SITE(98503)), add(get(T5_67128, NM(8), SITE(98504)), Value(2.0)), Value(m3_67132), get(T5_67128, NM(48), SITE(98505)), ({ const Value t145396[] = {K_67126}; call(G.sunSide_2107, undefined, t145396, uint32_t(1)); })}; call(G.pen4_2081, undefined, t145395, uint32_t(6)); }); Value g_67134 = ({ const Value t145397[] = {K_67126}; call(G.dusk_2108, undefined, t145397, uint32_t(1)); });
(void)({ const double t145398 = 0.9; set(c2_67130, NM(177), Value(t145398), SITE(98506)); t145398; });
(void)({ const Value t145399 = c2_67130; invoke(t145399, NM(174), SITE(98507), nullptr, uint32_t(0)); });
Value l_67136 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_67137 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t145400 = l_67136; ({ const Value t145401[] = {Value(function(w10725, "", 2, {c2_67130, P15_67133}, 2))}; invoke(t145400, NM(21), SITE(98508), t145401, uint32_t(1)); }); });
(void)({ const Value t145402 = c2_67130; invoke(t145402, NM(179), SITE(98509), nullptr, uint32_t(0)); });
(void)({ const Value t145403 = q2_67137; ({ const Value t145404[] = {Value(function(w10726, "", 2, {c2_67130, P15_67133}, 2))}; invoke(t145403, NM(21), SITE(98510), t145404, uint32_t(1)); }); });
(void)({ const Value t145405 = c2_67130; invoke(t145405, NM(179), SITE(98511), nullptr, uint32_t(0)); });
(void)({ const Value t145406 = f10724(listed({Value(188.0), Value(104.0), Value(70.0)}), K_67126, i_67127, L3_67131, g_67134); set(c2_67130, NM(25), t145406, SITE(98512)); t145406; });
(void)({ const Value t145407 = c2_67130; ({ const Value t145408[] = {TX(230)}; invoke(t145407, NM(176), SITE(98513), t145408, uint32_t(1)); }); });
(void)({ const Value t145409 = get(T5_67128, NM(48), SITE(98514)); set(c2_67130, NM(173), t145409, SITE(98515)); t145409; });
(void)({ const Value t145410 = c2_67130; invoke(t145410, NM(178), SITE(98516), nullptr, uint32_t(0)); });
(void)({ const Value t145411 = P15_67133; ({ const Value t145412[] = {listed({listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-19.0)), Value(40.0)}), listed({Value((-23.0)), Value(28.0)}), listed({Value((-24.0)), Value(8.0)}), listed({Value((-30.0)), Value(3.0)})}), ({ const Value t145413 = K_67126; ({ const Value t145414[] = {({ const Value t145415 = get(K_67126, NM(186), SITE(98517)); ({ const Value t145416[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t145415, NM(282), SITE(98518), t145416, uint32_t(1)); }); }), Value((0.5 * (0.3 + (0.7 * num(get(L3_67131, NM(277), SITE(98519)))))))}; invoke(t145413, NM(248), SITE(98520), t145414, uint32_t(2)); }); }), Value(false)}; invoke(t145411, NM(260), SITE(98521), t145412, uint32_t(3)); }); });
(void)({ const Value t145417 = P15_67133; ({ const Value t145418[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t145419 = K_67126; ({ const Value t145420[] = {({ const Value t145421 = get(K_67126, NM(186), SITE(98522)); ({ const Value t145422[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t145421, NM(282), SITE(98523), t145422, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L3_67131, NM(277), SITE(98524)))))))}; invoke(t145419, NM(248), SITE(98525), t145420, uint32_t(2)); }); }), Value(false)}; invoke(t145417, NM(260), SITE(98526), t145418, uint32_t(3)); }); });
(void)({ const Value t145423 = P15_67133; ({ const Value t145424[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t145425 = K_67126; ({ const Value t145426[] = {({ const Value t145427 = get(K_67126, NM(186), SITE(98527)); ({ const Value t145428[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t145427, NM(282), SITE(98528), t145428, uint32_t(1)); }); }), Value(0.6)}; invoke(t145425, NM(248), SITE(98529), t145426, uint32_t(2)); }); }), Value(0.8)}; invoke(t145423, NM(261), SITE(98530), t145424, uint32_t(3)); }); });
(void)({ r_67129; undefined; });
return undefined;
}
// function 65815
Value w10746(const Call& c) { (void)c;   const double breath_67248 = num(c.fn->held_()[0]);  Value p_67257 = c[0]; 
return listed({element(p_67257, 0.0), add(element(p_67257, 1.0), Value(breath_67248))});
}
// skull 65839
Value w10749(const Call& c) { Globals& G = *now_; (void)c;     Value K_67272 = c[0]; Value q2_67273 = c[1]; Value T5_67274 = c[2]; 
Value P15_67275 = ({ const Value t145865[] = {K_67272, q2_67273, T5_67274}; call(G.at5_2117, undefined, t145865, uint32_t(3)); }); Value bone2_67276 = ({ const Value t145866 = K_67272; ({ const Value t145867[] = {({ const Value t145868 = K_67272; ({ const Value t145869[] = {({ const Value t145870 = get(K_67272, NM(186), SITE(98861)); ({ const Value t145871[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t145870, NM(282), SITE(98862), t145871, uint32_t(1)); }); }), get(get(K_67272, NM(186), SITE(98863)), NM(78), SITE(98864)), Value(0.08)}; invoke(t145868, NM(249), SITE(98865), t145869, uint32_t(3)); }); })}; invoke(t145866, NM(248), SITE(98866), t145867, uint32_t(1)); }); });
(void)({ const Value t145872 = T5_67274; ({ const Value t145873[] = {get(T5_67274, NM(7), SITE(98867)), get(T5_67274, NM(8), SITE(98868)), Value(0.8)}; invoke(t145872, NM(330), SITE(98869), t145873, uint32_t(3)); }); });
(void)({ const Value t145874 = P15_67275; ({ const Value t145875[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t145876 = T5_67274; ({ const Value t145877[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t145876, NM(176), SITE(98870), t145877, uint32_t(1)); }); })}; invoke(t145874, NM(260), SITE(98871), t145875, uint32_t(2)); }); });
(void)({ const Value t145878 = P15_67275; ({ const Value t145879[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T5_67274, NM(254), SITE(98872)), Value(Jmax(2.6, (0.11 * num(get(T5_67274, NM(250), SITE(98873))))))}; invoke(t145878, NM(261), SITE(98874), t145879, uint32_t(3)); }); });
(void)({ const Value t145880 = P15_67275; ({ const Value t145881[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_67276, Value(Jmax(1.5, (0.075 * num(get(T5_67274, NM(250), SITE(98875))))))}; invoke(t145880, NM(261), SITE(98876), t145881, uint32_t(3)); }); });
(void)({ const Value t145882 = P15_67275; ({ const Value t145883[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_67276}; invoke(t145882, NM(260), SITE(98877), t145883, uint32_t(2)); }); });
(void)({ const Value t145884 = P15_67275; ({ const Value t145885[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t145886 = K_67272; ({ const Value t145887[] = {G.BLACK8_2076, Value(0.8)}; invoke(t145886, NM(248), SITE(98878), t145887, uint32_t(2)); }); })}; invoke(t145884, NM(246), SITE(98879), t145885, uint32_t(4)); }); });
(void)({ const Value t145888 = P15_67275; ({ const Value t145889[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t145890 = K_67272; ({ const Value t145891[] = {G.BLACK8_2076, Value(0.8)}; invoke(t145890, NM(248), SITE(98880), t145891, uint32_t(2)); }); })}; invoke(t145888, NM(246), SITE(98881), t145889, uint32_t(4)); }); });
if (less(({ const Value t145892 = T5_67274; ({ const Value t145893[] = {Value(3.0)}; invoke(t145892, NM(152), SITE(98882), t145893, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t145894(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t145894.next();) { const Value t145895 = listOf(t145894.now()); Value a2_67277 = element(t145895, 0.0); Value b_67278 = element(t145895, 1.0);
{
(void)({ const Value t145896 = P15_67275; ({ const Value t145897[] = {a2_67277, b_67278, Value(0.1), ({ const Value t145898 = T5_67274; ({ const Value t145899[] = {listed({Value(103.0), Value(119.0), Value(79.0)})}; invoke(t145898, NM(176), SITE(98883), t145899, uint32_t(1)); }); }), Value(true)}; invoke(t145896, NM(246), SITE(98884), t145897, uint32_t(5)); }); });
(void)({ const Value t145900 = P15_67275; ({ const Value t145901[] = {a2_67277, add(b_67278, Value(0.1)), Value(0.05), ({ const Value t145902 = T5_67274; ({ const Value t145903[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t145902, NM(176), SITE(98885), t145903, uint32_t(1)); }); })}; invoke(t145900, NM(246), SITE(98886), t145901, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 66981
Value w10856(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67806 = c.fn->held_()[0]; const Value t_67807 = c.fn->held_()[1];  Value q2_67811 = c[0]; Value i_67812 = c[1]; 
return listed({({ const Value t147047[] = {get(get(K_67806, NM(144), SITE(99555)), NM(131), SITE(99556)), add(Value(1935.0), i_67812), Value(double(i32(num(get(t_67807, NM(77), SITE(99557)))) | i32(0.0)))}; call(G.hash_228, undefined, t147047, uint32_t(3)); }), q2_67811});
}
// kindOf4 67097
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value K_67864 = c[0]; Value i_67865 = c[1]; 
return (equal(i_67865, element(({ const Value t147125[] = {get(K_67864, NM(144), SITE(99635)), ({ const Value t147126[] = {K_67864, Value((num(i_67865) * 24.0))}; call(G.townAt_397, undefined, t147126, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_396, undefined, t147125, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t147124 = G.ROW__2184; element(t147124, Jmod((Jmod(num(add(i_67865, Value(double(i32((num(({ const Value t147123[] = {get(get(K_67864, NM(144), SITE(99633)), NM(131), SITE(99634)), Value(1859.0), Value(std::floor((num(i_67865) / 13.0)))}; call(G.hash_228, undefined, t147123, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// snowy5 67288
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value e_67882 = c[0]; 
return ({ const bool t147158 = less(get(e_67882, NM(347), SITE(99661)), Value(0.4), 1); !t147158 ? Value(t147158) : ({ const Value t147157[] = {e_67882}; call(G.day4_2191, undefined, t147157, uint32_t(1)); }); });
}
// needle 68729
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value K_68371 = c[0]; Value i_68372 = c[1]; Value T5_68373 = c[2]; 
double g_68374 = Jmin(1.0, ((158.0 / num(get(T5_68373, NM(250), SITE(100242)))) / 260.0)); Value P15_68375 = ({ const Value t148196[] = {K_68371, T5_68373, made(SHAPE(848), {Value(g_68374)})}; call(G.kit3_2233, undefined, t148196, uint32_t(3)); }); Value q2_68376 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t148197 = P15_68375; ({ const Value t148198[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_68376}; invoke(t148197, NM(260), SITE(100243), t148198, uint32_t(2)); }); });
(void)({ const Value t148199 = P15_68375; ({ const Value t148200[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t148199, NM(265), SITE(100244), t148200, uint32_t(2)); }); });
(void)({ const Value t148201 = P15_68375; ({ const Value t148202[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t148201, NM(261), SITE(100245), t148202, uint32_t(3)); }); });
(void)({ const Value t148203 = P15_68375; ({ const Value t148204[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t148203, NM(260), SITE(100246), t148204, uint32_t(2)); }); });
(void)({ const Value t148205 = P15_68375; ({ const Value t148206[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_68372, NM(131), SITE(100247)), made(SHAPE(450), {Value(1.0), Value(0.95)})}; invoke(t148205, NM(269), SITE(100248), t148206, uint32_t(10)); }); });
(void)({ const Value t148207 = P15_68375; ({ const Value t148208[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_68376}; invoke(t148207, NM(260), SITE(100249), t148208, uint32_t(2)); }); });
if (less(get(get(K_68371, NM(186), SITE(100250)), NM(218), SITE(100251)), Value(0.02), 1)) {
{
Value C6_68377 = ({ const Value t148209[] = {K_68371, Value(3.0), Value(18.0)}; call(G.hue2_2167, undefined, t148209, uint32_t(3)); });
(void)({ const Value t148210 = P15_68375; ({ const Value t148211[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t148212 = K_68371; ({ const Value t148213[] = {C6_68377, Value((0.9 * num(get(get(K_68371, NM(186), SITE(100252)), NM(218), SITE(100253)))))}; invoke(t148212, NM(248), SITE(100254), t148213, uint32_t(2)); }); }), Value(2.0)}; invoke(t148210, NM(261), SITE(100255), t148211, uint32_t(3)); }); });
(void)({ const Value t148214 = P15_68375; ({ const Value t148215[] = {Value(0.0), Value(218.0), Value(46.0), C6_68377, Value(0.24)}; invoke(t148214, NM(274), SITE(100256), t148215, uint32_t(5)); }); });
}
}
(void)({ const Value t148216 = P15_68375; ({ const Value t148217[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t148216, NM(272), SITE(100257), t148217, uint32_t(5)); }); });
return undefined;
}
// function 69627
Value w11067(const Call& c) { (void)c;     Value a2_68896 = c[0]; 
return listed({listed({a2_68896, Value(0.0)}), listed({a2_68896, Value(11.0)})});
}
// chair 69737
Value w11077(const Call& c) { (void)c;     Value K_68943 = c[0]; Value X_68944 = c[1]; Value z_68945 = c[2]; Value d_68946 = c[3]; Value t149949 = c[4]; if (t149949.undef()) t149949 = Value(0.0); Value i_68947 = t149949; 
const Value t149950 = K_68943; needObject(t149950); Value c2_68948 = get(t149950, NM(154), SITE(101299)); double m3_68949 = ({ Value t149951 = get(K_68943, NM(196), SITE(101300)); (num(t149951) / num(add(z_68945, get(K_68943, NM(300), SITE(101301))))); }); Value x_68950 = ({ const Value t149952 = K_68943; ({ const Value t149953[] = {X_68944, z_68945}; invoke(t149952, NM(311), SITE(101302), t149953, uint32_t(2)); }); }); Value y_68951 = (less(z_68945, Value(52.0), 0) ? ({ const Value t149954 = K_68943; ({ const Value t149955[] = {({ const Value t149956 = get(K_68943, NM(144), SITE(101303)); ({ const Value t149957[] = {X_68944}; invoke(t149956, NM(40), SITE(101304), t149957, uint32_t(1)); }); }), z_68945}; invoke(t149954, NM(312), SITE(101305), t149955, uint32_t(2)); }); }) : add(({ const Value t149958 = K_68943; ({ const Value t149959[] = {({ const Value t149960 = get(K_68943, NM(78), SITE(101306)); ({ const Value t149961[] = {X_68944, z_68945}; invoke(t149960, NM(53), SITE(101307), t149961, uint32_t(2)); }); }), z_68945}; invoke(t149958, NM(312), SITE(101308), t149959, uint32_t(2)); }); }), Value(1.0))); Value q2_68952 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_68947))) & i32(3.0)));
(void)({ const Value t149962 = c2_68948; invoke(t149962, NM(31), SITE(101309), nullptr, uint32_t(0)); });
(void)({ const Value t149963 = TX(86); set(c2_68948, NM(172), t149963, SITE(101310)); t149963; });
(void)({ Value t149964 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f11078(t149964, Jmax(0.7, (0.035 * m3_68949)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_68948, x_68950, d_68946, m3_68949, y_68951, K_68943); });
(void)({ Value t149965 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f11078(t149965, Jmax(0.7, (0.035 * m3_68949)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_68948, x_68950, d_68946, m3_68949, y_68951, K_68943); });
(void)f11078(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_68949)), q2_68952, c2_68948, x_68950, d_68946, m3_68949, y_68951, K_68943);
(void)({ const Value t149966 = c2_68948; invoke(t149966, NM(38), SITE(101311), nullptr, uint32_t(0)); });
return undefined;
}
// people4 70992
Value w11232(const Call& c) { (void)c;     Value K_69776 = c[0]; Value i_69777 = c[1]; Value z_69778 = c[2]; Value l_69779 = c[3]; 
if (((less(get(get(K_69776, NM(145), SITE(102583)), NM(128), SITE(102584)), Value(0.3), 1) && !truthy(get(({ Value t151930 = get(K_69776, NM(389), SITE(102585)); element(t151930, get(K_69776, NM(390), SITE(102586))); }), NM(124), SITE(102587)))) || (less(get(get(K_69776, NM(186), SITE(102588)), NM(367), SITE(102589)), Value((-6.0)), 0) && !truthy(get(({ Value t151931 = get(K_69776, NM(389), SITE(102590)); element(t151931, get(K_69776, NM(390), SITE(102591))); }), NM(124), SITE(102592)))))) {
return undefined;
}
(void)({ const Value t151932 = l_69779; ({ const Value t151933[] = {Value(function(w11233, "", 2, {K_69776, i_69777, z_69778}, 2))}; invoke(t151932, NM(21), SITE(102593), t151933, uint32_t(1)); }); });
return undefined;
}
// night3 71886
Value w11295(const Call& c) { (void)c;     Value e_70215 = c[0]; 
return Value(less(get(e_70215, NM(218), SITE(103324)), Value(0.75), 1));
}
// quiver 72487
Value w11344(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70472 = c[0]; 
Value L3_70474 = Value(array()); Value W9_70475 = listed({listed({listed({Value((-0.09)), Value(0.0)}), listed({Value((-0.055)), Value(0.3)}), listed({Value((-0.04)), Value(0.5)}), listed({Value(0.04), Value(0.5)}), listed({Value(0.055), Value(0.3)}), listed({Value(0.09), Value(0.0)})})});
for (Walk t153433(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t153433.next();) { Value d_70488 = t153433.now();
(void)f11346(0.0, 0.46, (num(d_70488) * 0.5), 0.19, 2.0, W9_70475, L3_70474, s2_70472);
}
return ({ const Value t153434[] = {L3_70474, W9_70475}; call(G.many2_2309, undefined, t153434, uint32_t(2)); });
}
// jacaranda 72513
Value w11360(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153465[] = {Value(5.0), Value(function(w11361, "", 1, {}, 2))}; call(G.set6_2308, undefined, t153465, uint32_t(2)); });
}
// X 73541
double f11512(double e_71197, double n3_71189, Value T5_71188) { 
return (((e_71197 - ((n3_71189 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t155131 = T5_71188; ({ const Value t155132[] = {Value((20.0 + e_71197))}; invoke(t155131, NM(152), SITE(104424), t155132, uint32_t(1)); }); }))));
}
// function 73824
Value w11547(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71365 = c.fn->held_()[0]; const Value i_71366 = c.fn->held_()[1]; const Value T5_71367 = c.fn->held_()[2];   
return ({ const Value t155756 = G.things5_2380; ({ const Value t155757[] = {K_71365, i_71366, T5_71367}; invoke(t155756, NM(3083), SITE(104880), t155757, uint32_t(3)); }); });
}
// area 75401
Value w11701(const Call& c) { (void)c;   const Value c2_71998 = c.fn->held_()[0]; const Value X_71999 = c.fn->held_()[1]; const Value Y_72000 = c.fn->held_()[2]; const Value ink_71996 = c.fn->held_()[3]; const Value x_71993 = c.fn->held_()[4]; const Value m3_71995 = c.fn->held_()[5]; const Value dir_71997 = c.fn->held_()[6]; const Value y_71994 = c.fn->held_()[7];  Value l_72003 = c[0]; Value f3_72004 = c[1]; Value t157720 = c[2]; if (t157720.undef()) t157720 = Value(true); Value s2_72005 = t157720; 
(void)({ const Value t157721 = c2_71998; invoke(t157721, NM(174), SITE(106126), nullptr, uint32_t(0)); });
{ double i_72006 = 0.0;
for (; ({ double t157723 = i_72006; less(Value(t157723), lengthOf(l_72003, SITE(106127)), 0); }); (i_72006 = (i_72006 + 1.0))) {
(void)({ const Value t157724 = c2_71998; const Value t157725 = element(t157724, (truthy(i_72006) ? TX(106) : TX(107))); ({ const Value t157726[] = {f11699(element(element(l_72003, i_72006), 0.0), x_71993, m3_71995, dir_71997), Value(f11700(element(element(l_72003, i_72006), 1.0), y_71994, m3_71995))}; call(t157725, t157724, t157726, uint32_t(2)); }); });
} }
(void)({ const Value t157727 = c2_71998; invoke(t157727, NM(179), SITE(106128), nullptr, uint32_t(0)); });
if (truthy(f3_72004)) {
{
(void)({ const Value t157728 = f3_72004; set(c2_71998, NM(25), t157728, SITE(106129)); t157728; });
(void)({ const Value t157729 = c2_71998; invoke(t157729, NM(176), SITE(106130), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_72005)) {
{
(void)({ const Value t157730 = ink_71996; set(c2_71998, NM(173), t157730, SITE(106131)); t157730; });
(void)({ const Value t157731 = c2_71998; invoke(t157731, NM(178), SITE(106132), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// noodles 77186
Value w11826(const Call& c) { Globals& G = *now_; (void)c;     Value K_72895 = c[0]; Value q2_72896 = c[1]; Value T5_72897 = c[2]; 
const Value t160075 = T5_72897; needObject(t160075); Value r_72898 = get(t160075, NM(152), SITE(107541)); Value m3_72899 = get(t160075, NM(250), SITE(107542)); Value P15_72900 = ({ const Value t160076[] = {K_72895, get(T5_72897, NM(7), SITE(107543)), get(T5_72897, NM(8), SITE(107544)), m3_72899, get(T5_72897, NM(254), SITE(107545))}; call(G.pen5_2429, undefined, t160076, uint32_t(5)); }); Value f3_72901 = get(T5_72897, NM(176), SITE(107546)); const Value t160077 = K_72895; needObject(t160077); Value c2_72902 = get(t160077, NM(154), SITE(107547)); Value L3_72903 = get(t160077, NM(186), SITE(107548)); Value time_72904 = get(t160077, NM(148), SITE(107549)); bool red_72905 = less(({ const Value t160078[] = {Value(1.0)}; call(r_72898, undefined, t160078, uint32_t(1)); }), Value(0.5), 0); Value st4_72906 = ({ const Value t160079[] = {(red_72905 ? listed({Value(186.0), Value(58.0), Value(48.0)}) : listed({Value(66.0), Value(116.0), Value(168.0)}))}; call(f3_72901, undefined, t160079, uint32_t(1)); });
(void)({ const Value t160080 = T5_72897; ({ const Value t160081[] = {get(T5_72897, NM(7), SITE(107550)), get(T5_72897, NM(8), SITE(107551)), Value(3.0)}; invoke(t160080, NM(330), SITE(107552), t160081, uint32_t(3)); }); });
(void)({ const double t160082 = 0.9; set(c2_72902, NM(177), Value(t160082), SITE(107553)); t160082; });
(void)({ const Value t160083 = P15_72900; ({ const Value t160084[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.4)})}), listed({listed({Value((-0.2)), Value(0.0)}), listed({Value((-0.2)), Value(2.5)})})}), ({ const Value t160085[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; call(f3_72901, undefined, t160085, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_72899))))}; invoke(t160083, NM(261), SITE(107554), t160084, uint32_t(3)); }); });
(void)({ const Value t160086[] = {K_72895, P15_72900, Value((-2.8)), Value(3.0), Value(2.35), ({ const Value t160087[] = {({ Value t160089 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(214.0), Value(170.0), Value(80.0)}), listed({Value(98.0), Value(126.0), Value(91.0)})}); element(t160089, double(i32((num(({ const Value t160088[] = {Value(2.0)}; call(r_72898, undefined, t160088, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(f3_72901, undefined, t160087, uint32_t(1)); })}; call(G.tarp2_2488, undefined, t160086, uint32_t(6)); });
(void)({ const Value t160090 = P15_72900; ({ const Value t160091[] = {Value((-2.3)), Value(0.0), Value(2.0), Value(0.85), ({ const Value t160092[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_72901, undefined, t160092, uint32_t(1)); })}; invoke(t160090, NM(107), SITE(107555), t160091, uint32_t(5)); }); });
(void)({ const Value t160093 = P15_72900; ({ const Value t160094[] = {Value((-2.3)), Value(0.85), Value(2.0), Value(0.55), ({ const Value t160095 = K_72895; ({ const Value t160096[] = {({ const Value t160097 = K_72895; ({ const Value t160098[] = {({ const Value t160099 = L3_72903; ({ const Value t160100[] = {listed({Value(150.0), Value(170.0), Value(176.0)})}; invoke(t160099, NM(282), SITE(107556), t160100, uint32_t(1)); }); }), G.WARM14_2420, Value((0.6 * num(get(L3_72903, NM(218), SITE(107557)))))}; invoke(t160097, NM(249), SITE(107558), t160098, uint32_t(3)); }); }), Value(0.6)}; invoke(t160095, NM(248), SITE(107559), t160096, uint32_t(2)); }); })}; invoke(t160093, NM(107), SITE(107560), t160094, uint32_t(5)); }); });
Value sells_72907 = ({ const Value t160102 = ({ const Value t160101[] = {get(K_72895, NM(144), SITE(107561)), get(q2_72896, NM(77), SITE(107562)), TX(873)}; call(G.wordAt_307, undefined, t160101, uint32_t(3)); }); truthy(t160102) ? t160102 : TX(8119); });
(void)({ const Value t160103 = P15_72900; ({ const Value t160104[] = {sells_72907, Value((-1.3)), Value(0.3), ({ const Value t160105[] = {sells_72907, Value(1.8), Value(0.38)}; call(G.fitOf_316, undefined, t160105, uint32_t(3)); }), ({ const Value t160106 = K_72895; ({ const Value t160107[] = {({ const Value t160108 = L3_72903; ({ const Value t160109[] = {listed({Value(176.0), Value(50.0), Value(40.0)})}; invoke(t160108, NM(282), SITE(107563), t160109, uint32_t(1)); }); })}; invoke(t160106, NM(248), SITE(107564), t160107, uint32_t(1)); }); })}; invoke(t160103, NM(37), SITE(107565), t160104, uint32_t(5)); }); });
(void)({ const Value t160110 = P15_72900; ({ const Value t160111[] = {listed({listed({Value((-2.0)), Value(0.9)}), listed({Value((-2.0)), Value(1.3)}), listed({Value((-1.3)), Value(1.3)}), listed({Value((-1.3)), Value(0.9)})}), ({ const Value t160112[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(f3_72901, undefined, t160112, uint32_t(1)); })}; invoke(t160110, NM(501), SITE(107566), t160111, uint32_t(2)); }); });
{ double e_72910 = 0.0;
for (; (e_72910 < 5.0); (e_72910 = (e_72910 + 1.0))) {
{
Value u_72911 = f60(time_72904, 0.22, e_72910, Value(5.0), undefined);
(void)({ Value t160121 = ({ const Value t160114 = P15_72900; ({ const Value t160115[] = {Value(((-1.65) + (0.3 * std::sin(({ double t160116 = (num(u_72911) * 5.0); (t160116 + e_72910); })))))}; invoke(t160114, NM(108), SITE(107567), t160115, uint32_t(1)); }); }); Value t160122 = ({ const Value t160117 = P15_72900; ({ const Value t160118[] = {Value((1.4 + (num(u_72911) * 1.7)))}; invoke(t160117, NM(256), SITE(107568), t160118, uint32_t(1)); }); }); double t160123 = ((0.14 + (num(u_72911) * 0.5)) * num(m3_72899)); Value t160124 = ({ const Value t160119 = K_72895; ({ const Value t160120[] = {get(L3_72903, NM(289), SITE(107569)), G.WHITE13_2419, Value(0.35)}; invoke(t160119, NM(249), SITE(107570), t160120, uint32_t(3)); }); }); double t160125 = (0.34 * (1.0 - num(u_72911))); f68(c2_72902, t160121, t160122, t160123, t160124, Value(t160125), Value(e_72910)); });
}
} }
(void)({ const Value t160126 = K_72895; ({ const Value t160127[] = {Value((num(get(q2_72896, NM(77), SITE(107571))) - 0.75)), add(get(q2_72896, NM(133), SITE(107572)), Value(0.3)), ({ Obj* t160128 = object(3); copyInto(t160128, ({ const Value t160129 = K_72895; ({ const Value t160130[] = {get(q2_72896, NM(135), SITE(107573))}; invoke(t160129, NM(368), SITE(107574), t160130, uint32_t(1)); }); })); t160128->put(NM(138), TX(666)); t160128->put(NM(139), Value((-1.0))); Value{t160128}; })}; invoke(t160126, NM(151), SITE(107575), t160127, uint32_t(3)); }); });
double h4_72908 = Jmod((Jmod(num(get(get(K_72895, NM(146), SITE(107576)), NM(147), SITE(107577))), 24.0) + 24.0), 24.0); bool eats_72909 = ((h4_72908 > 5.2) && (h4_72908 < 23.5));
for (Walk t160131(listed({Value(1.1), Value(3.1)})); t160131.next();) { Value a2_72912 = t160131.now();
{
(void)({ const Value t160132 = P15_72900; ({ const Value t160133[] = {Value((num(a2_72912) - 0.4)), Value(0.42), Value(0.8), Value(0.06), st4_72906}; invoke(t160132, NM(107), SITE(107578), t160133, uint32_t(5)); }); });
(void)({ const Value t160134 = P15_72900; ({ const Value t160135[] = {listed({listed({listed({Value((num(a2_72912) - 0.33)), Value(0.0)}), listed({Value((num(a2_72912) - 0.33)), Value(0.42)})}), listed({listed({add(a2_72912, Value(0.33)), Value(0.0)}), listed({add(a2_72912, Value(0.33)), Value(0.42)})})}), st4_72906, Value(Jmax(1.0, (0.06 * num(m3_72899))))}; invoke(t160134, NM(261), SITE(107579), t160135, uint32_t(3)); }); });
(void)({ const Value t160136 = P15_72900; ({ const Value t160137[] = {Value((num(a2_72912) - 0.1)), Value(0.52), Value(0.08), ({ const Value t160138[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_72901, undefined, t160138, uint32_t(1)); }), Value(false)}; invoke(t160136, NM(246), SITE(107580), t160137, uint32_t(5)); }); });
for (Walk t160139(listed({Value((-0.72)), Value(0.72)})); t160139.next();) { Value d_72913 = t160139.now();
{
(void)({ const Value t160140[] = {P15_72900, add(a2_72912, d_72913), st4_72906}; call(G.stool_2489, undefined, t160140, uint32_t(3)); });
if ((eats_72909 && less(({ const Value t160141[] = {get(q2_72896, NM(135), SITE(107581)), Value(double(i32((num(a2_72912) * 9.0)) | i32(0.0))), Value((less(d_72913, Value(0.0), 1) ? 1.0 : 0.0))}; call(G.hash_228, undefined, t160141, uint32_t(3)); }), Value(0.72), 0))) {
(void)({ const Value t160142 = K_72895; ({ const Value t160143[] = {({ Value t160144 = add(get(q2_72896, NM(77), SITE(107582)), a2_72912); add(t160144, Value((num(d_72913) * 1.08))); }), Value((num(get(q2_72896, NM(133), SITE(107583))) - 0.1)), ({ Obj* t160145 = object(4); copyInto(t160145, ({ const Value t160146 = K_72895; ({ const Value t160147[] = {Value(double(i32(num(({ Value t160149 = ({ Value t160148 = get(q2_72896, NM(135), SITE(107584)); add(t160148, Value((num(a2_72912) * 5.0))); }); add(t160149, Value((num(d_72913) * 3.0))); }))) | i32(0.0)))}; invoke(t160146, NM(368), SITE(107585), t160147, uint32_t(1)); }); })); t160145->put(NM(138), TX(921)); t160145->put(NM(139), Value((less(d_72913, Value(0.0), 0) ? 1.0 : (-1.0)))); t160145->put(NM(158), Value(0.86)); Value{t160145}; })}; invoke(t160142, NM(151), SITE(107586), t160143, uint32_t(3)); }); });
}
}
}
}
}
if (less(get(L3_72903, NM(218), SITE(107587)), Value(0.01), 1)) {
{
(void)({ const Value t160150[] = {K_72895, P15_72900, listed({listed({Value((-1.3)), Value(2.15)}), listed({Value(1.9), Value(2.5)})}), G.WARM14_2420, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t160150, uint32_t(6)); });
(void)({ const Value t160151 = P15_72900; ({ const Value t160152[] = {listed({listed({listed({Value((-0.2)), Value(2.5)}), listed({Value(4.4), Value(2.6)})})}), get(T5_72897, NM(254), SITE(107588)), Value(0.7)}; invoke(t160151, NM(261), SITE(107589), t160152, uint32_t(3)); }); });
}
}
return undefined;
}
// barber 77662
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_73260 = c[0]; Value q2_73261 = c[1]; Value T5_73262 = c[2]; 
Value P15_73263 = ({ const Value t161065[] = {K_73260, get(T5_73262, NM(7), SITE(108278)), get(T5_73262, NM(8), SITE(108279)), get(T5_73262, NM(250), SITE(108280)), get(T5_73262, NM(254), SITE(108281))}; call(G.pen5_2429, undefined, t161065, uint32_t(5)); }); Value f3_73264 = get(T5_73262, NM(176), SITE(108282));
(void)({ const Value t161066 = P15_73263; ({ const Value t161067[] = {Value((-1.6)), Value(0.0), Value(3.4), Value(2.3), ({ const Value t161068[] = {listed({Value(206.0), Value(182.0), Value(132.0)})}; call(f3_73264, undefined, t161068, uint32_t(1)); })}; invoke(t161066, NM(107), SITE(108283), t161067, uint32_t(5)); }); });
(void)({ const Value t161069 = P15_73263; ({ const Value t161070[] = {Value(0.9), Value(1.1), Value(0.5), Value(0.7), ({ const Value t161071 = K_73260; ({ const Value t161072[] = {({ const Value t161073 = K_73260; ({ const Value t161074[] = {get(get(K_73260, NM(186), SITE(108284)), NM(289), SITE(108285)), G.WHITE13_2419, Value(0.3)}; invoke(t161073, NM(249), SITE(108286), t161074, uint32_t(3)); }); })}; invoke(t161071, NM(248), SITE(108287), t161072, uint32_t(1)); }); })}; invoke(t161069, NM(107), SITE(108288), t161070, uint32_t(5)); }); });
(void)({ const Value t161075[] = {K_73260, P15_73263, Value((-1.9)), Value(4.0), Value(2.5), ({ const Value t161076[] = {listed({Value(80.0), Value(124.0), Value(150.0)})}; call(f3_73264, undefined, t161076, uint32_t(1)); })}; call(G.tarp2_2488, undefined, t161075, uint32_t(6)); });
(void)({ const Value t161077 = P15_73263; ({ const Value t161078[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.5), ({ const Value t161079[] = {listed({Value(120.0), Value(60.0), Value(50.0)})}; call(f3_73264, undefined, t161079, uint32_t(1)); })}; invoke(t161077, NM(107), SITE(108289), t161078, uint32_t(5)); }); });
(void)({ const Value t161080 = K_73260; ({ const Value t161081[] = {get(q2_73261, NM(77), SITE(108290)), get(q2_73261, NM(133), SITE(108291)), ({ Obj* t161082 = object(4); copyInto(t161082, ({ const Value t161083 = K_73260; ({ const Value t161084[] = {get(q2_73261, NM(135), SITE(108292))}; invoke(t161083, NM(368), SITE(108293), t161084, uint32_t(1)); }); })); t161082->put(NM(138), TX(921)); t161082->put(NM(139), Value(1.0)); t161082->put(NM(86), TX(8159)); Value{t161082}; })}; invoke(t161080, NM(151), SITE(108294), t161081, uint32_t(3)); }); });
(void)({ const Value t161085 = K_73260; ({ const Value t161086[] = {Value((num(get(q2_73261, NM(77), SITE(108295))) - 0.62)), get(q2_73261, NM(133), SITE(108296)), ({ Obj* t161087 = object(3); copyInto(t161087, ({ const Value t161088 = K_73260; ({ const Value t161089[] = {add(get(q2_73261, NM(135), SITE(108297)), Value(1.0))}; invoke(t161088, NM(368), SITE(108298), t161089, uint32_t(1)); }); })); t161087->put(NM(138), TX(696)); t161087->put(NM(139), Value(1.0)); Value{t161087}; })}; invoke(t161085, NM(151), SITE(108299), t161086, uint32_t(3)); }); });
return undefined;
}
// function 78984
Value w11922(const Call& c) { (void)c;     Value a2_73634 = c[0]; 
return listed({a2_73634, Value(4.4)});
}
// oxcart 79605
Value w11975(const Call& c) { Globals& G = *now_; (void)c;     Value K_74099 = c[0]; Value q2_74100 = c[1]; Value T5_74101 = c[2]; 
double dir_74102 = (less(({ const Value t163541 = T5_74101; ({ const Value t163542[] = {Value(1.0)}; invoke(t163541, NM(152), SITE(109744), t163542, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74103 = (Jmod((Jmod(({ double t163545 = (num(get(K_74099, NM(148), SITE(109745))) * 1.0); (t163545 + (num(({ const Value t163543 = T5_74101; ({ const Value t163544[] = {Value(2.0)}; invoke(t163543, NM(152), SITE(109746), t163544, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_74104 = add(get(q2_74100, NM(77), SITE(109747)), Value((dir_74102 * u_74103))); const Value t163547 = listOf(({ const Value t163546[] = {K_74099, X_74104, get(q2_74100, NM(133), SITE(109748))}; call(G.foot4_2475, undefined, t163546, uint32_t(3)); })); Value x_74105 = element(t163547, 0.0); Value y_74106 = element(t163547, 1.0); Value m3_74107 = element(t163547, 2.0); Value P15_74108 = ({ const Value t163548[] = {K_74099, x_74105, y_74106, m3_74107, get(T5_74101, NM(254), SITE(109749)), Value(dir_74102)}; call(G.pen5_2429, undefined, t163548, uint32_t(6)); }); Value f3_74109 = get(T5_74101, NM(176), SITE(109750)); Value a2_74110 = get(get(K_74099, NM(154), SITE(109751)), NM(45), SITE(109752)); bool hay_74111 = less(({ const Value t163549 = T5_74101; ({ const Value t163550[] = {Value(3.0)}; invoke(t163549, NM(152), SITE(109753), t163550, uint32_t(1)); }); }), Value(0.55), 0); const Value t163551 = K_74099; needObject(t163551); Value c2_74112 = get(t163551, NM(154), SITE(109754));
(void)({ const double t163553 = (num(a2_74110) * num(({ const Value t163552[] = {Value(std::fabs(u_74103)), Value(36.0), Value(31.0)}; call(G.ease_227, undefined, t163552, uint32_t(3)); }))); set(c2_74112, NM(45), Value(t163553), SITE(109755)); t163553; });
for (Walk t163554(listed({Value(1.0), Value(0.0)})); t163554.next();) { Value e_74114 = t163554.now();
(void)({ const Value t163555 = K_74099; ({ const Value t163556[] = {TX(8175), add(X_74104, Value((dir_74102 * (2.7 + (num(e_74114) * 0.25))))), ({ Value t163557 = get(q2_74100, NM(133), SITE(109756)); add(t163557, Value((num(e_74114) * 0.9))); }), made(SHAPE(1829), {Value(dir_74102), add(Value((u_74103 * 1.5)), e_74114), (truthy(e_74114) ? TX(7528) : TX(8176)), add(Value((num(get(K_74099, NM(148), SITE(109757))) * 1.2)), e_74114), TX(8177)})}; invoke(t163555, NM(973), SITE(109758), t163556, uint32_t(4)); }); });
}
(void)({ const Value t163558 = P15_74108; ({ const Value t163559[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t163560[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_74109, undefined, t163560, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_74107))))}; invoke(t163558, NM(261), SITE(109759), t163559, uint32_t(3)); }); });
(void)({ const Value t163561 = P15_74108; ({ const Value t163562[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t163563[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_74109, undefined, t163563, uint32_t(1)); })}; invoke(t163561, NM(107), SITE(109760), t163562, uint32_t(5)); }); });
if (hay_74111) {
(void)({ const Value t163564 = P15_74108; ({ const Value t163565[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t163566[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_74109, undefined, t163566, uint32_t(1)); })}; invoke(t163564, NM(501), SITE(109761), t163565, uint32_t(2)); }); });
} else {
{
(void)({ const Value t163567 = P15_74108; ({ const Value t163568[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t163569[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_74109, undefined, t163569, uint32_t(1)); }), Value(1.2)}; invoke(t163567, NM(261), SITE(109762), t163568, uint32_t(3)); }); });
{ double e_74115 = 0.0;
for (; (e_74115 < 2.0); (e_74115 = (e_74115 + 1.0))) {
{
(void)({ const Value t163571 = P15_74108; ({ const Value t163572[] = {listed({listed({Value(((-1.6) + (e_74115 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_74115 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_74115 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_74115 * 0.8))), Value(1.0)})}), ({ const Value t163573[] = {({ Value t163574 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t163574, e_74115); })}; call(f3_74109, undefined, t163573, uint32_t(1)); })}; invoke(t163571, NM(260), SITE(109763), t163572, uint32_t(2)); }); });
(void)({ const Value t163575 = P15_74108; ({ const Value t163576[] = {Value(((-1.37) + (e_74115 * 0.8))), Value(1.9), Value(0.13), ({ const Value t163577[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_74109, undefined, t163577, uint32_t(1)); })}; invoke(t163575, NM(246), SITE(109764), t163576, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t163578 = P15_74108; ({ const Value t163579[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t163580[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_74109, undefined, t163580, uint32_t(1)); })}; invoke(t163578, NM(260), SITE(109765), t163579, uint32_t(2)); }); });
(void)({ const Value t163581 = P15_74108; ({ const Value t163582[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t163583[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_74109, undefined, t163583, uint32_t(1)); })}; invoke(t163581, NM(246), SITE(109766), t163582, uint32_t(4)); }); });
(void)({ const Value t163584[] = {K_74099, ({ const Value t163585 = P15_74108; ({ const Value t163586[] = {Value(1.1)}; invoke(t163585, NM(108), SITE(109767), t163586, uint32_t(1)); }); }), y_74106, m3_74107, Value(1.94), Value(0.25)}; call(G.cone4_2474, undefined, t163584, uint32_t(6)); });
double R4_74113 = 0.74;
(void)({ const Value t163587 = P15_74108; ({ const Value t163588[] = {Value((-0.5)), Value(R4_74113), Value(R4_74113), null, Value(true)}; invoke(t163587, NM(246), SITE(109768), t163588, uint32_t(5)); }); });
(void)({ const Value t163589 = P15_74108; ({ const Value t163590[] = {Value((-0.5)), Value(R4_74113), Value((R4_74113 - 0.1)), null, Value(true)}; invoke(t163589, NM(246), SITE(109769), t163590, uint32_t(5)); }); });
(void)({ const Value t163591 = P15_74108; ({ const Value t163592[] = {Value((-0.5)), Value(R4_74113), Value(0.13), ({ const Value t163593[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_74109, undefined, t163593, uint32_t(1)); })}; invoke(t163591, NM(246), SITE(109770), t163592, uint32_t(4)); }); });
(void)({ const Value t163594 = P15_74108; ({ const Value t163595[] = {({ const Value t163596 = global(NM(169), SITE(109771)); ({ const Value t163597[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11976, "", 2, {Value(u_74103), Value(R4_74113)}, 2))}; invoke(t163596, NM(125), SITE(109772), t163597, uint32_t(2)); }); }), ({ const Value t163598[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_74109, undefined, t163598, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_74107))))}; invoke(t163594, NM(261), SITE(109773), t163595, uint32_t(3)); }); });
(void)({ const Value t163599 = a2_74110; set(c2_74112, NM(45), t163599, SITE(109774)); t163599; });
return undefined;
}
// wins 80154
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_74357 = c[0]; Value P15_74358 = c[1]; Value a2_74359 = c[2]; Value w_74360 = c[3]; Value y_74361 = c[4]; Value n3_74362 = c[5]; Value h4_74363 = c[6]; Value r_74364 = c[7]; Value k0_74365 = c[8]; Value sh3_74366 = c[9]; Value arch4_74367 = c[10]; 
{ double e_74368 = 0.0;
for (; less(Value(e_74368), n3_74362, 0); (e_74368 = (e_74368 + 1.0))) {
{
Value x_74369 = add(a2_74359, Value(((num(w_74360) * (e_74368 + 0.5)) / num(n3_74362)))); Value q2_74370 = ({ const Value t164118[] = {add(k0_74365, Value(e_74368))}; call(r_74364, undefined, t164118, uint32_t(1)); });
if (truthy(arch4_74367)) {
(void)({ const Value t164119 = P15_74358; ({ const Value t164120[] = {listed({listed({Value((num(x_74369) - 0.42)), y_74361}), listed({Value((num(x_74369) - 0.42)), add(y_74361, Value((num(h4_74363) * 0.6)))}), listed({Value((num(x_74369) - 0.5)), add(y_74361, Value((num(h4_74363) * 0.95))), x_74369, add(y_74361, h4_74363)}), listed({add(x_74369, Value(0.5)), add(y_74361, Value((num(h4_74363) * 0.95))), add(x_74369, Value(0.42)), add(y_74361, Value((num(h4_74363) * 0.6)))}), listed({add(x_74369, Value(0.42)), y_74361})}), (less(q2_74370, Value(0.7), 0) ? ({ const Value t164121[] = {K_74357, q2_74370}; call(G.pane3_2428, undefined, t164121, uint32_t(2)); }) : sh3_74366)}; invoke(t164119, NM(501), SITE(110089), t164120, uint32_t(2)); }); });
} else {
(void)({ const Value t164122 = P15_74358; ({ const Value t164123[] = {Value((num(x_74369) - 0.42)), y_74361, Value(0.84), h4_74363, (less(q2_74370, Value(0.7), 0) ? ({ const Value t164124[] = {K_74357, q2_74370}; call(G.pane3_2428, undefined, t164124, uint32_t(2)); }) : sh3_74366)}; invoke(t164122, NM(107), SITE(110090), t164123, uint32_t(5)); }); });
}
if (truthy(({ const Value t164126 = ({ const bool t164125 = less(get(P15_74358, NM(250), SITE(110091)), Value(4.0), 1); !t164125 ? Value(t164125) : sh3_74366; }); !truthy(t164126) ? t164126 : Value(!truthy(arch4_74367)); }))) {
{
(void)({ const Value t164127 = P15_74358; ({ const Value t164128[] = {Value((num(x_74369) - 0.84)), y_74361, Value(0.4), h4_74363, sh3_74366}; invoke(t164127, NM(107), SITE(110092), t164128, uint32_t(5)); }); });
(void)({ const Value t164129 = P15_74358; ({ const Value t164130[] = {add(x_74369, Value(0.44)), y_74361, Value(0.4), h4_74363, sh3_74366}; invoke(t164129, NM(107), SITE(110093), t164130, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 80783
Value w12063(const Call& c) { (void)c;   const Value r_74705 = c.fn->held_()[0]; Box* e_74708 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_74710 = c[0]; 
return ({ const Value t165217[] = {add(a2_74710, Value((num(e_74708->v) * 7.0)))}; call(r_74705, undefined, t165217, uint32_t(1)); });
}
// dunes 81329
Value w12133(const Call& c) { Globals& G = *now_; (void)c;     Value X_75121 = c[0]; Value z_75122 = c[1]; Value base10_75123 = c[2]; Value k_75124 = c[3]; Value sd_75125 = c[4]; 
if (less(z_75122, Value(60.0), 0)) {
return base10_75123;
}
Value n3_75126 = ({ const Value t166378[] = {sd_75125, k_75124, X_75121, z_75122}; call(G.roll2_2585, undefined, t166378, uint32_t(4)); }); double W9_75127 = 410.0; double u_75128 = (({ double t166383 = ({ double t166381 = ({ double t166379 = (num(z_75122) * 0.86); (t166379 + (num(X_75121) * 0.62)); }); (t166381 + (60.0 * num(({ const Value t166380[] = {sd_75125, Value(612.0), Value((num(X_75121) / 900.0))}; call(G.noise_229, undefined, t166380, uint32_t(3)); })))); }); (t166383 + (46.0 * num(({ const Value t166382[] = {sd_75125, Value(613.0), Value((num(z_75122) / 700.0))}; call(G.noise_229, undefined, t166382, uint32_t(3)); })))); }) / W9_75127); double a2_75129 = (1.0 - std::fabs((((u_75128 - std::floor(u_75128)) * 2.0) - 1.0))); double tall2_75130 = (14.0 + (7.0 * num(({ const Value t166384[] = {sd_75125, Value(614.0), Value(((std::floor(u_75128) * 3.7) + (num(X_75121) / 5200.0)))}; call(G.noise_229, undefined, t166384, uint32_t(3)); })))); double far7_75131 = (less(z_75122, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t166389 = (num(add(base10_75123, Value(({ double t166388 = ({ double t166387 = ((tall2_75130 * far7_75131) * num(({ const Value t166385[] = {z_75122, Value(60.0), Value(130.0)}; call(G.ease_227, undefined, t166385, uint32_t(3)); }))); (t166387 * num(({ const Value t166386[] = {Value(a2_75129), Value(0.16), Value(1.0)}; call(G.ease_227, undefined, t166386, uint32_t(3)); }))); }); (t166388 * (0.84 + (0.22 * num(n3_75126)))); })))) - 2.0); (t166389 + (less(z_75122, Value(9000.0), 1) ? (30.0 * num(n3_75126)) : 0.0)); }));
}
// snowline 82251
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value d_75239 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t166484[] = {Value(std::fabs((Jmod(num(add(d_75239, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_227, undefined, t166484, uint32_t(3)); })))));
}
// seller2 82630
Value w12188(const Call& c) { (void)c;     Value S37_75262 = c[0]; Value t166510 = c[1]; if (t166510.undef()) t166510 = Value(0.0); Value x_75263 = t166510; Value t166511 = c[2]; if (t166511.undef()) t166511 = Value(0.0); Value e_75264 = t166511; 
return ({ const Value t166512 = S37_75262; ({ const Value t166513[] = {Value(function(w12189, "", 0, {S37_75262, x_75263, e_75264}, 2))}; invoke(t166512, NM(1064), SITE(111491), t166513, uint32_t(1)); }); });
}
// bank 83264
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75603 = c[0]; Value X_75604 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t167372[] = {sd_75603, Value(1420.0), Value((num(X_75604) / 2600.0))}; call(G.noise_229, undefined, t167372, uint32_t(3)); })))));
}
// turn 84534
Value w12355(const Call& c) { (void)c;     Value t_75807 = c[0]; Value v_75808 = c[1]; Value half5_75809 = c[2]; 
double T5_75810 = ((2.0 * num(half5_75809)) / num(v_75808)); double q2_75811 = Jmod((Jmod((num(t_75807) / T5_75810), 2.0) + 2.0), 2.0);
return ((q2_75811 < 1.0) ? listed({Value((((q2_75811 * 2.0) - 1.0) * num(half5_75809))), Value(1.0)}) : listed({Value(((3.0 - (q2_75811 * 2.0)) * num(half5_75809))), Value((-1.0))}));
}
// X 84626
Value w12360(const Call& c) { (void)c;   const Value x_75870 = c.fn->held_()[0];   
return x_75870;
}
// gatorfloat 85864
Value w12475(const Call& c) { Globals& G = *now_; (void)c;     Value K_76785 = c[0]; Value q2_76786 = c[1]; Value T5_76787 = c[2]; 
Value lev_76788 = (truthy(get(({ Value t170773 = get(K_76785, NM(389), SITE(114026)); element(t170773, get(K_76785, NM(390), SITE(114027))); }), NM(3098), SITE(114028))) ? ({ const Value t170772[] = {K_76785, get(q2_76786, NM(77), SITE(114025))}; call(G.lev__2713, undefined, t170772, uint32_t(2)); }) : Value(0.0)); Value z_76789 = get(q2_76786, NM(133), SITE(114029)); double m3_76790 = ({ Value t170774 = get(K_76785, NM(196), SITE(114030)); (num(t170774) / num(add(z_76789, get(K_76785, NM(300), SITE(114031))))); }); Value y_76791 = add(lev_76788, Value((0.05 * std::sin((num(get(K_76785, NM(148), SITE(114032))) * 1.2))))); Value P15_76792 = ({ const Value t170775[] = {K_76785, ({ const Value t170776 = K_76785; ({ const Value t170777[] = {({ Value t170778 = get(q2_76786, NM(77), SITE(114033)); add(t170778, Value((2.0 * std::sin((num(get(K_76785, NM(148), SITE(114034))) * 0.07))))); }), z_76789}; invoke(t170776, NM(311), SITE(114035), t170777, uint32_t(2)); }); }), ({ const Value t170779 = K_76785; ({ const Value t170780[] = {y_76791, z_76789}; invoke(t170779, NM(312), SITE(114036), t170780, uint32_t(2)); }); }), Value((m3_76790 * 1.15)), get(T5_76787, NM(254), SITE(114037))}; call(G.pen5_2429, undefined, t170775, uint32_t(5)); }); Value pink_76793 = ({ const Value t170781 = T5_76787; ({ const Value t170782[] = {listed({Value(236.0), Value(130.0), Value(150.0)})}; invoke(t170781, NM(176), SITE(114038), t170782, uint32_t(1)); }); });
(void)({ const Value t170783 = P15_76792; ({ const Value t170784[] = {listed({listed({Value((-1.7)), Value(0.2)}), listed({Value((-1.8)), Value(0.7), Value((-1.2)), Value(0.72)}), listed({Value(1.0), Value(0.72)}), listed({Value(1.5), Value(0.8), Value(1.5), Value(1.4)}), listed({Value(1.4), Value(2.2), Value(2.0), Value(2.2)}), listed({Value(2.6), Value(2.1), Value(2.5), Value(1.6)}), listed({Value(2.2), Value(1.8)}), listed({Value(1.9), Value(1.8), Value(1.96), Value(1.3)}), listed({Value(2.2), Value(0.3), Value(1.4), Value(0.1)}), listed({Value(0.0), Value((-0.1)), Value((-1.7)), Value(0.2)})}), pink_76793}; invoke(t170783, NM(501), SITE(114039), t170784, uint32_t(2)); }); });
(void)({ const Value t170785 = P15_76792; ({ const Value t170786[] = {listed({listed({Value(2.5), Value(1.86)}), listed({Value(2.62), Value(1.5)}), listed({Value(2.3), Value(1.7)})}), ({ const Value t170787 = T5_76787; ({ const Value t170788[] = {listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t170787, NM(176), SITE(114040), t170788, uint32_t(1)); }); }), Value(false)}; invoke(t170785, NM(260), SITE(114041), t170786, uint32_t(3)); }); });
(void)({ const Value t170789 = P15_76792; ({ const Value t170790[] = {Value(2.16), Value(1.96), Value(0.06), ({ const Value t170791 = K_76785; ({ const Value t170792[] = {G.BLACK14_2664}; invoke(t170791, NM(248), SITE(114042), t170792, uint32_t(1)); }); }), Value(false)}; invoke(t170789, NM(246), SITE(114043), t170790, uint32_t(5)); }); });
(void)({ const Value t170793 = K_76785; ({ const Value t170794[] = {TX(1052), Value((num(({ Value t170795 = get(q2_76786, NM(77), SITE(114044)); add(t170795, Value((2.0 * std::sin((num(get(K_76785, NM(148), SITE(114045))) * 0.07))))); })) - 0.3)), z_76789, made(SHAPE(1868), {({ const Value t170796 = P15_76792; ({ const Value t170797[] = {Value(0.66)}; invoke(t170796, NM(256), SITE(114046), t170797, uint32_t(1)); }); }), Value(1.0), TX(8431), Value(0.72)})}; invoke(t170793, NM(973), SITE(114047), t170794, uint32_t(4)); }); });
return undefined;
}
// ibis 85885
Value w12478(const Call& c) { (void)c;     Value K_76803 = c[0]; Value q2_76804 = c[1]; Value T5_76805 = c[2]; 
double n3_76806 = (4.0 + double(i32((num(({ const Value t170838 = T5_76805; ({ const Value t170839[] = {Value(1.0)}; invoke(t170838, NM(152), SITE(114075), t170839, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_76807 = (less(({ const Value t170840 = T5_76805; ({ const Value t170841[] = {Value(2.0)}; invoke(t170840, NM(152), SITE(114076), t170841, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_76808 = 0.0;
for (; (j_76808 < n3_76806); (j_76808 = (j_76808 + 1.0))) {
(void)({ const Value t170843 = K_76803; ({ const Value t170844[] = {TX(604), ({ Value t170850 = ({ Value t170847 = ({ Value t170845 = get(q2_76804, NM(77), SITE(114077)); add(t170845, Value(((j_76808 - (n3_76806 / 2.0)) * 0.8))); }); add(t170847, Value(((dir_76807 * 0.3) * std::sin(({ double t170846 = (num(get(K_76803, NM(148), SITE(114078))) * 0.4); (t170846 + j_76808); }))))); }); add(t170850, Value((0.4 * num(({ const Value t170848 = T5_76805; ({ const Value t170849[] = {Value((30.0 + j_76808))}; invoke(t170848, NM(152), SITE(114079), t170849, uint32_t(1)); }); }))))); }), ({ Value t170853 = get(q2_76804, NM(133), SITE(114080)); add(t170853, Value((1.6 * num(({ const Value t170851 = T5_76805; ({ const Value t170852[] = {Value((10.0 + j_76808))}; invoke(t170851, NM(152), SITE(114081), t170852, uint32_t(1)); }); }))))); }), made(SHAPE(1674), {Value(dir_76807), (less(({ const Value t170854 = T5_76805; ({ const Value t170855[] = {Value((20.0 + j_76808))}; invoke(t170854, NM(152), SITE(114082), t170855, uint32_t(1)); }); }), Value(0.8), 0) ? TX(8437) : TX(8438))})}; invoke(t170843, NM(973), SITE(114083), t170844, uint32_t(4)); }); });
} }
return undefined;
}
// bikesrow 85978
Value w12491(const Call& c) { Globals& G = *now_; (void)c;     Value K_76889 = c[0]; Value q2_76890 = c[1]; Value T5_76891 = c[2]; 
Value P15_76892 = ({ const Value t171089[] = {K_76889, T5_76891}; call(G.small6_2674, undefined, t171089, uint32_t(2)); });
{ double e_76893 = 0.0;
for (; (e_76893 < 6.0); (e_76893 = (e_76893 + 1.0))) {
(void)({ const Value t171091[] = {({ const Value t171092[] = {K_76889, ({ const Value t171093 = P15_76892; ({ const Value t171094[] = {Value(((-0.9) + (e_76893 * 0.92)))}; invoke(t171093, NM(108), SITE(114243), t171094, uint32_t(1)); }); }), ({ const Value t171095 = P15_76892; ({ const Value t171096[] = {Value(0.0)}; invoke(t171095, NM(256), SITE(114244), t171096, uint32_t(1)); }); }), get(P15_76892, NM(250), SITE(114245)), get(P15_76892, NM(254), SITE(114246))}; call(G.pen5_2429, undefined, t171092, uint32_t(5)); }), Value(std::fabs(num(({ Value t171097 = get(q2_76890, NM(135), SITE(114247)); add(t171097, Value((e_76893 * 2.0))); })))), get(T5_76891, NM(176), SITE(114248))}; call(G.rear_2490, undefined, t171091, uint32_t(3)); });
} }
(void)({ const Value t171098 = P15_76892; ({ const Value t171099[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t171100 = T5_76891; ({ const Value t171101[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t171100, NM(176), SITE(114249), t171101, uint32_t(1)); }); })}; invoke(t171098, NM(107), SITE(114250), t171099, uint32_t(5)); }); });
(void)({ const Value t171102 = P15_76892; ({ const Value t171103[] = {TX(8443), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t171104 = K_76889; ({ const Value t171105[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t171104, NM(248), SITE(114251), t171105, uint32_t(1)); }); })}; invoke(t171102, NM(37), SITE(114252), t171103, uint32_t(5)); }); });
return undefined;
}
// bayway 86435
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value X_77022 = c[0]; Value z_77023 = c[1]; Value base10_77024 = c[2]; Value k_77025 = c[3]; Value sd_77026 = c[4]; Value w_77027 = c[5]; Value land2_77028 = c[6]; 
Value d_77029 = ({ const Value t171441 = land2_77028; ({ const Value t171442[] = {X_77022, z_77023}; invoke(t171441, NM(321), SITE(114492), t171442, uint32_t(2)); }); }); Value n3_77030 = ({ const Value t171443[] = {sd_77026, k_77025, X_77022, z_77023}; call(G.roll3_2748, undefined, t171443, uint32_t(4)); });
(void)({ const Value t171444 = land2_77028; ({ const Value t171445[] = {X_77022, Value(1000000000.0), Value(0.0)}; invoke(t171444, NM(357), SITE(114493), t171445, uint32_t(3)); }); });
Value end_77031 = ({ const Value t171446[] = {land2_77028, X_77022, Value((46.0 + (34.0 * num(({ const Value t171447[] = {({ const Value t171448[] = {sd_77026, Value(1621.0), Value((num(X_77022) / 520.0))}; call(G.noise_229, undefined, t171448, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_227, undefined, t171447, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2750, undefined, t171446, uint32_t(4)); });
if (less(z_77023, add(end_77031, Value(14.0)), 0)) {
{
Value h4_77032 = ({ const Value t171449[] = {({ Value t171452 = ({ const Value t171450[] = {Value((num(base10_77024) - 0.5)), Value(Jmax(1.3, (num(base10_77024) - 3.2))), ({ const Value t171451[] = {z_77023, Value(40.0), Value(58.0)}; call(G.ease_227, undefined, t171451, uint32_t(3)); })}; call(G.mix3_225, undefined, t171450, uint32_t(3)); }); add(t171452, Value((0.12 * num(n3_77030)))); }), Value((-5.0)), ({ const Value t171453[] = {z_77023, Value((num(end_77031) - 4.0)), add(end_77031, Value(14.0))}; call(G.ease_227, undefined, t171453, uint32_t(3)); })}; call(G.mix3_225, undefined, t171449, uint32_t(3)); });
return (less(d_77029, Value(0.0), 1) ? Value(Jmin(num(h4_77032), (num(base10_77024) - num(d_77029)))) : h4_77032);
}
}
return Value(((less(z_77023, Value(1500.0), 1) && less(({ const Value t171454[] = {sd_77026, add(k_77025, Value(200.0)), Value((num(X_77022) / ((num(z_77023) * 0.3) + 900.0)))}; call(G.noise_229, undefined, t171454, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_77023))) : (-8.0)));
}
// cabin 87031
Value w12537(const Call& c) { Globals& G = *now_; (void)c;     Value K_77104 = c[0]; Value P15_77105 = c[1]; Value a2_77106 = c[2]; Value y_77107 = c[3]; Value w_77108 = c[4]; Value h4_77109 = c[5]; Value wall5_77110 = c[6]; Value roof5_77111 = c[7]; Value i_77112 = c[8]; Value t171562 = c[9]; if (t171562.undef()) t171562 = Value(object()); Value o_77113 = t171562; 
(void)({ const Value t171563 = P15_77105; ({ const Value t171564[] = {a2_77106, y_77107, w_77108, h4_77109, wall5_77110}; invoke(t171563, NM(107), SITE(114524), t171564, uint32_t(5)); }); });
if (truthy(get(o_77113, NM(575), SITE(114525)))) {
(void)({ const Value t171565 = P15_77105; ({ const Value t171566[] = {listed({listed({Value((num(a2_77106) - 0.6)), Value((num(add(y_77107, h4_77109)) - 0.1))}), listed({add(a2_77106, Value((num(w_77108) * 0.24))), ({ Value t171567 = add(y_77107, h4_77109); add(t171567, get(o_77113, NM(575), SITE(114526))); })}), listed({add(a2_77106, Value((num(w_77108) * 0.76))), ({ Value t171568 = add(y_77107, h4_77109); add(t171568, get(o_77113, NM(575), SITE(114527))); })}), listed({add(add(a2_77106, w_77108), Value(0.6)), Value((num(add(y_77107, h4_77109)) - 0.1))})}), roof5_77111}; invoke(t171565, NM(260), SITE(114528), t171566, uint32_t(2)); }); });
} else {
(void)({ const Value t171569 = P15_77105; ({ const Value t171570[] = {listed({listed({Value((num(a2_77106) - 0.6)), Value((num(add(y_77107, h4_77109)) - 0.1))}), listed({add(a2_77106, Value((num(w_77108) / 2.0))), ({ Value t171572 = add(y_77107, h4_77109); add(t171572, ({ const Value t171571 = get(o_77113, NM(665), SITE(114529)); truthy(t171571) ? t171571 : Value(2.4); })); })}), listed({add(add(a2_77106, w_77108), Value(0.6)), Value((num(add(y_77107, h4_77109)) - 0.1))})}), roof5_77111}; invoke(t171569, NM(260), SITE(114530), t171570, uint32_t(2)); }); });
}
{ double e_77114 = 0.0;
for (; ({ double t171575 = e_77114; less(Value(t171575), ({ const Value t171574 = get(o_77113, NM(140), SITE(114531)); truthy(t171574) ? t171574 : Value(2.0); }), 0); }); (e_77114 = (e_77114 + 1.0))) {
(void)({ const Value t171576 = P15_77105; ({ const Value t171577[] = {Value((num(add(a2_77106, Value(({ double t171579 = (num(w_77108) * (e_77114 + 0.5)); (t171579 / num(({ const Value t171578 = get(o_77113, NM(140), SITE(114532)); truthy(t171578) ? t171578 : Value(2.0); }))); })))) - 0.6)), add(y_77107, Value((num(h4_77109) * 0.32))), Value(1.2), Value((num(h4_77109) * 0.42)), ({ const Value t171580[] = {K_77104, ({ const Value t171581[] = {i_77112, Value(e_77114), Value(double(i32((num(a2_77106) * 3.0)) | i32(0.0)))}; call(G.hash_228, undefined, t171581, uint32_t(3)); })}; call(G.pane3_2428, undefined, t171580, uint32_t(2)); })}; invoke(t171576, NM(107), SITE(114533), t171577, uint32_t(5)); }); });
} }
return undefined;
}
// function 87037
Value w12539(const Call& c) { (void)c;   const Value a2_77116 = c.fn->held_()[0]; const Value b_77117 = c.fn->held_()[1]; const Value n3_77118 = c.fn->held_()[2]; const Value y02_77119 = c.fn->held_()[3]; const Value y12_77120 = c.fn->held_()[4];  Value __77121 = c[0]; Value e_77122 = c[1]; 
return listed({listed({add(a2_77116, Value((((num(b_77117) - num(a2_77116)) * num(e_77122)) / num(n3_77118)))), y02_77119}), listed({add(a2_77116, Value((((num(b_77117) - num(a2_77116)) * num(e_77122)) / num(n3_77118)))), y12_77120})});
}
// gantries 87108
Value w12545(const Call& c) { Globals& G = *now_; (void)c;     Value K_77175 = c[0]; Value i_77176 = c[1]; Value T5_77177 = c[2]; 
Value P15_77178 = ({ const Value t171749[] = {K_77175, i_77176, T5_77177}; call(G.float_2675, undefined, t171749, uint32_t(3)); }); const Value t171750 = T5_77177; needObject(t171750); Value r_77179 = get(t171750, NM(152), SITE(114619)); Value mat5_77180 = get(t171750, NM(255), SITE(114620)); Value m3_77181 = get(t171750, NM(250), SITE(114621)); Value steel_77182 = ({ const Value t171751[] = {({ Value t171752 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t171752, Jmod(num(get(i_77176, NM(131), SITE(114622))), 3.0)); })}; call(mat5_77180, undefined, t171751, uint32_t(1)); });
(void)({ const Value t171753 = P15_77178; ({ const Value t171754[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t171755[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_77180, undefined, t171755, uint32_t(1)); })}; invoke(t171753, NM(107), SITE(114623), t171754, uint32_t(5)); }); });
{ double e_77184 = 0.0;
for (; (e_77184 < 46.0); (e_77184 = (e_77184 + 1.0))) {
{
double h4_77185 = (1.0 + double(i32((num(({ const Value t171757[] = {Value(e_77184)}; call(r_77179, undefined, t171757, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_77186 = 0.0;
for (; (y_77186 < h4_77185); (y_77186 = (y_77186 + 1.0))) {
(void)({ const Value t171759 = P15_77178; ({ const Value t171760[] = {Value(((-186.0) + (e_77184 * 8.0))), Value((3.5 + (y_77186 * 2.7))), Value(7.4), Value(2.6), ({ const Value t171761[] = {({ Value t171764 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t171764, Jmod(num(({ double t171763 = ({ double t171762 = (e_77184 * 3.0); (t171762 + y_77186); }); add(Value(t171763), get(i_77176, NM(131), SITE(114624))); })), 5.0)); })}; call(mat5_77180, undefined, t171761, uint32_t(1)); }), Value(less(m3_77181, Value(1.2), 1))}; invoke(t171759, NM(107), SITE(114625), t171760, uint32_t(6)); }); });
} }
}
} }
Value S37_77183 = ({ const Value t171765[] = {K_77175, ({ const Value t171766 = K_77175; ({ const Value t171767[] = {Value((num(get(i_77176, NM(77), SITE(114626))) - 20.0)), Value((num(get(i_77176, NM(133), SITE(114627))) - 30.0))}; invoke(t171766, NM(311), SITE(114628), t171767, uint32_t(2)); }); }), ({ const Value t171768 = K_77175; ({ const Value t171769[] = {Value(0.0), Value((num(get(i_77176, NM(133), SITE(114629))) - 30.0))}; invoke(t171768, NM(312), SITE(114630), t171769, uint32_t(2)); }); }), Value(({ Value t171771 = get(K_77175, NM(196), SITE(114631)); (num(t171771) / num(({ double t171770 = (num(get(i_77176, NM(133), SITE(114632))) - 30.0); add(Value(t171770), get(K_77175, NM(300), SITE(114633))); }))); })), get(P15_77178, NM(254), SITE(114634))}; call(G.pen5_2429, undefined, t171765, uint32_t(5)); });
(void)({ const Value t171772 = S37_77183; ({ const Value t171773[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t171774[] = {({ const Value t171776 = ({ Value t171775 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t171775, double(i32(Jmod(num(get(i_77176, NM(131), SITE(114635))), 3.0)) ^ i32(1.0))); }); truthy(t171776) ? t171776 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_77180, undefined, t171774, uint32_t(1)); })}; invoke(t171772, NM(501), SITE(114636), t171773, uint32_t(2)); }); });
(void)({ const Value t171777 = S37_77183; ({ const Value t171778[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t171779[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_77180, undefined, t171779, uint32_t(1)); })}; invoke(t171777, NM(107), SITE(114637), t171778, uint32_t(5)); }); });
(void)({ const Value t171780[] = {K_77175, S37_77183, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_77176, NM(131), SITE(114638)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2746, undefined, t171780, uint32_t(12)); });
(void)({ const Value t171781 = S37_77183; ({ const Value t171782[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t171783[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_77180, undefined, t171783, uint32_t(1)); })}; invoke(t171781, NM(107), SITE(114639), t171782, uint32_t(5)); }); });
{ double e_77187 = 0.0;
for (; (e_77187 < 14.0); (e_77187 = (e_77187 + 1.0))) {
{
double h4_77188 = (2.0 + double(i32((num(({ const Value t171785[] = {Value((60.0 + e_77187))}; call(r_77179, undefined, t171785, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_77189 = 0.0;
for (; (y_77189 < h4_77188); (y_77189 = (y_77189 + 1.0))) {
(void)({ const Value t171787 = S37_77183; ({ const Value t171788[] = {Value(((-80.0) + (e_77187 * 13.0))), Value((12.0 + (y_77189 * 2.7))), Value(12.4), Value(2.6), ({ const Value t171789[] = {({ Value t171792 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t171792, Jmod(num(({ double t171791 = ({ double t171790 = (e_77187 * 2.0); (t171790 + (y_77189 * 3.0)); }); add(Value(t171791), get(i_77176, NM(131), SITE(114640))); })), 5.0)); })}; call(mat5_77180, undefined, t171789, uint32_t(1)); }), Value(less(m3_77181, Value(1.2), 1))}; invoke(t171787, NM(107), SITE(114641), t171788, uint32_t(6)); }); });
} }
}
} }
for (Walk t171793(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t171793.next();) { Value a2_77190 = t171793.now();
{
bool up6_77191 = less(({ const Value t171794[] = {add(a2_77190, Value(200.0))}; call(r_77179, undefined, t171794, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t171795 = P15_77178; ({ const Value t171796[] = {listed({listed({listed({Value((num(a2_77190) - 8.0)), Value(3.0)}), listed({Value((num(a2_77190) - 8.0)), Value(40.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(3.0)}), listed({add(a2_77190, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_77190) - 8.0)), Value(22.0)}), listed({add(a2_77190, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_77190) - 8.0)), Value(40.0)}), listed({add(a2_77190, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(40.0)}), listed({add(a2_77190, Value(14.0)), Value(62.0)})})}), steel_77182, Value(Jmax(1.4, (1.7 * num(m3_77181))))}; invoke(t171795, NM(261), SITE(114642), t171796, uint32_t(3)); }); });
(void)({ const Value t171797 = P15_77178; ({ const Value t171798[] = {(up6_77191 ? listed({listed({listed({Value((num(a2_77190) - 22.0)), Value(40.0)}), listed({add(a2_77190, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(40.0)}), listed({add(a2_77190, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(62.0)}), listed({add(a2_77190, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_77190) - 22.0)), Value(40.0)}), listed({add(a2_77190, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(62.0)}), listed({add(a2_77190, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_77190, Value(14.0)), Value(62.0)}), listed({Value((num(a2_77190) - 20.0)), Value(40.0)})})})), steel_77182, Value(Jmax(1.3, (1.5 * num(m3_77181))))}; invoke(t171797, NM(261), SITE(114643), t171798, uint32_t(3)); }); });
if (less(get(get(K_77175, NM(186), SITE(114644)), NM(218), SITE(114645)), Value(0.01), 1)) {
(void)({ const Value t171799[] = {K_77175, P15_77178, listed({listed({add(a2_77190, Value(14.0)), Value(62.0)}), listed({add(a2_77190, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2484, undefined, t171799, uint32_t(4)); });
}
}
}
(void)({ const Value t171800[] = {K_77175, P15_77178, ({ const Value t171801 = global(NM(169), SITE(114646)); ({ const Value t171802[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12546, "", 2, {}, 2))}; invoke(t171801, NM(125), SITE(114647), t171802, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2484, undefined, t171800, uint32_t(6)); });
return undefined;
}
// function 87130
Value w12546(const Call& c) { (void)c;     Value __77192 = c[0]; Value e_77193 = c[1]; 
return listed({Value(((-176.0) + (num(e_77193) * 44.0))), Value(20.0)});
}
// newstower 87134
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_77194 = c[0]; Value i_77195 = c[1]; Value T5_77196 = c[2]; 
Value P15_77197 = ({ const Value t171803[] = {K_77194, i_77195, T5_77196}; call(G.PT3_2738, undefined, t171803, uint32_t(3)); }); Value mat5_77198 = ({ const Value t171804[] = {K_77194}; call(G.near6_2426, undefined, t171804, uint32_t(1)); }); Value wall5_77199 = ({ const Value t171805[] = {listed({Value(232.0), Value(206.0), Value(152.0)})}; call(mat5_77198, undefined, t171805, uint32_t(1)); }); Value rim4_77200 = ({ const Value t171806[] = {listed({Value(246.0), Value(236.0), Value(210.0)})}; call(mat5_77198, undefined, t171806, uint32_t(1)); }); Value dk_77201 = listed({Value(84.0), Value(82.0), Value(78.0)});
(void)({ const Value t171807[] = {K_77194, P15_77197, i_77195, Value((-40.0)), Value(40.0), mat5_77198}; call(G.quay2_2743, undefined, t171807, uint32_t(6)); });
(void)({ const Value t171808 = P15_77197; ({ const Value t171809[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(13.0), wall5_77199}; invoke(t171808, NM(107), SITE(114648), t171809, uint32_t(5)); }); });
(void)({ const Value t171810 = P15_77197; ({ const Value t171811[] = {Value((-26.5)), Value(12.6), Value(53.0), Value(1.0), rim4_77200}; invoke(t171810, NM(107), SITE(114649), t171811, uint32_t(5)); }); });
(void)({ const Value t171812[] = {K_77194, P15_77197, Value((-25.0)), Value(1.0), Value(50.0), Value(11.0), Value(13.0), Value(3.0), dk_77201, Value(double(i32(num(get(i_77195, NM(131), SITE(114650)))) & i32(1023.0))), Value(0.46), Value(0.6)}; call(G.grid_2746, undefined, t171812, uint32_t(12)); });
{ double e_77202 = 0.0;
for (; (e_77202 < 7.0); (e_77202 = (e_77202 + 1.0))) {
{
double x_77203 = ((-21.0) + (e_77202 * 7.0));
(void)({ const Value t171814 = P15_77197; ({ const Value t171815[] = {listed({listed({Value((x_77203 - 1.5)), Value(0.1)}), listed({Value((x_77203 - 1.5)), Value(3.0)}), listed({Value((x_77203 - 1.4)), Value(4.4), Value(x_77203), Value(4.5)}), listed({Value((x_77203 + 1.4)), Value(4.4), Value((x_77203 + 1.5)), Value(3.0)}), listed({Value((x_77203 + 1.5)), Value(0.1)})}), ({ const Value t171816 = K_77194; ({ const Value t171817[] = {({ const Value t171818 = K_77194; ({ const Value t171819[] = {({ const Value t171820 = get(K_77194, NM(186), SITE(114651)); ({ const Value t171821[] = {listed({Value(92.0), Value(82.0), Value(70.0)})}; invoke(t171820, NM(282), SITE(114652), t171821, uint32_t(1)); }); }), G.WARM18_2730, Value((0.7 * num(get(get(K_77194, NM(186), SITE(114653)), NM(218), SITE(114654)))))}; invoke(t171818, NM(249), SITE(114655), t171819, uint32_t(3)); }); })}; invoke(t171816, NM(248), SITE(114656), t171817, uint32_t(1)); }); })}; invoke(t171814, NM(501), SITE(114657), t171815, uint32_t(2)); }); });
}
} }
(void)({ const Value t171822 = P15_77197; ({ const Value t171823[] = {Value((-11.0)), Value(13.0), Value(22.0), Value(38.0), wall5_77199}; invoke(t171822, NM(107), SITE(114658), t171823, uint32_t(5)); }); });
(void)({ const Value t171824[] = {K_77194, P15_77197, Value((-10.0)), Value(14.0), Value(20.0), Value(36.0), Value(6.0), Value(10.0), dk_77201, Value(double(i32(num(add(get(i_77195, NM(131), SITE(114659)), Value(3.0)))) & i32(1023.0))), Value(0.5), Value(0.6)}; call(G.grid_2746, undefined, t171824, uint32_t(12)); });
(void)({ const Value t171825 = P15_77197; ({ const Value t171826[] = {Value((-11.6)), Value(50.6), Value(23.2), Value(1.2), rim4_77200}; invoke(t171825, NM(107), SITE(114660), t171826, uint32_t(5)); }); });
(void)({ const Value t171827 = P15_77197; ({ const Value t171828[] = {Value((-7.6)), Value(51.6), Value(15.2), Value(11.0), wall5_77199}; invoke(t171827, NM(107), SITE(114661), t171828, uint32_t(5)); }); });
for (Walk t171829(listed({Value((-4.6)), Value(0.0), Value(4.6)})); t171829.next();) { Value x_77204 = t171829.now();
(void)({ const Value t171830 = P15_77197; ({ const Value t171831[] = {listed({listed({Value((num(x_77204) - 1.2)), Value(53.0)}), listed({Value((num(x_77204) - 1.2)), Value(57.6)}), listed({Value((num(x_77204) - 1.0)), Value(59.4), x_77204, Value(59.5)}), listed({add(x_77204, Value(1.0)), Value(59.4), add(x_77204, Value(1.2)), Value(57.6)}), listed({add(x_77204, Value(1.2)), Value(53.0)})}), ({ const Value t171832[] = {K_77194, Value((0.2 + (num(x_77204) * 0.05)))}; call(G.pane3_2428, undefined, t171832, uint32_t(2)); })}; invoke(t171830, NM(501), SITE(114662), t171831, uint32_t(2)); }); });
}
(void)({ const Value t171833 = P15_77197; ({ const Value t171834[] = {Value((-8.2)), Value(62.4), Value(16.4), Value(1.0), rim4_77200}; invoke(t171833, NM(107), SITE(114663), t171834, uint32_t(5)); }); });
(void)({ const Value t171835 = P15_77197; ({ const Value t171836[] = {Value((-4.6)), Value(63.4), Value(9.2), Value(6.0), wall5_77199}; invoke(t171835, NM(107), SITE(114664), t171836, uint32_t(5)); }); });
(void)({ const Value t171837 = P15_77197; ({ const Value t171838[] = {Value((-2.6)), Value(69.4), Value(5.2), Value(4.0), wall5_77199}; invoke(t171837, NM(107), SITE(114665), t171838, uint32_t(5)); }); });
(void)({ const Value t171839 = P15_77197; ({ const Value t171840[] = {listed({listed({Value((-2.8)), Value(73.4)}), listed({Value((-2.6)), Value(76.0), Value(0.0), Value(76.6)}), listed({Value(2.6), Value(76.0), Value(2.8), Value(73.4)})}), ({ const Value t171841[] = {listed({Value(196.0), Value(116.0), Value(76.0)})}; call(mat5_77198, undefined, t171841, uint32_t(1)); })}; invoke(t171839, NM(501), SITE(114666), t171840, uint32_t(2)); }); });
(void)({ const Value t171842 = P15_77197; ({ const Value t171843[] = {listed({listed({listed({Value(0.0), Value(76.6)}), listed({Value(0.0), Value(80.0)})})}), ({ const Value t171844[] = {listed({Value(206.0), Value(190.0), Value(140.0)})}; call(mat5_77198, undefined, t171844, uint32_t(1)); }), Value(1.2)}; invoke(t171842, NM(261), SITE(114667), t171843, uint32_t(3)); }); });
for (Walk t171845(listed({Value((-10.6)), Value(10.6)})); t171845.next();) { Value x_77205 = t171845.now();
(void)({ const Value t171846 = P15_77197; ({ const Value t171847[] = {listed({listed({Value((num(x_77205) - 0.8)), Value(51.8)}), listed({Value((num(x_77205) - 0.5)), Value(55.0)}), listed({x_77205, Value(56.6)}), listed({add(x_77205, Value(0.5)), Value(55.0)}), listed({add(x_77205, Value(0.8)), Value(51.8)})}), rim4_77200}; invoke(t171846, NM(260), SITE(114668), t171847, uint32_t(2)); }); });
}
(void)({ const Value t171848 = P15_77197; ({ const Value t171849[] = {listed({listed({Value(5.5), Value(13.0)}), listed({Value(5.5), Value(51.0)}), listed({Value(11.0), Value(51.0)}), listed({Value(11.0), Value(13.0)})}), ({ const Value t171850[] = {K_77194, Value(0.08)}; call(G.dark2_2739, undefined, t171850, uint32_t(2)); }), Value(false)}; invoke(t171848, NM(260), SITE(114669), t171849, uint32_t(3)); }); });
if (less(get(get(K_77194, NM(186), SITE(114670)), NM(218), SITE(114671)), Value(0.01), 1)) {
{
(void)({ const Value t171851[] = {K_77194, ({ const Value t171852 = P15_77197; ({ const Value t171853[] = {Value(0.0)}; invoke(t171852, NM(108), SITE(114672), t171853, uint32_t(1)); }); }), ({ const Value t171854 = P15_77197; ({ const Value t171855[] = {Value(56.0)}; invoke(t171854, NM(256), SITE(114673), t171855, uint32_t(1)); }); }), Value((16.0 * num(get(P15_77197, NM(250), SITE(114674))))), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.36 * num(get(get(K_77194, NM(186), SITE(114675)), NM(218), SITE(114676)))))}; call(G.glow3_2430, undefined, t171851, uint32_t(6)); });
(void)({ const Value t171856[] = {K_77194, ({ const Value t171857 = P15_77197; ({ const Value t171858[] = {Value(0.0)}; invoke(t171857, NM(108), SITE(114677), t171858, uint32_t(1)); }); }), ({ const Value t171859 = P15_77197; ({ const Value t171860[] = {Value(30.0)}; invoke(t171859, NM(256), SITE(114678), t171860, uint32_t(1)); }); }), Value((24.0 * num(get(P15_77197, NM(250), SITE(114679))))), listed({Value(255.0), Value(176.0), Value(110.0)}), Value((0.18 * num(get(get(K_77194, NM(186), SITE(114680)), NM(218), SITE(114681)))))}; call(G.glow3_2430, undefined, t171856, uint32_t(6)); });
}
}
for (Walk t171861(listed({Value((-34.0)), Value(34.0)})); t171861.next();) { Value x_77206 = t171861.now();
(void)({ double t171863 = double(i32(num(add(get(i_77195, NM(131), SITE(114682)), x_77206))) & i32(1023.0)); f3015(K_77194, P15_77197, x_77206, Value(15.0), Value(t171863), ({ const Value t171862[] = {G.LEAF2_2733}; call(mat5_77198, undefined, t171862, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// function 87241
Value w12558(const Call& c) { (void)c;     Value x_77266 = c[0]; 
return listed({x_77266, Value(3.6)});
}
// cigarworks 87244
Value w12559(const Call& c) { Globals& G = *now_; (void)c;     Value K_77267 = c[0]; Value i_77268 = c[1]; Value T5_77269 = c[2]; 
Value P15_77270 = ({ const Value t172059[] = {K_77267, i_77268, T5_77269}; call(G.PT3_2738, undefined, t172059, uint32_t(3)); }); const Value t172060 = T5_77269; needObject(t172060); Value mat5_77271 = get(t172060, NM(255), SITE(114808)); Value br_77272 = ({ const Value t172061[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_77271, undefined, t172061, uint32_t(1)); }); Value pale2_77273 = ({ const Value t172062[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_77271, undefined, t172062, uint32_t(1)); }); double h4_77274 = 14.0;
(void)({ const Value t172063 = P15_77270; ({ const Value t172064[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_77274), br_77272}; invoke(t172063, NM(107), SITE(114809), t172064, uint32_t(5)); }); });
(void)({ const Value t172065 = P15_77270; ({ const Value t172066[] = {Value((-34.6)), Value((h4_77274 - 0.3)), Value(61.2), Value(0.8), pale2_77273}; invoke(t172065, NM(107), SITE(114810), t172066, uint32_t(5)); }); });
(void)({ const Value t172067 = P15_77270; ({ const Value t172068[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_77273, Value(false)}; invoke(t172067, NM(107), SITE(114811), t172068, uint32_t(6)); }); });
{ double f3_77276 = 0.0;
for (; (f3_77276 < 3.0); (f3_77276 = (f3_77276 + 1.0))) {
{ double e_77277 = 0.0;
for (; (e_77277 < 17.0); (e_77277 = (e_77277 + 1.0))) {
{
double x_77278 = ((-32.4) + (e_77277 * 3.45));
(void)({ const Value t172071 = P15_77270; ({ const Value t172072[] = {listed({listed({Value((x_77278 - 0.9)), Value((1.0 + (f3_77276 * 4.5)))}), listed({Value((x_77278 - 0.9)), Value((3.2 + (f3_77276 * 4.5)))}), listed({Value(x_77278), Value((4.1 + (f3_77276 * 4.5))), Value((x_77278 + 0.9)), Value((3.2 + (f3_77276 * 4.5)))}), listed({Value((x_77278 + 0.9)), Value((1.0 + (f3_77276 * 4.5)))})}), ({ const Value t172073[] = {K_77267, ({ const Value t172074[] = {get(i_77268, NM(131), SITE(114812)), Value(e_77277), Value(f3_77276)}; call(G.hash_228, undefined, t172074, uint32_t(3)); })}; call(G.pane3_2428, undefined, t172073, uint32_t(2)); }), Value(less(get(P15_77270, NM(250), SITE(114813)), Value(2.0), 1))}; invoke(t172071, NM(501), SITE(114814), t172072, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t172075 = P15_77270; ({ const Value t172076[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_77272}; invoke(t172075, NM(107), SITE(114815), t172076, uint32_t(5)); }); });
(void)({ const Value t172077 = P15_77270; ({ const Value t172078[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_77273}; invoke(t172077, NM(107), SITE(114816), t172078, uint32_t(5)); }); });
(void)({ const Value t172079 = P15_77270; ({ const Value t172080[] = {Value(30.5), Value(21.8), Value(2.0), pale2_77273}; invoke(t172079, NM(246), SITE(114817), t172080, uint32_t(4)); }); });
Value t_77275 = get(get(K_77267, NM(146), SITE(114818)), NM(147), SITE(114819));
(void)({ const Value t172081 = P15_77270; ({ const Value t172082[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_77275) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_77275) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t172083 = Jmod(num(t_77275), 1.0); (t172083 * G.TAU44_2728); })) * 1.5))), Value((21.8 + (std::cos(({ double t172084 = Jmod(num(t_77275), 1.0); (t172084 * G.TAU44_2728); })) * 1.5)))})})}), ({ const Value t172085[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_77271, undefined, t172085, uint32_t(1)); }), Value(1.2)}; invoke(t172081, NM(261), SITE(114820), t172082, uint32_t(3)); }); });
(void)({ const Value t172086 = P15_77270; ({ const Value t172087[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t172088[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_77271, undefined, t172088, uint32_t(1)); })}; invoke(t172086, NM(260), SITE(114821), t172087, uint32_t(2)); }); });
(void)({ const Value t172089 = P15_77270; ({ const Value t172090[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t172091[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_77271, undefined, t172091, uint32_t(1)); })}; invoke(t172089, NM(107), SITE(114822), t172090, uint32_t(5)); }); });
(void)({ const Value t172092 = P15_77270; ({ const Value t172093[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_77273}; invoke(t172092, NM(107), SITE(114823), t172093, uint32_t(5)); }); });
(void)({ const Value t172094 = P15_77270; ({ const Value t172095[] = {TX(8458), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t172096[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_77271, undefined, t172096, uint32_t(1)); })}; invoke(t172094, NM(37), SITE(114824), t172095, uint32_t(5)); }); });
(void)({ const Value t172097 = P15_77270; ({ const Value t172098[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_77274)}), listed({Value(26.0), Value(h4_77274)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t172099[] = {K_77267, Value(0.05)}; call(G.dark2_2739, undefined, t172099, uint32_t(2)); }), Value(false)}; invoke(t172097, NM(260), SITE(114825), t172098, uint32_t(3)); }); });
if (less(get(get(K_77267, NM(186), SITE(114826)), NM(218), SITE(114827)), Value(0.01), 1)) {
(void)({ const Value t172100[] = {K_77267, ({ const Value t172101 = P15_77270; ({ const Value t172102[] = {Value(30.5)}; invoke(t172101, NM(108), SITE(114828), t172102, uint32_t(1)); }); }), ({ const Value t172103 = P15_77270; ({ const Value t172104[] = {Value(21.8)}; invoke(t172103, NM(256), SITE(114829), t172104, uint32_t(1)); }); }), Value((6.0 * num(get(P15_77270, NM(250), SITE(114830))))), G.WARM18_2730, Value((0.5 * num(get(get(K_77267, NM(186), SITE(114831)), NM(218), SITE(114832)))))}; call(G.glow3_2430, undefined, t172100, uint32_t(6)); });
}
for (Walk t172105(listed({Value((-40.0)), Value(40.0)})); t172105.next();) { Value x_77279 = t172105.now();
(void)({ double t172107 = double(i32(num(add(get(i_77268, NM(131), SITE(114833)), x_77279))) & i32(1023.0)); f3015(K_77267, P15_77270, x_77279, Value(13.0), Value(t172107), ({ const Value t172106[] = {G.LEAF2_2733}; call(mat5_77271, undefined, t172106, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// oakgate 87569
Value w12582(const Call& c) { Globals& G = *now_; (void)c;     Value K_77463 = c[0]; Value i_77464 = c[1]; Value T5_77465 = c[2]; 
Value P15_77466 = ({ const Value t172771[] = {K_77463, T5_77465}; call(G.P04_2737, undefined, t172771, uint32_t(2)); }); Value mat5_77467 = get(T5_77465, NM(255), SITE(115159)); Value br_77468 = ({ const Value t172772[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_77467, undefined, t172772, uint32_t(1)); }); Value w_77469 = ({ const Value t172773[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_77467, undefined, t172773, uint32_t(1)); });
for (Walk t172774(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t172774.next();) { const Value t172775 = listOf(t172774.now()); Value x_77470 = element(t172775, 0.0); Value z_77471 = element(t172775, 1.0); Value h4_77472 = element(t172775, 2.0);
{
Value zz_77473 = add(get(i_77464, NM(133), SITE(115160)), z_77471); Value Q5_77474 = ({ const Value t172776[] = {K_77463, ({ const Value t172777 = K_77463; ({ const Value t172778[] = {add(get(i_77464, NM(77), SITE(115161)), x_77470), zz_77473}; invoke(t172777, NM(311), SITE(115162), t172778, uint32_t(2)); }); }), add(({ const Value t172779 = K_77463; ({ const Value t172780[] = {({ const Value t172781 = get(K_77463, NM(78), SITE(115163)); ({ const Value t172782[] = {add(get(i_77464, NM(77), SITE(115164)), x_77470), zz_77473}; invoke(t172781, NM(53), SITE(115165), t172782, uint32_t(2)); }); }), zz_77473}; invoke(t172779, NM(312), SITE(115166), t172780, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t172783 = get(K_77463, NM(196), SITE(115167)); (num(t172783) / num(add(zz_77473, get(K_77463, NM(300), SITE(115168))))); })), get(T5_77465, NM(48), SITE(115169))}; call(G.pen5_2429, undefined, t172776, uint32_t(5)); });
(void)({ double t172793 = double(i32(num(({ Value t172784 = get(i_77464, NM(131), SITE(115170)); add(t172784, Value((num(x_77470) * 3.0))); }))) | i32(0.0)); f3015(K_77463, Q5_77474, Value(0.0), h4_77472, Value(t172793), ({ const Value t172785 = K_77463; ({ const Value t172786[] = {({ const Value t172787 = K_77463; ({ const Value t172788[] = {({ const Value t172789 = K_77463; ({ const Value t172790[] = {zz_77473, ({ const Value t172791 = get(K_77463, NM(186), SITE(115171)); ({ const Value t172792[] = {G.OAK_2734}; invoke(t172791, NM(282), SITE(115172), t172792, uint32_t(1)); }); })}; invoke(t172789, NM(299), SITE(115173), t172790, uint32_t(2)); }); }), get(get(K_77463, NM(186), SITE(115174)), NM(78), SITE(115175)), Value((0.3 * (1.0 - num(get(get(K_77463, NM(186), SITE(115176)), NM(278), SITE(115177))))))}; invoke(t172787, NM(249), SITE(115178), t172788, uint32_t(3)); }); })}; invoke(t172785, NM(248), SITE(115179), t172786, uint32_t(1)); }); }), TX(2092)); });
}
}
(void)({ const Value t172794 = P15_77466; ({ const Value t172795[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t172796[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_77467, undefined, t172796, uint32_t(1)); }), Value(false)}; invoke(t172794, NM(260), SITE(115180), t172795, uint32_t(3)); }); });
for (Walk t172797(listed({Value((-1.0)), Value(1.0)})); t172797.next();) { Value d_77475 = t172797.now();
{
(void)({ const Value t172798 = P15_77466; ({ const Value t172799[] = {listed({listed({Value((num(d_77475) * 4.6)), Value(0.0)}), listed({Value((num(d_77475) * 4.6)), Value(1.8)}), listed({Value((num(d_77475) * 9.0)), Value(1.7), Value((num(d_77475) * 13.0)), Value(1.0)}), listed({Value((num(d_77475) * 13.0)), Value(0.0)})}), br_77468}; invoke(t172798, NM(501), SITE(115181), t172799, uint32_t(2)); }); });
(void)({ const Value t172800 = P15_77466; ({ const Value t172801[] = {Value(((num(d_77475) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_77468}; invoke(t172800, NM(107), SITE(115182), t172801, uint32_t(5)); }); });
(void)({ const Value t172802 = P15_77466; ({ const Value t172803[] = {Value(((num(d_77475) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_77469}; invoke(t172802, NM(107), SITE(115183), t172803, uint32_t(5)); }); });
(void)({ const Value t172804 = P15_77466; ({ const Value t172805[] = {Value((num(d_77475) * 5.0)), Value(4.0), Value(0.42), w_77469}; invoke(t172804, NM(246), SITE(115184), t172805, uint32_t(4)); }); });
(void)({ const Value t172806 = P15_77466; ({ const Value t172807[] = {({ Arr* t172808 = array(4); t172808->push(listed({listed({Value((num(d_77475) * 4.1)), Value(0.2)}), listed({Value((num(d_77475) * 4.1)), Value(2.6)})})); t172808->push(listed({listed({Value((num(d_77475) * 4.1)), Value(2.6)}), listed({Value((num(d_77475) * 1.2)), Value(3.0)})})); t172808->push(listed({listed({Value((num(d_77475) * 4.1)), Value(0.4)}), listed({Value((num(d_77475) * 1.2)), Value(0.4)})})); spread(t172808, ({ const Value t172809 = global(NM(169), SITE(115185)); ({ const Value t172810[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12583, "", 2, {d_77475}, 2))}; invoke(t172809, NM(125), SITE(115186), t172810, uint32_t(2)); }); })); Value{t172808}; }), ({ const Value t172811[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_77467, undefined, t172811, uint32_t(1)); }), Value(1.1)}; invoke(t172806, NM(261), SITE(115187), t172807, uint32_t(3)); }); });
}
}
(void)({ const Value t172812 = P15_77466; ({ const Value t172813[] = {({ Value t172814 = listed({TX(8467), TX(8468), TX(8469), TX(8470)}); element(t172814, Jmod(num(get(i_77464, NM(131), SITE(115188))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_77469}; invoke(t172812, NM(37), SITE(115189), t172813, uint32_t(5)); }); });
(void)({ const Value t172815[] = {K_77463, P15_77466, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2730, Value(1.0), Value(3.0)}; call(G.lampRow_2484, undefined, t172815, uint32_t(6)); });
return undefined;
}
// springpool 87605
Value w12587(const Call& c) { Globals& G = *now_; (void)c;     Value K_77492 = c[0]; Value i_77493 = c[1]; Value T5_77494 = c[2]; 
const Value t172864 = K_77492; needObject(t172864); Value c2_77495 = get(t172864, NM(154), SITE(115218)); Value L3_77496 = get(t172864, NM(186), SITE(115219)); Value css12_77497 = get(t172864, NM(248), SITE(115220)); Value mixc17_77498 = get(t172864, NM(249), SITE(115221)); const Value t172865 = T5_77494; needObject(t172865); Value r_77499 = get(t172865, NM(152), SITE(115222)); Value X_77500 = get(i_77493, NM(77), SITE(115223)); double zf_77501 = 122.0; double zn_77502 = 58.0; Value sd_77503 = get(get(K_77492, NM(144), SITE(115224)), NM(131), SITE(115225)); Value H6_77504 = ({ const Value t172866[] = {K_77492, X_77500}; call(G.levOf_2766, undefined, t172866, uint32_t(2)); }); Value at15_77505 = Value(function(w12588, "at15", 2, {K_77492, X_77500, H6_77504}, 2));
Value y02_77508 = element(({ const Value t172867[] = {Value(0.0), Value(zf_77501)}; call(at15_77505, undefined, t172867, uint32_t(2)); }), 1.0); Value y12_77509 = element(({ const Value t172868[] = {Value(0.0), Value(zn_77502)}; call(at15_77505, undefined, t172868, uint32_t(2)); }), 1.0); Value sky2_77510 = (truthy(get(L3_77496, NM(336), SITE(115229))) ? ({ const Value t172869[] = {get(L3_77496, NM(289), SITE(115226)), get(L3_77496, NM(13), SITE(115227)), Value(0.3)}; call(mixc17_77498, undefined, t172869, uint32_t(3)); }) : get(L3_77496, NM(289), SITE(115228)));
(void)f12590(1.06, c2_77495, at15_77505, sd_77503, i_77493, zn_77502, zf_77501);
(void)({ const Value t172872 = ({ const Value t172870 = T5_77494; ({ const Value t172871[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t172870, NM(255), SITE(115230), t172871, uint32_t(1)); }); }); set(c2_77495, NM(25), t172872, SITE(115231)); t172872; });
(void)({ const Value t172873 = c2_77495; invoke(t172873, NM(176), SITE(115232), nullptr, uint32_t(0)); });
(void)f12590(1.0, c2_77495, at15_77505, sd_77503, i_77493, zn_77502, zf_77501);
Value g_77511 = ({ const Value t172874 = c2_77495; ({ const Value t172875[] = {Value(0.0), y02_77508, Value(0.0), y12_77509}; invoke(t172874, NM(280), SITE(115233), t172875, uint32_t(4)); }); });
(void)({ const Value t172876 = g_77511; ({ const Value t172877[] = {Value(0.0), ({ const Value t172878[] = {({ const Value t172879[] = {({ const Value t172880[] = {({ const Value t172881 = L3_77496; ({ const Value t172882[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t172881, NM(282), SITE(115234), t172882, uint32_t(1)); }); }), sky2_77510, Value(0.22)}; call(mixc17_77498, undefined, t172880, uint32_t(3)); }), get(L3_77496, NM(78), SITE(115235)), Value(0.12)}; call(mixc17_77498, undefined, t172879, uint32_t(3)); })}; call(css12_77497, undefined, t172878, uint32_t(1)); })}; invoke(t172876, NM(43), SITE(115236), t172877, uint32_t(2)); }); });
(void)({ const Value t172883 = g_77511; ({ const Value t172884[] = {Value(1.0), ({ const Value t172885[] = {({ const Value t172886[] = {({ const Value t172887 = L3_77496; ({ const Value t172888[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t172887, NM(282), SITE(115237), t172888, uint32_t(1)); }); }), sky2_77510, Value(0.14)}; call(mixc17_77498, undefined, t172886, uint32_t(3)); })}; call(css12_77497, undefined, t172885, uint32_t(1)); })}; invoke(t172883, NM(43), SITE(115238), t172884, uint32_t(2)); }); });
(void)({ const Value t172889 = g_77511; set(c2_77495, NM(25), t172889, SITE(115239)); t172889; });
(void)({ const Value t172890 = c2_77495; invoke(t172890, NM(176), SITE(115240), nullptr, uint32_t(0)); });
const Value t172892 = listOf(({ const Value t172891[] = {Value(4.0), Value(88.0)}; call(at15_77505, undefined, t172891, uint32_t(2)); })); Value cx_77512 = element(t172892, 0.0); Value cy_77513 = element(t172892, 1.0); double m3_77514 = ({ Value t172893 = get(K_77492, NM(196), SITE(115241)); (num(t172893) / num(add(Value(88.0), get(K_77492, NM(300), SITE(115242))))); });
for (Walk t172894(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t172894.next();) { const Value t172895 = listOf(t172894.now()); Value k_77524 = element(t172895, 0.0); Value q2_77525 = element(t172895, 1.0); Value a2_77526 = element(t172895, 2.0);
{
(void)({ const Value t172896 = c2_77495; invoke(t172896, NM(174), SITE(115243), nullptr, uint32_t(0)); });
(void)({ const Value t172897 = c2_77495; ({ const Value t172898[] = {cx_77512, cy_77513, Value(((25.0 * num(k_77524)) * m3_77514)), Value(((({ double t172899 = ((4.6 * num(k_77524)) * m3_77514); (t172899 * (num(y12_77509) - num(y02_77508))); }) / (30.0 * m3_77514)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t172897, NM(175), SITE(115244), t172898, uint32_t(7)); }); });
(void)({ const Value t172904 = ({ const Value t172900[] = {({ const Value t172901[] = {({ const Value t172902 = L3_77496; ({ const Value t172903[] = {q2_77525}; invoke(t172902, NM(282), SITE(115245), t172903, uint32_t(1)); }); }), get(L3_77496, NM(78), SITE(115246)), Value(0.1)}; call(mixc17_77498, undefined, t172901, uint32_t(3)); }), a2_77526}; call(css12_77497, undefined, t172900, uint32_t(2)); }); set(c2_77495, NM(25), t172904, SITE(115247)); t172904; });
(void)({ const Value t172905 = c2_77495; invoke(t172905, NM(176), SITE(115248), nullptr, uint32_t(0)); });
}
}
{ double e_77527 = 0.0;
for (; (e_77527 < 7.0); (e_77527 = (e_77527 + 1.0))) {
{
const Value t172911 = listOf(({ const Value t172907[] = {Value(((num(({ const Value t172908[] = {Value(e_77527)}; call(r_77499, undefined, t172908, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t172909[] = {Value((zn_77502 + 12.0)), Value((zf_77501 - 16.0)), ({ const Value t172910[] = {Value((e_77527 + 10.0))}; call(r_77499, undefined, t172910, uint32_t(1)); })}; call(G.mix3_225, undefined, t172909, uint32_t(3)); })}; call(at15_77505, undefined, t172907, uint32_t(2)); })); Value px3_77528 = element(t172911, 0.0); Value py2_77529 = element(t172911, 1.0);
(void)({ const Value t172914 = ({ const Value t172912[] = {({ const Value t172913[] = {get(L3_77496, NM(48), SITE(115249)), G.WHITE17_2729, Value((0.5 * num(get(L3_77496, NM(278), SITE(115250)))))}; call(mixc17_77498, undefined, t172913, uint32_t(3)); }), Value(((0.3 * num(get(L3_77496, NM(278), SITE(115251)))) + 0.05))}; call(css12_77497, undefined, t172912, uint32_t(2)); }); set(c2_77495, NM(25), t172914, SITE(115252)); t172914; });
(void)({ const Value t172915 = c2_77495; ({ const Value t172916[] = {add(px3_77528, Value((2.0 * std::sin(({ double t172917 = (num(get(K_77492, NM(148), SITE(115253))) * 0.7); (t172917 + e_77527); }))))), py2_77529, Value((9.0 + (9.0 * num(({ const Value t172918[] = {Value((e_77527 + 20.0))}; call(r_77499, undefined, t172918, uint32_t(1)); }))))), Value(0.9)}; invoke(t172915, NM(44), SITE(115254), t172916, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t172921 = (less(({ const Value t172919[] = {K_77492}; call(G.doyOf2_2740, undefined, t172919, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t172920[] = {K_77492}; call(G.doyOf2_2740, undefined, t172920, uint32_t(1)); }), Value(320.0), 1)); t172921 ? Value(t172921) : Value(double(i32(num(get(i_77493, NM(131), SITE(115255)))) & i32(1.0))); }))) {
{ double e_77530 = 0.0;
for (; (e_77530 < 3.0); (e_77530 = (e_77530 + 1.0))) {
{
double z_77531 = (74.0 + (e_77530 * 13.0)); const Value t172926 = listOf(({ const Value t172923[] = {({ Value t172925 = get(K_77492, NM(148), SITE(115256)); add(t172925, Value((num(({ const Value t172924[] = {Value((30.0 + e_77530))}; call(r_77499, undefined, t172924, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2706, undefined, t172923, uint32_t(3)); })); Value u_77532 = element(t172926, 0.0); Value dir_77533 = element(t172926, 1.0); const Value t172928 = listOf(({ const Value t172927[] = {add(Value(((-8.0) + (e_77530 * 11.0))), u_77532), Value(z_77531)}; call(at15_77505, undefined, t172927, uint32_t(2)); })); Value x_77534 = element(t172928, 0.0); Value y_77535 = element(t172928, 1.0);
(void)({ double t172930 = ({ Value t172929 = get(K_77492, NM(196), SITE(115257)); (num(t172929) / num(add(Value(z_77531), get(K_77492, NM(300), SITE(115258))))); }); f3090(K_77492, x_77534, y_77535, t172930, dir_77533, (1.0 - (0.28 * double((e_77530 == 2.0)))), T5_77494); });
}
} }
}
Value P15_77515 = ({ Arr* t172931 = array(4); t172931->push(K_77492); spread(t172931, ({ const Value t172932[] = {Value(26.0), Value(70.0)}; call(at15_77505, undefined, t172932, uint32_t(2)); })); t172931->push(Value(({ Value t172933 = get(K_77492, NM(196), SITE(115259)); (num(t172933) / num(add(Value(70.0), get(K_77492, NM(300), SITE(115260))))); }))); t172931->push(get(T5_77494, NM(48), SITE(115261))); const Value t172931r = call(G.pen5_2429, undefined, t172931->a, uint32_t(t172931->n)); keep(t172931); t172931r; });
(void)({ const Value t172934 = P15_77515; ({ const Value t172935[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t172936 = T5_77494; ({ const Value t172937[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t172936, NM(255), SITE(115262), t172937, uint32_t(1)); }); })}; invoke(t172934, NM(107), SITE(115263), t172935, uint32_t(5)); }); });
(void)({ const Value t172938 = P15_77515; ({ const Value t172939[] = {({ Arr* t172940 = array(5); t172940->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t172940->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t172940->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t172940, ({ const Value t172941[] = {P15_77515, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2777, undefined, t172941, uint32_t(6)); })); t172940->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t172940}; }), ({ const Value t172942 = T5_77494; ({ const Value t172943[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t172942, NM(255), SITE(115264), t172943, uint32_t(1)); }); }), Value(1.2)}; invoke(t172938, NM(261), SITE(115265), t172939, uint32_t(3)); }); });
if (truthy(({ const Value t172944[] = {K_77492}; call(G.day13_2742, undefined, t172944, uint32_t(1)); }))) {
{
{ double e_77536 = 0.0;
for (; (e_77536 < 4.0); (e_77536 = (e_77536 + 1.0))) {
(void)({ const Value t172946[] = {K_77492, P15_77515, Value(((-4.0) + (e_77536 * 2.7))), Value(0.7), ({ const Value t172947 = T5_77494; ({ const Value t172948[] = {({ Value t172950 = G.SHADE_2669; element(t172950, Jmod(num(({ double t172949 = e_77536; add(Value(t172949), get(i_77493, NM(131), SITE(115266))); })), 6.0)); })}; invoke(t172947, NM(255), SITE(115267), t172948, uint32_t(1)); }); }), ({ const Value t172951 = T5_77494; ({ const Value t172952[] = {({ Value t172953 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t172953, double(i32(e_77536) & i32(1.0))); })}; invoke(t172951, NM(255), SITE(115268), t172952, uint32_t(1)); }); }), Value(double(i32(e_77536) & i32(1.0)))}; call(G.body_2747, undefined, t172946, uint32_t(7)); });
} }
{ double e_77537 = 0.0;
for (; (e_77537 < 5.0); (e_77537 = (e_77537 + 1.0))) {
{
double z_77538 = (68.0 + (e_77537 * 8.0)); const Value t172958 = listOf(({ const Value t172955[] = {Value(({ double t172957 = ((-28.0) + (e_77537 * 9.0)); (t172957 + (2.0 * std::sin(({ double t172956 = (num(get(K_77492, NM(148), SITE(115269))) * 0.3); (t172956 + e_77537); })))); })), Value(z_77538)}; call(at15_77505, undefined, t172955, uint32_t(2)); })); Value x_77539 = element(t172958, 0.0); Value y_77540 = element(t172958, 1.0); double q2_77541 = ({ Value t172959 = get(K_77492, NM(196), SITE(115270)); (num(t172959) / num(add(Value(z_77538), get(K_77492, NM(300), SITE(115271))))); });
(void)({ const Value t172962 = ({ const Value t172960 = T5_77494; ({ const Value t172961[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t172960, NM(255), SITE(115272), t172961, uint32_t(1)); }); }); set(c2_77495, NM(25), t172962, SITE(115273)); t172962; });
(void)({ const Value t172963 = c2_77495; invoke(t172963, NM(174), SITE(115274), nullptr, uint32_t(0)); });
(void)({ const Value t172964 = c2_77495; ({ const Value t172965[] = {x_77539, Value((num(y_77540) - (0.2 * q2_77541))), Value((0.17 * q2_77541)), Value(0.0), Value(G.TAU44_2728)}; invoke(t172964, NM(190), SITE(115275), t172965, uint32_t(5)); }); });
(void)({ const Value t172966 = c2_77495; invoke(t172966, NM(176), SITE(115276), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_77537) & i32(1.0)))) {
{
(void)({ const Value t172970 = ({ const Value t172967 = T5_77494; ({ const Value t172968[] = {({ Value t172969 = G.SHADE_2669; element(t172969, Jmod(e_77537, 6.0)); })}; invoke(t172967, NM(255), SITE(115277), t172968, uint32_t(1)); }); }); set(c2_77495, NM(25), t172970, SITE(115278)); t172970; });
(void)({ const Value t172971 = c2_77495; invoke(t172971, NM(174), SITE(115279), nullptr, uint32_t(0)); });
(void)({ const Value t172972 = c2_77495; ({ const Value t172973[] = {add(x_77539, Value((0.8 * q2_77541))), y_77540, Value((0.62 * q2_77541)), Value((0.16 * q2_77541)), Value(0.0), Value(0.0), Value(G.TAU44_2728)}; invoke(t172972, NM(175), SITE(115280), t172973, uint32_t(7)); }); });
(void)({ const Value t172974 = c2_77495; invoke(t172974, NM(176), SITE(115281), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// function 87705
Value w12598(const Call& c) { (void)c;   const double H6_77580 = num(c.fn->held_()[0]);  Value __77587 = c[0]; Value e_77588 = c[1]; 
return listed({listed({Value((-num(f12595(((num(e_77588) * 5.0) + 5.0), H6_77580)))), Value(((num(e_77588) * 5.0) + 5.0))}), listed({f12595(((num(e_77588) * 5.0) + 5.0), H6_77580), Value(((num(e_77588) * 5.0) + 5.0))})});
}
// canefire 87857
Value w12616(const Call& c) { Globals& G = *now_; (void)c;     Value K_77701 = c[0]; Value i_77702 = c[1]; Value T5_77703 = c[2]; 
Value P15_77704 = ({ const Value t173510[] = {K_77701, T5_77703}; call(G.P04_2737, undefined, t173510, uint32_t(2)); }); const Value t173511 = T5_77703; needObject(t173511); Value m3_77705 = get(t173511, NM(250), SITE(115561)); Value r_77706 = get(t173511, NM(152), SITE(115562)); double on13_77707 = ({ Value t173513 = ({ const Value t173512[] = {K_77701}; call(G.season2_2741, undefined, t173512, uint32_t(1)); }); (num(t173513) * (less(get(get(K_77701, NM(145), SITE(115563)), NM(128), SITE(115564)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t173514 = P15_77704; ({ const Value t173515[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t173516 = T5_77703; ({ const Value t173517[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t173516, NM(255), SITE(115565), t173517, uint32_t(1)); }); }), Value(false)}; invoke(t173514, NM(260), SITE(115566), t173515, uint32_t(3)); }); });
if ((on13_77707 < 0.1)) {
return undefined;
}
double n3_77708 = 26.0;
{ double e_77710 = 0.0;
for (; (e_77710 < n3_77708); (e_77710 = (e_77710 + 1.0))) {
{
double x_77711 = ({ double t173520 = ((-100.0) + (e_77710 * 8.0)); (t173520 + ((num(({ const Value t173519[] = {Value((e_77710 + 80.0))}; call(r_77706, undefined, t173519, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_77712 = (0.5 + (1.5 * num(({ const Value t173521[] = {Value((e_77710 + 120.0))}; call(r_77706, undefined, t173521, uint32_t(1)); })))); double lean5_77713 = (0.6 * std::sin(({ double t173522 = (num(get(K_77701, NM(148), SITE(115567))) * 2.1); (t173522 + (e_77710 * 2.3)); }))); double h4_77714 = ((({ double t173527 = (3.0 + (4.0 * num(({ const Value t173523[] = {Value(e_77710)}; call(r_77706, undefined, t173523, uint32_t(1)); })))); (t173527 + (2.4 * std::sin(({ double t173526 = ({ Value t173525 = get(K_77701, NM(148), SITE(115568)); (num(t173525) * (2.4 + (1.6 * num(({ const Value t173524[] = {Value((e_77710 + 60.0))}; call(r_77706, undefined, t173524, uint32_t(1)); }))))); }); (t173526 + (e_77710 * 1.7)); })))); }) * g_77712) * on13_77707);
(void)({ const Value t173528 = P15_77704; ({ const Value t173529[] = {listed({listed({Value((x_77711 - (3.4 * g_77712))), Value(1.0)}), listed({Value((x_77711 - (1.8 * g_77712))), Value(((h4_77714 * 0.45) + 1.0))}), listed({Value(((x_77711 + lean5_77713) - 0.8)), Value(((h4_77714 * 0.7) + 1.0))}), listed({Value((x_77711 + lean5_77713)), Value((h4_77714 + 1.0))}), listed({Value((x_77711 + (0.9 * g_77712))), Value(((h4_77714 * 0.55) + 1.0))}), listed({Value((x_77711 + (1.9 * g_77712))), Value(((h4_77714 * 0.72) + 1.0))}), listed({Value((x_77711 + (3.4 * g_77712))), Value(1.0)})}), ({ const Value t173530 = K_77701; ({ const Value t173531[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t173532[] = {Value((e_77710 + 40.0))}; call(r_77706, undefined, t173532, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t173530, NM(248), SITE(115569), t173531, uint32_t(2)); }); }), Value(false)}; invoke(t173528, NM(260), SITE(115570), t173529, uint32_t(3)); }); });
}
} }
(void)({ const Value t173533[] = {K_77701, ({ const Value t173534 = P15_77704; ({ const Value t173535[] = {Value(0.0)}; invoke(t173534, NM(108), SITE(115571), t173535, uint32_t(1)); }); }), ({ const Value t173536 = P15_77704; ({ const Value t173537[] = {Value(4.0)}; invoke(t173536, NM(256), SITE(115572), t173537, uint32_t(1)); }); }), Value((90.0 * num(m3_77705))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_77701, NM(186), SITE(115573)), NM(218), SITE(115574))))) * on13_77707))}; call(G.glow3_2430, undefined, t173533, uint32_t(6)); });
Value far7_77709 = ({ const Value t173540 = ({ const Value t173538[] = {Value(((-num(({ const Value t173539 = get(get(K_77701, NM(145), SITE(115575)), NM(288), SITE(115576)); truthy(t173539) ? t173539 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_224, undefined, t173538, uint32_t(3)); }); truthy(t173540) ? t173540 : Value(90.0); });
{ double e_77715 = 0.0;
for (; (e_77715 < 60.0); (e_77715 = (e_77715 + 1.0))) {
{
const Value t173544 = listOf(({ Value t173542 = get(K_77701, NM(148), SITE(115577)); double t173543 = e_77715; f61(t173542, Value(0.012), Value(t173543), get(i_77702, NM(131), SITE(115578))); })); Value u_77716 = element(t173544, 0.0); Value f3_77717 = element(t173544, 1.0); double x_77718 = ({ double t173547 = ({ double t173546 = (num(({ const Value t173545[] = {Value(1.0)}; call(f3_77717, undefined, t173545, uint32_t(1)); })) - 0.5); (t173546 * (150.0 - (60.0 * num(u_77716)))); }); (t173547 + ((num(u_77716) * num(u_77716)) * num(far7_77709))); }); double y_77719 = (3.0 + (Jpow(num(u_77716), 0.85) * 230.0));
(void)({ Value t173559 = get(K_77701, NM(154), SITE(115579)); Value t173560 = ({ const Value t173548 = P15_77704; ({ const Value t173549[] = {Value(x_77718)}; invoke(t173548, NM(108), SITE(115580), t173549, uint32_t(1)); }); }); Value t173561 = ({ const Value t173550 = P15_77704; ({ const Value t173551[] = {Value(y_77719)}; invoke(t173550, NM(256), SITE(115581), t173551, uint32_t(1)); }); }); double t173562 = (({ double t173553 = (14.0 + (6.0 * num(({ const Value t173552[] = {Value(2.0)}; call(f3_77717, undefined, t173552, uint32_t(1)); })))); (t173553 + (44.0 * num(u_77716))); }) * num(m3_77705)); Value t173563 = ({ const Value t173554 = K_77701; ({ const Value t173555[] = {({ const Value t173556 = get(K_77701, NM(186), SITE(115582)); ({ const Value t173557[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t173556, NM(282), SITE(115583), t173557, uint32_t(1)); }); }), get(get(K_77701, NM(186), SITE(115584)), NM(289), SITE(115585)), Value((0.25 + (0.55 * num(u_77716))))}; invoke(t173554, NM(249), SITE(115586), t173555, uint32_t(3)); }); }); double t173564 = ({ double t173558 = ((0.34 * on13_77707) * Jpow((1.0 - num(u_77716)), 1.2)); (t173558 * Jmin(1.0, (num(u_77716) * 14.0))); }); f68(t173559, t173560, t173561, t173562, t173563, Value(t173564), Value(e_77715)); });
}
} }
return undefined;
}
// free 88616
Value w12695(const Call& c) { (void)c;     Value K_78207 = c[0]; Value X_78208 = c[1]; Value w_78209 = c[2]; 
return ({ const Value t175066 = ({ const Value t175062 = K_78207; ({ const Value t175063[] = {X_78208, w_78209}; invoke(t175062, NM(320), SITE(116402), t175063, uint32_t(2)); }); }); !truthy(t175066) ? t175066 : Value(!truthy(({ const Value t175064 = get(K_78207, NM(212), SITE(116403)); ({ const Value t175065[] = {Value(function(w12696, "", 1, {X_78208, w_78209}, 2))}; invoke(t175064, NM(55), SITE(116404), t175065, uint32_t(1)); }); }))); });
}
// ok 88835
Value w12720(const Call& c) { Globals& G = *now_; (void)c;     Value e_78303 = c[0]; 
return ({ const Value t175340 = ({ const Value t175339[] = {e_78303}; call(G.day14_2808, undefined, t175339, uint32_t(1)); }); !truthy(t175340) ? t175340 : Value(less(get(get(e_78303, NM(145), SITE(116570)), NM(128), SITE(116571)), Value(0.15), 0)); });
}
// function 88877
Value w12722(const Call& c) { (void)c;     Value e_78306 = c[0]; 
return Value(less(get(get(e_78306, NM(145), SITE(116573)), NM(128), SITE(116574)), Value(0.3), 0));
}
// warm11 88886
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value e_78310 = c[0]; 
return ({ const Value t175346 = ({ const Value t175345[] = {e_78310}; call(G.fair3_2814, undefined, t175345, uint32_t(1)); }); !truthy(t175346) ? t175346 : Value(less(get(get(e_78310, NM(145), SITE(116581)), NM(129), SITE(116582)), Value(19.0), 1)); });
}
// function 89457
Value w12767(const Call& c) { (void)c;     Value e_78386 = c[0]; 
return Value(less(get(e_78386, NM(218), SITE(116621)), Value(0.9), 0));
}
// function 90944
Value w12906(const Call& c) { (void)c;     Value v_79059 = c[0]; 
return Value((num(v_79059) * 0.4));
}
// clock 91044
Value w12925(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79109 = c[0]; Value w_79110 = c[1]; Value h4_79111 = c[2]; 
(void)({ const Value t176765 = B13_79109; ({ const Value t176766[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_79111, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t176765, NM(107), SITE(117328), t176766, uint32_t(5)); }); });
(void)({ const Value t176767 = B13_79109; ({ const Value t176768[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t176767, NM(107), SITE(117329), t176768, uint32_t(5)); }); });
(void)({ const Value t176769 = B13_79109; ({ const Value t176770[] = {Value((-1.8)), h4_79111, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t176769, NM(107), SITE(117330), t176770, uint32_t(5)); }); });
(void)({ const Value t176771[] = {B13_79109, listed({listed({Value((-1.9)), add(h4_79111, Value(0.5))}), listed({Value(0.0), add(h4_79111, Value(5.0))}), listed({Value(1.9), add(h4_79111, Value(0.5))})}), element(G.ROOFS4_2908, 0.0)}; call(G.tiles2_2906, undefined, t176771, uint32_t(3)); });
(void)({ const Value t176772 = B13_79109; ({ const Value t176773[] = {listed({listed({Value(0.0), add(h4_79111, Value(5.0))}), listed({Value(0.0), add(h4_79111, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t176772, NM(48), SITE(117331), t176773, uint32_t(3)); }); });
(void)({ const Value t176774 = B13_79109; ({ const Value t176775[] = {Value(0.0), add(h4_79111, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t176774, NM(246), SITE(117332), t176775, uint32_t(4)); }); });
(void)({ const Value t176776 = B13_79109; ({ const Value t176777[] = {Value(0.0), Value((num(h4_79111) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t176776, NM(246), SITE(117333), t176777, uint32_t(4)); }); });
(void)({ const Value t176778 = B13_79109; ({ const Value t176779[] = {Value(0.0), Value((num(h4_79111) - 1.8)), Value(1.0), ({ const Value t176780 = B13_79109; ({ const Value t176781[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t176780, NM(126), SITE(117334), t176781, uint32_t(3)); }); })}; invoke(t176778, NM(246), SITE(117335), t176779, uint32_t(4)); }); });
{ double i_79112 = 0.0;
for (; (i_79112 < 12.0); (i_79112 = (i_79112 + 1.0))) {
{
double a2_79113 = ({ double t176783 = (i_79112 / 12.0); (t176783 * G.TAU47_2895); });
(void)({ const Value t176784 = B13_79109; ({ const Value t176785[] = {listed({listed({Value((std::cos(a2_79113) * 0.78)), Value(((num(h4_79111) - 1.8) + (std::sin(a2_79113) * 0.78)))}), listed({Value((std::cos(a2_79113) * 0.92)), Value(((num(h4_79111) - 1.8) + (std::sin(a2_79113) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t176784, NM(48), SITE(117336), t176785, uint32_t(3)); }); });
}
} }
{ double y_79114 = 2.4;
for (; ({ double t176787 = y_79114; (t176787 < (num(h4_79111) - 4.0)); }); (void)(y_79114 = (y_79114 + 3.0))) {
(void)({ const Value t176788[] = {B13_79109, Value((-0.45)), Value(y_79114), Value(0.9), Value(1.4), G.WARM20_2877, Value(1.0), Value(0.0)}; call(G.win2_2904, undefined, t176788, uint32_t(8)); });
} }
(void)({ const Value t176789 = B13_79109; ({ const Value t176790[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t176789, NM(260), SITE(117337), t176790, uint32_t(3)); }); });
return undefined;
}
// spot3 92342
Value w13032(const Call& c) { Globals& G = *now_; (void)c;     Value K_79461 = c[0]; Value Q5_79462 = c[1]; Value U2_79463 = c[2]; Value X_79464 = c[3]; Value z_79465 = c[4]; 
double m3_79466 = ({ Value t177538 = get(K_79461, NM(196), SITE(117875)); (num(t177538) / num(add(z_79465, get(K_79461, NM(300), SITE(117876))))); });
return listed({({ const Value t177539[] = {K_79461, ({ const Value t177540 = K_79461; ({ const Value t177541[] = {X_79464, z_79465}; invoke(t177540, NM(311), SITE(117877), t177541, uint32_t(2)); }); }), ({ const Value t177542 = K_79461; ({ const Value t177543[] = {add(({ const Value t177544 = Q5_79462; ({ const Value t177545[] = {X_79464}; invoke(t177544, NM(381), SITE(117878), t177545, uint32_t(1)); }); }), Value(0.3)), z_79465}; invoke(t177542, NM(312), SITE(117879), t177543, uint32_t(2)); }); }), Value(m3_79466), ({ const Value t177546 = K_79461; ({ const Value t177547[] = {get(K_79461, NM(48), SITE(117880)), Value(0.7)}; invoke(t177546, NM(248), SITE(117881), t177547, uint32_t(2)); }); })}; call(G.pen5_2429, undefined, t177539, uint32_t(5)); }), Value(m3_79466), Value(function(w13033, "", 1, {K_79461, U2_79463}, 2))});
}
// function 92777
Value w13035(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79478 = c[0]; Value w_79479 = c[1]; Value h4_79480 = c[2]; Value sd_79481 = c[3]; 
Value c2_79482 = get(B13_79478, NM(154), SITE(117894));
(void)({ const Value t177573 = c2_79482; invoke(t177573, NM(31), SITE(117895), nullptr, uint32_t(0)); });
(void)({ const Value t177574 = c2_79482; ({ const Value t177575[] = {Value(1.0), Value((-1.0))}; invoke(t177574, NM(170), SITE(117896), t177575, uint32_t(2)); }); });
(void)({ const Value t177576 = G.TOWER2_2894; ({ const Value t177577[] = {B13_79478, w_79479, h4_79480, sd_79481}; invoke(t177576, NM(1645), SITE(117897), t177577, uint32_t(4)); }); });
(void)({ const Value t177578 = c2_79482; invoke(t177578, NM(38), SITE(117898), nullptr, uint32_t(0)); });
return undefined;
}
// ribs 93707
Value w13068(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79549 = c[0]; Value col_79550 = c[1]; 
for (Walk t177678(listed({Value((-6.0)), Value(5.66)})); t177678.next();) { Value x_79551 = t177678.now();
{
(void)({ const Value t177679 = B13_79549; ({ const Value t177680[] = {x_79551, Value(0.0), Value(0.34), Value(G.H3_3002), col_79550, Value(0.3)}; invoke(t177679, NM(107), SITE(117984), t177680, uint32_t(6)); }); });
{ double y_79552 = 0.5;
for (; ({ double t177682 = y_79552; (t177682 < G.H3_3002); }); (void)(y_79552 = (y_79552 + 0.8))) {
(void)({ const Value t177683 = B13_79549; ({ const Value t177684[] = {add(x_79551, Value(0.17)), Value(y_79552), Value(0.05), listed({Value(70.0), Value(74.0), Value(80.0)})}; invoke(t177683, NM(246), SITE(117985), t177684, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// paint 94343
Value w13101(const Call& c) { (void)c;     Value q2_79707 = c[0]; 
return q2_79707;
}
// function 94646
Value w13126(const Call& c) { (void)c;   const Value K_79840 = c.fn->held_()[0]; const Value i_79841 = c.fn->held_()[1];  Value q2_79868 = c[0]; 
return ({ const Value t178598 = get(K_79840, NM(78), SITE(118476)); ({ const Value t178599[] = {q2_79868, Value((num(get(i_79841, NM(133), SITE(118477))) - 6.0))}; invoke(t178598, NM(53), SITE(118478), t178599, uint32_t(2)); }); });
}
// r 95743
Value w13196(const Call& c) { (void)c;   const Value r_80248 = c.fn->held_()[0];  Value n3_80250 = c[0]; 
return ({ const Value t179625[] = {add(n3_80250, Value(9.0))}; call(r_80248, undefined, t179625, uint32_t(1)); });
}
// plate4 96726
Value w13297(const Call& c) { Globals& G = *now_; (void)c;     Value K_80759 = c[0]; Value P15_80760 = c[1]; Value a2_80761 = c[2]; Value b_80762 = c[3]; Value w_80763 = c[4]; Value h4_80764 = c[5]; Value t_80765 = c[6]; Value q2_80766 = c[7]; Value t180827 = c[8]; if (t180827.undef()) t180827 = Value(object()); Value o_80767 = t180827; 
Value ink_80768 = ({ const Value t180830 = get(o_80767, NM(254), SITE(119785)); truthy(t180830) ? t180830 : (less(({ Value t180829 = ({ Value t180828 = element(q2_80766, 0.0); add(t180828, element(q2_80766, 1.0)); }); add(t180829, element(q2_80766, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_80769 = ({ const Value t180831 = get(o_80767, NM(126), SITE(119786)); !t180831.none() ? t180831 : Value(1.0); });
if (!equal(get(o_80767, NM(1211), SITE(119787)), Value(0.0))) {
(void)({ const Value t180832[] = {K_80759, P15_80760, a2_80761, b_80762, w_80763, h4_80764, q2_80766, Value(((num(({ const Value t180833 = get(o_80767, NM(1211), SITE(119788)); !t180833.none() ? t180833 : Value(1.0); })) * 0.5) * num(on13_80769)))}; call(G.halo4_3164, undefined, t180832, uint32_t(8)); });
}
(void)({ const Value t180834[] = {Value(function(w13298, "", 0, {P15_80760, a2_80761, b_80762, w_80763, h4_80764, K_80759, q2_80766, on13_80769, o_80767}, 2))}; call(G.plain_468, undefined, t180834, uint32_t(1)); });
if (!truthy(t_80765)) {
return undefined;
}
Value col_80770 = ({ const Value t180835 = K_80759; ({ const Value t180836[] = {({ const Value t180837 = K_80759; ({ const Value t180838[] = {({ const Value t180839 = get(K_80759, NM(186), SITE(119789)); ({ const Value t180840[] = {ink_80768}; invoke(t180839, NM(282), SITE(119790), t180840, uint32_t(1)); }); }), ink_80768, Value((num(({ const Value t180841[] = {K_80759}; call(G.eve3_3159, undefined, t180841, uint32_t(1)); })) * num(on13_80769)))}; invoke(t180837, NM(249), SITE(119791), t180838, uint32_t(3)); }); }), Value(0.97)}; invoke(t180835, NM(248), SITE(119792), t180836, uint32_t(2)); }); });
if (truthy(get(o_80767, NM(793), SITE(119793)))) {
{
Value n3_80771 = lengthOf(({ Arr* t180842 = array(1); spread(t180842, t_80765); Value{t180842}; }), SITE(119794)); double e_80772 = ({ double t180843 = (num(w_80763) * 0.82); Jmin(t180843, ((num(h4_80764) / num(n3_80771)) / 1.1)); });
(void)({ const Value t180844[] = {K_80759, P15_80760, t_80765, add(a2_80761, Value((num(w_80763) / 2.0))), Value(({ Value t180845 = add(b_80762, h4_80764); (num(t180845) - ((num(h4_80764) - ((num(n3_80771) * e_80772) * 1.08)) / 2.0)); })), Value(e_80772), col_80770, get(o_80767, NM(4), SITE(119795))}; call(G.down2_3158, undefined, t180844, uint32_t(8)); });
}
} else {
{
Value n3_80773 = ({ const Value t180847 = ({ Arr* t180846 = array(1); spread(t180846, t_80765); Value{t180846}; }); ({ const Value t180848[] = {Value(function(w13299, "", 2, {}, 2)), Value(0.0)}; invoke(t180847, NM(459), SITE(119796), t180848, uint32_t(2)); }); }); double e_80774 = ({ double t180849 = (num(h4_80764) * 0.74); Jmin(t180849, ((num(w_80763) * 0.92) / num(n3_80773))); });
(void)({ const Value t180850 = P15_80760; ({ const Value t180851[] = {t_80765, add(a2_80761, Value((num(w_80763) / 2.0))), Value((num(add(b_80762, Value((num(h4_80764) / 2.0)))) - (e_80774 * 0.36))), Value(e_80774), col_80770, TX(11), ({ const Value t180852 = get(o_80767, NM(4), SITE(119797)); truthy(t180852) ? t180852 : Value(700.0); })}; invoke(t180850, NM(37), SITE(119798), t180851, uint32_t(7)); }); });
}
}
return undefined;
}
// function 97515
Value w13360(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_81153 = c.fn->held_()[0];  Value K2_81161 = c[0]; 
return ({ const Value t181534[] = {K2_81161, ({ const Value t181535 = P15_81153; ({ const Value t181536[] = {Value(0.0)}; invoke(t181535, NM(108), SITE(120085), t181536, uint32_t(1)); }); }), ({ const Value t181537 = P15_81153; ({ const Value t181538[] = {Value(0.0)}; invoke(t181537, NM(256), SITE(120086), t181538, uint32_t(1)); }); }), get(P15_81153, NM(250), SITE(120087)), get(P15_81153, NM(254), SITE(120088))}; call(G.pen6_3150, undefined, t181534, uint32_t(5)); });
}
// nightly 97616
Value w13372(const Call& c) { Globals& G = *now_; (void)c;     Value K_81248 = c[0]; Value x_81249 = c[1]; Value y_81250 = c[2]; Value w_81251 = c[3]; Value h4_81252 = c[4]; Value cw_81253 = c[5]; Value ch2_81254 = c[6]; Value seed2_81255 = c[7]; Value t181668 = c[8]; if (t181668.undef()) t181668 = Value(1.0); Value al_81256 = t181668; 
double n3_81257 = (num(({ const Value t181669[] = {K_81248}; call(G.eve3_3159, undefined, t181669, uint32_t(1)); })) * num(al_81256));
if ((((n3_81257 < 0.03) || less(w_81251, Value(1.0), 0)) || less(h4_81252, Value(1.0), 0))) {
return undefined;
}
double u_81258 = ((double(i32((num(({ const Value t181670[] = {seed2_81255, Value(71.0)}; call(G.hash_228, undefined, t181670, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double v_81259 = ((double(i32((num(({ const Value t181671[] = {seed2_81255, Value(72.0)}; call(G.hash_228, undefined, t181671, uint32_t(2)); })) * 5.0)) | i32(0.0)) / 5.0) + 0.1); double want_81262 = (num(cw_81253) * 2.2); double px3_81263 = ((want_81262 > 10.0) ? 14.0 : ((want_81262 > 5.0) ? 7.0 : 4.0)); Value t_81264 = ({ const Value t181672[] = {K_81248, Value(px3_81263), Value(f13374(({ double t181674 = (0.45 * num(({ const Value t181673[] = {K_81248}; call(G.eve3_3159, undefined, t181673, uint32_t(1)); }))); Jmax(t181674, num(f13373(u_81258, 0.75, K_81248))); }))), Value(f13374((num(f13373(v_81259, 0.35, K_81248)) * 0.95))), Value(((u_81258 < 0.5) ? f13374((num(f13373(v_81259, 0.55, K_81248)) * 0.8)) : 0.0))}; call(G.nightTex_3227, undefined, t181672, uint32_t(5)); });
if (!truthy(t_81264)) {
return undefined;
}
const Value t181675 = K_81248; needObject(t181675); Value c2_81265 = get(t181675, NM(154), SITE(120166)); double sx_81266 = (num(cw_81253) / px3_81263); double sy_81267 = (num(ch2_81254) / px3_81263); double ox_81268 = (num(({ const Value t181676[] = {Value((num(seed2_81255) * 5.0)), Value(16.0)}; call(G.mod2_3213, undefined, t181676, uint32_t(2)); })) * px3_81263); double oy_81269 = (num(({ const Value t181677[] = {Value((num(seed2_81255) * 11.0)), Value(32.0)}; call(G.mod2_3213, undefined, t181677, uint32_t(2)); })) * px3_81263);
(void)({ const Value t181678 = c2_81265; invoke(t181678, NM(31), SITE(120167), nullptr, uint32_t(0)); });
(void)({ const Value t181679 = c2_81265; const Value t181681 = get(t181679, NM(45), SITE(120168)); const double t181682 = (num(t181681) * n3_81257); set(t181679, NM(45), Value(t181682), SITE(120169)); t181682; });
(void)({ const Value t181683 = c2_81265; ({ const Value t181684[] = {x_81249, y_81250}; invoke(t181683, NM(195), SITE(120170), t181684, uint32_t(2)); }); });
(void)({ const Value t181685 = c2_81265; ({ const Value t181686[] = {Value(sx_81266), Value(sy_81267)}; invoke(t181685, NM(170), SITE(120171), t181686, uint32_t(2)); }); });
(void)({ const Value t181687 = c2_81265; ({ const Value t181688[] = {Value((-ox_81268)), Value((-oy_81269))}; invoke(t181687, NM(195), SITE(120172), t181688, uint32_t(2)); }); });
(void)({ const Value t181689 = t_81264; set(c2_81265, NM(25), t181689, SITE(120173)); t181689; });
(void)({ const Value t181690 = c2_81265; ({ const Value t181691[] = {Value(ox_81268), Value(oy_81269), Value((num(w_81251) / sx_81266)), Value((num(h4_81252) / sy_81267))}; invoke(t181690, NM(44), SITE(120174), t181691, uint32_t(4)); }); });
(void)({ const Value t181692 = c2_81265; invoke(t181692, NM(38), SITE(120175), nullptr, uint32_t(0)); });
return undefined;
}
// pick7 99089
Value f13430(double q2_81537, Value seed2_81525) { Globals& G = *now_; 
return ({ Value t182131 = G.BAND_3146; element(t182131, ({ const Value t182130[] = {add(Value((q2_81537 * 5.0)), seed2_81525), Value(8.0)}; call(G.mod2_3213, undefined, t182130, uint32_t(2)); })); });
}
// g 99968
Value f13458(Value u_81747, double dir_81745) { 
return listed({Value((dir_81745 * ({ double t182734 = ((-15.0) + (33.0 * num(u_81747))); (t182734 - ((7.0 * std::sin((num(u_81747) * 3.2))) * num(u_81747))); }))), Value(({ double t182735 = ((9.4 * num(u_81747)) * num(u_81747)); (t182735 + (1.2 * num(u_81747))); }))});
}
// garden 100355
Value w13489(const Call& c) { Globals& G = *now_; (void)c;     Value K_82021 = c[0]; Value i_82022 = c[1]; Value T5_82023 = c[2]; 
Value P15_82024 = ({ const Value t183592[] = {K_82021, T5_82023}; call(G.at7_3266, undefined, t183592, uint32_t(2)); }); Value f3_82025 = ({ const Value t183593[] = {K_82021}; call(G.near6_2426, undefined, t183593, uint32_t(1)); }); Value s2_82026 = get(i_82022, NM(131), SITE(121143));
(void)({ const Value t183594 = P15_82024; ({ const Value t183595[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t183596 = K_82021; ({ const Value t183597[] = {({ const Value t183598 = K_82021; ({ const Value t183599[] = {get(get(K_82021, NM(186), SITE(121144)), NM(289), SITE(121145)), ({ const Value t183600 = get(K_82021, NM(186), SITE(121146)); ({ const Value t183601[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t183600, NM(282), SITE(121147), t183601, uint32_t(1)); }); }), Value(0.45)}; invoke(t183598, NM(249), SITE(121148), t183599, uint32_t(3)); }); })}; invoke(t183596, NM(248), SITE(121149), t183597, uint32_t(1)); }); }), Value(false)}; invoke(t183594, NM(260), SITE(121150), t183595, uint32_t(3)); }); });
(void)({ const Value t183602 = P15_82024; ({ const Value t183603[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t183604 = K_82021; ({ const Value t183605[] = {({ const Value t183606 = K_82021; ({ const Value t183607[] = {get(get(K_82021, NM(186), SITE(121151)), NM(289), SITE(121152)), G.WHITE24_3139, Value(0.4)}; invoke(t183606, NM(249), SITE(121153), t183607, uint32_t(3)); }); }), Value(0.6)}; invoke(t183604, NM(248), SITE(121154), t183605, uint32_t(2)); }); }), Value(1.0)}; invoke(t183602, NM(261), SITE(121155), t183603, uint32_t(3)); }); });
(void)({ const Value t183608[] = {K_82021, P15_82024, listed({listed({Value((-17.0)), Value(7.0), TX(2296)}), listed({Value(15.0), Value(8.0), TX(2335)}), listed({Value((-11.0)), Value(5.0), TX(2335)}), listed({Value(19.0), Value(6.0), TX(2296)})}), s2_82026}; call(G.trees_3271, undefined, t183608, uint32_t(4)); });
(void)({ const Value t183609 = P15_82024; ({ const Value t183610[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t183611[] = {G.VERM_3144}; call(f3_82025, undefined, t183611, uint32_t(1)); })}; invoke(t183609, NM(501), SITE(121156), t183610, uint32_t(2)); }); });
(void)({ const Value t183612 = P15_82024; ({ const Value t183613[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t183614[] = {G.VERM_3144}; call(f3_82025, undefined, t183614, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P15_82024, NM(250), SITE(121157))))))}; invoke(t183612, NM(261), SITE(121158), t183613, uint32_t(3)); }); });
(void)({ const Value t183615[] = {K_82021, P15_82024, Value(9.6), Value(2.0)}; call(G.lantern_3260, undefined, t183615, uint32_t(4)); });
for (Walk t183616(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t183616.next();) { const Value t183617 = listOf(t183616.now()); Value a2_82027 = element(t183617, 0.0); Value r_82028 = element(t183617, 1.0);
(void)({ const Value t183618 = P15_82024; ({ const Value t183619[] = {({ const Value t183620[] = {add(s2_82026, a2_82027), a2_82027, Value(0.2), Value((num(r_82028) * 1.3)), r_82028, Value(9.0), Value(0.3)}; call(G.blob2_2443, undefined, t183620, uint32_t(7)); }), ({ const Value t183621[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_82025, undefined, t183621, uint32_t(1)); })}; invoke(t183618, NM(260), SITE(121159), t183619, uint32_t(2)); }); });
}
{ double e_82029 = 0.0;
for (; (e_82029 < 7.0); (e_82029 = (e_82029 + 1.0))) {
(void)({ const Value t183623 = P15_82024; ({ const Value t183624[] = {({ const Value t183625[] = {add(s2_82026, Value((e_82029 * 5.0))), Value(((-18.0) + (e_82029 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2443, undefined, t183625, uint32_t(7)); }), ({ const Value t183626[] = {(less(({ const Value t183627 = G.WHEN_3152; ({ const Value t183628[] = {Value((num(({ const Value t183629[] = {K_82021}; call(G.dayOf2_3147, undefined, t183629, uint32_t(1)); })) - 30.0))}; invoke(t183627, NM(3122), SITE(121160), t183628, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_82025, undefined, t183626, uint32_t(1)); }), Value(false)}; invoke(t183623, NM(260), SITE(121161), t183624, uint32_t(3)); }); });
} }
{ double e_82030 = 0.0;
for (; (e_82030 < 4.0); (e_82030 = (e_82030 + 1.0))) {
{
double u_82031 = ({ double t183631 = (num(get(K_82021, NM(148), SITE(121162))) * 0.18); (t183631 + (e_82030 * 1.7)); });
(void)({ const Value t183632 = P15_82024; ({ const Value t183633[] = {({ const Value t183634[] = {Value(e_82030), Value((((-7.0) + (14.0 * num(({ const Value t183635 = T5_82023; ({ const Value t183636[] = {Value(e_82030)}; invoke(t183635, NM(152), SITE(121163), t183636, uint32_t(1)); }); })))) + (2.4 * std::sin(u_82031)))), Value(((-0.5) + (0.2 * std::cos((u_82031 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2443, undefined, t183634, uint32_t(7)); }), ({ const Value t183637[] = {({ Value t183638 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t183638, Jmod(e_82030, 3.0)); })}; call(f3_82025, undefined, t183637, uint32_t(1)); }), Value(false)}; invoke(t183632, NM(260), SITE(121164), t183633, uint32_t(3)); }); });
}
} }
(void)({ const Value t183639 = K_82021; ({ const Value t183640[] = {Value(({ double t183641 = (num(get(i_82022, NM(77), SITE(121165))) - 1.0); (t183641 + (2.0 * std::sin((num(get(K_82021, NM(148), SITE(121166))) * 0.1)))); })), Value((num(get(i_82022, NM(133), SITE(121167))) - 0.1)), ({ Obj* t183642 = object(3); copyInto(t183642, ({ const Value t183643 = K_82021; ({ const Value t183644[] = {s2_82026}; invoke(t183643, NM(368), SITE(121168), t183644, uint32_t(1)); }); })); t183642->put(NM(86), TX(8721)); t183642->put(NM(92), TX(8721)); Value{t183642}; })}; invoke(t183639, NM(151), SITE(121169), t183640, uint32_t(3)); }); });
return undefined;
}
// frogs 101183
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value K_82545 = c[0]; Value q2_82546 = c[1]; Value T5_82547 = c[2]; 
const Value t185050 = K_82545; needObject(t185050); Value c2_82548 = get(t185050, NM(154), SITE(121915)); Value L3_82549 = get(t185050, NM(186), SITE(121916));
{ double e_82550 = 0.0;
for (; (e_82550 < 5.0); (e_82550 = (e_82550 + 1.0))) {
{
Value u_82551 = ({ Value t185052 = get(K_82545, NM(148), SITE(121917)); double t185053 = e_82550; f60(t185052, 0.35, t185053, Value(5.0), get(q2_82546, NM(135), SITE(121918))); }); Value m3_82552 = get(T5_82547, NM(250), SITE(121919)); const Value t185058 = listOf(({ const Value t185054 = T5_82547; ({ const Value t185055[] = {({ Value t185057 = get(q2_82546, NM(77), SITE(121920)); add(t185057, Value(((num(({ const Value t185056[] = {get(q2_82546, NM(135), SITE(121921)), Value(e_82550)}; call(G.hash_228, undefined, t185056, uint32_t(2)); })) - 0.5) * 14.0))); })}; invoke(t185054, NM(53), SITE(121922), t185055, uint32_t(1)); }); })); Value x_82553 = element(t185058, 0.0); Value y_82554 = element(t185058, 1.0);
(void)({ const Value t185063 = ({ const Value t185059 = K_82545; ({ const Value t185060[] = {({ const Value t185061 = K_82545; ({ const Value t185062[] = {get(L3_82549, NM(289), SITE(121923)), G.WHITE24_3139, Value(0.3)}; invoke(t185061, NM(249), SITE(121924), t185062, uint32_t(3)); }); }), Value((0.35 * (1.0 - num(u_82551))))}; invoke(t185059, NM(248), SITE(121925), t185060, uint32_t(2)); }); }); set(c2_82548, NM(173), t185063, SITE(121926)); t185063; });
(void)({ const double t185064 = 0.8; set(c2_82548, NM(177), Value(t185064), SITE(121927)); t185064; });
(void)({ const Value t185065 = c2_82548; invoke(t185065, NM(174), SITE(121928), nullptr, uint32_t(0)); });
(void)({ const Value t185066 = c2_82548; ({ const Value t185067[] = {x_82553, y_82554, Value(((0.1 + (0.6 * num(u_82551))) * num(m3_82552))), Value(((0.02 + (0.09 * num(u_82551))) * num(m3_82552))), Value(0.0), Value(0.0), Value(G.TAU54_3138)}; invoke(t185066, NM(175), SITE(121929), t185067, uint32_t(7)); }); });
(void)({ const Value t185068 = c2_82548; invoke(t185068, NM(178), SITE(121930), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// anglers 101543
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K_82816 = c[0]; Value q2_82817 = c[1]; Value T5_82818 = c[2]; 
if ((less(({ const Value t185891 = get(K_82816, NM(78), SITE(122440)); ({ const Value t185892[] = {add(get(q2_82817, NM(77), SITE(122441)), Value(4.0)), Value(70.0)}; invoke(t185891, NM(53), SITE(122442), t185892, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t185893 = get(K_82816, NM(78), SITE(122443)); ({ const Value t185894[] = {add(get(q2_82817, NM(77), SITE(122444)), Value(4.0)), Value(96.0)}; invoke(t185893, NM(53), SITE(122445), t185894, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_82819 = (1.0 + double(i32((num(({ const Value t185895 = T5_82818; ({ const Value t185896[] = {Value(1.0)}; invoke(t185895, NM(152), SITE(122446), t185896, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_82820 = ({ const Value t185897[] = {K_82816, T5_82818}; call(G.at8_3305, undefined, t185897, uint32_t(2)); });
{ double j_82821 = 0.0;
for (; (j_82821 < n3_82819); (j_82821 = (j_82821 + 1.0))) {
{
(void)({ const Value t185899 = K_82816; ({ const Value t185900[] = {({ Value t185901 = get(q2_82817, NM(77), SITE(122447)); add(t185901, Value((j_82821 * 3.0))); }), get(q2_82817, NM(133), SITE(122448)), ({ Obj* t185902 = object(6); copyInto(t185902, ({ const Value t185903 = K_82816; ({ const Value t185904[] = {({ Value t185905 = get(q2_82817, NM(135), SITE(122449)); add(t185905, Value(j_82821)); })}; invoke(t185903, NM(368), SITE(122450), t185904, uint32_t(1)); }); })); t185902->put(NM(138), TX(921)); t185902->put(NM(567), TX(985)); t185902->put(NM(139), Value(1.0)); t185902->put(NM(98), Value(2.0)); t185902->put(NM(99), TX(8794)); Value{t185902}; })}; invoke(t185899, NM(151), SITE(122451), t185900, uint32_t(3)); }); });
double w_82822 = (0.08 * std::sin(({ double t185906 = (num(get(K_82816, NM(148), SITE(122452))) * 0.9); (t185906 + j_82821); })));
(void)({ const Value t185907 = P15_82820; ({ const Value t185908[] = {listed({listed({Value(((j_82821 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_82821 * 3.0) + 1.6)), Value(2.6), Value(((j_82821 * 3.0) + 3.4)), Value((2.9 + w_82822))})}), null, get(T5_82818, NM(254), SITE(122453))}; invoke(t185907, NM(501), SITE(122454), t185908, uint32_t(3)); }); });
(void)({ const Value t185909 = P15_82820; ({ const Value t185910[] = {listed({listed({listed({Value(((j_82821 * 3.0) + 3.4)), Value((2.9 + w_82822))}), listed({Value(((j_82821 * 3.0) + 3.6)), Value(1.2)})})}), get(T5_82818, NM(254), SITE(122455)), Value(0.5)}; invoke(t185909, NM(261), SITE(122456), t185910, uint32_t(3)); }); });
(void)({ const Value t185911 = P15_82820; ({ const Value t185912[] = {Value(((j_82821 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t185914 = ({ const Value t185913[] = {K_82816}; call(G.near6_2426, undefined, t185913, uint32_t(1)); }); ({ const Value t185915[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t185914, undefined, t185915, uint32_t(1)); }); })}; invoke(t185911, NM(107), SITE(122457), t185912, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 103281
Value w13761(const Call& c) { (void)c;   const Value draw4_83447 = c.fn->held_()[0]; const Value K_83517 = c.fn->held_()[1];   
return ({ const Value t187360[] = {K_83517}; call(draw4_83447, undefined, t187360, uint32_t(1)); });
}
// sizeOf 103443
Value w13779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_83584 = c[0]; 
Value S37_83585 = get(self, NM(3153), SITE(123392)); double most_83586 = (truthy(({ const Value t187476 = G.SMALL5_3393; ({ const Value t187477[] = {name_83584}; invoke(t187476, NM(57), SITE(123393), t187477, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T5_83587 = ({ const Value t187479 = self; Value t187478 = get(t187479, NM(3154), SITE(123394)); if (!truthy(t187478)) { t187478 = construct(global(NM(412), SITE(123396)), nullptr, uint32_t(0)); set(t187479, NM(3154), t187478, SITE(123395)); } t187478; });
if (!truthy(S37_83585)) {
return Value(most_83586);
}
Value v_83588 = ({ const Value t187480 = T5_83587; ({ const Value t187481[] = {name_83584}; invoke(t187480, NM(191), SITE(123397), t187481, uint32_t(1)); }); });
if (({ Value t187482 = v_83588; equal(t187482, ({ 0.0; undefined; })); })) {
{
Box* w_83589 = box(Value(0.1)); Box* h4_83590 = box(Value(1.0));

(void)f13780(element(S37_83585, name_83584), w_83589, h4_83590);
(void)f13780(element(S37_83585, add(name_83584, TX(108))), w_83589, h4_83590);
(void)({ const Value t187483 = T5_83587; ({ const Value t187484[] = {name_83584, (v_83588 = Value(({ double t187485 = (0.455 / num(w_83589->v)); Jmin(Jmin(most_83586, t187485), (0.955 / num(h4_83590->v))); })))}; invoke(t187483, NM(194), SITE(123398), t187484, uint32_t(2)); }); });
}
}
return v_83588;
}
// closer 105527
Value w13902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_84248 = c[0]; Value F6_84249 = c[1]; 
if (truthy(({ const bool t188525 = less(get(g_84248, NM(133), SITE(123979)), Value(200.0), 0); t188525 ? Value(t188525) : get(F6_84249, NM(92), SITE(123980)); }))) {
return get(g_84248, NM(133), SITE(123981));
}
Value c2_84250 = get(self, NM(154), SITE(123982)); Value w_84251 = get(c2_84250, NM(4), SITE(123983)); double a2_84252 = ({ Value t188526 = get(g_84248, NM(77), SITE(123984)); (num(t188526) - num(get(F6_84249, NM(360), SITE(123985)))); }); Value b_84253 = ({ Value t188527 = get(g_84248, NM(77), SITE(123986)); add(t188527, get(F6_84249, NM(360), SITE(123987))); });
if (truthy(({ const Value t188530 = ({ const Value t188528 = w_84251; ({ const Value t188529[] = {Value((a2_84252 - 900.0)), b_84253, TX(56)}; invoke(t188528, NM(74), SITE(123988), t188529, uint32_t(3)); }); }); ({ const Value t188531[] = {Value(function(w13903, "", 1, {Value(a2_84252)}, 2))}; invoke(t188530, NM(55), SITE(123989), t188531, uint32_t(1)); }); }))) {
return get(g_84248, NM(133), SITE(123990));
}
Value S37_84254 = ({ const Value t188536 = ({ const Value t188534 = ({ const Value t188532 = w_84251; ({ const Value t188533[] = {Value((a2_84252 - 100.0)), add(b_84253, Value(100.0)), TX(194)}; invoke(t188532, NM(74), SITE(123991), t188533, uint32_t(3)); }); }); ({ const Value t188535[] = {Value(function(w13904, "", 1, {g_84248}, 2))}; invoke(t188534, NM(52), SITE(123992), t188535, uint32_t(1)); }); }); ({ const Value t188537[] = {Value(function(w13905, "", 1, {c2_84250}, 2))}; invoke(t188536, NM(16), SITE(123993), t188537, uint32_t(1)); }); });
for (Walk t188538(listed({Value(120.0), Value(145.0), Value(170.0), Value(200.0), Value(235.0), Value(270.0), Value(310.0)})); t188538.next();) { Value z_84263 = t188538.now();
if (((less(z_84263, Value((num(get(g_84248, NM(133), SITE(123994))) - 20.0)), 0) && !truthy(({ const Value t188539 = S37_84254; ({ const Value t188540[] = {Value(function(w13907, "", 1, {z_84263}, 2))}; invoke(t188539, NM(55), SITE(123995), t188540, uint32_t(1)); }); }))) && !f13906(z_84263, a2_84252, b_84253, c2_84250))) {
return z_84263;
}
}
return get(g_84248, NM(133), SITE(123996));
}
// function 107509
Value w14057(const Call& c) { Globals& G = *now_; (void)c;   const Value lime_85233 = c.fn->held_()[0]; const Value K_85229 = c.fn->held_()[1]; const Value B13_85291 = c.fn->held_()[2]; const Value g_85232 = c.fn->held_()[3];  Value X_85292 = c[0]; Value i_85293 = c[1]; Value h4_85294 = c[2]; 
Value c2_85295 = ({ Value t190255 = listed({listed({Value(70.0), Value(96.0), Value(120.0)}), get(G.C2_3574, NM(2317), SITE(124892)), lime_85233, listed({Value(148.0), Value(74.0), Value(52.0)}), listed({Value(98.0), Value(108.0), Value(76.0)})}); element(t190255, double(i32((num(call(h4_85294, undefined, nullptr, uint32_t(0))) * 5.0)) | i32(0.0))); }); bool lies3_85296 = less(({ const Value t190256[] = {Value(4.0)}; call(h4_85294, undefined, t190256, uint32_t(1)); }), Value(0.14), 0); double k_85297 = (0.2 * num(({ const Value t190257[] = {Value(5.0)}; call(h4_85294, undefined, t190257, uint32_t(1)); })));
if (lies3_85296) {
{
(void)({ const Value t190258 = K_85229; ({ const Value t190259[] = {add(X_85292, Value(0.3)), Value(0.29), Value(0.29), Value((0.05 + k_85297)), c2_85295}; invoke(t190258, NM(246), SITE(124893), t190259, uint32_t(5)); }); });
(void)({ const Value t190260 = K_85229; ({ const Value t190261[] = {X_85292, add(X_85292, Value(0.6)), Value((0.05 + k_85297)), Value((0.95 + k_85297)), Value(0.58), Value(0.58), ({ const Value t190262[] = {c2_85295, Value(0.9)}; call(G.dim8_3573, undefined, t190262, uint32_t(2)); })}; invoke(t190260, NM(434), SITE(124894), t190261, uint32_t(7)); }); });
(void)({ const Value t190263 = K_85229; ({ const Value t190264[] = {X_85292, Value((0.05 + k_85297)), Value((0.95 + k_85297)), Value(0.0), Value(0.5), ({ const Value t190265[] = {c2_85295, Value(0.7)}; call(G.dim8_3573, undefined, t190265, uint32_t(2)); })}; invoke(t190263, NM(109), SITE(124895), t190264, uint32_t(6)); }); });
return undefined;
}
}
for (Walk t190266(listed({listed({Value(0.0), Value(0.3), ({ const Value t190268[] = {c2_85295, Value(0.9)}; call(G.dim8_3573, undefined, t190268, uint32_t(2)); })}), listed({Value(0.3), Value(0.6), (less(({ const Value t190269[] = {Value(6.0)}; call(h4_85294, undefined, t190269, uint32_t(1)); }), Value(0.5), 0) ? lime_85233 : c2_85295)}), listed({Value(0.6), Value(0.88), ({ const Value t190270[] = {c2_85295, Value(0.96)}; call(G.dim8_3573, undefined, t190270, uint32_t(2)); })})})); t190266.next();) { const Value t190267 = listOf(t190266.now()); Value y02_85298 = element(t190267, 0.0); Value y12_85299 = element(t190267, 1.0); Value q2_85300 = element(t190267, 2.0);
(void)({ const Value t190271 = K_85229; ({ const Value t190272[] = {add(X_85292, Value(0.29)), Value((0.34 + k_85297)), y02_85298, y12_85299, Value(0.29), q2_85300, Value(less(y12_85299, Value(0.8), 1))}; invoke(t190271, NM(773), SITE(124896), t190272, uint32_t(7)); }); });
}
if ((((Jmod(num(i_85293), 3.0) == 0.0) && less(add(X_85292, Value(4.0)), B13_85291, 0)) && !truthy(({ const Value t190275 = ({ const Value t190274 = g_85232; !truthy(t190274) ? t190274 : Value(({ Value t190273 = add(X_85292, Value(4.0)); less(t190273, element(g_85232, 0.0), 1); })); }); !truthy(t190275) ? t190275 : Value(less(X_85292, element(g_85232, 1.0), 0)); })))) {
(void)({ const Value t190276 = K_85229; ({ const Value t190277[] = {add(X_85292, Value(0.2)), Value(0.89), Value(0.3), add(X_85292, Value(3.7)), Value(0.92), Value(0.34), Value(0.1), ({ const Value t190278[] = {get(G.C2_3574, NM(651), SITE(124897)), Value((0.9 + (0.3 * num(({ const Value t190279[] = {Value(7.0)}; call(h4_85294, undefined, t190279, uint32_t(1)); })))))}; call(G.dim8_3573, undefined, t190278, uint32_t(2)); })}; invoke(t190276, NM(603), SITE(124898), t190277, uint32_t(8)); }); });
}
return undefined;
}
// function 108131
Value w14100(const Call& c) { (void)c;   const Value K_85520 = c.fn->held_()[0]; const Value SHEET4_85528 = c.fn->held_()[1];  Value q2_85567 = c[0]; 
return ({ const Value t191324 = K_85520; ({ const Value t191325[] = {q2_85567, Value(3.1), element(SHEET4_85528, 3.0)}; invoke(t191324, NM(1579), SITE(125417), t191325, uint32_t(3)); }); });
}
// siteOf 108834
Value w14126(const Call& c) { Globals& G = *now_; (void)c;     Value w_85685 = c[0]; 
return (truthy(({ Value t191695; t191695 = ({ const Value t191697 = ({ const Value t191696 = w_85685; if (t191696.none()) goto L191694; get(t191696, NM(1797), SITE(125628)); }); if (t191697.none()) goto L191694; get(t191697, NM(467), SITE(125629)); }); L191694: t191695; })) ? get(w_85685, NM(1797), SITE(125623)) : ({ const Value t191693 = ({ const Value t191692 = ({ Value t191686 = G.SITES_3588; element(t191686, ({ Value t191684; t191684 = ({ const Value t191685 = w_85685; if (t191685.none()) goto L191683; get(t191685, NM(1797), SITE(125624)); }); L191683: t191684; })); }); truthy(t191692) ? t191692 : ({ Value t191691 = G.SITES_3588; element(t191691, ({ Value t191690 = G.LANDS3_3589; element(t191690, ({ Value t191688; t191688 = get(({ const Value t191689 = w_85685; if (t191689.none()) goto L191687; get(t191689, NM(78), SITE(125625)); }), NM(49), SITE(125626)); L191687: t191688; })); })); }); }); truthy(t191693) ? t191693 : get(G.SITES_3588, NM(465), SITE(125627)); }));
}
// d 109246
Value f14149(Value c2_85769, double f3_85770, Value k_85771) { 
return (equal(k_85771, Value(2.0)) ? c2_85769 : listed({Value((num(element(c2_85769, 0.0)) * f3_85770)), Value((num(element(c2_85769, 1.0)) * f3_85770)), Value((num(element(c2_85769, 2.0)) * f3_85770))}));
}
// function 109865
Value w14202(const Call& c) { (void)c;   Box* l_86015 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value what_86018 = c[0]; Value e_86019 = c[1]; 
if (equal(what_86018, TX(2156))) {
(void)({ const Value t192278 = get(l_86015->v, NM(1074), SITE(126065)); ({ const Value t192279[] = {e_86019}; invoke(t192278, NM(2), SITE(126066), t192279, uint32_t(1)); }); });
} else {
if (equal(what_86018, TX(1843))) {
(void)({ Value t192281 = l_86015->v; ({ const Value t192280 = get(e_86019, NM(133), SITE(126067)); set(t192281, NM(1636), t192280, SITE(126068)); t192280; }); });
}
}
return undefined;
}
// function 109907
Value w14209(const Call& c) { (void)c;     Value q2_86042 = c[0]; 
return made(SHAPE(478), {get(q2_86042, NM(120), SITE(126114)), get(q2_86042, NM(121), SITE(126115))});
}
// function 110103
Value w14255(const Call& c) { (void)c;     Value f3_86262 = c[0]; 
return Value((-num(get(f3_86262, NM(1688), SITE(126371)))));
}
// function 110280
Value w14295(const Call& c) { (void)c;     Value f3_86509 = c[0]; 
return get(f3_86509, NM(1704), SITE(126531));
}
// function 110564
Value w14383(const Call& c) { (void)c;   const Value o_86918 = c.fn->held_()[0]; const Value e_86926 = c.fn->held_()[1];  Value f3_86927 = c[0]; 
return add(({ const Value t193607[] = {f3_86927}; call(o_86918, undefined, t193607, uint32_t(1)); }), e_86926);
}
// function 110817
Value w14435(const Call& c) { (void)c;     Value d_87174 = c[0]; 
return get(d_87174, NM(107), SITE(127203));
}
// constructor 111008
Value w14457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value M7_87313 = c[0]; Value id_87314 = c[1]; Value q2_87315 = c[2]; 
(void)({ const Value t194183[] = {M7_87313, id_87314, q2_87315}; superCall(self, c.fn, t194183, uint32_t(3), fresh); });
(void)({ const double t194184 = (G.SHEET2_3669 / 2.0); set(self, NM(3210), Value(t194184), SITE(127413)); t194184; });
return self;
}
// dim11 113034
Value w14576(const Call& c) { (void)c;     Value c2_87739 = c[0]; Value f3_87740 = c[1]; 
return listed({Value((num(element(c2_87739, 0.0)) * num(f3_87740))), Value((num(element(c2_87739, 1.0)) * num(f3_87740))), Value((num(element(c2_87739, 2.0)) * num(f3_87740)))});
}
// whole 115054
Value w14692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_88281 = c[0]; Value X_88282 = c[1]; Value z_88283 = c[2]; Value side7_88284 = c[3]; 
if (!truthy(F6_88281)) {
return F6_88281;
}
Value M7_88285 = ({ const Value t196203 = self; Value t196202 = get(t196203, NM(3249), SITE(128946)); if (t196202.none()) { t196202 = construct(global(NM(412), SITE(128948)), nullptr, uint32_t(0)); set(t196203, NM(3249), t196202, SITE(128947)); } t196202; }); Value key7_88286 = (({ Value t196205 = get(F6_88281, NM(198), SITE(128950)); equal(t196205, ({ 0.0; undefined; })); }) ? null : ({ Value t196204 = get(F6_88281, NM(49), SITE(128949)); add(t196204, Value((num(side7_88284) * 0.5))); }));
Value v_88287 = (equal(key7_88286, null) ? ({ 0.0; undefined; }) : ({ const Value t196206 = M7_88285; ({ const Value t196207[] = {key7_88286}; invoke(t196206, NM(191), SITE(128951), t196207, uint32_t(1)); }); }));
if (({ Value t196208 = v_88287; equal(t196208, ({ 0.0; undefined; })); })) {
{
Value l_88288 = get(self, NM(78), SITE(128952)); Value n3_88289 = ({ const Value t196209[] = {z_88283}; call(G.rowOf2_3403, undefined, t196209, uint32_t(1)); }); double z0_88290 = Jmax(57.0, num(({ const Value t196211 = ({ Value t196210 = G.ROWS_3_3402; element(t196210, add(n3_88289, Value(1.0))); }); !t196211.none() ? t196211 : Value(57.0); }))); double z1_88291 = Jmin(num(element(G.ROWS_3_3402, n3_88289)), 2600.0);
if (equal(key7_88286, null)) {
(void)(v_88287 = Value(!f14693(X_88282, z_88283, l_88288, side7_88284)));
} else {
{
(void)(v_88287 = Value(true));
for (Walk t196212(listed({get(F6_88281, NM(198), SITE(128953)), Value((num(({ Value t196213 = get(F6_88281, NM(198), SITE(128954)); add(t196213, get(F6_88281, NM(152), SITE(128955))); })) / 2.0)), get(F6_88281, NM(152), SITE(128956))})); t196212.next();) { Value x_88295 = t196212.now();
for (Walk t196214(listed({Value(z0_88290), Value(((z0_88290 + z1_88291) / 2.0)), Value(z1_88291)})); t196214.next();) { Value y_88296 = t196214.now();
if (truthy(({ const Value t196215 = v_88287; !truthy(t196215) ? t196215 : Value(f14693(x_88295, y_88296, l_88288, side7_88284)); }))) {
(void)(v_88287 = Value(false));
}
}
}
if (less(get(M7_88285, NM(192), SITE(128957)), Value(4000.0), 1)) {
(void)({ const Value t196216 = M7_88285; invoke(t196216, NM(193), SITE(128958), nullptr, uint32_t(0)); });
}
(void)({ const Value t196217 = M7_88285; ({ const Value t196218[] = {key7_88286, v_88287}; invoke(t196217, NM(194), SITE(128959), t196218, uint32_t(2)); }); });
}
}
}
}
return (truthy(v_88287) ? F6_88281 : null);
}
// function 116032
Value w14879(const Call& c) { (void)c;     Value i_89291 = c[0]; 
return Value((equal(get(i_89291, NM(56), SITE(130732)), TX(56)) && !truthy(get(i_89291, NM(119), SITE(130733)))));
}
// nose 118754
Value w15069(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90339 = c[0]; 
Value d_90340 = TX(8947);
(void)f4855(P15_90339, d_90340, Value(57.0), Value(83.0), Value(60.0), Value(69.0), 7.6, undefined);
(void)({ const Value t200503 = P15_90339; ({ const Value t200504[] = {TX(1905), TX(8948)}; invoke(t200503, NM(272), SITE(133060), t200504, uint32_t(2)); }); });
(void)({ const Value t200505[] = {P15_90339, ({ const Value t200506[] = {Value(50.0), Value(34.0), Value(57.0), Value(38.0), Value(2.5)}; call(G.pan2_3925, undefined, t200506, uint32_t(5)); }), Value(50.0), Value(57.0)}; call(G.hole2_3948, undefined, t200505, uint32_t(4)); });
(void)({ const Value t200507[] = {P15_90339, ({ const Value t200508[] = {Value(26.0), Value(44.0), Value(31.0), Value(46.0), Value(2.0)}; call(G.pan2_3925, undefined, t200508, uint32_t(5)); }), Value(26.0), Value(31.0)}; call(G.hole2_3948, undefined, t200507, uint32_t(4)); });
(void)({ const Value t200509 = P15_90339; ({ const Value t200510[] = {TX(8949), Value(0.5), TX(2550), Value(0.7)}; invoke(t200509, NM(198), SITE(133061), t200510, uint32_t(4)); }); });
return undefined;
}
// nose 119800
Value w15143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90524 = c[0]; 
(void)({ const Value t201617 = P15_90524; ({ const Value t201618[] = {({ const Value t201619[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3923, undefined, t201619, uint32_t(5)); }), TX(1477), Value(0.06)}; invoke(t201617, NM(196), SITE(133384), t201618, uint32_t(3)); }); });
(void)({ const Value t201620[] = {P15_90524, ({ const Value t201621[] = {G.BOXC_3980}; call(G.shell2_3928, undefined, t201621, uint32_t(1)); }), Value(function(w15144, "", 0, {P15_90524}, 2))}; call(G.inside10_3930, undefined, t201620, uint32_t(3)); });
Value c2_90525 = ({ const Value t201622[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3922, undefined, t201622, uint32_t(10)); });
(void)({ const Value t201623 = P15_90524; ({ const Value t201624[] = {c2_90525}; invoke(t201623, NM(196), SITE(133385), t201624, uint32_t(1)); }); });
(void)({ const Value t201625 = P15_90524; ({ const Value t201626[] = {c2_90525, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3931, Value(0.55)}), listed({Value(0.3), G.SH_3931, Value(0.0)}), listed({Value(0.8), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t201625, NM(251), SITE(133386), t201626, uint32_t(4)); }); });
(void)({ const Value t201627 = P15_90524; ({ const Value t201628[] = {c2_90525, Value(0.6), TX(2550), Value(0.6)}; invoke(t201627, NM(198), SITE(133387), t201628, uint32_t(4)); }); });
(void)({ const Value t201629[] = {P15_90524, ({ const Value t201630[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3923, undefined, t201630, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one6_3966, undefined, t201629, uint32_t(5)); });
(void)({ Value t201631 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4875(P15_90524, t201631, TX(12), made(SHAPE(2106), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t201632 = P15_90524; ({ const Value t201633[] = {({ const Value t201634[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3925, undefined, t201634, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1409), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t201632, NM(251), SITE(133388), t201633, uint32_t(4)); }); });
(void)({ const Value t201635 = P15_90524; ({ const Value t201636[] = {({ const Value t201637[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan2_3925, undefined, t201637, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.6)}; invoke(t201635, NM(198), SITE(133389), t201636, uint32_t(4)); }); });
Value d_90526 = ({ const Value t201638[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3923, undefined, t201638, uint32_t(5)); });
(void)({ const Value t201639[] = {P15_90524, d_90526, Value(98.0), Value(124.0)}; call(G.hole2_3948, undefined, t201639, uint32_t(4)); });
(void)({ const Value t201640[] = {P15_90524, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2577), Value(0.8), Value(1.8)}; call(G.slats_3947, undefined, t201640, uint32_t(9)); });
(void)({ Value t201642 = ({ const Value t201641[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3923, undefined, t201641, uint32_t(5)); }); f4855(P15_90524, t201642, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t201643 = P15_90524; ({ const Value t201644[] = {TX(1905), ({ const Value t201645[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3923, undefined, t201645, uint32_t(5)); })}; invoke(t201643, NM(272), SITE(133390), t201644, uint32_t(2)); }); });
(void)({ const Value t201646[] = {P15_90524, Value(66.0), Value(92.0), TX(2555), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_7079, undefined, t201646, uint32_t(7)); });
(void)({ const Value t201647 = P15_90524; ({ const Value t201648[] = {TX(9032), Value(3.6), TX(2555), Value(1.0)}; invoke(t201647, NM(198), SITE(133391), t201648, uint32_t(4)); }); });
for (Walk t201649(listed({Value(24.0)})); t201649.next();) { Value x_90527 = t201649.now();
(void)({ const Value t201650 = P15_90524; ({ const Value t201651[] = {glue({TX(1694), x_90527, TX(9033), x_90527, TX(9034)}), Value(2.4), TX(2555), Value(1.0)}; invoke(t201650, NM(1855), SITE(133392), t201651, uint32_t(4)); }); });
}
(void)({ const Value t201652[] = {P15_90524, Value(78.0), TX(2572)}; call(G.plate5_7080, undefined, t201652, uint32_t(3)); });
(void)({ const Value t201653 = P15_90524; ({ const Value t201654[] = {({ const Value t201655[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3923, undefined, t201655, uint32_t(5)); }), TX(1648), Value(0.7)}; invoke(t201653, NM(121), SITE(133393), t201654, uint32_t(3)); }); });
return undefined;
}
// memo 123466
Value w15428(const Call& c) { Globals& G = *now_; (void)c;     Value k_91196 = c[0]; Value f3_91197 = c[1]; 
Value v_91198 = ({ const Value t205640 = G.kept11_4048; ({ const Value t205641[] = {k_91196}; invoke(t205640, NM(191), SITE(134616), t205641, uint32_t(1)); }); });
if (!truthy(v_91198)) {
(void)({ const Value t205642 = G.kept11_4048; ({ const Value t205643[] = {k_91196, (v_91198 = call(f3_91197, undefined, nullptr, uint32_t(0)))}; invoke(t205642, NM(194), SITE(134617), t205643, uint32_t(2)); }); });
}
return v_91198;
}
// function 125651
Value w15506(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_91749 = c.fn->held_()[0]; const Value f3_91750 = c.fn->held_()[1];  Value s2_91751 = c[0]; 
Value k_91752 = add(n3_91749, s2_91751);
Value v_91753 = ({ const Value t210100 = G.kept12_4071; ({ const Value t210101[] = {k_91752}; invoke(t210100, NM(191), SITE(136170), t210101, uint32_t(1)); }); });
if (({ Value t210102 = v_91753; equal(t210102, ({ 0.0; undefined; })); })) {
(void)({ const Value t210103 = G.kept12_4071; ({ const Value t210104[] = {k_91752, (v_91753 = ({ const Value t210105[] = {s2_91751}; call(f3_91750, undefined, t210105, uint32_t(1)); }))}; invoke(t210103, NM(194), SITE(136171), t210104, uint32_t(2)); }); });
}
return v_91753;
}
// rear 126327
Value w15558(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92039 = c[0]; 
(void)({ const Value t211456 = P15_92039; ({ const Value t211457[] = {({ const Value t211458[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_4082, undefined, t211458, uint32_t(4)); }), TX(1477)}; invoke(t211456, NM(196), SITE(136619), t211457, uint32_t(2)); }); });
(void)({ const Value t211459 = P15_92039; ({ const Value t211460[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t211459, NM(568), SITE(136620), t211460, uint32_t(3)); }); });
(void)({ const Value t211461 = P15_92039; ({ const Value t211462[] = {({ const Value t211463[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_4082, undefined, t211463, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t211461, NM(251), SITE(136621), t211462, uint32_t(4)); }); });
(void)({ const Value t211464 = P15_92039; ({ const Value t211465[] = {({ const Value t211466[] = {G.E56r_4110}; call(G.half2_4077, undefined, t211466, uint32_t(1)); }), TX(2555)}; invoke(t211464, NM(196), SITE(136622), t211465, uint32_t(2)); }); });
(void)({ const Value t211467 = P15_92039; ({ const Value t211468[] = {({ const Value t211469[] = {TX(10386)}; call(G.half2_4077, undefined, t211469, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t211467, NM(251), SITE(136623), t211468, uint32_t(4)); }); });
(void)({ const Value t211470 = P15_92039; ({ const Value t211471[] = {({ const Value t211472[] = {TX(10387)}; call(G.arch2_4078, undefined, t211472, uint32_t(1)); }), Value(0.5), TX(2577), Value(0.5)}; invoke(t211470, NM(198), SITE(136624), t211471, uint32_t(4)); }); });
(void)({ const Value t211473 = P15_92039; ({ const Value t211474[] = {({ const Value t211475[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_4082, undefined, t211475, uint32_t(5)); }), TX(1477)}; invoke(t211473, NM(196), SITE(136625), t211474, uint32_t(2)); }); });
(void)({ const Value t211476 = P15_92039; ({ const Value t211477[] = {({ const Value t211478[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_4082, undefined, t211478, uint32_t(5)); }), TX(1477)}; invoke(t211476, NM(196), SITE(136626), t211477, uint32_t(2)); }); });
(void)({ const Value t211479 = P15_92039; ({ const Value t211480[] = {({ const Value t211481[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_4082, undefined, t211481, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t211479, NM(251), SITE(136627), t211480, uint32_t(4)); }); });
(void)({ const Value t211482 = P15_92039; ({ const Value t211483[] = {({ const Value t211484[] = {TX(10388)}; call(G.shut_4079, undefined, t211484, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t211482, NM(1856), SITE(136628), t211483, uint32_t(4)); }); });
(void)({ const Value t211485 = P15_92039; ({ const Value t211486[] = {({ const Value t211487[] = {TX(10389)}; call(G.run4_4080, undefined, t211487, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t211485, NM(1855), SITE(136629), t211486, uint32_t(4)); }); });
(void)({ const Value t211488 = P15_92039; ({ const Value t211489[] = {({ const Value t211490[] = {TX(10390)}; call(G.half2_4077, undefined, t211490, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t211488, NM(251), SITE(136630), t211489, uint32_t(4)); }); });
Value b_92040 = ({ const Value t211491[] = {TX(10391)}; call(G.half2_4077, undefined, t211491, uint32_t(1)); });
(void)({ const Value t211492 = P15_92039; ({ const Value t211493[] = {b_92040}; invoke(t211492, NM(196), SITE(136631), t211493, uint32_t(1)); }); });
(void)({ const Value t211494 = P15_92039; ({ const Value t211495[] = {b_92040, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.2), TX(1816), Value(0.4)}), listed({Value(0.42), TX(1816), Value(0.05)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(0.82), TX(1409), Value(0.1)}), listed({Value(0.9), TX(1409), Value(0.42)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t211494, NM(251), SITE(136632), t211495, uint32_t(4)); }); });
(void)({ const Value t211496 = P15_92039; ({ const Value t211497[] = {b_92040, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1816), Value(0.65)}), listed({Value(0.08), TX(1816), Value(0.25)}), listed({Value(0.2), TX(1816), Value(0.0)}), listed({Value(0.8), TX(1816), Value(0.0)}), listed({Value(0.92), TX(1816), Value(0.25)}), listed({Value(1.0), TX(1816), Value(0.65)})})}; invoke(t211496, NM(1854), SITE(136633), t211497, uint32_t(4)); }); });
(void)({ const Value t211498 = P15_92039; ({ const Value t211499[] = {({ const Value t211500[] = {TX(10392)}; call(G.half2_4077, undefined, t211500, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1470), Value(0.34)}), listed({Value(0.75), TX(1470), Value(0.12)}), listed({Value(1.0), TX(1470), Value(0.0)})})}; invoke(t211498, NM(251), SITE(136634), t211499, uint32_t(4)); }); });
(void)({ const Value t211501 = P15_92039; ({ const Value t211502[] = {({ const Value t211503[] = {TX(10393)}; call(G.arch2_4078, undefined, t211503, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.28)}; invoke(t211501, NM(198), SITE(136635), t211502, uint32_t(4)); }); });
(void)({ const Value t211504 = P15_92039; ({ const Value t211505[] = {({ const Value t211506[] = {TX(10394)}; call(G.run4_4080, undefined, t211506, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t211504, NM(1855), SITE(136636), t211505, uint32_t(4)); }); });
(void)({ const Value t211507 = P15_92039; ({ const Value t211508[] = {({ const Value t211509[] = {TX(10395)}; call(G.run4_4080, undefined, t211509, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.7)}; invoke(t211507, NM(1855), SITE(136637), t211508, uint32_t(4)); }); });
(void)({ const Value t211510 = P15_92039; ({ const Value t211511[] = {({ const Value t211512[] = {TX(10396)}; call(G.half2_4077, undefined, t211512, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t211510, NM(251), SITE(136638), t211511, uint32_t(4)); }); });
(void)({ const Value t211513 = P15_92039; ({ const Value t211514[] = {({ const Value t211515[] = {TX(10397)}; call(G.arch2_4078, undefined, t211515, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.85)}; invoke(t211513, NM(198), SITE(136639), t211514, uint32_t(4)); }); });
(void)({ const Value t211516 = P15_92039; ({ const Value t211517[] = {({ const Value t211518[] = {TX(10398)}; call(G.arch2_4078, undefined, t211518, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t211516, NM(198), SITE(136640), t211517, uint32_t(4)); }); });
(void)({ const Value t211519 = P15_92039; ({ const Value t211520[] = {({ const Value t211521[] = {TX(10399)}; call(G.arch2_4078, undefined, t211521, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.3)}; invoke(t211519, NM(198), SITE(136641), t211520, uint32_t(4)); }); });
(void)({ const Value t211522 = P15_92039; ({ const Value t211523[] = {({ const Value t211524[] = {TX(10400)}; call(G.half2_4077, undefined, t211524, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t211522, NM(251), SITE(136642), t211523, uint32_t(4)); }); });
(void)({ const Value t211525 = P15_92039; ({ const Value t211526[] = {({ const Value t211527[] = {TX(10401)}; call(G.half2_4077, undefined, t211527, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1816), Value(0.12)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t211525, NM(251), SITE(136643), t211526, uint32_t(4)); }); });
(void)({ const Value t211528 = P15_92039; ({ const Value t211529[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t211528, NM(600), SITE(136644), t211529, uint32_t(4)); }); });
(void)({ const Value t211530 = P15_92039; ({ const Value t211531[] = {({ const Value t211532[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_4081, undefined, t211532, uint32_t(3)); }), TX(2555)}; invoke(t211530, NM(196), SITE(136645), t211531, uint32_t(2)); }); });
(void)({ const Value t211533 = P15_92039; ({ const Value t211534[] = {({ const Value t211535[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_4082, undefined, t211535, uint32_t(5)); }), TX(1477), Value(0.5)}; invoke(t211533, NM(196), SITE(136646), t211534, uint32_t(3)); }); });
(void)({ const Value t211536 = P15_92039; ({ const Value t211537[] = {TX(1475), ({ const Value t211538[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_4082, undefined, t211538, uint32_t(5)); }), TX(8930)}; invoke(t211536, NM(272), SITE(136647), t211537, uint32_t(3)); }); });
Value L3_92041 = TX(10402);
(void)({ const Value t211539 = P15_92039; ({ const Value t211540[] = {({ const Value t211541[] = {TX(10403)}; call(G.shut_4079, undefined, t211541, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t211539, NM(121), SITE(136648), t211540, uint32_t(3)); }); });
(void)({ const Value t211542 = P15_92039; ({ const Value t211543[] = {TX(46), ({ const Value t211544[] = {L3_92041}; call(G.shut_4079, undefined, t211544, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t211542, NM(272), SITE(136649), t211543, uint32_t(3)); }); });
(void)({ const Value t211545 = P15_92039; ({ const Value t211546[] = {TX(1905), ({ const Value t211547[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_4081, undefined, t211547, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t211545, NM(272), SITE(136650), t211546, uint32_t(3)); }); });
(void)({ const Value t211548 = P15_92039; ({ const Value t211549[] = {TX(2569), ({ const Value t211550[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_4081, undefined, t211550, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t211548, NM(272), SITE(136651), t211549, uint32_t(3)); }); });
(void)({ const Value t211551 = P15_92039; ({ const Value t211552[] = {({ const Value t211553[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_4081, undefined, t211553, uint32_t(4)); }), Value(0.5), TX(1477), Value(0.5)}; invoke(t211551, NM(1855), SITE(136652), t211552, uint32_t(4)); }); });
(void)({ const Value t211554 = P15_92039; ({ const Value t211555[] = {({ const Value t211556[] = {L3_92041}; call(G.shut_4079, undefined, t211556, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t211554, NM(1856), SITE(136653), t211555, uint32_t(4)); }); });
(void)({ const Value t211557 = P15_92039; ({ const Value t211558[] = {({ const Value t211559[] = {TX(10404)}; call(G.shut_4079, undefined, t211559, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t211557, NM(121), SITE(136654), t211558, uint32_t(2)); }); });
(void)({ const Value t211560 = P15_92039; ({ const Value t211561[] = {({ const Value t211562[] = {TX(10405)}; call(G.shut_4079, undefined, t211562, uint32_t(1)); }), TX(1477)}; invoke(t211560, NM(196), SITE(136655), t211561, uint32_t(2)); }); });
(void)({ const Value t211563 = P15_92039; ({ const Value t211564[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t211563, NM(772), SITE(136656), t211564, uint32_t(5)); }); });
(void)({ const Value t211565 = P15_92039; ({ const Value t211566[] = {({ const Value t211567[] = {TX(10406)}; call(G.run4_4080, undefined, t211567, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.75)}; invoke(t211565, NM(1855), SITE(136657), t211566, uint32_t(4)); }); });
(void)({ const Value t211568 = P15_92039; ({ const Value t211569[] = {({ const Value t211570[] = {TX(10407)}; call(G.run4_4080, undefined, t211570, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t211568, NM(1855), SITE(136658), t211569, uint32_t(4)); }); });
return undefined;
}
// rear 127060
Value w15586(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92137 = c[0]; 
(void)({ const Value t213046 = P15_92137; ({ const Value t213047[] = {({ const Value t213048[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4082, undefined, t213048, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t213046, NM(251), SITE(137143), t213047, uint32_t(4)); }); });
(void)({ const Value t213049 = P15_92137; ({ const Value t213050[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t213049, NM(568), SITE(137144), t213050, uint32_t(3)); }); });
(void)({ const Value t213051 = P15_92137; ({ const Value t213052[] = {({ const Value t213053[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4082, undefined, t213053, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t213051, NM(251), SITE(137145), t213052, uint32_t(4)); }); });
(void)({ const Value t213054 = P15_92137; ({ const Value t213055[] = {({ const Value t213056[] = {TX(10729)}; call(G.shut_4079, undefined, t213056, uint32_t(1)); }), TX(2576)}; invoke(t213054, NM(196), SITE(137146), t213055, uint32_t(2)); }); });
(void)({ const Value t213057 = P15_92137; ({ const Value t213058[] = {({ const Value t213059[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_4081, undefined, t213059, uint32_t(4)); }), TX(1477)}; invoke(t213057, NM(196), SITE(137147), t213058, uint32_t(2)); }); });
Value b_92138 = ({ const Value t213060[] = {TX(10730)}; call(G.half2_4077, undefined, t213060, uint32_t(1)); });
(void)({ const Value t213061[] = {P15_92137, b_92138, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4084, undefined, t213061, uint32_t(6)); });
(void)({ const Value t213062 = P15_92137; ({ const Value t213063[] = {({ const Value t213064[] = {TX(10731)}; call(G.half2_4077, undefined, t213064, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.25), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t213062, NM(251), SITE(137148), t213063, uint32_t(4)); }); });
(void)({ const Value t213065 = P15_92137; ({ const Value t213066[] = {({ const Value t213067[] = {TX(10732)}; call(G.arch2_4078, undefined, t213067, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.55)}; invoke(t213065, NM(198), SITE(137149), t213066, uint32_t(4)); }); });
(void)({ const Value t213068 = P15_92137; ({ const Value t213069[] = {({ const Value t213070[] = {TX(10733)}; call(G.arch2_4078, undefined, t213070, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t213068, NM(198), SITE(137150), t213069, uint32_t(4)); }); });
(void)({ const Value t213071[] = {P15_92137, ({ const Value t213072[] = {TX(10734)}; call(G.half2_4077, undefined, t213072, uint32_t(1)); }), ({ const Value t213073[] = {TX(10735)}; call(G.half2_4077, undefined, t213073, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4086, undefined, t213071, uint32_t(5)); });
(void)({ const Value t213074 = P15_92137; ({ const Value t213075[] = {({ const Value t213076[] = {TX(10736)}; call(G.shut_4079, undefined, t213076, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t213074, NM(121), SITE(137151), t213075, uint32_t(3)); }); });
(void)({ const Value t213077 = P15_92137; ({ const Value t213078[] = {({ const Value t213079[] = {TX(10737)}; call(G.shut_4079, undefined, t213079, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.8)}; invoke(t213077, NM(198), SITE(137152), t213078, uint32_t(4)); }); });
(void)({ const Value t213080 = P15_92137; ({ const Value t213081[] = {({ const Value t213082[] = {TX(10738)}; call(G.arch2_4078, undefined, t213082, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t213080, NM(198), SITE(137153), t213081, uint32_t(4)); }); });
(void)({ const Value t213083 = P15_92137; ({ const Value t213084[] = {({ const Value t213085[] = {TX(10739)}; call(G.half2_4077, undefined, t213085, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t213083, NM(251), SITE(137154), t213084, uint32_t(4)); }); });
(void)({ const Value t213086 = P15_92137; ({ const Value t213087[] = {({ const Value t213088[] = {TX(10740)}; call(G.run4_4080, undefined, t213088, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t213086, NM(1855), SITE(137155), t213087, uint32_t(4)); }); });
(void)({ const Value t213089 = P15_92137; ({ const Value t213090[] = {({ const Value t213091[] = {TX(10741)}; call(G.half2_4077, undefined, t213091, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1816), Value(0.35)})})}; invoke(t213089, NM(251), SITE(137156), t213090, uint32_t(4)); }); });
(void)({ const Value t213092 = P15_92137; ({ const Value t213093[] = {({ const Value t213094[] = {TX(10742)}; call(G.arch2_4078, undefined, t213094, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t213092, NM(198), SITE(137157), t213093, uint32_t(4)); }); });
(void)({ const Value t213095 = P15_92137; ({ const Value t213096[] = {({ const Value t213097[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_4081, undefined, t213097, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t213095, NM(251), SITE(137158), t213096, uint32_t(4)); }); });
(void)({ const Value t213098 = P15_92137; ({ const Value t213099[] = {({ const Value t213100[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_4081, undefined, t213100, uint32_t(3)); }), TX(1477)}; invoke(t213098, NM(196), SITE(137159), t213099, uint32_t(2)); }); });
(void)({ const Value t213101 = P15_92137; ({ const Value t213102[] = {({ const Value t213103[] = {TX(10743)}; call(G.shut_4079, undefined, t213103, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213101, NM(121), SITE(137160), t213102, uint32_t(2)); }); });
(void)({ const Value t213104 = P15_92137; ({ const Value t213105[] = {({ const Value t213106[] = {TX(10744)}; call(G.shut_4079, undefined, t213106, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t213104, NM(1856), SITE(137161), t213105, uint32_t(4)); }); });
(void)({ const Value t213107 = P15_92137; ({ const Value t213108[] = {TX(1905), ({ const Value t213109[] = {TX(10745)}; call(G.shut_4079, undefined, t213109, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t213107, NM(272), SITE(137162), t213108, uint32_t(3)); }); });
(void)({ const Value t213110 = P15_92137; ({ const Value t213111[] = {TX(46), ({ const Value t213112[] = {TX(10746)}; call(G.shut_4079, undefined, t213112, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t213110, NM(272), SITE(137163), t213111, uint32_t(3)); }); });
(void)({ const Value t213113 = P15_92137; ({ const Value t213114[] = {TX(182), ({ const Value t213115[] = {TX(10747)}; call(G.shut_4079, undefined, t213115, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t213113, NM(272), SITE(137164), t213114, uint32_t(3)); }); });
(void)({ const Value t213116 = P15_92137; ({ const Value t213117[] = {({ const Value t213118[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4082, undefined, t213118, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t213116, NM(121), SITE(137165), t213117, uint32_t(3)); }); });
(void)({ const Value t213119 = P15_92137; ({ const Value t213120[] = {({ const Value t213121[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4082, undefined, t213121, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t213119, NM(121), SITE(137166), t213120, uint32_t(2)); }); });
(void)({ const Value t213122 = P15_92137; ({ const Value t213123[] = {({ const Value t213124[] = {TX(10748)}; call(G.shut_4079, undefined, t213124, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t213122, NM(1856), SITE(137167), t213123, uint32_t(4)); }); });
(void)({ const Value t213125 = P15_92137; ({ const Value t213126[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t213125, NM(600), SITE(137168), t213126, uint32_t(4)); }); });
(void)({ const Value t213127 = P15_92137; ({ const Value t213128[] = {({ const Value t213129[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4082, undefined, t213129, uint32_t(5)); }), TX(1477)}; invoke(t213127, NM(196), SITE(137169), t213128, uint32_t(2)); }); });
(void)({ const Value t213130 = P15_92137; ({ const Value t213131[] = {({ const Value t213132[] = {TX(10749)}; call(G.arch2_4078, undefined, t213132, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t213130, NM(198), SITE(137170), t213131, uint32_t(4)); }); });
Value u_92139 = ({ const Value t213133[] = {TX(10750)}; call(G.half2_4077, undefined, t213133, uint32_t(1)); });
(void)({ const Value t213134 = P15_92137; ({ const Value t213135[] = {u_92139, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t213134, NM(251), SITE(137171), t213135, uint32_t(4)); }); });
(void)({ const Value t213136 = P15_92137; ({ const Value t213137[] = {u_92139, Value(0.4), TX(1477), Value(0.7)}; invoke(t213136, NM(198), SITE(137172), t213137, uint32_t(4)); }); });
(void)({ const Value t213138 = P15_92137; ({ const Value t213139[] = {({ const Value t213140[] = {TX(10751)}; call(G.arch2_4078, undefined, t213140, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t213138, NM(198), SITE(137173), t213139, uint32_t(4)); }); });
(void)({ const Value t213141 = P15_92137; ({ const Value t213142[] = {({ const Value t213143[] = {TX(10752)}; call(G.run4_4080, undefined, t213143, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.65)}; invoke(t213141, NM(1855), SITE(137174), t213142, uint32_t(4)); }); });
return undefined;
}
// v 128251
Value f15638(double x_92423, double y_92424, double w_92425, double h4_92426, Value P15_92421) { Globals& G = *now_; 
(void)({ const Value t215292 = P15_92421; ({ const Value t215293[] = {({ const Value t215294[] = {Value(x_92423), Value(y_92424), Value(w_92425), Value(h4_92426), Value(1.0)}; call(G.box7_4131, undefined, t215294, uint32_t(5)); }), TX(1477)}; invoke(t215292, NM(196), SITE(137905), t215293, uint32_t(2)); }); });
{ double i_92427 = 1.0;
for (; (i_92427 < 5.0); (i_92427 = (i_92427 + 1.0))) {
(void)({ const Value t215296 = P15_92421; ({ const Value t215297[] = {glue({TX(1694), Value(((x_92423 - (w_92425 / 2.0)) + 1.0)), TX(1), Value(((y_92424 - (h4_92426 / 2.0)) + ((i_92427 * h4_92426) / 5.0))), TX(2547), Value(((x_92423 + (w_92425 / 2.0)) - 1.0)), TX(1), Value(((y_92424 - (h4_92426 / 2.0)) + ((i_92427 * h4_92426) / 5.0)))}), Value(0.5), TX(2577), Value(0.55)}; invoke(t215296, NM(198), SITE(137906), t215297, uint32_t(4)); }); });
} }
(void)({ const Value t215298 = P15_92421; ({ const Value t215299[] = {glue({TX(1694), Value(x_92423), TX(1), Value(((y_92424 - (h4_92426 / 2.0)) + 1.0)), TX(2552), Value((h4_92426 - 2.0))}), Value(0.5), TX(2577), Value(0.6)}; invoke(t215298, NM(198), SITE(137907), t215299, uint32_t(4)); }); });
return undefined;
}
// function 129622
Value w15690(const Call& c) { (void)c;     Value n3_92728 = c[0]; 
return Value(num(({ const Value t217580 = n3_92728; ({ const Value t217581[] = {Value(2.0)}; invoke(t217580, NM(189), SITE(138829), t217581, uint32_t(1)); }); })));
}
// hull5 129626
Value w15691(const Call& c) { Globals& G = *now_; (void)c;     Value p_92729 = c[0]; 
Value e_92730 = element(p_92729, (num(lengthOf(p_92729, SITE(138830))) - 1.0)); Value all6_92731 = ({ Arr* t217582 = array(2); spread(t217582, p_92729); spread(t217582, ({ const Value t217586 = ({ const Value t217585 = ({ const Value t217583 = p_92729; ({ const Value t217584[] = {Value(0.0), Value((-1.0))}; invoke(t217583, NM(226), SITE(138831), t217584, uint32_t(2)); }); }); invoke(t217585, NM(216), SITE(138832), nullptr, uint32_t(0)); }); ({ const Value t217587[] = {Value(function(w15692, "", 1, {}, 2))}; invoke(t217586, NM(16), SITE(138833), t217587, uint32_t(1)); }); })); Value{t217582}; });
if ((std::fabs(num(element(e_92730, 0.0))) > 0.01)) {
(void)({ const Value t217588 = all6_92731; ({ const Value t217589[] = {lengthOf(p_92729, SITE(138834)), Value(0.0), listed({Value((-num(element(e_92730, 0.0)))), element(e_92730, 1.0), element(e_92730, 2.0)})}; invoke(t217588, NM(333), SITE(138835), t217589, uint32_t(3)); }); });
}
Value s2_92732 = element(p_92729, 0.0);
return glue({TX(1694), element(s2_92732, 0.0), TX(1), element(s2_92732, 1.0), ({ const Value t217590[] = {all6_92731}; call(G.seg_4159, undefined, t217590, uint32_t(1)); }), TX(3739)});
}
// form 131391
Value w15773(const Call& c) { (void)c;     Value x_93174 = c[0]; Value y_93175 = c[1]; Value w_93176 = c[2]; Value h4_93177 = c[3]; 
double c2_93178 = (Jmin(num(w_93176), num(h4_93177)) * 0.24);
return glue({TX(1694), Value(((num(x_93174) - (num(w_93176) / 2.0)) + c2_93178)), TX(1), Value((num(y_93175) - (num(h4_93177) / 2.0))), TX(2551), Value((num(w_93176) - (2.0 * c2_93178))), TX(2597), Value(c2_93178), TX(1), Value(c2_93178), TX(2552), Value((num(h4_93177) - (2.0 * c2_93178))), TX(2597), Value((-c2_93178)), TX(1), Value(c2_93178), TX(2551), Value(((2.0 * c2_93178) - num(w_93176))), TX(2597), Value((-c2_93178)), TX(1), Value((-c2_93178)), TX(2552), Value(((2.0 * c2_93178) - num(h4_93177))), TX(2548)});
}
// bonnet 131610
Value w15788(const Call& c) { (void)c;     Value P15_93269 = c[0]; 
Value N8_93270 = TX(12285);
(void)({ const Value t220943 = P15_93269; ({ const Value t220944[] = {N8_93270, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.55), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t220943, NM(251), SITE(140140), t220944, uint32_t(4)); }); });
(void)({ const Value t220945 = P15_93269; ({ const Value t220946[] = {TX(12286), Value(0.4), TX(2550), Value(0.6)}; invoke(t220945, NM(198), SITE(140141), t220946, uint32_t(4)); }); });
(void)({ const Value t220947 = P15_93269; ({ const Value t220948[] = {TX(12287), Value(0.9), TX(1470), Value(0.3)}; invoke(t220947, NM(198), SITE(140142), t220948, uint32_t(4)); }); });
(void)({ const Value t220949 = P15_93269; ({ const Value t220950[] = {TX(12288), Value(0.4), TX(2550), Value(0.4)}; invoke(t220949, NM(198), SITE(140143), t220950, uint32_t(4)); }); });
for (Walk t220951(listed({Value(6.0), Value(46.0)})); t220951.next();) { Value x_93271 = t220951.now();
(void)({ const Value t220952 = P15_93269; ({ const Value t220953[] = {glue({TX(1694), Value((num(x_93271) - 6.0)), TX(12289), add(x_93271, Value(6.0)), TX(12289), add(x_93271, Value(7.0)), TX(12290), Value((num(x_93271) - 7.0)), TX(12291)}), TX(1477), Value(0.55)}; invoke(t220952, NM(196), SITE(140144), t220953, uint32_t(3)); }); });
}
(void)({ const Value t220954 = P15_93269; ({ const Value t220955[] = {TX(12292), Value(0.8), TX(2594), Value(0.9)}; invoke(t220954, NM(198), SITE(140145), t220955, uint32_t(4)); }); });
return undefined;
}
// function 133537
Value w15852(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93748 = c.fn->held_()[0];   
Value b_93749 = ({ const Value t224451[] = {TX(12979)}; call(G.shut_4079, undefined, t224451, uint32_t(1)); });
(void)({ const Value t224452 = P15_93748; ({ const Value t224453[] = {b_93749, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1470)}), listed({Value(0.6), TX(1499)}), listed({Value(1.0), TX(1409)})})}; invoke(t224452, NM(251), SITE(141470), t224453, uint32_t(4)); }); });
(void)({ const Value t224454 = P15_93748; ({ const Value t224455[] = {({ const Value t224456[] = {TX(12980)}; call(G.run4_4080, undefined, t224456, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t224454, NM(198), SITE(141471), t224455, uint32_t(4)); }); });
(void)({ const Value t224457 = P15_93748; ({ const Value t224458[] = {({ const Value t224459[] = {TX(12981)}; call(G.run4_4080, undefined, t224459, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t224457, NM(198), SITE(141472), t224458, uint32_t(4)); }); });
(void)({ const Value t224460 = P15_93748; ({ const Value t224461[] = {({ const Value t224462[] = {TX(12982)}; call(G.run4_4080, undefined, t224462, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t224460, NM(198), SITE(141473), t224461, uint32_t(4)); }); });
return undefined;
}
// function 134361
Value w15886(const Call& c) { (void)c;     Value v_93950 = c[0]; 
return ({ const Value t226120 = ({ const Value t226118 = Value(Jround(num(v_93950))); ({ const Value t226119[] = {Value(16.0)}; invoke(t226118, NM(1014), SITE(142032), t226119, uint32_t(1)); }); }); ({ const Value t226121[] = {Value(2.0), TX(10)}; invoke(t226120, NM(1015), SITE(142033), t226121, uint32_t(2)); }); });
}
// stamp 136735
Value w16151(const Call& c) { (void)c;   Box* L3_95205 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value K_95209 = c[0]; 
(void)(L3_95205->v = get(K_95209, NM(186), SITE(143867)));
return K_95209;
}
// constructor 137032
Value w16181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_95432 = c[0]; 
(void)({ const Value t230073 = gl_95432; set(self, NM(327), t230073, SITE(144194)); t230073; });
(void)({ const Value t230074 = null; set(self, NM(147), t230074, SITE(144195)); t230074; });
(void)({ const Value t230075 = TX(2); set(self, NM(208), t230075, SITE(144196)); t230075; });
(void)({ const double t230076 = 0.0; set(self, NM(140), Value(t230076), SITE(144197)); t230076; });
(void)({ const double t230077 = 0.0; set(self, NM(1925), Value(t230077), SITE(144198)); t230077; });
(void)({ const Value t230079 = ({ const Value t230078[] = {Value((30.0 * G.MOST14_4329))}; construct(global(NM(528), SITE(144199)), t230078, uint32_t(1)); }); set(self, NM(232), t230079, SITE(144200)); t230079; });
(void)({ const Value t230080 = null; set(self, NM(154), t230080, SITE(144201)); t230080; });
return self;
}
// stamp 138928
Value w16305(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_96201 = c[0]; 
(void)({ const Value t232179 = ({ const Value t232178[] = {get(self, NM(4), SITE(146043))}; call(G.heavenOf_1624, undefined, t232178, uint32_t(1)); }); ({ const Value t232180[] = {K_96201}; invoke(t232179, NM(1215), SITE(146044), t232180, uint32_t(1)); }); });
return K_96201;
}
// door 140356
Value w16465(const Call& c) { (void)c;     Value D10_97115 = c[0]; 
(void)({ const Value t234766 = D10_97115; ({ const Value t234767[] = {TX(13618), Value(0.5), TX(1477), Value(0.7)}; invoke(t234766, NM(198), SITE(148056), t234767, uint32_t(4)); }); });
(void)({ const Value t234768 = D10_97115; ({ const Value t234769[] = {TX(13619), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t234768, NM(196), SITE(148057), t234769, uint32_t(2)); }); });
(void)({ const Value t234770 = D10_97115; ({ const Value t234771[] = {TX(13619), Value(0.4), TX(1477), Value(0.7)}; invoke(t234770, NM(47), SITE(148058), t234771, uint32_t(4)); }); });
(void)({ const Value t234772 = D10_97115; ({ const Value t234773[] = {({ const Value t234774 = D10_97115; ({ const Value t234775[] = {Value(17.0), Value(10.0), Value(31.0), Value(16.0), Value(2.4)}; invoke(t234774, NM(107), SITE(148059), t234775, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t234772, NM(196), SITE(148060), t234773, uint32_t(2)); }); });
(void)({ const Value t234776 = D10_97115; ({ const Value t234777[] = {TX(13620), listed({listed({Value(0.0), listed({Value(60.0), Value(64.0), Value(67.0)})}), listed({Value(1.0), listed({Value(122.0), Value(127.0), Value(131.0)})})}), Value(1.5)}; invoke(t234776, NM(251), SITE(148061), t234777, uint32_t(3)); }); });
(void)({ const Value t234778 = D10_97115; ({ const Value t234779[] = {TX(13621), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0), Value(4.0)}; invoke(t234778, NM(196), SITE(148062), t234779, uint32_t(4)); }); });
(void)({ const Value t234780 = D10_97115; ({ const Value t234781[] = {TX(13622), Value(0.5), listed({Value(118.0), Value(123.0), Value(127.0)}), Value(0.5), Value(4.0)}; invoke(t234780, NM(198), SITE(148063), t234781, uint32_t(5)); }); });
(void)({ const Value t234782 = D10_97115; ({ const Value t234783[] = {({ const Value t234784 = D10_97115; ({ const Value t234785[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t234784, NM(15), SITE(148064), t234785, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t234782, NM(196), SITE(148065), t234783, uint32_t(2)); }); });
(void)({ const Value t234786 = D10_97115; ({ const Value t234787[] = {({ const Value t234788 = D10_97115; ({ const Value t234789[] = {Value(8.0), Value(34.0), Value(7.0)}; invoke(t234788, NM(15), SITE(148066), t234789, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.35)}; invoke(t234786, NM(47), SITE(148067), t234787, uint32_t(4)); }); });
return undefined;
}
// door 141440
Value w16530(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97326 = c[0]; 
Value I2_97327 = TX(13813);
(void)({ const Value t236104 = D10_97326; ({ const Value t236105[] = {I2_97327, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t236104, NM(196), SITE(148685), t236105, uint32_t(2)); }); });
(void)({ const Value t236106 = D10_97326; ({ const Value t236107[] = {I2_97327, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t236106, NM(47), SITE(148686), t236107, uint32_t(4)); }); });
(void)({ const Value t236108 = D10_97326; ({ const Value t236109[] = {({ const Value t236110 = D10_97326; ({ const Value t236111[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t236110, NM(107), SITE(148687), t236111, uint32_t(5)); }); }), TX(1477)}; invoke(t236108, NM(196), SITE(148688), t236109, uint32_t(2)); }); });
(void)({ const Value t236112 = D10_97326; ({ const Value t236113[] = {({ const Value t236114 = D10_97326; ({ const Value t236115[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t236114, NM(107), SITE(148689), t236115, uint32_t(5)); }); }), TX(2594), Value(0.85), Value(1.0)}; invoke(t236112, NM(196), SITE(148690), t236113, uint32_t(4)); }); });
(void)({ const Value t236116 = D10_97326; ({ const Value t236117[] = {TX(13814), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t236116, NM(196), SITE(148691), t236117, uint32_t(4)); }); });
for (Walk t236118(listed({Value(34.0), Value(40.0), Value(46.0)})); t236118.next();) { Value b_97328 = t236118.now();
(void)({ const Value t236119 = D10_97326; ({ const Value t236120[] = {({ const Value t236121 = D10_97326; ({ const Value t236122[] = {b_97328, Value(31.4), add(b_97328, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t236121, NM(107), SITE(148692), t236122, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t236119, NM(196), SITE(148693), t236120, uint32_t(4)); }); });
}
(void)({ const Value t236123 = D10_97326; ({ const Value t236124[] = {TX(13815), Value(0.4), TX(1477), Value(0.7)}; invoke(t236123, NM(198), SITE(148694), t236124, uint32_t(4)); }); });
(void)({ const Value t236125[] = {D10_97326, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4469, undefined, t236125, uint32_t(4)); });
return undefined;
}
// function 141465
Value w16532(const Call& c) { (void)c;   Box* u_97333 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t236159 = listOf(c[0]); Value a2_97334 = element(t236159, 0.0); Value b_97335 = element(t236159, 1.0); 
return listed({add(u_97333->v, a2_97334), add(Value(((-28.0) - ((num(u_97333->v) - 46.0) * 0.12))), b_97335)});
}
// function 141964
Value w16582(const Call& c) { (void)c;   const Value cx_97537 = c.fn->held_()[0]; Box* q2_97501 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double cy_97538 = num(c.fn->held_()[2]);  Value X_97555 = c[0]; 
return listed({add(cx_97537, Value((num(X_97555) * num(get(q2_97501->v, NM(158), SITE(149432)))))), Value(cy_97538), Value((10.0 * num(get(q2_97501->v, NM(158), SITE(149433)))))});
}
// thumb 142756
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value o_97873 = c[0]; Value u_97874 = c[1]; 
(void)({ const Value t237474[] = {o_97873, Value(G.STAND2_4551), Value((-1.0)), Value((-3.0)), TX(807), TX(2153)}; call(G.pose2_4567, undefined, t237474, uint32_t(6)); });
Value s2_97875 = ({ const Value t237475[] = {Value((num(u_97874) * 4.0))}; call(G.ease9_4531, undefined, t237475, uint32_t(1)); });
(void)({ const Value t237477 = ({ const Value t237476[] = {Value(0.05), Value(0.5), s2_97875}; call(G.mix13_4530, undefined, t237476, uint32_t(3)); }); put(o_97873, Value(11.0), t237477); t237477; });
(void)({ const Value t237479 = ({ const Value t237478[] = {Value((-0.62)), Value(0.04), s2_97875}; call(G.mix13_4530, undefined, t237478, uint32_t(3)); }); put(o_97873, Value(12.0), t237479); t237479; });
return undefined;
}
// pat 142827
Value w16670(const Call& c) { Globals& G = *now_; (void)c;     Value o_97907 = c[0]; Value u_97908 = c[1]; 
(void)({ const Value t237549[] = {o_97907, Value(G.STAND2_4551), Value(3.0), Value(14.0), TX(2153), TX(2788)}; call(G.pose2_4567, undefined, t237549, uint32_t(6)); });
(void)({ const double t237550 = 0.36; put(o_97907, Value(11.0), Value(t237550)); t237550; });
(void)({ const double t237552 = ((-0.12) + ({ double t237551 = (0.06 * std::fabs(std::sin(((num(u_97908) * G.TAU63_4524) * 1.3)))); (t237551 * (less(u_97908, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_97907, Value(12.0), Value(t237552)); t237552; });
return undefined;
}
// dot3 146724
Value f16942(Value m3_99760, Value y_99761, Value c2_99762, Value big3_99763, Value x_99736, double P15_99745, Value FIN_99740, Value end_99739, double W9_99746) { 
double p_99764 = f16939(m3_99760, P15_99745, FIN_99740, end_99739, W9_99746);
(void)({ const Value t243262 = c2_99762; set(x_99736, NM(25), t243262, SITE(154933)); t243262; });
(void)({ const Value t243263 = x_99736; ({ const Value t243264[] = {Value(f16939(Value(0.0), P15_99745, FIN_99740, end_99739, W9_99746)), Value((num(y_99761) - (truthy(big3_99763) ? 0.5 : 0.0))), Value((p_99764 - f16939(Value(0.0), P15_99745, FIN_99740, end_99739, W9_99746))), Value((truthy(big3_99763) ? 3.0 : 2.0))}; invoke(t243263, NM(44), SITE(154934), t243264, uint32_t(4)); }); });
double q2_99765 = (truthy(big3_99763) ? 1.35 : 1.1);
(void)({ const Value t243265 = x_99736; invoke(t243265, NM(174), SITE(154935), nullptr, uint32_t(0)); });
(void)({ const Value t243266 = x_99736; ({ const Value t243267[] = {Value((p_99764 + (6.0 * q2_99765))), add(y_99761, Value(0.7))}; invoke(t243266, NM(181), SITE(154936), t243267, uint32_t(2)); }); });
(void)({ const Value t243268 = x_99736; ({ const Value t243269[] = {Value((p_99764 - (5.0 * q2_99765))), Value((num(add(y_99761, Value(0.7))) - (4.5 * q2_99765)))}; invoke(t243268, NM(180), SITE(154937), t243269, uint32_t(2)); }); });
(void)({ const Value t243270 = x_99736; ({ const Value t243271[] = {Value((p_99764 - (5.0 * q2_99765))), add(add(y_99761, Value(0.7)), Value((4.5 * q2_99765)))}; invoke(t243270, NM(180), SITE(154938), t243271, uint32_t(2)); }); });
(void)({ const Value t243272 = x_99736; invoke(t243272, NM(176), SITE(154939), nullptr, uint32_t(0)); });
return undefined;
}
// fresh 147756
Value w17066(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t244156 = made(SHAPE(2320), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(147), SITE(155840)), get(self, NM(147), SITE(155841))}); set(self, NM(966), t244156, SITE(155842)); t244156; });
(void)({ const double t244157 = G.READY2_4690; set(self, NM(2698), Value(t244157), SITE(155843)); t244157; });
return undefined;
}
// moods 148303
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100171 = c[0]; Value dt_100172 = c[1]; Value ph_100173 = c[2]; 

(void)({ const Value t244853 = ({ Value t244851 = get(self, NM(3658), SITE(156484)); double t244852 = (0.15 + (0.15 * num(get(self, NM(3670), SITE(156485))))); f17102(t244851, t244852, (equal(ph_100173, Value(G.RUN4_4692)) ? 14.0 : 7.0), dt_100172); }); set(self, NM(3658), t244853, SITE(156486)); t244853; });
if (truthy(({ const Value t244855 = ({ const Value t244854 = get(self, NM(3659), SITE(156487)); !truthy(t244854) ? t244854 : Value(!equal(ph_100173, Value(G.TREE3_4691))); }); !truthy(t244855) ? t244855 : Value(!equal(ph_100173, Value(G.READY2_4690))); }))) {
(void)({ const double t244856 = 0.0; set(self, NM(3659), Value(t244856), SITE(156488)); t244856; });
}
if (truthy(({ const Value t244860 = ({ const Value t244857 = get(self, NM(3659), SITE(156489)); !truthy(t244857) ? t244857 : Value(equal(ph_100173, Value(G.READY2_4690))); }); !truthy(t244860) ? t244860 : Value((({ Value t244859 = get(self, NM(147), SITE(156490)); (num(t244859) - num(({ const Value t244858 = get(self, NM(3671), SITE(156491)); truthy(t244858) ? t244858 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t244861 = 0.0; set(self, NM(3659), Value(t244861), SITE(156492)); t244861; });
}
if (truthy(get(self, NM(2201), SITE(156493)))) {
{
(void)({ const Value t244863 = add(({ const Value t244862 = get(self, NM(3660), SITE(156494)); truthy(t244862) ? t244862 : Value(0.0); }), dt_100172); set(self, NM(3660), t244863, SITE(156495)); t244863; });
(void)({ const Value t244864 = self; const Value t244866 = get(t244864, NM(1470), SITE(156496)); const double t244867 = (num(t244866) - num(dt_100172)); set(t244864, NM(1470), Value(t244867), SITE(156497)); t244867; });
if (less(get(self, NM(1470), SITE(156498)), Value(0.0), 2)) {
(void)({ const double t244869 = Jmax(0.0, ({ Value t244868 = get(self, NM(2201), SITE(156499)); (num(t244868) - (num(dt_100172) / 5.0)); })); set(self, NM(2201), Value(t244869), SITE(156500)); t244869; });
}
}
}
return undefined;
}
// play 148326
Value w17106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pri_100186 = c[0]; Value g_100187 = c[1]; Value t244883 = c[2]; if (t244883.undef()) t244883 = Value(object()); const Value t244884 = t244883; needObject(t244884); Value t244885 = get(t244884, NM(581), SITE(156510)); if (t244885.undef()) t244885 = Value(0.3); Value q2_100188 = t244885; Value t244886 = get(t244884, NM(881), SITE(156511)); if (t244886.undef()) t244886 = Value(0.0); Value wait_100189 = t244886; Value t244887 = get(t244884, NM(2660), SITE(156512)); if (t244887.undef()) t244887 = Value(false); Value soon2_100190 = t244887; Value t244888 = get(t244884, NM(3471), SITE(156513)); if (t244888.undef()) t244888 = Value(0.0); Value layers_100191 = t244888; Value t244889 = get(t244884, NM(87), SITE(156514)); if (t244889.undef()) t244889 = Value(false); Value small11_100192 = t244889; Value t244890 = get(t244884, NM(629), SITE(156515)); if (t244890.undef()) t244890 = Value(false); Value one9_100193 = t244890; Value t244891 = get(t244884, NM(3673), SITE(156516)); if (t244891.undef()) t244891 = Value(false); Value inHush_100194 = t244891; 
Value S37_100195 = ({ const Value t244892 = get(self, NM(3655), SITE(156517)); truthy(t244892) ? t244892 : Value(1.0); }); Value ask2_100196 = ({ const Value t244893 = listed({g_100187}); invoke(t244893, NM(667), SITE(156518), nullptr, uint32_t(0)); }); Value may_100197 = ({ const Value t244894 = ask2_100196; ({ const Value t244895[] = {Value(function(w17107, "", 1, {pri_100186, self}, 2))}; invoke(t244894, NM(52), SITE(156519), t244895, uint32_t(1)); }); });
(void)(g_100187 = ({ const Value t244898 = element(may_100197, double(i32(({ Value t244897 = ({ const Value t244896 = self; invoke(t244896, NM(1295), SITE(156520), nullptr, uint32_t(0)); }); (num(t244897) * num(lengthOf(may_100197, SITE(156521)))); })) | i32(0.0))); !t244898.none() ? t244898 : element(ask2_100196, 0.0); }));
Value c2_100198 = null; Value many4_100199 = undefined; Value want_100200 = undefined;
for (Walk t244899(({ const Value t244900[] = {(truthy(element(({ Value t244905 = G.KIND12_4698; element(t244905, g_100187); }), 4.0)) ? may_100197 : ({ Arr* t244901 = array(5); t244901->push(g_100187); spread(t244901, may_100197); t244901->push(({ Value t244902 = G.INSTEAD_4699; element(t244902, g_100187); })); t244901->push(({ const bool t244903 = less(pri_100186, Value(1.0), 1); !t244903 ? Value(t244903) : TX(14095); })); t244901->push(({ const bool t244904 = less(pri_100186, Value(1.0), 1); !t244904 ? Value(t244904) : TX(1030); })); Value{t244901}; }))}; construct(global(NM(472), SITE(156522)), t244900, uint32_t(1)); })); t244899.next();) { Value k_100205 = t244899.now();
{
if ((!truthy(k_100205) || !truthy(({ const Value t244906 = self; ({ const Value t244907[] = {k_100205, pri_100186}; invoke(t244906, NM(1622), SITE(156523), t244907, uint32_t(2)); }); })))) {
continue;
}
if (((less(pri_100186, Value(2.0), 1) && equal(k_100205, TX(1030))) && equal(element(ask2_100196, 0.0), TX(1042)))) {
continue;
}
(void)(g_100187 = k_100205);
(void)(many4_100199 = element(({ Value t244908 = G.KIND12_4698; element(t244908, g_100187); }), 3.0));
(void)(want_100200 = (!truthy(many4_100199) ? Value(0.0) : (truthy(({ const Value t244911 = one9_100193; truthy(t244911) ? t244911 : small11_100192; })) ? Value(1.0) : ({ const Value t244909[] = {Value(({ Value t244910 = add(S37_100195, Value(less(q2_100188, Value(0.62), 1))); (num(t244910) - double(less(q2_100188, Value(0.25), 0))); })), Value(1.0), Value(4.0)}; call(G.lim2_4706, undefined, t244909, uint32_t(3)); }))));
if (truthy((c2_100198 = ({ const Value t244912 = self; ({ const Value t244913[] = {g_100187, want_100200, many4_100199, (truthy(one9_100193) ? Value(1.0) : add(S37_100195, Value(1.0)))}; invoke(t244912, NM(946), SITE(156524), t244913, uint32_t(4)); }); })))) {
break;
}
}
}
if (((!truthy(c2_100198) && less(pri_100186, Value(2.0), 1)) && equal(element(ask2_100196, 0.0), TX(1042)))) {
(void)(c2_100198 = ({ const Value t244914 = self; ({ const Value t244915[] = {(g_100187 = TX(1042)), Value(0.0), (many4_100199 = Value(1.0)), Value(1.0)}; invoke(t244914, NM(946), SITE(156525), t244915, uint32_t(4)); }); }));
}
if (truthy(({ const bool t244918 = (!truthy(c2_100198) && less(pri_100186, Value(2.0), 1)); !t244918 ? Value(t244918) : ({ const Value t244916 = ask2_100196; ({ const Value t244917[] = {TX(1030)}; invoke(t244916, NM(292), SITE(156526), t244917, uint32_t(1)); }); }); }))) {
{
Value l_100206 = ({ Value t244920; t244920 = ({ const Value t244923 = ({ const Value t244921 = get(get(self, NM(1531), SITE(156527)), NM(3534), SITE(156528)); if (t244921.none()) goto L244919; ({ const Value t244922[] = {Value(function(w17108, "", 1, {S37_100195, self}, 2))}; invoke(t244921, NM(52), SITE(156529), t244922, uint32_t(1)); }); }); ({ const Value t244924[] = {Value(function(w17109, "", 2, {self}, 2))}; invoke(t244923, NM(67), SITE(156530), t244924, uint32_t(1)); }); }); L244919: t244920; });
if (truthy(({ Value t244926; t244926 = ({ const Value t244927 = l_100206; if (t244927.none()) goto L244925; lengthOf(t244927, SITE(156531)); }); L244925: t244926; }))) {
{
(void)(c2_100198 = element(l_100206, 0.0));
(void)(g_100187 = TX(1030));
(void)(many4_100199 = Value(1.0));
(void)(want_100200 = get(c2_100198, NM(192), SITE(156532)));
(void)({ Value t244929 = get(self, NM(2940), SITE(156534)); Value t244930 = get(c2_100198, NM(49), SITE(156535)); ({ const Value t244928 = get(self, NM(351), SITE(156533)); put(t244929, t244930, t244928); t244928; }); });
}
}
}
}
if (!truthy(c2_100198)) {
return ({ Value t244932; t244932 = ({ const Value t244933 = self; const Value t244934 = get(t244933, NM(1977), SITE(156536)); if (t244934.none()) goto L244931; ({ const Value t244935[] = {made(SHAPE(2332), {get(self, NM(147), SITE(156537)), get(self, NM(351), SITE(156538)), ({ const Value t244936 = ask2_100196; ({ const Value t244937[] = {TX(1451)}; invoke(t244936, NM(17), SITE(156539), t244937, uint32_t(1)); }); }), pri_100186})}; call(t244934, t244933, t244935, uint32_t(1)); }); }); L244931: t244932; });
}
Value late3_100201 = add(wait_100189, Value((truthy(soon2_100190) ? (0.2 + (0.15 * num(({ const Value t244938 = self; invoke(t244938, NM(1295), SITE(156540), nullptr, uint32_t(0)); })))) : (0.2 + (0.6 * Jpow(num(({ const Value t244939 = self; invoke(t244939, NM(1295), SITE(156541), nullptr, uint32_t(0)); })), 1.4))))));
(void)({ const Value t244940 = self; ({ const Value t244941[] = {c2_100198, pri_100186, late3_100201, q2_100188, ({ Obj* t244942 = object(3); t244942->put(NM(3673), inHush_100194); copyInto(t244942, ({ const Value t244946 = element(({ Value t244943 = G.KIND12_4698; element(t244943, g_100187); }), 4.0); !truthy(t244946) ? t244946 : ({ const Value t244944 = self; ({ const Value t244945[] = {c2_100198}; invoke(t244944, NM(987), SITE(156542), t244945, uint32_t(1)); }); }); })); copyInto(t244942, ({ const bool t244951 = !truthy(element(({ Value t244947 = G.KIND12_4698; element(t244947, g_100187); }), 4.0)); !t244951 ? Value(t244951) : made(SHAPE(344), {Value((truthy(({ const bool t244950 = !truthy(many4_100199); t244950 ? Value(t244950) : small11_100192; })) ? (0.4 + (0.6 * num(({ const Value t244948 = self; invoke(t244948, NM(1295), SITE(156543), nullptr, uint32_t(0)); })))) : (0.25 + (0.35 * num(({ const Value t244949 = self; invoke(t244949, NM(1295), SITE(156544), nullptr, uint32_t(0)); }))))))}); })); Value{t244942}; })}; invoke(t244940, NM(3698), SITE(156545), t244941, uint32_t(5)); }); });
if (truthy(({ const Value t244953 = ({ const bool t244952 = !truthy(many4_100199); t244952 ? Value(t244952) : small11_100192; }); truthy(t244953) ? t244953 : one9_100193; }))) {
return undefined;
}
double more7_100202 = Jmin(2.0, num(({ Value t244955 = add(layers_100191, Value(((({ Value t244954 = want_100200; (num(t244954) - num(get(c2_100198, NM(192), SITE(156546)))); }) > 1.0) ? 1.0 : 0.0))); add(t244955, Value(((less(q2_100188, Value(0.8), 1) && less(S37_100195, Value(2.0), 1)) ? 1.0 : 0.0))); })));
double side7_100203 = Jsign(num(({ const Value t244957 = get(({ Value t244956 = get(self, NM(463), SITE(156547)); element(t244956, (num(lengthOf(get(self, NM(463), SITE(156548)), SITE(156549))) - 1.0)); }), NM(770), SITE(156550)); truthy(t244957) ? t244957 : Value(1.0); })));
{ double i_100210 = 0.0;
for (; (i_100210 < more7_100202); (i_100210 = (i_100210 + 1.0))) {
{
Value d_100211 = ({ const Value t244959 = self; ({ const Value t244960[] = {g_100187, want_100200, many4_100199}; invoke(t244959, NM(946), SITE(156551), t244960, uint32_t(3)); }); });
if (!truthy(d_100211)) {
break;
}
(void)(side7_100203 = (-side7_100203));
(void)({ const Value t244961 = self; ({ const Value t244962[] = {d_100211, pri_100186, ({ Value t244964 = add(late3_100201, Value(0.12)); add(t244964, Value((0.4 * num(({ const Value t244963 = self; invoke(t244963, NM(1295), SITE(156552), nullptr, uint32_t(0)); }))))); }), q2_100188, made(SHAPE(2333), {Value((0.4 + (0.4 * num(({ const Value t244965 = self; invoke(t244965, NM(1295), SITE(156553), nullptr, uint32_t(0)); }))))), Value(({ double t244967 = side7_100203; (t244967 * (0.3 + (0.5 * num(({ const Value t244966 = self; invoke(t244966, NM(1295), SITE(156554), nullptr, uint32_t(0)); }))))); })), Value((-4.0)), Value(true)})}; invoke(t244961, NM(3698), SITE(156555), t244962, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 148398
Value w17123(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_100256 = c[0]; 
return Value(((num(get(self, NM(147), SITE(156767))) - num(t_100256)) < 60.0));
}
// function 148765
Value w17183(const Call& c) { (void)c;     Value e_100413 = c[0]; 
return Value((({ double t245742 = ({ Value t245739 = ({ Value t245737 = ({ Value t245733 = ({ const Value t245729 = e_100413; ({ const Value t245730[] = {TX(56)}; invoke(t245729, NM(53), SITE(157296), t245730, uint32_t(1)); }); }); add(t245733, Value((0.6 * num(({ const Value t245731 = e_100413; ({ const Value t245732[] = {Value(700.0)}; invoke(t245731, NM(212), SITE(157297), t245732, uint32_t(1)); }); }))))); }); add(t245737, Value(({ double t245736 = (0.4 * num(({ const Value t245734 = e_100413; ({ const Value t245735[] = {TX(1811)}; invoke(t245734, NM(53), SITE(157298), t245735, uint32_t(1)); }); }))); (t245736 * double(equal(get(e_100413, NM(78), SITE(157299)), TX(42)))); }))); }); (num(t245739) * ({ double t245738 = (num(get(e_100413, NM(3739), SITE(157300))) * 1.6); (t245738 + (0.5 * num(get(e_100413, NM(278), SITE(157301))))); })); }); (t245742 * num(({ const Value t245740 = e_100413; ({ const Value t245741[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t245740, NM(411), SITE(157302), t245741, uint32_t(3)); }); }))); }) * 0.8));
}
// function 148776
Value w17194(const Call& c) { (void)c;     Value e_100424 = c[0]; 
return Value((({ double t245836 = ({ double t245833 = ({ Value t245829 = ({ const Value t245825 = e_100424; ({ const Value t245826[] = {TX(228)}; invoke(t245825, NM(53), SITE(157350), t245826, uint32_t(1)); }); }); (num(t245829) * (truthy(({ const Value t245827 = e_100424; ({ const Value t245828[] = {TX(177)}; invoke(t245827, NM(53), SITE(157351), t245828, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t245833 * num(({ Value t245832 = ({ Value t245831 = ({ Value t245830 = get(e_100424, NM(3740), SITE(157352)); add(t245830, get(e_100424, NM(3739), SITE(157353))); }); add(t245831, Value((0.3 * num(get(e_100424, NM(341), SITE(157354)))))); }); add(t245832, Value((0.12 * num(get(e_100424, NM(278), SITE(157355)))))); }))); }); (t245836 * num(({ const Value t245834 = e_100424; ({ const Value t245835[] = {Value(135.0), Value(205.0)}; invoke(t245834, NM(411), SITE(157356), t245835, uint32_t(2)); }); }))); }) * 0.7));
}
// function 148868
Value w17280(const Call& c) { Globals& G = *now_; (void)c;     Value e_100510 = c[0]; 
return Value((({ Value t246413 = ({ Value t246411 = ({ const Value t246408 = e_100510; ({ const Value t246409[] = {TX(8310)}; invoke(t246408, NM(53), SITE(157635), t246409, uint32_t(1)); }); }); add(t246411, ({ const Value t246410[] = {e_100510, TX(8260)}; call(G.at13_4714, undefined, t246410, uint32_t(2)); })); }); (num(t246413) * num(({ Value t246412 = get(e_100510, NM(278), SITE(157636)); add(t246412, Value((0.5 * num(get(e_100510, NM(3740), SITE(157637)))))); }))); }) * 0.35));
}
// function 148941
Value w17347(const Call& c) { (void)c;     Value e_100577 = c[0]; 
return Value((truthy(get(e_100577, NM(435), SITE(157876))) ? 0.35 : 0.0));
}
// dry5 148958
Value w17365(const Call& c) { Globals& G = *now_; (void)c;     Value e_100597 = c[0]; 
return Value((1.0 - num(({ const Value t247058[] = {Value((num(get(e_100597, NM(128), SITE(157931))) * 4.0))}; call(G.lim3_4711, undefined, t247058, uint32_t(1)); }))));
}
// function 149098
Value w17445(const Call& c) { (void)c;     Value e_100683 = c[0]; 
return Value(({ double t247491 = ({ double t247488 = ({ double t247485 = (truthy(({ const Value t247483 = get(e_100683, NM(1351), SITE(158143)); truthy(t247483) ? t247483 : Value(less(get(e_100683, NM(128), SITE(158144)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t247485 * num(({ Value t247484 = get(e_100683, NM(341), SITE(158145)); add(t247484, Value((0.8 * num(get(e_100683, NM(3740), SITE(158146)))))); }))); }); (t247488 * num(({ const Value t247486 = e_100683; ({ const Value t247487[] = {Value(180.0), Value(265.0)}; invoke(t247486, NM(411), SITE(158147), t247487, uint32_t(2)); }); }))); }); (t247491 * num(({ const Value t247489 = e_100683; ({ const Value t247490[] = {TX(14127), TX(212), TX(1879)}; invoke(t247489, NM(53), SITE(158148), t247490, uint32_t(3)); }); }))); }));
}
// function 149111
Value w17456(const Call& c) { (void)c;     Value e_100694 = c[0]; 
return Value((({ Value t247560 = ({ const Value t247556 = e_100694; ({ const Value t247557[] = {TX(92), TX(1950)}; invoke(t247556, NM(53), SITE(158181), t247557, uint32_t(2)); }); }); (num(t247560) * num(({ const Value t247558 = e_100694; ({ const Value t247559[] = {Value(2.0), Value(8.0)}; invoke(t247558, NM(394), SITE(158182), t247559, uint32_t(2)); }); }))); }) * 0.8));
}
// function 149169
Value w17510(const Call& c) { (void)c;     Value e_100748 = c[0]; 
return Value((({ double t247907 = ({ Value t247904 = ({ const Value t247901 = e_100748; ({ const Value t247902[] = {TX(14133)}; invoke(t247901, NM(53), SITE(158379), t247902, uint32_t(1)); }); }); (num(t247904) * num(({ Value t247903 = get(e_100748, NM(3739), SITE(158380)); add(t247903, Value((0.3 * num(get(e_100748, NM(341), SITE(158381)))))); }))); }); (t247907 * num(({ const Value t247905 = e_100748; ({ const Value t247906[] = {Value(90.0), Value(170.0)}; invoke(t247905, NM(411), SITE(158382), t247906, uint32_t(2)); }); }))); }) * 0.6));
}
// scene 149960
Value w17637(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249453 = c[0]; if (t249453.undef()) t249453 = Value(object()); const Value t249454 = t249453; needObject(t249454); Value land2_101134 = get(t249454, NM(78), SITE(159763)); Value t249455 = get(t249454, NM(212), SITE(159764)); if (t249455.undef()) t249455 = Value(0.0); Value near13_101135 = t249455; Value t249456 = get(t249454, NM(538), SITE(159765)); if (t249456.undef()) t249456 = TX(226); Value state4_101136 = t249456; Value t249457 = get(t249454, NM(3788), SITE(159766)); if (t249457.undef()) t249457 = Value(false); Value filling_101137 = t249457; Value t249458 = get(t249454, NM(539), SITE(159767)); if (t249458.undef()) t249458 = Value(0.0); Value litres_101138 = t249458; Value t249459 = get(t249454, NM(1891), SITE(159768)); if (t249459.undef()) t249459 = Value(0.0); Value kmh_101139 = t249459; Value t249460 = get(t249454, NM(128), SITE(159769)); if (t249460.undef()) t249460 = null; Value rain2_101140 = t249460; Value t249461 = get(t249454, NM(218), SITE(159770)); if (t249461.undef()) t249461 = Value(0.0); Value dark5_101141 = t249461; Value t249462 = get(t249454, NM(129), SITE(159771)); if (t249462.undef()) t249462 = Value(15.0); Value temp_101142 = t249462; Value t249463 = get(t249454, NM(477), SITE(159772)); if (t249463.undef()) t249463 = Value(false); Value sea_101143 = t249463; Value t249464 = get(t249454, NM(1425), SITE(159773)); if (t249464.undef()) t249464 = null; Value guests2_101144 = t249464; Value t249465 = get(t249454, NM(471), SITE(159774)); if (t249465.undef()) t249465 = Value(false); Value tunnel_101145 = t249465; Value t249466 = get(t249454, NM(879), SITE(159775)); if (t249466.undef()) t249466 = Value(false); Value off3_101146 = t249466; Value t249467 = get(t249454, NM(144), SITE(159776)); if (t249467.undef()) t249467 = null; Value world_101147 = t249467; Value t249468 = get(t249454, NM(1806), SITE(159777)); if (t249468.undef()) t249468 = null; Value pos_101148 = t249468; Value t249469 = get(t249454, NM(127), SITE(159778)); if (t249469.undef()) t249469 = null; Value hour_101149 = t249469; Value t249470 = get(t249454, NM(278), SITE(159779)); if (t249470.undef()) t249470 = null; Value day17_101150 = t249470; Value t249471 = get(t249454, NM(510), SITE(159780)); if (t249471.undef()) t249471 = null; Value air_101151 = t249471; Value t249472 = get(t249454, NM(148), SITE(159781)); if (t249472.undef()) t249472 = null; Value time_101152 = t249472; Value t249473 = get(t249454, NM(815), SITE(159782)); if (t249473.undef()) t249473 = Value(false); Value horn3_101153 = t249473; Value t249474 = get(t249454, NM(2462), SITE(159783)); if (t249474.undef()) t249474 = null; Value vehicles_101154 = t249474; Value t249475 = c[1]; if (t249475.undef()) t249475 = null; Value dt_101155 = t249475; 
if (truthy(off3_101146)) {
{
if (!truthy(get(self, NM(879), SITE(159784)))) {
{
(void)({ const Value t249476 = self; invoke(t249476, NM(2433), SITE(159785), nullptr, uint32_t(0)); });
(void)({ const double t249477 = 0.0; set(self, NM(212), Value(t249477), SITE(159786)); t249477; });
}
}
(void)({ const bool t249478 = true; set(self, NM(879), Value(t249478), SITE(159787)); t249478; });
return undefined;
}
}
(void)({ const bool t249479 = false; set(self, NM(879), Value(t249479), SITE(159788)); t249479; });
double wall5_101156 = (!equal(Value(kindOf(globalOr(NM(1058)))), TX(0)) ? (num(({ const Value t249480 = global(NM(1058), SITE(159789)); invoke(t249480, NM(966), SITE(159790), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_101155, null)) {
{
(void)(dt_101155 = Value((equal(get(self, NM(1297), SITE(159792)), null) ? 0.0 : (wall5_101156 - num(get(self, NM(1297), SITE(159791)))))));
(void)({ const double t249481 = wall5_101156; set(self, NM(1297), Value(t249481), SITE(159793)); t249481; });
}
}
if (less(dt_101155, Value(1.5), 1)) {
(void)({ const Value t249482 = self; invoke(t249482, NM(2433), SITE(159794), nullptr, uint32_t(0)); });
}
(void)(dt_101155 = ({ const Value t249483[] = {dt_101155, Value(0.0), Value(0.25)}; call(G.lim5_4746, undefined, t249483, uint32_t(3)); }));
(void)({ const Value t249484 = self; const Value t249486 = get(t249484, NM(147), SITE(159795)); const Value t249487 = add(t249486, dt_101155); set(t249484, NM(147), t249487, SITE(159796)); t249487; });
if (((!truthy(get(self, NM(78), SITE(159797))) || (!looseEqual(land2_101134, null) && ({ Value t249489 = ({ const Value t249488[] = {land2_101134}; call(G.landOf2_4753, undefined, t249488, uint32_t(1)); }); !equal(t249489, get(self, NM(78), SITE(159798))); }))) || (!truthy(get(self, NM(1942), SITE(159799))) && !truthy(get(self, NM(2027), SITE(159800)))))) {
(void)({ const Value t249490 = self; ({ const Value t249491[] = {({ const Value t249492 = land2_101134; !t249492.none() ? t249492 : get(self, NM(78), SITE(159801)); })}; invoke(t249490, NM(597), SITE(159802), t249491, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1942), SITE(159803)))) {
return undefined;
}
(void)({ const double t249494 = std::fabs(num(({ const Value t249493 = kmh_101139; truthy(t249493) ? t249493 : Value(0.0); }))); set(self, NM(1891), Value(t249494), SITE(159804)); t249494; });
(void)({ const Value t249497 = ({ const Value t249495[] = {Value(({ const double t249496 = num(near13_101135); truthy(t249496) ? t249496 : 0.0; }))}; call(G.lim5_4746, undefined, t249495, uint32_t(1)); }); set(self, NM(212), t249497, SITE(159805)); t249497; });
if (!looseEqual(rain2_101140, null)) {
{
(void)({ const Value t249499 = ({ const Value t249498[] = {Value(num(rain2_101140))}; call(G.lim5_4746, undefined, t249498, uint32_t(1)); }); set(self, NM(128), t249499, SITE(159806)); t249499; });
(void)({ const Value t249500 = get(self, NM(147), SITE(159807)); set(self, NM(2998), t249500, SITE(159808)); t249500; });
}
} else {
if ((({ Value t249501 = get(self, NM(147), SITE(159809)); (num(t249501) - num(get(self, NM(2998), SITE(159810)))); }) > 2.0)) {
(void)({ const double t249502 = 0.0; set(self, NM(128), Value(t249502), SITE(159811)); t249502; });
}
}
(void)({ const bool t249507 = !!truthy(({ Value t249504; t249504 = ({ const Value t249506 = ({ const Value t249505 = world_101147; if (t249505.none()) goto L249503; get(t249505, NM(426), SITE(159812)); }); if (t249506.none()) goto L249503; get(t249506, NM(2962), SITE(159813)); }); L249503: t249504; })); set(self, NM(1787), Value(t249507), SITE(159814)); t249507; });
{ Value i_101161 = lengthOf(get(self, NM(1382), SITE(159815)), SITE(159816));
for (; truthy(({ const double t249509 = num(i_101161); i_101161 = Value((t249509 - 1.0)); t249509; })); ) {
if (({ Value t249511 = get(({ Value t249510 = get(self, NM(1382), SITE(159817)); element(t249510, i_101161); }), NM(522), SITE(159818)); less(t249511, get(self, NM(147), SITE(159819)), 2); })) {
(void)({ const Value t249512 = get(self, NM(1382), SITE(159820)); ({ const Value t249513[] = {i_101161, Value(1.0)}; invoke(t249512, NM(333), SITE(159821), t249513, uint32_t(2)); }); });
}
} }
Value room8_101157 = (equal(get(self, NM(78), SITE(159824)), TX(354)) ? ({ const Value t249521 = ({ Value t249515; t249515 = ({ const Value t249517 = ({ const Value t249516 = world_101147; if (t249516.none()) goto L249514; get(t249516, NM(78), SITE(159822)); }); if (t249517.none()) goto L249514; const Value t249518 = get(t249517, NM(1928), SITE(159823)); if (t249518.none()) goto L249514; ({ const Value t249519[] = {world_101147, ({ const Value t249520 = pos_101148; !t249520.none() ? t249520 : Value(0.0); })}; call(t249518, t249517, t249519, uint32_t(2)); }); }); L249514: t249515; }); truthy(t249521) ? t249521 : TX(2); }) : null);
(void)({ const bool t249522 = equal(room8_101157, TX(2)); set(self, NM(944), Value(t249522), SITE(159825)); t249522; });
(void)({ const Value t249527 = (equal(room8_101157, TX(2)) ? Value(0.0) : (equal(room8_101157, TX(693)) ? ({ const Value t249523[] = {({ const Value t249524 = get(world_101147, NM(78), SITE(159826)); ({ const Value t249525[] = {world_101147, ({ const Value t249526 = pos_101148; !t249526.none() ? t249526 : Value(0.0); })}; invoke(t249524, NM(1930), SITE(159827), t249525, uint32_t(2)); }); })}; call(G.lim5_4746, undefined, t249523, uint32_t(1)); }) : Value(1.0))); set(self, NM(359), t249527, SITE(159828)); t249527; });
if (equal(room8_101157, TX(693))) {
for (Walk t249528(({ const Value t249529 = get(world_101147, NM(78), SITE(159829)); ({ const Value t249530[] = {world_101147, ({ const Value t249531 = pos_101148; !t249531.none() ? t249531 : Value(0.0); })}; invoke(t249529, NM(3789), SITE(159830), t249530, uint32_t(2)); }); })); t249528.next();) { Value l_101162 = t249528.now();
{
Value all6_101163 = ({ const Value t249532 = self; ({ const Value t249533[] = {get(l_101162, NM(158), SITE(159831))}; invoke(t249532, NM(932), SITE(159832), t249533, uint32_t(1)); }); });
if (truthy(lengthOf(all6_101163, SITE(159833)))) {
(void)({ const Value t249534 = self; ({ const Value t249535[] = {element(all6_101163, double(i32(({ Value t249537 = ({ const Value t249536 = self; invoke(t249536, NM(1295), SITE(159834), nullptr, uint32_t(0)); }); (num(t249537) * num(lengthOf(all6_101163, SITE(159835)))); })) | i32(0.0))), ({ const Value t249538 = get(l_101162, NM(881), SITE(159836)); truthy(t249538) ? t249538 : Value(0.0); }), get(l_101162, NM(931), SITE(159837)), made(SHAPE(2376), {get(l_101162, NM(770), SITE(159838)), get(l_101162, NM(1614), SITE(159839)), Value(0.2), Value(2.0)})}; invoke(t249534, NM(3698), SITE(159840), t249535, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t249539 = room8_101157; !truthy(t249539) ? t249539 : Value(!equal(room8_101157, TX(693))); }))) {
(void)(tunnel_101145 = Value(false));
}
(void)({ const Value t249540 = self; ({ const Value t249541[] = {state4_101136, filling_101137, Value(({ const double t249542 = num(litres_101138); truthy(t249542) ? t249542 : 0.0; }))}; invoke(t249540, NM(909), SITE(159841), t249541, uint32_t(3)); }); });
(void)({ const Value t249543 = self; ({ const Value t249544[] = {guests2_101144, state4_101136}; invoke(t249543, NM(1425), SITE(159842), t249544, uint32_t(2)); }); });
(void)({ const Value t249545 = self; ({ const Value t249546[] = {state4_101136}; invoke(t249545, NM(2180), SITE(159843), t249546, uint32_t(1)); }); });
Value q2_101158 = ({ const Value t249550 = ({ Value t249548; t249548 = ({ const Value t249549 = get(self, NM(197), SITE(159844)); if (t249549.none()) goto L249547; get(t249549, NM(966), SITE(159845)); }); L249547: t249548; }); truthy(t249550) ? t249550 : Value(object()); }); bool run9_101159 = (less(get(q2_101158, NM(2378), SITE(159846)), Value(0.0), 1) || equal(get(q2_101158, NM(2378), SITE(159847)), Value(true))); double loud_101160 = (run9_101159 ? ({ Value t249557 = ({ const Value t249551[] = {Value(((({ Value t249554 = ({ const Value t249552 = get(q2_101158, NM(0), SITE(159848)); truthy(t249552) ? t249552 : Value(0.0); }); (num(t249554) / num(({ const Value t249553 = get(q2_101158, NM(1906), SITE(159849)); truthy(t249553) ? t249553 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4746, undefined, t249551, uint32_t(1)); }); (num(t249557) * (0.35 + (0.65 * num(({ const Value t249555[] = {({ const Value t249556 = get(q2_101158, NM(2699), SITE(159850)); truthy(t249556) ? t249556 : Value(0.0); })}; call(G.lim5_4746, undefined, t249555, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t249563 = ({ double t249562 = ({ double t249559 = Jpow(num(({ const Value t249558[] = {Value((1.0 - (num(get(self, NM(1891), SITE(159851))) / 62.0)))}; call(G.lim5_4746, undefined, t249558, uint32_t(1)); })), 1.25); (t249559 * (truthy(tunnel_101145) ? 0.0 : 1.0)); }); (t249562 * (1.0 - ({ double t249561 = (0.55 * num(({ const Value t249560[] = {Value((num(get(self, NM(212), SITE(159852))) * 1.2))}; call(G.lim5_4746, undefined, t249560, uint32_t(1)); }))); (t249561 * (truthy(get(self, NM(966), SITE(159853))) ? 1.0 : 0.3)); }))); }); set(self, NM(873), Value(t249563), SITE(159854)); t249563; });
(void)({ const Value t249564 = get(self, NM(3786), SITE(159855)); ({ const Value t249565[] = {made(SHAPE(2377), {get(self, NM(78), SITE(159856)), world_101147, ({ const Value t249566 = pos_101148; !t249566.none() ? t249566 : ({ 0.0; undefined; }); }), ({ const Value t249567 = hour_101149; !t249567.none() ? t249567 : Value((less(dark5_101141, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t249572 = ({ const Value t249571 = day17_101150; !t249571.none() ? t249571 : ({ Value t249569; t249569 = ({ const Value t249570 = world_101147; if (t249570.none()) goto L249568; get(t249570, NM(366), SITE(159857)); }); L249568: t249569; }); }); !t249572.none() ? t249572 : Value(150.0); }), ({ Value t249574; t249574 = ({ const Value t249575 = world_101147; if (t249575.none()) goto L249573; get(t249575, NM(411), SITE(159858)); }); L249573: t249574; }), dark5_101141, temp_101142, get(self, NM(128), SITE(159859)), ({ const Value t249577 = air_101151; truthy(t249577) ? t249577 : made(SHAPE(2378), {temp_101142, get(self, NM(128), SITE(159860)), tunnel_101145, (truthy(sea_101143) ? ({ Value t249576 = made(SHAPE(2379), {TX(177), TX(2066), TX(177), TX(177), TX(177)}); element(t249576, get(self, NM(78), SITE(159861))); }) : ({ 0.0; undefined; }))}); }), time_101152, get(self, NM(1891), SITE(159862)), Value(loud_101160), Value(run9_101159), horn3_101153, get(self, NM(212), SITE(159863)), Value(!!truthy(({ Value t249579; t249579 = ({ const Value t249580 = vehicles_101154; if (t249580.none()) goto L249578; ({ const Value t249581[] = {Value(function(w17638, "", 1, {}, 2))}; invoke(t249580, NM(55), SITE(159864), t249581, uint32_t(1)); }); }); L249578: t249579; })))}), dt_101155}; invoke(t249564, NM(413), SITE(159865), t249565, uint32_t(2)); }); });
{ Value i_101165 = lengthOf(get(self, NM(463), SITE(159866)), SITE(159867));
for (; truthy(({ const double t249583 = num(i_101165); i_101165 = Value((t249583 - 1.0)); t249583; })); ) {
if (({ Value t249585 = get(({ Value t249584 = get(self, NM(463), SITE(159868)); element(t249584, i_101165); }), NM(2769), SITE(159869)); less(t249585, get(self, NM(147), SITE(159870)), 2); })) {
(void)({ const Value t249586 = self; ({ const Value t249587[] = {element(({ const Value t249588 = get(self, NM(463), SITE(159871)); ({ const Value t249589[] = {i_101165, Value(1.0)}; invoke(t249588, NM(333), SITE(159872), t249589, uint32_t(2)); }); }), 0.0)}; invoke(t249586, NM(959), SITE(159873), t249587, uint32_t(1)); }); });
}
} }
(void)({ const Value t249590 = self; ({ const Value t249591[] = {dt_101155}; invoke(t249590, NM(615), SITE(159874), t249591, uint32_t(1)); }); });
return undefined;
}
// function 150375
Value w17679(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_101309 = c.fn->held_()[0];   
(void)({ const bool t250165 = true; set(b_101309, NM(2195), Value(t250165), SITE(160419)); t250165; });
(void)({ const Value t250166 = self; ({ const Value t250167[] = {b_101309, Value(0.5)}; invoke(t250166, NM(3793), SITE(160420), t250167, uint32_t(2)); }); });
return undefined;
}
// ring 150647
Value w17706(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101407 = c[0]; Value E2_101408 = c[1]; 
Value R4_101409 = get(c2_101407, NM(3820), SITE(160889)); double n3_101410 = std::ceil((num(R4_101409) * Jmin(3.4, num(({ Value t250592 = get(E2_101408, NM(563), SITE(160890)); add(t250592, Value((num(({ const Value t250591 = ({ Value t250587; t250587 = ({ const Value t250590 = ({ const Value t250588 = get(E2_101408, NM(562), SITE(160891)); ({ const Value t250589[] = {Value((-1.0))}; invoke(t250588, NM(53), SITE(160892), t250589, uint32_t(1)); }); }); if (t250590.none()) goto L250586; element(t250590, 0.0); }); L250586: t250587; }); truthy(t250591) ? t250591 : Value(0.0); })) * 0.55))); }))))); Value G17_101411 = ({ const Value t250593[] = {Value(n3_101410)}; construct(global(NM(528), SITE(160893)), t250593, uint32_t(1)); }); Value A3_101412 = ({ const Value t250594[] = {Value((double(i32(n3_101410) >> (u32(6.0) & 31)) + 1.0))}; construct(global(NM(528), SITE(160894)), t250594, uint32_t(1)); }); Value b_101413 = ({ const Value t250595 = c2_101407; ({ const Value t250596[] = {Value(2.0), Value(n3_101410), R4_101409}; invoke(t250595, NM(3821), SITE(160895), t250596, uint32_t(3)); }); });
double sum5_101414 = 0.0;

(void)({ double t250598 = ({ double t250597 = (truthy(lengthOf(get(E2_101408, NM(562), SITE(160896)), SITE(160897))) ? 0.28 : 1.0); (t250597 * std::exp((((-6.9) * 0.012) / num(get(E2_101408, NM(563), SITE(160898)))))); }); f17707(Value(0.012), n3_101410, Value(t250598), (num(get(E2_101408, NM(563), SITE(160899))) / 6.9), 0.0, R4_101409, n3_101410, G17_101411); });
for (Walk t250599(get(E2_101408, NM(562), SITE(160900))); t250599.next();) { const Value t250600 = listOf(t250599.now()); Value at15_101427 = element(t250600, 0.0); Value k2_101428 = element(t250600, 1.0);
(void)({ double t250601 = (0.6 * num(R4_101409)); f17707(at15_101427, t250601, k2_101428, 0.05, (0.012 * num(R4_101409)), R4_101409, n3_101410, G17_101411); });
}
{ double i_101429 = 0.0;
for (; ({ double t250603 = i_101429; less(Value(t250603), lengthOf(A3_101412, SITE(160901)), 0); }); (i_101429 = (i_101429 + 1.0))) {
(void)({ double t250606 = i_101429; ({ const double t250605 = (1.0 - std::exp((({ double t250604 = ((-6.283) * num(get(E2_101408, NM(1529), SITE(160902)))); (t250604 * (1.0 - (((0.55 * i_101429) * 64.0) / n3_101410))); }) / num(R4_101409)))); put(A3_101412, Value(t250606), Value(t250605)); t250605; }); });
} }
{ double ch2_101430 = 0.0;
for (; (ch2_101430 < 2.0); (ch2_101430 = (ch2_101430 + 1.0))) {
{
Value x_101431 = ({ const Value t250608 = b_101413; ({ const Value t250609[] = {Value(ch2_101430)}; invoke(t250608, NM(3822), SITE(160903), t250609, uint32_t(1)); }); });
double y_101432 = 0.0; double z_101433 = 0.0; double r_101434 = double(i32((7919.0 * (ch2_101430 + 1.0))) | i32(0.0));
{ double i_101435 = 0.0;
for (; (i_101435 < n3_101410); (i_101435 = (i_101435 + 1.0))) {
{
(void)(r_101434 = double(i32((Jimul(r_101434, 1664525.0) + 1013904223.0)) | i32(0.0)));
Value a2_101436 = element(A3_101412, double(i32(i_101435) >> (u32(6.0) & 31)));
(void)(y_101432 = ({ double t250612 = y_101432; (t250612 + (num(a2_101436) * ({ double t250611 = (r_101434 / 2147483648.0); (t250611 - y_101432); }))); }));
(void)(z_101433 = ({ double t250614 = z_101433; (t250614 + (num(a2_101436) * ({ double t250613 = y_101432; (t250613 - z_101433); }))); }));
double v_101437 = ({ double t250615 = z_101433; (t250615 * num(element(G17_101411, i_101435))); });
(void)({ const double t250616 = v_101437; put(x_101431, Value(i_101435), Value(t250616)); t250616; });
(void)(sum5_101414 = (sum5_101414 + (v_101437 * v_101437)));
}
} }
}
} }
double k_101416 = (1.0 / std::sqrt((sum5_101414 / 2.0)));
{ double ch2_101438 = 0.0;
for (; (ch2_101438 < 2.0); (ch2_101438 = (ch2_101438 + 1.0))) {
{
Value x_101439 = ({ const Value t250618 = b_101413; ({ const Value t250619[] = {Value(ch2_101438)}; invoke(t250618, NM(3822), SITE(160904), t250619, uint32_t(1)); }); });
{ double i_101440 = 0.0;
for (; (i_101440 < n3_101410); (i_101440 = (i_101440 + 1.0))) {
(void)({ const Value t250621 = x_101439; const Value t250622 = Value(i_101440); const Value t250623 = element(t250621, t250622); const double t250624 = (num(t250623) * k_101416); put(t250621, t250622, Value(t250624)); t250624; });
} }
}
} }
return b_101413;
}
// function 150728
Value w17712(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_101467 = c[0]; 
return Value(({ Value t250732 = get(element(get(self, NM(3782), SITE(161013)), q2_101467), NM(78), SITE(161014)); equal(t250732, get(self, NM(78), SITE(161015))); }));
}
// function 151235
Value w17767(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_101689 = c[0]; 
(void)({ const Value t251387 = ({ const Value t251385 = global(NM(50), SITE(161617)); ({ const Value t251386[] = {d_101689}; invoke(t251385, NM(51), SITE(161618), t251386, uint32_t(1)); }); }); set(self, NM(1007), t251387, SITE(161619)); t251387; });
return undefined;
}
// duo 151539
Value w17852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_101910 = c[0]; Value t252037 = c[1]; if (t252037.undef()) t252037 = Value(1.0); Value chance_101911 = t252037; 
if ((less(lengthOf(({ const Value t252038 = global(NM(50), SITE(162091)); ({ const Value t252039[] = {get(self, NM(966), SITE(162092))}; invoke(t252038, NM(458), SITE(162093), t252039, uint32_t(1)); }); }), SITE(162094)), Value(2.0), 0) || less(({ const Value t252040 = self; invoke(t252040, NM(1295), SITE(162095), nullptr, uint32_t(0)); }), chance_101911, 1))) {
return Value(false);
}
Value o_101912 = get(self, NM(2224), SITE(162096)); Value H6_101913 = get(self, NM(1960), SITE(162097)); Value day17_101914 = ({ const Value t252041 = global(NM(529), SITE(162098)); invoke(t252041, NM(966), SITE(162099), nullptr, uint32_t(0)); }); Value n3_101915 = ({ const Value t252043 = ({ const Value t252042 = element(G.DUO_4781, moment2_101910); truthy(t252042) ? t252042 : Value(array()); }); ({ const Value t252044[] = {Value(function(w17853, "", 1, {o_101912, day17_101914, H6_101913, self}, 2))}; invoke(t252043, NM(52), SITE(162100), t252044, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_101915, SITE(162101)))) {
return Value(false);
}
Value k_101916 = element(n3_101915, std::floor(({ Value t252046 = ({ const Value t252045 = self; invoke(t252045, NM(1295), SITE(162102), nullptr, uint32_t(0)); }); (num(t252046) * num(lengthOf(n3_101915, SITE(162103)))); }))); Value seq_101917 = ({ const Value t252054 = ({ Arr* t252047 = array(2); spread(t252047, ({ const Value t252049 = ({ Value t252048 = get(get(self, NM(182), SITE(162104)), NM(153), SITE(162105)); element(t252048, add(TX(14244), k_101916)); }); ({ const Value t252050[] = {Value(function(w17854, "", 1, {}, 2))}; invoke(t252049, NM(16), SITE(162106), t252050, uint32_t(1)); }); })); spread(t252047, ({ const Value t252052 = ({ Value t252051 = element(get(self, NM(182), SITE(162107)), o_101912); element(t252051, add(TX(14244), k_101916)); }); ({ const Value t252053[] = {Value(function(w17855, "", 1, {o_101912}, 2))}; invoke(t252052, NM(16), SITE(162108), t252053, uint32_t(1)); }); })); Value{t252047}; }); ({ const Value t252055[] = {Value(function(w17856, "", 2, {}, 2))}; invoke(t252054, NM(67), SITE(162109), t252055, uint32_t(1)); }); });
if (truthy(({ const Value t252056 = seq_101917; ({ const Value t252057[] = {Value(function(w17857, "", 1, {self}, 2))}; invoke(t252056, NM(55), SITE(162110), t252057, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t252058 = day17_101914; put(H6_101913, add(TX(14244), k_101916), t252058); t252058; });
(void)({ const Value t252059 = self; invoke(t252059, NM(668), SITE(162111), nullptr, uint32_t(0)); });
for (Walk t252060(seq_101917); t252060.next();) { const Value t252061 = listOf(t252060.now()); Value w_101925 = element(t252061, 0.0); Value c2_101926 = element(t252061, 1.0);
(void)({ const Value t252062 = self; ({ const Value t252063[] = {listed({Value(0.22), c2_101926}), Value(false), w_101925}; invoke(t252062, NM(919), SITE(162112), t252063, uint32_t(3)); }); });
}
return Value(true);
}
// function 151564
Value w17863(const Call& c) { (void)c;     Value a2_101941 = c[0]; Value b_101942 = c[1]; 
return add(a2_101941, b_101942);
}
// marta 151902
Value w17892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102051 = c[0]; 
const Value t252477 = get(self, NM(182), SITE(162566)); needObject(t252477); Value k_102052 = get(t252477, NM(158), SITE(162567)); Value X_102053 = get(t252477, NM(108), SITE(162568)); Value g_102054 = get(get(self, NM(182), SITE(162569)), NM(8), SITE(162570)); Value m3_102055 = get(self, NM(1682), SITE(162571)); bool home2_102056 = (!truthy(lengthOf(get(m3_102055, NM(581), SITE(162572)), SITE(162573))) && !truthy(get(m3_102055, NM(105), SITE(162574)))); Value a2_102057 = ({ const Value t252478[] = {get(m3_102055, NM(7), SITE(162575))}; call(X_102053, undefined, t252478, uint32_t(1)); }); double y_102058 = (num(g_102054) - (truthy(get(m3_102055, NM(2526), SITE(162576))) ? 0.0 : (0.03 * num(k_102052)))); bool pad3_102059 = (equal(get(m3_102055, NM(138), SITE(162577)), TX(97)) && home2_102056); bool on13_102060 = less(get(self, NM(3757), SITE(162578)), Value(0.0), 1);
(void)({ double t252479 = (0.3 * num(k_102052)); double t252480 = Jmax(2.0, (0.06 * num(k_102052))); f1813(x_102051, a2_102057, Value(y_102058), Value(t252479), Value(t252480), listed({Value(8.0), Value(12.0), Value(14.0)}), Value(0.5)); });
(void)({ double t252483 = (num(k_102052) * 0.98); f547(x_102051, a2_102057, Value(y_102058), Value(t252483), ({ Obj* t252481 = object(8); t252481->put(NM(138), (pad3_102059 ? TX(65) : (equal(get(m3_102055, NM(138), SITE(162580)), TX(3949)) ? TX(511) : get(m3_102055, NM(138), SITE(162579))))); t252481->put(NM(139), (truthy(lengthOf(get(m3_102055, NM(581), SITE(162582)), SITE(162583))) ? ({ const Value t252482 = get(m3_102055, NM(139), SITE(162581)); truthy(t252482) ? t252482 : Value((-1.0)); }) : Value((-1.0)))); t252481->put(NM(148), get(self, NM(148), SITE(162584))); t252481->put(NM(147), get(self, NM(148), SITE(162585))); copyInto(t252481, G.MARTA_4800); t252481->put(NM(699), Value((on13_102060 ? 2.0 : 1.0))); copyInto(t252481, (truthy(get(m3_102055, NM(105), SITE(162587))) ? made(SHAPE(2432), {get(m3_102055, NM(413), SITE(162586))}) : Value(0.0))); copyInto(t252481, (truthy(get(m3_102055, NM(57), SITE(162592))) ? made(SHAPE(121), {get(m3_102055, NM(57), SITE(162588)), (equal(get(m3_102055, NM(57), SITE(162589)), TX(4356)) ? TX(462) : TX(409))}) : (pad3_102059 ? made(SHAPE(2433), {TX(4356), TX(462), listed({Value(0.24), Value((-0.24))})}) : (equal(get(m3_102055, NM(138), SITE(162591)), TX(3949)) ? made(SHAPE(1043), {listed({Value(0.4), Value((-0.34))})}) : (equal(get(m3_102055, NM(138), SITE(162590)), TX(662)) ? made(SHAPE(121), {TX(664), TX(2672)}) : Value(0.0)))))); Value{t252481}; })); });
return undefined;
}
// function 152943
Value w17960(const Call& c) { (void)c;     Value __102488 = c[0]; Value a2_102489 = c[1]; Value b_102490 = c[2]; Value c2_102491 = c[3]; 
return add(TX(1395), ({ const Value t253930 = ({ const Value t253928 = listed({a2_102489, b_102490, c2_102491}); ({ const Value t253929[] = {Value(function(w17961, "", 1, {}, 2))}; invoke(t253928, NM(16), SITE(163693), t253929, uint32_t(1)); }); }); ({ const Value t253931[] = {TX(2)}; invoke(t253930, NM(17), SITE(163694), t253931, uint32_t(1)); }); }));
}
// lanes 152972
Value w17969(const Call& c) { (void)c;      
return Value(0.0);
}
// dry 153002
Value w17976(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_102523 = get(self, NM(145), SITE(163764));
return ({ const Value t254016 = ({ const Value t254015 = get(self, NM(1189), SITE(163765)); truthy(t254015) ? t254015 : Value(!truthy(h4_102523)); }); truthy(t254016) ? t254016 : Value(!((((((less(get(h4_102523, NM(128), SITE(163766)), Value(0.02), 1) || less(get(h4_102523, NM(508), SITE(163767)), Value(0.13), 1)) || less(get(h4_102523, NM(2970), SITE(163768)), Value(0.02), 1)) || less(get(h4_102523, NM(2943), SITE(163769)), Value(0.02), 1)) || less(get(h4_102523, NM(1281), SITE(163770)), Value(0.02), 1)) || less(get(h4_102523, NM(1208), SITE(163771)), Value(0.1), 1)) || less(get(h4_102523, NM(288), SITE(163772)), Value((-4.0)), 0))); });
}
// yo 153569
Value f18054(double o_103047, Value far7_103027, double y02_103023, Value near13_103026) { 
return ((o_103047 < (-3.7)) ? add(far7_103027, Value((((o_103047 + 3.7) * (num(far7_103027) - y02_103023)) / 3.25))) : add(near13_103026, Value(((o_103047 * (num(near13_103026) - num(far7_103027))) / 3.7))));
}
// wish 153723
Value w18072(const Call& c) { (void)c;     Value D10_103136 = c[0]; Value side7_103137 = c[1]; Value over22_103138 = c[2]; Value hand7_103139 = c[3]; 
if (truthy(({ const bool t255269 = !truthy(D10_103136); t255269 ? Value(t255269) : get(D10_103136, NM(447), SITE(164850)); }))) {
return null;
}
if (truthy(({ const bool t255270 = less(side7_103137, Value(0.0), 0); !t255270 ? Value(t255270) : get(D10_103136, NM(380), SITE(164851)); }))) {
return Value(true);
}
if ((less(side7_103137, Value(0.0), 1) && !truthy(over22_103138))) {
{
if ((!truthy(get(D10_103136, NM(380), SITE(164852))) && (equal(get(get(D10_103136, NM(457), SITE(164853)), NM(538), SITE(164854)), TX(228)) || equal(get(get(D10_103136, NM(457), SITE(164855)), NM(538), SITE(164856)), TX(229))))) {
return Value(true);
}
if (truthy(({ const Value t255271 = get(D10_103136, NM(380), SITE(164857)); truthy(t255271) ? t255271 : hand7_103139; }))) {
return Value(false);
}
}
}
return null;
}
// on13 155801
Value w18281(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_104020 = c.fn->held_()[0];  Value i_104022 = c[0]; 
return Value(((std::fabs((num(i_104022) - num(a2_104020))) < 0.999) || (equal(i_104022, get(self, NM(1969), SITE(168044))) && (std::fabs((num(i_104022) - num(a2_104020))) < 1.001))));
}
// close 155813
Value w18283(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t258161 = c[0]; if (t258161.undef()) t258161 = null; Value level2_104027 = t258161; 
if (truthy(get(self, NM(499), SITE(168054)))) {
return undefined;
}
(void)({ const bool t258162 = true; set(self, NM(499), Value(t258162), SITE(168055)); t258162; });
for (Walk t258163(get(self, NM(1033), SITE(168056))); t258163.next();) { const Value t258164 = listOf(t258163.now()); Value k_104028 = element(t258164, 0.0); Value g_104029 = element(t258164, 1.0);
(void)({ const Value t258165 = get(self, NM(339), SITE(168057)); ({ const Value t258166[] = {k_104028, g_104029}; invoke(t258165, NM(3915), SITE(168058), t258166, uint32_t(2)); }); });
}
(void)({ const Value t258167 = get(self, NM(339), SITE(168059)); ({ const Value t258168[] = {TX(4449), get(self, NM(971), SITE(168060)), Value(true)}; invoke(t258167, NM(3915), SITE(168061), t258168, uint32_t(3)); }); });
(void)({ const bool t258169 = true; set(get(self, NM(339), SITE(168062)), NM(979), Value(t258169), SITE(168063)); t258169; });
(void)({ const Value t258170 = TX(2); set(get(self, NM(339), SITE(168064)), NM(2407), t258170, SITE(168065)); t258170; });
(void)({ const Value t258171 = Value(object()); set(self, NM(3920), t258171, SITE(168066)); t258171; });
(void)({ const Value t258172 = Value(array()); set(self, NM(3147), t258172, SITE(168067)); t258172; });
(void)({ Value t258174; t258174 = ({ const Value t258175 = get(self, NM(137), SITE(168068)); const Value t258176 = get(t258175, NM(885), SITE(168069)); if (t258176.none()) goto L258173; ({ const Value t258177[] = {level2_104027}; call(t258176, t258175, t258177, uint32_t(1)); }); }); L258173: t258174; });
return undefined;
}
// sec4 157202
Value w18366(const Call& c) { (void)c;     Value v_104353 = c[0]; 
return ({ const Value t259095 = v_104353; ({ const Value t259096[] = {Value(2.0)}; invoke(t259095, NM(189), SITE(168881), t259096, uint32_t(1)); }); });
}
// log 157266
Value w18385(const Call& c) { (void)c;     Value x_104373 = c[0]; Value k_104374 = c[1]; 
return (equal(k_104374, TX(3980)) ? TX(14613) : TX(14614));
}
// act 157530
Value w18464(const Call& c) { (void)c;     Value x_104446 = c[0]; 
(void)({ Value t259146 = get(x_104446, NM(196), SITE(168979)); ({ const double t259145 = ({ const double t259144 = 1.0; set(get(x_104446, NM(196), SITE(168977)), NM(2049), Value(t259144), SITE(168978)); t259144; }); set(t259146, NM(2064), Value(t259145), SITE(168980)); t259145; }); });
return undefined;
}
// then 157906
Value w18573(const Call& c) { Globals& G = *now_; (void)c;     Value x_104547 = c[0]; Value k_104548 = c[1]; 
return (equal(k_104548, TX(15366)) ? listed({listed({TX(15333), TX(15370), TX(14862)})}) : (equal(k_104548, TX(2913)) ? listed({listed({TX(15333), TX(15371), TX(14889)})}) : listed({listed({TX(2), (truthy(({ const Value t259231[] = {x_104547}; call(G.moved_4918, undefined, t259231, uint32_t(1)); })) ? TX(15372) : TX(15373))})})));
}
// function 158088
Value w18632(const Call& c) { (void)c;     Value x_104603 = c[0]; 
return Value((equal(get(get(get(x_104603, NM(77), SITE(169230)), NM(2047), SITE(169231)), NM(75), SITE(169232)), TX(3008)) || equal(get(get(get(x_104603, NM(77), SITE(169233)), NM(2047), SITE(169234)), NM(75), SITE(169235)), TX(2441))));
}
// out7 158092
Value w18633(const Call& c) { (void)c;     Value x_104604 = c[0]; Value id_104605 = c[1]; 
return Value(({ Value t259268 = ({ const Value t259267 = ({ Value t259265; t259265 = ({ const Value t259266 = element(get(get(x_104604, NM(77), SITE(169236)), NM(2014), SITE(169237)), id_104605); if (t259266.none()) goto L259264; get(t259266, NM(951), SITE(169238)); }); L259264: t259265; }); truthy(t259267) ? t259267 : Value(0.0); }); less(t259268, get(x_104604, NM(1365), SITE(169239)), 1); }));
}
// low6 158557
Value w18698(const Call& c) { (void)c;     Value t_104716 = c[0]; 
return (truthy(t_104716) ? ({ Value t259423 = ({ const Value t259420 = element(t_104716, 0.0); invoke(t259420, NM(2043), SITE(169320), nullptr, uint32_t(0)); }); add(t259423, ({ const Value t259421 = t_104716; ({ const Value t259422[] = {Value(1.0)}; invoke(t259421, NM(226), SITE(169321), t259422, uint32_t(1)); }); })); }) : t_104716);
}
// note 158580
Value w18699(const Call& c) { (void)c;     Value s2_104717 = c[0]; Value text2_104718 = c[1]; Value t259424 = c[2]; if (t259424.undef()) t259424 = TX(2); Value tone3_104719 = t259424; 
(void)({ const Value t259425 = get(s2_104717, NM(2099), SITE(169322)); ({ const Value t259426[] = {made(SHAPE(2520), {get(s2_104717, NM(411), SITE(169323)), get(s2_104717, NM(1965), SITE(169324)), text2_104718, tone3_104719})}; invoke(t259425, NM(2), SITE(169325), t259426, uint32_t(1)); }); });
if (less(lengthOf(get(s2_104717, NM(2099), SITE(169326)), SITE(169327)), Value(900.0), 1)) {
(void)({ const Value t259427 = get(s2_104717, NM(2099), SITE(169328)); invoke(t259427, NM(257), SITE(169329), nullptr, uint32_t(0)); });
}
return undefined;
}
// rent 160062
Value w18994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_105249 = c[0]; Value k_105250 = c[1]; Value cover3_105251 = c[2]; 
(void)({ const Value t261001[] = {s2_105249}; call(G.free2_5129, undefined, t261001, uint32_t(1)); });
Value h4_105252 = ({ Value t261002 = get(s2_105249, NM(2095), SITE(170484)); element(t261002, num(k_105250)); });
(void)({ const Value t261003[] = {({ const Value t261005 = ({ const Value t261004 = h4_105252; !truthy(t261004) ? t261004 : Value(!truthy(get(s2_105249, NM(2090), SITE(170485)))); }); !truthy(t261005) ? t261005 : Value(!truthy(get(s2_105249, NM(2089), SITE(170486)))); }), TX(15673)}; call(G.need2_5128, undefined, t261003, uint32_t(2)); });
Value p_105253 = ({ Value t261007 = get(h4_105252, NM(278), SITE(170487)); add(t261007, (truthy(num(cover3_105251)) ? ({ const Value t261006[] = {Value((num(get(h4_105252, NM(278), SITE(170488))) * 0.45))}; call(G.round52_4942, undefined, t261006, uint32_t(1)); }) : Value(0.0))); }); double dep_105254 = (truthy(({ const Value t261009 = get(h4_105252, NM(135), SITE(170489)); !truthy(t261009) ? t261009 : Value(less(get(({ Value t261008 = G.CARS4_4952; element(t261008, get(h4_105252, NM(135), SITE(170490))); }), NM(2079), SITE(170491)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t261010[] = {s2_105249, add(p_105253, Value(dep_105254))}; call(G.cash_5131, undefined, t261010, uint32_t(2)); });
(void)({ const Value t261011[] = {Value(((!truthy(get(get(s2_105249, NM(1990), SITE(170492)), NM(3981), SITE(170493))) || ({ Value t261013 = get(get(s2_105249, NM(1990), SITE(170494)), NM(3981), SITE(170495)); less(t261013, ({ const Value t261012[] = {s2_105249}; call(G.stamp2_5055, undefined, t261012, uint32_t(1)); }), 2); })) || less(get(({ Value t261014 = G.CARS4_4952; element(t261014, get(h4_105252, NM(135), SITE(170496))); }), NM(2079), SITE(170497)), Value(20000.0), 0))), TX(15805)}; call(G.need2_5128, undefined, t261011, uint32_t(2)); });
(void)f5281(s2_105249, Value((-num(p_105253))), TX(3334));
Value car3_105255 = f5283(s2_105249, get(h4_105252, NM(135), SITE(170498)), Value(0.12));
(void)({ const Value t261015 = Value(array()); set(car3_105255, NM(1976), t261015, SITE(170499)); t261015; });
(void)({ const Value t261017 = made(SHAPE(794), {get(({ Value t261016 = G.CARS4_4952; element(t261016, get(h4_105252, NM(135), SITE(170500))); }), NM(119), SITE(170501)), Value(90.0)}); set(car3_105255, NM(1745), t261017, SITE(170502)); t261017; });
(void)({ const Value t261018 = made(SHAPE(798), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_105255, NM(2111), t261018, SITE(170503)); t261018; });
(void)({ const bool t261019 = true; set(car3_105255, NM(2015), Value(t261019), SITE(170504)); t261019; });
(void)({ const Value t261021 = (truthy(num(cover3_105251)) ? ({ const Value t261020[] = {Value((num(get(h4_105252, NM(2091), SITE(170505))) * 0.3))}; call(G.round52_4942, undefined, t261020, uint32_t(1)); }) : get(h4_105252, NM(2091), SITE(170506))); set(car3_105255, NM(2091), t261021, SITE(170507)); t261021; });
(void)({ const Value t261022 = car3_105255; set(s2_105249, NM(2090), t261022, SITE(170508)); t261022; });
(void)({ const Value t261023 = Value(array()); set(s2_105249, NM(2095), t261023, SITE(170509)); t261023; });
return undefined;
}
// u 160256
Value f19032(double k_105337, Value s2_105332, Value day17_105335, Value id_105333) { Globals& G = *now_; 
return ({ const Value t261222[] = {({ const Value t261223 = get(s2_105332, NM(131), SITE(170694)); truthy(t261223) ? t261223 : Value(1.0); }), add(day17_105335, Value((400.0 * num(get(s2_105332, NM(411), SITE(170695)))))), Value(double(i32(num(id_105333)) | i32(0.0))), Value(k_105337)}; call(G.hash_228, undefined, t261222, uint32_t(4)); });
}
// function 161484
Value w19187(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105602 = c.fn->held_()[0];  Value x_105652 = c[0]; 
return ({ const Value t262524[] = {get(element(G.GEAR_5057, x_105652), NM(64), SITE(172002)), listed({TX(2676), x_105652, get(c2_105602, NM(49), SITE(172003))}), made(SHAPE(2594), {get(element(G.GEAR_5057, x_105652), NM(496), SITE(172004)), glue({TX(15985), get(element(G.GEAR_5057, x_105652), NM(2118), SITE(172005)), TX(2846)})})}; call(G.ch_5198, undefined, t262524, uint32_t(3)); });
}
// function 161534
Value w19217(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105708 = c.fn->held_()[0];  Value c2_105709 = c[0]; 
return made(SHAPE(2610), {get(element(G.CLASSES_4988, c2_105709), NM(64), SITE(172264)), ({ const Value t262755 = ({ const Value t262753 = f5297(s2_105708, c2_105709); ({ const Value t262754[] = {Value(0.0), Value(10.0)}; invoke(t262753, NM(226), SITE(172265), t262754, uint32_t(2)); }); }); ({ const Value t262756[] = {Value(function(w19218, "", 2, {}, 2))}; invoke(t262755, NM(16), SITE(172266), t262756, uint32_t(1)); }); })});
}
// asks 161688
Value w19267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263024 = get(self, NM(3602), SITE(172555)); needObject(t263024); Value S37_105808 = get(t263024, NM(631), SITE(172556)); Value r_105809 = get(S37_105808, NM(1834), SITE(172557));
if (truthy(({ const Value t263033 = ({ const Value t263032 = ({ const bool t263028 = !truthy(({ Value t263026; t263026 = ({ const Value t263027 = r_105809; if (t263027.none()) goto L263025; get(t263027, NM(428), SITE(172558)); }); L263025: t263026; })); t263028 ? Value(t263028) : get(r_105809, NM(2028), SITE(172559)); }); truthy(t263032) ? t263032 : Value(!truthy(({ Value t263030; t263030 = ({ const Value t263031 = get(r_105809, NM(1639), SITE(172560)); if (t263031.none()) goto L263029; get(t263031, NM(1526), SITE(172561)); }); L263029: t263030; }))); }); truthy(t263033) ? t263033 : get(r_105809, NM(2138), SITE(172562)); }))) {
return TX(2);
}
Value km_105810 = ({ const Value t263034 = self; ({ const Value t263035[] = {r_105809}; invoke(t263034, NM(352), SITE(172563), t263035, uint32_t(1)); }); }); double left_105811 = (num(get(get(r_105809, NM(1639), SITE(172564)), NM(1526), SITE(172565))) - num(km_105810));
if ((less(km_105810, Value(0.3), 2) || (left_105811 <= 0.0))) {
return TX(2);
}
Value l_105812 = (truthy(get(get(r_105809, NM(1639), SITE(172568)), NM(78), SITE(172569))) ? listed({TX(16358)}) : listed({glue({TX(16359), get(get(r_105809, NM(1639), SITE(172566)), NM(888), SITE(172567)), TX(16360)})}));
if (less(km_105810, Value(2.0), 3)) {
(void)({ const Value t263036 = l_105812; ({ const Value t263037[] = {TX(16361)}; invoke(t263036, NM(2), SITE(172570), t263037, uint32_t(1)); }); });
}
return glue({TX(4818), ({ const Value t263038 = G.U_21; ({ const Value t263039[] = {TX(2832), Value(left_105811), Value(1.0)}; invoke(t263038, NM(77), SITE(172571), t263039, uint32_t(3)); }); }), TX(16362), ({ const Value t263040 = l_105812; ({ const Value t263041[] = {TX(220)}; invoke(t263040, NM(17), SITE(172572), t263041, uint32_t(1)); }); }), TX(16363)});
}
// function 162785
Value w19385(const Call& c) { (void)c;     Value p_106125 = c[0]; 
return element(p_106125, 0.0);
}
// function 163831
Value w19517(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_106397 = c.fn->held_()[0]; const Value R4_106402 = c.fn->held_()[1]; const double deck4_106400 = num(c.fn->held_()[2]);  Value p2_106404 = c[0]; 
if (!truthy(near13_106397)) {
{
(void)({ const Value t264599 = p2_106404; ({ const Value t264600[] = {Value(0.04), Value(0.14), Value(function(w19518, "", 1, {R4_106402, Value(deck4_106400)}, 2))}; invoke(t264599, NM(447), SITE(174085), t264600, uint32_t(3)); }); });
(void)({ const Value t264601 = p2_106404; ({ const Value t264602[] = {Value((-num(R4_106402))), Value(((deck4_106400 - G.DECK3_5295) + 0.03)), Value((2.0 * num(R4_106402))), Value((G.DECK3_5295 - 0.03)), TX(16533)}; invoke(t264601, NM(152), SITE(174086), t264602, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t264603[] = {p2_106404, R4_106402, Value(deck4_106400), Value(1.0)}; call(G.posts2_5323, undefined, t264603, uint32_t(4)); });
for (Walk t264604(listed({Value((-1.0)), Value(1.0)})); t264604.next();) { Value d_106406 = t264604.now();
(void)({ const Value t264605 = p2_106404; ({ const Value t264606[] = {Value(((num(d_106406) * (num(R4_106402) - 0.02)) - 0.07)), Value(((deck4_106400 - G.DECK3_5295) - 0.02)), Value(0.14), Value(0.13), TX(16525)}; invoke(t264605, NM(152), SITE(174087), t264606, uint32_t(5)); }); });
}
(void)({ const Value t264607 = p2_106404; ({ const Value t264608[] = {Value((-num(R4_106402))), Value((deck4_106400 - G.DECK3_5295)), Value((2.0 * num(R4_106402))), Value(G.DECK3_5295), ({ const Value t264609 = p2_106404; ({ const Value t264610[] = {Value(0.0), Value((deck4_106400 - G.DECK3_5295)), Value(0.0), Value(deck4_106400), listed({Value(0.0), TX(16534)}), listed({Value(0.75), TX(16535)}), listed({Value(1.0), TX(16536)})}; invoke(t264609, NM(251), SITE(174088), t264610, uint32_t(7)); }); })}; invoke(t264607, NM(152), SITE(174089), t264608, uint32_t(5)); }); });
(void)({ const Value t264611 = p2_106404; ({ const Value t264612[] = {listed({listed({Value(((-num(R4_106402)) + 0.02)), Value((deck4_106400 - 0.012))}), listed({Value((num(R4_106402) - 0.02)), Value((deck4_106400 - 0.012))})}), TX(16537), Value(0.008)}; invoke(t264611, NM(198), SITE(174090), t264612, uint32_t(3)); }); });
{ double n3_106407 = 0.0;
for (; (n3_106407 < 5.0); (n3_106407 = (n3_106407 + 1.0))) {
(void)({ const Value t264614 = p2_106404; ({ const Value t264615[] = {Value((({ double t264617 = ((-num(R4_106402)) + 0.5); (t264617 + (({ double t264616 = n3_106407; (t264616 * ((2.0 * num(R4_106402)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_106400 - 0.1)), Value(0.04), Value(0.03), TX(16538), Value(0.0)}; invoke(t264614, NM(152), SITE(174091), t264615, uint32_t(6)); }); });
} }
(void)({ const Value t264618 = p2_106404; ({ const Value t264619[] = {Value(((-num(R4_106402)) - 0.02)), Value((deck4_106400 - 0.02)), Value(0.05), Value(0.09), TX(4023)}; invoke(t264618, NM(152), SITE(174092), t264619, uint32_t(5)); }); });
(void)({ const Value t264620 = p2_106404; ({ const Value t264621[] = {Value((num(R4_106402) - 0.03)), Value((deck4_106400 - 0.02)), Value(0.05), Value(0.13), TX(4023)}; invoke(t264620, NM(152), SITE(174093), t264621, uint32_t(5)); }); });
return undefined;
}
// answer 164077
Value w19569(const Call& c) { (void)c;     Value shop2_106558 = c[0]; Value id_106559 = c[1]; Value n3_106560 = c[2]; Value S37_106561 = c[3]; 
if ((equal(id_106559, TX(967)) || equal(id_106559, TX(3993)))) {
{
(void)({ const Value t264952[] = {TX(6829)}; call(S37_106561, undefined, t264952, uint32_t(1)); });
if ((equal(n3_106560, Value(3.0)) && !truthy(get(shop2_106558, NM(2102), SITE(174401))))) {
(void)({ const Value t264953 = shop2_106558; ({ const Value t264954[] = {TX(2930), TX(16567), Value(0.6)}; invoke(t264953, NM(4027), SITE(174402), t264954, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_106559, TX(3986))) {
{
(void)({ const Value t264955[] = {TX(4449), Value((-6.0))}; call(S37_106561, undefined, t264955, uint32_t(2)); });
if ((!truthy(get(shop2_106558, NM(2102), SITE(174403))) && equal(n3_106560, Value(1.0)))) {
(void)({ const Value t264956 = shop2_106558; ({ const Value t264957[] = {TX(2930), TX(16568), Value(0.5)}; invoke(t264956, NM(4027), SITE(174404), t264957, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_106559, TX(3990))) {
{
(void)({ const Value t264958[] = {TX(3980), Value((-8.0))}; call(S37_106561, undefined, t264958, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_106559, TX(3991))) {
{
(void)({ const Value t264959[] = {TX(1187), Value((-6.0))}; call(S37_106561, undefined, t264959, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_106559, TX(3989)) || equal(id_106559, TX(3987)))) {
{
(void)({ const Value t264960[] = {TX(16569)}; call(S37_106561, undefined, t264960, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t264961 = id_106559; ({ const Value t264962[] = {TX(1388)}; invoke(t264961, NM(369), SITE(174405), t264962, uint32_t(1)); }); }))) {
{
(void)({ const Value t264963[] = {TX(332)}; call(S37_106561, undefined, t264963, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// at 164314
Value w19611(const Call& c) { (void)c;   const Value w_106650 = c.fn->held_()[0]; const Value t0_106651 = c.fn->held_()[1]; const Value t1_106654 = c.fn->held_()[2];  Value t_106657 = c[0]; 
Value m3_106658 = ({ const Value t265195 = w_106650; ({ const Value t265196[] = {t_106657}; invoke(t265195, NM(53), SITE(174565), t265196, uint32_t(1)); }); });
return made(SHAPE(2644), {m3_106658, (truthy(({ const Value t265200 = ({ const Value t265198 = ({ const Value t265197 = m3_106658; !truthy(t265197) ? t265197 : Value(less(t_106657, t0_106651, 1)); }); !truthy(t265198) ? t265198 : Value(less(t_106657, t1_106654, 0)); }); !truthy(t265200) ? t265200 : Value(({ Value t265199 = get(m3_106658, NM(136), SITE(174566)); equal(t265199, ({ 0.0; undefined; })); })); })) ? listed({Value(function(w19612, "", 1, {m3_106658, t_106657, t0_106651, t1_106654}, 2))}) : Value(array()))});
}
// extras 164419
Value w19669(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5368;
}
// function 164808
Value w19692(const Call& c) { (void)c;     Value c2_106730 = c[0]; 
return ({ const Value t265412 = c2_106730; ({ const Value t265413[] = {TX(4129), Value(function(w19693, "", 1, {c2_106730}, 2))}; invoke(t265412, NM(2272), SITE(174730), t265413, uint32_t(2)); }); });
}
// at 165780
Value w19809(const Call& c) { Globals& G = *now_; (void)c;   const Value g_107035 = c.fn->held_()[0]; const Value t0_107037 = c.fn->held_()[1]; const Value t1_107038 = c.fn->held_()[2]; const double x_107034 = num(c.fn->held_()[3]); const Value P15_107033 = c.fn->held_()[4]; const Value h4_107036 = c.fn->held_()[5];  Value t_107039 = c[0]; 
Value m3_107040 = ({ const Value t266323 = g_107035; ({ const Value t266324[] = {t_107039}; invoke(t266323, NM(53), SITE(175421), t266324, uint32_t(1)); }); }); Value run9_107041 = ({ const Value t266325[] = {t_107039, add(t0_107037, Value(5.9)), add(t0_107037, Value(10.0))}; call(G.on5_5378, undefined, t266325, uint32_t(3)); }); Value a2_107042 = (less(t_107039, t0_107037, 0) ? (truthy(m3_107040) ? add(get(m3_107040, NM(7), SITE(175422)), Value(0.86)) : Value((-99.0))) : Value((less(t_107039, t1_107038, 0) ? (Jmax((x_107034 - 0.35), num(add(get(P15_107033, NM(12), SITE(175423)), Value(0.42)))) + 0.86) : (truthy(m3_107040) ? (num(get(m3_107040, NM(7), SITE(175424))) - 0.86) : (-99.0)))));
return made(SHAPE(2659), {({ const Value t266326 = h4_107036; ({ const Value t266327[] = {t_107039}; invoke(t266326, NM(53), SITE(175425), t266327, uint32_t(1)); }); }), listed({m3_107040}), made(SHAPE(218), {run9_107041}), (less(a2_107042, Value((-90.0)), 1) ? listed({Value(function(w19810, "", 1, {a2_107042, t_107039, run9_107041, t1_107038}, 2))}) : Value(array()))});
}
// function 165843
Value w19828(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107088 = c[0]; 
const Value t266465 = c2_107088; needObject(t266465); Value P15_107089 = get(t266465, NM(663), SITE(175515)); Value w_107090 = ({ const Value t266466[] = {TX(2925), get(P15_107089, NM(465), SITE(175516))}; construct(G.Way2_5266, t266466, uint32_t(2)); }); double x_107091 = (num(get(P15_107089, NM(154), SITE(175517))) - 0.7);
(void)({ const Value t266469 = ({ const Value t266467 = w_107090; ({ const Value t266468[] = {add(get(P15_107089, NM(198), SITE(175518)), Value(0.1)), Value(1.1)}; invoke(t266467, NM(945), SITE(175519), t266468, uint32_t(2)); }); }); ({ const Value t266470[] = {Value(1.0)}; invoke(t266469, NM(674), SITE(175520), t266470, uint32_t(1)); }); });
Value t0_107092 = get(w_107090, NM(147), SITE(175521));
(void)({ const Value t266487 = ({ const Value t266485 = ({ const Value t266483 = ({ const Value t266481 = ({ const Value t266479 = ({ const Value t266477 = ({ const Value t266475 = ({ const Value t266473 = ({ const Value t266471 = w_107090; ({ const Value t266472[] = {TX(983), Value(1.1)}; invoke(t266471, NM(949), SITE(175522), t266472, uint32_t(2)); }); }); ({ const Value t266474[] = {Value(x_107091), Value(1.2)}; invoke(t266473, NM(945), SITE(175523), t266474, uint32_t(2)); }); }); ({ const Value t266476[] = {Value(1.0)}; invoke(t266475, NM(674), SITE(175524), t266476, uint32_t(1)); }); }); ({ const Value t266478[] = {TX(1170), Value(1.2)}; invoke(t266477, NM(949), SITE(175525), t266478, uint32_t(2)); }); }); ({ const Value t266480[] = {TX(1114), Value(3.8), made(SHAPE(925), {made(SHAPE(974), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t266479, NM(949), SITE(175526), t266480, uint32_t(3)); }); }); ({ const Value t266482[] = {TX(807), Value(1.4)}; invoke(t266481, NM(949), SITE(175527), t266482, uint32_t(2)); }); }); ({ const Value t266484[] = {TX(837), Value(2.0)}; invoke(t266483, NM(949), SITE(175528), t266484, uint32_t(2)); }); }); ({ const Value t266486[] = {get(P15_107089, NM(465), SITE(175529)), Value(1.1)}; invoke(t266485, NM(945), SITE(175530), t266486, uint32_t(2)); }); }); invoke(t266487, NM(75), SITE(175531), nullptr, uint32_t(0)); });
return made(SHAPE(2640), {get(w_107090, NM(147), SITE(175532)), Value(array()), listed({listed({add(t0_107092, Value((M_PI / 9.0))), TX(16740), Value((-5.0)), Value(0.45)})}), Value(function(w19829, "at", 1, {t0_107092, w_107090, P15_107089}, 2))});
}
// arch3 167376
Value w20001(const Call& c) { Globals& G = *now_; (void)c;     Value G17_107557 = c[0]; 
Value d_107558 = ({ const Value t267634[] = {G17_107557}; call(G.side6_5490, undefined, t267634, uint32_t(1)); }); double post2_107559 = (truthy(get(G17_107557, NM(582), SITE(176215))) ? ({ double t267635 = (num(get(G17_107557, NM(1980), SITE(176211))) - 1.32); Jmin(t267635, (num(get(G17_107557, NM(563), SITE(176212))) - 0.14)); }) : ({ Value t267636 = add(get(G17_107557, NM(1980), SITE(176213)), Value(1.32)); Jmax(num(t267636), num(add(get(G17_107557, NM(561), SITE(176214)), Value(0.14)))); })); double out10_107560 = std::fabs((post2_107559 - num(get(G17_107557, NM(1980), SITE(176216)))));
return made(SHAPE(2678), {d_107558, Value(post2_107559), Value(out10_107560)});
}
// at 167986
Value w20036(const Call& c) { (void)c;   const Value w_107636 = c.fn->held_()[0]; const double way3_107635 = num(c.fn->held_()[1]); const Value t1_107637 = c.fn->held_()[2]; const Value P15_107634 = c.fn->held_()[3]; const Value c2_107633 = c.fn->held_()[4];  Value t_107638 = c[0]; 
Value m3_107639 = ({ const Value t267751 = w_107636; ({ const Value t267752[] = {t_107638}; invoke(t267751, NM(53), SITE(176291), t267752, uint32_t(1)); }); }); bool got_107640 = ((way3_107635 == 0.0) ? less(t_107638, add(t1_107637, Value(4.4)), 1) : ((way3_107635 == 1.0) ? less(t_107638, ({ Value t267754 = add(t1_107637, Value(5.4)); add(t267754, Value((({ Value t267753 = add(get(P15_107634, NM(152), SITE(176292)), Value(0.52)); (num(t267753) - num(get(P15_107634, NM(465), SITE(176293)))); }) / 1.15))); }), 1) : less(t_107638, ({ Value t267756 = add(t1_107637, Value(4.0)); add(t267756, Value((({ double t267755 = (num(get(P15_107634, NM(154), SITE(176294))) - 0.4); (t267755 - num(get(P15_107634, NM(465), SITE(176295)))); }) / 1.15))); }), 1)));
if (got_107640) {
(void)({ const Value t267757 = TX(1181); set(m3_107639, NM(57), t267757, SITE(176296)); t267757; });
}
return made(SHAPE(2641), {m3_107639, ({ Obj* t267758 = object(3); t267758->put(NM(4005), Value(((way3_107635 == 1.0) && less(t_107638, Value(5.0), 1)))); t267758->put(NM(4007), Value((((way3_107635 == 1.0) && less(t_107638, add(t1_107637, Value(5.0)), 1)) && less(t_107638, add(t1_107637, Value(12.0)), 0)))); copyInto(t267758, (((way3_107635 == 1.0) && !got_107640) ? made(SHAPE(880), {TX(554)}) : Value(0.0))); Value{t267758}; }), (((way3_107635 == 2.0) && !got_107640) ? listed({Value(function(w20037, "", 1, {P15_107634, c2_107633}, 2))}) : Value(array()))});
}
// function 168015
Value w20048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_107670 = c[0]; 
return ({ const Value t267814[] = {p2_107670}; call(G.creeper_1699, undefined, t267814, uint32_t(1)); });
}
// function 168304
Value w20137(const Call& c) { (void)c;      
return Value(1.0);
}
// due2 168879
Value w20217(const Call& c) { (void)c;      
return Value(0.0);
}
// function 169644
Value w20329(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108482 = c[0]; 
return ({ const Value t270451[] = {p3_108482, TX(16954)}; call(G.brick_1745, undefined, t270451, uint32_t(2)); });
}
// engineOf 169707
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value k_108505 = c[0]; 
return ({ Value t270522; t270522 = ({ const Value t270523 = element(G.KITS_94, k_108505); if (t270523.none()) goto L270521; get(t270523, NM(1901), SITE(178882)); }); L270521: t270522; });
}
// function 169979
Value w20400(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108643 = c[0]; 
(void)({ const Value t270910 = p2_108643; ({ const Value t270911[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t270910, NM(330), SITE(179261), t270911, uint32_t(3)); }); });
(void)({ const Value t270912 = p2_108643; ({ const Value t270913[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4182)}; invoke(t270912, NM(236), SITE(179262), t270913, uint32_t(2)); }); });
(void)({ const Value t270914 = p2_108643; ({ const Value t270915[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(233), Value(0.012)}; invoke(t270914, NM(190), SITE(179263), t270915, uint32_t(7)); }); });
(void)({ const Value t270916 = p2_108643; ({ const Value t270917[] = {TX(16995), TX(16996), G.INK15_5568, Value(0.008)}; invoke(t270916, NM(232), SITE(179264), t270917, uint32_t(4)); }); });
return undefined;
}
// function 170050
Value w20420(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_108693 = c.fn->held_()[0]; const Value m3_108694 = c.fn->held_()[1]; const Value u_108696 = c.fn->held_()[2];  Value p_108697 = c[0]; 
return ({ const Value t271001[] = {p_108697, G17_108693, m3_108694, u_108696}; call(G.floor8_5573, undefined, t271001, uint32_t(4)); });
}
// page2 170280
Value w20447(const Call& c) { (void)c;     Value p_108753 = c[0]; Value x_108754 = c[1]; Value y_108755 = c[2]; Value d_108756 = c[3]; Value u_108757 = c[4]; 
(void)({ const Value t271075 = p_108753; ({ const Value t271076[] = {Value((num(x_108754) - 3.0)), Value((num(y_108755) - 1.3)), Value(6.0), Value(4.0), TX(17019), Value(0.0)}; invoke(t271075, NM(152), SITE(179388), t271076, uint32_t(6)); }); });
(void)({ const Value t271077 = p_108753; ({ const Value t271078[] = {x_108754, y_108755, Value(function(w20448, "", 1, {d_108756, u_108757}, 2)), Value((-0.03))}; invoke(t271077, NM(447), SITE(179389), t271078, uint32_t(4)); }); });
return undefined;
}
// box 171196
Value w20580(const Call& c) { (void)c;     Value v_109255 = c[0]; 
return listed({Value((((-num(v_109255)) / 2.0) - 0.5)), Value(((num(v_109255) / 2.0) + 1.8))});
}
// all 171274
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109294 = c[0]; 
return Value((num(({ Value t272486 = ({ const Value t272482 = G.bank6_5671; ({ const Value t272483[] = {c2_109294, Value(0.0)}; invoke(t272482, NM(396), SITE(180234), t272483, uint32_t(2)); }); }); add(t272486, ({ const Value t272484 = G.bank6_5671; ({ const Value t272485[] = {c2_109294, Value(3.0)}; invoke(t272484, NM(396), SITE(180235), t272485, uint32_t(2)); }); })); })) / 2.0));
}
// wake 171472
Value w20619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109374 = c[0]; 
(void)({ const Value t272718 = self; invoke(t272718, NM(2166), SITE(180421), nullptr, uint32_t(0)); });
(void)({ const Value t272720 = ({ const Value t272719 = id_109374; set(self, NM(1297), t272719, SITE(180422)); t272719; }); set(self, NM(126), t272720, SITE(180423)); t272720; });
(void)({ const Value t272726 = (truthy(get(self, NM(541), SITE(180426))) ? element(G.END_5687, id_109374) : (equal(({ const Value t272725 = ({ Value t272722; t272722 = ({ const Value t272723 = get(self, NM(3602), SITE(180424)); const Value t272724 = get(t272723, NM(2423), SITE(180425)); if (t272724.none()) goto L272721; call(t272724, t272723, nullptr, uint32_t(0)); }); L272721: t272722; }); !t272725.none() ? t272725 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5688, id_109374) : Value(0.0))); set(self, NM(147), t272726, SITE(180427)); t272726; });
(void)({ const Value t272729 = ({ const Value t272727 = element(G.CUES_5692, id_109374); ({ const Value t272728[] = {Value(function(w20620, "", 1, {self}, 2))}; invoke(t272727, NM(460), SITE(180428), t272728, uint32_t(1)); }); }); set(self, NM(3698), t272729, SITE(180429)); t272729; });
if (less(get(self, NM(3698), SITE(180430)), Value(0.0), 0)) {
(void)({ const double t272730 = 99.0; set(self, NM(3698), Value(t272730), SITE(180431)); t272730; });
}
(void)({ const Value t272732 = ({ const Value t272731 = get(self, NM(541), SITE(180432)); !truthy(t272731) ? t272731 : Value(equal(id_109374, TX(3059))); }); set(self, NM(351), t272732, SITE(180433)); t272732; });
(void)({ const Value t272733 = (truthy(get(self, NM(351), SITE(180434))) ? Value((G.START4_5649 + 0.4)) : null); set(self, NM(4087), t272733, SITE(180435)); t272733; });
(void)({ const double t272734 = (truthy(get(self, NM(351), SITE(180436))) ? 9.0 : 0.0); set(self, NM(2199), Value(t272734), SITE(180437)); t272734; });
(void)({ const double t272735 = 0.0; set(self, NM(1470), Value(t272735), SITE(180438)); t272735; });
(void)({ const bool t272736 = true; set(self, NM(1299), Value(t272736), SITE(180439)); t272736; });
if (equal(id_109374, TX(3059))) {
{
(void)({ const Value t272741 = (truthy(({ Value t272738; t272738 = ({ const Value t272739 = get(get(self, NM(3602), SITE(180440)), NM(959), SITE(180441)); if (t272739.none()) goto L272737; ({ const Value t272740[] = {get(get(get(self, NM(232), SITE(180442)), NM(2086), SITE(180443)), NM(2339), SITE(180444))}; invoke(t272739, NM(388), SITE(180445), t272740, uint32_t(1)); }); }); L272737: t272738; })) ? made(SHAPE(554), {Value(false)}) : null); set(self, NM(1980), t272741, SITE(180446)); t272741; });
}
}
(void)({ const Value t272742 = self; ({ const Value t272743[] = {id_109374}; invoke(t272742, NM(1064), SITE(180447), t272743, uint32_t(1)); }); });
(void)({ const Value t272744 = self; invoke(t272744, NM(2017), SITE(180448), nullptr, uint32_t(0)); });
return undefined;
}
// shadow 172119
Value w20675(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_109729 = c[0]; Value a2_109730 = c[1]; Value b_109731 = c[2]; Value w_109732 = c[3]; Value d_109733 = c[4]; Value t273737 = c[5]; if (t273737.undef()) t273737 = Value(0.5); Value al_109734 = t273737; 
const Value t273740 = listOf(({ const Value t273738 = self; ({ const Value t273739[] = {n3_109729, a2_109730, b_109731, Value(0.0)}; invoke(t273738, NM(853), SITE(181417), t273739, uint32_t(4)); }); })); Value X_109735 = element(t273740, 0.0); Value Y_109736 = element(t273740, 1.0); Value k_109737 = get(get(self, NM(186), SITE(181418)), NM(158), SITE(181419));
(void)({ Value t273743 = get(self, NM(7), SITE(181420)); Value t273744 = add(X_109735, Value((({ Value t273741 = element(get(get(self, NM(186), SITE(181421)), NM(1088), SITE(181422)), n3_109729); (num(t273741) - (num(get(self, NM(4), SITE(181423))) / 2.0)); }) * 0.012))); Value t273745 = add(Y_109736, Value(3.0)); double t273746 = (num(w_109732) * num(k_109737)); double t273747 = ({ double t273742 = (num(d_109733) * num(k_109737)); (t273742 * G.F5_5682); }); f1813(t273743, t273744, t273745, Value(t273746), Value(t273747), listed({Value(18.0), Value(9.0), Value(4.0)}), al_109734); });
return undefined;
}
// frame 172418
Value w20736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_109908 = c[0]; 
if (truthy(({ const Value t274078 = ({ const Value t274077 = ({ const bool t274072 = !truthy(get(get(self, NM(107), SITE(181603)), NM(1917), SITE(181604))); t274072 ? Value(t274072) : get(global(NM(5), SITE(181605)), NM(979), SITE(181606)); }); truthy(t274077) ? t274077 : ({ Value t274074; t274074 = ({ const Value t274075 = get(self, NM(3602), SITE(181607)); const Value t274076 = get(t274075, NM(2920), SITE(181608)); if (t274076.none()) goto L274073; call(t274076, t274075, nullptr, uint32_t(0)); }); L274073: t274074; }); }); truthy(t274078) ? t274078 : Value(!truthy(get(self, NM(232), SITE(181609)))); }))) {
return undefined;
}
Value w_109909 = get(get(self, NM(154), SITE(181610)), NM(3591), SITE(181611));
if (!truthy(w_109909)) {
return undefined;
}
if ((!equal(w_109909, get(self, NM(4), SITE(181612))) || ({ Value t274079 = get(self, NM(2646), SITE(181613)); !equal(t274079, global(NM(1141), SITE(181614))); }))) {
{
(void)({ const Value t274080 = w_109909; set(self, NM(4), t274080, SITE(181615)); t274080; });
(void)({ const Value t274081 = global(NM(1141), SITE(181616)); set(self, NM(2646), t274081, SITE(181617)); t274081; });
(void)({ const Value t274082 = null; set(self, NM(113), t274082, SITE(181618)); t274082; });
(void)({ const bool t274083 = true; set(self, NM(1299), Value(t274083), SITE(181619)); t274083; });
}
}
if (truthy(({ const Value t274084 = get(self, NM(950), SITE(181620)); !truthy(t274084) ? t274084 : get(self, NM(541), SITE(181621)); }))) {
(void)({ const Value t274085 = self; invoke(t274085, NM(1661), SITE(181622), nullptr, uint32_t(0)); });
}
if (!truthy(get(self, NM(950), SITE(181623)))) {
{
if (truthy(get(self, NM(1299), SITE(181624)))) {
{
(void)({ const bool t274086 = false; set(self, NM(1299), Value(t274086), SITE(181625)); t274086; });
(void)({ const Value t274087 = self; invoke(t274087, NM(322), SITE(181626), nullptr, uint32_t(0)); });
}
}
if (less(get(self, NM(47), SITE(181627)), Value(0.0), 1)) {
{
(void)({ const Value t274088 = self; const Value t274090 = get(t274088, NM(47), SITE(181628)); const double t274091 = (num(t274090) - num(dt_109908)); set(t274088, NM(47), Value(t274091), SITE(181629)); t274091; });
(void)({ Value t274093; t274093 = ({ const Value t274094 = get(get(self, NM(3602), SITE(181630)), NM(930), SITE(181631)); if (t274094.none()) goto L274092; ({ const Value t274095[] = {Value(array())}; invoke(t274094, NM(2465), SITE(181632), t274095, uint32_t(1)); }); }); L274092: t274093; });
}
}
return undefined;
}
}
Value wait_109910 = ({ const Value t274097 = add(({ const Value t274096 = get(self, NM(881), SITE(181633)); truthy(t274096) ? t274096 : Value(0.0); }), dt_109908); set(self, NM(881), t274097, SITE(181634)); t274097; });
if (less(wait_109910, Value(0.012), 0)) {
return undefined;
}
(void)({ const double t274098 = 0.0; set(self, NM(881), Value(t274098), SITE(181635)); t274098; });
Value snd_109911 = get(get(self, NM(3602), SITE(181636)), NM(930), SITE(181637));
(void)({ Value t274100; t274100 = ({ const Value t274101 = snd_109911; if (t274101.none()) goto L274099; ({ const Value t274102[] = {TX(4129), get(self, NM(1960), SITE(181638))}; invoke(t274101, NM(388), SITE(181639), t274102, uint32_t(2)); }); }); L274099: t274100; });
(void)({ const Value t274103 = self; const Value t274105 = get(t274103, NM(147), SITE(181640)); const Value t274106 = add(t274105, Value(Jmin(num(wait_109910), 0.1))); set(t274103, NM(147), t274106, SITE(181641)); t274106; });
(void)({ const bool t274107 = true; set(self, NM(1299), Value(t274107), SITE(181642)); t274107; });
(void)({ const double t274108 = 2.0; set(self, NM(47), Value(t274108), SITE(181643)); t274108; });
while ((({ Value t274109 = get(self, NM(3698), SITE(181644)); less(t274109, lengthOf(get(get(self, NM(663), SITE(181645)), NM(2179), SITE(181646)), SITE(181647)), 0); }) && ({ Value t274112 = element(({ Value t274110 = get(get(self, NM(663), SITE(181648)), NM(2179), SITE(181649)); element(t274110, get(self, NM(3698), SITE(181650))); }), 0.0); less(t274112, ({ Value t274111 = get(self, NM(147), SITE(181651)); add(t274111, Value(G.AHEAD2_5538)); }), 2); }))) {
{
const Value t274118 = listOf(({ Value t274117 = get(get(self, NM(663), SITE(181652)), NM(2179), SITE(181653)); element(t274117, ({ const Value t274113 = self; const double t274115 = num(get(t274113, NM(3698), SITE(181654))); const double t274116 = (t274115 + 1.0); set(t274113, NM(3698), Value(t274116), SITE(181655)); t274115; })); })); Value at15_109912 = element(t274118, 0.0); Value k_109913 = element(t274118, 1.0); Value dB_109914 = element(t274118, 2.0); Value side7_109915 = element(t274118, 3.0); Value t274119 = element(t274118, 4.0); if (t274119.undef()) t274119 = Value(0.0); Value behind6_109916 = t274119; Value till2_109917 = element(t274118, 5.0);
if (truthy(snd_109911)) {
{
(void)({ const Value t274120 = (truthy(behind6_109916) ? TX(2893) : TX(4129)); set(snd_109911, NM(435), t274120, SITE(181656)); t274120; });
(void)({ const Value t274121 = snd_109911; ({ const Value t274122[] = {k_109913, dB_109914, side7_109915, Value(function(w20737, "", 0, {at15_109912, self}, 2)), (truthy(till2_109917) ? Value(function(w20738, "", 0, {till2_109917, self}, 2)) : null), made(SHAPE(2770), {behind6_109916})}; invoke(t274121, NM(919), SITE(181657), t274122, uint32_t(6)); }); });
}
}
}
}
(void)({ Value t274124; t274124 = ({ const Value t274125 = snd_109911; if (t274125.none()) goto L274123; ({ const Value t274126[] = {Value(array())}; invoke(t274125, NM(2465), SITE(181658), t274126, uint32_t(1)); }); }); L274123: t274124; });
(void)({ const Value t274127 = self; invoke(t274127, NM(1875), SITE(181659), nullptr, uint32_t(0)); });
(void)({ const Value t274128 = self; invoke(t274128, NM(322), SITE(181660), nullptr, uint32_t(0)); });
return undefined;
}
// draw 172630
Value w20759(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(113), SITE(181866)))) {
(void)({ const Value t274387 = self; invoke(t274387, NM(4095), SITE(181867), nullptr, uint32_t(0)); });
}
const Value t274388 = self; needObject(t274388); Value x_109995 = get(t274388, NM(7), SITE(181868)); Value k_109996 = get(t274388, NM(158), SITE(181869)); Value P15_109997 = get(t274388, NM(663), SITE(181870)); Value t_109998 = get(t274388, NM(147), SITE(181871)); Value p_109999 = ({ const Value t274389[] = {x_109995, k_109996}; construct(G.Pen6_5701, t274389, uint32_t(2)); });
(void)({ const bool t274390 = true; set(p_109999, NM(858), Value(t274390), SITE(181872)); t274390; });
(void)({ const Value t274391 = x_109995; ({ const Value t274392[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t274391, NM(1069), SITE(181873), t274392, uint32_t(6)); }); });
(void)({ const Value t274393 = TX(101); set(x_109995, NM(235), t274393, SITE(181874)); t274393; });
(void)({ const Value t274394 = x_109995; ({ const Value t274395[] = {get(self, NM(113), SITE(181875)), Value(0.0), Value(0.0)}; invoke(t274394, NM(46), SITE(181876), t274395, uint32_t(3)); }); });
(void)({ const Value t274396 = p_109999; ({ const Value t274397[] = {Value(0.0), get(self, NM(239), SITE(181877)), Value(function(w20760, "", 1, {P15_109997, t_109998, self}, 2))}; invoke(t274396, NM(53), SITE(181878), t274397, uint32_t(3)); }); });
(void)({ const Value t274398 = TX(1916); set(x_109995, NM(235), t274398, SITE(181879)); t274398; });
(void)({ const Value t274399 = x_109995; ({ const Value t274400[] = {get(self, NM(286), SITE(181880)), Value(0.0), Value(0.0)}; invoke(t274399, NM(46), SITE(181881), t274400, uint32_t(3)); }); });
(void)({ const Value t274401 = TX(101); set(x_109995, NM(235), t274401, SITE(181882)); t274401; });
return undefined;
}
// j 172901
double f20795(double i_110128, Value n3_110119, Value W9_110123) { Globals& G = *now_; 
return (((num(({ const Value t274764[] = {Value(i_110128), n3_110119, Value(7.0)}; call(G.hash_228, undefined, t274764, uint32_t(3)); })) - 0.5) * num(W9_110123)) * 0.12);
}
// planks3 173279
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value p_110426 = c[0]; Value a2_110427 = c[1]; Value w_110428 = c[2]; Value h4_110429 = c[3]; Value c2_110430 = c[4]; Value t275357 = c[5]; if (t275357.undef()) t275357 = Value(0.24); Value n3_110431 = t275357; Value t275358 = c[6]; if (t275358.undef()) t275358 = Value(0.0); Value b_110432 = t275358; 
{ Value q2_110433 = a2_110427;
for (; ({ Value t275360 = q2_110433; less(t275360, Value((num(add(a2_110427, w_110428)) - 0.01)), 0); }); (void)(q2_110433 = add(q2_110433, n3_110431))) {
{
(void)({ const Value t275361 = p_110426; ({ const Value t275362[] = {q2_110433, b_110432, Value(Jmin(num(n3_110431), ({ Value t275363 = add(a2_110427, w_110428); (num(t275363) - num(q2_110433)); }))), h4_110429, c2_110430, Value(0.0)}; invoke(t275361, NM(152), SITE(182437), t275362, uint32_t(6)); }); });
if (less(({ const Value t275364[] = {Value(double(i32((num(q2_110433) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_228, undefined, t275364, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t275365 = p_110426; ({ const Value t275366[] = {q2_110433, b_110432, Value(Jmin(num(n3_110431), ({ Value t275367 = add(a2_110427, w_110428); (num(t275367) - num(q2_110433)); }))), h4_110429, TX(5329), Value(0.0)}; invoke(t275365, NM(152), SITE(182438), t275366, uint32_t(6)); }); });
}
(void)({ const Value t275368 = p_110426; ({ const Value t275369[] = {listed({listed({q2_110433, b_110432}), listed({q2_110433, add(b_110432, h4_110429)})}), TX(3811), Value(0.012)}; invoke(t275368, NM(198), SITE(182439), t275369, uint32_t(3)); }); });
}
} }
(void)({ const Value t275370 = p_110426; ({ const Value t275371[] = {a2_110427, b_110432, w_110428, h4_110429, Value(0.0), G.INK21_5750}; invoke(t275370, NM(152), SITE(182440), t275371, uint32_t(6)); }); });
return undefined;
}
// function 173505
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110530 = c[0]; 
(void)({ const Value t275675 = p2_110530; ({ const Value t275676[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17559), G.INK21_5750, Value(0.004)}; invoke(t275675, NM(152), SITE(182561), t275676, uint32_t(7)); }); });
(void)({ const Value t275677 = p2_110530; ({ const Value t275678[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17560)}; invoke(t275677, NM(236), SITE(182562), t275678, uint32_t(2)); }); });
return undefined;
}
// photo 174375
Value w21025(const Call& c) { (void)c;     Value q2_110903 = c[0]; 
return made(SHAPE(2823), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17691)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17691)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17691)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17691)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17691)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17691)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17691)})}), listed({listed({Value(1.1), TX(736), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(736), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4561), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4444), Value((-11.0)), Value(0.1)})}), Value(function(w21026, "back", 1, {}, 2)), Value(function(w21028, "live", 2, {}, 2))});
}
// what 176511
Value w21372(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111954 = c[0]; Value h4_111955 = c[1]; 
(void)({ const Value t279481 = p2_111954; ({ const Value t279482[] = {add(element(h4_111955, 0.0), Value(0.055)), Value((num(element(h4_111955, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17473), G.INK22_5805, Value(0.012), Value(0.003)}; invoke(t279481, NM(152), SITE(184298), t279482, uint32_t(8)); }); });
(void)({ const Value t279483 = p2_111954; ({ const Value t279484[] = {add(element(h4_111955, 0.0), Value(0.055)), add(element(h4_111955, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1712), G.INK22_5805, Value(0.006), Value(0.003)}; invoke(t279483, NM(152), SITE(184299), t279484, uint32_t(8)); }); });
return undefined;
}
// gate94 176542
Value w21377(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111967 = c[0]; 
return ({ const Value t279517[] = {Value(2.0), Value(0.0), Value(function(w21378, "", 3, {}, 2)), made(SHAPE(2884), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4634), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17897), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w21380, "live", 3, {}, 2))})}; call(G.FLAT3_5848, undefined, t279517, uint32_t(4)); });
}
// live 176608
Value w21394(const Call& c) { Globals& G = *now_; (void)c;     Value p_112016 = c[0]; Value t_112017 = c[1]; Value q3_112018 = c[2]; 
(void)({ const Value t279632[] = {p_112016, Value((-0.1)), Value((num(get(q3_112018, NM(215), SITE(184372))) - 0.05)), Value(1.9), Value((num(get(q3_112018, NM(215), SITE(184373))) - 0.1)), Value(0.05), t_112017}; call(G.bunting_5826, undefined, t279632, uint32_t(7)); });
bool chain2_112019 = equal(get(q3_112018, NM(946), SITE(184374)), TX(15105)); bool no_112020 = equal(get(q3_112018, NM(946), SITE(184375)), TX(8894));
(void)({ double t279636 = (num(({ const Value t279633[] = {q3_112018, Value(1.15)}; call(G.pit2_5852, undefined, t279633, uint32_t(2)); })) - 0.1); f6285(p_112016, TX(2526), 0.62, Value(t279636), 1.15, made(SHAPE(2907), {t_112017, TX(976), listed({Value(0.26), Value((chain2_112019 ? (-0.2) : (-0.36)))}), TX(4721), Value(function(w21395, "what", 2, {Value(chain2_112019)}, 2)), ({ const Value t279634 = q3_112018; ({ const Value t279635[] = {TX(2526), t_112017}; invoke(t279634, NM(2343), SITE(184376), t279635, uint32_t(2)); }); }), (equal(get(q3_112018, NM(946), SITE(184377)), TX(3723)) ? TX(4572) : TX(2)), Value((equal(get(q3_112018, NM(946), SITE(184378)), TX(3723)) ? (-0.6) : (no_112020 ? 1.3 : 0.4))), (((no_112020 || chain2_112019) || !truthy(get(q3_112018, NM(946), SITE(184379)))) ? TX(4694) : TX(2))})); });
return undefined;
}
// live 176880
Value w21448(const Call& c) { Globals& G = *now_; (void)c;     Value p_112185 = c[0]; Value t_112186 = c[1]; Value q3_112187 = c[2]; 
double y_112188 = (num(get(q3_112187, NM(215), SITE(184560))) * 0.47); double r_112189 = Jmin(0.42, (num(get(q3_112187, NM(215), SITE(184561))) * 0.4));
(void)({ const Value t280033 = p_112185; ({ const Value t280034[] = {Value(0.82), Value((y_112188 - 0.02)), Value((r_112189 * 1.02)), TX(18252), Value(0.0)}; invoke(t280033, NM(137), SITE(184562), t280034, uint32_t(5)); }); });
(void)({ const Value t280035[] = {p_112185, Value(0.8), Value(y_112188), Value(r_112189), Value(10.0), Value(0.0), made(SHAPE(2625), {(truthy(get(q3_112187, NM(541), SITE(184563))) ? Value(5.0) : t_112186)})}; call(G.clockface_5824, undefined, t280035, uint32_t(7)); });
(void)({ const Value t280036 = p_112185; ({ const Value t280037[] = {TX(8867), Value(0.8), Value((y_112188 - (r_112189 * 0.42))), Value((r_112189 * 0.16)), TX(17773), TX(11), Value(500.0)}; invoke(t280036, NM(147), SITE(184564), t280037, uint32_t(7)); }); });
(void)({ const Value t280038[] = {p_112185, t_112186, Value(1.24), Value((y_112188 + 0.12)), Value(0.16), Value(1.9)}; call(G.moth_5802, undefined, t280038, uint32_t(6)); });
(void)({ const Value t280039[] = {p_112185, Value(((num(t_112186) * 0.8) + 5.0)), Value(0.42), Value((y_112188 + 0.2)), Value(0.2), Value(1.6)}; call(G.moth_5802, undefined, t280039, uint32_t(6)); });
return undefined;
}
// function 177299
Value w21513(const Call& c) { (void)c;   const Value k_112366 = c.fn->held_()[0];  Value c3_112368 = c[0]; 
return Value(equal(get(c3_112368, NM(158), SITE(185161)), k_112366));
}
// function 177823
Value w21601(const Call& c) { (void)c;     Value a2_112515 = c[0]; Value q2_112516 = c[1]; 
return add(a2_112515, element(q2_112516, 1.0));
}
// w 177953
Value f21662(Value x_112653, Value y_112654, double lead_112643) { 
return (less(x_112653, y_112654, 1) ? TX(18457) : (less(x_112653, y_112654, 0) ? glue({TX(18458), ({ const Value t281894 = Value(std::fabs(lead_112643)); ({ const Value t281895[] = {Value(2.0)}; invoke(t281894, NM(189), SITE(186479), t281895, uint32_t(1)); }); }), TX(16374)}) : TX(18459)));
}
// keepTank 178414
Value w21770(const Call& c) { Globals& G = *now_; (void)c;      
if (({ Value t282560 = get(G.tanks_5942, NM(53), SITE(187146)); !equal(t282560, ({ 0.0; undefined; })); })) {
{
(void)eraseName(G.tanks_5942, NM(53));
(void)({ const Value t282561 = G.store4_4662; ({ const Value t282562[] = {TX(18604), G.tanks_5942}; invoke(t282561, NM(194), SITE(187147), t282562, uint32_t(2)); }); });
}
}
return undefined;
}
// press2 178999
Value w21807(const Call& c) { (void)c;     Value el2_112916 = c[0]; Value down5_112917 = c[1]; Value up6_112918 = c[2]; Value out10_112919 = c[3]; Value t282957 = c[4]; if (t282957.undef()) t282957 = Value(function(w21808, "can5", 0, {out10_112919}, 2)); Value can5_112920 = t282957; 
Box* id_112921 = box(null); Box* r_112922 = box(null); Box* gone2_112923 = box(Value(false));

(void)({ const Value t282958 = el2_112916; ({ const Value t282959[] = {TX(4851), Value(function(w21810, "", 1, {el2_112916, Value(reinterpret_cast<uint64_t>(id_112921), 0), Value(reinterpret_cast<uint64_t>(gone2_112923), 0), Value(reinterpret_cast<uint64_t>(r_112922), 0), down5_112917}, 2))}; invoke(t282958, NM(2410), SITE(187488), t282959, uint32_t(2)); }); });
if (truthy(out10_112919)) {
(void)({ const Value t282960 = el2_112916; ({ const Value t282961[] = {TX(4852), Value(function(w21811, "", 1, {Value(reinterpret_cast<uint64_t>(id_112921), 0), can5_112920, Value(reinterpret_cast<uint64_t>(gone2_112923), 0), Value(reinterpret_cast<uint64_t>(r_112922), 0), el2_112916, out10_112919}, 2))}; invoke(t282960, NM(2410), SITE(187489), t282961, uint32_t(2)); }); });
}
for (Walk t282962(listed({TX(4853), TX(4854)})); t282962.next();) { Value n3_112933 = t282962.now();
(void)({ const Value t282963 = el2_112916; ({ const Value t282964[] = {n3_112933, Value(function(w21813, "", 1, {Value(reinterpret_cast<uint64_t>(id_112921), 0), out10_112919, n3_112933, Value(reinterpret_cast<uint64_t>(gone2_112923), 0), can5_112920, el2_112916, up6_112918}, 2))}; invoke(t282963, NM(2410), SITE(187490), t282964, uint32_t(2)); }); });
}
return undefined;
}
// long4 179886
Value w21946(const Call& c) { (void)c;     Value o_113040 = c[0]; 
return Value(less(lengthOf(o_113040, SITE(188159)), Value(5.0), 1));
}
// function 179907
Value w21965(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_113070 = c.fn->held_()[0]; const Value m3_113069 = c.fn->held_()[1];  Value k_113074 = c[0]; 
const Value t283709 = listOf(({ const Value t283707 = G.RULES_4301; ({ const Value t283708[] = {Value(function(w21966, "", 1, {k_113074}, 2))}; invoke(t283707, NM(370), SITE(188268), t283708, uint32_t(1)); }); })); Value name_113075 = element(t283709, 1.0); Value o_113076 = element(t283709, 2.0); Value note2_113077 = element(t283709, 4.0);
return ({ const Value t283710[] = {add(TX(18712), k_113074), name_113075, ((equal(k_113074, TX(55)) && equal(get(G.S36_5921, NM(1047), SITE(188271)), TX(38))) ? ({ const Value t283713 = ({ const Value t283711 = o_113076; ({ const Value t283712[] = {Value(function(w21967, "", 2, {}, 2))}; invoke(t283711, NM(16), SITE(188269), t283712, uint32_t(1)); }); }); ({ const Value t283714[] = {Value(1.0)}; invoke(t283713, NM(226), SITE(188270), t283714, uint32_t(1)); }); }) : o_113076), (equal(k_113074, TX(55)) ? call(G.boxNow_5994, undefined, nullptr, uint32_t(0)) : element(get(G.S36_5921, NM(2383), SITE(188272)), k_113074)), add(note2_113077, (truthy(({ const Value t283715 = fr_113070; ({ const Value t283716[] = {k_113074}; invoke(t283715, NM(292), SITE(188273), t283716, uint32_t(1)); }); })) ? TX(18794) : TX(2))), (truthy(({ const Value t283717 = m3_113069; ({ const Value t283718[] = {k_113074}; invoke(t283717, NM(292), SITE(188274), t283718, uint32_t(1)); }); })) ? TX(4910) : TX(2))}; call(G.ask_6130, undefined, t283710, uint32_t(6)); });
}
// function 180653
Value w22135(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284622 = G.tour_6167; ({ const Value t284623[] = {Value((-1.0))}; invoke(t284622, NM(2440), SITE(189062), t284623, uint32_t(1)); }); });
}
// function 181512
Value w22196(const Call& c) { (void)c;     Value b_113311 = c[0]; 
(void)({ const bool t284834 = false; set(b_113311, NM(2445), Value(t284834), SITE(189314)); t284834; });
return undefined;
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f29, "tunnelwall.js:21 put7"},
{(const void*)f84, "shadows.js:40 turn5"},
{(const void*)w116, "mould.js:24 bezierCurveTo"},
{(const void*)w145, "germanykit.js:22 long"},
{(const void*)f173, "water.js:89 chop"},
{(const void*)w186, "waterface.js:36 function"},
{(const void*)f422, "road.js:176 end0"},
{(const void*)f428, "road.js:186 regionOf"}, {(const void*)w428, "road.js:186 regionOf"},
{(const void*)w480, "roadfine.js:50 function"},
{(const void*)f515, "roaddrivers.js:69 manners"},
{(const void*)w573, "figure.js:175 function"},
{(const void*)w592, "figure.js:207 cone"},
{(const void*)w641, "figure.js:212 cuffs"},
{(const void*)f684, "fauna.js:157 ear"},
{(const void*)w804, "stationroom.js:83 function"},
{(const void*)w970, "stationlocal.js:65 function"},
{(const void*)w996, "stationlocal.js:81 function"},
{(const void*)w1066, "stationlocal.js:126 function"},
{(const void*)g1178, "stationwild.js:29 function"}, {(const void*)w1178, "stationwild.js:29 function"},
{(const void*)w1214, "stationwild.js:43 function"},
{(const void*)g1240, "stationwild.js:55 function"}, {(const void*)w1240, "stationwild.js:55 function"},
{(const void*)g1367, "stationmoonrest.js:11 leap"}, {(const void*)w1367, "stationmoonrest.js:11 leap"},
{(const void*)g1372, "stationmoonrest.js:15 function"}, {(const void*)w1372, "stationmoonrest.js:15 function"},
{(const void*)g1381, "stationmoonrest.js:30 function"}, {(const void*)w1381, "stationmoonrest.js:30 function"},
{(const void*)g1439, "stationmoon.js:14 function"}, {(const void*)w1439, "stationmoon.js:14 function"},
{(const void*)w1480, "stationmoon.js:30 function"},
{(const void*)w1489, "stationmoon.js:31 function"},
{(const void*)w1520, "stationway.js:37 touch"},
{(const void*)w1584, "carforms.js:385 function"},
{(const void*)f1638, "carart.js:1220 bend3"},
{(const void*)w1650, "carart.js:1236 closePath"},
{(const void*)w1662, "carart.js:1288 function"},
{(const void*)w1686, "carart.js:1352 function"},
{(const void*)w1763, "cloudpaint.js:191 f3"},
{(const void*)f1875, "groundwork.js:11 low9"},
{(const void*)f2098, "roadview.js:414 ribs3"},
{(const void*)f2277, "roadview.js:748 slew"},
{(const void*)f2296, "roadview.js:783 climb"},
{(const void*)w2316, "roadview.js:826 function"},
{(const void*)f2352, "roadview.js:217 keep4"}, {(const void*)w2352, "roadview.js:217 keep4"},
{(const void*)f2363, "roadview.js:290 nearAt"},
{(const void*)w2436, "roadview.js:845 function"},
{(const void*)f2503, "nevadaview.js:77 r"},
{(const void*)f2516, "nevadaview.js:110 over7"}, {(const void*)w2516, "nevadaview.js:110 over7"},
{(const void*)f2570, "nevadaland.js:52 at15"},
{(const void*)f2608, "nevadaland.js:129 free4"},
{(const void*)f2615, "nevadaland.js:134 podium"},
{(const void*)w2634, "nevadaland.js:169 function"},
{(const void*)w2735, "africaview.js:91 function"},
{(const void*)w2803, "africamarket.js:90 function"},
{(const void*)f2807, "asiaview.js:89 hi"},
{(const void*)f2949, "africaplaces.js:46 f3"},
{(const void*)f3028, "floridaview.js:316 deco"},
{(const void*)w3086, "floridaplaces.js:128 function"},
{(const void*)f3117, "moonlock.js:61 downs"},
{(const void*)w3421, "moonrest.js:31 function"},
{(const void*)w3455, "dreamview.js:92 function"},
{(const void*)f3648, "japantowns.js:15 temple"},
{(const void*)w3655, "japantowns.js:23 function"},
{(const void*)f3666, "japantowns.js:38 behindTown"},
{(const void*)w3670, "japantowns.js:41 function"},
{(const void*)f3706, "japansights.js:85 bigferry"}, {(const void*)w3706, "japansights.js:85 bigferry"},
{(const void*)w3735, "japanroad.js:24 function"},
{(const void*)f3773, "coarse.js:51 r"},
{(const void*)w3817, "gorge.js:56 function"},
{(const void*)w3913, "earth.js:70 function"},
{(const void*)f4043, "borewall.js:27 mid0"},
{(const void*)w4053, "borewall.js:39 function"},
{(const void*)w4071, "fans.js:31 function"},
{(const void*)w4293, "form3.js:122 function"},
{(const void*)w4338, "form3.js:172 function"},
{(const void*)f4355, "houses.js:13 clusters"},
{(const void*)w4390, "houses.js:43 at"},
{(const void*)f4477, "meet.js:17 at15"},
{(const void*)f4564, "cliffs.js:5 cliffs"},
{(const void*)w4724, "solid.js:65 function"},
{(const void*)w4755, "solid.js:76 function"},
{(const void*)f4761, "solid.js:77 first3"},
{(const void*)w4801, "solid.js:117 function"},
{(const void*)w4960, "pools.js:20 function"},
{(const void*)w5026, "crash.js:135 pane8"},
{(const void*)w5030, "crash.js:141 bag"},
{(const void*)w5212, "builder.js:69 ok"},
{(const void*)w5218, "builder.js:98 function"},
{(const void*)f5231, "story.js:529 telling"},
{(const void*)w5299, "career.js:288 function"},
{(const void*)f5425, "career.js:768 settleIn"},
{(const void*)f5448, "career.js:853 story"},
{(const void*)w5472, "career.js:898 function"},
{(const void*)w5552, "shoprudy.js:31 function"},
{(const void*)w5584, "shoprudy.js:41 function"},
{(const void*)w5610, "shopmarta.js:18 function"},
{(const void*)w5641, "shopunder.js:33 function"},
{(const void*)w5706, "shopollie.js:94 function"},
{(const void*)w5798, "shophome.js:55 function"},
{(const void*)w5867, "shopshed.js:119 shedV10"},
{(const void*)w5984, "shopshed.js:263 function"},
{(const void*)w5986, "shopshed.js:263 function"},
{(const void*)f6122, "shopacts.js:94 bottle"},
{(const void*)w6153, "shopacts.js:162 function"},
{(const void*)f6179, "shopdeal.js:8 rust"},
{(const void*)w6238, "shopbig.js:26 function"},
{(const void*)w6247, "shopbig.js:34 fx"},
{(const void*)f6323, "main.js:77 keepWear"}, {(const void*)w6323, "main.js:77 keepWear"},
{(const void*)g6405, "main.js:669 begin3"}, {(const void*)w6405, "main.js:669 begin3"},
{(const void*)f6473, "draw.js:109 c2"},
{(const void*)w6495, "draw.js:170 slim"},
{(const void*)f6574, "dials2.js:15 spot6"},
{(const void*)w6653, "dials2.js:221 function"},
{(const void*)w6724, "dials2.js:392 max"},
{(const void*)w6763, "dials.js:29 oilt"},
{(const void*)w7015, "dials.js:458 pos"},
{(const void*)w7024, "dials.js:487 setCar"},
{(const void*)w7041, "dials.js:540 function"},
{(const void*)w7291, "motion.js:19 lively"},
{(const void*)w7519, "germanyview.js:88 function"},
{(const void*)w7574, "germanydom.js:11 spikes"},
{(const void*)f7611, "germanydom.js:67 zu"},
{(const void*)w7638, "pumproofs.js:24 nevada"},
{(const void*)w7707, "germanystation.js:65 roof"},
{(const void*)f7797, "alpsview.js:97 hill2"},
{(const void*)w7950, "germanyland.js:18 rhine"},
{(const void*)w7973, "germanyland.js:51 wood"},
{(const void*)w8034, "germanyregions.js:8 town"},
{(const void*)w8121, "europe.js:14 heather"},
{(const void*)w8238, "roaddrivers.js:17 warm4"},
{(const void*)w8301, "roadclose.js:11 rnd"},
{(const void*)w8385, "roadroom.js:62 function"},
{(const void*)w8481, "traffic.js:65 touch"},
{(const void*)w8587, "figure.js:66 drum"},
{(const void*)w8708, "roadbeasts.js:28 ready2"},
{(const void*)w8718, "nature.js:6 lin"},
{(const void*)w8831, "stationroom.js:54 busy3"},
{(const void*)w8881, "roadstop.js:48 tint"},
{(const void*)w8932, "roadstop.js:164 function"},
{(const void*)w9226, "stationlife.js:173 vac"},
{(const void*)w9264, "stationlife.js:210 function"},
{(const void*)w9307, "stationlife.js:258 dart"},
{(const void*)w9382, "africabeasts.js:8 net"},
{(const void*)w9484, "carart.js:1164 function"},
{(const void*)w9536, "carart.js:1335 function"},
{(const void*)w9546, "carart.js:1340 function"},
{(const void*)w9843, "weather.js:83 pick"},
{(const void*)w9877, "wild.js:8 when"},
{(const void*)w9878, "wild.js:9 when"},
{(const void*)w9929, "wild.js:91 function"},
{(const void*)w9943, "wild.js:120 function"},
{(const void*)w9973, "weatherview.js:32 begin"},
{(const void*)f10018, "weatherview.js:146 wide4"},
{(const void*)f10020, "weatherview.js:146 wrap2"},
{(const void*)w10049, "shopthings.js:32 d"},
{(const void*)w10082, "shopthings.js:95 function"},
{(const void*)w10186, "shopwrecks.js:110 function"},
{(const void*)f10209, "roaddust.js:28 due2"},
{(const void*)w10210, "roaddust.js:28 put7"},
{(const void*)w10303, "roadview.js:94 function"},
{(const void*)w10315, "roadview.js:126 function"},
{(const void*)f10332, "roadview.js:149 arm3"},
{(const void*)w10345, "roadview.js:163 spotOf"},
{(const void*)w10497, "alpsland.js:20 function"},
{(const void*)w10541, "alpsregions.js:8 regions4"},
{(const void*)w10654, "nevadaview.js:15 box"},
{(const void*)w10686, "nevadaview.js:60 trailerRibs"},
{(const void*)w10720, "nevadaview.js:219 function"},
{(const void*)w10723, "nevadaview.js:228 arch"},
{(const void*)w10746, "nevadaview.js:257 function"},
{(const void*)w10749, "nevadaview.js:263 skull"},
{(const void*)w10856, "nevadaland.js:125 function"},
{(const void*)w10874, "nevadaland.js:153 kindOf4"},
{(const void*)w10884, "nevadaregions.js:6 snowy5"},
{(const void*)w10987, "nevadasights.js:64 needle"},
{(const void*)w11067, "nevadasights.js:157 function"},
{(const void*)w11077, "nevadalittles.js:9 chair"},
{(const void*)w11232, "nevadacity.js:7 people4"},
{(const void*)w11295, "nevada.js:4 night3"},
{(const void*)w11344, "africaplants.js:29 quiver"},
{(const void*)w11360, "africaplants.js:32 jacaranda"},
{(const void*)f11512, "africaview.js:25 X"},
{(const void*)w11547, "africaview.js:55 function"},
{(const void*)w11701, "asiaview.js:12 area"},
{(const void*)w11826, "asiaview.js:317 noodles"},
{(const void*)w11862, "asiaview.js:376 barber"},
{(const void*)w11922, "asiaplaces.js:172 function"},
{(const void*)w11975, "asiaplaces.js:235 oxcart"},
{(const void*)w12016, "africaplaces.js:82 wins"},
{(const void*)w12063, "africaplaces.js:166 function"},
{(const void*)w12133, "africa.js:16 dunes"},
{(const void*)w12175, "africa.js:139 snowline"},
{(const void*)w12188, "asiabazaar.js:8 seller2"},
{(const void*)w12289, "asia.js:46 bank"},
{(const void*)w12355, "floridaview.js:128 turn"},
{(const void*)w12360, "floridaview.js:143 X"},
{(const void*)w12475, "floridaview.js:277 gatorfloat"},
{(const void*)w12478, "floridaview.js:280 ibis"},
{(const void*)w12491, "floridaview.js:294 bikesrow"},
{(const void*)w12521, "floridaplaces.js:25 bayway"},
{(const void*)w12537, "floridaplaces.js:141 cabin"},
{(const void*)w12539, "floridaplaces.js:142 function"},
{(const void*)w12545, "floridaplaces.js:151 gantries"},
{(const void*)w12546, "floridaplaces.js:151 function"},
{(const void*)w12547, "floridaplaces.js:154 newstower"},
{(const void*)w12558, "floridaplaces.js:161 function"},
{(const void*)w12559, "floridaplaces.js:163 cigarworks"},
{(const void*)w12582, "floridaplaces.js:192 oakgate"},
{(const void*)w12587, "floridaplaces.js:197 springpool"},
{(const void*)w12598, "floridaplaces.js:206 function"},
{(const void*)w12616, "floridaplaces.js:220 canefire"},
{(const void*)w12695, "floridacity.js:9 free"},
{(const void*)w12720, "floridacity.js:57 ok"},
{(const void*)w12722, "floridacity.js:60 function"},
{(const void*)w12726, "florida.js:5 warm11"},
{(const void*)w12767, "florida.js:84 function"},
{(const void*)w12906, "moontown.js:44 function"},
{(const void*)w12925, "moontown.js:62 clock"},
{(const void*)w13032, "mooncity.js:134 spot3"},
{(const void*)w13035, "mooncity.js:183 function"},
{(const void*)w13068, "moonlockview.js:15 ribs"},
{(const void*)w13101, "moonlockview.js:118 paint"},
{(const void*)w13126, "moonsights.js:34 function"},
{(const void*)w13196, "dreamview.js:105 r"},
{(const void*)w13297, "japankit.js:50 plate4"},
{(const void*)w13360, "japantokyo.js:18 function"},
{(const void*)w13372, "japantokyo.js:35 nightly"},
{(const void*)f13430, "japansights.js:26 pick7"},
{(const void*)f13458, "japanplaces.js:40 g"},
{(const void*)w13489, "japanplaces.js:73 garden"},
{(const void*)w13573, "japanlittles.js:73 frogs"},
{(const void*)w13613, "japanlittles.js:112 anglers"},
{(const void*)w13761, "stamps.js:24 function"},
{(const void*)w13779, "stamps.js:48 sizeOf"},
{(const void*)w13902, "rails.js:18 closer"},
{(const void*)w14057, "sites.js:142 function"},
{(const void*)w14100, "sites.js:228 function"},
{(const void*)w14126, "sites.js:357 siteOf"},
{(const void*)f14149, "stop.js:14 d"},
{(const void*)w14202, "moon.js:17 function"},
{(const void*)w14209, "moon.js:25 function"},
{(const void*)w14255, "moon.js:74 function"},
{(const void*)w14295, "moon.js:112 function"},
{(const void*)w14383, "moon.js:158 function"},
{(const void*)w14435, "moon.js:196 function"},
{(const void*)w14457, "moon.js:232 constructor"},
{(const void*)w14576, "storypeople.js:5 dim11"},
{(const void*)w14692, "scene.js:143 whole"},
{(const void*)w14879, "scene.js:323 function"},
{(const void*)w15069, "traffic.js:79 nose"},
{(const void*)w15143, "traffic.js:232 nose"},
{(const void*)w15428, "eight.js:3 memo"},
{(const void*)w15506, "young.js:5 function"},
{(const void*)w15558, "young.js:215 rear"},
{(const void*)w15586, "young.js:495 rear"},
{(const void*)f15638, "street.js:97 v"},
{(const void*)w15690, "icons.js:3 function"},
{(const void*)w15691, "icons.js:4 hull5"},
{(const void*)w15773, "tells.js:6 form"},
{(const void*)w15788, "cars3.js:82 bonnet"},
{(const void*)w15852, "cars2.js:190 function"},
{(const void*)w15886, "groupc.js:13 function"},
{(const void*)w16151, "moonview.js:47 stamp"},
{(const void*)w16181, "folk.js:6 constructor"},
{(const void*)w16305, "view.js:9 stamp"},
{(const void*)w16465, "young.js:63 door"},
{(const void*)w16530, "cars2.js:33 door"},
{(const void*)w16532, "cars2.js:40 function"},
{(const void*)w16582, "cab.js:72 function"},
{(const void*)w16658, "scene.js:138 thumb"},
{(const void*)w16670, "scene.js:150 pat"},
{(const void*)f16942, "strip.js:89 dot3"},
{(const void*)w17066, "crowd.js:39 fresh"},
{(const void*)w17101, "crowd.js:202 moods"},
{(const void*)w17106, "crowd.js:213 play"},
{(const void*)w17123, "crowd.js:240 function"},
{(const void*)w17183, "surroundlife.js:21 function"},
{(const void*)w17194, "surroundlife.js:32 function"},
{(const void*)w17280, "surroundlife.js:122 function"},
{(const void*)w17347, "surroundlife.js:194 function"},
{(const void*)w17365, "surroundlife.js:206 dry5"},
{(const void*)w17445, "surround.js:85 function"},
{(const void*)w17456, "surround.js:97 function"},
{(const void*)w17510, "surround.js:154 function"},
{(const void*)w17637, "station.js:53 scene"},
{(const void*)w17679, "station.js:142 function"},
{(const void*)w17706, "station.js:191 ring"},
{(const void*)w17712, "station.js:206 function"},
{(const void*)w17767, "announcer.js:27 function"},
{(const void*)w17852, "announcer.js:111 duo"},
{(const void*)w17863, "announcer.js:117 function"},
{(const void*)w17892, "stage.js:68 marta"},
{(const void*)w17960, "venue.js:43 function"},
{(const void*)w17969, "venue.js:54 lanes"},
{(const void*)w17976, "venue.js:64 dry"},
{(const void*)f18054, "venue.js:166 yo"},
{(const void*)w18072, "roaddock.js:17 wish"},
{(const void*)w18281, "hello.js:42 on13"},
{(const void*)w18283, "hello.js:43 close"},
{(const void*)w18366, "story.js:22 sec4"},
{(const void*)w18385, "story.js:56 log"},
{(const void*)w18464, "story.js:210 act"},
{(const void*)w18573, "story.js:384 then"},
{(const void*)w18632, "story.js:498 function"},
{(const void*)w18633, "story.js:502 out7"},
{(const void*)w18698, "career.js:170 low6"},
{(const void*)w18699, "career.js:185 note"},
{(const void*)w18994, "career.js:620 rent"},
{(const void*)f19032, "career.js:665 u"},
{(const void*)w19187, "career.js:1023 function"},
{(const void*)w19217, "career.js:1047 function"},
{(const void*)w19267, "careerrun.js:48 asks"},
{(const void*)w19385, "shopcar.js:40 function"},
{(const void*)w19517, "shopollie.js:84 function"},
{(const void*)w19569, "shopollie.js:126 answer"},
{(const void*)w19611, "shopollie.js:183 at"},
{(const void*)w19669, "shopdrive.js:1 extras"},
{(const void*)w19692, "shopdrive.js:60 function"},
{(const void*)w19809, "shophome.js:130 at"},
{(const void*)w19828, "shophome.js:136 function"},
{(const void*)w20001, "shopacts.js:60 arch3"},
{(const void*)w20036, "shoplife.js:21 at"},
{(const void*)w20048, "shoplife.js:23 function"},
{(const void*)w20137, "shoplife.js:55 function"},
{(const void*)w20217, "shopsound.js:45 due2"},
{(const void*)w20329, "shop.js:112 function"},
{(const void*)w20343, "shopview.js:18 engineOf"},
{(const void*)w20400, "shopdeal.js:43 function"},
{(const void*)w20420, "shopdeal.js:60 function"},
{(const void*)w20447, "shopbig.js:47 page2"},
{(const void*)w20580, "firstplaces.js:142 box"},
{(const void*)w20586, "firstplaces.js:155 all"},
{(const void*)w20619, "firstevening.js:47 wake"},
{(const void*)w20675, "firstevening.js:164 shadow"},
{(const void*)w20736, "tin.js:47 frame"},
{(const void*)w20759, "tin.js:90 draw"},
{(const void*)f20795, "lastweek.js:48 j"},
{(const void*)w20850, "weekcard.js:53 planks3"},
{(const void*)w20876, "weekcard.js:88 function"},
{(const void*)w21025, "weekcard.js:188 photo"},
{(const void*)w21372, "storyart.js:198 what"},
{(const void*)w21377, "storyart.js:202 gate94"},
{(const void*)w21394, "storyart.js:207 live"},
{(const void*)w21448, "storyart.js:227 live"},
{(const void*)w21513, "storyview.js:62 function"},
{(const void*)w21601, "careerview.js:147 function"},
{(const void*)f21662, "careerview.js:209 w"},
{(const void*)w21770, "main.js:88 keepTank"},
{(const void*)w21807, "main.js:221 press2"},
{(const void*)w21946, "main.js:354 long4"},
{(const void*)w21965, "main.js:367 function"},
{(const void*)w22135, "main.js:502 function"},
{(const void*)w22196, "main.js:668 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
