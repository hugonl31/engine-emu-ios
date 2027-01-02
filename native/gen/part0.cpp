#include "game.hpp"
// function 23900
Value w288(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10722 = c.fn->held_()[0];  Value q2_10738 = c[0]; 
Value P15_10739 = construct(G.Points_601, nullptr, uint32_t(0));
(void)f239(P15_10739, get(q2_10738, NM(314), SITE(2048)), ax2_10722, undefined);
Value n3_10740 = ({ const Value t3957 = get(P15_10739, NM(292), SITE(2049)); invoke(t3957, NM(212), SITE(2050), nullptr, uint32_t(0)); }); Value X_10741 = ({ const Value t3958 = n3_10740; ({ const Value t3959[] = {Value(function(w289, "", 1, {}, 2))}; invoke(t3958, NM(16), SITE(2051), t3959, uint32_t(1)); }); }); Value Y_10742 = ({ const Value t3960 = n3_10740; ({ const Value t3961[] = {Value(function(w290, "", 1, {}, 2))}; invoke(t3960, NM(16), SITE(2052), t3961, uint32_t(1)); }); }); Value b_10743 = listed({({ const Value t3962 = global(NM(14), SITE(2053)); ({ Arr* t3963 = array(1); spread(t3963, X_10741); const Value t3963r = invoke(t3962, NM(134), SITE(2054), t3963->a, uint32_t(t3963->n)); keep(t3963); t3963r; }); }), ({ const Value t3964 = global(NM(14), SITE(2055)); ({ Arr* t3965 = array(1); spread(t3965, Y_10742); const Value t3965r = invoke(t3964, NM(134), SITE(2056), t3965->a, uint32_t(t3965->n)); keep(t3965); t3965r; }); }), ({ const Value t3966 = global(NM(14), SITE(2057)); ({ Arr* t3967 = array(1); spread(t3967, X_10741); const Value t3967r = invoke(t3966, NM(130), SITE(2058), t3967->a, uint32_t(t3967->n)); keep(t3967); t3967r; }); }), ({ const Value t3968 = global(NM(14), SITE(2059)); ({ Arr* t3969 = array(1); spread(t3969, Y_10742); const Value t3969r = invoke(t3968, NM(130), SITE(2060), t3969->a, uint32_t(t3969->n)); keep(t3969); t3969r; }); })}); Value p_10744 = f283(get(q2_10738, NM(314), SITE(2061)), ax2_10722); Value o_10745 = ({ const Value t3970[] = {p_10744}; construct(global(NM(274), SITE(2062)), t3970, uint32_t(1)); });
(void)({ const Value t3971 = o_10745; ({ const Value t3972[] = {Value((num(element(b_10743, 0.0)) - 60.0)), Value((num(element(b_10743, 1.0)) - 60.0)), Value((({ Value t3973 = element(b_10743, 2.0); (num(t3973) - num(element(b_10743, 0.0))); }) + 120.0)), Value((({ Value t3974 = element(b_10743, 3.0); (num(t3974) - num(element(b_10743, 1.0))); }) + 120.0))}; invoke(t3971, NM(120), SITE(2063), t3972, uint32_t(4)); }); });
return ({ Obj* t3975 = object(4); copyInto(t3975, q2_10738); t3975->put(NM(124), p_10744); t3975->put(NM(171), o_10745); t3975->put(NM(129), b_10743); Value{t3975}; });
}
// still13 24770
Value f339(Value f3_11070, Value ctx_10777, double turn8_11062) { 
(void)({ const Value t5268 = ctx_10777; invoke(t5268, NM(35), SITE(3134), nullptr, uint32_t(0)); });
(void)({ const Value t5269 = ctx_10777; ({ const Value t5270[] = {Value(turn8_11062)}; invoke(t5269, NM(279), SITE(3135), t5270, uint32_t(1)); }); });
(void)call(f3_11070, undefined, nullptr, uint32_t(0));
(void)({ const Value t5271 = ctx_10777; invoke(t5271, NM(40), SITE(3136), nullptr, uint32_t(0)); });
return undefined;
}
// roof2 37322
Value f375(Value P15_11288, Value i_11289, double room9_11290, Value side8_11291) { 
double e_11292 = 47.4; double s2_11293 = (equal(side8_11291, TX(9)) ? 1.0 : (-1.0)); double y_11294 = (e_11292 + 2.6);
if ((room9_11290 < (e_11292 - 1.0))) {
return undefined;
}

(void)({ const Value t5802 = P15_11288; ({ const Value t5803[] = {glue({TX(474), Value((e_11292 - 0.5)), TX(475), Value((e_11292 + 0.4)), TX(476), Value((e_11292 + 0.6)), TX(477), Value((e_11292 + 0.6)), TX(478), Value((e_11292 + 0.6)), TX(479), Value((e_11292 + 0.4)), TX(480), Value((e_11292 - 0.5)), TX(91)}), Value((e_11292 - 1.0)), Value((e_11292 + 34.0)), listed({listed({Value(0.0), TX(119)}), listed({Value(0.1), listed({Value(58.0), Value(60.0), Value(62.0)})}), listed({Value(0.6), listed({Value(38.0), Value(40.0), Value(42.0)})}), listed({Value(1.0), listed({Value(20.0), Value(21.0), Value(22.0)})})})}; invoke(t5802, NM(127), SITE(3491), t5803, uint32_t(4)); }); });
for (Walk t5804(listed({listed({Value(33.0), Value((-27.0))}), listed({Value((-39.0)), Value((-97.0))})})); t5804.next();) { const Value t5805 = listOf(t5804.now()); Value a2_11298 = element(t5805, 0.0); Value b_11299 = element(t5805, 1.0);
{
Value v_11300 = f376(a2_11298, b_11299, s2_11293, y_11294);
(void)({ const Value t5806 = P15_11288; ({ const Value t5807[] = {v_11300, listed({Value(66.0), Value(68.0), Value(70.0)})}; invoke(t5806, NM(116), SITE(3492), t5807, uint32_t(2)); }); });
(void)({ const Value t5808 = P15_11288; ({ const Value t5809[] = {v_11300, Value(y_11294), Value((y_11294 + 14.0)), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.34)})})}; invoke(t5808, NM(127), SITE(3493), t5809, uint32_t(4)); }); });
(void)({ const Value t5810 = P15_11288; ({ const Value t5811[] = {v_11300, Value(0.5), TX(70), Value(0.75)}; invoke(t5810, NM(117), SITE(3494), t5811, uint32_t(4)); }); });
(void)({ const Value t5812 = P15_11288; ({ const Value t5813[] = {glue({TX(89), Value(((num(a2_11298) - 3.0) * s2_11293)), TX(1), Value((y_11294 + 1.5)), TX(69), Value((num(add(b_11299, Value(3.0))) * s2_11293)), TX(1), Value((y_11294 + 1.5))}), Value(0.3), listed({Value(112.0), Value(115.0), Value(117.0)}), Value(0.4)}; invoke(t5812, NM(117), SITE(3495), t5813, uint32_t(4)); }); });
(void)({ const Value t5814 = P15_11288; ({ const Value t5815[] = {glue({TX(89), Value(((num(a2_11298) - 6.0) * s2_11293)), TX(1), Value((y_11294 + 13.4)), TX(69), Value((num(add(b_11299, Value(6.0))) * s2_11293)), TX(1), Value((y_11294 + 13.4))}), Value(0.9), TX(70), Value(0.6)}; invoke(t5814, NM(117), SITE(3496), t5815, uint32_t(4)); }); });
}
}
return undefined;
}
// lane2 39062
Value f466(Value K2_11891) { Globals& G = *now_; 
if (truthy(get(K2_11891, NM(543), SITE(4108)))) {
return get(K2_11891, NM(543), SITE(4109));
}
const Value t6800 = K2_11891; needObject(t6800); Value sky3_11892 = get(t6800, NM(544), SITE(4110)); Value here3_11893 = get(t6800, NM(504), SITE(4111)); Value L5_11894 = get(t6800, NM(207), SITE(4112)); Value box11_11895 = get(t6800, NM(488), SITE(4113)); Value right3_11896 = get(t6800, NM(526), SITE(4114)); Value f3_11897 = get(t6800, NM(116), SITE(4115)); Value view10_11898 = get(t6800, NM(545), SITE(4116)); Value sunEl_11899 = get(t6800, NM(546), SITE(4117)); double w_11900 = (num(right3_11896) - num(get(box11_11895, NM(7), SITE(4118)))); Value s2_11902 = ({ Value t6803 = get(sky3_11892, NM(501), SITE(4119)); f467(t6803, (0.8 * num(({ const Value t6801[] = {Value(({ Value t6802 = get(get(sky3_11892, NM(501), SITE(4120)), NM(547), SITE(4121)); (num(t6802) / G.RAD3_1090); })), Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t6801, uint32_t(3)); }))), view10_11898, box11_11895, w_11900, f3_11897, K2_11891, here3_11893); }); Value m3_11903 = ({ Value t6807 = get(sky3_11892, NM(548), SITE(4122)); f467(t6807, ({ double t6806 = ({ Value t6804 = get(get(sky3_11892, NM(548), SITE(4123)), NM(66), SITE(4124)); (num(t6804) * num(get(L5_11894, NM(549), SITE(4125)))); }); (t6806 * num(({ const Value t6805[] = {get(get(sky3_11892, NM(548), SITE(4126)), NM(547), SITE(4127)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t6805, uint32_t(3)); }))); }), view10_11898, box11_11895, w_11900, f3_11897, K2_11891, here3_11893); });
return ({ const Value t6808 = made(SHAPE(62), {s2_11902, m3_11903}); set(K2_11891, NM(543), t6808, SITE(4128)); t6808; });
}
// hold 39131
Value f473(Value K2_11989, Value H7_11990, Value far8_11991, Value y02_11992, double keep4_11993, Value own9_11994, Value id_11995) { Globals& G = *now_; 
if ((keep4_11993 <= 0.04)) {
return undefined;
}
const Value t6929 = K2_11989; needObject(t6929); Value c2_11996 = get(t6929, NM(186), SITE(4209)); Value css12_11997 = get(t6929, NM(479), SITE(4210)); Value mixc18_11998 = get(t6929, NM(480), SITE(4211)); Value L5_11999 = get(t6929, NM(207), SITE(4212)); Value PY_12000 = get(t6929, NM(524), SITE(4213)); Value box11_12001 = get(t6929, NM(488), SITE(4214)); Value right3_12002 = get(t6929, NM(526), SITE(4215)); Value f3_12003 = get(t6929, NM(116), SITE(4216)); Value dz_12004 = get(t6929, NM(517), SITE(4217)); Value time_12005 = get(t6929, NM(507), SITE(4218)); Value land3_12006 = get(t6929, NM(104), SITE(4219)); Value rough_12007 = ({ const Value t6930[] = {K2_11989}; call(G.roughOf_1092, undefined, t6930, uint32_t(1)); });
for (Walk t6931(get(land3_12006, NM(555), SITE(4220))); t6931.next();) { Value R6_12008 = t6931.now();
{
if (((!truthy(R6_12008) || ({ Value t6932 = get(R6_12008, NM(522), SITE(4221)); less(t6932, Value((num(far8_11991) * 1.02)), 2); })) || less(get(R6_12008, NM(522), SITE(4222)), Value(16000.0), 1))) {
continue;
}
double base11_12009 = (2.0 * num(({ const Value t6933[] = {H7_11990, get(R6_12008, NM(522), SITE(4223))}; call(PY_12000, undefined, t6933, uint32_t(2)); }))); double grow3_12010 = (1.0 + (0.5 * num(rough_12007))); double shake_12011 = (num(rough_12007) * 1.6);
(void)({ const Value t6934 = c2_11996; invoke(t6934, NM(119), SITE(4224), nullptr, uint32_t(0)); });
(void)({ const Value t6935 = c2_11996; ({ const Value t6936[] = {Value((num(get(box11_12001, NM(7), SITE(4225))) - 4.0)), Value((num(y02_11992) - 2.0))}; invoke(t6935, NM(326), SITE(4226), t6936, uint32_t(2)); }); });
{ double i_12012 = 0.0;
for (; ({ double t6938 = i_12012; less(Value(t6938), get(R6_12008, NM(556), SITE(4227)), 0); }); (i_12012 = (i_12012 + 1.0))) {
{
Value x_12013 = ({ Value t6940 = get(R6_12008, NM(321), SITE(4228)); add(t6940, Value(({ double t6939 = i_12012; (t6939 * num(get(R6_12008, NM(557), SITE(4229)))); }))); }); double y_12014 = ({ double t6943 = (base11_12009 - num(({ Value t6941 = get(R6_12008, NM(485), SITE(4230)); element(t6941, i_12012); }))); (t6943 + (truthy(get(R6_12008, NM(500), SITE(4233))) ? ({ double t6942 = (num(get(R6_12008, NM(500), SITE(4231))) * num(f3_12003)); (t6942 / num(add(get(R6_12008, NM(522), SITE(4232)), dz_12004))); }) : 0.0)); });
(void)({ const Value t6944 = c2_11996; ({ const Value t6945[] = {x_12013, Value(({ double t6950 = (num(y02_11992) - 2.0); Jmax(t6950, num(({ Value t6949 = add(y02_11992, Value(((y_12014 - num(y02_11992)) * grow3_12010))); add(t6949, Value((truthy(shake_12011) ? (shake_12011 * num(({ const Value t6946[] = {id_11995, Value(3111.0), Value(({ double t6948 = (num(({ Value t6947 = get(R6_12008, NM(558), SITE(4234)); add(t6947, Value(i_12012)); })) * 1.7); (t6948 + (num(time_12005) * 0.8)); }))}; call(G.noise_269, undefined, t6946, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t6944, NM(276), SITE(4235), t6945, uint32_t(2)); }); });
}
} }
(void)({ const Value t6951 = c2_11996; ({ const Value t6952[] = {add(right3_12002, Value(4.0)), Value((num(y02_11992) - 2.0))}; invoke(t6951, NM(276), SITE(4236), t6952, uint32_t(2)); }); });
(void)({ const Value t6953 = c2_11996; invoke(t6953, NM(277), SITE(4237), nullptr, uint32_t(0)); });
(void)({ const Value t6957 = ({ const Value t6954[] = {({ const Value t6955[] = {get(R6_12008, NM(178), SITE(4238)), ({ const Value t6956[] = {get(L5_11999, NM(104), SITE(4239)), own9_11994, get(L5_11999, NM(502), SITE(4240))}; call(mixc18_11998, undefined, t6956, uint32_t(3)); }), Value(0.3)}; call(mixc18_11998, undefined, t6955, uint32_t(3)); }), Value(keep4_11993)}; call(css12_11997, undefined, t6954, uint32_t(2)); }); set(c2_11996, NM(27), t6957, SITE(4241)); t6957; });
(void)({ const Value t6958 = c2_11996; invoke(t6958, NM(204), SITE(4242), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39238
Value w483(const Call& c) { (void)c;   const Value c2_12017 = c.fn->held_()[0];  Value p_12102 = c[0]; Value i_12103 = c[1]; 
return ({ const Value t7199 = c2_12017; const Value t7200 = element(t7199, (truthy(i_12103) ? TX(257) : TX(258))); ({ const Value t7201[] = {element(p_12102, 2.0), element(p_12102, 3.0)}; call(t7200, t7199, t7201, uint32_t(2)); }); });
}
// q2 41724
Value f540(Value l_12558, Value f3_12559, Value s2_12560, Value c2_12525, Value x_12521, Value m3_12523, Value y_12522) { if (missing(s2_12560)) s2_12560 = Value(true); 
(void)({ const Value t8202 = c2_12525; invoke(t8202, NM(119), SITE(5019), nullptr, uint32_t(0)); });
(void)({ const Value t8203 = l_12558; ({ const Value t8204[] = {Value(function(w541, "", 2, {c2_12525, x_12521, m3_12523, y_12522}, 2))}; invoke(t8203, NM(21), SITE(5020), t8204, uint32_t(1)); }); });
(void)({ const Value t8205 = c2_12525; invoke(t8205, NM(277), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t8206 = f3_12559; set(c2_12525, NM(27), t8206, SITE(5022)); t8206; });
(void)({ const Value t8207 = c2_12525; invoke(t8207, NM(204), SITE(5023), nullptr, uint32_t(0)); });
if (truthy(s2_12560)) {
(void)({ const Value t8208 = c2_12525; invoke(t8208, NM(291), SITE(5024), nullptr, uint32_t(0)); });
}
return undefined;
}
// trend 47671
Value w628(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_13297 = c.fn->held_()[0]; const Value Ha_13226 = c.fn->held_()[1]; const double a2_13299 = num(c.fn->held_()[2]); const Value Hb_13227 = c.fn->held_()[3]; const Value L5_13225 = c.fn->held_()[4]; const double b_13300 = num(c.fn->held_()[5]);  Value x2_13302 = c[0]; 
return ({ Value t9993 = add(V5_13297, Value(({ double t9990 = (num(Ha_13226) - num(V5_13297)); (t9990 * (1.0 - num(({ const Value t9989[] = {x2_13302, Value(0.0), Value(a2_13299)}; call(G.ease_267, undefined, t9989, uint32_t(3)); })))); }))); add(t9993, Value(({ double t9992 = (num(Hb_13227) - num(V5_13297)); (t9992 * (1.0 - num(({ const Value t9991[] = {Value((num(L5_13225) - num(x2_13302))), Value(0.0), Value(b_13300)}; call(G.ease_267, undefined, t9991, uint32_t(3)); })))); }))); });
}
// ahead3 48221
Value f769(Value s2_13794, Value kind4_13795, Value max13_13796, Value list5_13216, Box* land3_13154, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { Globals& G = *now_; if (missing(max13_13796)) max13_13796 = Value((200.0 * G.KM_1410)); 
{ Value a2_13797 = s2_13794;
for (; ({ Value t10582 = a2_13797; less(t10582, add(s2_13794, max13_13796), 0); }); (void)(a2_13797 = ({ Value t10580 = a2_13797; add(t10580, Value((40.0 * G.KM_1410))); }))) {
{
Value l_13798 = ({ const Value t10585 = ({ Value t10584 = a2_13797; f766(t10584, ({ Value t10583 = a2_13797; add(t10583, Value((40.0 * G.KM_1410))); }), kind4_13795, land3_13154, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); }); ({ const Value t10586[] = {Value(function(w770, "", 1, {s2_13794}, 2))}; invoke(t10585, NM(208), SITE(6569), t10586, uint32_t(1)); }); });
if (truthy(l_13798)) {
return l_13798;
}
}
} }
return null;
}
Value w769(const Call& c) { (void)c; const Value list5_13216 = c.fn->held_()[0]; Box* land3_13154 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f769(c[0], c[1], c[2], list5_13216, land3_13154, find2_13193, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188)); }
// when 50386
Value f871(Value C7_14542, Value d_14543, double m3_14544) { Globals& G = *now_; 
double u_14545 = ({ const double t11628 = Jsign(m3_14544); truthy(t11628) ? t11628 : 1.0; });
if (less(Value((num(element(({ const Value t11629[] = {C7_14542, Value(1.0)}; call(G.at4_1621, undefined, t11629, uint32_t(2)); }), 0.0)) * u_14545)), d_14543, 2)) {
return get(C7_14542, NM(807), SITE(7385));
}
double a2_14546 = 0.0; double b_14547 = 1.0;
{ double i_14548 = 15.0;
for (; (i_14548 > 0.0); (i_14548 = (i_14548 - 1.0))) {
if (less(Value((num(element(({ const Value t11631[] = {C7_14542, Value((i_14548 / 16.0))}; call(G.at4_1621, undefined, t11631, uint32_t(2)); }), 0.0)) * u_14545)), d_14543, 0)) {
{
(void)(a2_14546 = (i_14548 / 16.0));
(void)(b_14547 = (a2_14546 + (1.0 / 16.0)));
break;
}
}
} }
if ((!truthy(a2_14546) && less(d_14543, Value(0.0), 2))) {
return Value(0.0);
}
{ double i_14549 = 0.0;
for (; (i_14549 < 6.0); (i_14549 = (i_14549 + 1.0))) {
{
double c2_14550 = (({ double t11633 = a2_14546; (t11633 + b_14547); }) / 2.0);
if (less(Value((num(element(({ const Value t11634[] = {C7_14542, Value(c2_14550)}; call(G.at4_1621, undefined, t11634, uint32_t(2)); }), 0.0)) * u_14545)), d_14543, 0)) {
(void)(a2_14546 = c2_14550);
} else {
(void)(b_14547 = c2_14550);
}
}
} }
return Value(({ double t11635 = b_14547; (t11635 * num(get(C7_14542, NM(807), SITE(7386)))); }));
}
// tubes 50727
Value f883(Value c2_14678, Value l_14679, Value T6_14680, Value paint4_14681, Value w_14682) { Globals& G = *now_; 
(void)({ const Value t11976 = TX(225); set(c2_14678, NM(325), t11976, SITE(7608)); t11976; });
for (Walk t11977(l_14679); t11977.next();) { const Value t11978 = listOf(t11977.now()); Value a2_14683 = element(t11978, 0.0); Value b_14684 = element(t11978, 1.0); Value x_14685 = element(t11978, 2.0); Value y_14686 = element(t11978, 3.0); Value t_14687 = element(t11978, 4.0); Value col_14688 = element(t11978, 5.0);
{
(void)({ const Value t11980 = (truthy(col_14688) ? ({ const Value t11979[] = {col_14688}; call(T6_14680, undefined, t11979, uint32_t(1)); }) : paint4_14681); set(c2_14678, NM(289), t11980, SITE(7609)); t11980; });
(void)({ const Value t11982 = ({ const Value t11981[] = {t_14687, Value((num(w_14682) * 0.9))}; call(G.max_1626, undefined, t11981, uint32_t(2)); }); set(c2_14678, NM(290), t11982, SITE(7610)); t11982; });
(void)({ const Value t11983[] = {c2_14678, listed({listed({a2_14683, b_14684}), listed({x_14685, y_14686})})}; call(G.line4_1640, undefined, t11983, uint32_t(2)); });
(void)({ const Value t11984 = c2_14678; invoke(t11984, NM(291), SITE(7611), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51384
Value w910(const Call& c) { (void)c;   const Value c2_14913 = c.fn->held_()[0];  Value p_14931 = c[0]; Value i_14932 = c[1]; 
return ({ const Value t12624 = c2_14913; const Value t12625 = element(t12624, (truthy(i_14932) ? TX(257) : TX(258))); ({ const Value t12626[] = {element(p_14931, 0.0), element(p_14931, 1.0)}; call(t12625, t12624, t12626, uint32_t(2)); }); });
}
// set8 52342
Value f921(Value q2_15009, Value me_15011, Value mid6_15002) { Globals& G = *now_; 
(void)({ const Value t12838 = get(q2_15009, NM(103), SITE(8344)); set(me_15011, NM(7), t12838, SITE(8345)); t12838; });
(void)({ const Value t12840 = ({ const Value t12839[] = {Value((num(get(q2_15009, NM(103), SITE(8346))) - num(mid6_15002))), get(q2_15009, NM(125), SITE(8347))}; call(G.lat_1751, undefined, t12839, uint32_t(2)); }); set(me_15011, NM(8), t12840, SITE(8348)); t12840; });
Value a2_15018 = ({ Value t12844 = get(q2_15009, NM(857), SITE(8349)); add(t12844, (({ Value t12843 = ({ const Value t12842[] = {Value((num(get(q2_15009, NM(103), SITE(8352))) - num(mid6_15002)))}; call(G.abs_1735, undefined, t12842, uint32_t(1)); }); less(t12843, Value((num(get(G.STOP_1423, NM(428), SITE(8353))) - 2.0)), 1); }) ? ({ const Value t12841[] = {Value((num(get(q2_15009, NM(103), SITE(8350))) - num(mid6_15002))), get(q2_15009, NM(125), SITE(8351))}; call(G.slope_1756, undefined, t12841, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t12846 = ({ const Value t12845[] = {a2_15018}; call(G.cos2_1737, undefined, t12845, uint32_t(1)); }); set(me_15011, NM(186), t12846, SITE(8354)); t12846; });
(void)({ const Value t12848 = ({ const Value t12847[] = {a2_15018}; call(G.sin2_1736, undefined, t12847, uint32_t(1)); }); set(me_15011, NM(103), t12848, SITE(8355)); t12848; });
return undefined;
}
// alone 57744
Value f969(Value f4_15496, Box* few2_15443, Value got_15444, Value c2_15417, bool big4_15430, double w_15424, Value line10_15427) { 
(void)f963(got_15444, c2_15417, big4_15430, w_15424, line10_15427);
bool k2_15497 = truthy(few2_15443->v);
(void)(few2_15443->v = Value(false));
(void)call(f4_15496, undefined, nullptr, uint32_t(0));
(void)(few2_15443->v = Value(k2_15497));
return undefined;
}
// ball 58365
Value w1038(const Call& c) { (void)c;   const Value disc2_15589 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14451[] = {add(x_15593, Value(0.06)), add(y_15594, Value(0.02)), Value(0.11), ({ const Value t14452[] = {({ const Value t14453 = get(o_15591, NM(792), SITE(9383)); truthy(t14453) ? t14453 : TX(845); })}; call(tint4_15585, undefined, t14452, uint32_t(1)); })}; call(disc2_15589, undefined, t14451, uint32_t(4)); });
}
// function 63777
Value w1326(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_17357 = c.fn->held_()[0]; const Value X_17365 = c.fn->held_()[1]; const double T6_17362 = num(c.fn->held_()[2]); const Value Y_17366 = c.fn->held_()[3];  const Value t20088 = listOf(c[0]); Value a2_17389 = element(t20088, 0.0); Value b_17390 = element(t20088, 1.0); Value e_17391 = element(t20088, 2.0); Value f3_17392 = element(t20088, 3.0); Value deep4_17393 = element(t20088, 4.0); Value j_17394 = c[1]; 
if (less(deep4_17393, Value(2.0), 1)) {
return undefined;
}
{ double v_17395 = 0.0;
for (; (v_17395 < 5.0); (v_17395 = (v_17395 + 1.0))) {
{
double u_17396 = (0.25 + (0.75 * num(({ const Value t20090[] = {j_17394, Value(v_17395), Value(5.0)}; call(G.hash_268, undefined, t20090, uint32_t(3)); })))); double A3_17397 = ({ double t20094 = ({ double t20091 = (num(f3_17392) - num(b_17390)); std::atan2(t20091, (num(e_17391) - num(a2_17389))); }); (t20094 + ({ double t20093 = (truthy(double(i32(v_17395) & i32(1.0))) ? 1.0 : (-1.0)); (t20093 * (0.35 + (0.5 * num(({ const Value t20092[] = {j_17394, Value(v_17395), Value(6.0)}; call(G.hash_268, undefined, t20092, uint32_t(3)); }))))); })); }); double R6_17398 = (0.035 + (0.045 * num(({ const Value t20095[] = {j_17394, Value(v_17395), Value(7.0)}; call(G.hash_268, undefined, t20095, uint32_t(3)); })))); Value p_17399 = add(a2_17389, Value(((num(e_17391) - num(a2_17389)) * u_17396))); Value w2_17400 = add(b_17390, Value(((num(f3_17392) - num(b_17390)) * u_17396)));
(void)({ const Value t20096 = c2_17357; ({ const Value t20097[] = {add(X_17365, Value((num(p_17399) * T6_17362))), Value((num(Y_17366) - (num(w2_17400) * T6_17362)))}; invoke(t20096, NM(326), SITE(12789), t20097, uint32_t(2)); }); });
(void)({ const Value t20098 = c2_17357; ({ const Value t20099[] = {add(X_17365, Value((num(add(p_17399, Value((std::cos(A3_17397) * R6_17398)))) * T6_17362))), Value((num(Y_17366) - (num(add(w2_17400, Value((std::sin(A3_17397) * R6_17398)))) * T6_17362)))}; invoke(t20098, NM(276), SITE(12790), t20099, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 64875
Value w1464(const Call& c) { (void)c;     Value a2_17744 = c[0]; 
return ({ const Value t22024 = a2_17744; ({ const Value t22025[] = {TX(1240), Value(2.0)}; invoke(t22024, NM(1140), SITE(13971), t22025, uint32_t(2)); }); });
}
// function 64911
static Sleeper g1472(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17757 = c.fn->held_()[0]; const Value S44_17755 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22100 = m3_17757; ({ const Value t22101[] = {add(element(get(S44_17755, NM(545), SITE(14024)), 1.0), Value(1.0)), get(m3_17757, NM(522), SITE(14025)), made(SHAPE(271), {Value(3.0)})}; invoke(t22100, NM(1136), SITE(14026), t22101, uint32_t(3)); }); })});
(void)({ const bool t22102 = true; set(m3_17757, NM(1144), Value(t22102), SITE(14027)); t22102; });
co_return undefined;
}
Value w1472(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1472(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65681
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18007 = c[0]; 
Value l_18008 = ({ const Value t23858[] = {S44_18007, TX(1135), Value(3.0)}; call(G.group3_2160, undefined, t23858, uint32_t(3)); });
(void)(co_await Each{({ const Value t23859 = S44_18007; ({ Arr* t23860 = array(1); spread(t23860, ({ const Value t23861 = l_18008; ({ const Value t23862[] = {Value(function(w1582, "", 2, {S44_18007}, 2))}; invoke(t23861, NM(16), SITE(15180), t23862, uint32_t(1)); }); })); const Value t23860r = invoke(t23859, NM(292), SITE(15181), t23860->a, uint32_t(t23860->n)); keep(t23860); t23860r; }); })});
(void)({ const Value t23863 = l_18008; ({ const Value t23864[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t23863, NM(21), SITE(15182), t23864, uint32_t(1)); }); });
Value u_18009 = ({ const Value t23865 = S44_18007; ({ const Value t23866[] = {TX(1588), add(get(S44_18007, NM(7), SITE(15183)), Value(14.0)), Value(26.8), made(SHAPE(327), {Value(13.0), Value(20.0)})}; invoke(t23865, NM(411), SITE(15184), t23866, uint32_t(4)); }); });
double t_18010 = 0.0;
(void)(co_await Each{({ const Value t23867 = S44_18007; ({ const Value t23868[] = {Value(1.0)}; invoke(t23867, NM(859), SITE(15185), t23868, uint32_t(1)); }); })});
(void)({ const Value t23869 = l_18008; ({ const Value t23870[] = {Value(function(w1584, "", 1, {}, 2))}; invoke(t23869, NM(21), SITE(15186), t23870, uint32_t(1)); }); });
(void)({ const Value t23871 = S44_18007; ({ const Value t23872[] = {TX(1444), Value((-14.0)), element(l_18008, 0.0)}; invoke(t23871, NM(1122), SITE(15187), t23872, uint32_t(3)); }); });
while ((t_18010 < 1.0)) {
{
(void)(t_18010 = ({ double t23873 = t_18010; (t23873 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t23876 = ({ double t23875 = ({ Value t23874 = add(get(S44_18007, NM(7), SITE(15188)), Value(14.0)); (num(t23874) - (22.0 * t_18010)); }); (t23875 + (2.0 * std::sin((t_18010 * 9.0)))); }); set(u_18009, NM(7), Value(t23876), SITE(15189)); t23876; });
(void)({ const double t23878 = ({ double t23877 = (13.0 + (2.0 * std::sin((t_18010 * 14.0)))); (t23877 + ((t_18010 > 0.85) ? ((t_18010 - 0.85) * 90.0) : 0.0)); }); set(u_18009, NM(145), Value(t23878), SITE(15190)); t23878; });
}
}
(void)({ const bool t23879 = true; set(u_18009, NM(1144), Value(t23879), SITE(15191)); t23879; });
(void)({ const Value t23880 = l_18008; ({ const Value t23881[] = {Value(function(w1585, "", 1, {}, 2))}; invoke(t23880, NM(21), SITE(15192), t23881, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23882 = S44_18007; ({ const Value t23883[] = {({ const Value t23884 = element(l_18008, 0.0); ({ const Value t23885[] = {TX(1386), Value(2.0)}; invoke(t23884, NM(1140), SITE(15193), t23885, uint32_t(2)); }); }), ({ const Value t23886 = element(l_18008, 1.0); ({ const Value t23887[] = {TX(636), Value(3.0), made(SHAPE(182), {TX(636)})}; invoke(t23886, NM(1140), SITE(15194), t23887, uint32_t(3)); }); }), ({ const Value t23888 = element(l_18008, 2.0); ({ const Value t23889[] = {TX(1241), Value(3.0)}; invoke(t23888, NM(1140), SITE(15195), t23889, uint32_t(2)); }); })}; invoke(t23882, NM(292), SITE(15196), t23883, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23890 = S44_18007; ({ Arr* t23891 = array(1); spread(t23891, ({ const Value t23892 = l_18008; ({ const Value t23893[] = {Value(function(w1586, "", 1, {S44_18007}, 2))}; invoke(t23892, NM(16), SITE(15197), t23893, uint32_t(1)); }); })); const Value t23891r = invoke(t23890, NM(292), SITE(15198), t23891->a, uint32_t(t23891->n)); keep(t23891); t23891r; }); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66356
Value w1657(const Call& c) { (void)c;   const Value S44_18163 = c.fn->held_()[0];  Value a2_18169 = c[0]; Value i_18170 = c[1]; 
return ({ const Value t25299 = a2_18169; ({ const Value t25300[] = {({ Value t25301 = add(get(S44_18163, NM(7), SITE(16205)), Value(3.4)); add(t25301, Value((num(i_18170) * 0.8))); }), get(S44_18163, NM(522), SITE(16206))}; invoke(t25299, NM(1136), SITE(16207), t25300, uint32_t(2)); }); });
}
// function 67008
static Sleeper g1740(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on14_18371 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_18369 = c.fn->held_()[1]; const Value b_18370 = c.fn->held_()[2];  
while (truthy(on14_18371->v)) {
{
(void)({ const Value t26554 = l_18369; ({ const Value t26555[] = {Value(function(w1741, "", 2, {b_18370}, 2))}; invoke(t26554, NM(21), SITE(16994), t26555, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1740(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1740(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// chat 67851
static Sleeper g1825(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18653 = c[0]; Value a2_18654 = c[1]; Value b_18655 = c[2]; Value secs2_18656 = c[3]; 
(void)({ const Value t28262 = a2_18654; ({ const Value t28263[] = {b_18655}; invoke(t28262, NM(256), SITE(18113), t28263, uint32_t(1)); }); });
(void)({ const Value t28264 = b_18655; ({ const Value t28265[] = {a2_18654}; invoke(t28264, NM(256), SITE(18114), t28265, uint32_t(1)); }); });
Value t_18657 = secs2_18656; Value who3_18658 = Value(0.0);
while (less(t_18657, Value(0.0), 1)) {
{
Value s2_18659 = ({ const Value t28266 = S44_18653; ({ const Value t28267[] = {Value(2.0), Value(5.0)}; invoke(t28266, NM(126), SITE(18115), t28267, uint32_t(2)); }); });
(void)(t_18657 = Value((num(t_18657) - num(s2_18659))));
const Value t28268 = listOf((truthy(who3_18658) ? listed({a2_18654, b_18655}) : listed({b_18655, a2_18654}))); Value p_18660 = element(t28268, 0.0); Value q2_18661 = element(t28268, 1.0);
(void)(who3_18658 = Value(!truthy(who3_18658)));
(void)({ const Value t28269 = TX(635); set(p_18660, NM(361), t28269, SITE(18116)); t28269; });
(void)({ const Value t28272 = ({ const Value t28270 = S44_18653; ({ const Value t28271[] = {TX(637), TX(1400), TX(1213), TX(509)}; invoke(t28270, NM(1137), SITE(18117), t28271, uint32_t(4)); }); }); set(q2_18661, NM(361), t28272, SITE(18118)); t28272; });
(void)({ const double t28274 = ({ const double t28273 = 0.0; set(q2_18661, NM(174), Value(t28273), SITE(18119)); t28273; }); set(p_18660, NM(174), Value(t28274), SITE(18120)); t28274; });
if (truthy(({ const Value t28275 = S44_18653; ({ const Value t28276[] = {Value(0.18)}; invoke(t28275, NM(124), SITE(18121), t28276, uint32_t(1)); }); }))) {
{
(void)({ const Value t28277 = TX(1183); set(q2_18661, NM(361), t28277, SITE(18122)); t28277; });
(void)({ const Value t28278 = S44_18653; ({ const Value t28279[] = {(truthy(get(q2_18661, NM(582), SITE(18123))) ? TX(1492) : TX(1184)), Value((-20.0)), q2_18661}; invoke(t28278, NM(1122), SITE(18124), t28279, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t28280 = S44_18653; ({ const Value t28281[] = {s2_18659}; invoke(t28280, NM(859), SITE(18125), t28281, uint32_t(1)); }); })});
}
}
(void)({ const Value t28283 = ({ const Value t28282 = TX(509); set(b_18655, NM(361), t28282, SITE(18126)); t28282; }); set(a2_18654, NM(361), t28283, SITE(18127)); t28283; });
co_return undefined;
}
Value w1825(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1825(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69309
Value w1873(const Call& c) { (void)c;     Value a2_18814 = c[0]; Value i_18815 = c[1]; 
return ({ const Value t29257 = a2_18814; ({ const Value t29258[] = {Value((truthy(double(i32(num(i_18815)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t29257, NM(143), SITE(18754), t29258, uint32_t(1)); }); });
}
// side8 69605
Value f1919(Value q2_18952) { Globals& G = *now_; 
return (less(q2_18952, Value((num(({ Value t29808 = get(G.H_2204, NM(60), SITE(19127)); add(t29808, get(G.H_2204, NM(129), SITE(19128))); })) / 2.0)), 0) ? get(G.H_2204, NM(60), SITE(19125)) : get(G.H_2204, NM(129), SITE(19126)));
}
// range 73230
Value f1981(Value l_19549, Value r4_19550, double x_19551, Value foot8_19552, Value tall2_19553, Value wa_19554, double n3_19555, Value lean6_19556, Value W9_19557, Value steep3_19558) { Globals& G = *now_; if (missing(steep3_19558)) steep3_19558 = Value(0.0); 
(void)f1980(l_19549, r4_19550, Value(x_19551), foot8_19552, tall2_19553, wa_19554, add(({ const Value t31184[] = {Value(1.5), Value(2.6)}; call(r4_19550, undefined, t31184, uint32_t(2)); }), steep3_19558), lean6_19556, undefined);
{ double i_19559 = 0.0;
for (; (i_19559 < n3_19555); (i_19559 = (i_19559 + 1.0))) {
{
double d_19560 = (less(call(r4_19550, undefined, nullptr, uint32_t(0)), Value(0.66), 0) ? 1.0 : (-1.0)); double k_19561 = ({ Value t31187 = ({ const Value t31186[] = {Value(0.25), Value(0.82)}; call(r4_19550, undefined, t31186, uint32_t(2)); }); (num(t31187) * (1.0 - (0.1 * i_19559))); }); double off3_19562 = (num(wa_19554) * num(({ const Value t31188[] = {Value(0.45), Value(1.25)}; call(r4_19550, undefined, t31188, uint32_t(2)); })));
(void)({ Value t31195 = ({ const Value t31189[] = {Value((x_19551 + (d_19560 * off3_19562))), Value((num(W9_19557) * 0.14)), Value((num(W9_19557) * 0.86))}; call(G.clamp4_264, undefined, t31189, uint32_t(3)); }); double t31196 = ({ double t31190 = (num(tall2_19553) * k_19561); (t31190 * (1.0 - ((0.35 * off3_19562) / num(wa_19554)))); }); double t31197 = (num(wa_19554) * num(({ const Value t31191[] = {Value(0.32), Value(0.62)}; call(r4_19550, undefined, t31191, uint32_t(2)); }))); Value t31198 = ({ const Value t31192[] = {Value(1.3), Value(2.4)}; call(r4_19550, undefined, t31192, uint32_t(2)); }); double t31199 = (num(lean6_19556) * num(({ const Value t31193[] = {Value(0.6), Value(1.3)}; call(r4_19550, undefined, t31193, uint32_t(2)); }))); f1980(l_19549, r4_19550, t31195, foot8_19552, Value(t31196), Value(t31197), t31198, Value(t31199), ({ const Value t31194[] = {Value((-0.04)), Value(0.12)}; call(r4_19550, undefined, t31194, uint32_t(2)); })); });
}
} }
return undefined;
}
// fetchLive 75787
static Sleeper g2029(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value place9_20393 = c[0]; Value t32664 = c[1]; if (t32664.undef()) t32664 = get(global(NM(421), SITE(21136)), NM(1329), SITE(21137)); Value get_20394 = t32664; 
{ bool t32667 = false; Value t32666; try {
Value u_20395 = glue({TX(1815), get(place9_20393, NM(651), SITE(21138)), TX(1816), get(place9_20393, NM(1330), SITE(21139)), TX(1817)}); Value stop2_20396 = construct(global(NM(1331), SITE(21140)), nullptr, uint32_t(0)); Value k_20397 = ({ const Value t32668[] = {Value(function(w2030, "", 0, {stop2_20396}, 2)), Value(8000.0)}; call(global(NM(223), SITE(21141)), undefined, t32668, uint32_t(2)); }); Value r4_20398 = (co_await Wait{({ const Value t32669[] = {u_20395, made(SHAPE(394), {get(stop2_20396, NM(1332), SITE(21142)), TX(1818), TX(1819)})}; call(get_20394, undefined, t32669, uint32_t(2)); })});
(void)({ const Value t32670[] = {k_20397}; call(global(NM(1335), SITE(21143)), undefined, t32670, uint32_t(1)); });
if (!truthy(get(r4_20398, NM(1336), SITE(21144)))) {
co_return null;
}
Value d_20399 = (co_await Wait{({ const Value t32671 = r4_20398; invoke(t32671, NM(1337), SITE(21145), nullptr, uint32_t(0)); })});
co_return f2032(d_20399);
}
 catch (Thrown& t32665) { t32667 = true; t32666 = t32665.v; } if (t32667) { 
co_return null;
} }
}
Value w2029(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g2029(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 75807
Value f2033(Value x_20420) { 
return (truthy(({ const Value t32701 = global(NM(305), SITE(21181)); ({ const Value t32702[] = {x_20420}; invoke(t32701, NM(1343), SITE(21182), t32702, uint32_t(1)); }); })) ? x_20420 : Value(0.0));
}
// function 80139
Value w2147(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_21087 = c.fn->held_()[0]; const Value world_21092 = c.fn->held_()[1]; const Value open11_21130 = c.fn->held_()[2]; const Value wet7_21104 = c.fn->held_()[3];  Value v_21185 = c[0]; Value i_21186 = c[1]; 
return Value(({ Value t34275 = ({ const Value t34271[] = {Value((num(v_21185) * num(element(listed({Value(1.22), Value(1.18), Value(1.1)}), i_21186)))), (truthy(get(K2_21087, NM(207), SITE(22089))) ? Value((num(element(({ const Value t34272[] = {get(world_21092, NM(104), SITE(22086)), ({ const Value t34273 = world_21092; ({ const Value t34274[] = {get(element(open11_21130, 0.0), NM(60), SITE(22087))}; invoke(t34273, NM(665), SITE(22088), t34274, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t34272, uint32_t(2)); }), i_21186)) * 0.8)) : v_21185), Value((truthy(get(get(element(open11_21130, 0.0), NM(621), SITE(22090)), NM(452), SITE(22091))) ? 0.8 : 0.25))}; call(G.mix__2562, undefined, t34271, uint32_t(3)); }); (num(t34275) * (1.0 - (0.4 * num(wet7_21104)))); }));
}
// rim0 80342
double f2179(Value q2_21414) { Globals& G = *now_; 
return ({ double t34625 = (({ Value t34624 = ({ const Value t34623[] = {q2_21414}; call(G.farOf_299, undefined, t34623, uint32_t(1)); }); (num(t34624) - num(get(q2_21414, NM(57), SITE(22295)))); }) - 0.35); (t34625 + (Jmin(0.0, num(get(q2_21414, NM(57), SITE(22296)))) * 0.9)); });
}
Value w2179(const Call& c) { (void)c;  return Value(f2179(c[0])); }
// go4 80452
Value f2223(Value b_21502, Box* a2_21500, Value R6_21305, Value zw_21471, Value at19_21331, Value Q6_21318, Value X0_21320, Value dX_21322, Value M7_21319) { Globals& G = *now_; 
if ((!equal(a2_21500->v, null) && ((num(b_21502) - num(a2_21500->v)) > 2.0))) {
{ double k2_21503 = std::floor((num(a2_21500->v) / 24.0));
for (; less(Value((k2_21503 * 24.0)), b_21502, 0); (k2_21503 = (k2_21503 + 1.0))) {
(void)({ const Value t34700 = R6_21305; ({ const Value t34701[] = {Value(({ Value t34702 = a2_21500->v; Jmax(num(t34702), (k2_21503 * 24.0)); })), Value(Jmin(num(b_21502), ((k2_21503 * 24.0) + 24.2))), Value(f2222(f2169(({ const Value t34703[] = {Value(((k2_21503 * 24.0) + 12.0)), a2_21500->v, b_21502}; call(G.clamp12_2559, undefined, t34703, uint32_t(3)); }), Q6_21318, X0_21320, dX_21322, M7_21319))), Value(0.78), Value(1.0)}; invoke(t34700, NM(740), SITE(22339), t34701, uint32_t(5)); }); });
} }
}
(void)(a2_21500->v = null);
return undefined;
}
// function 81005
Value w2249(const Call& c) { Globals& G = *now_; (void)c;   const double b_21875 = num(c.fn->held_()[0]);  Value u_21879 = c[0]; 
double o_21880 = (({ double t35515 = Jround(({ Value t35514 = ({ const Value t35513[] = {u_21879}; call(G.clamp4_264, undefined, t35513, uint32_t(1)); }); (num(t35514) * (G.TX_2609 - 1.0)); })); (t35515 * num(G.NV_2583)); }) * 3.0);
return ({ Value t35516 = f2244(o_21880, Value(0.8), undefined); f2248(t35516, f2244(o_21880, Value(13.0), undefined), b_21875); });
}
// drawRoad 82274
Value f2279(Value c2_22179_p, Value box11_22180, Value world_22181, Value st6_22182) { Globals& G = *now_; Box* c2_22179 = box(c2_22179_p); Box* rests_22183 = box();
Box* w_22184 = box();
Box* mo_22186 = box();
Box* own9_22187 = box();
Box* vel_22188 = box();
Box* v_22189 = box();
Box* dz_22192 = box();
Box* RG_22193 = box();
Box* time_22194 = box();
Box* gone__22195 = box();
Box* turn8_22196 = box();
Box* land3_22197 = box();
Box* len3_22198 = box();
Box* k_22199 = box();
Box* f3_22200 = box();
Box* s2_22202 = box();
Box* bored_22204 = box();
Box* here3_22207 = box();
Box* eye5_22208 = box();
Box* H0_22209 = box();
Box* carX_22210 = box();
Box* yh_22212 = box();
Box* bot_22213 = box();
Box* right3_22214 = box();
Box* PX_22215 = box();
Box* PY_22216 = box();
Box* view10_22217 = box();
Box* sky3_22218 = box();
Box* sunEl_22219 = box();
Box* sunD_22220 = box();
Box* sunX_22221 = box();
Box* behind6_22222 = box();
Box* facing_22224 = box();
Box* doy_22226 = box();
Box* autumn2_22227 = box();
Box* bare6_22228 = box();
Box* snow2_22229 = box();
Box* white2_22231 = box();
Box* ra_22232 = box();
Box* rb_22233 = box();
Box* rt_22234 = box();
Box* here__22235 = box();
Box* L5_22237 = box();
Box* WX_22238 = box();
Box* SUN2_22239 = box();
Box* SOFT11_22240 = box();
Box* CASTS_22241 = box();
Box* ROW8_22242 = box();
Box* onGround_22243 = box();
Box* bore2_22244 = box();
Box* need3_22245 = box();
Box* lampK_22247 = box();
Box* highK_22248 = box();
Box* stopK_22249 = box();
Box* lamps4_22250 = box();
Box* glare2_22254 = box();
Box* hour_22255 = box();
Box* thick_22256 = box();
Box* win3_22259 = box();
Box* now5_22262 = box();
Box* LEAFS2_22265 = box();
Box* GOLDS_22266 = box();
Box* snowy7_22269 = box();
Box* frost_22270 = box();
Box* dry6_22271 = box();
Box* ground9_22273 = box();
Box* rock3_22274 = box();
Box* pale2_22275 = box();
Box* line10_22276 = box();
Box* airy2_22278 = box();
Box* tone3_22280 = box();
Box* smear_22281 = box();
Box* SP_22282 = box();
Box* dew_22283 = box();
Box* big4_22284 = box();
Box* note2_22285 = box();
Box* kit__22287 = box();
Box* keep4_22291 = box();
Box* water5_22296 = box();
Box* inTunnel_22297 = box();
Box* seaNow_22305 = box();
Box* FARS2_22310 = box();
Box* motor_22311 = box();
Box* X0_22315 = box();
Box* X1_22316 = box();
Box* LIT6_22322 = box();
Box* near14_22331 = box();
Box* tunnels_22333 = box();
Box* stations_22334 = box();
Box* stop2_22335 = box();
Box* blocked_22337 = box();
Box* clearOf_22338 = box();
Box* Y_22347 = box();
Box* B14_22348 = box();
Box* hot3_22431 = box();
Box* long4_22433 = box();
Box* offAt_22434 = box();
Box* T6_22443 = box();
Box* out10_22444 = box();
Box* zMe_22445 = box();
Box* me_22446 = box();
Box* stage2_22456 = box();
Box* carY_22457 = box();
Box* myX_22458 = box();
Box* pitch_22459 = box();
Box* mine7_22463 = box();
Box* across4_22363 = box();
Box* lives_22400 = box();
Box* looks_22403 = box();
Box* folk4_22404 = box();
Box* stroll2_22405 = box();
Box* animal_22406 = box();
Box* herd_22408 = box();
Box* dust2_22409 = box();
Box* blinkOn_22410 = box();
Box* along4_22411 = box();
Box* board10_22437 = box();
Box* ride6_22450 = box();
Box* veh_22452 = box();
Box* headlamp_22454 = box();
across4_22363->v = Value(function(w2332, "across4", 1, {Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 0));
Value forest_22370 = Value(function(w2345, "forest", 6, {world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(Y_22347), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(B14_22348), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(SP_22282), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 0));
Value fronts14_22383 = Value(function(w2386, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), world_22181, Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
Value trees4_22389 = Value(function(w2400, "trees4", 2, {Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), world_22181, Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(blocked_22337), 0), st6_22182, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(GOLDS_22266), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(SUN2_22239), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(CASTS_22241), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22265), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(sunD_22220), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(ROW8_22242), 0), Value(reinterpret_cast<uint64_t>(tunnels_22333), 0), Value(reinterpret_cast<uint64_t>(stations_22334), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(behind6_22222), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 0));
Value rested_22398 = Value(function(w2449, "rested", 3, {world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0)}, 0));
lives_22400->v = Value(function(w2454, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22265), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), st6_22182, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(gone__22195), 0), Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 0));
looks_22403->v = Value(function(w2463, "looks", 1, {world_22181, Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 0));
folk4_22404->v = Value(function(w2465, "folk4", 3, {Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
stroll2_22405->v = Value(function(w2467, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
animal_22406->v = Value(function(w2468, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
herd_22408->v = Value(function(w2472, "herd", 2, {Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
dust2_22409->v = Value(function(w2474, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182}, 0));
blinkOn_22410->v = Value(function(w2475, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_22194), 0)}, 0));
along4_22411->v = Value(function(w2476, "along4", 3, {}, 0));
Value rail4_22427 = Value(function(w2506, "rail4", 6, {Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 0));
Value posts3_22435 = Value(function(w2525, "posts3", 2, {Value(reinterpret_cast<uint64_t>(offAt_22434), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), world_22181, Value(reinterpret_cast<uint64_t>(blocked_22337), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(stop2_22335), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(hot3_22431), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(long4_22433), 0), Value(reinterpret_cast<uint64_t>(stage2_22456), 0), Value(reinterpret_cast<uint64_t>(tunnels_22333), 0), Value(reinterpret_cast<uint64_t>(stations_22334), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(highK_22248), 0)}, 0));
board10_22437->v = Value(function(w2530, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 0));
Value laneTxt_22438 = Value(function(w2531, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 0));
Value sign4_22439 = Value(function(w2532, "sign4", 2, {world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(board10_22437), 0), st6_22182, Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
ride6_22450->v = Value(function(w2545, "ride6", 2, {world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(bore2_22244), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 0));
veh_22452->v = Value(function(w2547, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), world_22181, Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 0));
headlamp_22454->v = Value(function(w2560, "headlamp", 8, {world_22181, Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 0));
Value self2_22464 = Value(function(w2562, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(highK_22248), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(zMe_22445), 0), world_22181, Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(me_22446), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(myX_22458), 0), Value(reinterpret_cast<uint64_t>(carY_22457), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(stopK_22249), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(bored_22204), 0), st6_22182, Value(reinterpret_cast<uint64_t>(T6_22443), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(pitch_22459), 0), Value(reinterpret_cast<uint64_t>(mine7_22463), 0), Value(reinterpret_cast<uint64_t>(out10_22444), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(bore2_22244), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0)}, 0));
const Value t35943 = box11_22180; needObject(t35943); w_22184->v = get(t35943, NM(4), SITE(22927)); Value h4_22185 = get(t35943, NM(140), SITE(22928)); mo_22186->v = (truthy(({ Value t35945; t35945 = ({ const Value t35946 = get(st6_22182, NM(1460), SITE(22930)); if (t35946.none()) goto L35944; get(t35946, NM(220), SITE(22931)); }); L35944: t35945; })) ? get(st6_22182, NM(1460), SITE(22929)) : null); own9_22187->v = get(st6_22182, NM(103), SITE(22932)); vel_22188->v = ({ const Value t35947 = get(st6_22182, NM(296), SITE(22933)); truthy(t35947) ? t35947 : Value(0.0); }); v_22189->v = Value(std::fabs(num(vel_22188->v))); Value off3_22190 = ({ const Value t35948 = get(st6_22182, NM(442), SITE(22934)); truthy(t35948) ? t35948 : Value(0.0); }); Value nearer_22191 = ({ const Value t35949 = get(st6_22182, NM(450), SITE(22935)); truthy(t35949) ? t35949 : Value(0.0); }); dz_22192->v = Value((num(add(off3_22190, (truthy(mo_22186->v) ? get(mo_22186->v, NM(158), SITE(22936)) : Value(0.0)))) - num(nearer_22191))); RG_22193->v = get(get(world_22181, NM(104), SITE(22937)), NM(649), SITE(22938)); time_22194->v = ({ const Value t35950 = get(st6_22182, NM(507), SITE(22939)); truthy(t35950) ? t35950 : Value(0.0); }); gone__22195->v = ({ const Value t35953 = ({ const Value t35952 = world_22181; Value t35951 = get(t35952, NM(1144), SITE(22940)); if (!truthy(t35951)) { t35951 = construct(G.Gone_1001, nullptr, uint32_t(0)); set(t35952, NM(1144), t35951, SITE(22941)); } t35951; }); ({ const Value t35954[] = {({ const Value t35955 = get(st6_22182, NM(507), SITE(22942)); truthy(t35955) ? t35955 : Value(0.0); })}; invoke(t35953, NM(428), SITE(22943), t35954, uint32_t(1)); }); }); turn8_22196->v = Value(function(w2589, "turn8", 2, {Value(reinterpret_cast<uint64_t>(gone__22195), 0)}, 2)); land3_22197->v = ({ const Value t35956 = global(NM(50), SITE(22944)); ({ const Value t35957[] = {({ const Value t35958[] = {world_22181}; call(G.landOf_2691, undefined, t35958, uint32_t(1)); }), made(SHAPE(425), {({ const Value t35959 = get(st6_22182, NM(507), SITE(22945)); truthy(t35959) ? t35959 : Value(0.0); })})}; invoke(t35956, NM(55), SITE(22946), t35957, uint32_t(2)); }); }); len3_22198->v = ({ const Value t35960 = get(st6_22182, NM(85), SITE(22947)); truthy(t35960) ? t35960 : Value(4.5); }); k_22199->v = Value(({ Value t35966 = ({ const Value t35964 = get(st6_22182, NM(188), SITE(22948)); truthy(t35964) ? t35964 : Value(({ Value t35962 = ({ const Value t35961[] = {Value((num(w_22184->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_264, undefined, t35961, uint32_t(3)); }); double t35963 = (num(h4_22185) / 11.5); Jmin(Jmin(num(t35962), t35963), ((num(w_22184->v) * 0.5) / num(len3_22198->v))); })); }); (num(t35966) * num(({ const Value t35965 = get(st6_22182, NM(1461), SITE(22949)); truthy(t35965) ? t35965 : Value(1.0); }))); })); f3_22200->v = Value((num(k_22199->v) * num(G.D5_2647))); double aim3_22201 = (num(({ Value t35967 = G.D5_2647; add(t35967, (truthy(mo_22186->v) ? get(mo_22186->v, NM(158), SITE(22950)) : Value(0.0))); })) - num(nearer_22191)); s2_22202->v = ({ double t35974 = ({ double t35972 = (num(own9_22187->v) - num((truthy(mo_22186->v) ? ({ Value t35970 = ({ const Value t35968 = mo_22186->v; ({ const Value t35969[] = {w_22184->v, Value((num(f3_22200->v) / aim3_22201))}; invoke(t35968, NM(1462), SITE(22951), t35969, uint32_t(2)); }); }); add(t35970, Value((num(get(mo_22186->v, NM(482), SITE(22952))) / num(k_22199->v)))); }) : Value(0.0)))); (t35972 + ((((0.5 - num(({ const Value t35971 = get(st6_22182, NM(81), SITE(22953)); truthy(t35971) ? t35971 : Value(0.34); }))) * num(w_22184->v)) * aim3_22201) / num(f3_22200->v))); }); add(Value(t35974), ({ const Value t35973 = get(st6_22182, NM(256), SITE(22954)); truthy(t35973) ? t35973 : Value(0.0); })); });
Value place9_22203 = ({ const Value t35975 = world_22181; ({ const Value t35976[] = {own9_22187->v, get(st6_22182, NM(174), SITE(22955))}; invoke(t35975, NM(81), SITE(22956), t35976, uint32_t(2)); }); }); bored_22204->v = get(place9_22203, NM(695), SITE(22957)); Value beside8_22205 = ({ const Value t35978 = bored_22204->v; !truthy(t35978) ? t35978 : (({ double t35977 = (num(own9_22187->v) - num(get(bored_22204->v, NM(103), SITE(22960)))); (t35977 < (num(get(bored_22204->v, NM(101), SITE(22961))) - num(own9_22187->v))); }) ? Value((num(get(bored_22204->v, NM(103), SITE(22958))) - 1.0)) : add(get(bored_22204->v, NM(101), SITE(22959)), Value(1.0))); }); Value deep4_22206 = ({ const Value t35982 = ({ const Value t35980 = bored_22204->v; !truthy(t35980) ? t35980 : Value((({ Value t35979 = get(st6_22182, NM(103), SITE(22962)); (num(t35979) - num(get(bored_22204->v, NM(103), SITE(22963)))); }) > 40.0)); }); !truthy(t35982) ? t35982 : Value((({ Value t35981 = get(bored_22204->v, NM(101), SITE(22964)); (num(t35981) - num(get(st6_22182, NM(103), SITE(22965)))); }) > 50.0)); }); here3_22207->v = (truthy(({ const Value t35988 = ({ const Value t35987 = ({ const Value t35986 = bored_22204->v; !truthy(t35986) ? t35986 : Value(!truthy(deep4_22206)); }); !truthy(t35987) ? t35987 : Value(!truthy(get(st6_22182, NM(1463), SITE(22968)))); }); !truthy(t35988) ? t35988 : Value(!truthy(get(bored_22204->v, NM(102), SITE(22969)))); })) ? ({ const Value t35983[] = {place9_22203, ({ const Value t35984 = world_22181; ({ const Value t35985[] = {beside8_22205, get(st6_22182, NM(174), SITE(22966))}; invoke(t35984, NM(81), SITE(22967), t35985, uint32_t(2)); }); })}; call(G.airOf_2713, undefined, t35983, uint32_t(2)); }) : place9_22203); eye5_22208->v = ({ const Value t35992 = ({ Value t35990; t35990 = ({ const Value t35991 = get(get(world_22181, NM(104), SITE(22970)), NM(1464), SITE(22971)); if (t35991.none()) goto L35989; get(t35991, NM(287), SITE(22972)); }); L35989: t35990; }); truthy(t35992) ? t35992 : get(G.CAM_2643, NM(287), SITE(22973)); }); H0_22209->v = ({ Value t35993 = add(get(here3_22207->v, NM(42), SITE(22974)), eye5_22208->v); add(t35993, Value((truthy(mo_22186->v) ? (num(get(mo_22186->v, NM(483), SITE(22975))) / num(k_22199->v)) : 0.0))); }); carX_22210->v = ({ Value t35996 = ({ Value t35994 = get(box11_22180, NM(7), SITE(22976)); add(t35994, Value((num(w_22184->v) / 2.0))); }); add(t35996, ({ const Value t35995 = get(st6_22182, NM(987), SITE(22977)); truthy(t35995) ? t35995 : Value(0.0); })); }); Value roadY_22211 = ({ Value t36002 = get(box11_22180, NM(8), SITE(22978)); add(t36002, Value((num(h4_22185) * num(({ const Value t36001 = ({ const Value t36000 = get(st6_22182, NM(433), SITE(22979)); truthy(t36000) ? t36000 : ({ Value t35998; t35998 = ({ const Value t35999 = get(get(world_22181, NM(104), SITE(22980)), NM(1464), SITE(22981)); if (t35999.none()) goto L35997; get(t35999, NM(433), SITE(22982)); }); L35997: t35998; }); }); truthy(t36001) ? t36001 : Value(0.8); }))))); }); yh_22212->v = Value((num(roadY_22211) - (num(k_22199->v) * num(eye5_22208->v)))); bot_22213->v = ({ Value t36004 = add(get(box11_22180, NM(8), SITE(22983)), h4_22185); add(t36004, ({ const Value t36003 = get(box11_22180, NM(394), SITE(22984)); truthy(t36003) ? t36003 : Value(0.0); })); }); right3_22214->v = add(get(box11_22180, NM(7), SITE(22985)), w_22184->v);
PX_22215->v = Value(function(w2590, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0)}, 2)); PY_22216->v = Value(function(w2591, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0)}, 2)); view10_22217->v = ({ const Value t36007 = get(st6_22182, NM(545), SITE(22986)); !t36007.none() ? t36007 : Value((num(({ const Value t36005 = world_22181; ({ const Value t36006[] = {s2_22202->v}; invoke(t36005, NM(669), SITE(22987), t36006, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky3_22218->v = ({ const Value t36009 = (({ Value t36008 = get(st6_22182, NM(545), SITE(22988)); equal(t36008, ({ 0.0; undefined; })); }) ? G.swing_2629 : G.real_2630); ({ const Value t36010[] = {({ const Value t36011 = world_22181; ({ const Value t36012[] = {get(st6_22182, NM(174), SITE(22989))}; invoke(t36011, NM(544), SITE(22990), t36012, uint32_t(1)); }); }), view10_22217->v}; call(t36009, undefined, t36010, uint32_t(2)); }); }); sunEl_22219->v = Value(({ Value t36013 = get(get(sky3_22218->v, NM(501), SITE(22991)), NM(547), SITE(22992)); (num(t36013) / G.RAD8_2642); }));
sunD_22220->v = ({ const Value t36014 = Value(function(w2592, "", 1, {}, 2)); ({ const Value t36015[] = {Value((num(get(get(sky3_22218->v, NM(501), SITE(22993)), NM(550), SITE(22994))) - num(view10_22217->v)))}; call(t36014, undefined, t36015, uint32_t(1)); }); }); sunX_22221->v = ({ Value t36018 = ({ Value t36016 = get(box11_22180, NM(7), SITE(22995)); add(t36016, Value((num(w_22184->v) / 2.0))); }); add(t36018, Value((num(f3_22200->v) * num((truthy(get(st6_22182, NM(15), SITE(22996))) ? sunD_22220->v : Value(std::tan(num(({ const Value t36017[] = {sunD_22220->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_264, undefined, t36017, uint32_t(3)); }))))))))); }); behind6_22222->v = ((std::fabs(num(sunD_22220->v)) > 1.57) ? ({ const Value t36019[] = {Value(std::fabs(std::sin(num(sunD_22220->v)))), Value(0.0), Value(0.26)}; call(G.ease_267, undefined, t36019, uint32_t(3)); }) : Value(1.0)); facing_22224->v = Value((1.0 - num(({ const Value t36020[] = {Value(std::fabs(num(sunD_22220->v))), Value(0.9), Value(1.35)}; call(G.ease_267, undefined, t36020, uint32_t(3)); }))));
doy_22226->v = Value(Jmod(num(({ Value t36021 = get(world_22181, NM(576), SITE(22997)); add(t36021, Value((num(get(st6_22182, NM(174), SITE(22998))) / 24.0))); })), 365.0)); autumn2_22227->v = Value((truthy(get(get(world_22181, NM(104), SITE(22999)), NM(1465), SITE(23000))) ? 0.0 : ({ Value t36024 = ({ const Value t36022[] = {doy_22226->v, Value(262.0), Value(290.0)}; call(G.ease_267, undefined, t36022, uint32_t(3)); }); (num(t36024) * (1.0 - num(({ const Value t36023[] = {doy_22226->v, Value(318.0), Value(335.0)}; call(G.ease_267, undefined, t36023, uint32_t(3)); })))); }))); bare6_22228->v = Value((truthy(get(get(world_22181, NM(104), SITE(23001)), NM(1465), SITE(23002))) ? 0.0 : ({ Value t36027 = ({ const Value t36025[] = {doy_22226->v, Value(318.0), Value(338.0)}; call(G.ease_267, undefined, t36025, uint32_t(3)); }); Jmax(num(t36027), (1.0 - num(({ const Value t36026[] = {doy_22226->v, Value(78.0), Value(112.0)}; call(G.ease_267, undefined, t36026, uint32_t(3)); })))); })));
snow2_22229->v = ({ const Value t36028[] = {get(world_22181, NM(104), SITE(23003)), doy_22226->v}; call(G.snowAt_1420, undefined, t36028, uint32_t(2)); }); double cap5_22230 = Jmin(num(snow2_22229->v), num(({ const Value t36029 = get(get(world_22181, NM(104), SITE(23004)), NM(874), SITE(23005)); truthy(t36029) ? t36029 : Value(9000000000.0); }))); white2_22231->v = Value(({ double t36037 = ({ Value t36032 = ({ const Value t36030[] = {get(here3_22207->v, NM(42), SITE(23006)), Value((num(snow2_22229->v) - 160.0)), add(snow2_22229->v, Value(120.0))}; call(G.ease_267, undefined, t36030, uint32_t(3)); }); (num(t36032) * (1.0 - num(({ const Value t36031[] = {get(here3_22207->v, NM(608), SITE(23007)), Value(6.5), Value(12.0)}; call(G.ease_267, undefined, t36031, uint32_t(3)); })))); }); Jmax(t36037, num(({ const Value t36036 = get(here3_22207->v, NM(1078), SITE(23008)); !t36036.none() ? t36036 : Value(({ Value t36035 = ({ const Value t36033[] = {get(here3_22207->v, NM(542), SITE(23009)), Value(0.03), Value(0.4)}; call(G.ease_267, undefined, t36033, uint32_t(3)); }); (num(t36035) * num(({ const Value t36034[] = {Value((1.6 - num(get(here3_22207->v, NM(608), SITE(23010))))), Value(0.0), Value(1.6)}; call(G.ease_267, undefined, t36034, uint32_t(3)); }))); })); }))); }));
const Value t36040 = listOf(({ const Value t36038 = world_22181; ({ const Value t36039[] = {s2_22202->v}; invoke(t36038, NM(658), SITE(23011), t36039, uint32_t(1)); }); })); ra_22232->v = element(t36040, 0.0); rb_22233->v = element(t36040, 1.0); rt_22234->v = element(t36040, 2.0); here__22235->v = (truthy(bored_22204->v) ? ({ const Value t36041 = world_22181; ({ const Value t36042[] = {beside8_22205, get(st6_22182, NM(174), SITE(23012))}; invoke(t36041, NM(81), SITE(23013), t36042, uint32_t(2)); }); }) : here3_22207->v);
L5_22237->v = ({ const Value t36043 = get(land3_22197->v, NM(133), SITE(23014)); ({ const Value t36044[] = {made(SHAPE(426), {get(st6_22182, NM(15), SITE(23015)), sunEl_22219->v, ({ const Value t36045 = Value(function(w2596, "", 1, {}, 2)); ({ const Value t36046[] = {Value((num(get(get(sky3_22218->v, NM(501), SITE(23016)), NM(550), SITE(23017))) - num(view10_22217->v)))}; call(t36045, undefined, t36046, uint32_t(1)); }); }), ({ const Value t36047[] = {sky3_22218->v}; call(G.halfOf2_2631, undefined, t36047, uint32_t(1)); }), Value((less(get(get(sky3_22218->v, NM(548), SITE(23022)), NM(547), SITE(23023)), Value(0.0), 1) ? ({ Value t36049 = get(get(sky3_22218->v, NM(548), SITE(23018)), NM(66), SITE(23019)); (num(t36049) * num(({ const Value t36048[] = {get(get(sky3_22218->v, NM(548), SITE(23020)), NM(547), SITE(23021)), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t36048, uint32_t(3)); }))); }) : 0.0)), get(st6_22182, NM(174), SITE(23024)), get(world_22181, NM(516), SITE(23025)), Value(({ Value t36055 = get(here__22235->v, NM(551), SITE(23026)); (num(t36055) * (1.0 - (0.5 * num(({ const Value t36050[] = {({ Value t36052; t36052 = ({ const Value t36054 = get(({ const Value t36053[] = {world_22181}; call(G.heavenOf_2359, undefined, t36053, uint32_t(1)); }), NM(329), SITE(23027)); if (t36054.none()) goto L36051; get(t36054, NM(60), SITE(23028)); }); L36051: t36052; })}; call(G.openOf_2323, undefined, t36050, uint32_t(1)); }))))); })), get(here__22235->v, NM(612), SITE(23029)), get(here__22235->v, NM(542), SITE(23030)), get(here__22235->v, NM(564), SITE(23031)), get(here__22235->v, NM(729), SITE(23032)), get(here__22235->v, NM(730), SITE(23033)), get(here__22235->v, NM(795), SITE(23034)), get(here__22235->v, NM(359), SITE(23035)), ({ const Value t36056[] = {here__22235->v}; call(G.heavyOf_2419, undefined, t36056, uint32_t(1)); }), (({ Value t36059 = get(here__22235->v, NM(1376), SITE(23038)); equal(t36059, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t36057[] = {Value(({ double t36058 = (num(get(here__22235->v, NM(1376), SITE(23036))) * 0.8); (t36058 + (num(get(here__22235->v, NM(1466), SITE(23037))) * 0.6)); }))}; call(G.clamp4_264, undefined, t36057, uint32_t(1)); })), get(here__22235->v, NM(1111), SITE(23039)), ({ const Value t36060[] = {world_22181, s2_22202->v, get(st6_22182, NM(174), SITE(23040)), Value((num(get(get(sky3_22218->v, NM(501), SITE(23041)), NM(550), SITE(23042))) - num(view10_22217->v))), sunEl_22219->v, here__22235->v}; call(G.spotOf_2689, undefined, t36060, uint32_t(6)); }), white2_22231->v, f2595(TX(486), RG_22193, ra_22232, rt_22234, rb_22233), f2595(TX(1802), RG_22193, ra_22232, rt_22234, rb_22233), Value(((num(w_22184->v) / 2.0) / num(f3_22200->v))), Value(((num(yh_22212->v) - num(get(box11_22180, NM(8), SITE(23043)))) / num(f3_22200->v))), (truthy(get(get(world_22181, NM(104), SITE(23049)), NM(683), SITE(23050))) ? ({ const Value t36061 = get(world_22181, NM(104), SITE(23044)); ({ const Value t36062[] = {ra_22232->v, rb_22233->v, rt_22234->v, s2_22202->v, world_22181, get(st6_22182, NM(174), SITE(23045))}; invoke(t36061, NM(683), SITE(23046), t36062, uint32_t(6)); }); }) : get(get(world_22181, NM(104), SITE(23047)), NM(189), SITE(23048)))})}; invoke(t36043, NM(75), SITE(23051), t36044, uint32_t(1)); }); }); WX_22238->v = f2052(world_22181, here3_22207->v, L5_22237->v, time_22194->v, s2_22202->v);
SUN2_22239->v = ({ Value t36064 = get(L5_22237->v, NM(234), SITE(23052)); f856(t36064, ({ const Value t36063[] = {Value(4.5), Value(7.5), get(L5_22237->v, NM(1447), SITE(23053))}; call(G.mix3_265, undefined, t36063, uint32_t(3)); })); }); SOFT11_22240->v = f851(here__22235->v, Value((truthy(get(get(world_22181, NM(104), SITE(23054)), NM(1079), SITE(23055))) ? 1.0 : 0.0))); CASTS_22241->v = Value(array()); ROW8_22242->v = Value(object()); onGround_22243->v = Value(function(w2597, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land3_22197), 0), world_22181}, 2));
bore2_22244->v = ({ const Value t36067 = ({ const Value t36065 = world_22181; ({ const Value t36066[] = {Value((num(own9_22187->v) - 40.0)), add(own9_22187->v, Value(4.0)), TX(61)}; invoke(t36065, NM(100), SITE(23056), t36066, uint32_t(3)); }); }); ({ const Value t36068[] = {Value(function(w2598, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22187), 0)}, 2)), Value(0.0)}; invoke(t36067, NM(132), SITE(23057), t36068, uint32_t(2)); }); }); need3_22245->v = Value(({ Value t36073 = ({ const Value t36069[] = {get(here3_22207->v, NM(542), SITE(23058)), Value(0.2), Value(0.38)}; call(G.ease_267, undefined, t36069, uint32_t(3)); }); Value t36074 = ({ const Value t36070[] = {get(L5_22237->v, NM(1255), SITE(23059)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t36070, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t36073), num(t36074)), num(({ const Value t36071[] = {({ const Value t36072 = get(here3_22207->v, NM(564), SITE(23060)); truthy(t36072) ? t36072 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_267, undefined, t36071, uint32_t(3)); }))), num(bore2_22244->v)); })); double auto3_22246 = Jmax(num(({ const Value t36075[] = {get(L5_22237->v, NM(577), SITE(23061)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_2614, undefined, t36075, uint32_t(5)); })), num(need3_22245->v)); lampK_22247->v = (truthy(({ const Value t36079 = get(st6_22182, NM(197), SITE(23066)); !truthy(t36079) ? t36079 : Value(({ Value t36078 = get(get(st6_22182, NM(197), SITE(23067)), NM(433), SITE(23068)); !equal(t36078, ({ 0.0; undefined; })); })); })) ? ({ const Value t36076[] = {get(get(st6_22182, NM(197), SITE(23062)), NM(433), SITE(23063))}; call(G.clamp4_264, undefined, t36076, uint32_t(1)); }) : Value((({ Value t36077 = get(st6_22182, NM(98), SITE(23065)); equal(t36077, ({ 0.0; undefined; })); }) ? auto3_22246 : num(get(st6_22182, NM(98), SITE(23064)))))); highK_22248->v = ({ const Value t36080[] = {({ const Value t36084 = ({ Value t36082; t36082 = ({ const Value t36083 = get(st6_22182, NM(197), SITE(23069)); if (t36083.none()) goto L36081; get(t36083, NM(227), SITE(23070)); }); L36081: t36082; }); truthy(t36084) ? t36084 : Value(0.0); })}; call(G.clamp4_264, undefined, t36080, uint32_t(1)); }); stopK_22249->v = ({ const Value t36085[] = {({ const Value t36089 = ({ Value t36087; t36087 = ({ const Value t36088 = get(st6_22182, NM(197), SITE(23071)); if (t36088.none()) goto L36086; get(t36088, NM(392), SITE(23072)); }); L36086: t36087; }); truthy(t36089) ? t36089 : Value(0.0); })}; call(G.clamp4_264, undefined, t36085, uint32_t(1)); }); lamps4_22250->v = Value((less(lampK_22247->v, Value(0.02), 1) || less(highK_22248->v, Value(0.02), 1))); Value dim__22251 = ({ const Value t36092 = ({ const Value t36090 = world_22181; ({ const Value t36091[] = {Value((num(own9_22187->v) - 40.0)), add(own9_22187->v, Value(4.0)), TX(61)}; invoke(t36090, NM(100), SITE(23073), t36091, uint32_t(3)); }); }); ({ const Value t36093[] = {Value(function(w2599, "", 2, {Value(reinterpret_cast<uint64_t>(own9_22187), 0)}, 2)), Value(0.0)}; invoke(t36092, NM(132), SITE(23074), t36093, uint32_t(2)); }); }); Value ground__22252 = ({ const Value t36094 = L5_22237->v; ({ const Value t36095[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t36094, NM(193), SITE(23075), t36095, uint32_t(1)); }); }); double beam__22253 = ({ Value t36099 = get(L5_22237->v, NM(489), SITE(23076)); Jmax(num(t36099), (0.72 * (1.0 - num(({ const Value t36096[] = {Value((num(({ Value t36098 = ({ Value t36097 = element(ground__22252, 0.0); add(t36097, element(ground__22252, 1.0)); }); add(t36098, element(ground__22252, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_267, undefined, t36096, uint32_t(3)); }))))); }); glare2_22254->v = ({ const Value t36100[] = {Value(beam__22253), Value(Jmax(beam__22253, 0.4)), Value((num(bore2_22244->v) * num(dim__22251)))}; call(G.mix3_265, undefined, t36100, uint32_t(3)); }); hour_22255->v = Value(Jmod((Jmod(num(get(st6_22182, NM(174), SITE(23077))), 24.0) + 24.0), 24.0)); thick_22256->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_22207->v, NM(730), SITE(23078))))) * 55.0)))); win3_22259->v = get(L5_22237->v, NM(154), SITE(23079));
(void)({ const Value t36101 = hour_22255->v; set(L5_22237->v, NM(633), t36101, SITE(23080)); t36101; });
(void)({ const Value t36106 = ({ const Value t36102[] = {get(get(world_22181, NM(104), SITE(23081)), NM(80), SITE(23082)), doy_22226->v, sunEl_22219->v, here3_22207->v, ({ const Value t36103[] = {({ const Value t36104 = get(element(RG_22193->v, ra_22232->v), NM(677), SITE(23083)); truthy(t36104) ? t36104 : Value(0.0); }), ({ const Value t36105 = get(element(RG_22193->v, rb_22233->v), NM(677), SITE(23084)); truthy(t36105) ? t36105 : Value(0.0); }), rt_22234->v}; call(G.mix3_265, undefined, t36103, uint32_t(3)); })}; call(G.lushOf_1598, undefined, t36102, uint32_t(5)); }); set(L5_22237->v, NM(1467), t36106, SITE(23085)); t36106; });

Value rill_22261 = ({ const Value t36111 = ({ Value t36108; t36108 = ({ const Value t36110 = ({ const Value t36109 = get(element(RG_22193->v, ra_22232->v), NM(676), SITE(23086)); truthy(t36109) ? t36109 : get(element(RG_22193->v, rb_22233->v), NM(676), SITE(23087)); }); if (t36110.none()) goto L36107; get(t36110, NM(677), SITE(23088)); }); L36107: t36108; }); truthy(t36111) ? t36111 : Value(0.0); }); now5_22262->v = Value(function(w2603, "now5", 1, {Value(reinterpret_cast<uint64_t>(doy_22226), 0)}, 2)); LEAFS2_22265->v = (truthy(get(get(world_22181, NM(104), SITE(23093)), NM(1468), SITE(23094))) ? ({ const Value t36112 = get(world_22181, NM(104), SITE(23089)); ({ const Value t36113[] = {get(land3_22197->v, NM(1082), SITE(23090)), doy_22226->v}; invoke(t36112, NM(1468), SITE(23091), t36113, uint32_t(2)); }); }) : get(land3_22197->v, NM(1082), SITE(23092))); GOLDS_22266->v = get(land3_22197->v, NM(1116), SITE(23095)); Value MATS_22267 = get(land3_22197->v, NM(484), SITE(23096)); Value SNOW2_22268 = ({ const Value t36114 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t36115[] = {Value(function(w2606, "", 2, {Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2))}; invoke(t36114, NM(16), SITE(23097), t36115, uint32_t(1)); }); }); snowy7_22269->v = (less(white2_22231->v, Value(0.01), 1) ? ({ const Value t36116[] = {({ const Value t36117[] = {get(L5_22237->v, NM(104), SITE(23098)), SNOW2_22268, Value(({ double t36118 = (0.22 + (0.16 * num(get(L5_22237->v, NM(548), SITE(23099))))); (t36118 + (0.62 * num(get(L5_22237->v, NM(502), SITE(23100))))); }))}; call(G.mixc3_2579, undefined, t36117, uint32_t(3)); }), ({ const Value t36119[] = {get(L5_22237->v, NM(13), SITE(23101)), get(L5_22237->v, NM(506), SITE(23102)), Value(0.6)}; call(G.mixc3_2579, undefined, t36119, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L5_22237->v, NM(502), SITE(23103))))))}; call(G.mixc3_2579, undefined, t36116, uint32_t(3)); }) : null); frost_22270->v = Value(function(w2607, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0)}, 2)); dry6_22271->v = Value(function(w2608, "dry6", 1, {world_22181, Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2));
Value hill2_22272 = (truthy(({ const Value t36125 = get(element(RG_22193->v, ra_22232->v), NM(1469), SITE(23109)); truthy(t36125) ? t36125 : get(element(RG_22193->v, rb_22233->v), NM(1469), SITE(23110)); })) ? f2607(f2602(({ const Value t36120 = L5_22237->v; ({ const Value t36121[] = {({ const Value t36122[] = {f2603(({ const Value t36123 = get(element(RG_22193->v, ra_22232->v), NM(1469), SITE(23104)); truthy(t36123) ? t36123 : get(element(RG_22193->v, ra_22232->v), NM(611), SITE(23105)); }), doy_22226), f2603(({ const Value t36124 = get(element(RG_22193->v, rb_22233->v), NM(1469), SITE(23106)); truthy(t36124) ? t36124 : get(element(RG_22193->v, rb_22233->v), NM(611), SITE(23107)); }), doy_22226), rt_22234->v}; call(G.mixc3_2579, undefined, t36122, uint32_t(3)); })}; invoke(t36120, NM(193), SITE(23108), t36121, uint32_t(1)); }); }), L5_22237), Value(0.7), snowy7_22269, white2_22231) : null); ground9_22273->v = f2607(f2602(({ const Value t36126 = L5_22237->v; ({ const Value t36127[] = {f2608(f2604(TX(1083), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226), world_22181, bare6_22228, doy_22226, here3_22207)}; invoke(t36126, NM(193), SITE(23111), t36127, uint32_t(1)); }); }), L5_22237), Value(1.08), snowy7_22269, white2_22231); rock3_22274->v = f2607(({ const Value t36128 = L5_22237->v; ({ const Value t36129[] = {f2604(TX(1969), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226)}; invoke(t36128, NM(193), SITE(23112), t36129, uint32_t(1)); }); }), Value(0.35), snowy7_22269, white2_22231); pale2_22275->v = ({ const Value t36130[] = {get(L5_22237->v, NM(49), SITE(23113)), G.WHITE10_2655, Value((0.12 * num(get(L5_22237->v, NM(502), SITE(23114)))))}; call(G.mixc3_2579, undefined, t36130, uint32_t(3)); }); line10_22276->v = ({ const Value t36131[] = {({ const Value t36132[] = {ground9_22273->v, ({ const Value t36133 = L5_22237->v; ({ const Value t36134[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t36133, NM(193), SITE(23115), t36134, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc3_2579, undefined, t36132, uint32_t(3)); }), G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t36131, uint32_t(3)); }); Value line__22277 = (truthy(get(get(world_22181, NM(104), SITE(23116)), NM(1079), SITE(23117))) ? ({ const Value t36135[] = {line10_22276->v, pale2_22275->v, Value(0.42)}; call(G.mixc3_2579, undefined, t36135, uint32_t(3)); }) : line10_22276->v);
airy2_22278->v = Value(function(w2609, "airy2", 1, {st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); tone3_22280->v = Value(function(w2611, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)); smear_22281->v = Value((num(v_22189->v) * 0.03));
SP_22282->v = Value(G.STEP8_2649);
dew_22283->v = Value((truthy(get(here3_22207->v, NM(695), SITE(23119))) ? 0.0 : ({ double t36139 = (1.0 - num(f2595(TX(1970), RG_22193, ra_22232, rt_22234, rb_22233))); (t36139 * num(({ const Value t36136[] = {({ Value t36138 = f2265(made(SHAPE(427), {L5_22237->v, here3_22207->v, world_22181, st6_22182, RG_22193->v})); add(t36138, Value((0.8 * num(({ const Value t36137 = get(here3_22207->v, NM(1285), SITE(23118)); truthy(t36137) ? t36137 : Value(0.0); }))))); })}; call(G.clamp4_264, undefined, t36136, uint32_t(1)); }))); })));
(void)({ const Value t36140 = land3_22197->v; ({ const Value t36141[] = {s2_22202->v}; invoke(t36140, NM(1470), SITE(23120), t36141, uint32_t(1)); }); });
if (!truthy(get(st6_22182, NM(1463), SITE(23121)))) {
(void)({ const Value t36142 = land3_22197->v; ({ const Value t36143[] = {f3_22200->v}; invoke(t36142, NM(188), SITE(23122), t36143, uint32_t(1)); }); });
}
(void)({ const Value t36144 = c2_22179->v; invoke(t36144, NM(35), SITE(23123), nullptr, uint32_t(0)); });
(void)({ const Value t36145 = c2_22179->v; invoke(t36145, NM(119), SITE(23124), nullptr, uint32_t(0)); });
(void)({ const Value t36146 = c2_22179->v; ({ const Value t36147[] = {get(box11_22180, NM(7), SITE(23125)), get(box11_22180, NM(8), SITE(23126)), w_22184->v, Value((num(bot_22213->v) - num(get(box11_22180, NM(8), SITE(23127)))))}; invoke(t36146, NM(120), SITE(23128), t36147, uint32_t(4)); }); });
(void)({ const Value t36148 = c2_22179->v; invoke(t36148, NM(121), SITE(23129), nullptr, uint32_t(0)); });
(void)({ const Value t36149 = TX(225); set(c2_22179->v, NM(303), t36149, SITE(23130)); t36149; });
(void)({ const Value t36150 = TX(241); set(c2_22179->v, NM(325), t36150, SITE(23131)); t36150; });
big4_22284->v = Value(function(w2612, "big4", 3, {st6_22182, Value(reinterpret_cast<uint64_t>(f3_22200), 0)}, 2));
note2_22285->v = null; Value CLOD2_22286 = null; kit__22287->v = null;

Value STILL2_22289 = (((!truthy(get(st6_22182, NM(1463), SITE(23134))) && (!truthy(get(st6_22182, NM(382), SITE(23135))) || equal(get(st6_22182, NM(382), SITE(23136)), TX(1971)))) && !truthy(get(st6_22182, NM(1398), SITE(23137)))) ? ({ const Value t36152 = land3_22197->v; Value t36151 = get(t36152, NM(1471), SITE(23132)); if (!truthy(t36151)) { t36151 = construct(G.Stills_2637, nullptr, uint32_t(0)); set(t36152, NM(1471), t36151, SITE(23133)); } t36151; }) : null);
if (truthy(STILL2_22289)) {
{
Value q2_24847 = ({ const Value t36153 = c2_22179->v; invoke(t36153, NM(471), SITE(23138), nullptr, uint32_t(0)); }); Value p_24848 = ({ const Value t36154 = L5_22237->v; ({ const Value t36155[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t36154, NM(193), SITE(23139), t36155, uint32_t(1)); }); });
(void)({ const Value t36156 = STILL2_22289; ({ const Value t36157[] = {(less(({ Value t36164; t36164 = ({ const Value t36165 = q2_24847; if (t36165.none()) goto L36163; get(t36165, NM(60), SITE(23143)); }); L36163: t36164; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t36158 = get(global(NM(421), SITE(23140)), NM(422), SITE(23141)); truthy(t36158) ? t36158 : Value(1.0); })))) : ({ const Value t36162 = ({ Value t36160; t36160 = ({ const Value t36161 = q2_24847; if (t36161.none()) goto L36159; get(t36161, NM(60), SITE(23142)); }); L36159: t36160; }); truthy(t36162) ? t36162 : Value(1.0); })), ({ Arr* t36166 = array(12); spread(t36166, p_24848); spread(t36166, get(L5_22237->v, NM(104), SITE(23144))); spread(t36166, get(L5_22237->v, NM(506), SITE(23145))); spread(t36166, get(L5_22237->v, NM(57), SITE(23146))); t36166->push(Value((num(get(L5_22237->v, NM(65), SITE(23147))) * 200.0))); t36166->push(Value((num(get(L5_22237->v, NM(1447), SITE(23148))) * 120.0))); t36166->push(Value((num(({ const Value t36167 = get(L5_22237->v, NM(271), SITE(23149)); truthy(t36167) ? t36167 : Value(0.0); })) * 50.0))); t36166->push(Value((num(white2_22231->v) * 200.0))); t36166->push(Value((num(hour_22255->v) * 100.0))); t36166->push(Value((num(get(L5_22237->v, NM(489), SITE(23150))) * 60.0))); t36166->push(Value((num(({ const Value t36168 = get(L5_22237->v, NM(1472), SITE(23151)); truthy(t36168) ? t36168 : Value(0.0); })) * 100.0))); t36166->push(Value((({ double t36169 = (num(sunX_22221->v) - num(carX_22210->v)); (t36169 * num(get(L5_22237->v, NM(1447), SITE(23152)))); }) * 0.1))); Value{t36166}; })}; invoke(t36156, NM(1293), SITE(23153), t36157, uint32_t(2)); }); });
}
}
Value still_2_22290 = Value(function(w2614, "still_2", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2));
keep4_22291->v = Value(function(w2624, "keep4", 7, {STILL2_22289, Value(reinterpret_cast<uint64_t>(c2_22179), 0), still_2_22290, box11_22180, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2));
Value seaAt_22293 = Value(function(w2629, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land3_22197), 0), world_22181, Value(reinterpret_cast<uint64_t>(RG_22193), 0)}, 2));
Box* coasts_22294 = box(get(land3_22197->v, NM(1473), SITE(23154)));
if ((!truthy(coasts_22294->v) || (std::fabs((num(get(coasts_22294->v, NM(103), SITE(23155))) - num(s2_22202->v))) > 6000.0))) {
{
double S03_24895 = (std::floor((num(s2_22202->v) / 150.0)) * 150.0); Value l_24896 = Value(array()); Value gaps_24897 = Value(array()); bool first4_24898 = f2628(Value((S03_24895 - 42000.0)), world_22181, RG_22193);
bool was_24899 = first4_24898;
{ double q2_24900 = (S03_24895 - 41850.0);
for (; (q2_24900 <= (S03_24895 + 42000.0)); (void)(q2_24900 = (q2_24900 + 150.0))) {
{
bool on14_24901 = f2628(Value(q2_24900), world_22181, RG_22193);
if (!(on14_24901 == was_24899)) {
{
double a2_24902 = (q2_24900 - 150.0); double b_24903 = q2_24900;
{ double i_24904 = 0.0;
for (; (i_24904 < 8.0); (i_24904 = (i_24904 + 1.0))) {
{
double m3_24905 = (({ double t36172 = a2_24902; (t36172 + b_24903); }) / 2.0);
if (({ bool t36173 = f2628(Value(m3_24905), world_22181, RG_22193); (t36173 == was_24899); })) { (void)(a2_24902 = m3_24905);
 } else { (void)(b_24903 = m3_24905);
 }
}
} }
if (truthy(({ const Value t36176 = ({ const bool t36174 = on14_24901; !t36174 ? Value(t36174) : lengthOf(l_24896, SITE(23156)); }); !truthy(t36176) ? t36176 : Value((({ double t36175 = b_24903; (t36175 - num(element(l_24896, (num(lengthOf(l_24896, SITE(23157))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t36177 = gaps_24897; ({ const Value t36178[] = {listed({Value((num(({ const Value t36179 = l_24896; invoke(t36179, NM(79), SITE(23158), nullptr, uint32_t(0)); })) - 2.0)), Value((b_24903 + 2.0))})}; invoke(t36177, NM(2), SITE(23159), t36178, uint32_t(1)); }); });
} else {
(void)({ const Value t36180 = l_24896; ({ const Value t36181[] = {Value(b_24903)}; invoke(t36180, NM(2), SITE(23160), t36181, uint32_t(1)); }); });
}
(void)(was_24899 = on14_24901);
}
}
}
} }
(void)(coasts_22294->v = ({ const Value t36182 = made(SHAPE(428), {s2_22202->v, l_24896, gaps_24897}); set(land3_22197->v, NM(1473), t36182, SITE(23161)); t36182; }));
}
}

water5_22296->v = Value(false);
inTunnel_22297->v = ({ const bool t36183 = !equal(get(st6_22182, NM(382), SITE(23162)), TX(1721)); !t36183 ? Value(t36183) : deep4_22206; });
bool rowsOnly_22298 = equal(get(st6_22182, NM(382), SITE(23163)), TX(1972));
if (((!truthy(inTunnel_22297->v) && !truthy(get(st6_22182, NM(1463), SITE(23164)))) && !rowsOnly_22298)) {
{
Value g_24909 = undefined;
(void)({ Value t36186 = c2_22179->v; ({ const Value t36185 = ({ const Value t36184[] = {get(L5_22237->v, NM(506), SITE(23165))}; call(G.css2_2578, undefined, t36184, uint32_t(1)); }); set(t36186, NM(27), t36185, SITE(23166)); t36185; }); });
(void)({ const Value t36187 = c2_22179->v; ({ const Value t36188[] = {get(box11_22180, NM(7), SITE(23167)), Value((num(yh_22212->v) - 1.0)), w_22184->v, Value(((num(bot_22213->v) - num(yh_22212->v)) + 1.0))}; invoke(t36187, NM(46), SITE(23168), t36188, uint32_t(4)); }); });
(void)({ Value t36189 = c2_22179->v; Value t36190 = get(box11_22180, NM(7), SITE(23169)); Value t36191 = get(box11_22180, NM(8), SITE(23170)); double t36192 = (num(yh_22212->v) - num(get(box11_22180, NM(8), SITE(23171)))); f2264(t36189, L5_22237->v, t36190, t36191, w_22184->v, t36192, Value(equal(get(st6_22182, NM(382), SITE(23172)), TX(1721)))); });
Value cx_24910 = ({ Value t36193 = get(box11_22180, NM(7), SITE(23173)); add(t36193, Value((num(w_22184->v) * 0.5))); }); Value turn9_24911 = Value(function(w2631, "turn9", 2, {Value(reinterpret_cast<uint64_t>(view10_22217), 0), st6_22182, Value(reinterpret_cast<uint64_t>(w_22184), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), cx_24910, Value(reinterpret_cast<uint64_t>(yh_22212), 0)}, 2));
Value space2_24912 = ({ const Value t36194 = get(L5_22237->v, NM(1472), SITE(23174)); truthy(t36194) ? t36194 : Value(0.0); }); Value faint_24913 = ({ const Value t36195[] = {({ const Value t36196[] = {L5_22237->v}; call(G.limitMag_2621, undefined, t36196, uint32_t(1)); }), Value(7.0), space2_24912}; call(G.mix3_265, undefined, t36195, uint32_t(3)); }); double clear2_24914 = ({ double t36204 = (num(space2_24912) * num(({ const Value t36197[] = {Value(1.5), Value(0.42), get(L5_22237->v, NM(502), SITE(23175))}; call(G.mix3_265, undefined, t36197, uint32_t(3)); }))); Jmax(t36204, ({ double t36203 = ({ double t36201 = ({ double t36200 = ({ Value t36199 = get(L5_22237->v, NM(549), SITE(23176)); (num(t36199) * (1.0 - num(({ const Value t36198[] = {get(here3_22207->v, NM(551), SITE(23177)), Value(0.1), Value(0.95)}; call(G.ease_267, undefined, t36198, uint32_t(3)); })))); }); (t36200 * (1.0 - (0.6 * num(get(here3_22207->v, NM(612), SITE(23178)))))); }); (t36201 * (1.0 - (0.45 * num(get(L5_22237->v, NM(548), SITE(23179)))))); }); (t36203 * (1.0 - num(({ const Value t36202[] = {get(L5_22237->v, NM(1255), SITE(23180)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36202, uint32_t(3)); })))); })); });
if ((clear2_24914 > 0.01)) {
{
Value q2_24920 = ({ const Value t36206 = G.drawRoad_7658; Value t36205 = get(t36206, NM(544), SITE(23181)); if (!truthy(t36205)) { t36205 = made(SHAPE(429), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t36206, NM(544), t36205, SITE(23182)); } t36205; }); Value at19_24921 = listed({get(sky3_22218->v, NM(748), SITE(23183)), view10_22217->v, w_22184->v, ({ Value t36207 = get(box11_22180, NM(7), SITE(23184)); add(t36207, Value((num(yh_22212->v) * 10000.0))); })});
if (truthy(({ const Value t36208 = at19_24921; ({ const Value t36209[] = {Value(function(w2632, "", 2, {q2_24920}, 2))}; invoke(t36208, NM(73), SITE(23185), t36209, uint32_t(1)); }); }))) {
{
(void)({ const Value t36210 = at19_24921; set(q2_24920, NM(81), t36210, SITE(23186)); t36210; });
(void)({ const double t36211 = 0.0; set(get(q2_24920, NM(117), SITE(23187)), NM(82), Value(t36211), SITE(23188)); t36211; });
for (Walk t36212(G.STARS_2664); t36212.next();) { const Value t36213 = listOf(t36212.now()); Value ra2_24924 = element(t36213, 0.0); Value de_24925 = element(t36213, 1.0); Value mag_24926 = element(t36213, 2.0);
{
Value a2_24927 = ({ const Value t36214[] = {Value(({ Value t36216 = get(sky3_22218->v, NM(748), SITE(23189)); (num(t36216) - ({ double t36215 = (num(ra2_24924) * 15.0); (t36215 * G.RAD8_2642); })); })), Value((num(de_24925) * G.RAD8_2642)), get(world_22181, NM(651), SITE(23190))}; call(G.altaz_1421, undefined, t36214, uint32_t(3)); });
if (less(get(a2_24927, NM(547), SITE(23191)), Value(0.02), 0)) {
continue;
}
Value p_24928 = ({ Value t36217 = get(a2_24927, NM(550), SITE(23192)); f2631(t36217, get(a2_24927, NM(547), SITE(23193)), view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212); });
if (truthy(({ const Value t36222 = ({ const Value t36220 = ({ const Value t36219 = p_24928; !truthy(t36219) ? t36219 : Value(({ Value t36218 = element(p_24928, 0.0); less(t36218, get(box11_22180, NM(7), SITE(23194)), 1); })); }); !truthy(t36220) ? t36220 : Value(less(element(p_24928, 0.0), right3_22214->v, 0)); }); !truthy(t36222) ? t36222 : Value(({ Value t36221 = element(p_24928, 1.0); less(t36221, get(box11_22180, NM(8), SITE(23195)), 1); })); }))) {
(void)({ const Value t36223 = get(q2_24920, NM(117), SITE(23196)); ({ const Value t36224[] = {listed({element(p_24928, 0.0), element(p_24928, 1.0), Value(({ Value t36227 = ({ const Value t36225[] = {Value((1.06 - (num(mag_24926) * 0.155)))}; call(G.clamp4_264, undefined, t36225, uint32_t(1)); }); (num(t36227) * num(({ const Value t36226[] = {get(a2_24927, NM(547), SITE(23197)), Value(0.01), Value(0.16)}; call(G.ease_267, undefined, t36226, uint32_t(3)); }))); })), Value((less(mag_24926, Value(1.0), 0) ? 1.9 : (less(mag_24926, Value(2.3), 0) ? 1.5 : (less(mag_24926, Value(4.6), 0) ? 1.05 : 0.8)))), mag_24926})}; invoke(t36223, NM(2), SITE(23198), t36224, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t36228 = TX(1973); set(c2_22179->v, NM(27), t36228, SITE(23199)); t36228; });
for (Walk t36229(get(q2_24920, NM(117), SITE(23200))); t36229.next();) { const Value t36230 = listOf(t36229.now()); Value X_24929 = element(t36230, 0.0); Value Y2_24930 = element(t36230, 1.0); Value b_24931 = element(t36230, 2.0); Value r4_24932 = element(t36230, 3.0); Value mag_24933 = element(t36230, 4.0);
{
double a2_24934 = ({ double t36232 = (num(b_24931) * clear2_24914); (t36232 * num(({ const Value t36231[] = {Value(((num(faint_24913) - num(mag_24933)) / 1.6))}; call(G.clamp4_264, undefined, t36231, uint32_t(1)); }))); });
if ((a2_24934 < 0.02)) {
continue;
}
(void)({ const double t36233 = a2_24934; set(c2_22179->v, NM(30), Value(t36233), SITE(23201)); t36233; });
Value e_24935 = (truthy(space2_24912) ? Value((num(r4_24932) * 1.25)) : r4_24932);
(void)({ const Value t36234 = c2_22179->v; ({ const Value t36235[] = {Value((num(X_24929) - (num(e_24935) / 2.0))), Value((num(Y2_24930) - (num(e_24935) / 2.0))), e_24935, e_24935}; invoke(t36234, NM(46), SITE(23202), t36235, uint32_t(4)); }); });
}
}
(void)({ const double t36236 = 1.0; set(c2_22179->v, NM(30), Value(t36236), SITE(23203)); t36236; });
}
}

if (truthy(({ const bool t36237 = !truthy(get(get(world_22181, NM(104), SITE(23204)), NM(1079), SITE(23205))); !t36237 ? Value(t36237) : get(sky3_22218->v, NM(747), SITE(23206)); }))) {
for (Walk t36238(get(sky3_22218->v, NM(747), SITE(23207))); t36238.next();) { Value o_24955 = t36238.now();
{
if (less(get(o_24955, NM(547), SITE(23208)), Value(0.015), 0)) {
continue;
}
double a2_24956 = ({ double t36250 = ({ double t36248 = ({ double t36247 = ({ double t36245 = ({ double t36243 = (1.0 - (0.75 * num(({ const Value t36239[] = {sunEl_22219->v, Value((-4.0)), Value(6.0)}; call(G.ease_267, undefined, t36239, uint32_t(3)); })))); (t36243 * num(({ const Value t36240[] = {Value((({ Value t36242 = ({ const Value t36241[] = {L5_22237->v}; call(G.limitMag_2621, undefined, t36241, uint32_t(1)); }); (num(t36242) - num(get(o_24955, NM(750), SITE(23209)))); }) / 2.2))}; call(G.clamp4_264, undefined, t36240, uint32_t(1)); }))); }); (t36245 * (1.0 - num(({ const Value t36244[] = {get(here3_22207->v, NM(551), SITE(23210)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t36244, uint32_t(3)); })))); }); (t36247 * (1.0 - num(({ const Value t36246[] = {get(L5_22237->v, NM(1255), SITE(23211)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t36246, uint32_t(3)); })))); }); (t36248 * (1.0 - (0.5 * num(get(here3_22207->v, NM(612), SITE(23212)))))); }); (t36250 * num(({ const Value t36249[] = {get(o_24955, NM(547), SITE(23213)), Value(0.015), Value(0.09)}; call(G.ease_267, undefined, t36249, uint32_t(3)); }))); });
if ((a2_24956 < 0.03)) {
continue;
}
Value p_24957 = ({ Value t36251 = get(o_24955, NM(550), SITE(23214)); f2631(t36251, get(o_24955, NM(547), SITE(23215)), view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212); });
if ((((!truthy(p_24957) || ({ Value t36252 = element(p_24957, 0.0); less(t36252, get(box11_22180, NM(7), SITE(23216)), 0); })) || less(element(p_24957, 0.0), right3_22214->v, 1)) || ({ Value t36253 = element(p_24957, 1.0); less(t36253, get(box11_22180, NM(8), SITE(23217)), 0); }))) {
continue;
}
Value r4_24958 = ({ const Value t36254[] = {Value((1.5 - (0.22 * num(get(o_24955, NM(750), SITE(23218)))))), Value(0.9), Value(2.3)}; call(G.clamp4_264, undefined, t36254, uint32_t(3)); });
if (less(get(o_24955, NM(750), SITE(23219)), Value((-1.5)), 0)) {
{
Value g2_24959 = ({ const Value t36255 = c2_22179->v; ({ const Value t36256[] = {element(p_24957, 0.0), element(p_24957, 1.0), Value(0.0), element(p_24957, 0.0), element(p_24957, 1.0), Value((num(r4_24958) * 5.0))}; invoke(t36255, NM(44), SITE(23220), t36256, uint32_t(6)); }); });
(void)({ const Value t36257 = g2_24959; ({ const Value t36258[] = {Value(0.0), ({ const Value t36259[] = {get(o_24955, NM(178), SITE(23221)), Value((0.34 * a2_24956))}; call(G.css2_2578, undefined, t36259, uint32_t(2)); })}; invoke(t36257, NM(45), SITE(23222), t36258, uint32_t(2)); }); });
(void)({ const Value t36260 = g2_24959; ({ const Value t36261[] = {Value(0.35), ({ const Value t36262[] = {get(o_24955, NM(178), SITE(23223)), Value((0.08 * a2_24956))}; call(G.css2_2578, undefined, t36262, uint32_t(2)); })}; invoke(t36260, NM(45), SITE(23224), t36261, uint32_t(2)); }); });
(void)({ const Value t36263 = g2_24959; ({ const Value t36264[] = {Value(1.0), ({ const Value t36265[] = {get(o_24955, NM(178), SITE(23225)), Value(0.0)}; call(G.css2_2578, undefined, t36265, uint32_t(2)); })}; invoke(t36263, NM(45), SITE(23226), t36264, uint32_t(2)); }); });
(void)({ const Value t36266 = g2_24959; set(c2_22179->v, NM(27), t36266, SITE(23227)); t36266; });
(void)({ const Value t36267 = c2_22179->v; ({ const Value t36268[] = {Value(({ Value t36269 = element(p_24957, 0.0); (num(t36269) - (num(r4_24958) * 5.0)); })), Value(({ Value t36270 = element(p_24957, 1.0); (num(t36270) - (num(r4_24958) * 5.0)); })), Value((num(r4_24958) * 10.0)), Value((num(r4_24958) * 10.0))}; invoke(t36267, NM(46), SITE(23228), t36268, uint32_t(4)); }); });
}
}
(void)({ Value t36273 = c2_22179->v; ({ const Value t36272 = ({ const Value t36271[] = {get(o_24955, NM(178), SITE(23229)), Value(a2_24956)}; call(G.css2_2578, undefined, t36271, uint32_t(2)); }); set(t36273, NM(27), t36272, SITE(23230)); t36272; }); });
(void)({ const Value t36274 = c2_22179->v; invoke(t36274, NM(119), SITE(23231), nullptr, uint32_t(0)); });
(void)({ const Value t36275 = c2_22179->v; ({ const Value t36276[] = {element(p_24957, 0.0), element(p_24957, 1.0), Value((num(r4_24958) * 0.62)), Value(0.0), Value(G.TAU35_2641)}; invoke(t36275, NM(275), SITE(23232), t36276, uint32_t(5)); }); });
(void)({ const Value t36277 = c2_22179->v; invoke(t36277, NM(204), SITE(23233), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_22219->v, Value((-3.4)), 1)) {
(void)({ Value t36281 = get(sky3_22218->v, NM(501), SITE(23234)); f2633(t36281, ({ Value t36280 = ({ const Value t36278[] = {Value(5.5), Value(8.5), get(L5_22237->v, NM(879), SITE(23235))}; call(G.mix3_265, undefined, t36278, uint32_t(3)); }); (num(t36280) * num(({ const Value t36279[] = {Value(1.0), Value((num(k_22199->v) / 11.0)), Value(0.6)}; call(G.mix3_265, undefined, t36279, uint32_t(3)); }))); }), undefined, turn9_24911, box11_22180, k_22199, here3_22207, L5_22237, world_22181, sunEl_22219, c2_22179, view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212, RG_22193, ra_22232, rt_22234, rb_22233); });
}
if (!truthy(get(get(world_22181, NM(104), SITE(23236)), NM(1079), SITE(23237)))) {
(void)f2633(get(sky3_22218->v, NM(548), SITE(23238)), 5.2, Value(true), turn9_24911, box11_22180, k_22199, here3_22207, L5_22237, world_22181, sunEl_22219, c2_22179, view10_22217, st6_22182, w_22184, f3_22200, cx_24910, yh_22212, RG_22193, ra_22232, rt_22234, rb_22233);
}
(void)f2280(world_22181, view10_22217, c2_22179, L5_22237, box11_22180, right3_22214, w_22184, yh_22212, f3_22200, dz_22192, s2_22202, st6_22182, time_22194, here__22235, sky3_22218, sunX_22221, sunEl_22219, carX_22210, here3_22207, k_22199, PX_22215, PY_22216, H0_22209);
(void)({ Value t36283 = made(SHAPE(430), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, box11_22180, right3_22214->v, yh_22212->v, f3_22200->v, here3_22207->v, world_22181, st6_22182, time_22194->v, s2_22202->v, sky3_22218->v, view10_22217->v}); f1992(t36283, ({ const Value t36282[] = {world_22181}; call(G.heavenOf_2359, undefined, t36282, uint32_t(1)); })); });
(void)({ Value t36285; t36285 = ({ const Value t36286 = WX_22238->v; if (t36286.none()) goto L36284; ({ const Value t36287[] = {made(SHAPE(431), {c2_22179->v, box11_22180, right3_22214->v, f3_22200->v, s2_22202->v, st6_22182, G.css2_2578, G.mixc3_2579, L5_22237->v, yh_22212->v, here3_22207->v, PX_22215->v, line10_22276->v, G.WHITE10_2655})}; invoke(t36286, NM(544), SITE(23239), t36287, uint32_t(1)); }); }); L36284: t36285; });
(void)f2288(turn9_24911, clear2_24914, time_22194, world_22181, view10_22217, here3_22207, box11_22180, w_22184, f3_22200, st6_22182, yh_22212, L5_22237, c2_22179, h4_22185);
(void)({ Value t36289; t36289 = ({ const Value t36290 = get(world_22181, NM(104), SITE(23240)); const Value t36291 = get(t36290, NM(1474), SITE(23241)); if (t36291.none()) goto L36288; ({ const Value t36292[] = {made(SHAPE(432), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, box11_22180, right3_22214->v, yh_22212->v, turn9_24911, sky3_22218->v, Value(clear2_24914), time_22194->v, here3_22207->v, world_22181, s2_22202->v, f3_22200->v, PX_22215->v, PY_22216->v, st6_22182})}; call(t36291, t36290, t36292, uint32_t(1)); }); }); L36288: t36289; });
(void)(water5_22296->v = Value(f2292(w_22184, f3_22200, seaAt_22293, s2_22202, world_22181, L5_22237, here3_22207, c2_22179, yh_22212, bot_22213, box11_22180, sunEl_22219, right3_22214, k_22199, pale2_22275, view10_22217, st6_22182, sky3_22218, PX_22215, PY_22216, dz_22192, time_22194, WX_22238, H0_22209, carX_22210)));
(void)f2290(turn9_24911, sky3_22218, here3_22207, L5_22237, sunEl_22219, world_22181, s2_22202, st6_22182, f3_22200, c2_22179);
Value bolt2_24916 = f2277(world_22181, land3_22197->v, time_22194->v, here3_22207->v);
if (truthy(bolt2_24916)) {
{
double lum2_24960 = ({ Value t36293 = get(bolt2_24916, NM(152), SITE(23242)); (num(t36293) * (1.0 - (num(get(bolt2_24916, NM(1458), SITE(23243))) / 11000.0))); });
(void)({ Value t36296 = c2_22179->v; ({ const Value t36295 = ({ const Value t36294[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_24960))}; call(G.css2_2578, undefined, t36294, uint32_t(2)); }); set(t36296, NM(27), t36295, SITE(23244)); t36295; }); });
(void)({ const Value t36297 = c2_22179->v; ({ const Value t36298[] = {get(box11_22180, NM(7), SITE(23245)), get(box11_22180, NM(8), SITE(23246)), w_22184->v, h4_22185}; invoke(t36297, NM(46), SITE(23247), t36298, uint32_t(4)); }); });
if (less(get(bolt2_24916, NM(1458), SITE(23248)), Value(5200.0), 0)) {
{
Value X_24961 = ({ Value t36299 = get(box11_22180, NM(7), SITE(23249)); add(t36299, Value(((0.08 + (0.84 * num(get(bolt2_24916, NM(81), SITE(23250))))) * num(w_22184->v)))); }); Value Y2_24962 = get(box11_22180, NM(8), SITE(23251));
double foot8_24963 = (num(yh_22212->v) - 3.0);
(void)({ const Value t36300 = c2_22179->v; invoke(t36300, NM(119), SITE(23252), nullptr, uint32_t(0)); });
(void)({ const Value t36301 = c2_22179->v; ({ const Value t36302[] = {X_24961, Y2_24962}; invoke(t36301, NM(326), SITE(23253), t36302, uint32_t(2)); }); });
{ double i_24964 = 1.0;
for (; less(Y2_24962, Value(foot8_24963), 0); (i_24964 = (i_24964 + 1.0))) {
{
(void)(X_24961 = ({ Value t36305 = X_24961; add(t36305, Value(((num(({ const Value t36304[] = {get(world_22181, NM(516), SITE(23254)), Value(1310.0), get(bolt2_24916, NM(126), SITE(23255)), Value(i_24964)}; call(G.hash_268, undefined, t36304, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_24962 = ({ Value t36307 = Y2_24962; add(t36307, Value((5.0 + (7.0 * num(({ const Value t36306[] = {get(world_22181, NM(516), SITE(23256)), Value(1311.0), get(bolt2_24916, NM(126), SITE(23257)), Value(i_24964)}; call(G.hash_268, undefined, t36306, uint32_t(4)); })))))); }));
(void)({ const Value t36308 = c2_22179->v; ({ const Value t36309[] = {X_24961, Value(Jmin(num(Y2_24962), foot8_24963))}; invoke(t36308, NM(276), SITE(23258), t36309, uint32_t(2)); }); });
if (less(({ const Value t36310[] = {get(world_22181, NM(516), SITE(23259)), Value(1312.0), get(bolt2_24916, NM(126), SITE(23260)), Value(i_24964)}; call(G.hash_268, undefined, t36310, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_24965 = (less(({ const Value t36311[] = {get(world_22181, NM(516), SITE(23261)), Value(1313.0), get(bolt2_24916, NM(126), SITE(23262)), Value(i_24964)}; call(G.hash_268, undefined, t36311, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t36312 = c2_22179->v; ({ const Value t36313[] = {add(X_24961, Value((d_24965 * 9.0))), add(Y2_24962, Value(7.0))}; invoke(t36312, NM(276), SITE(23263), t36313, uint32_t(2)); }); });
(void)({ const Value t36314 = c2_22179->v; ({ const Value t36315[] = {add(X_24961, Value((d_24965 * 13.0))), add(Y2_24962, Value(15.0))}; invoke(t36314, NM(276), SITE(23264), t36315, uint32_t(2)); }); });
(void)({ const Value t36316 = c2_22179->v; ({ const Value t36317[] = {X_24961, Y2_24962}; invoke(t36316, NM(326), SITE(23265), t36317, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t36318 = TX(225); set(c2_22179->v, NM(303), t36318, SITE(23266)); t36318; });
(void)({ Value t36321 = c2_22179->v; ({ const Value t36320 = ({ const Value t36319[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_24916, NM(152), SITE(23267)))))}; call(G.css2_2578, undefined, t36319, uint32_t(2)); }); set(t36321, NM(289), t36320, SITE(23268)); t36320; }); });
(void)({ const double t36322 = 4.0; set(c2_22179->v, NM(290), Value(t36322), SITE(23269)); t36322; });
(void)({ const Value t36323 = c2_22179->v; invoke(t36323, NM(291), SITE(23270), nullptr, uint32_t(0)); });
(void)({ Value t36326 = c2_22179->v; ({ const Value t36325 = ({ const Value t36324[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_24916, NM(152), SITE(23271)))))}; call(G.css2_2578, undefined, t36324, uint32_t(2)); }); set(t36326, NM(289), t36325, SITE(23272)); t36325; }); });
(void)({ const double t36327 = 1.2; set(c2_22179->v, NM(290), Value(t36327), SITE(23273)); t36327; });
(void)({ const Value t36328 = c2_22179->v; invoke(t36328, NM(291), SITE(23274), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st6_22182, NM(1463), SITE(23275))) && !rowsOnly_22298)) {
{
(void)({ Value t36331 = c2_22179->v; ({ const Value t36330 = ({ const Value t36329[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_2578, undefined, t36329, uint32_t(1)); }); set(t36331, NM(27), t36330, SITE(23276)); t36330; }); });
(void)({ const Value t36332 = c2_22179->v; ({ const Value t36333[] = {get(box11_22180, NM(7), SITE(23277)), get(box11_22180, NM(8), SITE(23278)), w_22184->v, h4_22185}; invoke(t36332, NM(46), SITE(23279), t36333, uint32_t(4)); }); });
}
}
}
if (equal(get(st6_22182, NM(382), SITE(23280)), TX(1721))) {
{
(void)({ Value t36335; t36335 = ({ const Value t36336 = get(world_22181, NM(104), SITE(23281)); const Value t36337 = get(t36336, NM(1475), SITE(23282)); if (t36337.none()) goto L36334; ({ const Value t36338[] = {made(SHAPE(433), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, here3_22207->v, yh_22212->v, box11_22180, world_22181, s2_22202->v})}; call(t36337, t36336, t36338, uint32_t(1)); }); }); L36334: t36335; });
(void)({ const Value t36339 = c2_22179->v; invoke(t36339, NM(40), SITE(23283), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22237->v, here3_22207->v, view10_22217->v, f3_22200->v, yh_22212->v});
}
}
seaNow_22305->v = Value((f2605(ra_22232->v, RG_22193) || (f2605(rb_22233->v, RG_22193) && less(rt_22234->v, Value(0.0), 1)))); Value lane3_22306 = ({ const Value t36340 = world_22181; ({ const Value t36341[] = {s2_22202->v}; invoke(t36340, NM(659), SITE(23284), t36341, uint32_t(1)); }); }); FARS2_22310->v = f2634(s2_22202->v, world_22181); motor_22311->v = Value(less(FARS2_22310->v, Value(41.0), 1));
Value DIRTY_22312 = ({ const Value t36343 = G.drawRoad_7658; Value t36342 = get(t36343, NM(1476), SITE(23285)); if (!truthy(t36342)) { t36342 = ({ const Value t36344[] = {Value(400.0)}; construct(global(NM(77), SITE(23287)), t36344, uint32_t(1)); }); set(t36343, NM(1476), t36342, SITE(23286)); } t36342; }); Value BLIND_22313 = ({ const Value t36346 = G.drawRoad_7658; Value t36345 = get(t36346, NM(1477), SITE(23288)); if (!truthy(t36345)) { t36345 = ({ const Value t36347[] = {Value(400.0)}; construct(global(NM(77), SITE(23290)), t36347, uint32_t(1)); }); set(t36346, NM(1477), t36345, SITE(23289)); } t36345; }); double dX_22314 = 1.6; X0_22315->v = Value((std::floor(((num(s2_22202->v) - (({ double t36348 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(23291)))) + 6.0); (t36348 * num(add(Value(G.MOST10_2653), dz_22192->v))); }) / num(f3_22200->v))) / dX_22314)) * dX_22314)); X1_22316->v = add(s2_22202->v, Value((({ double t36349 = ((num(right3_22214->v) - num(carX_22210->v)) + 6.0); (t36349 * num(add(Value(G.MOST10_2653), dz_22192->v))); }) / num(f3_22200->v)))); double M7_22317 = Jmin(398.0, std::ceil(((num(X1_22316->v) - num(X0_22315->v)) / dX_22314))); Value P15_22318 = ({ const Value t36351 = G.drawRoad_7658; Value t36350 = get(t36351, NM(124), SITE(23292)); if (!truthy(t36350)) { t36350 = ({ const Value t36352[] = {Value(400.0)}; construct(global(NM(205), SITE(23294)), t36352, uint32_t(1)); }); set(t36351, NM(124), t36350, SITE(23293)); } t36350; }); Value V5_22319 = ({ const Value t36354 = G.drawRoad_7658; Value t36353 = get(t36354, NM(296), SITE(23295)); if (!truthy(t36353)) { t36353 = ({ const Value t36355[] = {Value(400.0)}; construct(global(NM(205), SITE(23297)), t36355, uint32_t(1)); }); set(t36354, NM(296), t36353, SITE(23296)); } t36353; }); Value A3_22320 = ({ const Value t36357 = G.drawRoad_7658; Value t36356 = get(t36357, NM(1418), SITE(23298)); if (!truthy(t36356)) { t36356 = ({ const Value t36358[] = {Value(400.0)}; construct(global(NM(205), SITE(23300)), t36358, uint32_t(1)); }); set(t36357, NM(1418), t36356, SITE(23299)); } t36356; }); Value N__22321 = ({ const Value t36360 = G.drawRoad_7658; Value t36359 = get(t36360, NM(1478), SITE(23301)); if (!truthy(t36359)) { t36359 = ({ const Value t36361[] = {Value(400.0)}; construct(global(NM(205), SITE(23303)), t36361, uint32_t(1)); }); set(t36360, NM(1478), t36359, SITE(23302)); } t36359; });
LIT6_22322->v = Value((((!truthy(get(st6_22182, NM(1463), SITE(23306))) && less(get(L5_22237->v, NM(65), SITE(23307)), Value(0.05), 1)) && less(glare2_22254->v, Value(0.01), 1)) ? ({ double t36363 = (1.0 - (0.5 * num(get(L5_22237->v, NM(1255), SITE(23304))))); (t36363 * num(({ const Value t36362[] = {get(L5_22237->v, NM(65), SITE(23305)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t36362, uint32_t(3)); }))); }) : 0.0));

Value Q__22328 = ({ const Value t36365 = G.drawRoad_7658; Value t36364 = get(t36365, NM(1479), SITE(23308)); if (!truthy(t36364)) { t36364 = Value(array()); set(t36365, NM(1479), t36364, SITE(23309)); } t36364; });
{ double i_24985 = 0.0;
for (; (i_24985 <= M7_22317); (i_24985 = (i_24985 + 1.0))) {
{
double X_24986 = num(add(X0_22315->v, Value((i_24985 * dX_22314)))); Value q2_24987 = ({ double t36370 = i_24985; ({ const Value t36369 = ({ const Value t36367 = world_22181; ({ const Value t36368[] = {Value(X_24986)}; invoke(t36367, NM(661), SITE(23310), t36368, uint32_t(1)); }); }); put(Q__22328, Value(t36370), t36369); t36369; }); });
(void)({ double t36374 = i_24985; ({ const Value t36373 = ({ const Value t36371 = world_22181; ({ const Value t36372[] = {Value(X_24986)}; invoke(t36371, NM(42), SITE(23311), t36372, uint32_t(1)); }); }); put(P15_22318, Value(t36374), t36373); t36373; }); });
(void)({ double t36378 = i_24985; ({ const Value t36377 = ({ const Value t36375 = land3_22197->v; ({ const Value t36376[] = {Value(X_24986), Value(30.0)}; invoke(t36375, NM(531), SITE(23312), t36376, uint32_t(2)); }); }); put(V5_22319, Value(t36378), t36377); t36377; }); });
(void)({ double t36381 = i_24985; ({ const Value t36380 = ({ const Value t36379[] = {q2_24987}; call(G.farOf_299, undefined, t36379, uint32_t(1)); }); put(A3_22320, Value(t36381), t36380); t36380; }); });
(void)({ double t36384 = i_24985; ({ const Value t36383 = ({ const Value t36382[] = {q2_24987}; call(G.nearOf_298, undefined, t36382, uint32_t(1)); }); put(N__22321, Value(t36384), t36383); t36383; }); });
}
} }
(void)({ const double t36385 = (M7_22317 + 1.0); set(Q__22328, NM(82), Value(t36385), SITE(23313)); t36385; });
Value FRONT5_22329 = add(element(A3_22320, double(i32(M7_22317) >> (u32(1.0) & 31))), Value(5.0));

(void)f2641(inTunnel_22297->v, L5_22237, c2_22179, st6_22182, w_22184);
near14_22331->v = ({ const Value t36386 = world_22181; ({ const Value t36387[] = {Value((num(X0_22315->v) - 2300.0)), add(X1_22316->v, Value(2300.0))}; invoke(t36386, NM(100), SITE(23314), t36387, uint32_t(2)); }); }); Value bridges_22332 = ({ const Value t36388 = near14_22331->v; ({ const Value t36389[] = {Value(function(w2642, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0)}, 2))}; invoke(t36388, NM(70), SITE(23315), t36389, uint32_t(1)); }); }); tunnels_22333->v = ({ const Value t36390 = near14_22331->v; ({ const Value t36391[] = {Value(function(w2643, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0)}, 2))}; invoke(t36390, NM(70), SITE(23316), t36391, uint32_t(1)); }); }); stations_22334->v = ({ const Value t36392 = near14_22331->v; ({ const Value t36393[] = {Value(function(w2644, "", 1, {}, 2))}; invoke(t36392, NM(70), SITE(23317), t36393, uint32_t(1)); }); }); stop2_22335->v = ({ const Value t36396 = ({ const Value t36394 = stations_22334->v; ({ const Value t36395[] = {Value(function(w2645, "", 1, {Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0)}, 2))}; invoke(t36394, NM(208), SITE(23318), t36395, uint32_t(1)); }); }); truthy(t36396) ? t36396 : null; });
blocked_22337->v = Value(function(w2647, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_22333), 0), Value(reinterpret_cast<uint64_t>(stations_22334), 0)}, 2)); clearOf_22338->v = Value(function(w2648, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near14_22331), 0)}, 2));
Value cuts2_22339 = (truthy(inTunnel_22297->v) ? Value(array()) : ({ const Value t36397 = land3_22197->v; ({ const Value t36398[] = {Value((num(X0_22315->v) - 20.0)), add(X1_22316->v, Value(20.0))}; invoke(t36397, NM(1480), SITE(23319), t36398, uint32_t(2)); }); }));
{
Value list5_25004 = get(land3_22197->v, NM(1481), SITE(23320));
for (Walk t36399(({ const Value t36400 = get(land3_22197->v, NM(589), SITE(23321)); truthy(t36400) ? t36400 : Value(array()); })); t36399.next();) { Value q2_25005 = t36399.now();
{
Value what_25006 = ({ const Value t36405 = ({ Value t36401 = G.VOICE2_2699; element(t36401, get(q2_25005, NM(91), SITE(23322))); }); truthy(t36405) ? t36405 : ({ Value t36403; t36403 = ({ const Value t36404 = get(get(world_22181, NM(104), SITE(23323)), NM(1482), SITE(23324)); if (t36404.none()) goto L36402; element(t36404, get(q2_25005, NM(91), SITE(23325))); }); L36402: t36403; }); });
if (((!truthy(what_25006) || (std::fabs((num(get(q2_25005, NM(103), SITE(23326))) - num(s2_22202->v))) > 85.0)) || less(get(L5_22237->v, NM(65), SITE(23327)), Value(0.6), 1))) {
continue;
}
Value t_25007 = ({ const Value t36406 = list5_25004; ({ const Value t36407[] = {get(q2_25005, NM(532), SITE(23328))}; invoke(t36406, NM(75), SITE(23329), t36407, uint32_t(1)); }); });
if (equal(t_25007, ({ 0.0; undefined; }))) {
{
if (less(get(list5_25004, NM(111), SITE(23330)), Value(60.0), 1)) {
(void)({ const Value t36408 = list5_25004; invoke(t36408, NM(478), SITE(23331), nullptr, uint32_t(0)); });
}
(void)({ const Value t36409 = list5_25004; ({ const Value t36410[] = {get(q2_25005, NM(532), SITE(23332)), add(time_22194->v, Value((6.0 * num(({ const Value t36411[] = {get(q2_25005, NM(532), SITE(23333)), Value((num(time_22194->v) * 10.0))}; call(G.hash_268, undefined, t36411, uint32_t(2)); })))))}; invoke(t36409, NM(76), SITE(23334), t36410, uint32_t(2)); }); });
}
} else {
if (less(time_22194->v, t_25007, 1)) {
{
(void)({ const Value t36412 = list5_25004; ({ const Value t36413[] = {get(q2_25005, NM(532), SITE(23335)), ({ Value t36415 = add(time_22194->v, Value(3.0)); add(t36415, Value((14.0 * num(({ const Value t36414[] = {get(q2_25005, NM(532), SITE(23336)), Value((num(time_22194->v) * 10.0))}; call(G.hash_268, undefined, t36414, uint32_t(2)); }))))); })}; invoke(t36412, NM(76), SITE(23337), t36413, uint32_t(2)); }); });
if (less(lengthOf(get(land3_22197->v, NM(1457), SITE(23338)), SITE(23339)), Value(12.0), 0)) {
(void)({ const Value t36416 = get(land3_22197->v, NM(1457), SITE(23340)); ({ const Value t36417[] = {made(SHAPE(423), {what_25006, get(q2_25005, NM(522), SITE(23341)), ({ const Value t36418[] = {Value(((num(get(q2_25005, NM(103), SITE(23342))) - num(s2_22202->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t36418, uint32_t(3)); })})}; invoke(t36416, NM(2), SITE(23343), t36417, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_22341 = (truthy(({ const Value t36429 = inTunnel_22297->v; truthy(t36429) ? t36429 : get(get(world_22181, NM(104), SITE(23351)), NM(1079), SITE(23352)); })) ? Value(array()) : ({ const Value t36427 = ({ const Value t36421 = ({ const Value t36419 = get(land3_22197->v, NM(561), SITE(23344)); ({ const Value t36420[] = {Value((num(X0_22315->v) - 200.0)), add(X1_22316->v, Value(200.0))}; invoke(t36419, NM(100), SITE(23345), t36420, uint32_t(2)); }); }); ({ const Value t36422[] = {({ const Value t36425 = ({ const Value t36423 = get(land3_22197->v, NM(561), SITE(23346)); ({ const Value t36424[] = {Value((num(s2_22202->v) - 14000.0)), add(s2_22202->v, Value(14000.0))}; invoke(t36423, NM(100), SITE(23347), t36424, uint32_t(2)); }); }); ({ const Value t36426[] = {Value(function(w2650, "", 1, {}, 2))}; invoke(t36425, NM(70), SITE(23348), t36426, uint32_t(1)); }); })}; invoke(t36421, NM(358), SITE(23349), t36422, uint32_t(1)); }); }); ({ const Value t36428[] = {Value(function(w2651, "", 3, {Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), box11_22180, Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(right3_22214), 0)}, 2))}; invoke(t36427, NM(70), SITE(23350), t36428, uint32_t(1)); }); }));
(void)({ const double t36430 = 0.0; set(get(land3_22197->v, NM(555), SITE(23353)), NM(82), Value(t36430), SITE(23354)); t36430; });
Value held6_22342 = ({ const Value t36434 = ({ const bool t36431 = !truthy(inTunnel_22297->v); !t36431 ? Value(t36431) : water5_22296->v; }); !truthy(t36434) ? t36434 : ({ const Value t36432 = listed({ra_22232->v, rb_22233->v}); ({ const Value t36433[] = {Value(function(w2652, "", 1, {Value(reinterpret_cast<uint64_t>(RG_22193), 0)}, 2))}; invoke(t36432, NM(208), SITE(23355), t36433, uint32_t(1)); }); }); });
Value small11_22343 = ({ const Value t36435 = (truthy(inTunnel_22297->v) ? Value(array()) : f2450(s2_22202, world_22181, RG_22193, land3_22197, motor_22311, PX_22215, box11_22180, f3_22200, dz_22192, right3_22214, clearOf_22338, L5_22237, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226, rested_22398, carX_22210, near14_22331, cuts2_22339, rill_22261, seaNow_22305)); set(land3_22197->v, NM(589), t36435, SITE(23356)); t36435; }); Value air_22344 = ({ const Value t36436 = get(land3_22197->v, NM(732), SITE(23357)); ({ const Value t36437[] = {made(SHAPE(435), {s2_22202->v, vel_22188->v, time_22194->v, get(L5_22237->v, NM(65), SITE(23358)), get(here3_22207->v, NM(542), SITE(23359)), get(here3_22207->v, NM(505), SITE(23360)), H0_22209->v, Value(((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(23361)))) / num(f3_22200->v))), Value(((num(right3_22214->v) - num(carX_22210->v)) / num(f3_22200->v))), Value((1.0 - num(bare6_22228->v))), autumn2_22227->v})}; invoke(t36436, NM(655), SITE(23362), t36437, uint32_t(1)); }); }); Value things21_22345 = (truthy(({ const Value t36456 = inTunnel_22297->v; truthy(t36456) ? t36456 : Value(rowsOnly_22298); })) ? Value(array()) : ({ const Value t36454 = ({ const Value t36444 = ({ const Value t36442 = ({ const Value t36440 = ({ const Value t36438 = world_22181; ({ const Value t36439[] = {Value((num(s2_22202->v) - 9000.0)), add(s2_22202->v, Value(16000.0)), TX(587)}; invoke(t36438, NM(100), SITE(23363), t36439, uint32_t(3)); }); }); ({ const Value t36441[] = {Value(function(w2653, "", 1, {Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0)}, 2))}; invoke(t36440, NM(16), SITE(23364), t36441, uint32_t(1)); }); }); ({ const Value t36443[] = {Value(function(w2654, "", 1, {Value(reinterpret_cast<uint64_t>(PX_22215), 0), world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0)}, 2))}; invoke(t36442, NM(70), SITE(23365), t36443, uint32_t(1)); }); }); ({ const Value t36445[] = {({ const Value t36446 = small11_22343; ({ const Value t36447[] = {Value(function(w2655, "", 1, {}, 2))}; invoke(t36446, NM(70), SITE(23366), t36447, uint32_t(1)); }); }), ({ const Value t36448 = air_22344; ({ const Value t36449[] = {made(SHAPE(436), {c2_22179->v, G.css2_2578, G.mixc3_2579, L5_22237->v, PX_22215->v, PY_22216->v, f3_22200->v, dz_22192->v, time_22194->v, here3_22207->v, line10_22276->v})}; invoke(t36448, NM(1484), SITE(23367), t36449, uint32_t(1)); }); }), (truthy(WX_22238->v) ? ({ const Value t36450 = WX_22238->v; ({ const Value t36451[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t36450, NM(1485), SITE(23368), t36451, uint32_t(1)); }); }) : Value(array())), ({ const Value t36452 = lakes2_22341; ({ const Value t36453[] = {Value(function(w2656, "", 1, {st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))}; invoke(t36452, NM(16), SITE(23369), t36453, uint32_t(1)); }); }), (truthy(held6_22342) ? listed({made(SHAPE(437), {Value(1490.0), Value(function(w2658, "draw", 0, {rill_22261, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))})}) : Value(array()))}; invoke(t36444, NM(358), SITE(23370), t36445, uint32_t(5)); }); }); ({ const Value t36455[] = {Value(function(w2659, "", 2, {}, 2))}; invoke(t36454, NM(78), SITE(23371), t36455, uint32_t(1)); }); }));
double nx_22346 = 0.0;
Y_22347->v = ({ const Value t36458 = G.drawRoad_7658; Value t36457 = get(t36458, NM(8), SITE(23372)); if (!truthy(t36457)) { t36457 = ({ const Value t36459[] = {Value(600.0)}; construct(global(NM(205), SITE(23374)), t36459, uint32_t(1)); }); set(t36458, NM(8), t36457, SITE(23373)); } t36457; }); B14_22348->v = ({ const Value t36461 = G.drawRoad_7658; Value t36460 = get(t36461, NM(129), SITE(23375)); if (!truthy(t36460)) { t36460 = ({ const Value t36462[] = {Value(600.0)}; construct(global(NM(205), SITE(23377)), t36462, uint32_t(1)); }); set(t36461, NM(129), t36460, SITE(23376)); } t36460; });
Value J4_22349 = ({ const Value t36464 = G.drawRoad_7658; Value t36463 = get(t36464, NM(580), SITE(23378)); if (!truthy(t36463)) { t36463 = ({ const Value t36465[] = {Value(600.0)}; construct(global(NM(77), SITE(23380)), t36465, uint32_t(1)); }); set(t36464, NM(580), t36463, SITE(23379)); } t36463; }); Value FAR17_22350 = ({ const Value t36467 = G.drawRoad_7658; Value t36466 = get(t36467, NM(57), SITE(23381)); if (!truthy(t36466)) { t36466 = ({ const Value t36468[] = {Value(600.0)}; construct(global(NM(205), SITE(23383)), t36468, uint32_t(1)); }); set(t36467, NM(57), t36466, SITE(23382)); } t36466; }); Value RIM3_22351 = ({ const Value t36470 = G.drawRoad_7658; Value t36469 = get(t36470, NM(68), SITE(23384)); if (!truthy(t36469)) { t36469 = ({ const Value t36471[] = {Value(600.0)}; construct(global(NM(205), SITE(23386)), t36471, uint32_t(1)); }); set(t36470, NM(68), t36469, SITE(23385)); } t36469; });


Value gone2_22354 = (truthy(get(get(world_22181, NM(104), SITE(23387)), NM(64), SITE(23388))) ? ({ const Value t36472[] = {f2595(TX(1974), RG_22193, ra_22232, rt_22234, rb_22233), Value(0.2), Value(0.5)}; call(G.ease_267, undefined, t36472, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st6_22182, NM(1463), SITE(23389)))) {
{
Value r4_25043 = ({ const Value t36473 = st6_22182; ({ const Value t36474[] = {({ Obj* t36475 = object(32); copyInto(t36475, f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); t36475->put(NM(104), land3_22197->v); t36475->put(NM(1485), things21_22345); t36475->put(NM(589), small11_22343); t36475->put(NM(1486), rested_22398); t36475->put(NM(1487), tunnels_22333->v); t36475->put(NM(694), bridges_22332); t36475->put(NM(1488), stations_22334->v); t36475->put(NM(1152), Value(function(w2662, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), MATS_22267, line__22277, Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), st6_22182, Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(gone__22195), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))); t36475->put(NM(1489), Value(function(w2663, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_22265), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), st6_22182, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(gone__22195), 0), Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 2))); t36475->put(NM(626), sign4_22439); t36475->put(NM(1490), Value(function(w2664, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_22437), 0), laneTxt_22438, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))); t36475->put(NM(475), trees4_22389); t36475->put(NM(1491), fronts14_22383); t36475->put(NM(1098), posts3_22435); t36475->put(NM(1492), G.SLOT_2688); t36475->put(NM(883), G.Z3_2648); t36475->put(NM(1493), land3_22197->v); t36475->put(NM(1494), CASTS_22241->v); t36475->put(NM(207), L5_22237->v); t36475->put(NM(372), tone3_22280->v); t36475->put(NM(1328), need3_22245->v); t36475->put(NM(1495), Value(auto3_22246)); t36475->put(NM(1496), highK_22248->v); t36475->put(NM(1497), LEAFS2_22265->v); t36475->put(NM(1498), GOLDS_22266->v); t36475->put(NM(1469), hill2_22272); t36475->put(NM(566), rock3_22274->v); t36475->put(NM(1408), seaNow_22305->v); t36475->put(NM(1409), rill_22261); t36475->put(NM(1111), snowy7_22269->v); t36475->put(NM(1499), Value(function(w2665, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(snowy7_22269), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0)}, 2))); Value{t36475}; })}; invoke(t36473, NM(1463), SITE(23390), t36474, uint32_t(1)); }); });
(void)f463();
(void)({ const Value t36476 = c2_22179->v; invoke(t36476, NM(40), SITE(23391), nullptr, uint32_t(0)); });
return r4_25043;
}
}

if ((!truthy(inTunnel_22297->v) || rowsOnly_22298)) {
{ Box* n3_25054 = box(Value(0.0));
for (bool t36477 = false;; t36477 = true) { if (t36477) { n3_25054 = box(n3_25054->v); (n3_25054->v = Value((num(n3_25054->v) + 1.0)));
 } if (!({ Value t36478 = n3_25054->v; less(t36478, lengthOf(G.Z3_2648, SITE(23392)), 0); })) break;
{
Value z_25055 = ({ Value t36479 = G.Z3_2648; element(t36479, n3_25054->v); }); double dx_25056 = ((G.STEP8_2649 * num(z_25055)) / num(f3_22200->v));
if ((rowsOnly_22298 && less(z_25055, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t36480 = WX_22238->v; !truthy(t36480) ? t36480 : n3_25054->v; }))) {
(void)({ const Value t36481 = WX_22238->v; ({ const Value t36482[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), ({ Value t36483 = G.Z3_2648; element(t36483, (num(n3_25054->v) - 1.0)); }), z_25055}; invoke(t36481, NM(1500), SITE(23393), t36482, uint32_t(3)); }); });
}
(void)(SP_22282->v = Value(({ double t36484 = (G.STEP8_2649 * num(z_25055)); (t36484 / num(add(z_25055, dz_22192->v))); })));
double i0_25057 = (std::floor(((num(s2_22202->v) - ({ double t36485 = ((num(carX_22210->v) - num(get(box11_22180, NM(7), SITE(23394)))) / num(f3_22200->v)); (t36485 * num(add(z_25055, dz_22192->v))); })) / dx_25056)) - 1.0); double N8_25058 = (std::ceil((num(w_22184->v) / num(SP_22282->v))) + 4.0); Value col_25059 = (truthy(({ const Value t36491 = hill2_22272; !truthy(t36491) ? t36491 : ({ const Value t36490 = ({ const bool t36487 = less(z_25055, Value(3000.0), 1); t36487 ? Value(t36487) : ({ const Value t36486 = get(element(RG_22193->v, ra_22232->v), NM(1501), SITE(23395)); !truthy(t36486) ? t36486 : Value(less(z_25055, Value(800.0), 1)); }); }); truthy(t36490) ? t36490 : ({ const Value t36489 = ({ const Value t36488 = get(element(RG_22193->v, ra_22232->v), NM(1416), SITE(23396)); truthy(t36488) ? t36488 : get(element(RG_22193->v, rb_22233->v), NM(1416), SITE(23397)); }); !truthy(t36489) ? t36489 : Value(less(z_25055, Value(200.0), 1)); }); }); })) ? f2611(z_25055, hill2_22272, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207) : f2611(z_25055, undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)); Value R6_25060 = ({ Value t36492 = get(land3_22197->v, NM(871), SITE(23398)); element(t36492, n3_25054->v); });
double wet7_25061 = 0.0; bool seen4_25062 = false; bool capped_25063 = false;
if (truthy(({ const Value t36493[] = {get(world_22181, NM(104), SITE(23399)), z_25055}; call(G.isMassif_1878, undefined, t36493, uint32_t(2)); }))) {
{
Value x03_25069 = f2590(Value((i0_25057 * dx_25056)), z_25055, carX_22210, s2_22202, f3_22200, dz_22192); Value r4_25070 = ({ Value t36494 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f934(t36494, num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, Y_22347->v); });
while ((({ double t36495 = nx_22346; less(Value(t36495), lengthOf(things21_22345, SITE(23400)), 0); }) && less(get(element(things21_22345, nx_22346), NM(522), SITE(23401)), z_25055, 3))) {
(void)f2302(element(things21_22345, ({ const double t36496 = nx_22346; nx_22346 = (t36496 + 1.0); t36496; })), f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, rests_22183, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, SOFT11_22240, LEAFS2_22265, WX_22238, note2_22285, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
(void)({ Value t36497 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t36498 = n3_25054->v; Value t36499 = SP_22282->v; f935(t36497, num(t36498), z_25055, r4_25070, i0_25057, N8_25058, x03_25069, num(t36499), Y_22347->v, add(bot_22213->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_22341, SITE(23402)))) {
{
Value o_25071 = ({ const Value t36501 = ({ const Value t36504 = land3_22197->v; Value t36503 = get(t36504, NM(1316), SITE(23403)); if (!truthy(t36503)) { t36503 = Value(array()); set(t36504, NM(1316), t36503, SITE(23404)); } t36503; }); const Value t36502 = n3_25054->v; Value t36500 = element(t36501, t36502); if (!truthy(t36500)) { t36500 = made(SHAPE(438), {({ const Value t36505[] = {Value(600.0)}; construct(global(NM(205), SITE(23405)), t36505, uint32_t(1)); })}); put(t36501, t36502, t36500); } t36500; });
(void)({ const Value t36506 = z_25055; set(o_25071, NM(522), t36506, SITE(23406)); t36506; });
(void)({ const Value t36507 = x03_25069; set(o_25071, NM(321), t36507, SITE(23407)); t36507; });
(void)({ const Value t36508 = SP_22282->v; set(o_25071, NM(557), t36508, SITE(23408)); t36508; });
(void)({ const double t36509 = N8_25058; set(o_25071, NM(556), Value(t36509), SITE(23409)); t36509; });
(void)({ const double t36510 = i0_25057; set(o_25071, NM(558), Value(t36510), SITE(23410)); t36510; });
(void)({ const Value t36513 = f2611(z_25055, ({ const Value t36511 = L5_22237->v; ({ const Value t36512[] = {(less(z_25055, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t36511, NM(193), SITE(23411), t36512, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); set(o_25071, NM(178), t36513, SITE(23412)); t36513; });
(void)({ const double t36514 = 0.0; set(o_25071, NM(500), Value(t36514), SITE(23413)); t36514; });
(void)({ const Value t36515 = get(o_25071, NM(485), SITE(23414)); ({ const Value t36516[] = {({ const Value t36517 = Y_22347->v; ({ const Value t36518[] = {Value(0.0), Value(N8_25058)}; invoke(t36517, NM(237), SITE(23415), t36518, uint32_t(2)); }); })}; invoke(t36515, NM(76), SITE(23416), t36516, uint32_t(1)); }); });
(void)({ const Value t36519 = get(land3_22197->v, NM(555), SITE(23417)); ({ const Value t36520[] = {o_25071}; invoke(t36519, NM(2), SITE(23418), t36520, uint32_t(1)); }); });
}
}
if (equal(n3_25054->v, Value(3.0))) {
{
(void)({ const Value t36521 = B14_22348->v; ({ const Value t36522[] = {add(bot_22213->v, Value(2.0)), Value(0.0), Value(N8_25058)}; invoke(t36521, NM(204), SITE(23419), t36522, uint32_t(3)); }); });
(void)f2377(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x03_25069, f3_22200, dz_22192, world_22181, land3_22197, B14_22348, Y_22347, PY_22216, water5_22296, seaAt_22293, rill_22261, win3_22259, airy2_22278, PX_22215, keep4_22291, c2_22179, tone3_22280, L5_22237, white2_22231, line10_22276, yh_22212, H0_22209, st6_22182, here3_22207, carX_22210, s2_22202, STILL2_22289, still_2_22290, box11_22180, ground9_22273, RG_22193, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
}
continue;
}
}
double under13_25064 = (truthy(rill_22261) ? (1.0 - num(({ const Value t36523[] = {Value((num(({ const Value t36524 = world_22181; ({ const Value t36525[] = {s2_22202->v}; invoke(t36524, NM(42), SITE(23420), t36525, uint32_t(1)); }); })) - num(rill_22261))), Value(0.0), Value(2.5)}; call(G.ease_267, undefined, t36523, uint32_t(3)); }))) : 0.0);
{ double i_25072 = 0.0;
for (; (i_25072 < N8_25058); (i_25072 = (i_25072 + 1.0))) {
{
Value q2_25073 = ({ const Value t36527 = land3_22197->v; ({ const Value t36528[] = {n3_25054->v, f3_22200->v, Value((i0_25057 + i_25072))}; invoke(t36527, NM(1502), SITE(23421), t36528, uint32_t(3)); }); }); Value H7_25074 = element(get(R6_25060, NM(140), SITE(23422)), q2_25073);
(void)({ double t36530 = i_25072; ({ const double t36529 = f2591(H7_25074, z_25055, yh_22212, H0_22209, f3_22200, dz_22192); put(Y_22347->v, Value(t36530), Value(t36529)); t36529; }); });
(void)({ double t36532 = i_25072; ({ const Value t36531 = add(bot_22213->v, Value(2.0)); put(B14_22348->v, Value(t36532), t36531); t36531; }); });
if (truthy(({ const Value t36535 = ({ const Value t36534 = ({ const Value t36533 = water5_22296->v; !truthy(t36533) ? t36533 : Value(less(z_25055, Value(200.0), 1)); }); !truthy(t36534) ? t36534 : lengthOf(get(coasts_22294->v, NM(117), SITE(23423)), SITE(23424)); }); !truthy(t36535) ? t36535 : Value(!f2629(Value(((i0_25057 + i_25072) * dx_25056)), land3_22197, world_22181, RG_22193)); }))) {
{
double o_25075 = ((i0_25057 + i_25072) * dx_25056); Value e_25076 = f2630(o_25075, s2_22202, coasts_22294);
if (!equal(e_25076, null)) {
(void)({ double t36542 = i_25072; ({ const double t36541 = ({ Value t36540 = element(Y_22347->v, i_25072); Jmax(num(t36540), ({ Value t36539 = add(bot_22213->v, Value(2.0)); Jmin(num(t36539), ({ Value t36538 = ({ const Value t36536 = rill_22261; truthy(t36536) ? t36536 : Value(0.0); }); f2591(t36538, Value(({ double t36537 = (num(z_25055) * (num(e_25076) - num(s2_22202->v))); (t36537 / (o_25075 - num(s2_22202->v))); })), yh_22212, H0_22209, f3_22200, dz_22192); })); })); }); put(B14_22348->v, Value(t36542), Value(t36541)); t36541; }); });
}
}
}
if (truthy(({ const Value t36545 = ({ const Value t36543 = water5_22296->v; !truthy(t36543) ? t36543 : Value(less(z_25055, Value(100.0), 1)); }); !truthy(t36545) ? t36545 : ({ const bool t36544 = (less(z_25055, Value(200.0), 1) && f2629(Value(((i0_25057 + i_25072) * dx_25056)), land3_22197, world_22181, RG_22193)); t36544 ? Value(t36544) : element(get(R6_25060, NM(699), SITE(23425)), q2_25073); }); }))) {
{
(void)({ double t36549 = i_25072; ({ const double t36548 = ({ Value t36547 = add(bot_22213->v, Value(2.0)); Jmin(num(t36547), ({ double t36546 = f2591((truthy(rill_22261) ? add(rill_22261, (truthy(WX_22238->v) ? get(WX_22238->v, NM(627), SITE(23426)) : Value(0.0))) : Value(0.0)), z_25055, yh_22212, H0_22209, f3_22200, dz_22192); Jmax(t36546, num(element(Y_22347->v, i_25072))); })); }); put(B14_22348->v, Value(t36549), Value(t36548)); t36548; }); });
(wet7_25061 = (wet7_25061 + 1.0));
}
}
if (truthy(element(get(R6_25060, NM(699), SITE(23427)), q2_25073))) {
{
(void)({ double t36552 = i_25072; ({ const double t36551 = ({ Value t36550 = add(bot_22213->v, Value(2.0)); Jmin(num(t36550), f2591((less(element(get(R6_25060, NM(699), SITE(23429)), q2_25073), Value(1.0), 1) ? add(rill_22261, (truthy(WX_22238->v) ? get(WX_22238->v, NM(627), SITE(23428)) : Value(0.0))) : Value(0.0)), z_25055, yh_22212, H0_22209, f3_22200, dz_22192)); }); put(B14_22348->v, Value(t36552), Value(t36551)); t36551; }); });
Value own10_25077 = element(Y_22347->v, i_25072);
if (({ Value t36553 = element(Y_22347->v, i_25072); less(t36553, element(B14_22348->v, i_25072), 1); })) {
(void)({ double t36555 = i_25072; ({ const Value t36554 = element(B14_22348->v, i_25072); put(Y_22347->v, Value(t36555), t36554); t36554; }); });
}
if (((under13_25064 > 0.0) && less(element(get(R6_25060, NM(699), SITE(23430)), q2_25073), Value(1.0), 1))) {
{
(void)({ double t36558 = i_25072; ({ const Value t36557 = ({ const Value t36556[] = {element(Y_22347->v, i_25072), own10_25077, Value(under13_25064)}; call(G.mix3_265, undefined, t36556, uint32_t(3)); }); put(Y_22347->v, Value(t36558), t36557); t36557; }); });
(void)({ double t36561 = i_25072; ({ const Value t36560 = ({ const Value t36559[] = {element(B14_22348->v, i_25072), add(bot_22213->v, Value(2.0)), Value(under13_25064)}; call(G.mix3_265, undefined, t36559, uint32_t(3)); }); put(B14_22348->v, Value(t36561), t36560); t36560; }); });
}
}
(wet7_25061 = (wet7_25061 + 1.0));
}
}
if (less(element(Y_22347->v, i_25072), bot_22213->v, 0)) {
(void)(seen4_25062 = true);
}
if (less(H7_25074, Value(cap5_22230), 1)) {
(void)(capped_25063 = true);
}
}
} }
(void)({ const Value t36562 = J4_22349; ({ const Value t36563[] = {Value(0.0), Value(0.0), Value(N8_25058)}; invoke(t36562, NM(204), SITE(23431), t36563, uint32_t(3)); }); });
(void)({ const Value t36564 = RIM3_22351; ({ const Value t36565[] = {Value(1000.0), Value(0.0), Value(N8_25058)}; invoke(t36564, NM(204), SITE(23432), t36565, uint32_t(3)); }); });
double close3_25065 = wet7_25061;
if ((!truthy(close3_25065) && less(z_25055, Value(8000.0), 0))) {
{
{ double q2_25078 = 3.0;
for (; ((q2_25078 <= 66.0) && !truthy(close3_25065)); (void)(q2_25078 = (q2_25078 + 7.0))) {
if (truthy(({ const Value t36573 = ({ Value t36569 = get(R6_25060, NM(699), SITE(23433)); element(t36569, ({ const Value t36567 = land3_22197->v; ({ const Value t36568[] = {n3_25054->v, f3_22200->v, Value((i0_25057 - q2_25078))}; invoke(t36567, NM(1502), SITE(23434), t36568, uint32_t(3)); }); })); }); truthy(t36573) ? t36573 : ({ Value t36572 = get(R6_25060, NM(699), SITE(23435)); element(t36572, ({ const Value t36570 = land3_22197->v; ({ const Value t36571[] = {n3_25054->v, f3_22200->v, Value(((i0_25057 + N8_25058) + q2_25078))}; invoke(t36570, NM(1502), SITE(23436), t36571, uint32_t(3)); }); })); }); }))) {
(void)(close3_25065 = 1.0);
}
} }
}
}
if (truthy(close3_25065)) {
{
Value lv_25079 = ({ const Value t36574 = rill_22261; truthy(t36574) ? t36574 : Value(0.0); }); double wl_25080 = f2591(lv_25079, z_25055, yh_22212, H0_22209, f3_22200, dz_22192); Value open11_25081 = Value(function(w2668, "open11", 1, {Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(i0_25057), R6_25060, lv_25079}, 2));
(void)f2661(open11_25081, N8_25058, undefined, undefined, FAR17_22350);
{ double i_25084 = 0.0;
for (; (i_25084 < N8_25058); (i_25084 = (i_25084 + 1.0))) {
{
double hi_25085 = (wl_25080 - num(element(Y_22347->v, i_25084)));
if (((hi_25085 < 2.5) || less(element(FAR17_22350, i_25084), Value(1.0), 0))) {
continue;
}
double u_25086 = ({ double t36579 = ({ Value t36576 = element(FAR17_22350, i_25084); (num(t36576) * num(SP_22282->v)); }); (t36579 / ({ double t36578 = (58.0 * num(SP_22282->v)); Jmin(t36578, ((hi_25085 * (1.3 + (0.5 * num(({ const Value t36577[] = {get(world_22181, NM(516), SITE(23437)), add(Value(1713.0), n3_25054->v), Value(((i0_25057 + i_25084) / 9.0))}; call(G.noise_269, undefined, t36577, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_25086 < 1.0)) {
(void)({ const double t36580 = (wl_25080 - (hi_25085 * std::sqrt((1.0 - ((1.0 - u_25086) * (1.0 - u_25086)))))); put(Y_22347->v, Value(i_25084), Value(t36580)); t36580; });
}
}
} }
}
}
if (truthy(({ const double t36582 = close3_25065; !truthy(t36582) ? Value(t36582) : Value(less(z_25055, Value((truthy(({ const Value t36581 = water5_22296->v; !truthy(t36581) ? t36581 : Value(!truthy(rill_22261)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_25087 = f2591(({ const Value t36583 = rill_22261; truthy(t36583) ? t36583 : Value(0.0); }), z_25055, yh_22212, H0_22209, f3_22200, dz_22192);
(void)f2661(Value(function(w2669, "", 1, {R6_25060, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(i0_25057)}, 2)), N8_25058, undefined, undefined, FAR17_22350);
{ double i_25089 = 0.0;
for (; (i_25089 < N8_25058); (i_25089 = (i_25089 + 1.0))) {
if ((less(element(FAR17_22350, i_25089), Value(0.0), 1) && less(element(FAR17_22350, i_25089), Value(100000000.0), 0))) {
(void)({ double t36595 = i_25089; ({ const double t36594 = ({ Value t36593 = element(Y_22347->v, i_25089); Jmax(num(t36593), ({ Value t36592 = element(B14_22348->v, i_25089); Jmin(num(t36592), ({ double t36591 = (sea0_25087 + ({ double t36588 = ({ double t36586 = ({ Value t36585 = element(FAR17_22350, i_25089); (num(t36585) * num(SP_22282->v)); }); (t36586 * (less(z_25055, Value(80.0), 0) ? 1.2 : (less(z_25055, Value(120.0), 0) ? 0.5 : 0.13))); }); (t36588 * (1.0 + (0.4 * num(({ const Value t36587[] = {get(world_22181, NM(516), SITE(23438)), add(Value(1711.0), n3_25054->v), Value(((i0_25057 + i_25089) / 5.0))}; call(G.noise_269, undefined, t36587, uint32_t(3)); }))))); })); (t36591 + ({ double t36590 = (num(bot_22213->v) - sea0_25087); (t36590 * Jmax(under13_25064, num(({ const Value t36589[] = {element(FAR17_22350, i_25089), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36589, uint32_t(3)); })))); })); })); })); }); put(B14_22348->v, Value(t36595), Value(t36594)); t36594; }); });
}
} }
}
}
if (truthy(({ const Value t36598 = ({ const Value t36597 = ({ const Value t36596 = water5_22296->v; !truthy(t36596) ? t36596 : Value(!truthy(rill_22261)); }); !truthy(t36597) ? t36597 : Value(less(z_25055, Value(200.0), 1)); }); !truthy(t36598) ? t36598 : Value(close3_25065); }))) {
{
Value z2_25090 = ({ Value t36599 = G.Z3_2648; element(t36599, add(n3_25054->v, Value(1.0))); }); Value R22_25091 = ({ Value t36600 = get(land3_22197->v, NM(871), SITE(23439)); element(t36600, add(n3_25054->v, Value(1.0))); }); double X2_25092 = ((G.STEP8_2649 * num(z2_25090)) / num(f3_22200->v)); double foot8_25093 = f2591(Value(0.0), z2_25090, yh_22212, H0_22209, f3_22200, dz_22192);
double e2_25094 = ((1000.0 / ({ Value t36601 = f2590(Value(1000.0), z2_25090, carX_22210, s2_22202, f3_22200, dz_22192); (num(t36601) - num(f2590(Value(0.0), z2_25090, carX_22210, s2_22202, f3_22200, dz_22192))); })) / X2_25092); double u2_25095 = (({ Value t36602 = f2590(Value((i0_25057 * dx_25056)), z_25055, carX_22210, s2_22202, f3_22200, dz_22192); (num(t36602) - num(f2590(Value(0.0), z2_25090, carX_22210, s2_22202, f3_22200, dz_22192))); }) * e2_25094); double q2_25096 = (num(SP_22282->v) * e2_25094); Value wetter_25099 = Value(function(w2672, "wetter", 1, {R6_25060, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(i0_25057), R22_25091, Value(u2_25095), Value(q2_25096)}, 2));

(void)f2661(wetter_25099, N8_25058, FAR17_22350, Value(function(w2674, "", 2, {R22_25091, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(u2_25095), Value(q2_25096)}, 2)), FAR17_22350);
(void)f2660(wetter_25099, N8_25058, Value(function(w2675, "", 2, {R6_25060, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(i0_25057), Value(u2_25095), Value(q2_25096)}, 2)), RIM3_22351);
{ double i_25112 = 0.0;
for (; (i_25112 < N8_25058); (i_25112 = (i_25112 + 1.0))) {
if ((!truthy(({ Value t36606 = get(R6_25060, NM(699), SITE(23440)); element(t36606, ({ const Value t36604 = land3_22197->v; ({ const Value t36605[] = {n3_25054->v, f3_22200->v, Value((i0_25057 + i_25112))}; invoke(t36604, NM(1502), SITE(23441), t36605, uint32_t(3)); }); })); })) && less(element(FAR17_22350, i_25112), Value(0.0), 1))) {
{
Value own11_25113 = element(B14_22348->v, i_25112); double to2_25114 = Jmin(foot8_25093, num(({ Value t36612 = add(own11_25113, Value(({ double t36609 = ({ Value t36607 = element(FAR17_22350, i_25112); (num(t36607) * num(SP_22282->v)); }); (t36609 * (0.2 + (0.08 * num(({ const Value t36608[] = {get(world_22181, NM(516), SITE(23442)), add(Value(1712.0), n3_25054->v), Value(((i0_25057 + i_25112) / 5.0))}; call(G.noise_269, undefined, t36608, uint32_t(3)); }))))); }))); add(t36612, Value(({ double t36611 = Jmax(0.0, (foot8_25093 - num(own11_25113))); (t36611 * num(({ const Value t36610[] = {element(FAR17_22350, i_25112), Value(40.0), Value(62.0)}; call(G.ease_267, undefined, t36610, uint32_t(3)); }))); }))); })));
if (less(Value(to2_25114), add(own11_25113, Value((less(element(FAR17_22350, i_25112), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t36613 = to2_25114; put(B14_22348->v, Value(i_25112), Value(t36613)); t36613; });
(void)({ const double t36614 = 1.0; put(J4_22349, Value(i_25112), Value(t36614)); t36614; });
}
}
}
}
} }
}
}
Value x02_25066 = f2590(Value((i0_25057 * dx_25056)), z_25055, carX_22210, s2_22202, f3_22200, dz_22192);
while ((({ double t36615 = nx_22346; less(Value(t36615), lengthOf(things21_22345, SITE(23443)), 0); }) && ({ Value t36618 = get(element(things21_22345, nx_22346), NM(522), SITE(23444)); less(t36618, (truthy(({ const bool t36617 = equal(z_25055, Value(53.0)); !t36617 ? Value(t36617) : ({ const Value t36616 = get(element(RG_22193->v, ra_22232->v), NM(462), SITE(23445)); truthy(t36616) ? t36616 : get(element(RG_22193->v, rb_22233->v), NM(462), SITE(23446)); }); })) ? Value(60.5) : z_25055), 3); }))) {
(void)f2302(element(things21_22345, ({ const double t36619 = nx_22346; nx_22346 = (t36619 + 1.0); t36619; })), f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, rests_22183, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, SOFT11_22240, LEAFS2_22265, WX_22238, note2_22285, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
if (truthy(({ const Value t36621 = ({ const Value t36620 = lengthOf(lakes2_22341, SITE(23447)); truthy(t36620) ? t36620 : held6_22342; }); !truthy(t36621) ? t36621 : Value(less(z_25055, Value(160.0), 1)); }))) {
{
Value o_25115 = ({ const Value t36623 = ({ const Value t36626 = land3_22197->v; Value t36625 = get(t36626, NM(1316), SITE(23448)); if (!truthy(t36625)) { t36625 = Value(array()); set(t36626, NM(1316), t36625, SITE(23449)); } t36625; }); const Value t36624 = n3_25054->v; Value t36622 = element(t36623, t36624); if (!truthy(t36622)) { t36622 = made(SHAPE(438), {({ const Value t36627[] = {Value(600.0)}; construct(global(NM(205), SITE(23450)), t36627, uint32_t(1)); })}); put(t36623, t36624, t36622); } t36622; });
(void)({ const Value t36628 = z_25055; set(o_25115, NM(522), t36628, SITE(23451)); t36628; });
(void)({ const Value t36629 = x02_25066; set(o_25115, NM(321), t36629, SITE(23452)); t36629; });
(void)({ const Value t36630 = SP_22282->v; set(o_25115, NM(557), t36630, SITE(23453)); t36630; });
(void)({ const double t36631 = N8_25058; set(o_25115, NM(556), Value(t36631), SITE(23454)); t36631; });
(void)({ const double t36632 = i0_25057; set(o_25115, NM(558), Value(t36632), SITE(23455)); t36632; });
(void)({ const Value t36633 = f2611(z_25055, ground9_22273->v, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); set(o_25115, NM(178), t36633, SITE(23456)); t36633; });
(void)({ const double t36638 = (less(z_25055, Value(1900.0), 0) ? (9.0 * num(({ const Value t36634[] = {Value(((num(({ const Value t36635[] = {({ const Value t36636 = get(element(RG_22193->v, ra_22232->v), NM(475), SITE(23457)); truthy(t36636) ? t36636 : Value(0.0); }), ({ const Value t36637 = get(element(RG_22193->v, rb_22233->v), NM(475), SITE(23458)); truthy(t36637) ? t36637 : Value(0.0); }), rt_22234->v}; call(G.mix3_265, undefined, t36635, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_264, undefined, t36634, uint32_t(1)); }))) : 0.0); set(o_25115, NM(500), Value(t36638), SITE(23459)); t36638; });
(void)({ const Value t36639 = get(o_25115, NM(485), SITE(23460)); ({ const Value t36640[] = {({ const Value t36641 = Y_22347->v; ({ const Value t36642[] = {Value(0.0), Value(N8_25058)}; invoke(t36641, NM(237), SITE(23461), t36642, uint32_t(2)); }); })}; invoke(t36639, NM(76), SITE(23462), t36640, uint32_t(1)); }); });
(void)({ const Value t36643 = get(land3_22197->v, NM(555), SITE(23463)); ({ const Value t36644[] = {o_25115}; invoke(t36643, NM(2), SITE(23464), t36644, uint32_t(1)); }); });
}
}
if (!seen4_25062) {
{
double low9_25116 = 1000000000.0;
{ double i_25117 = 0.0;
for (; (i_25117 < N8_25058); (i_25117 = (i_25117 + 1.0))) {
(void)(low9_25116 = ({ double t36646 = low9_25116; Jmin(t36646, num(element(Y_22347->v, i_25117))); }));
} }
if ((less(z_25055, Value(900.0), 2) && !rowsOnly_22298)) {
{
bool tall2_25118 = less(Value(({ double t36648 = low9_25116; (t36648 - ({ double t36647 = (34.0 * num(f3_22200->v)); (t36647 / num(add(z_25055, dz_22192->v))); })); })), bot_22213->v, 0);
if ((tall2_25118 && less(n3_25054->v, Value(8.0), 0))) {
(void)f2377(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x02_25066, f3_22200, dz_22192, world_22181, land3_22197, B14_22348, Y_22347, PY_22216, water5_22296, seaAt_22293, rill_22261, win3_22259, airy2_22278, PX_22215, keep4_22291, c2_22179, tone3_22280, L5_22237, white2_22231, line10_22276, yh_22212, H0_22209, st6_22182, here3_22207, carX_22210, s2_22202, STILL2_22289, still_2_22290, box11_22180, ground9_22273, RG_22193, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
(void)f2666(num(n3_25054->v), z_25055, x02_25066, N8_25058, !tall2_25118, undefined, c2_22179, Y_22347, SP_22282, bot_22213, ROW8_22242, st6_22182, trees4_22389, world_22181, RG_22193, ra_22232, rb_22233, fronts14_22383, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, WX_22238, land3_22197, blocked_22337, PX_22215, PY_22216, bare6_22228, GOLDS_22266, L5_22237, SUN2_22239, SOFT11_22240, onGround_22243, seaNow_22305, CASTS_22241, LEAFS2_22265, doy_22226, autumn2_22227, tone3_22280, frost_22270, ground9_22273, mo_22186, airy2_22278, sunD_22220, white2_22231, line10_22276, yh_22212, H0_22209, tunnels_22333, stations_22334, here3_22207, snowy7_22269, behind6_22222, sunX_22221, w_22184, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, X0_22315, X1_22316, pale2_22275, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, sunEl_22219, snow2_22229, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, FARS2_22310, motor_22311, across4_22363, dry6_22271, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
}
continue;
}
}
if ((less(z_25055, Value(1500.0), 1) && less(gone2_22354, Value(0.0), 1))) {
{
if (less(gone2_22354, Value(0.99), 1)) {
continue;
}
(void)({ Value t36650 = c2_22179->v; ({ const double t36649 = (1.0 - num(gone2_22354)); set(t36650, NM(30), Value(t36649), SITE(23465)); t36649; }); });
}
}
(void)({ const Value t36651 = c2_22179->v; invoke(t36651, NM(119), SITE(23466), nullptr, uint32_t(0)); });
(void)({ const Value t36652 = c2_22179->v; ({ const Value t36653[] = {x02_25066, element(Y_22347->v, 0.0)}; invoke(t36652, NM(326), SITE(23467), t36653, uint32_t(2)); }); });
{ double i_25119 = 1.0;
for (; (i_25119 < N8_25058); (i_25119 = (i_25119 + 1.0))) {
(void)({ const Value t36655 = c2_22179->v; ({ const Value t36656[] = {add(x02_25066, Value(({ double t36657 = i_25119; (t36657 * num(SP_22282->v)); }))), element(Y_22347->v, i_25119)}; invoke(t36655, NM(276), SITE(23468), t36656, uint32_t(2)); }); });
} }
if (truthy(close3_25065)) {
{ double i_25120 = (N8_25058 - 1.0);
for (; (i_25120 >= 0.0); (i_25120 = (i_25120 - 1.0))) {
(void)({ const Value t36659 = c2_22179->v; ({ const Value t36660[] = {add(x02_25066, Value(({ double t36661 = i_25120; (t36661 * num(SP_22282->v)); }))), element(B14_22348->v, i_25120)}; invoke(t36659, NM(276), SITE(23469), t36660, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t36662 = c2_22179->v; ({ const Value t36663[] = {add(x02_25066, Value((N8_25058 * num(SP_22282->v)))), add(bot_22213->v, Value(2.0))}; invoke(t36662, NM(276), SITE(23470), t36663, uint32_t(2)); }); });
(void)({ const Value t36664 = c2_22179->v; ({ const Value t36665[] = {x02_25066, add(bot_22213->v, Value(2.0))}; invoke(t36664, NM(276), SITE(23471), t36665, uint32_t(2)); }); });
}
}
(void)({ const Value t36666 = c2_22179->v; invoke(t36666, NM(277), SITE(23472), nullptr, uint32_t(0)); });
Value melt_25067 = ((less(z_25055, Value(20000.0), 1) && !rowsOnly_22298) ? f2595(TX(1975), RG_22193, ra_22232, rt_22234, rb_22233) : Value(0.0));
if (less(melt_25067, Value(0.01), 1)) {
{
Value q2_25121 = f2611(z_25055, undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); double ya_25122 = f2591(Value(2545.0), z_25055, yh_22212, H0_22209, f3_22200, dz_22192); Value g_25123 = ({ const Value t36667 = c2_22179->v; ({ const Value t36668[] = {Value(0.0), Value((ya_25122 - (0.012 * num(f3_22200->v)))), Value(0.0), Value((ya_25122 + (0.02 * num(f3_22200->v))))}; invoke(t36667, NM(301), SITE(23473), t36668, uint32_t(4)); }); });
(void)({ const Value t36669 = g_25123; ({ const Value t36670[] = {Value(0.0), ({ const Value t36671[] = {q2_25121}; call(G.css2_2578, undefined, t36671, uint32_t(1)); })}; invoke(t36669, NM(45), SITE(23474), t36670, uint32_t(2)); }); });
(void)({ const Value t36672 = g_25123; ({ const Value t36673[] = {Value(0.375), ({ const Value t36674[] = {q2_25121, Value((1.0 - num(melt_25067)))}; call(G.css2_2578, undefined, t36674, uint32_t(2)); })}; invoke(t36672, NM(45), SITE(23475), t36673, uint32_t(2)); }); });
(void)({ const Value t36675 = g_25123; ({ const Value t36676[] = {Value(1.0), ({ const Value t36677[] = {q2_25121}; call(G.css2_2578, undefined, t36677, uint32_t(1)); })}; invoke(t36675, NM(45), SITE(23476), t36676, uint32_t(2)); }); });
(void)({ const Value t36678 = g_25123; set(c2_22179->v, NM(27), t36678, SITE(23477)); t36678; });
}
} else {
(void)({ Value t36684 = c2_22179->v; ({ const Value t36683 = ((less(z_25055, Value(400.0), 1) && (f2610(z_25055, airy2_22278, L5_22237, st6_22182, here3_22207) > 0.04)) ? f2332(z_25055, undefined, undefined, undefined, ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207) : (less(get(L5_22237->v, NM(879), SITE(23479)), Value(0.002), 1) ? f2332(z_25055, (truthy(({ const Value t36681 = hill2_22272; !truthy(t36681) ? t36681 : ({ const bool t36680 = less(z_25055, Value(3000.0), 1); t36680 ? Value(t36680) : ({ const Value t36679 = get(element(RG_22193->v, ra_22232->v), NM(1501), SITE(23478)); !truthy(t36679) ? t36679 : Value(less(z_25055, Value(800.0), 1)); }); }); })) ? hill2_22272 : ground9_22273->v), Value(true), undefined, ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207) : ({ const Value t36682[] = {col_25059}; call(G.css2_2578, undefined, t36682, uint32_t(1)); }))); set(t36684, NM(27), t36683, SITE(23480)); t36683; }); });
}
(void)({ const Value t36685 = c2_22179->v; invoke(t36685, NM(204), SITE(23481), nullptr, uint32_t(0)); });
if (truthy(({ const bool t36689 = (less(z_25055, Value(1500.0), 0) && !truthy(get(get(world_22181, NM(104), SITE(23482)), NM(1079), SITE(23483)))); !t36689 ? Value(t36689) : ({ Value t36687; t36687 = ({ const Value t36688 = get(land3_22197->v, NM(1503), SITE(23484)); if (t36688.none()) goto L36686; lengthOf(t36688, SITE(23485)); }); L36686: t36687; }); }))) {
(void)f2315(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x02_25066, Y_22347->v, world_22181, land3_22197, FRONT5_22329, f3_22200, tone3_22280, frost_22270, L5_22237, c2_22179, SP_22282, dz_22192, PX_22215, PY_22216, box11_22180, right3_22214, sunD_22220, bot_22213, ground9_22273, rock3_22274, snowy7_22269, white2_22231, carX_22210, s2_22202, yh_22212, H0_22209, airy2_22278, st6_22182, here3_22207);
}
if ((capped_25063 && less(z_25055, Value(700.0), 1))) {
{
(void)({ const Value t36690 = c2_22179->v; invoke(t36690, NM(119), SITE(23486), nullptr, uint32_t(0)); });
(void)({ const Value t36691 = c2_22179->v; ({ const Value t36692[] = {x02_25066, element(Y_22347->v, 0.0)}; invoke(t36691, NM(326), SITE(23487), t36692, uint32_t(2)); }); });
{ double i_25124 = 1.0;
for (; (i_25124 < N8_25058); (i_25124 = (i_25124 + 1.0))) {
(void)({ const Value t36694 = c2_22179->v; ({ const Value t36695[] = {add(x02_25066, Value(({ double t36696 = i_25124; (t36696 * num(SP_22282->v)); }))), element(Y_22347->v, i_25124)}; invoke(t36694, NM(276), SITE(23488), t36695, uint32_t(2)); }); });
} }
{ double i_25125 = (N8_25058 - 1.0);
for (; (i_25125 >= 0.0); (i_25125 = (i_25125 - 1.0))) {
{
double j_25126 = (i0_25057 + i_25125); double ln_25127 = ({ double t36701 = f2591(Value((cap5_22230 + ({ double t36699 = (60.0 + ((12.0 * num(add(z_25055, dz_22192->v))) / num(f3_22200->v))); (t36699 * num(({ const Value t36698[] = {get(world_22181, NM(516), SITE(23489)), add(Value(730.0), n3_25054->v), Value((j_25126 / 9.0))}; call(G.noise_269, undefined, t36698, uint32_t(3)); }))); }))), z_25055, yh_22212, H0_22209, f3_22200, dz_22192); (t36701 + ((13.0 * (num(({ const Value t36700[] = {get(world_22181, NM(516), SITE(23490)), Value(731.0), Value(j_25126), n3_25054->v}; call(G.hash_268, undefined, t36700, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_25126) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t36702 = c2_22179->v; ({ const Value t36703[] = {add(x02_25066, Value(({ double t36704 = i_25125; (t36704 * num(SP_22282->v)); }))), Value(({ Value t36705 = element(Y_22347->v, i_25125); Jmax(num(t36705), Jmin(ln_25127, num(element(B14_22348->v, i_25125)))); }))}; invoke(t36702, NM(276), SITE(23491), t36703, uint32_t(2)); }); });
}
} }
(void)({ Value t36711 = c2_22179->v; ({ const Value t36710 = ({ const Value t36706[] = {({ const Value t36707[] = {col_25059, ({ const Value t36708[] = {get(L5_22237->v, NM(49), SITE(23492)), G.WHITE10_2655, Value((0.25 + (0.5 * num(get(L5_22237->v, NM(502), SITE(23493))))))}; call(G.mixc3_2579, undefined, t36708, uint32_t(3)); }), Value(({ double t36709 = (0.26 + (0.34 * num(get(L5_22237->v, NM(502), SITE(23494))))); (t36709 * (1.0 - (f2609(z_25055, st6_22182, here3_22207) * 0.7))); }))}; call(G.mixc3_2579, undefined, t36707, uint32_t(3)); })}; call(G.css2_2578, undefined, t36706, uint32_t(1)); }); set(t36711, NM(27), t36710, SITE(23495)); t36710; }); });
(void)({ const Value t36712 = c2_22179->v; invoke(t36712, NM(204), SITE(23496), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36715 = ({ const bool t36714 = (less(z_25055, Value(200.0), 0) && less(z_25055, Value(60.0), 1)); !t36714 ? Value(t36714) : ({ Value t36713 = G.HEM_1489; element(t36713, get(get(world_22181, NM(104), SITE(23497)), NM(80), SITE(23498))); }); }); !truthy(t36715) ? t36715 : Value(!truthy(get(world_22181, NM(457), SITE(23499)))); }))) {
(void)f2347(z_25055, world_22181, land3_22197, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, c2_22179, PX_22215, PY_22216, tone3_22280, frost_22270, L5_22237, yh_22212, H0_22209, snowy7_22269, white2_22231, ground9_22273, airy2_22278, st6_22182, here3_22207);
}
{
Value F_2_25128 = ({ const Value t36716 = get(element(RG_22193->v, ra_22232->v), NM(138), SITE(23500)); truthy(t36716) ? t36716 : get(element(RG_22193->v, rb_22233->v), NM(138), SITE(23501)); });
if (truthy(({ const Value t36717 = F_2_25128; !truthy(t36717) ? t36717 : Value(less(z_25055, Value(((less(get(element(RG_22193->v, ra_22232->v), NM(1115), SITE(23502)), Value(0.9), 1) && less(get(element(RG_22193->v, rb_22233->v), NM(1115), SITE(23503)), Value(0.9), 1)) ? 200.0 : 460.0)), 1)); }))) {
(void)({ const Value t36718[] = {n3_25054->v, z_25055, Value(i0_25057), Value(N8_25058), x02_25066, (equal(Value(kindOf(element(F_2_25128, 2.0))), TX(505)) ? listed({element(F_2_25128, 0.0), element(F_2_25128, 1.0), f2603(element(F_2_25128, 2.0), doy_22226)}) : F_2_25128)}; call(forest_22370, undefined, t36718, uint32_t(6)); });
}
}
if (truthy(({ const Value t36720 = ({ const Value t36719 = get(element(RG_22193->v, ra_22232->v), NM(1504), SITE(23504)); truthy(t36719) ? t36719 : get(element(RG_22193->v, rb_22233->v), NM(1504), SITE(23505)); }); !truthy(t36720) ? t36720 : Value(less(z_25055, Value(700.0), 1)); }))) {
{
Value lim9_25129 = ({ const Value t36721 = get(element(RG_22193->v, ra_22232->v), NM(1504), SITE(23506)); truthy(t36721) ? t36721 : get(element(RG_22193->v, rb_22233->v), NM(1504), SITE(23507)); });
bool any2_25130 = false;
(void)({ const Value t36722 = c2_22179->v; invoke(t36722, NM(119), SITE(23508), nullptr, uint32_t(0)); });
(void)({ const Value t36723 = c2_22179->v; ({ const Value t36724[] = {x02_25066, element(Y_22347->v, 0.0)}; invoke(t36723, NM(326), SITE(23509), t36724, uint32_t(2)); }); });
{ double i_25131 = 1.0;
for (; (i_25131 < N8_25058); (i_25131 = (i_25131 + 1.0))) {
(void)({ const Value t36726 = c2_22179->v; ({ const Value t36727[] = {add(x02_25066, Value(({ double t36728 = i_25131; (t36728 * num(SP_22282->v)); }))), element(Y_22347->v, i_25131)}; invoke(t36726, NM(276), SITE(23510), t36727, uint32_t(2)); }); });
} }
{ double i_25132 = (N8_25058 - 1.0);
for (; (i_25132 >= 0.0); (i_25132 = (i_25132 - 1.0))) {
{
double j_25133 = (i0_25057 + i_25132); double y_25134 = f2591(({ Value t36732 = add(lim9_25129, Value((260.0 * num(({ const Value t36730[] = {get(world_22181, NM(516), SITE(23511)), add(Value(735.0), n3_25054->v), Value((j_25133 / 7.0))}; call(G.noise_269, undefined, t36730, uint32_t(3)); }))))); add(t36732, Value((60.0 * num(({ const Value t36731[] = {get(world_22181, NM(516), SITE(23512)), Value(736.0), Value(j_25133), n3_25054->v}; call(G.hash_268, undefined, t36731, uint32_t(4)); }))))); }), z_25055, yh_22212, H0_22209, f3_22200, dz_22192); double e_25135 = ({ Value t36733 = element(Y_22347->v, i_25132); Jmax(num(t36733), Jmin(y_25134, num(element(B14_22348->v, i_25132)))); });
if (less(Value(e_25135), add(element(Y_22347->v, i_25132), Value(1.0)), 1)) {
(void)(any2_25130 = true);
}
(void)({ const Value t36734 = c2_22179->v; ({ const Value t36735[] = {add(x02_25066, Value(({ double t36736 = i_25132; (t36736 * num(SP_22282->v)); }))), Value(e_25135)}; invoke(t36734, NM(276), SITE(23513), t36735, uint32_t(2)); }); });
}
} }
if (any2_25130) {
{
(void)({ Value t36741 = c2_22179->v; ({ const Value t36740 = ({ const Value t36737[] = {f2611(z_25055, ({ const Value t36738 = L5_22237->v; ({ const Value t36739[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t36738, NM(193), SITE(23514), t36739, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.8)}; call(G.css2_2578, undefined, t36737, uint32_t(2)); }); set(t36741, NM(27), t36740, SITE(23515)); t36740; }); });
(void)({ const Value t36742 = c2_22179->v; invoke(t36742, NM(204), SITE(23516), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_25055, Value(700.0), 1) && less(z_25055, Value(20000.0), 0))) {
{
Value k2_25136 = ({ const Value t36743[] = {f2595(TX(1099), RG_22193, ra_22232, rt_22234, rb_22233), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t36743, uint32_t(3)); });
if (less(k2_25136, Value(0.01), 1)) {
(void)f2353(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x02_25066, col_25059, k2_25136, c2_22179, Y_22347, SP_22282, B14_22348, world_22181, airy2_22278, L5_22237, st6_22182, here3_22207);
}
}
}
if (truthy(({ const Value t36747 = ({ const Value t36745 = ({ const double t36744 = wet7_25061; !truthy(t36744) ? Value(t36744) : Value(!truthy(rill_22261)); }); !truthy(t36745) ? t36745 : Value(less(z_25055, Value(7600.0), 0)); }); !truthy(t36747) ? t36747 : Value(!truthy(({ const Value t36746 = get(element(RG_22193->v, ra_22232->v), NM(90), SITE(23517)); truthy(t36746) ? t36746 : get(element(RG_22193->v, rb_22233->v), NM(90), SITE(23518)); }))); }))) {
(void)f2355(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x02_25066, B14_22348, Y_22347, RIM3_22351, RG_22193, ra_22232, rb_22233, world_22181, c2_22179, SP_22282, airy2_22278, time_22194, L5_22237, f3_22200, dz_22192, tone3_22280, rock3_22274, J4_22349, ground9_22273, st6_22182, here3_22207);
}
if ((less(z_25055, Value(1000.0), 0) && less(get(L5_22237->v, NM(502), SITE(23519)), Value(0.001), 1))) {
(void)f2341(num(n3_25054->v), z_25055, i0_25057, N8_25058, x02_25066, dx_25056, FARS2_22310, world_22181, f3_22200, Y_22347, land3_22197, RG_22193, PX_22215, box11_22180, right3_22214, seaNow_22305, rill_22261, PY_22216, c2_22179, frost_22270, L5_22237, dry6_22271, now5_22262, doy_22226, across4_22363, tone3_22280, carX_22210, s2_22202, dz_22192, yh_22212, H0_22209, bare6_22228, here3_22207, snowy7_22269, white2_22231, ground9_22273, w_22184, sunX_22221, airy2_22278, st6_22182);
}
if (((less(z_25055, Value(300.0), 0) && !truthy(get(get(world_22181, NM(104), SITE(23520)), NM(1079), SITE(23521)))) && !truthy(inTunnel_22297->v))) {
(void)({ Value t36751 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t36752 = n3_25054->v; Value t36753 = ({ const Value t36749 = ({ Value t36748 = G.Z3_2648; element(t36748, add(n3_25054->v, Value(1.0))); }); !t36749.none() ? t36749 : add(FARS2_22310->v, Value(1.2)); }); f2113(t36751, num(t36752), z_25055, t36753, ({ Value t36750 = CLOD2_22286; if (!truthy(t36750)) { t36750 = f2333(RG_22193, rt_22234, ra_22232, rb_22233, world_22181, frost_22270, L5_22237, dry6_22271, now5_22262, bare6_22228, carX_22210, rill_22261, ground9_22273, rock3_22274, here3_22207, autumn2_22227, doy_22226, snowy7_22269, white2_22231); CLOD2_22286 = t36750; } t36750; })); });
}
if ((((less(white2_22231->v, Value(0.6), 1) && less(z_25055, Value(500.0), 0)) && less(z_25055, Value(60.0), 1)) && less(get(L5_22237->v, NM(502), SITE(23522)), Value(0.1), 1))) {
(void)f2334(num(n3_25054->v), z_25055, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, c2_22179, world_22181, PY_22216, land3_22197, PX_22215, L5_22237, white2_22231, yh_22212, H0_22209);
}
if (truthy(get(get(world_22181, NM(104), SITE(23523)), NM(159), SITE(23524)))) {
{
if ((under13_25064 > 0.0)) {
{
double hi_25137 = (-1000000000.0);
double j0_25138 = Jround((num(s2_22202->v) / dx_25056));
{ double q2_25140 = (-140.0);
for (; (q2_25140 <= 140.0); (q2_25140 = (q2_25140 + 1.0))) {
(void)(hi_25137 = ({ double t36758 = hi_25137; Jmax(t36758, num(({ Value t36757 = get(R6_25060, NM(140), SITE(23525)); element(t36757, ({ const Value t36755 = land3_22197->v; ({ const Value t36756[] = {n3_25054->v, f3_22200->v, Value((j0_25138 + q2_25140))}; invoke(t36755, NM(1502), SITE(23526), t36756, uint32_t(3)); }); })); }))); }));
} }
double top3_25139 = ({ double t36759 = f2591(Value(hi_25137), z_25055, yh_22212, H0_22209, f3_22200, dz_22192); Jmin(t36759, f2591(rill_22261, z_25055, yh_22212, H0_22209, f3_22200, dz_22192)); });
(void)({ const Value t36760 = c2_22179->v; invoke(t36760, NM(35), SITE(23527), nullptr, uint32_t(0)); });
(void)({ const Value t36761 = c2_22179->v; invoke(t36761, NM(119), SITE(23528), nullptr, uint32_t(0)); });
(void)({ const Value t36762 = c2_22179->v; ({ const Value t36763[] = {get(box11_22180, NM(7), SITE(23529)), Value(top3_25139), w_22184->v, Value((num(add(bot_22213->v, Value(2.0))) - top3_25139))}; invoke(t36762, NM(120), SITE(23530), t36763, uint32_t(4)); }); });
(void)({ const Value t36764 = c2_22179->v; invoke(t36764, NM(121), SITE(23531), nullptr, uint32_t(0)); });
(void)({ const Value t36765 = c2_22179->v; const Value t36767 = get(t36765, NM(30), SITE(23532)); const double t36768 = (num(t36767) * (1.0 - under13_25064)); set(t36765, NM(30), Value(t36768), SITE(23533)); t36768; });
}
}
(void)({ const Value t36769 = get(world_22181, NM(104), SITE(23534)); ({ const Value t36770[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), n3_25054->v, z_25055, Value(i0_25057), Value(N8_25058), x02_25066, Value(dx_25056), SP_22282->v, Y_22347->v}; invoke(t36769, NM(159), SITE(23535), t36770, uint32_t(9)); }); });
if ((under13_25064 > 0.0)) {
(void)({ const Value t36771 = c2_22179->v; invoke(t36771, NM(40), SITE(23536), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t36772 = c2_22179->v; invoke(t36772, NM(119), SITE(23537), nullptr, uint32_t(0)); });
bool pen7_25068 = false;
{ double i_25141 = 0.0;
for (; (i_25141 < N8_25058); (i_25141 = (i_25141 + 1.0))) {
{
if ((({ Value t36774 = element(Y_22347->v, i_25141); less(t36774, Value((num(element(B14_22348->v, i_25141)) - 0.3)), 0); }) && (less(z_25055, Value(500.0), 1) || less(({ const Value t36775[] = {get(world_22181, NM(516), SITE(23538)), add(Value(740.0), n3_25054->v), Value(((i0_25057 + i_25141) / 16.0))}; call(G.noise_269, undefined, t36775, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_25068) {
(void)({ const Value t36776 = c2_22179->v; ({ const Value t36777[] = {add(x02_25066, Value(({ double t36778 = i_25141; (t36778 * num(SP_22282->v)); }))), element(Y_22347->v, i_25141)}; invoke(t36776, NM(276), SITE(23539), t36777, uint32_t(2)); }); });
} else {
(void)({ const Value t36779 = c2_22179->v; ({ const Value t36780[] = {add(x02_25066, Value(({ double t36781 = i_25141; (t36781 * num(SP_22282->v)); }))), element(Y_22347->v, i_25141)}; invoke(t36779, NM(326), SITE(23540), t36780, uint32_t(2)); }); });
}
(void)(pen7_25068 = true);
}
} else {
(void)(pen7_25068 = false);
}
}
} }
(void)({ Value t36789 = c2_22179->v; ({ const Value t36788 = ({ Value t36786 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t36787 = ({ const Value t36782[] = {line10_22276->v, get(L5_22237->v, NM(506), SITE(23541)), Value((f2609(z_25055, st6_22182, here3_22207) * 0.8))}; call(G.mixc3_2579, undefined, t36782, uint32_t(3)); }); f2274(t36786, t36787, ({ const Value t36783[] = {Value(({ double t36785 = (less(z_25055, Value(100.0), 0) ? 0.14 : 0.2); (t36785 * (1.0 - num(({ const Value t36784[] = {z_25055, Value(260.0), Value(1500.0)}; call(G.ease_267, undefined, t36784, uint32_t(3)); })))); })), Value(0.5), get(L5_22237->v, NM(68), SITE(23542))}; call(G.mix3_265, undefined, t36783, uint32_t(3)); })); }); set(t36789, NM(289), t36788, SITE(23543)); t36788; }); });
(void)({ Value t36791 = c2_22179->v; ({ const double t36790 = (less(z_25055, Value(300.0), 0) ? 0.8 : 0.9); set(t36791, NM(290), Value(t36790), SITE(23544)); t36790; }); });
(void)({ const Value t36792 = c2_22179->v; invoke(t36792, NM(291), SITE(23545), nullptr, uint32_t(0)); });
if (less(gone2_22354, Value(0.0), 1)) {
(void)({ const double t36793 = 1.0; set(c2_22179->v, NM(30), Value(t36793), SITE(23546)); t36793; });
}
if (((rowsOnly_22298 && less(z_25055, Value(9000.0), 1)) && !truthy(get(get(world_22181, NM(104), SITE(23547)), NM(1079), SITE(23548))))) {
{
(void)({ const Value t36794 = c2_22179->v; invoke(t36794, NM(35), SITE(23549), nullptr, uint32_t(0)); });
(void)({ const Value t36795 = c2_22179->v; invoke(t36795, NM(119), SITE(23550), nullptr, uint32_t(0)); });
(void)({ const Value t36796 = c2_22179->v; ({ const Value t36797[] = {x02_25066, element(Y_22347->v, 0.0)}; invoke(t36796, NM(326), SITE(23551), t36797, uint32_t(2)); }); });
{ double i_25143 = 1.0;
for (; (i_25143 < N8_25058); (i_25143 = (i_25143 + 1.0))) {
(void)({ const Value t36799 = c2_22179->v; ({ const Value t36800[] = {add(x02_25066, Value(({ double t36801 = i_25143; (t36801 * num(SP_22282->v)); }))), element(Y_22347->v, i_25143)}; invoke(t36799, NM(276), SITE(23552), t36800, uint32_t(2)); }); });
} }
(void)({ const Value t36802 = c2_22179->v; ({ const Value t36803[] = {add(x02_25066, Value((N8_25058 * num(SP_22282->v)))), add(bot_22213->v, Value(2.0))}; invoke(t36802, NM(276), SITE(23553), t36803, uint32_t(2)); }); });
(void)({ const Value t36804 = c2_22179->v; ({ const Value t36805[] = {x02_25066, add(bot_22213->v, Value(2.0))}; invoke(t36804, NM(276), SITE(23554), t36805, uint32_t(2)); }); });
(void)({ const Value t36806 = c2_22179->v; invoke(t36806, NM(277), SITE(23555), nullptr, uint32_t(0)); });
(void)({ const Value t36807 = c2_22179->v; invoke(t36807, NM(121), SITE(23556), nullptr, uint32_t(0)); });
Value g_25142 = ({ const Value t36808 = c2_22179->v; ({ const Value t36809[] = {Value(0.0), Value((num(yh_22212->v) - (0.05 * num(f3_22200->v)))), Value(0.0), yh_22212->v}; invoke(t36808, NM(301), SITE(23557), t36809, uint32_t(4)); }); });
for (Walk t36810(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t36810.next();) { const Value t36811 = listOf(t36810.now()); Value u_25144 = element(t36811, 0.0); Value a2_25145 = element(t36811, 1.0);
(void)({ const Value t36812 = g_25142; ({ const Value t36813[] = {u_25144, ({ const Value t36814[] = {get(L5_22237->v, NM(57), SITE(23558)), a2_25145}; call(G.css2_2578, undefined, t36814, uint32_t(2)); })}; invoke(t36812, NM(45), SITE(23559), t36813, uint32_t(2)); }); });
}
(void)({ const Value t36815 = g_25142; set(c2_22179->v, NM(27), t36815, SITE(23560)); t36815; });
(void)({ const Value t36816 = c2_22179->v; ({ const Value t36817[] = {get(box11_22180, NM(7), SITE(23561)), Value((num(yh_22212->v) - (0.05 * num(f3_22200->v)))), w_22184->v, Value(({ double t36818 = (num(add(bot_22213->v, Value(2.0))) - num(yh_22212->v)); (t36818 + (0.05 * num(f3_22200->v))); }))}; invoke(t36816, NM(46), SITE(23562), t36817, uint32_t(4)); }); });
(void)({ const Value t36819 = c2_22179->v; invoke(t36819, NM(40), SITE(23563), nullptr, uint32_t(0)); });
}
}
if (((less(z_25055, Value(150.0), 2) && less(z_25055, Value(60.0), 1)) && !truthy(inTunnel_22297->v))) {
(void)({ Value t36821 = ({ Value t36820 = G.Z3_2648; element(t36820, add(n3_25054->v, Value(1.0))); }); Value t36822 = Value(function(w2676, "", 1, {Value(reinterpret_cast<uint64_t>(land3_22197), 0), z_25055}, 2)); f2339(z_25055, t36821, t36822, Value(function(w2677, "", 1, {z_25055, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(n3_25054), 0), world_22181}, 2)), near14_22331, box11_22180, right3_22214, c2_22179, tone3_22280, line10_22276, L5_22237, airy2_22278, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, frost_22270, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207); });
}
if (truthy(({ const Value t36824 = ({ const Value t36823 = get(element(RG_22193->v, ra_22232->v), NM(719), SITE(23564)); !truthy(t36823) ? t36823 : Value(less(z_25055, Value(1000.0), 1)); }); !truthy(t36824) ? t36824 : Value(less(z_25055, Value(4000.0), 0)); }))) {
(void)f2360(num(n3_25054->v), z_25055, N8_25058, x02_25066, here3_22207, sunEl_22219, L5_22237, c2_22179, s2_22202, world_22181, PX_22215, SP_22282, Y_22347, time_22194, yh_22212, carX_22210, f3_22200, dz_22192);
}
if ((less(n3_25054->v, Value(3.0), 3) && less(n3_25054->v, Value(8.0), 0))) {
(void)f2377(num(n3_25054->v), z_25055, dx_25056, i0_25057, N8_25058, x02_25066, f3_22200, dz_22192, world_22181, land3_22197, B14_22348, Y_22347, PY_22216, water5_22296, seaAt_22293, rill_22261, win3_22259, airy2_22278, PX_22215, keep4_22291, c2_22179, tone3_22280, L5_22237, white2_22231, line10_22276, yh_22212, H0_22209, st6_22182, here3_22207, carX_22210, s2_22202, STILL2_22289, still_2_22290, box11_22180, ground9_22273, RG_22193, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
if ((less(n3_25054->v, Value(4.0), 3) && less(n3_25054->v, Value(11.0), 2))) {
(void)f2362(n3_25054->v, Y_22347->v, x02_25066, N8_25058, MISSING, SP_22282, world_22181, land3_22197, PX_22215, PY_22216, box11_22180, right3_22214, water5_22296, seaAt_22293, f3_22200, dz_22192, WX_22238, s2_22202, carX_22210, FRONT5_22329, c2_22179, tone3_22280, frost_22270, L5_22237, yh_22212, H0_22209, snowy7_22269, white2_22231, ground9_22273, RG_22193, airy2_22278, st6_22182, here3_22207);
}
(void)({ Value t36825 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); Value t36826 = n3_25054->v; f2266(t36825, num(t36826), z_25055, (num(dew_22283->v) * (1.0 - (wet7_25061 / N8_25058))), Y_22347->v, N8_25058); });
if (equal(z_25055, Value(260.0))) {
(void)f2330(1.0, inTunnel_22297, L5_22237, w_22184, yh_22212, here3_22207, sunX_22221, box11_22180, c2_22179, bot_22213);
}
if (equal(z_25055, Value(68.0))) {
(void)({ Value t36834 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2268(t36834, ({ double t36833 = ({ double t36832 = ({ double t36829 = (1.0 - (0.6 * num(f2595(TX(486), RG_22193, ra_22232, rt_22234, rb_22233)))); (t36829 * num(({ const Value t36827[] = {Value(((1.5 * num(({ const Value t36828[] = {get(element(RG_22193->v, ra_22232->v), NM(475), SITE(23565)), get(element(RG_22193->v, rb_22233->v), NM(475), SITE(23566)), rt_22234->v}; call(G.mix3_265, undefined, t36828, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_264, undefined, t36827, uint32_t(1)); }))); }); (t36832 * (1.0 - num(({ const Value t36830[] = {({ const Value t36831 = get(here3_22207->v, NM(564), SITE(23567)); truthy(t36831) ? t36831 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t36830, uint32_t(3)); })))); }); (t36833 * (1.0 - num(f2595(TX(1802), RG_22193, ra_22232, rt_22234, rb_22233)))); })); });
}
(void)({ Value t36835 = n3_25054->v; f2666(num(t36835), z_25055, x02_25066, N8_25058, false, Value(function(w2678, "", 0, {world_22181, Value(reinterpret_cast<uint64_t>(n3_25054), 0), z_25055, Value(i0_25057), Value(N8_25058), x02_25066, Value(dx_25056), Value(reinterpret_cast<uint64_t>(SP_22282), 0), Value(reinterpret_cast<uint64_t>(Y_22347), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2)), c2_22179, Y_22347, SP_22282, bot_22213, ROW8_22242, st6_22182, trees4_22389, world_22181, RG_22193, ra_22232, rb_22233, fronts14_22383, f3_22200, dz_22192, s2_22202, carX_22210, box11_22180, right3_22214, smear_22281, WX_22238, land3_22197, blocked_22337, PX_22215, PY_22216, bare6_22228, GOLDS_22266, L5_22237, SUN2_22239, SOFT11_22240, onGround_22243, seaNow_22305, CASTS_22241, LEAFS2_22265, doy_22226, autumn2_22227, tone3_22280, frost_22270, ground9_22273, mo_22186, airy2_22278, sunD_22220, white2_22231, line10_22276, yh_22212, H0_22209, tunnels_22333, stations_22334, here3_22207, snowy7_22269, behind6_22222, sunX_22221, w_22184, keep4_22291, big4_22284, turn8_22196, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, X0_22315, X1_22316, pale2_22275, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, sunEl_22219, snow2_22229, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, FARS2_22310, motor_22311, across4_22363, dry6_22271, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
} }
}
if (((rowsOnly_22298 && !truthy(get(get(world_22181, NM(104), SITE(23568)), NM(870), SITE(23569)))) && !truthy(get(get(world_22181, NM(104), SITE(23570)), NM(1079), SITE(23571))))) {
{
Value g_25148 = ({ const Value t36836 = c2_22179->v; ({ const Value t36837[] = {Value(0.0), add(yh_22212->v, Value((0.004 * num(f3_22200->v)))), Value(0.0), add(yh_22212->v, Value((0.02 * num(f3_22200->v))))}; invoke(t36836, NM(301), SITE(23572), t36837, uint32_t(4)); }); }); Value q2_25149 = ({ const Value t36838[] = {f2611(Value(7500.0), undefined, ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(57), SITE(23573)), Value(0.35)}; call(G.mixc3_2579, undefined, t36838, uint32_t(3)); });
(void)({ const Value t36839 = g_25148; ({ const Value t36840[] = {Value(0.0), ({ const Value t36841[] = {q2_25149, Value(0.0)}; call(G.css2_2578, undefined, t36841, uint32_t(2)); })}; invoke(t36839, NM(45), SITE(23574), t36840, uint32_t(2)); }); });
(void)({ const Value t36842 = g_25148; ({ const Value t36843[] = {Value(1.0), ({ const Value t36844[] = {q2_25149}; call(G.css2_2578, undefined, t36844, uint32_t(1)); })}; invoke(t36842, NM(45), SITE(23575), t36843, uint32_t(2)); }); });
(void)({ const Value t36845 = g_25148; set(c2_22179->v, NM(27), t36845, SITE(23576)); t36845; });
(void)({ const Value t36846 = c2_22179->v; ({ const Value t36847[] = {get(box11_22180, NM(7), SITE(23577)), add(yh_22212->v, Value((0.004 * num(f3_22200->v)))), w_22184->v, Value((num(add(bot_22213->v, Value(2.0))) - num(yh_22212->v)))}; invoke(t36846, NM(46), SITE(23578), t36847, uint32_t(4)); }); });
}
}
if (rowsOnly_22298) {
{
(void)f463();
(void)({ const Value t36848 = c2_22179->v; invoke(t36848, NM(40), SITE(23579), nullptr, uint32_t(0)); });
return made(SHAPE(434), {L5_22237->v, here3_22207->v, view10_22217->v, f3_22200->v, yh_22212->v});
}
}
(void)f2330(0.3, inTunnel_22297, L5_22237, w_22184, yh_22212, here3_22207, sunX_22221, box11_22180, c2_22179, bot_22213);
if (truthy(({ const Value t36849 = get(element(RG_22193->v, ra_22232->v), NM(462), SITE(23580)); truthy(t36849) ? t36849 : get(element(RG_22193->v, rb_22233->v), NM(462), SITE(23581)); }))) {
(void)f2382(near14_22331, X1_22316, X0_22315, FARS2_22310, world_22181, dX_22314, M7_22317, P15_22318, along4_22411, frost_22270, L5_22237, c2_22179, PX_22215, PY_22216, smear_22281, line10_22276, box11_22180, right3_22214, tone3_22280, airy2_22278, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207);
}
while (({ double t36850 = nx_22346; less(Value(t36850), lengthOf(things21_22345, SITE(23582)), 0); })) {
(void)f2302(element(things21_22345, ({ const double t36851 = nx_22346; nx_22346 = (t36851 + 1.0); t36851; })), f3_22200, dz_22192, PX_22215, PY_22216, world_22181, airy2_22278, tone3_22280, L5_22237, MATS_22267, line__22277, win3_22259, c2_22179, time_22194, bot_22213, big4_22284, here3_22207, land3_22197, turn8_22196, box11_22180, right3_22214, hour_22255, k_22199, rests_22183, carX_22210, s2_22202, st6_22182, yh_22212, H0_22209, ground9_22273, gone__22195, keep4_22291, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, X0_22315, X1_22316, line10_22276, pale2_22275, white2_22231, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, frost_22270, dry6_22271, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287, SOFT11_22240, LEAFS2_22265, WX_22238, note2_22285, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}

if (equal(get(st6_22182, NM(382), SITE(23583)), TX(1971))) {
{
(void)f463();
(void)({ const Value t36852 = c2_22179->v; invoke(t36852, NM(40), SITE(23584), nullptr, uint32_t(0)); });
return made(SHAPE(439), {L5_22237->v, here3_22207->v, view10_22217->v, f3_22200->v, yh_22212->v, f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)});
}
}
Value asphalt_22413 = f2336(frost_22270, L5_22237, snowy7_22269, white2_22231); Value edge8_22415 = Value(function(w2680, "edge8", 1, {Value(M7_22317), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)); Value back6_22416 = Value(function(w2681, "back6", 1, {Value(M7_22317), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2));
Value solid__22417 = Value(array());
{
Value l_25162 = null;

{ double i_25165 = 0.0;
for (; (i_25165 <= M7_22317); (i_25165 = (i_25165 + 1.0))) {
if (f2682(i_25165, P15_22318, V5_22319)) {
{
if (!truthy(l_25162)) {
(void)({ const Value t36854 = solid__22417; ({ const Value t36855[] = {(l_25162 = Value(array()))}; invoke(t36854, NM(2), SITE(23585), t36855, uint32_t(1)); }); });
}
(void)({ const Value t36856 = l_25162; ({ const Value t36857[] = {Value(i_25165)}; invoke(t36856, NM(2), SITE(23586), t36857, uint32_t(1)); }); });
}
} else {
(void)(l_25162 = null);
}
} }
}
if (!truthy(inTunnel_22297->v)) {
for (Walk t36858(solid__22417); t36858.next();) { Value l_25166 = t36858.now();
{

(void)({ const Value t36859 = c2_22179->v; invoke(t36859, NM(119), SITE(23587), nullptr, uint32_t(0)); });
(void)({ const Value t36860 = l_25166; ({ const Value t36861[] = {Value(function(w2685, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), A3_22320, Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), world_22181, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, V5_22319, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t36860, NM(21), SITE(23588), t36861, uint32_t(1)); }); });
{ double k2_25176 = (num(lengthOf(l_25166, SITE(23589))) - 1.0);
for (; (k2_25176 >= 0.0); (k2_25176 = (k2_25176 - 1.0))) {
(void)({ const Value t36863 = c2_22179->v; ({ Arr* t36864 = array(1); spread(t36864, f2684(element(l_25166, k2_25176), V5_22319, N__22321, A3_22320, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); const Value t36864r = invoke(t36863, NM(276), SITE(23590), t36864->a, uint32_t(t36864->n)); keep(t36864); t36864r; }); });
} }
(void)({ const Value t36865 = c2_22179->v; invoke(t36865, NM(277), SITE(23591), nullptr, uint32_t(0)); });
(void)({ Value t36868 = c2_22179->v; ({ const Value t36867 = (less(get(L5_22237->v, NM(879), SITE(23592)), Value(0.002), 1) ? f2332(Value(53.0), ground9_22273->v, Value(true), undefined, ground9_22273, c2_22179, box11_22180, right3_22214, L5_22237, w_22184, sunX_22221, airy2_22278, st6_22182, here3_22207) : ({ const Value t36866[] = {ground9_22273->v}; call(G.css2_2578, undefined, t36866, uint32_t(1)); })); set(t36868, NM(27), t36867, SITE(23593)); t36867; }); });
(void)({ const Value t36869 = c2_22179->v; invoke(t36869, NM(204), SITE(23594), nullptr, uint32_t(0)); });
if (truthy(seaNow_22305->v)) {
{
(void)({ const Value t36870 = c2_22179->v; invoke(t36870, NM(119), SITE(23595), nullptr, uint32_t(0)); });
(void)({ const Value t36871 = l_25166; ({ const Value t36872[] = {Value(function(w2686, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), A3_22320, Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), world_22181, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, V5_22319, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t36871, NM(21), SITE(23596), t36872, uint32_t(1)); }); });
(void)({ Value t36876 = c2_22179->v; ({ const Value t36875 = ({ const Value t36873[] = {({ const Value t36874[] = {ground9_22273->v, G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t36874, uint32_t(3)); }), Value(0.45)}; call(G.css2_2578, undefined, t36873, uint32_t(2)); }); set(t36876, NM(289), t36875, SITE(23597)); t36875; }); });
(void)({ const double t36877 = 0.9; set(c2_22179->v, NM(290), Value(t36877), SITE(23598)); t36877; });
(void)({ const Value t36878 = c2_22179->v; invoke(t36878, NM(291), SITE(23599), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t36879(cuts2_22339); t36879.next();) { Value q2_25179 = t36879.now();
(void)f2477(q2_25179, f3_22200, dz_22192, X0_22315, X1_22316, along4_22411, smear_22281, L5_22237, world_22181, RG_22193, frost_22270, PX_22215, PY_22216, c2_22179, LEAFS2_22265, ground9_22273, box11_22180, h4_22185, line10_22276, white2_22231, snowy7_22269, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, inTunnel_22297, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, pale2_22275, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, dry6_22271, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287);
}
if (!truthy(inTunnel_22297->v)) {
(void)({ Value t36881; t36881 = ({ const Value t36882 = mo_22186->v; if (t36882.none()) goto L36880; ({ const Value t36883[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t36882, NM(1081), SITE(23600), t36883, uint32_t(1)); }); }); L36880: t36881; });
}
for (Walk t36884(tunnels_22333->v); t36884.next();) { Value t_25180 = t36884.now();
if (truthy(get(t_25180, NM(102), SITE(23601)))) {
{
if (!truthy(({ const Value t36885 = get(world_22181, NM(104), SITE(23602)); ({ const Value t36886[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), t_25180}; invoke(t36885, NM(137), SITE(23603), t36886, uint32_t(2)); }); }))) {
(void)f2514(t_25180, world_22181, X0_22315, X1_22316, L5_22237, c2_22179, PX_22215, bot_22213, ground9_22273, PY_22216, s2_22202, pale2_22275, v_22189, smear_22281, k_22199, carX_22210, f3_22200, dz_22192, yh_22212, H0_22209, now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226);
}
(void)({ const Value t36887 = get(world_22181, NM(104), SITE(23604)); ({ const Value t36888[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), t_25180}; invoke(t36887, NM(1505), SITE(23605), t36888, uint32_t(2)); }); });
}
} else {
{
(void)f2641(Value(true), L5_22237, c2_22179, st6_22182, w_22184);
(void)f2514(t_25180, world_22181, X0_22315, X1_22316, L5_22237, c2_22179, PX_22215, bot_22213, ground9_22273, PY_22216, s2_22202, pale2_22275, v_22189, smear_22281, k_22199, carX_22210, f3_22200, dz_22192, yh_22212, H0_22209, now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226);
(void)f2641(inTunnel_22297->v, L5_22237, c2_22179, st6_22182, w_22184);
}
}
}
for (Walk t36889(near14_22331->v); t36889.next();) { Value g_25181 = t36889.now();
if (((equal(get(g_25181, NM(83), SITE(23606)), TX(62)) && less(Value((num(get(g_25181, NM(103), SITE(23607))) - 260.0)), X1_22316->v, 0)) && less(add(get(g_25181, NM(101), SITE(23608)), Value(260.0)), X0_22315->v, 1))) {
(void)({ Value t36891; t36891 = ({ const Value t36892 = get(world_22181, NM(104), SITE(23609)); const Value t36893 = get(t36892, NM(1506), SITE(23610)); if (t36893.none()) goto L36890; ({ const Value t36894[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), g_25181, Value(false)}; call(t36893, t36892, t36894, uint32_t(3)); }); }); L36890: t36891; });
}
}
(void)({ Value t36896; t36896 = ({ const Value t36897 = get(world_22181, NM(104), SITE(23611)); const Value t36898 = get(t36897, NM(1507), SITE(23612)); if (t36898.none()) goto L36895; ({ const Value t36899[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; call(t36898, t36897, t36899, uint32_t(1)); }); }); L36895: t36896; });
for (Walk t36900(small11_22343); t36900.next();) { Value q2_25182 = t36900.now();
if (truthy(({ const bool t36903 = !truthy(get(q2_25182, NM(1508), SITE(23613))); !t36903 ? Value(t36903) : ({ const bool t36902 = less(get(q2_25182, NM(522), SITE(23614)), Value(45.0), 2); t36902 ? Value(t36902) : ({ const Value t36901 = motor_22311->v; !truthy(t36901) ? t36901 : Value(less(get(q2_25182, NM(522), SITE(23615)), Value(56.0), 0)); }); }); }))) {
(void)f2455(q2_25182, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
for (Walk t36904(stations_22334->v); t36904.next();) { Value i_25183 = t36904.now();
if ((less(({ Value t36905 = get(i_25183, NM(103), SITE(23616)); add(t36905, get(G.STOP_1423, NM(123), SITE(23617))); }), X0_22315->v, 1) && less(Value(({ Value t36906 = get(i_25183, NM(103), SITE(23618)); (num(t36906) - num(get(G.STOP_1423, NM(123), SITE(23619)))); })), X1_22316->v, 0))) {
(void)({ const bool t36907 = true; set(i_25183, NM(504), Value(t36907), SITE(23620)); t36907; });
} else {
(void)({ const bool t36908 = false; set(i_25183, NM(504), Value(t36908), SITE(23621)); t36908; });
}
}
(void)({ const Value t36909 = c2_22179->v; invoke(t36909, NM(119), SITE(23622), nullptr, uint32_t(0)); });
{
double zb_25184 = (Jmax(3.0, ({ double t36910 = (num(eye5_22208->v) * num(f3_22200->v)); (t36910 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); })) - num(dz_22192->v));
for (Walk t36911(solid__22417); t36911.next();) { Value l_25185 = t36911.now();
{
(void)({ const Value t36912 = l_25185; ({ const Value t36913[] = {Value(function(w2687, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), N__22321, Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, V5_22319, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t36912, NM(21), SITE(23623), t36913, uint32_t(1)); }); });
Value a2_25186 = element(l_25185, 0.0); Value b_25187 = element(l_25185, (num(lengthOf(l_25185, SITE(23624))) - 1.0));
(void)({ const Value t36914 = c2_22179->v; ({ const Value t36915[] = {(equal(b_25187, Value(M7_22317)) ? add(right3_22214->v, Value(20.0)) : f2590(add(X0_22315->v, Value((num(b_25187) * dX_22314))), Value(zb_25184), carX_22210, s2_22202, f3_22200, dz_22192)), add(bot_22213->v, Value(2.0))}; invoke(t36914, NM(276), SITE(23625), t36915, uint32_t(2)); }); });
(void)({ const Value t36916 = c2_22179->v; ({ const Value t36917[] = {(truthy(a2_25186) ? f2590(add(X0_22315->v, Value((num(a2_25186) * dX_22314))), Value(zb_25184), carX_22210, s2_22202, f3_22200, dz_22192) : Value((num(get(box11_22180, NM(7), SITE(23626))) - 20.0))), add(bot_22213->v, Value(2.0))}; invoke(t36916, NM(276), SITE(23627), t36917, uint32_t(2)); }); });
(void)({ const Value t36918 = c2_22179->v; invoke(t36918, NM(277), SITE(23628), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t36924 = c2_22179->v; ({ const Value t36923 = ({ const Value t36919[] = {(truthy(inTunnel_22297->v) ? ({ const Value t36920[] = {({ const Value t36921 = L5_22237->v; ({ const Value t36922[] = {f2604(TX(1969), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226)}; invoke(t36921, NM(193), SITE(23629), t36922, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t36920, uint32_t(3)); }) : ground9_22273->v)}; call(G.css2_2578, undefined, t36919, uint32_t(1)); }); set(t36924, NM(27), t36923, SITE(23630)); t36923; }); });
(void)({ const Value t36925 = c2_22179->v; invoke(t36925, NM(204), SITE(23631), nullptr, uint32_t(0)); });
if ((less(get(L5_22237->v, NM(879), SITE(23632)), Value(0.02), 1) && !truthy(inTunnel_22297->v))) {
{
(void)({ Value t36928 = c2_22179->v; ({ const Value t36927 = ({ double t36926 = (0.15 - (0.01 * num(white2_22231->v))); f2331(t36926, (0.13 - (0.05 * num(white2_22231->v))), c2_22179, box11_22180, right3_22214, w_22184, sunX_22221, L5_22237); }); set(t36928, NM(27), t36927, SITE(23633)); t36927; }); });
(void)({ const Value t36929 = c2_22179->v; invoke(t36929, NM(204), SITE(23634), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t36934 = ({ const Value t36933 = ({ Value t36931; t36931 = ({ const Value t36932 = get(land3_22197->v, NM(1503), SITE(23635)); if (t36932.none()) goto L36930; lengthOf(t36932, SITE(23636)); }); L36930: t36931; }); !truthy(t36933) ? t36933 : Value(!truthy(get(get(world_22181, NM(104), SITE(23637)), NM(1079), SITE(23638)))); }); !truthy(t36934) ? t36934 : Value(!truthy(inTunnel_22297->v)); }))) {
{
(void)f2304(world_22181, P15_22318, V5_22319, M7_22317, dX_22314, sunD_22220, FRONT5_22329, eye5_22208, f3_22200, bot_22213, yh_22212, dz_22192, X0_22315, PX_22215, PY_22216, ground9_22273, c2_22179, rock3_22274, carX_22210, s2_22202, H0_22209);
if (!truthy(seaNow_22305->v)) {
{
Value Y__25192 = ({ const Value t36936 = G.drawRoad_7658; Value t36935 = get(t36936, NM(1509), SITE(23639)); if (!truthy(t36935)) { t36935 = ({ const Value t36937[] = {Value(400.0)}; construct(global(NM(205), SITE(23641)), t36937, uint32_t(1)); }); set(t36936, NM(1509), t36935, SITE(23640)); } t36935; });
{ double i_25193 = 0.0;
for (; (i_25193 <= M7_22317); (i_25193 = (i_25193 + 1.0))) {
(void)({ double t36941 = i_25193; ({ const double t36940 = f2591(Value(({ Value t36939 = element(P15_22318, i_25193); (num(t36939) - num(element(V5_22319, i_25193))); })), FRONT5_22329, yh_22212, H0_22209, f3_22200, dz_22192); put(Y__25192, Value(t36941), Value(t36940)); t36940; }); });
} }
(void)({ Value t36943 = lengthOf(G.Z3_2648, SITE(23642)); Value t36944 = f2590(X0_22315->v, FRONT5_22329, carX_22210, s2_22202, f3_22200, dz_22192); f2362(t36943, Y__25192, t36944, (M7_22317 + 1.0), ({ double t36942 = (dX_22314 * num(f3_22200->v)); (t36942 / num(add(FRONT5_22329, dz_22192->v))); }), SP_22282, world_22181, land3_22197, PX_22215, PY_22216, box11_22180, right3_22214, water5_22296, seaAt_22293, f3_22200, dz_22192, WX_22238, s2_22202, carX_22210, FRONT5_22329, c2_22179, tone3_22280, frost_22270, L5_22237, yh_22212, H0_22209, snowy7_22269, white2_22231, ground9_22273, RG_22193, airy2_22278, st6_22182, here3_22207); });
}
}
}
}
for (Walk t36945(tunnels_22333->v); t36945.next();) { Value t_25194 = t36945.now();
{
double a2_25195 = Jmax(0.0, std::ceil((((num(get(t_25194, NM(103), SITE(23643))) - 4.0) - num(X0_22315->v)) / dX_22314))); double b_25196 = Jmin(M7_22317, std::floor(((num(add(get(t_25194, NM(101), SITE(23644)), Value(4.0))) - num(X0_22315->v)) / dX_22314)));
if ((b_25196 <= a2_25195)) {
continue;
}
double zb_25197 = (Jmax(4.0, ({ double t36946 = (num(eye5_22208->v) * num(f3_22200->v)); (t36946 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); })) - num(dz_22192->v)); double Xa_25198 = num(add(X0_22315->v, Value((a2_25195 * dX_22314)))); double Xb_25199 = num(add(X0_22315->v, Value((b_25196 * dX_22314)))); Value dark5_25200 = ({ const Value t36947[] = {({ const Value t36948 = L5_22237->v; ({ const Value t36949[] = {f2604(TX(1969), now5_22262, RG_22193, ra_22232, rb_22233, rt_22234, doy_22226)}; invoke(t36948, NM(193), SITE(23645), t36949, uint32_t(1)); }); }), G.BLACK8_2658, Value(0.66)}; call(G.mixc3_2579, undefined, t36947, uint32_t(3)); });
(void)({ const Value t36950 = c2_22179->v; invoke(t36950, NM(35), SITE(23646), nullptr, uint32_t(0)); });
(void)({ const Value t36951 = c2_22179->v; invoke(t36951, NM(119), SITE(23647), nullptr, uint32_t(0)); });
{ double i_25201 = a2_25195;
for (; (i_25201 <= b_25196); (i_25201 = (i_25201 + 1.0))) {
{
Value x_25202 = ({ Value t36953 = add(X0_22315->v, Value((i_25201 * dX_22314))); f2590(t36953, element(N__22321, i_25201), carX_22210, s2_22202, f3_22200, dz_22192); }); double y_25203 = ({ Value t36954 = add(element(P15_22318, i_25201), Value(0.02)); f2591(t36954, element(N__22321, i_25201), yh_22212, H0_22209, f3_22200, dz_22192); });
if ((i_25201 > a2_25195)) { (void)({ const Value t36955 = c2_22179->v; ({ const Value t36956[] = {x_25202, Value(y_25203)}; invoke(t36955, NM(276), SITE(23648), t36956, uint32_t(2)); }); });
 } else { (void)({ const Value t36957 = c2_22179->v; ({ const Value t36958[] = {x_25202, Value(y_25203)}; invoke(t36957, NM(326), SITE(23649), t36958, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t36959 = c2_22179->v; ({ const Value t36960[] = {f2590(Value(Xb_25199), Value(zb_25197), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t36959, NM(276), SITE(23650), t36960, uint32_t(2)); }); });
(void)({ const Value t36961 = c2_22179->v; ({ const Value t36962[] = {f2590(Value(Xa_25198), Value(zb_25197), carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t36961, NM(276), SITE(23651), t36962, uint32_t(2)); }); });
(void)({ const Value t36963 = c2_22179->v; invoke(t36963, NM(277), SITE(23652), nullptr, uint32_t(0)); });
(void)({ Value t36966 = c2_22179->v; ({ const Value t36965 = ({ const Value t36964[] = {dark5_25200}; call(G.css2_2578, undefined, t36964, uint32_t(1)); }); set(t36966, NM(27), t36965, SITE(23653)); t36965; }); });
(void)({ const Value t36967 = c2_22179->v; invoke(t36967, NM(204), SITE(23654), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_22297->v)) {
{
(void)({ Value t36970 = c2_22179->v; ({ const Value t36969 = ({ const Value t36968[] = {line10_22276->v, Value(0.5)}; call(G.css2_2578, undefined, t36968, uint32_t(2)); }); set(t36970, NM(289), t36969, SITE(23655)); t36969; }); });
(void)({ const double t36971 = 1.0; set(c2_22179->v, NM(290), Value(t36971), SITE(23656)); t36971; });
(void)({ const Value t36972 = c2_22179->v; invoke(t36972, NM(291), SITE(23657), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36973 = c2_22179->v; invoke(t36973, NM(121), SITE(23658), nullptr, uint32_t(0)); });
(void)({ const Value t36974 = c2_22179->v; invoke(t36974, NM(119), SITE(23659), nullptr, uint32_t(0)); });
{ double j_25204 = 0.0;
for (; (j_25204 < 4.0); (j_25204 = (j_25204 + 1.0))) {
for (Walk t36976(listed({Value(0.0), Value(1.0)})); t36976.next();) { Value back__25205 = t36976.now();
{ double i_25206 = 0.0;
for (; (i_25206 <= 24.0); (i_25206 = (i_25206 + 1.0))) {
{
double u_25207 = (truthy(back__25205) ? (24.0 - i_25206) : i_25206); Value X_25208 = add(s2_22202->v, Value(({ double t36979 = (num(({ Value t36978 = get(box11_22180, NM(7), SITE(23660)); add(t36978, Value(((num(w_22184->v) * u_25207) / 24.0))); })) - num(carX_22210->v)); (t36979 / (num(f3_22200->v) / 26.0)); }))); double y_25209 = ({ double t36986 = ({ double t36984 = ({ double t36982 = (f2591(({ const Value t36980 = world_22181; ({ const Value t36981[] = {s2_22202->v}; invoke(t36980, NM(42), SITE(23661), t36981, uint32_t(1)); }); }), Value(26.0), yh_22212, H0_22209, f3_22200, dz_22192) + 26.0); (t36982 + (j_25204 * 52.0)); }); (t36984 + (22.0 * num(({ const Value t36983[] = {get(world_22181, NM(516), SITE(23662)), Value((655.0 + j_25204)), Value((num(X_25208) / 60.0))}; call(G.noise_269, undefined, t36983, uint32_t(3)); })))); }); (t36986 + (truthy(back__25205) ? (9.0 + (7.0 * num(({ const Value t36985[] = {get(world_22181, NM(516), SITE(23663)), Value((659.0 + j_25204)), Value((num(X_25208) / 34.0))}; call(G.noise_269, undefined, t36985, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t36987 = c2_22179->v; const Value t36988 = element(t36987, (truthy(({ const double t36989 = i_25206; truthy(t36989) ? Value(t36989) : back__25205; })) ? TX(257) : TX(258))); ({ const Value t36990[] = {({ Value t36991 = get(box11_22180, NM(7), SITE(23664)); add(t36991, Value(((num(w_22184->v) * u_25207) / 24.0))); }), Value(y_25209)}; call(t36988, t36987, t36990, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t36995 = c2_22179->v; ({ const Value t36994 = ({ const Value t36992[] = {({ const Value t36993[] = {dark5_25200, pale2_22275->v, Value(0.1)}; call(G.mixc3_2579, undefined, t36993, uint32_t(3)); })}; call(G.css2_2578, undefined, t36992, uint32_t(1)); }); set(t36995, NM(27), t36994, SITE(23665)); t36994; }); });
(void)({ const Value t36996 = c2_22179->v; invoke(t36996, NM(204), SITE(23666), nullptr, uint32_t(0)); });
(void)({ const Value t36997 = c2_22179->v; invoke(t36997, NM(40), SITE(23667), nullptr, uint32_t(0)); });
if (truthy(get(t_25194, NM(102), SITE(23668)))) {
(void)({ const Value t36998 = get(world_22181, NM(104), SITE(23669)); ({ const Value t36999[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), t_25194}; invoke(t36998, NM(907), SITE(23670), t36999, uint32_t(2)); }); });
}
}
}
for (Walk t37000(bridges_22332); t37000.next();) { Value b_25210 = t37000.now();
{
double n3_25211 = Jmax(1.0, Jround((num(get(b_25210, NM(85), SITE(23671))) / 42.0))); Value a2_25212 = ({ const Value t37001[] = {({ const Value t37002[] = {line10_22276->v, get(L5_22237->v, NM(104), SITE(23672)), Value(0.35)}; call(G.mixc3_2579, undefined, t37002, uint32_t(3)); })}; call(G.css2_2578, undefined, t37001, uint32_t(1)); });
(void)({ const Value t37003 = a2_25212; set(c2_22179->v, NM(289), t37003, SITE(23673)); t37003; });
(void)({ Value t37010 = c2_22179->v; ({ const Value t37009 = ({ const Value t37004[] = {({ const Value t37005[] = {({ const Value t37006 = L5_22237->v; ({ const Value t37007[] = {({ const Value t37008[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L5_22237->v, NM(879), SITE(23674))}; call(G.mixc3_2579, undefined, t37008, uint32_t(3)); })}; invoke(t37006, NM(193), SITE(23675), t37007, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(23676)), Value(0.3)}; call(G.mixc3_2579, undefined, t37005, uint32_t(3)); })}; call(G.css2_2578, undefined, t37004, uint32_t(1)); }); set(t37010, NM(27), t37009, SITE(23677)); t37009; }); });
{ double i_25213 = 1.0;
for (; (i_25213 < n3_25211); (i_25213 = (i_25213 + 1.0))) {
{
Value X_25214 = ({ Value t37013 = get(b_25210, NM(103), SITE(23678)); add(t37013, Value((({ Value t37012 = get(b_25210, NM(85), SITE(23679)); (num(t37012) * i_25213); }) / n3_25211))); }); Value x_25215 = f2590(X_25214, Value(31.0), carX_22210, s2_22202, f3_22200, dz_22192); double W9_25216 = ({ double t37014 = (1.3 * num(f3_22200->v)); (t37014 / num(add(Value(31.0), dz_22192->v))); });
if ((less(x_25215, Value((num(get(box11_22180, NM(7), SITE(23680))) - 20.0)), 0) || less(x_25215, add(right3_22214->v, Value(20.0)), 1))) {
continue;
}
double y_25217 = f2591(Value((num(({ const Value t37015 = world_22181; ({ const Value t37016[] = {X_25214}; invoke(t37015, NM(42), SITE(23681), t37016, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ const Value t37017 = c2_22179->v; invoke(t37017, NM(119), SITE(23682), nullptr, uint32_t(0)); });
(void)({ const Value t37018 = c2_22179->v; ({ const Value t37019[] = {Value((num(x_25215) - (W9_25216 / 2.0))), Value(y_25217), Value(W9_25216), Value(((num(bot_22213->v) - y_25217) + 4.0))}; invoke(t37018, NM(120), SITE(23683), t37019, uint32_t(4)); }); });
(void)({ const Value t37020 = c2_22179->v; invoke(t37020, NM(204), SITE(23684), nullptr, uint32_t(0)); });
(void)({ const double t37021 = 0.8; set(c2_22179->v, NM(290), Value(t37021), SITE(23685)); t37021; });
(void)({ const Value t37022 = c2_22179->v; invoke(t37022, NM(291), SITE(23686), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t37023(stations_22334->v); t37023.next();) { Value i_25218 = t37023.now();
if (truthy(get(i_25218, NM(504), SITE(23687)))) {
(void)({ const Value t37024 = (equal(get(i_25218, NM(83), SITE(23688)), TX(55)) ? G.restBack_7532 : G.shopBack_7524); ({ const Value t37025[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_25218}; call(t37024, undefined, t37025, uint32_t(2)); }); });
}
}
Value tar__22418 = ({ const Value t37026[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), X0_22315->v, X1_22316->v}; call(G.baseOf_2566, undefined, t37026, uint32_t(3)); });
(void)({ const Value t37027 = c2_22179->v; invoke(t37027, NM(119), SITE(23689), nullptr, uint32_t(0)); });
(void)f2680(A3_22320, undefined, M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2681(N__22321, undefined, M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)({ const Value t37028 = c2_22179->v; invoke(t37028, NM(277), SITE(23690), nullptr, uint32_t(0)); });
(void)({ Value t37031 = c2_22179->v; ({ const Value t37030 = ({ const Value t37029[] = {tar__22418}; call(G.css2_2578, undefined, t37029, uint32_t(1)); }); set(t37031, NM(27), t37030, SITE(23691)); t37030; }); });
(void)({ const Value t37032 = c2_22179->v; invoke(t37032, NM(204), SITE(23692), nullptr, uint32_t(0)); });
Value RR__22419 = made(SHAPE(440), {A3_22320, N__22321, P15_22318, Q__22328, Value(M7_22317), Value(dX_22314), X0_22315->v, X1_22316->v, asphalt_22413, rail4_22427, inTunnel_22297->v, DIRTY_22312, BLIND_22313});
{
Value tops2_25219 = ({ const Value t37033 = world_22181; ({ const Value t37034[] = {X0_22315->v, X1_22316->v}; invoke(t37033, NM(663), SITE(23693), t37034, uint32_t(2)); }); });
{ double i_25220 = 0.0;
for (; (i_25220 <= M7_22317); (i_25220 = (i_25220 + 1.0))) {
{
double X_25221 = num(add(X0_22315->v, Value((i_25220 * dX_22314))));
(void)({ double t37039 = i_25220; ({ const double t37038 = (truthy(({ const Value t37036 = tops2_25219; ({ const Value t37037[] = {Value(function(w2688, "", 1, {Value(X_25221)}, 2))}; invoke(t37036, NM(73), SITE(23694), t37037, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_22312, Value(t37039), Value(t37038)); t37038; }); });
(void)({ double t37043 = i_25220; ({ const double t37042 = (truthy(({ const Value t37040 = world_22181; ({ const Value t37041[] = {Value(X_25221)}; invoke(t37040, NM(662), SITE(23695), t37041, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_22313, Value(t37043), Value(t37042)); t37042; }); });
}
} }
}
(void)({ const Value t37044[] = {Value(function(w2689, "", 0, {RR__22419, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))}; call(G.plain2_1077, undefined, t37044, uint32_t(1)); });
(void)({ const Value t37045 = c2_22179->v; invoke(t37045, NM(119), SITE(23696), nullptr, uint32_t(0)); });
(void)f2680(A3_22320, undefined, M7_22317, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, c2_22179, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2681(N__22321, undefined, M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)({ const Value t37046 = c2_22179->v; invoke(t37046, NM(277), SITE(23697), nullptr, uint32_t(0)); });
if ((less(get(L5_22237->v, NM(879), SITE(23698)), Value(0.02), 1) && !truthy(inTunnel_22297->v))) {
{
(void)({ Value t37048 = c2_22179->v; ({ const Value t37047 = f2331(0.17, 0.11, c2_22179, box11_22180, right3_22214, w_22184, sunX_22221, L5_22237); set(t37048, NM(27), t37047, SITE(23699)); t37047; }); });
(void)({ const Value t37049 = c2_22179->v; invoke(t37049, NM(204), SITE(23700), nullptr, uint32_t(0)); });
}
}
double soiled_22420 = (1.0 - ((0.85 * num(({ const Value t37050 = DIRTY_22312; ({ const Value t37051[] = {Value(function(w2690, "", 2, {}, 2)), Value(0.0)}; invoke(t37050, NM(132), SITE(23701), t37051, uint32_t(2)); }); }))) / (M7_22317 + 1.0)));
if (less(get(here3_22207->v, NM(729), SITE(23702)), Value(0.05), 1)) {
{
{
Value g_25225 = ({ const Value t37052 = c2_22179->v; ({ const Value t37053[] = {get(box11_22180, NM(7), SITE(23703)), Value(0.0), right3_22214->v, Value(0.0)}; invoke(t37052, NM(301), SITE(23704), t37053, uint32_t(4)); }); });
{ double i_25226 = 0.0;
for (; (i_25226 <= 4.0); (i_25226 = (i_25226 + 1.0))) {
(void)({ const Value t37055 = g_25225; ({ const Value t37056[] = {Value((i_25226 / 4.0)), ({ const Value t37057[] = {({ const Value t37058[] = {({ const Value t37059 = L5_22237->v; ({ const Value t37060[] = {Value((i_25226 / 4.0))}; invoke(t37059, NM(573), SITE(23705), t37060, uint32_t(1)); }); }), G.WHITE10_2655, Value(0.1)}; call(G.mixc3_2579, undefined, t37058, uint32_t(3)); }), Value(((0.28 * num(get(here3_22207->v, NM(729), SITE(23706)))) * soiled_22420))}; call(G.css2_2578, undefined, t37057, uint32_t(2)); })}; invoke(t37055, NM(45), SITE(23707), t37056, uint32_t(2)); }); });
} }
(void)({ const Value t37061 = g_25225; set(c2_22179->v, NM(27), t37061, SITE(23708)); t37061; });
}
(void)({ const Value t37062 = c2_22179->v; invoke(t37062, NM(204), SITE(23709), nullptr, uint32_t(0)); });
}
}
Value mark3_22421 = ({ const Value t37063[] = {get(L5_22237->v, NM(49), SITE(23710)), G.WHITE10_2655, Value((0.45 + (0.3 * num(get(L5_22237->v, NM(502), SITE(23711))))))}; call(G.mixc3_2579, undefined, t37063, uint32_t(3)); });
(void)({ const Value t37064[] = {Value(function(w2691, "", 0, {RR__22419, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))}; call(G.plain2_1077, undefined, t37064, uint32_t(1)); });
(void)({ Value t37066; t37066 = ({ const Value t37067 = get(world_22181, NM(104), SITE(23712)); const Value t37068 = get(t37067, NM(670), SITE(23713)); if (t37068.none()) goto L37065; ({ const Value t37069[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(441), {A3_22320, N__22321, Value(M7_22317), X0_22315->v, Value(dX_22314), P15_22318})}; call(t37068, t37067, t37069, uint32_t(2)); }); }); L37065: t37066; });
for (Walk t37070(bridges_22332); t37070.next();) { Value b_25227 = t37070.now();
{
Value a2_25228 = ({ const Value t37071[] = {Value(std::floor(((num(get(b_25227, NM(103), SITE(23714))) - num(X0_22315->v)) / dX_22314))), Value(0.0), Value(M7_22317)}; call(G.clamp4_264, undefined, t37071, uint32_t(3)); }); Value e_25229 = ({ const Value t37072[] = {Value(std::ceil(((num(get(b_25227, NM(101), SITE(23715))) - num(X0_22315->v)) / dX_22314))), Value(0.0), Value(M7_22317)}; call(G.clamp4_264, undefined, t37072, uint32_t(3)); });
(void)({ const Value t37073 = c2_22179->v; invoke(t37073, NM(119), SITE(23716), nullptr, uint32_t(0)); });
{ Value i_25230 = a2_25228;
for (; less(i_25230, e_25229, 2); (i_25230 = Value((num(i_25230) + 1.0)))) {
(void)({ const Value t37075 = c2_22179->v; ({ const Value t37076[] = {({ Value t37077 = add(X0_22315->v, Value((num(i_25230) * dX_22314))); f2590(t37077, element(N__22321, i_25230), carX_22210, s2_22202, f3_22200, dz_22192); }), Value(({ Value t37078 = element(P15_22318, i_25230); f2591(t37078, element(N__22321, i_25230), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t37075, NM(276), SITE(23717), t37076, uint32_t(2)); }); });
} }
{ Value i_25231 = e_25229;
for (; less(i_25231, a2_25228, 3); (i_25231 = Value((num(i_25231) - 1.0)))) {
(void)({ const Value t37080 = c2_22179->v; ({ const Value t37081[] = {({ Value t37082 = add(X0_22315->v, Value((num(i_25231) * dX_22314))); f2590(t37082, element(N__22321, i_25231), carX_22210, s2_22202, f3_22200, dz_22192); }), Value(({ double t37083 = (num(element(P15_22318, i_25231)) - 1.5); f2591(Value(t37083), element(N__22321, i_25231), yh_22212, H0_22209, f3_22200, dz_22192); }))}; invoke(t37080, NM(276), SITE(23718), t37081, uint32_t(2)); }); });
} }
(void)({ const Value t37084 = c2_22179->v; invoke(t37084, NM(277), SITE(23719), nullptr, uint32_t(0)); });
(void)({ Value t37091 = c2_22179->v; ({ const Value t37090 = ({ const Value t37085[] = {({ const Value t37086[] = {({ const Value t37087 = L5_22237->v; ({ const Value t37088[] = {({ const Value t37089[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L5_22237->v, NM(879), SITE(23720))}; call(G.mixc3_2579, undefined, t37089, uint32_t(3)); })}; invoke(t37087, NM(193), SITE(23721), t37088, uint32_t(1)); }); }), get(L5_22237->v, NM(104), SITE(23722)), Value(0.25)}; call(G.mixc3_2579, undefined, t37086, uint32_t(3)); })}; call(G.css2_2578, undefined, t37085, uint32_t(1)); }); set(t37091, NM(27), t37090, SITE(23723)); t37090; }); });
(void)({ const Value t37092 = c2_22179->v; invoke(t37092, NM(204), SITE(23724), nullptr, uint32_t(0)); });
(void)({ Value t37095 = c2_22179->v; ({ const Value t37094 = ({ const Value t37093[] = {line10_22276->v, Value(0.8)}; call(G.css2_2578, undefined, t37093, uint32_t(2)); }); set(t37095, NM(289), t37094, SITE(23725)); t37094; }); });
(void)({ const double t37096 = 0.9; set(c2_22179->v, NM(290), Value(t37096), SITE(23726)); t37096; });
(void)({ const Value t37097 = c2_22179->v; invoke(t37097, NM(291), SITE(23727), nullptr, uint32_t(0)); });
(void)({ Value t37098 = get(b_25227, NM(103), SITE(23728)); f2506(t37098, get(b_25227, NM(101), SITE(23729)), FARS2_22310->v, Value(1.1), Value(1.0), undefined, X0_22315, X1_22316, f3_22200, dz_22192, c2_22179, along4_22411, PX_22215, PY_22216, world_22181, L5_22237, pale2_22275, smear_22281, carX_22210, s2_22202, yh_22212, H0_22209); });
}
}
(void)({ Value t37100; t37100 = ({ const Value t37101 = mo_22186->v; if (t37101.none()) goto L37099; ({ const Value t37102[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37101, NM(670), SITE(23730), t37102, uint32_t(1)); }); }); L37099: t37100; });
if (!truthy(inTunnel_22297->v)) {
(void)({ Value t37104; t37104 = ({ const Value t37105 = get(world_22181, NM(104), SITE(23731)); const Value t37106 = get(t37105, NM(1512), SITE(23732)); if (t37106.none()) goto L37103; ({ const Value t37107[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; call(t37106, t37105, t37107, uint32_t(1)); }); }); L37103: t37104; });
}
if (truthy(({ const bool t37108 = (less(white2_22231->v, Value(0.35), 1) && !truthy(inTunnel_22297->v)); !t37108 ? Value(t37108) : get(get(world_22181, NM(104), SITE(23733)), NM(1513), SITE(23734)); }))) {
(void)f2483(FARS2_22310, f3_22200, dz_22192, world_22181, white2_22231, near14_22331, blocked_22337, bridges_22332, stop2_22335, L5_22237, c2_22179, PX_22215, PY_22216, X0_22315, X1_22316, tunnels_22333, stations_22334, carX_22210, s2_22202, yh_22212, H0_22209);
}
if (truthy(({ const bool t37109 = !truthy(inTunnel_22297->v); !t37109 ? Value(t37109) : lengthOf(CASTS_22241->v, SITE(23735)); }))) {
{
(void)({ const Value t37110 = Value(function(w2692, "", 0, {Value(M7_22317), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(dX_22314), A3_22320, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), P15_22318, Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), box11_22180, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)); set(ROW8_22242->v, NM(13), t37110, SITE(23736)); t37110; });
(void)f2388(lengthOf(G.Z3_2648, SITE(23737)), Value(40.0), CASTS_22241, c2_22179, ROW8_22242, smear_22281, f3_22200, dz_22192, L5_22237, SUN2_22239, SOFT11_22240, carX_22210, s2_22202, yh_22212, H0_22209);
}
}
(void)f2502(inTunnel_22297, land3_22197, X0_22315, X1_22316, along4_22411, c2_22179, PX_22215, PY_22216, world_22181, frost_22270, asphalt_22413, L5_22237, ground9_22273, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
for (Walk t37111(small11_22343); t37111.next();) { Value q2_25237 = t37111.now();
if (truthy(get(q2_25237, NM(1508), SITE(23738)))) {
(void)f2455(q2_25237, rests_22183, f3_22200, dz_22192, PX_22215, PY_22216, world_22181, land3_22197, line10_22276, airy2_22278, tone3_22280, L5_22237, c2_22179, SOFT11_22240, herd_22408, time_22194, here3_22207, dust2_22409, veh_22452, turn8_22196, white2_22231, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, st6_22182, carX_22210, yh_22212, H0_22209, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, lives_22400, animal_22406, headlamp_22454, near14_22331, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
} else {
if (truthy(({ const bool t37114 = less(get(q2_25237, NM(522), SITE(23739)), Value(45.0), 1); !t37114 ? Value(t37114) : ({ const Value t37112 = get(land3_22197->v, NM(271), SITE(23740)); ({ const Value t37113[] = {get(q2_25237, NM(91), SITE(23741))}; invoke(t37112, NM(1514), SITE(23742), t37113, uint32_t(1)); }); }); }))) {
(void)f2499(q2_25237, world_22181, land3_22197, PX_22215, PY_22216, L5_22237, ground9_22273, c2_22179, frost_22270, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, snowy7_22269, white2_22231);
}
}
}
(void)f2492(world_22181, land3_22197, X0_22315, X1_22316, rail4_22427, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, c2_22179, along4_22411, L5_22237, pale2_22275, carX_22210, s2_22202, yh_22212, H0_22209);
if (truthy(WX_22238->v)) {
(void)f2509(Value(function(w2693, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22238), 0), Q__22328, Value(M7_22317), edge8_22415, back6_22416, A3_22320, N__22321, P15_22318, Value(dX_22314), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), lane3_22306, asphalt_22413, Value(reinterpret_cast<uint64_t>(stop2_22335), 0), Value(reinterpret_cast<uint64_t>(blocked_22337), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), DIRTY_22312, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2)), inTunnel_22297, tunnels_22333, c2_22179, box11_22180, right3_22214, bot_22213, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
hot3_22431->v = Value(function(w2695, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(highK_22248), 0)}, 2));
long4_22433->v = ({ const Value t37115 = get(st6_22182, NM(85), SITE(23743)); truthy(t37115) ? t37115 : Value(4.5); }); offAt_22434->v = ({ const Value t37116 = Value(function(w2698, "", 0, {st6_22182, off3_22190, Value(reinterpret_cast<uint64_t>(land3_22197), 0), world_22181, Value(reinterpret_cast<uint64_t>(own9_22187), 0)}, 2)); call(t37116, undefined, nullptr, uint32_t(0)); });
for (Walk t37117(near14_22331->v); t37117.next();) { Value i_25249 = t37117.now();
if ((equal(get(i_25249, NM(83), SITE(23744)), TX(486)) && !truthy(get(i_25249, NM(459), SITE(23745))))) {
(void)f2300(i_25249, false, LIT6_22322, c2_22179, dz_22192, f3_22200, PX_22215, PY_22216, yh_22212, carX_22210, near14_22331, X0_22315, X1_22316, L5_22237, s2_22202, H0_22209, doy_22226, world_22181, now5_22262, RG_22193);
}
}
(void)f2525(Value(true), undefined, offAt_22434, X0_22315, X1_22316, world_22181, blocked_22337, land3_22197, stop2_22335, near14_22331, f3_22200, dz_22192, PX_22215, PY_22216, hot3_22431, smear_22281, mo_22186, own9_22187, long4_22433, stage2_22456, tunnels_22333, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, s2_22202, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, carX_22210, highK_22248);
for (Walk t37118(near14_22331->v); t37118.next();) { Value i_25250 = t37118.now();
if ((equal(get(i_25250, NM(83), SITE(23746)), TX(486)) && !truthy(get(i_25250, NM(459), SITE(23747))))) {
(void)f2528(i_25250, near14_22331, X0_22315, X1_22316, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, world_22181, L5_22237, glare2_22254, thick_22256, line10_22276, c2_22179, mo_22186, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, box11_22180, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
}
for (Walk t37119(near14_22331->v); t37119.next();) { Value i_25251 = t37119.now();
(void)f2532(i_25251, hot3_22431->v, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
for (Walk t37120(({ double t37121 = (num(X0_22315->v) - 6.0); f794(world_22181, Value(t37121), add(X1_22316->v, Value(6.0))); })); t37120.next();) { Value i_25252 = t37120.now();
(void)f2532(i_25252, hot3_22431->v, world_22181, f3_22200, dz_22192, PX_22215, box11_22180, right3_22214, L5_22237, c2_22179, near14_22331, board10_22437, st6_22182, PY_22216, line10_22276, pale2_22275, smear_22281, RG_22193, land3_22197, carX_22210, s2_22202, yh_22212, H0_22209, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, v_22189, vel_22188, k_22199, bot_22213, X0_22315, X1_22316, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287);
}
for (Walk t37122(({ const Value t37123 = world_22181; ({ const Value t37124[] = {Value((num(X0_22315->v) - 30.0)), add(X1_22316->v, Value(440.0))}; invoke(t37123, NM(664), SITE(23748), t37124, uint32_t(2)); }); })); t37122.next();) { Value e_25253 = t37122.now();
if (less(get(e_25253, NM(370), SITE(23749)), Value(0.0), 1)) {
(void)({ Value t37125 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2237(t37125, e_25253, board10_22437->v, laneTxt_22438, f2636(get(e_25253, NM(103), SITE(23750)), world_22181, land3_22197)); });
}
}
(void)({ const Value t37126 = get(world_22181, NM(1515), SITE(23751)); ({ const Value t37127[] = {made(SHAPE(442), {Value((less(get(get(land3_22197->v, NM(843), SITE(23752)), NM(143), SITE(23753)), Value(0.5), 1) && less(get(get(land3_22197->v, NM(843), SITE(23754)), NM(1517), SITE(23755)), Value(2.0), 0))), own9_22187->v, vel_22188->v, time_22194->v, len3_22198->v, get(L5_22237->v, NM(65), SITE(23756)), here3_22207->v, doy_22226->v, get(get(land3_22197->v, NM(843), SITE(23757)), NM(117), SITE(23758)), get(land3_22197->v, NM(1455), SITE(23759))})}; invoke(t37126, NM(655), SITE(23760), t37127, uint32_t(1)); }); });
Value fuel2_22442 = get(st6_22182, NM(685), SITE(23761)); T6_22443->v = ({ const Value t37128 = get(land3_22197->v, NM(843), SITE(23762)); ({ const Value t37129[] = {made(SHAPE(443), {get(st6_22182, NM(83), SITE(23763)), own9_22187->v, vel_22188->v, time_22194->v, get(L5_22237->v, NM(65), SITE(23764)), ({ const Value t37130 = get(st6_22182, NM(843), SITE(23765)); !t37130.none() ? t37130 : Value(1.0); }), get(st6_22182, NM(677), SITE(23766)), made(SHAPE(444), {G.ART2_708}), Value(less(off3_22190, Value(0.4), 1)), get(st6_22182, NM(1413), SITE(23767)), off3_22190, ({ const Value t37131 = get(st6_22182, NM(197), SITE(23768)); !truthy(t37131) ? t37131 : made(SHAPE(445), {lampK_22247->v, highK_22248->v}); }), get(st6_22182, NM(449), SITE(23769)), len3_22198->v, get(st6_22182, NM(174), SITE(23770)), get(st6_22182, NM(1519), SITE(23771)), made(SHAPE(446), {white2_22231->v, Value((less(doy_22226->v, Value(332.0), 1) && less(doy_22226->v, Value(359.0), 0)))}), get(st6_22182, NM(1520), SITE(23772)), get(st6_22182, NM(1521), SITE(23773)), get(st6_22182, NM(57), SITE(23774))})}; invoke(t37128, NM(655), SITE(23775), t37129, uint32_t(1)); }); }); out10_22444->v = get(T6_22443->v, NM(143), SITE(23776)); zMe_22445->v = Value((num(({ Value t37137 = G.D5_2647; add(t37137, Value(({ Value t37136 = ({ const Value t37132[] = {({ const Value t37133 = world_22181; ({ const Value t37134[] = {own9_22187->v}; invoke(t37133, NM(661), SITE(23777), t37134, uint32_t(1)); }); }), out10_22444->v}; call(G.oursAt_297, undefined, t37132, uint32_t(2)); }); (num(t37136) * (1.0 - num(({ const Value t37135[] = {off3_22190, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t37135, uint32_t(3)); })))); }))); })) - num(off3_22190))); me_22446->v = Value((num(f3_22200->v) / num(add(zMe_22445->v, dz_22192->v)))); Value laneZ2_22447 = Value(function(w2699, "laneZ2", 1, {world_22181}, 2));
stage2_22456->v = ({ const Value t37138 = get(T6_22443->v, NM(117), SITE(23778)); ({ const Value t37139[] = {Value(function(w2700, "", 1, {laneZ2_22447, Value(reinterpret_cast<uint64_t>(ride6_22450), 0), world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(mo_22186), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(need3_22245), 0), Value(reinterpret_cast<uint64_t>(bore2_22244), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22240), 0), Value(reinterpret_cast<uint64_t>(onGround_22243), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0), Value(reinterpret_cast<uint64_t>(eye5_22208), 0), Value(reinterpret_cast<uint64_t>(note2_22285), 0), Value(reinterpret_cast<uint64_t>(rests_22183), 0), Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(facing_22224), 0), Value(reinterpret_cast<uint64_t>(w_22184), 0)}, 2))}; invoke(t37138, NM(16), SITE(23779), t37139, uint32_t(1)); }); });
(void)({ const Value t37140 = stage2_22456->v; ({ const Value t37141[] = {listed({Value((num(zMe_22445->v) - 0.01)), self2_22464})}; invoke(t37140, NM(2), SITE(23780), t37141, uint32_t(1)); }); });
{
Value i_25256 = ({ Value t37143; t37143 = ({ const Value t37144 = fuel2_22442; if (t37144.none()) goto L37142; get(t37144, NM(756), SITE(23781)); }); L37142: t37143; }); Value at19_25257 = (truthy(({ const Value t37145 = i_25256; !truthy(t37145) ? t37145 : Value((std::fabs((num(get(i_25256, NM(103), SITE(23782))) - num(own9_22187->v))) < 300.0)); })) ? i_25256 : null); Value here_2_25258 = ({ const bool t37147 = (!!truthy(at19_25257) && less(v_22189->v, Value(0.3), 0)); !t37147 ? Value(t37147) : ({ const Value t37146[] = {Value((num(own9_22187->v) - num(get(at19_25257, NM(103), SITE(23783))))), off3_22190}; call(G.inYard_1747, undefined, t37146, uint32_t(2)); }); }); Value id_25260 = get(get(world_22181, NM(104), SITE(23784)), NM(80), SITE(23785));
(void)({ const Value t37148 = get(land3_22197->v, NM(1524), SITE(23786)); ({ const Value t37149[] = {made(SHAPE(447), {own9_22187->v, vel_22188->v, get(st6_22182, NM(857), SITE(23787)), time_22194->v, fuel2_22442, len3_22198->v, off3_22190, here_2_25258, made(SHAPE(446), {white2_22231->v, Value((less(doy_22226->v, Value(332.0), 1) && less(doy_22226->v, Value(359.0), 0)))})})}; invoke(t37148, NM(655), SITE(23788), t37149, uint32_t(1)); }); });
(void)({ const Value t37150 = get(land3_22197->v, NM(1093), SITE(23789)); ({ const Value t37151[] = {made(SHAPE(448), {Value((num(s2_22202->v) - num(({ const Value t37155 = ({ Value t37153; t37153 = ({ const Value t37154 = at19_25257; if (t37154.none()) goto L37152; get(t37154, NM(103), SITE(23790)); }); L37152: t37153; }); truthy(t37155) ? t37155 : Value(0.0); })))), dz_22192->v, time_22194->v, v_22189->v, here_2_25258, listed({Value(f2702(get(box11_22180, NM(7), SITE(23791)), s2_22202, carX_22210, dz_22192, f3_22200, at19_25257)), Value(f2702(right3_22214->v, s2_22202, carX_22210, dz_22192, f3_22200, at19_25257))}), ({ const Value t37165 = at19_25257; !truthy(t37165) ? t37165 : (({ Value t37164 = ({ Value t37162; t37162 = ({ const Value t37163 = get(land3_22197->v, NM(1059), SITE(23800)); if (t37163.none()) goto L37161; get(t37163, NM(103), SITE(23801)); }); L37161: t37162; }); equal(t37164, get(at19_25257, NM(103), SITE(23802))); }) ? get(land3_22197->v, NM(1059), SITE(23792)) : ({ const Value t37160 = made(SHAPE(449), {get(at19_25257, NM(103), SITE(23793)), (equal(get(at19_25257, NM(83), SITE(23794)), TX(55)) ? TX(55) : TX(54)), get(at19_25257, NM(516), SITE(23795)), (equal(get(at19_25257, NM(83), SITE(23797)), TX(55)) ? get(G.WC_2131, NM(1083), SITE(23796)) : ({ const Value t37156[] = {world_22181, at19_25257}; call(G.doorOf_2118, undefined, t37156, uint32_t(2)); })), (equal(get(at19_25257, NM(83), SITE(23798)), TX(55)) ? null : ({ const Value t37157[] = {world_22181, at19_25257}; call(G.roomOf_2112, undefined, t37157, uint32_t(2)); })), ({ const Value t37158[] = {id_25260, at19_25257}; call(G.roofTop_2117, undefined, t37158, uint32_t(2)); }), ({ const Value t37159[] = {id_25260, at19_25257}; call(G.reachOf_1257, undefined, t37159, uint32_t(2)); })}); set(land3_22197->v, NM(1059), t37160, SITE(23799)); t37160; })); }), (truthy(({ const Value t37168 = at19_25257; !truthy(t37168) ? t37168 : ({ const bool t37167 = less(off3_22190, Value(8.0), 1); t37167 ? Value(t37167) : ({ const Value t37166[] = {Value((num(own9_22187->v) - num(get(at19_25257, NM(103), SITE(23804))))), off3_22190}; call(G.inYard_1747, undefined, t37166, uint32_t(2)); }); }); })) ? made(SHAPE(450), {Value((num(own9_22187->v) - num(get(at19_25257, NM(103), SITE(23803))))), zMe_22445->v, len3_22198->v}) : null), made(SHAPE(451), {id_25260, Value((!!truthy(at19_25257) && !!truthy(({ Value t37170; t37170 = ({ const Value t37171 = get(world_22181, NM(104), SITE(23805)); const Value t37172 = get(t37171, NM(601), SITE(23806)); if (t37172.none()) goto L37169; ({ const Value t37173[] = {world_22181, get(at19_25257, NM(103), SITE(23807))}; call(t37172, t37171, t37173, uint32_t(2)); }); }); L37169: t37170; })))), (truthy(({ const Value t37177 = ({ const Value t37174 = get(get(world_22181, NM(104), SITE(23809)), NM(601), SITE(23810)); !truthy(t37174) ? t37174 : at19_25257; }); !truthy(t37177) ? t37177 : ({ const Value t37175 = get(world_22181, NM(104), SITE(23811)); ({ const Value t37176[] = {world_22181, get(at19_25257, NM(103), SITE(23812))}; invoke(t37175, NM(601), SITE(23813), t37176, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_22207->v, NM(608), SITE(23808))), (less(get(here3_22207->v, NM(486), SITE(23815)), Value(0.1), 1) ? Value(0.0) : get(here3_22207->v, NM(542), SITE(23814))), Value((less(get(here3_22207->v, NM(486), SITE(23816)), Value(0.15), 1) ? 1.0 : 0.0)), white2_22231->v, get(L5_22237->v, NM(65), SITE(23817)), Value(Jmod(num(get(st6_22182, NM(174), SITE(23818))), 24.0)), ({ const Value t37182 = ({ const Value t37181 = ({ Value t37179; t37179 = ({ const Value t37180 = get(here3_22207->v, NM(505), SITE(23819)); if (t37180.none()) goto L37178; get(t37180, NM(1119), SITE(23820)); }); L37178: t37179; }); !t37181.none() ? t37181 : get(here3_22207->v, NM(505), SITE(23821)); }); !t37182.none() ? t37182 : Value(3.0); }), ({ const Value t37183 = get(here3_22207->v, NM(1271), SITE(23822)); truthy(t37183) ? t37183 : Value(0.0); }), doy_22226->v, ({ const Value t37184 = get(st6_22182, NM(1162), SITE(23823)); truthy(t37184) ? t37184 : Value(0.0); }), Value(!!truthy(get(st6_22182, NM(1028), SITE(23824)))), get(L5_22237->v, NM(501), SITE(23825))})})}; invoke(t37150, NM(655), SITE(23826), t37151, uint32_t(1)); }); });
}
for (Walk t37185(stations_22334->v); t37185.next();) { Value i_25262 = t37185.now();
if (truthy(get(i_25262, NM(504), SITE(23827)))) {
{
Value q2_25263 = (truthy(({ const Value t37188 = ({ const Value t37186 = fuel2_22442; !truthy(t37186) ? t37186 : get(fuel2_22442, NM(756), SITE(23828)); }); !truthy(t37188) ? t37188 : Value((std::fabs(({ Value t37187 = get(get(fuel2_22442, NM(756), SITE(23829)), NM(103), SITE(23830)); (num(t37187) - num(get(i_25262, NM(103), SITE(23831)))); })) < 1.0)); })) ? fuel2_22442 : null);
(void)({ const Value t37189 = stage2_22456->v; ({ Arr* t37190 = array(3); spread(t37190, (equal(get(i_25262, NM(83), SITE(23837)), TX(55)) ? f1294(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_25262) : ({ Value t37195 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f1267(t37195, i_25262, q2_25263, (({ Value t37194 = ({ Value t37192; t37192 = ({ const Value t37193 = get(get(land3_22197->v, NM(1093), SITE(23833)), NM(1145), SITE(23834)); if (t37193.none()) goto L37191; get(t37193, NM(103), SITE(23835)); }); L37191: t37192; }); equal(t37194, get(i_25262, NM(103), SITE(23836))); }) ? get(land3_22197->v, NM(1093), SITE(23832)) : null)); }))); spread(t37190, ({ const Value t37196 = get(land3_22197->v, NM(1524), SITE(23838)); ({ const Value t37197[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_25262}; invoke(t37196, NM(1484), SITE(23839), t37197, uint32_t(2)); }); })); spread(t37190, (({ Value t37203 = ({ Value t37201; t37201 = ({ const Value t37202 = get(get(land3_22197->v, NM(1093), SITE(23842)), NM(1145), SITE(23843)); if (t37202.none()) goto L37200; get(t37202, NM(103), SITE(23844)); }); L37200: t37201; }); equal(t37203, get(i_25262, NM(103), SITE(23845))); }) ? ({ const Value t37198 = get(land3_22197->v, NM(1093), SITE(23840)); ({ const Value t37199[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37198, NM(1484), SITE(23841), t37199, uint32_t(1)); }); }) : Value(array()))); const Value t37190r = invoke(t37189, NM(2), SITE(23846), t37190->a, uint32_t(t37190->n)); keep(t37190); t37190r; }); });
if (truthy(q2_25263)) {
{
Value p_25264 = f1280(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), i_25262, q2_25263, own9_22187->v, len3_22198->v, undefined);
if (truthy(p_25264)) {
(void)({ const Value t37204 = stage2_22456->v; ({ const Value t37205[] = {p_25264}; invoke(t37204, NM(2), SITE(23847), t37205, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t37206(near14_22331->v); t37206.next();) { Value g_25265 = t37206.now();
if (((equal(get(g_25265, NM(83), SITE(23848)), TX(62)) && less(get(g_25265, NM(103), SITE(23849)), X1_22316->v, 0)) && less(get(g_25265, NM(101), SITE(23850)), X0_22315->v, 1))) {
(void)({ const Value t37207 = stage2_22456->v; ({ const Value t37208[] = {listed({Value(27.4), Value(function(w2703, "", 0, {world_22181, g_25265, st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))})}; invoke(t37207, NM(2), SITE(23851), t37208, uint32_t(1)); }); });
}
}
(void)({ const Value t37209 = stage2_22456->v; ({ Arr* t37210 = array(2); spread(t37210, ({ const Value t37211 = get(world_22181, NM(1515), SITE(23852)); ({ const Value t37212[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37211, NM(1484), SITE(23853), t37212, uint32_t(1)); }); })); spread(t37210, f831(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287))); const Value t37210r = invoke(t37209, NM(2), SITE(23854), t37210->a, uint32_t(t37210->n)); keep(t37210); t37210r; }); });
if (truthy(get(get(world_22181, NM(104), SITE(23855)), NM(1484), SITE(23856)))) {
(void)({ const Value t37213 = stage2_22456->v; ({ Arr* t37214 = array(1); spread(t37214, ({ const Value t37215 = get(world_22181, NM(104), SITE(23857)); ({ const Value t37216[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37215, NM(1484), SITE(23858), t37216, uint32_t(1)); }); })); const Value t37214r = invoke(t37213, NM(2), SITE(23859), t37214->a, uint32_t(t37214->n)); keep(t37214); t37214r; }); });
}
if (truthy(WX_22238->v)) {
(void)({ const Value t37217 = stage2_22456->v; ({ Arr* t37218 = array(1); spread(t37218, ({ const Value t37219 = WX_22238->v; ({ const Value t37220[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(452), {get(T6_22443->v, NM(117), SITE(23860)), laneZ2_22447, f2590(own9_22187->v, zMe_22445->v, carX_22210, s2_22202, f3_22200, dz_22192), me_22446->v, zMe_22445->v, len3_22198->v, lamps4_22250->v})}; invoke(t37219, NM(1484), SITE(23861), t37220, uint32_t(2)); }); })); const Value t37218r = invoke(t37217, NM(2), SITE(23862), t37218->a, uint32_t(t37218->n)); keep(t37218); t37218r; }); });
}
(void)({ const Value t37221 = stage2_22456->v; ({ Arr* t37222 = array(1); spread(t37222, f2232(f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), time_22194->v)); const Value t37222r = invoke(t37221, NM(2), SITE(23863), t37222->a, uint32_t(t37222->n)); keep(t37222); t37222r; }); });
{
Value d_25266 = ({ const Value t37223[] = {world_22181}; call(G.dustOf_2550, undefined, t37223, uint32_t(1)); });
(void)({ const Value t37224 = d_25266; ({ const Value t37225[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), T6_22443->v, made(SHAPE(453), {own9_22187->v, vel_22188->v, zMe_22445->v, len3_22198->v, Value(less(off3_22190, Value(0.4), 1)), white2_22231->v, ({ const Value t37226 = get(st6_22182, NM(661), SITE(23864)); truthy(t37226) ? t37226 : Value(0.0); }), stopK_22249->v})}; invoke(t37224, NM(655), SITE(23865), t37225, uint32_t(3)); }); });
(void)({ const Value t37227 = stage2_22456->v; ({ Arr* t37228 = array(1); spread(t37228, ({ const Value t37229 = d_25266; ({ const Value t37230[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37229, NM(1484), SITE(23866), t37230, uint32_t(1)); }); })); const Value t37228r = invoke(t37227, NM(2), SITE(23867), t37228->a, uint32_t(t37228->n)); keep(t37228); t37228r; }); });
}
(void)f2525(Value(less(offAt_22434->v, Value(0.0), 0)), zMe_22445->v, offAt_22434, X0_22315, X1_22316, world_22181, blocked_22337, land3_22197, stop2_22335, near14_22331, f3_22200, dz_22192, PX_22215, PY_22216, hot3_22431, smear_22281, mo_22186, own9_22187, long4_22433, stage2_22456, tunnels_22333, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, s2_22202, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, carX_22210, highK_22248);
if (less(offAt_22434->v, Value(0.0), 0)) {
{
for (Walk t37231(near14_22331->v); t37231.next();) { Value i_25267 = t37231.now();
if (((((equal(get(i_25267, NM(83), SITE(23868)), TX(614)) || equal(get(i_25267, NM(83), SITE(23869)), TX(594))) || equal(get(i_25267, NM(83), SITE(23870)), TX(369))) && (std::fabs((num(get(i_25267, NM(103), SITE(23871))) - num(own9_22187->v))) < 4.0)) && ({ Value t37232 = f2636(get(i_25267, NM(103), SITE(23872)), world_22181, land3_22197); less(t37232, Value((num(zMe_22445->v) - 0.9)), 0); }))) {
(void)({ const Value t37233 = stage2_22456->v; ({ const Value t37234[] = {listed({f2636(get(i_25267, NM(103), SITE(23873)), world_22181, land3_22197), Value(function(w2704, "", 0, {sign4_22439, i_25267, Value(reinterpret_cast<uint64_t>(hot3_22431), 0), world_22181, Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(board10_22437), 0), st6_22182, Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2))})}; invoke(t37233, NM(2), SITE(23874), t37234, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t37235 = stage2_22456->v; ({ const Value t37236[] = {Value(function(w2705, "", 2, {}, 2))}; invoke(t37235, NM(78), SITE(23875), t37236, uint32_t(1)); }); });
carY_22457->v = Value(f2591(get(here3_22207->v, NM(42), SITE(23876)), zMe_22445->v, yh_22212, H0_22209, f3_22200, dz_22192)); myX_22458->v = f2590(own9_22187->v, zMe_22445->v, carX_22210, s2_22202, f3_22200, dz_22192); pitch_22459->v = Value(std::atan((({ Value t37241 = ({ const Value t37237 = world_22181; ({ const Value t37238[] = {add(own9_22187->v, Value(1.3))}; invoke(t37237, NM(42), SITE(23877), t37238, uint32_t(1)); }); }); (num(t37241) - num(({ const Value t37239 = world_22181; ({ const Value t37240[] = {Value((num(own9_22187->v) - 1.3))}; invoke(t37239, NM(42), SITE(23878), t37240, uint32_t(1)); }); }))); }) / 2.6)));
(void)f59(world_22181, own9_22187->v);
Value tones_22460 = Value(object()); double kin5_22461 = f60(world_22181, own9_22187->v); double myLamp_22462 = (truthy(kin5_22461) ? 0.0 : f2639(own9_22187->v, zMe_22445->v, LIT6_22322, near14_22331, L5_22237, doy_22226, world_22181, now5_22262, RG_22193)); mine7_22463->v = made(SHAPE(454), {Value(function(w2706, "tone", 1, {Value(kin5_22461), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(myLamp_22462), tones_22460, Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), st6_22182, Value(reinterpret_cast<uint64_t>(here3_22207), 0)}, 2)), f2546(own9_22187->v, myX_22458->v, off3_22190, world_22181, L5_22237, facing_22224, sunX_22221, w_22184, near14_22331), ({ const Value t37242[] = {({ const Value t37243[] = {({ const Value t37244[] = {({ const Value t37245[] = {get(G.C_30, NM(39), SITE(23879))}; call(G.hex5_2577, undefined, t37245, uint32_t(1)); }), get(L5_22237->v, NM(349), SITE(23880)), Value((0.38 * num(get(L5_22237->v, NM(68), SITE(23881)))))}; call(G.mixc3_2579, undefined, t37244, uint32_t(3)); }), ({ const Value t37246[] = {get(L5_22237->v, NM(104), SITE(23882)), G.BLACK8_2658, Value(0.2)}; call(G.mixc3_2579, undefined, t37246, uint32_t(3)); }), Value((0.6 * num(get(L5_22237->v, NM(65), SITE(23883)))))}; call(G.mixc3_2579, undefined, t37243, uint32_t(3)); })}; call(G.hexOf2_2640, undefined, t37242, uint32_t(1)); })});
if (truthy(get(st6_22182, NM(1528), SITE(23884)))) {
(void)({ const Value t37247 = st6_22182; ({ const Value t37248[] = {c2_22179->v, Value(function(w2707, "", 2, {Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), world_22181, Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2)), Value(function(w2708, "", 1, {Value(reinterpret_cast<uint64_t>(mine7_22463), 0)}, 2)), right3_22214->v}; invoke(t37247, NM(1528), SITE(23885), t37248, uint32_t(4)); }); });
}
for (Walk t37249(stage2_22456->v); t37249.next();) { Value p_25274 = t37249.now();
(void)({ const Value t37250 = p_25274; const Value t37251 = element(t37250, Value(1.0)); call(t37251, t37250, nullptr, uint32_t(0)); });
}
for (Walk t37252(get(T6_22443->v, NM(117), SITE(23886))); t37252.next();) { Value o_25275 = t37252.now();
if (truthy(({ const Value t37256 = ({ const Value t37255 = ({ const Value t37254 = ({ const bool t37253 = less(get(o_25275, NM(370), SITE(23887)), Value(0.0), 0); !t37253 ? Value(t37253) : get(o_25275, NM(399), SITE(23888)); }); !truthy(t37254) ? t37254 : get(o_25275, NM(1529), SITE(23889)); }); !truthy(t37255) ? t37255 : Value(less(get(o_25275, NM(103), SITE(23890)), own9_22187->v, 1)); }); !truthy(t37256) ? t37256 : Value((Jmod((num(time_22194->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_25276 = f2699(o_25275, world_22181); Value x_25277 = f2590(get(o_25275, NM(103), SITE(23891)), z_25276, carX_22210, s2_22202, f3_22200, dz_22192); double d_25278 = (num(get(o_25275, NM(103), SITE(23892))) - num(own9_22187->v));
if ((less(x_25277, Value((num(right3_22214->v) - 6.0)), 0) || (d_25278 > 240.0))) {
continue;
}
(void)({ Value t37262 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); double t37263 = (num(right3_22214->v) - 3.0); double t37264 = (f2591(({ const Value t37257 = world_22181; ({ const Value t37258[] = {get(o_25275, NM(103), SITE(23893))}; invoke(t37257, NM(42), SITE(23894), t37258, uint32_t(1)); }); }), z_25276, yh_22212, H0_22209, f3_22200, dz_22192) - 6.0); double t37265 = (34.0 - (10.0 * num(({ const Value t37259[] = {Value((d_25278 / 240.0))}; call(G.clamp4_264, undefined, t37259, uint32_t(1)); })))); Value t37266 = G.LAMP4_2657; f2269(t37262, Value(t37263), t37264, t37265, t37266, ({ double t37261 = (0.75 - (0.4 * num(({ const Value t37260[] = {Value((d_25278 / 240.0))}; call(G.clamp4_264, undefined, t37260, uint32_t(1)); })))); (t37261 * (0.55 + (0.45 * num(get(L5_22237->v, NM(65), SITE(23895)))))); })); });
}
}
}
if (!truthy(inTunnel_22297->v)) {
{
Value l_25279 = Value(array());
{ Value X_25280 = X0_22315->v;
for (; less(lengthOf(l_25279, SITE(23896)), Value(4.0), 0); ) {
{
Value q2_25281 = ({ const Value t37268 = world_22181; ({ const Value t37269[] = {X_25280}; invoke(t37268, NM(455), SITE(23897), t37269, uint32_t(1)); }); });
(void)({ const Value t37270 = l_25279; ({ const Value t37271[] = {q2_25281}; invoke(t37270, NM(2), SITE(23898), t37271, uint32_t(1)); }); });
if ((less(get(q2_25281, NM(101), SITE(23899)), X1_22316->v, 3) || ({ Value t37272 = get(q2_25281, NM(101), SITE(23900)); less(t37272, X_25280, 2); }))) {
break;
}
(void)(X_25280 = add(get(q2_25281, NM(101), SITE(23901)), Value(0.01)));
}
} }
if (less(lengthOf(l_25279, SITE(23902)), Value(2.0), 0)) {
(void)f2569(get(({ const Value t37273 = world_22181; ({ const Value t37274[] = {s2_22202->v, Value(12.0)}; invoke(t37273, NM(81), SITE(23903), t37274, uint32_t(2)); }); }), NM(623), SITE(23904)), world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, near14_22331, smear_22281, RG_22193, stop2_22335, f3_22200, bot_22213, yh_22212, dz_22192, bare6_22228, white2_22231, rested_22398, N__22321, P15_22318, X1_22316, s2_22202, off3_22190, frost_22270, L5_22237, dry6_22271, now5_22262, ground9_22273, carX_22210, box11_22180, right3_22214, eye5_22208, c2_22179, PX_22215, PY_22216, WX_22238, pale2_22275, autumn2_22227, rock3_22274, line10_22276, LEAFS2_22265, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, vel_22188, k_22199, H0_22209, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, snow2_22229, ra_22232, rb_22233, rt_22234, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, snowy7_22269, LIT6_22322, rests_22183, SOFT11_22240, note2_22285, gone__22195, mo_22186, need3_22245, facing_22224, w_22184);
} else {
for (Walk t37275(l_25279); t37275.next();) { Value q2_25282 = t37275.now();
{
double zb_25283 = (Jmax(3.0, ({ double t37276 = (4.6 * num(f3_22200->v)); (t37276 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); })) - num(dz_22192->v)); Value zt_25284 = add(f2635(s2_22202->v, world_22181), Value(1.0)); Value a2_25286 = (equal(q2_25282, element(l_25279, 0.0)) ? Value((num(X0_22315->v) - 99.0)) : get(q2_25282, NM(461), SITE(23905))); Value b_25287 = (equal(q2_25282, element(l_25279, (num(lengthOf(l_25279, SITE(23907))) - 1.0))) ? add(X1_22316->v, Value(99.0)) : get(q2_25282, NM(101), SITE(23906)));
if (((({ Value t37277 = f2709(b_25287, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192); less(t37277, get(box11_22180, NM(7), SITE(23908)), 2); }) && ({ Value t37278 = f2709(b_25287, Value(zb_25283), PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192); less(t37278, get(box11_22180, NM(7), SITE(23909)), 2); })) || (less(f2709(a2_25286, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), right3_22214->v, 3) && less(f2709(a2_25286, Value(zb_25283), PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), right3_22214->v, 3)))) {
continue;
}
(void)({ const Value t37279 = c2_22179->v; invoke(t37279, NM(35), SITE(23910), nullptr, uint32_t(0)); });
(void)({ const Value t37280 = c2_22179->v; invoke(t37280, NM(119), SITE(23911), nullptr, uint32_t(0)); });
(void)({ const Value t37281 = c2_22179->v; ({ const Value t37282[] = {f2709(a2_25286, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), get(box11_22180, NM(8), SITE(23912))}; invoke(t37281, NM(326), SITE(23913), t37282, uint32_t(2)); }); });
(void)({ const Value t37283 = c2_22179->v; ({ const Value t37284[] = {f2709(b_25287, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), get(box11_22180, NM(8), SITE(23914))}; invoke(t37283, NM(276), SITE(23915), t37284, uint32_t(2)); }); });
(void)({ const Value t37285 = c2_22179->v; ({ const Value t37286[] = {f2709(b_25287, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(({ const Value t37287 = world_22181; ({ const Value t37288[] = {s2_22202->v}; invoke(t37287, NM(42), SITE(23916), t37288, uint32_t(1)); }); }), zt_25284, yh_22212, H0_22209, f3_22200, dz_22192) - 14.0))}; invoke(t37285, NM(276), SITE(23917), t37286, uint32_t(2)); }); });
(void)({ const Value t37289 = c2_22179->v; ({ const Value t37290[] = {f2709(b_25287, Value(zb_25283), PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t37289, NM(276), SITE(23918), t37290, uint32_t(2)); }); });
(void)({ const Value t37291 = c2_22179->v; ({ const Value t37292[] = {f2709(a2_25286, Value(zb_25283), PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), add(bot_22213->v, Value(2.0))}; invoke(t37291, NM(276), SITE(23919), t37292, uint32_t(2)); }); });
(void)({ const Value t37293 = c2_22179->v; ({ const Value t37294[] = {f2709(a2_25286, zt_25284, PX_22215, box11_22180, right3_22214, carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(({ const Value t37295 = world_22181; ({ const Value t37296[] = {s2_22202->v}; invoke(t37295, NM(42), SITE(23920), t37296, uint32_t(1)); }); }), zt_25284, yh_22212, H0_22209, f3_22200, dz_22192) - 14.0))}; invoke(t37293, NM(276), SITE(23921), t37294, uint32_t(2)); }); });
(void)({ const Value t37297 = c2_22179->v; invoke(t37297, NM(277), SITE(23922), nullptr, uint32_t(0)); });
(void)({ const Value t37298 = c2_22179->v; invoke(t37298, NM(121), SITE(23923), nullptr, uint32_t(0)); });
(void)f2569(get(q2_25282, NM(199), SITE(23924)), world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, near14_22331, smear_22281, RG_22193, stop2_22335, f3_22200, bot_22213, yh_22212, dz_22192, bare6_22228, white2_22231, rested_22398, N__22321, P15_22318, X1_22316, s2_22202, off3_22190, frost_22270, L5_22237, dry6_22271, now5_22262, ground9_22273, carX_22210, box11_22180, right3_22214, eye5_22208, c2_22179, PX_22215, PY_22216, WX_22238, pale2_22275, autumn2_22227, rock3_22274, line10_22276, LEAFS2_22265, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, land3_22197, v_22189, vel_22188, k_22199, H0_22209, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, snow2_22229, ra_22232, rb_22233, rt_22234, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, snowy7_22269, LIT6_22322, rests_22183, SOFT11_22240, note2_22285, gone__22195, mo_22186, need3_22245, facing_22224, w_22184);
(void)({ const Value t37299 = c2_22179->v; invoke(t37299, NM(40), SITE(23925), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2525(Value(false), undefined, offAt_22434, X0_22315, X1_22316, world_22181, blocked_22337, land3_22197, stop2_22335, near14_22331, f3_22200, dz_22192, PX_22215, PY_22216, hot3_22431, smear_22281, mo_22186, own9_22187, long4_22433, stage2_22456, tunnels_22333, stations_22334, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, s2_22202, v_22189, vel_22188, k_22199, H0_22209, yh_22212, bot_22213, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, clearOf_22338, kit__22287, carX_22210, highK_22248);
if (truthy(mo_22186->v)) {
{
(void)({ const Value t37300 = mo_22186->v; ({ const Value t37301[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37300, NM(450), SITE(23926), t37301, uint32_t(1)); }); });
(void)({ const Value t37302 = mo_22186->v; ({ const Value t37303[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37302, NM(884), SITE(23927), t37303, uint32_t(1)); }); });
}
}
if (!truthy(inTunnel_22297->v)) {
{
for (Walk t37304(stations_22334->v); t37304.next();) { Value i_25290 = t37304.now();
if ((std::fabs((num(get(i_25290, NM(103), SITE(23928))) - num(s2_22202->v))) < 400.0)) {
for (Walk t37305(({ const Value t37307[] = {i_25290}; call(G.yardLamps_1755, undefined, t37307, uint32_t(1)); })); t37305.next();) { const Value t37306 = t37305.now(); needObject(t37306); Value d_25291 = get(t37306, NM(779), SITE(23929)); Value z_25292 = get(t37306, NM(522), SITE(23930));
(void)({ Value t37309 = add(get(i_25290, NM(103), SITE(23931)), d_25291); Value t37310 = ({ const Value t37308[] = {get(L5_22237->v, NM(65), SITE(23932)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37308, uint32_t(3)); }); f2566(t37309, z_25292, 7.4, t37310, listed({Value(255.0), Value(235.0), Value(199.0)}), dz_22192, X0_22315, X1_22316, f3_22200, smear_22281, PX_22215, PY_22216, world_22181, line10_22276, c2_22179, box11_22180, glare2_22254, carX_22210, s2_22202, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, land3_22197, v_22189, vel_22188, k_22199, bot_22213, L5_22237, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); });
}
}
}
}
}
Value pools5_22468 = Value(array());
if (less(glare2_22254->v, Value(0.015), 1)) {
{
double far_2_25338 = ({ double t37313 = ({ double t37311 = (1.0 - (0.75 * num(get(L5_22237->v, NM(1255), SITE(23933))))); (t37311 * (1.0 - (0.5 * num(white2_22231->v)))); }); (t37313 * (1.0 - ({ double t37312 = (0.3 * num(LIT6_22322->v)); (t37312 * num(f2595(TX(486), RG_22193, ra_22232, rt_22234, rb_22233))); }))); });
if (truthy(lamps4_22250->v)) {
(void)({ Value t37317 = add(own9_22187->v, Value((num(len3_22198->v) * 0.47))); double t37318 = (((({ double t37315 = (less(off3_22190, Value(2.0), 1) ? 0.4 : 1.0); (t37315 * num(({ const Value t37314[] = {Value(4.4), Value(2.6), f2595(TX(486), RG_22193, ra_22232, rt_22234, rb_22233)}; call(G.mix3_265, undefined, t37314, uint32_t(3)); }))); }) * num(glare2_22254->v)) * Jmax(num(lampK_22247->v), num(highK_22248->v))) * far_2_25338); Value t37319 = ({ const Value t37316[] = {Value(80.0), Value(150.0), highK_22248->v}; call(G.mix3_265, undefined, t37316, uint32_t(3)); }); f2710(t37317, zMe_22445->v, Value(1.0), t37318, t37319, highK_22248->v, (less(len3_22198->v, Value(2.6), 0) ? 0.0 : 0.55), dz_22192, f3_22200, PX_22215, PY_22216, world_22181, right3_22214, box11_22180, pools5_22468, c2_22179, yh_22212, white2_22231, L5_22237, carX_22210, RG_22193, here3_22207, edge8_22415, A3_22320, back6_22416, N__22321, bot_22213, s2_22202, H0_22209, ra_22232, rt_22234, rb_22233, M7_22317, X0_22315, dX_22314, P15_22318); });
}
double n3_25339 = 0.0;
for (Walk t37320(get(T6_22443->v, NM(117), SITE(23934))); t37320.next();) { Value o_25340 = t37320.now();
if ((((n3_25339 < 5.0) && (std::fabs((num(get(o_25340, NM(103), SITE(23935))) - num(s2_22202->v))) < 200.0)) && !(f2600(o_25340) || (less(get(o_25340, NM(174), SITE(23936)), Value(2.0), 1) && !truthy(get(o_25340, NM(1144), SITE(23937))))))) {
{
(n3_25339 = (n3_25339 + 1.0));
double b_25341 = ({ Value t37326 = f2601(o_25340, L5_22237, world_22181, need3_22245); (num(t37326) * num((equal(({ Value t37324; t37324 = ({ const Value t37325 = stop2_22335->v; if (t37325.none()) goto L37323; get(t37325, NM(83), SITE(23940)); }); L37323: t37324; }), TX(54)) ? ({ const Value t37321[] = {Value(std::fabs(({ double t37322 = (num(get(o_25340, NM(103), SITE(23938))) - 10.0); (t37322 - num(get(stop2_22335->v, NM(103), SITE(23939)))); }))), Value(18.0), Value(34.0)}; call(G.ease_267, undefined, t37321, uint32_t(3)); }) : Value(1.0)))); });
if ((b_25341 > 0.02)) {
(void)({ Value t37329 = ({ Value t37328 = get(o_25340, NM(103), SITE(23941)); add(t37328, Value((({ Value t37327 = get(o_25340, NM(370), SITE(23942)); (num(t37327) * num(get(o_25340, NM(85), SITE(23943)))); }) * 0.47))); }); Value t37330 = f2699(o_25340, world_22181); Value t37331 = get(o_25340, NM(370), SITE(23944)); double t37332 = (((3.6 * num(glare2_22254->v)) * b_25341) * far_2_25338); f2710(t37329, t37330, t37331, t37332, Value(80.0), Value(0.0), (less(get(o_25340, NM(85), SITE(23945)), Value(2.6), 0) ? 0.0 : 0.55), dz_22192, f3_22200, PX_22215, PY_22216, world_22181, right3_22214, box11_22180, pools5_22468, c2_22179, yh_22212, white2_22231, L5_22237, carX_22210, RG_22193, here3_22207, edge8_22415, A3_22320, back6_22416, N__22321, bot_22213, s2_22202, H0_22209, ra_22232, rt_22234, rb_22233, M7_22317, X0_22315, dX_22314, P15_22318); });
}
}
}
}
}
}
if (truthy(WX_22238->v)) {
(void)f2509(Value(function(w2717, "", 0, {Value(reinterpret_cast<uint64_t>(WX_22238), 0), Value(reinterpret_cast<uint64_t>(myX_22458), 0), Value(reinterpret_cast<uint64_t>(carY_22457), 0), Value(reinterpret_cast<uint64_t>(me_22446), 0), Value(reinterpret_cast<uint64_t>(zMe_22445), 0), Value(reinterpret_cast<uint64_t>(len3_22198), 0), laneZ2_22447, Value(reinterpret_cast<uint64_t>(T6_22443), 0), Value(reinterpret_cast<uint64_t>(lampK_22247), 0), Value(reinterpret_cast<uint64_t>(highK_22248), 0), st6_22182, Value(reinterpret_cast<uint64_t>(keep4_22291), 0), Value(reinterpret_cast<uint64_t>(big4_22284), 0), Value(reinterpret_cast<uint64_t>(turn8_22196), 0), Value(reinterpret_cast<uint64_t>(sunX_22221), 0), Value(reinterpret_cast<uint64_t>(view10_22217), 0), Value(reinterpret_cast<uint64_t>(along4_22411), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22297), 0), Value(reinterpret_cast<uint64_t>(c2_22179), 0), box11_22180, Value(reinterpret_cast<uint64_t>(right3_22214), 0), world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(v_22189), 0), Value(reinterpret_cast<uint64_t>(vel_22188), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(k_22199), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(bot_22213), 0), Value(reinterpret_cast<uint64_t>(X0_22315), 0), Value(reinterpret_cast<uint64_t>(X1_22316), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(line10_22276), 0), Value(reinterpret_cast<uint64_t>(pale2_22275), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(here__22235), 0), Value(reinterpret_cast<uint64_t>(time_22194), 0), Value(reinterpret_cast<uint64_t>(sky3_22218), 0), Value(reinterpret_cast<uint64_t>(lamps4_22250), 0), Value(reinterpret_cast<uint64_t>(glare2_22254), 0), Value(reinterpret_cast<uint64_t>(thick_22256), 0), Value(reinterpret_cast<uint64_t>(win3_22259), 0), Value(reinterpret_cast<uint64_t>(hour_22255), 0), Value(reinterpret_cast<uint64_t>(dew_22283), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(snow2_22229), 0), Value(reinterpret_cast<uint64_t>(ra_22232), 0), Value(reinterpret_cast<uint64_t>(rb_22233), 0), Value(reinterpret_cast<uint64_t>(rt_22234), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0), Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(own9_22187), 0), Value(reinterpret_cast<uint64_t>(water5_22296), 0), Value(reinterpret_cast<uint64_t>(seaNow_22305), 0), Value(reinterpret_cast<uint64_t>(FARS2_22310), 0), Value(reinterpret_cast<uint64_t>(motor_22311), 0), Value(reinterpret_cast<uint64_t>(tone3_22280), 0), Value(reinterpret_cast<uint64_t>(across4_22363), 0), Value(reinterpret_cast<uint64_t>(airy2_22278), 0), Value(reinterpret_cast<uint64_t>(frost_22270), 0), Value(reinterpret_cast<uint64_t>(dry6_22271), 0), Value(reinterpret_cast<uint64_t>(ground9_22273), 0), Value(reinterpret_cast<uint64_t>(rock3_22274), 0), Value(reinterpret_cast<uint64_t>(smear_22281), 0), Value(reinterpret_cast<uint64_t>(ride6_22450), 0), Value(reinterpret_cast<uint64_t>(veh_22452), 0), Value(reinterpret_cast<uint64_t>(folk4_22404), 0), Value(reinterpret_cast<uint64_t>(lives_22400), 0), Value(reinterpret_cast<uint64_t>(herd_22408), 0), Value(reinterpret_cast<uint64_t>(animal_22406), 0), Value(reinterpret_cast<uint64_t>(stroll2_22405), 0), Value(reinterpret_cast<uint64_t>(looks_22403), 0), Value(reinterpret_cast<uint64_t>(dust2_22409), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22410), 0), Value(reinterpret_cast<uint64_t>(headlamp_22454), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(clearOf_22338), 0), Value(reinterpret_cast<uint64_t>(kit__22287), 0)}, 2)), inTunnel_22297, tunnels_22333, c2_22179, box11_22180, right3_22214, bot_22213, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
} else {
if (less(get(here3_22207->v, NM(542), SITE(23946)), Value(0.02), 1)) {
{
double n3_25342 = Jround((((70.0 * num(get(here3_22207->v, NM(542), SITE(23947)))) * num(w_22184->v)) / 440.0)); double fall3_25343 = (truthy(get(here3_22207->v, NM(486), SITE(23948))) ? 1.4 : 6.5); Value rel_25344 = add(vel_22188->v, get(here3_22207->v, NM(505), SITE(23949))); double a2_25345 = (truthy(get(here3_22207->v, NM(486), SITE(23950))) ? 0.5 : 0.3);
(void)({ Value t37338 = c2_22179->v; ({ const Value t37337 = ({ Value t37336 = c2_22179->v; ({ const Value t37335 = ({ const Value t37333[] = {({ const Value t37334[] = {get(L5_22237->v, NM(49), SITE(23951)), G.WHITE10_2655, Value((truthy(get(here3_22207->v, NM(486), SITE(23952))) ? 0.7 : 0.35))}; call(G.mixc3_2579, undefined, t37334, uint32_t(3)); }), Value(a2_25345)}; call(G.css2_2578, undefined, t37333, uint32_t(2)); }); set(t37336, NM(289), t37335, SITE(23953)); t37335; }); }); set(t37338, NM(27), t37337, SITE(23954)); t37337; }); });
(void)({ Value t37340 = c2_22179->v; ({ const double t37339 = (truthy(get(here3_22207->v, NM(486), SITE(23955))) ? 1.3 : 0.8); set(t37340, NM(290), Value(t37339), SITE(23956)); t37339; }); });
(void)({ const Value t37341 = c2_22179->v; invoke(t37341, NM(119), SITE(23957), nullptr, uint32_t(0)); });
double expo_25346 = (truthy(get(here3_22207->v, NM(486), SITE(23958))) ? 0.012 : 0.028);
{ double i_25347 = 0.0;
for (; (i_25347 < n3_25342); (i_25347 = (i_25347 + 1.0))) {
{
double z_25348 = (14.0 + (70.0 * num(({ const Value t37343[] = {Value(12.0), Value(i_25347)}; call(G.hash_268, undefined, t37343, uint32_t(2)); })))); double m3_25349 = (num(f3_22200->v) / num(add(Value(z_25348), dz_22192->v))); double W9_25350 = ((num(w_22184->v) / m3_25349) + 6.0); double HH2_25351 = ((num(h4_22185) / m3_25349) + 4.0); double px3_25352 = Jmod((Jmod(({ double t37345 = (num(({ const Value t37344[] = {Value(13.0), Value(i_25347)}; call(G.hash_268, undefined, t37344, uint32_t(2)); })) * W9_25350); (t37345 - num(add(s2_22202->v, f2589(TX(1463), get(here3_22207->v, NM(505), SITE(23959)), gone__22195)))); }), W9_25350) + W9_25350), W9_25350); double py2_25353 = Jmod((Jmod(({ double t37349 = ({ double t37347 = (num(({ const Value t37346[] = {Value(14.0), Value(i_25347)}; call(G.hash_268, undefined, t37346, uint32_t(2)); })) * HH2_25351); (t37347 + (num(time_22194->v) * fall3_25343)); }); (t37349 + (truthy(get(here3_22207->v, NM(486), SITE(23960))) ? (std::sin(({ double t37348 = (num(time_22194->v) * 0.9); (t37348 + i_25347); })) * 0.4) : 0.0)); }), HH2_25351) + HH2_25351), HH2_25351); double x_25354 = (num(add(get(box11_22180, NM(7), SITE(23961)), Value((px3_25352 * m3_25349)))) - (3.0 * m3_25349)); double y_25355 = (num(add(get(box11_22180, NM(8), SITE(23962)), Value((py2_25353 * m3_25349)))) - (2.0 * m3_25349)); Value lx2_25356 = ({ const Value t37350[] = {Value(((num(rel_25344) * expo_25346) * m3_25349)), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t37350, uint32_t(3)); }); double ly2_25357 = Jmax(1.0, ((fall3_25343 * expo_25346) * m3_25349));
(void)({ const Value t37351 = c2_22179->v; ({ const Value t37352[] = {Value(x_25354), Value(y_25355)}; invoke(t37351, NM(326), SITE(23963), t37352, uint32_t(2)); }); });
(void)({ const Value t37353 = c2_22179->v; ({ const Value t37354[] = {add(Value(x_25354), lx2_25356), Value((y_25355 - ly2_25357))}; invoke(t37353, NM(276), SITE(23964), t37354, uint32_t(2)); }); });
}
} }
(void)({ const Value t37355 = c2_22179->v; invoke(t37355, NM(291), SITE(23965), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_22181, NM(104), SITE(23966)), NM(1067), SITE(23967)))) {
(void)({ const Value t37356 = get(world_22181, NM(104), SITE(23968)); ({ const Value t37357[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)}; invoke(t37356, NM(1067), SITE(23969), t37357, uint32_t(1)); }); });
}
(void)({ Value t37362 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2273(t37362, (({ double t37361 = ({ Value t37360 = ({ const Value t37358 = get(land3_22197->v, NM(287), SITE(23970)); ({ const Value t37359[] = {Value(f60(world_22181, own9_22187->v)), own9_22187->v, time_22194->v}; invoke(t37358, NM(655), SITE(23971), t37359, uint32_t(3)); }); }); (num(t37360) * num(get(L5_22237->v, NM(502), SITE(23972)))); }); (t37361 * (1.0 - (0.3 * num(get(here3_22207->v, NM(551), SITE(23973)))))); }) * 0.6)); });
(void)f463();
(void)({ const Value t37363 = c2_22179->v; invoke(t37363, NM(40), SITE(23974), nullptr, uint32_t(0)); });
return made(SHAPE(455), {place9_22203, white2_22231->v, myX_22458->v, carY_22457->v, me_22446->v, out10_22444->v, get(mine7_22463->v, NM(66), SITE(23975)), L5_22237->v, Value(Jmax(num(lampK_22247->v), num(highK_22248->v))), Value(auto3_22246), get(mine7_22463->v, NM(372), SITE(23976)), get(mine7_22463->v, NM(190), SITE(23977))});
}
Value w2279(const Call& c) { (void)c;  return Value(f2279(c[0], c[1], c[2], c[3])); }
// r4 84566
Value f2434(Value n3_23675, Value a2_23676, Value i_23658) { Globals& G = *now_; if (missing(a2_23676)) a2_23676 = Value(0.0); 
return ({ const Value t40599[] = {get(i_23658, NM(516), SITE(25762)), n3_23675, a2_23676}; call(G.hash_268, undefined, t40599, uint32_t(3)); });
}
Value w2434(const Call& c) { (void)c; const Value i_23658 = c.fn->held_()[0]; return Value(f2434(c[0], c[1], i_23658)); }
// h5 85276
Value f2464(Value n3_23953, Value world_22181, Value i_23944) { Globals& G = *now_; 
return ({ const Value t41058[] = {get(world_22181, NM(516), SITE(26028)), add(Value(975.0), n3_23953), i_23944}; call(G.hash_268, undefined, t41058, uint32_t(3)); });
}
Value w2464(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; const Value i_23944 = c.fn->held_()[1]; return Value(f2464(c[0], world_22181, i_23944)); }
// heartIn2 88702
Value f2762(Value K2_25602, Value t_25603) { Globals& G = *now_; 
for (Walk t44473(({ const Value t44474[] = {get(K2_25602, NM(515), SITE(28196)), t_25603}; call(G.heartsOf2_2792, undefined, t44474, uint32_t(2)); })); t44473.next();) { Value q2_25604 = t44473.now();
{
double m3_25605 = ({ Value t44476 = get(K2_25602, NM(116), SITE(28197)); (num(t44476) / num(({ Value t44475 = get(q2_25604, NM(522), SITE(28198)); add(t44475, get(K2_25602, NM(517), SITE(28199))); }))); }); Value X_25606 = ({ const Value t44477 = K2_25602; ({ const Value t44478[] = {get(q2_25604, NM(103), SITE(28200)), get(q2_25604, NM(522), SITE(28201))}; invoke(t44477, NM(523), SITE(28202), t44478, uint32_t(2)); }); });
if ((equal(get(q2_25604, NM(603), SITE(28208)), TX(2076)) ? (std::fabs(({ Value t44479 = get(q2_25604, NM(103), SITE(28203)); (num(t44479) - num(get(K2_25602, NM(103), SITE(28204)))); })) < 1100.0) : (less(X_25606, add(get(K2_25602, NM(526), SITE(28205)), Value((40.0 * m3_25605))), 0) && less(X_25606, Value((num(get(get(K2_25602, NM(488), SITE(28206)), NM(7), SITE(28207))) - (170.0 * m3_25605))), 1)))) {
(void)({ const Value t44483 = ({ const Value t44482 = ({ Value t44480 = G.sights4_2733; element(t44480, get(q2_25604, NM(603), SITE(28209))); }); truthy(t44482) ? t44482 : ({ Value t44481 = get(G.view2_1301, NM(1485), SITE(28210)); element(t44481, get(q2_25604, NM(603), SITE(28211))); }); }); ({ const Value t44484[] = {K2_25602, q2_25604, made(SHAPE(503), {X_25606, add(({ const Value t44485 = K2_25602; ({ const Value t44486[] = {({ const Value t44487 = get(K2_25602, NM(104), SITE(28212)); ({ const Value t44488[] = {add(get(q2_25604, NM(103), SITE(28213)), Value(4.0)), get(q2_25604, NM(522), SITE(28214))}; invoke(t44487, NM(81), SITE(28215), t44488, uint32_t(2)); }); }), get(q2_25604, NM(522), SITE(28216))}; invoke(t44485, NM(524), SITE(28217), t44486, uint32_t(2)); }); }), Value(2.0)), Value(m3_25605), ({ const Value t44489[] = {K2_25602}; call(G.near_1101, undefined, t44489, uint32_t(1)); }), get(K2_25602, NM(190), SITE(28218)), ({ const Value t44490 = K2_25602; ({ const Value t44491[] = {get(K2_25602, NM(611), SITE(28219))}; invoke(t44490, NM(479), SITE(28220), t44491, uint32_t(1)); }); }), Value(function(w2763, "r", 1, {K2_25602, q2_25604}, 2)), Value(function(w2764, "lit", 0, {K2_25602}, 2))})}; call(t44483, undefined, t44484, uint32_t(3)); }); });
}
}
}
return undefined;
}
// lit 88705
Value w2764(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25602 = c.fn->held_()[0];   
return ({ const Value t44494 = K2_25602; ({ const Value t44495[] = {G.WARM3_1031, Value(0.0)}; invoke(t44494, NM(479), SITE(28224), t44495, uint32_t(2)); }); });
}
// on2 89947
Value f2778(Value K2_25668, Value o_25669, Value z_25670, Value H7_25671, double n3_25672, Value draw5_25673) { 
const Value t44608 = K2_25668; needObject(t44608); Value c2_25674 = get(t44608, NM(186), SITE(28299)); Value L5_25675 = get(t44608, NM(207), SITE(28300)); Value l_25676 = ({ Value t44610 = get(o_25669, NM(152), SITE(28301)); Value t44611 = ({ const Value t44609 = get(o_25669, NM(148), SITE(28302)); truthy(t44609) ? t44609 : TX(2); }); Value t44612 = get(o_25669, NM(103), SITE(28303)); f886(t44610, t44611, t44612, get(o_25669, NM(370), SITE(28304)), H7_25671); }); Value p_25677 = element(l_25676, n3_25672);
if (!truthy(p_25677)) {
return undefined;
}
double m3_25678 = ({ Value t44613 = get(K2_25668, NM(116), SITE(28305)); (num(t44613) / num(add(z_25670, get(K2_25668, NM(517), SITE(28306))))); }); Value dim15_25679 = Value(function(w2779, "dim15", 1, {K2_25668, L5_25675}, 2));
(void)({ const Value t44614 = c2_25674; invoke(t44614, NM(35), SITE(28307), nullptr, uint32_t(0)); });
(void)({ const Value t44615 = c2_25674; ({ const Value t44616[] = {({ const Value t44617 = K2_25668; ({ const Value t44618[] = {get(p_25677, NM(481), SITE(28308)), z_25670}; invoke(t44617, NM(523), SITE(28309), t44618, uint32_t(2)); }); }), ({ const Value t44619 = K2_25668; ({ const Value t44620[] = {get(p_25677, NM(140), SITE(28310)), z_25670}; invoke(t44619, NM(524), SITE(28311), t44620, uint32_t(2)); }); })}; invoke(t44615, NM(187), SITE(28312), t44616, uint32_t(2)); }); });
(void)({ const Value t44621 = c2_25674; ({ const Value t44622[] = {Value((-num(get(p_25677, NM(60), SITE(28313)))))}; invoke(t44621, NM(279), SITE(28314), t44622, uint32_t(1)); }); });
(void)({ const Value t44623 = c2_25674; ({ const Value t44624[] = {Value((num(get(o_25669, NM(370), SITE(28315))) * m3_25678)), Value((-m3_25678))}; invoke(t44623, NM(188), SITE(28316), t44624, uint32_t(2)); }); });
(void)({ const Value t44625 = TX(225); set(c2_25674, NM(303), t44625, SITE(28317)); t44625; });
(void)({ const Value t44628 = ({ const Value t44626 = K2_25668; ({ const Value t44627[] = {get(K2_25668, NM(49), SITE(28318)), Value(0.8)}; invoke(t44626, NM(479), SITE(28319), t44627, uint32_t(2)); }); }); set(c2_25674, NM(289), t44628, SITE(28320)); t44628; });
(void)({ const double t44629 = (0.9 / m3_25678); set(c2_25674, NM(290), Value(t44629), SITE(28321)); t44629; });
(void)({ const Value t44630[] = {c2_25674, dim15_25679, (truthy(n3_25672) ? element(get(get(element(l_25676, 0.0), NM(779), SITE(28322)), NM(418), SITE(28323)), 0.0) : Value(0.0)), get(p_25677, NM(779), SITE(28324))}; call(draw5_25673, undefined, t44630, uint32_t(4)); });
(void)({ const Value t44631 = c2_25674; invoke(t44631, NM(40), SITE(28325), nullptr, uint32_t(0)); });
return undefined;
}
// function 92676
Value w2925(const Call& c) { (void)c;   const double X_26662 = num(c.fn->held_()[0]); const double G23_26656 = num(c.fn->held_()[1]);  Value t_26665 = c[0]; 
return Value(((equal(get(t_26665, NM(83), SITE(29560)), TX(486)) && less(Value(X_26662), add(get(t_26665, NM(103), SITE(29561)), Value(60.0)), 1)) && ((X_26662 + G23_26656) < (num(get(t_26665, NM(101), SITE(29562))) - 60.0))));
}
// X 95216
Value f2948(Value l_26893, Value x_26887, double d_26889, double y_26888) { 
return ({ const Value t47153 = l_26893; ({ const Value t47154[] = {Value(function(w2949, "", 1, {x_26887, Value(d_26889), Value(y_26888)}, 2))}; invoke(t47153, NM(16), SITE(29796), t47154, uint32_t(1)); }); });
}
// q2 98093
Value f2992(double n3_27155, Value s2_27144) { Globals& G = *now_; 
return ({ const Value t47803[] = {s2_27144, Value(n3_27155)}; call(G.hash_268, undefined, t47803, uint32_t(2)); });
}
// r4 101718
Value f3136(double n3_28252, Value sd_28216, Value k_28249) { Globals& G = *now_; 
return ({ const Value t50119[] = {sd_28216, Value((1920.0 + n3_28252)), k_28249}; call(G.hash_268, undefined, t50119, uint32_t(3)); });
}
// function 101801
Value w3143(const Call& c) { (void)c;     Value q2_28335 = c[0]; 
return Value((truthy(get(q2_28335, NM(1416), SITE(31709))) ? 1.0 : 0.0));
}
// function 109849
Value w3290(const Call& c) { (void)c;     Value b_29695 = c[0]; 
return ({ const Value t53229 = get(b_29695, NM(137), SITE(33304)); !truthy(t53229) ? t53229 : Value(less(get(b_29695, NM(85), SITE(33305)), Value(1450.0), 1)); });
}
// at19 111576
Value f3311(double n3_29947, Value f3_29948, Value K2_29940, Value o_29941, Value z_29942, Value H7_29943) { 
return f2778(K2_29940, o_29941, z_29942, H7_29943, n3_29947, Value(function(w3312, "", 4, {f3_29948}, 2)));
}
// function 117153
Value w3437(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_30985 = c.fn->held_()[0];  Value B14_30993 = c[0]; 
return ({ const Value t56117 = G.TOWER2_3665; const Value t56118 = element(t56117, get(D11_30985, NM(83), SITE(35017))); ({ const Value t56119[] = {B14_30993, get(D11_30985, NM(4), SITE(35018)), get(D11_30985, NM(140), SITE(35019)), get(D11_30985, NM(1731), SITE(35020))}; call(t56118, t56117, t56119, uint32_t(4)); }); });
}
// r4 117158
Value f3439(double n3_31010, Value Q6_30995, Value z_30996, Box* i_31004) { Globals& G = *now_; 
return ({ const Value t56155[] = {get(Q6_30995, NM(516), SITE(35042)), Value((7120.0 + n3_31010)), Value(double(i32(num(z_30996)) | i32(0.0))), i_31004->v}; call(G.hash_268, undefined, t56155, uint32_t(4)); });
}
// function 117847
Value w3524(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_31489 = c.fn->held_()[0]; const double X_31494 = num(c.fn->held_()[1]); const Value r4_31493 = c.fn->held_()[2];   
return ({ const Value t57286 = U2_31489; ({ const Value t57287[] = {TX(2328), Value(X_31494), Value(56.0), Value(24.0), Value(9.0), Value(double(i32((num(({ const Value t57288[] = {Value(1.0)}; call(r4_31493, undefined, t57288, uint32_t(1)); })) * 8.0)) | i32(0.0))), get(G.TOWER2_3665, NM(1749), SITE(35750))}; invoke(t57286, NM(1152), SITE(35751), t57287, uint32_t(7)); }); });
}
// extra 120351
Value f3701(Value K2_32797, Value o_32798, Value z_32799, Value H7_32800) { Globals& G = *now_; 
const Value t60239 = K2_32797; needObject(t60239); Value c2_32801 = get(t60239, NM(186), SITE(37521)); Value L5_32802 = get(t60239, NM(207), SITE(37522)); Value time_32803 = get(t60239, NM(507), SITE(37523)); double m3_32804 = ({ Value t60240 = get(K2_32797, NM(116), SITE(37524)); (num(t60240) / num(add(z_32799, get(K2_32797, NM(517), SITE(37525))))); });
if ((m3_32804 < 5.0)) {
return undefined;
}
if (equal(get(o_32798, NM(152), SITE(37526)), TX(2382))) {
{
Value x_32805 = ({ const Value t60241 = K2_32797; ({ const Value t60242[] = {get(o_32798, NM(103), SITE(37527)), z_32799}; invoke(t60241, NM(523), SITE(37528), t60242, uint32_t(2)); }); }); Value y_32806 = ({ const Value t60243 = K2_32797; ({ const Value t60244[] = {({ const Value t60245[] = {get(o_32798, NM(103), SITE(37529))}; call(H7_32800, undefined, t60245, uint32_t(1)); }), z_32799}; invoke(t60243, NM(524), SITE(37530), t60244, uint32_t(2)); }); }); double a2_32807 = (0.55 + (0.25 * std::sin(num(({ double t60247 = (num(time_32803) * 1.3); add(Value(t60247), ({ const Value t60246 = get(o_32798, NM(80), SITE(37531)); truthy(t60246) ? t60246 : Value(0.0); })); })))));
(void)({ const Value t60248 = c2_32801; invoke(t60248, NM(35), SITE(37532), nullptr, uint32_t(0)); });
(void)({ const Value t60249 = c2_32801; ({ const Value t60250[] = {x_32805, y_32806}; invoke(t60249, NM(187), SITE(37533), t60250, uint32_t(2)); }); });
(void)({ const Value t60251 = c2_32801; ({ const Value t60252[] = {Value(1.0), Value(0.16)}; invoke(t60251, NM(188), SITE(37534), t60252, uint32_t(2)); }); });
(void)({ const Value t60253[] = {K2_32797, Value(0.0), Value(0.0), Value((3.4 * m3_32804)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_32802, NM(65), SITE(37535))))) * a2_32807) + 0.12))}; call(G.glow3_3199, undefined, t60253, uint32_t(6)); });
(void)({ const Value t60254 = c2_32801; invoke(t60254, NM(40), SITE(37536), nullptr, uint32_t(0)); });
(void)f2778(K2_32797, o_32798, z_32799, H7_32800, 0.0, Value(function(w3702, "", 1, {K2_32797, Value(a2_32807), Value(m3_32804)}, 2)));
return undefined;
}
}
if ((equal(get(o_32798, NM(152), SITE(37537)), TX(660)) || equal(get(o_32798, NM(152), SITE(37538)), TX(2383)))) {
{
Value x_32809 = ({ const Value t60255 = K2_32797; ({ const Value t60256[] = {get(o_32798, NM(103), SITE(37539)), z_32799}; invoke(t60255, NM(523), SITE(37540), t60256, uint32_t(2)); }); }); Value y_32810 = ({ const Value t60257 = K2_32797; ({ const Value t60258[] = {({ Value t60260 = ({ const Value t60259[] = {get(o_32798, NM(103), SITE(37541))}; call(H7_32800, undefined, t60259, uint32_t(1)); }); add(t60260, Value((equal(get(o_32798, NM(152), SITE(37542)), TX(660)) ? 3.5 : 2.3))); }), z_32799}; invoke(t60257, NM(524), SITE(37543), t60258, uint32_t(2)); }); });
if ((Jmod((num(time_32803) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t60261[] = {K2_32797, add(x_32809, Value((({ Value t60262 = get(o_32798, NM(370), SITE(37544)); (num(t60262) * (equal(get(o_32798, NM(152), SITE(37545)), TX(660)) ? 2.4 : 1.0)); }) * m3_32804))), y_32810, Value((2.6 * m3_32804)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_32802, NM(65), SITE(37546))))))}; call(G.glow3_3199, undefined, t60261, uint32_t(6)); });
}
}
}
return undefined;
}
// function 123526
Value w3851(const Call& c) { (void)c;     Value v_34014 = c[0]; 
return Value((num(v_34014) * 0.86));
}
// function 124479
Value w3958(const Call& c) { (void)c;   const Value G23_34679 = c.fn->held_()[0];  Value __34682 = c[0]; Value e_34683 = c[1]; 
return listed({listed({Value(((num(e_34683) * num(G23_34679)) / 8.0)), Value(0.0)}), listed({Value(((num(e_34683) * num(G23_34679)) / 8.0)), Value(1.2)})});
}
// function 129464
Value w4056(const Call& c) { (void)c;     Value q2_35564 = c[0]; 
return ({ const Value t66962 = get(q2_35564, NM(1118), SITE(41066)); truthy(t66962) ? t66962 : Value(0.0); });
}
// r4 129512
Value f4065(Value n3_35638, Value e_35639, Value seed2_35624) { Globals& G = *now_; if (missing(e_35639)) e_35639 = Value(0.0); 
return ({ const Value t67050[] = {seed2_35624, n3_35638, e_35639}; call(G.hash_268, undefined, t67050, uint32_t(3)); });
}
// foot8 129645
Value f4088(Value a2_35818, double b_35819, Box* y02_35796, Value sc_35756, Value out10_35758, Value q2_35783, Value v_35794, Value side8_35772, double X_35777) { 
return f4087(a2_35818, b_35819, Value(Jmin((-0.3), (({ Value t67276 = f4086(a2_35818, Value(b_35819), sc_35756, out10_35758, q2_35783, v_35794, side8_35772, X_35777); (num(t67276) - num(y02_35796->v)); }) - 0.8))), q2_35783, v_35794, side8_35772, y02_35796, out10_35758);
}
// inside9 130093
double f4144(Value F6_36261, Value e_36262) { Globals& G = *now_; 
Value n3_36263 = get(F6_36261, NM(1502), SITE(41796)); Value a2_36264 = ({ const Value t68062 = ({ Value t68061 = G.ROWS_3_4188; element(t68061, add(n3_36263, Value(1.0))); }); !t68062.none() ? t68062 : Value(0.0); }); Value b_36265 = element(G.ROWS_3_4188, n3_36263);
return ({ double t68065 = ({ Value t68063 = get(e_36262, NM(103), SITE(41797)); (num(t68063) - num(get(F6_36261, NM(117), SITE(41798)))); }); double t68066 = ({ Value t68064 = get(F6_36261, NM(61), SITE(41799)); (num(t68064) - num(get(e_36262, NM(103), SITE(41800)))); }); double t68067 = (num(get(e_36262, NM(522), SITE(41801))) - Jmax(57.0, num(a2_36264))); Jmin(Jmin(Jmin(t68065, t68066), t68067), (num(b_36265) - num(get(e_36262, NM(522), SITE(41802))))); });
}
// at19 131334
Value f4342(Value p_37551, Value d_37552, Value a2_37543, Value m3_37545, Value S44_37542) { if (missing(d_37552)) d_37552 = Value(0.0); 
return ({ const Value t70203[] = {add(m3_37545, element(p_37551, 0.0)), element(p_37551, 1.0), add(({ const Value t70204 = S44_37542; ({ const Value t70205[] = {element(p_37551, 1.0)}; invoke(t70204, NM(140), SITE(43421), t70205, uint32_t(1)); }); }), d_37552)}; call(a2_37543, undefined, t70203, uint32_t(3)); });
}
// round11 135357
Value f4527(Value sc_39011, Value x_39012, Value z_39013, Value s2_39014, double own9_39015) { Globals& G = *now_; 
Value M7_39016 = ({ const Value t72397 = sc_39011; Value t72396 = get(t72397, NM(227), SITE(44397)); if (t72396.none()) { t72396 = construct(global(NM(653), SITE(44399)), nullptr, uint32_t(0)); set(t72397, NM(227), t72396, SITE(44398)); } t72396; });
if (less(get(M7_39016, NM(111), SITE(44400)), Value(900.0), 1)) {
(void)({ const Value t72398 = M7_39016; invoke(t72398, NM(478), SITE(44401), nullptr, uint32_t(0)); });
}
double m3_39017 = own9_39015; double n3_39018 = 0.0; double h4_39019 = 0.0; double r4_39020 = 0.0;
double a2_39021 = std::ceil(({ double t72399 = (num(s2_39014) - G.SEEN2_4437); (t72399 / G.KNOT_4158); })); double b_39022 = std::floor(({ Value t72400 = add(s2_39014, Value(G.SEEN2_4437)); (num(t72400) / G.KNOT_4158); }));
{ double i_39023 = a2_39021;
for (; (i_39023 <= b_39022); (i_39023 = (i_39023 + 1.0))) {
{
Value q2_39024 = ({ const Value t72402 = get(sc_39011, NM(174), SITE(44402)); ({ const Value t72403[] = {Value(i_39023)}; invoke(t72402, NM(1855), SITE(44403), t72403, uint32_t(1)); }); }); double d_39025 = ({ double t72404 = (num(element(q2_39024, 0.0)) - num(x_39012)); Jhypot(t72404, (num(element(q2_39024, 1.0)) - num(z_39013))); });
Value y_39026 = ({ const Value t72405 = M7_39016; ({ const Value t72406[] = {Value(i_39023)}; invoke(t72405, NM(75), SITE(44404), t72406, uint32_t(1)); }); });
if (({ Value t72407 = y_39026; equal(t72407, ({ 0.0; undefined; })); })) {
(void)({ const Value t72408 = M7_39016; ({ const Value t72409[] = {Value(i_39023), (y_39026 = listed({({ const Value t72410 = get(sc_39011, NM(4), SITE(44405)); ({ const Value t72411[] = {Value(({ double t72412 = i_39023; (t72412 * G.KNOT_4158); }))}; invoke(t72410, NM(42), SITE(44406), t72411, uint32_t(1)); }); }), ({ const Value t72413[] = {get(sc_39011, NM(4), SITE(44407)), Value(({ double t72414 = i_39023; (t72414 * G.KNOT_4158); }))}; call(G.rimAt_4446, undefined, t72413, uint32_t(2)); })}))}; invoke(t72408, NM(76), SITE(44408), t72409, uint32_t(2)); }); });
}
(void)(m3_39017 = Jmin(m3_39017, d_39025));
double g_39027 = (10000000000.0 / ((((d_39025 * d_39025) * d_39025) * d_39025) + 6000000000000.0));
(void)(n3_39018 = (n3_39018 + g_39027));
(void)(h4_39019 = ({ double t72415 = h4_39019; (t72415 + (g_39027 * num(element(y_39026, 0.0)))); }));
(void)(r4_39020 = ({ double t72416 = r4_39020; (t72416 + (g_39027 * num(element(y_39026, 1.0)))); }));
}
} }
(void)({ Value t72419 = G.Q_4447; ({ const Value t72418 = ({ const Value t72417[] = {Value((m3_39017 / own9_39015)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72417, uint32_t(3)); }); set(t72419, NM(61), t72418, SITE(44409)); t72418; }); });
(void)({ Value t72422 = G.Q_4447; ({ const double t72421 = ({ double t72420 = h4_39019; (t72420 / n3_39018); }); set(t72422, NM(140), Value(t72421), SITE(44410)); t72421; }); });
(void)({ Value t72424 = G.Q_4447; ({ const double t72423 = m3_39017; set(t72424, NM(302), Value(t72423), SITE(44411)); t72423; }); });
(void)({ Value t72427 = G.Q_4447; ({ const double t72426 = ({ double t72425 = r4_39020; (t72425 / n3_39018); }); set(t72427, NM(60), Value(t72426), SITE(44412)); t72426; }); });
return G.Q_4447;
}
// mine7 135548
bool f4548(Value s2_39258, Value S03_39246, Value S110_39247) { 
return (less(s2_39258, S03_39246, 3) && less(s2_39258, S110_39247, 0));
}
// function 137908
Value w4615(const Call& c) { (void)c;   const Value ys_39718 = c.fn->held_()[0];  Value y_39733 = c[0]; Value i_39734 = c[1]; 
return Value((!truthy(i_39734) || ((num(y_39733) - num(element(ys_39718, (num(i_39734) - 1.0)))) > 1.6)));
}
// function 137908
Value w4616(const Call& c) { (void)c;     Value q2_39735 = c[0]; 
return get(q2_39735, NM(321), SITE(45656));
}
// at 138581
Value w4740(const Call& c) { (void)c;   const double y02_40424 = num(c.fn->held_()[0]); const Value X_40376 = c.fn->held_()[1]; const Value ex_40382 = c.fn->held_()[2]; const Value eb_40383 = c.fn->held_()[3]; const Value Z7_40377 = c.fn->held_()[4];  Value x_40425 = c[0]; Value y_40426 = c[1]; Value b_40427 = c[2]; 
Value q3_40428 = f4737(x_40425, b_40427, X_40376, ex_40382, eb_40383, Z7_40377);
return listed({element(q3_40428, 0.0), add(Value(y02_40424), y_40426), element(q3_40428, 1.0)});
}
// at19 138664
Value f4758(Value x_40531, Value b_40532, Value off3_40517, Value cols3_40522, Value sc_40513, Value mid6_40516, double sg_40518, Value out10_40515) { Globals& G = *now_; 
Value p_40533 = f4757(x_40531, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515); Value o_40534 = ({ const Value t75033[] = {p_40533, add(off3_40517, b_40532)}; call(G.lay3_4171, undefined, t75033, uint32_t(2)); });
return listed({({ Value t75034 = get(p_40533, NM(7), SITE(46578)); add(t75034, element(o_40534, 0.0)); }), ({ Value t75035 = get(p_40533, NM(522), SITE(46579)); add(t75035, element(o_40534, 1.0)); })});
}
Value w4758(const Call& c) { (void)c; const Value off3_40517 = c.fn->held_()[0]; const Value cols3_40522 = c.fn->held_()[1]; const Value sc_40513 = c.fn->held_()[2]; const Value mid6_40516 = c.fn->held_()[3]; const double sg_40518 = num(c.fn->held_()[4]); const Value out10_40515 = c.fn->held_()[5]; return Value(f4758(c[0], c[1], off3_40517, cols3_40522, sc_40513, mid6_40516, sg_40518, out10_40515)); }
// function 140025
Value w4862(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_40966 = c.fn->held_()[0]; const Value cache2_40971 = c.fn->held_()[1]; const Value sc_40964 = c.fn->held_()[2]; const Value S03_40968 = c.fn->held_()[3];  Value v_41157 = c[0]; 
return ({ Value t76390 = element(v_41157, 0.0); double t76391 = ({ double t76389 = (G.EL2_4613 - 0.15); (t76389 - num(element(v_41157, 2.0))); }); f4853(t76390, Value(t76391), element(v_41157, 1.0), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// function 140803
Value w4953(const Call& c) { (void)c;   const Value near14_41816 = c.fn->held_()[0]; const Value hh_41815 = c.fn->held_()[1]; const double H7_41799 = num(c.fn->held_()[2]); const Value a0_41811 = c.fn->held_()[3]; const Value b0_41812 = c.fn->held_()[4];  Value p_41835 = c[0]; 
return Value((f4948(p_41835, hh_41815, H7_41799, a0_41811, b0_41812) - 0.3));
}
// function 141023
Value w5001(const Call& c) { (void)c;     Value v_42131 = c[0]; 
return Value((num(v_42131) * 0.95));
}
// dim15 144392
Value f5063(Value c2_42465, double k_42466) { Globals& G = *now_; 
return ({ const Value t78192[] = {({ const Value t78194 = ({ const Value t78193[] = {c2_42465}; call(G.hex8_4764, undefined, t78193, uint32_t(1)); }); ({ const Value t78195[] = {Value(function(w5064, "", 1, {Value(k_42466)}, 2))}; invoke(t78194, NM(16), SITE(48626), t78195, uint32_t(1)); }); })}; call(G.css5_4763, undefined, t78192, uint32_t(1)); });
}
// topH 144700
Value w5110(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42699 = num(c.fn->held_()[1]); const double zH_42585 = num(c.fn->held_()[2]); const Value Ol_42570 = c.fn->held_()[3]; Box* a2_42700 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42726 = c[0]; 
double v_42727 = (num(z_42726) - num(z0_42698->v));
if (((v_42727 >= n3_42699) || less(z_42726, Value((zH_42585 - 6.0)), 0))) {
return null;
}
if ((v_42727 <= 0.0)) {
return ({ const Value t79355 = Ol_42570; ({ const Value t79356[] = {z_42726}; invoke(t79355, NM(285), SITE(49291), t79356, uint32_t(1)); }); });
}
double i_42728 = std::floor(v_42727);
return ({ const Value t79357[] = {element(a2_42700->v, i_42728), element(a2_42700->v, (i_42728 + 1.0)), Value((v_42727 - i_42728))}; call(G.mix3_265, undefined, t79357, uint32_t(3)); });
}
// uR 144739
Value f5116(Value x_42766, Value y_42767, Value r4_42768, double tw_42566, double kE_42568, double S44_42556, double sideY_42565, double th2_42567, double TT_42558) { 
return listed({Value((((tw_42566 / 2.0) + (num(x_42766) * kE_42568)) / S44_42556)), Value((({ double t79367 = (((sideY_42565 + (num(r4_42768) * th2_42567)) + th2_42567) - 2.0); (t79367 - (num(y_42767) * kE_42568)); }) / TT_42558))});
}
// put7 146611
Value f5298(double X2_43749, double z2_43750, Value o_43751, Value side8_43729, Value w_43712, Value out10_43717, double id_43745, double dir_43741) { Globals& G = *now_; 
double near14_43752 = (less(side8_43729, Value(0.0), 0) ? (z2_43750 - 30.0) : (((30.0 - num(({ const Value t80175[] = {({ const Value t80176 = w_43712; ({ const Value t80177[] = {Value(X2_43749)}; invoke(t80176, NM(661), SITE(49699), t80177, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t80175, uint32_t(1)); }))) + z2_43750) - 35.6));
(void)({ const Value t80178 = out10_43717; ({ const Value t80179[] = {({ Obj* t80180 = object(7); t80180->put(NM(481), Value(X2_43749)); t80180->put(NM(271), side8_43729); t80180->put(NM(522), Value(z2_43750)); t80180->put(NM(171), Value((num(side8_43729) * near14_43752))); t80180->put(NM(532), Value(id_43745)); t80180->put(NM(370), Value(dir_43741)); copyInto(t80180, o_43751); Value{t80180}; })}; invoke(t80178, NM(2), SITE(49700), t80179, uint32_t(1)); }); });
return undefined;
}
// function 146623
Value w5301(const Call& c) { (void)c;     Value h4_43761 = c[0]; 
return Value(equal(get(h4_43761, NM(83), SITE(49718)), TX(572)));
}
// function 156717
Value w5423(const Call& c) { (void)c;   const double d_44746 = num(c.fn->held_()[0]);  Value p_44748 = c[0]; 
return Value(less(p_44748, Value(d_44746), 3));
}
// pay 156924
bool f5439(Value o_44835, Value foe_44836, Value u_44837, Value damage_44838) { Globals& G = *now_; 
if ((({ Value t82483 = get(o_44835, NM(2034), SITE(51272)); equal(t82483, ({ 0.0; undefined; })); }) || less(get(o_44835, NM(507), SITE(51273)), Value(0.0), 1))) {
return false;
}
if (!truthy(get(o_44835, NM(2035), SITE(51274)))) {
{
(void)({ const Value t82484 = listed({null, null, null}); set(o_44835, NM(2035), t82484, SITE(51275)); t82484; });
(void)({ const Value t82485 = listed({Value((-9.0)), Value((-9.0)), Value((-9.0))}); set(o_44835, NM(2036), t82485, SITE(51276)); t82485; });
(void)({ const Value t82486 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(o_44835, NM(2037), t82486, SITE(51277)); t82486; });
}
}
double k_44839 = (-1.0); double old3_44840 = 0.0;
{ double i_44843 = 0.0;
for (; (i_44843 < 3.0); (i_44843 = (i_44843 + 1.0))) {
{
if ((equal(({ Value t82488 = get(o_44835, NM(2035), SITE(51278)); element(t82488, i_44843); }), foe_44836) && ({ double t82491 = ({ Value t82490 = G.T4_5224; (num(t82490) - num(({ Value t82489 = get(o_44835, NM(2036), SITE(51279)); element(t82489, i_44843); }))); }); (t82491 < G.ONCE2_5218); }))) {
(void)(k_44839 = i_44843);
}
if (({ Value t82494 = ({ Value t82492 = get(o_44835, NM(2036), SITE(51280)); element(t82492, i_44843); }); less(t82494, ({ Value t82493 = get(o_44835, NM(2036), SITE(51281)); element(t82493, old3_44840); }), 0); })) {
(void)(old3_44840 = i_44843);
}
}
} }
if ((k_44839 < 0.0)) {
{
(void)(k_44839 = old3_44840);
(void)({ Value t82496 = get(o_44835, NM(2035), SITE(51282)); ({ const Value t82495 = foe_44836; put(t82496, Value(k_44839), t82495); t82495; }); });
(void)({ Value t82498 = get(o_44835, NM(2036), SITE(51283)); double t82499 = k_44839; ({ const Value t82497 = G.T4_5224; put(t82498, Value(t82499), t82497); t82497; }); });
(void)({ Value t82501 = get(o_44835, NM(2037), SITE(51284)); ({ const double t82500 = 0.0; put(t82501, Value(k_44839), Value(t82500)); t82500; }); });
}
}
double x_44841 = ({ double t82510 = ({ Value t82508 = (equal(foe_44836, G.WALL6_5223) ? Value(({ double t82503 = G.CRASH_5217; Jmin(t82503, num(({ const Value t82502 = get(o_44835, NM(3), SITE(51285)); truthy(t82502) ? t82502 : Value(G.CRASH_5217); }))); })) : ({ const Value t82504 = get(o_44835, NM(3), SITE(51286)); truthy(t82504) ? t82504 : Value(G.MOST19_5216); })); Jmin(num(t82508), ({ double t82507 = (num(damage_44838) * num(({ const Value t82505[] = {u_44837}; call(G.lossOf_5219, undefined, t82505, uint32_t(1)); }))); (t82507 * num(({ const Value t82506 = get(o_44835, NM(211), SITE(51287)); truthy(t82506) ? t82506 : Value(1.0); }))); })); }); (t82510 * (truthy(({ const Value t82509[] = {o_44835, foe_44836}; call(G.tail3_5222, undefined, t82509, uint32_t(2)); })) ? G.STRUCK_5221 : 1.0)); }); Value had_44842 = ({ Value t82511 = get(o_44835, NM(2037), SITE(51288)); element(t82511, k_44839); });
if (less(Value(x_44841), had_44842, 2)) {
return false;
}
(void)({ Value t82513 = get(o_44835, NM(2037), SITE(51289)); ({ const double t82512 = x_44841; put(t82513, Value(k_44839), Value(t82512)); t82512; }); });
(void)({ const double t82514 = Jmax(0.0, num(add(Value((num(get(o_44835, NM(2034), SITE(51290))) - x_44841)), had_44842))); set(o_44835, NM(2034), Value(t82514), SITE(51291)); t82514; });
(void)({ const double t82516 = (num(add(({ const Value t82515 = get(o_44835, NM(2038), SITE(51292)); truthy(t82515) ? t82515 : Value(0.0); }), Value(x_44841))) - num(had_44842)); set(o_44835, NM(2038), Value(t82516), SITE(51293)); t82516; });
return equal(had_44842, Value(0.0));
}
// fell 171977
Value f5563(Value s2_45780, Value c2_45781, Value where_45782, Box* stamp3_45672, Box* note2_45665) { Globals& G = *now_; 
Value D11_45783 = ({ Value t84194 = G.DOOMED_131; element(t84194, get(c2_45781, NM(2161), SITE(52776))); });
(void)({ const double t84195 = 0.0; put(c2_45781, get(D11_45783, NM(225), SITE(52777)), Value(t84195)); t84195; });
Value d_45784 = get(get(s2_45780, NM(2158), SITE(52778)), NM(2161), SITE(52779));
if (truthy(d_45784)) {
(void)({ const Value t84196 = global(NM(50), SITE(52780)); ({ const Value t84197[] = {d_45784, made(SHAPE(839), {TX(3030), add(({ const Value t84198[] = {s2_45780}; call(stamp3_45672->v, undefined, t84198, uint32_t(1)); }), Value(1.0))})}; invoke(t84196, NM(55), SITE(52781), t84197, uint32_t(2)); }); });
}
(void)({ const Value t84199[] = {s2_45780, ({ const Value t84200 = element(get(D11_45783, NM(1800), SITE(52782)), where_45782); truthy(t84200) ? t84200 : get(get(D11_45783, NM(1800), SITE(52783)), NM(670), SITE(52784)); }), TX(3031)}; call(note2_45665->v, undefined, t84199, uint32_t(3)); });
return get(D11_45783, NM(2162), SITE(52785));
}
Value w5563(const Call& c) { (void)c; Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f5563(c[0], c[1], c[2], stamp3_45672, note2_45665)); }
// function 172110
Value w5580(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45838 = c[0]; 
return get(element(G.KITS_130, k2_45838), NM(91), SITE(52987));
}
// things21 171719
Value f5599(Value s2_45904) { 
return ({ const Value t84585 = ({ Value t84583; t84583 = ({ const Value t84584 = get(s2_45904, NM(364), SITE(53212)); if (t84584.none()) goto L84582; get(t84584, NM(1485), SITE(53213)); }); L84582: t84583; }); truthy(t84585) ? t84585 : Value(array()); });
}
// worthOf 171734
Value f5617(Value e_45940, Box* round53_45693) { Globals& G = *now_; 
return ({ const Value t84645[] = {Value((({ double t84649 = ({ double t84648 = ({ double t84647 = G.SHARE5_5704; (t84647 * num(get(get(get(({ Value t84646 = G.KITS_130; element(t84646, get(e_45940, NM(152), SITE(53275))); }), NM(123), SITE(53276)), NM(1533), SITE(53277)), NM(718), SITE(53278)))); }); (t84648 * (truthy(get(e_45940, NM(1892), SITE(53279))) ? 0.6 : 1.0)); }); (t84649 * num(get(e_45940, NM(2150), SITE(53280)))); }) / 100.0))}; call(round53_45693->v, undefined, t84645, uint32_t(1)); });
}
// idle 171966
Value w5648(const Call& c) { (void)c;   const Value free4_45698 = c.fn->held_()[0]; Box* own9_45673 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45669 = c.fn->held_()[2]; Box* ready7_45674 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_45728 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_45672 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_45665 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_46028 = c[0]; Value id_46029 = c[1]; 
(void)({ const Value t84947[] = {s2_46028}; call(free4_45698, undefined, t84947, uint32_t(1)); });
Value c2_46030 = ({ const Value t84948[] = {s2_46028, id_46029}; call(own9_45673->v, undefined, t84948, uint32_t(2)); });
(void)({ const Value t84949[] = {({ const Value t84954 = ({ Value t84951; t84951 = ({ const Value t84952 = c2_46030; if (t84952.none()) goto L84950; get(t84952, NM(2161), SITE(53522)); }); L84950: t84951; }); !truthy(t84954) ? t84954 : ({ const Value t84953[] = {s2_46028, c2_46030}; call(ready7_45674->v, undefined, t84953, uint32_t(2)); }); }), TX(3220)}; call(need3_45669, undefined, t84949, uint32_t(2)); });
(void)f5563(s2_46028, c2_46030, TX(3179), stamp3_45672, note2_45665);
return undefined;
}
// card 173531
Value w5748(const Call& c) { Globals& G = *now_; (void)c;   const Value may_46246 = c.fn->held_()[0]; const Value speedOf_46243 = c.fn->held_()[1]; const Value cap5_46240 = c.fn->held_()[2]; const Value day17_46251 = c.fn->held_()[3]; const Value D11_46220 = c.fn->held_()[4]; const Value terms_46249 = c.fn->held_()[5]; const Value stamp3_46223 = c.fn->held_()[6]; const Value round53_46230 = c.fn->held_()[7]; const Value wrecks_46247 = c.fn->held_()[8]; const Value worth3_46231 = c.fn->held_()[9]; const Value ready7_46233 = c.fn->held_()[10];  Value s2_46369 = c[0]; 
Value q2_46370 = ({ Value t85660; t85660 = ({ const Value t85661 = get(s2_46369, NM(2090), SITE(54248)); if (t85661.none()) goto L85659; get(t85661, NM(219), SITE(54249)); }); L85659: t85660; });
if (!truthy(q2_46370)) {
return null;
}
Value C7_46371 = ({ Value t85662 = G.CIRCLES_5733; element(t85662, get(q2_46370, NM(104), SITE(54250))); }); Value c2_46372 = element(({ const Value t85665 = ({ const Value t85663 = get(s2_46369, NM(1516), SITE(54251)); ({ const Value t85664[] = {Value(function(w5749, "", 1, {may_46246, s2_46369, D11_46220, stamp3_46223, ready7_46233}, 2))}; invoke(t85663, NM(70), SITE(54252), t85664, uint32_t(1)); }); }); ({ const Value t85666[] = {Value(function(w5750, "", 2, {speedOf_46243, D11_46220}, 2))}; invoke(t85665, NM(78), SITE(54253), t85666, uint32_t(1)); }); }), 0.0);
return made(SHAPE(898), {get(q2_46370, NM(80), SITE(54254)), get(q2_46370, NM(104), SITE(54255)), C7_46371, (truthy(get(q2_46370, NM(1763), SITE(54257))) ? TX(3325) : glue({({ const Value t85667[] = {get(C7_46371, NM(91), SITE(54256))}; call(cap5_46240, undefined, t85667, uint32_t(1)); }), TX(3326)})), (truthy(get(q2_46370, NM(1763), SITE(54262))) ? TX(3327) : ({ Value t85669 = get(C7_46371, NM(2272), SITE(54258)); element(t85669, ({ Value t85668 = get(q2_46370, NM(4), SITE(54259)); Jmod(num(t85668), num(lengthOf(get(C7_46371, NM(2272), SITE(54260)), SITE(54261)))); })); })), get(({ const Value t85670[] = {get(q2_46370, NM(80), SITE(54263))}; call(G.courseIn_5748, undefined, t85670, uint32_t(1)); }), NM(91), SITE(54264)), f5728(s2_46369, stamp3_46223), (truthy(c2_46372) ? ({ const Value t85671 = D11_46220; ({ const Value t85672[] = {s2_46369, element(get(f5724(s2_46369, c2_46372, undefined, round53_46230, speedOf_46243, D11_46220, wrecks_46247, worth3_46231), NM(2248), SITE(54265)), 0.0)}; invoke(t85671, NM(2273), SITE(54266), t85672, uint32_t(2)); }); }) : Value(0.0))});
}
// function 173550
Value w5756(const Call& c) { (void)c;   const Value D11_46220 = c.fn->held_()[0]; const Value s2_46376 = c.fn->held_()[1];  Value v_46391 = c[0]; 
return ({ const Value t85734 = D11_46220; ({ const Value t85735[] = {s2_46376, v_46391}; invoke(t85734, NM(2273), SITE(54306), t85735, uint32_t(2)); }); });
}
// function 173686
Value w5768(const Call& c) { (void)c;     Value y_46423 = c[0]; 
return get(y_46423, NM(400), SITE(54429));
}
// function 174202
Value w5818(const Call& c) { (void)c;   const Value trip4_46583 = c.fn->held_()[0];  Value k2_46616 = c[0]; 
return ({ const Value t86560 = ({ const Value t86559 = get(trip4_46583, NM(2138), SITE(55020)); truthy(t86559) ? t86559 : Value(array()); }); ({ const Value t86561[] = {k2_46616}; invoke(t86560, NM(443), SITE(55021), t86561, uint32_t(1)); }); });
}
// listing 174330
Value f5824(Value s2_46636, Value i_46637, Value wear5_46638) { Globals& G = *now_; 
Value w_46639 = ({ const Value t86567 = wear5_46638; !t86567.none() ? t86567 : ({ const Value t86566[] = {Value((0.15 + (0.7 * f5762(s2_46636))))}; call(G.clamp43_5752, undefined, t86566, uint32_t(1)); }); }); Value car3_46640 = f5776(s2_46636, i_46637, w_46639); double v_46641 = f5778(car3_46640); Value blind_46642 = ({ const Value t86568 = get(car3_46640, NM(2147), SITE(55024)); ({ const Value t86569[] = {Value(function(w5825, "", 2, {s2_46636, i_46637}, 2)), Value(0.0)}; invoke(t86568, NM(132), SITE(55025), t86569, uint32_t(2)); }); });
Value mood_46643 = ({ const Value t86570[] = {s2_46636, listed({TX(3489), TX(265), TX(265), TX(3373)})}; call(G.pick4_5761, undefined, t86570, uint32_t(2)); }); Value ask2_46644 = ({ const Value t86571[] = {Value(({ Value t86573 = add(Value(v_46641), blind_46642); (num(t86573) * num((equal(mood_46643, TX(3373)) ? Value(1.02) : ({ const Value t86572[] = {s2_46636, Value(1.06), Value(1.24)}; call(G.between5_5762, undefined, t86572, uint32_t(3)); })))); }))}; call(G.round52_5757, undefined, t86571, uint32_t(1)); });
return made(SHAPE(935), {Value(({ const Value t86574 = s2_46636; const double t86576 = num(get(t86574, NM(80), SITE(55026))); const double t86577 = (t86576 + 1.0); set(t86574, NM(80), Value(t86577), SITE(55027)); t86576; })), car3_46640, ask2_46644, mood_46643, ({ Value t86579 = add(({ const Value t86578[] = {s2_46636}; call(G.stamp2_5870, undefined, t86578, uint32_t(1)); }), Value(1.0)); add(t86579, Value(std::floor((f5762(s2_46636) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5827(s2_46636, i_46637, mood_46643)});
}
// function 176252
Value w5936(const Call& c) { (void)c;     Value x_47062 = c[0]; 
return ({ const Value t88339 = regex(TX(3815), ""); ({ const Value t88340[] = {x_47062}; invoke(t88339, NM(72), SITE(56835), t88340, uint32_t(1)); }); });
}
// function 178245
Value w6099(const Call& c) { (void)c;     Value q2_47610 = c[0]; 
return Value(!equal(get(q2_47610, NM(220), SITE(58055)), TX(305)));
}
// function 178582
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47689 = truthy(c.fn->held_()[0]); const Value t_47691 = c.fn->held_()[1];  Value p2_47701 = c[0]; 
return (clu_47689 ? ({ const Value t90065[] = {p2_47701, made(SHAPE(1008), {Value(less(t_47691, Value(2.6), 1))})}; call(G.clutch_2451, undefined, t90065, uint32_t(2)); }) : ({ const Value t90066[] = {p2_47701}; call(G.gears_2488, undefined, t90066, uint32_t(1)); }));
}
// function 178640
Value w6140(const Call& c) { (void)c;   const Value t_47744 = c.fn->held_()[0];  Value q2_47752 = c[0]; 
return Value((less(t_47744, q2_47752, 0) ? 0.0 : std::exp(((-(num(t_47744) - num(q2_47752))) * 14.0))));
}
// function 179102
Value w6184(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47812 = c.fn->held_()[0];  Value p2_47912 = c[0]; 
return ({ const Value t90571[] = {p2_47912, made(SHAPE(1018), {get(s2_47812, NM(294), SITE(58432))})}; call(G.covered_6129, undefined, t90571, uint32_t(2)); });
}
// function 179507
Value w6219(const Call& c) { Globals& G = *now_; (void)c;   const Value y_48006 = c.fn->held_()[0];  Value p2_48014 = c[0]; 
return ({ const Value t90791[] = {p2_48014, y_48006}; call(G.boxjack_2457, undefined, t90791, uint32_t(2)); });
}
// function 180790
Value w6320(const Call& c) { (void)c;     Value p2_48346 = c[0]; 
(void)({ const Value t91957 = p2_48346; ({ const Value t91958[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.25), TX(4593), Value(1.0), Value(0.006)}; invoke(t91957, NM(61), SITE(59152), t91958, uint32_t(7)); }); });
(void)({ const Value t91959 = p2_48346; ({ const Value t91960[] = {Value(0.1), Value(0.14), Value(0.065), TX(4594), Value(0.0)}; invoke(t91959, NM(171), SITE(59153), t91960, uint32_t(5)); }); });
(void)({ const Value t91961 = p2_48346; ({ const Value t91962[] = {TX(4595), Value(0.1), Value(0.125), Value(0.042), TX(4219)}; invoke(t91961, NM(174), SITE(59154), t91962, uint32_t(5)); }); });
(void)({ const Value t91963 = p2_48346; ({ const Value t91964[] = {TX(4596), Value(0.1), Value(0.02), Value(0.032), TX(4485)}; invoke(t91963, NM(174), SITE(59155), t91964, uint32_t(5)); }); });
return undefined;
}
// function 181316
Value w6354(const Call& c) { (void)c;     Value p2_48441 = c[0]; 
return f2053(p2_48441, Value(15.0), made(SHAPE(404), {Value(0.0), TX(4665)}));
}
// view 181923
Value w6395(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48539 = num(c.fn->held_()[0]); const Value P15_48537 = c.fn->held_()[1];  Value t_48551 = c[0]; 
return (less(t_48551, Value(t1_48539), 0) ? listed({({ const Value t92566[] = {Value((num(get(P15_48537, NM(186), SITE(59459))) - 1.4)), Value((num(get(P15_48537, NM(186), SITE(59460))) - 0.3)), ({ const Value t92567[] = {t_48551, Value(2.0), Value(t1_48539)}; call(G.S37_6242, undefined, t92567, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92566, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48537, NM(186), SITE(59461))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 182036
Value w6414(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48617 = truthy(c.fn->held_()[0]); const Value G23_48608 = c.fn->held_()[1]; const Value d_48606 = c.fn->held_()[2]; const Value t_48616 = c.fn->held_()[3]; const double t1_48611 = num(c.fn->held_()[4]);  Value x_48623 = c[0]; Value V5_48624 = c[1]; Value X__48625 = c[2]; 
if (run9_48617) {
(void)({ const Value t92671[] = {x_48623, V5_48624, G23_48608, get(d_48606, NM(532), SITE(59537)), t_48616, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6258, undefined, t92671, uint32_t(8)); });
}
if (truthy(({ const Value t92672[] = {t_48616, Value(t1_48611), Value((t1_48611 + 0.5))}; call(G.on7_6243, undefined, t92672, uint32_t(3)); }))) {
(void)({ const Value t92673[] = {x_48623, ({ const Value t92674 = V5_48624; ({ const Value t92675[] = {Value((num(get(G23_48608, NM(166), SITE(59538))) - 0.3))}; invoke(t92674, NM(481), SITE(59539), t92675, uint32_t(1)); }); }), Value(({ Value t92676 = get(V5_48624, NM(8), SITE(59540)); (num(t92676) - (0.06 * num(get(V5_48624, NM(152), SITE(59541))))); })), get(V5_48624, NM(152), SITE(59542)), t_48616, Value(12.0), Value(0.5)}; call(G.sparks2_6062, undefined, t92673, uint32_t(7)); });
}
if (truthy(({ const Value t92677[] = {t_48616, Value((t1_48611 - 0.1)), Value((t1_48611 + 1.2))}; call(G.on7_6243, undefined, t92677, uint32_t(3)); }))) {
{
double u_48626 = (((num(t_48616) - t1_48611) + 0.1) / 1.3);
(void)({ Value t92681 = ({ const Value t92678 = V5_48624; ({ const Value t92679[] = {Value((num(get(G23_48608, NM(166), SITE(59543))) - 0.4))}; invoke(t92678, NM(481), SITE(59544), t92679, uint32_t(1)); }); }); double t92682 = ({ Value t92680 = get(V5_48624, NM(8), SITE(59545)); (num(t92680) - (0.1 * num(get(V5_48624, NM(152), SITE(59546))))); }); double t92683 = ((0.5 + u_48626) * num(get(V5_48624, NM(152), SITE(59547)))); double t92684 = ((0.12 + (0.2 * u_48626)) * num(get(V5_48624, NM(152), SITE(59548)))); f2046(x_48623, t92681, Value(t92682), Value(t92683), Value(t92684), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48626)))); });
}
}
return undefined;
}
// function 182798
Value w6611(const Call& c) { Globals& G = *now_; (void)c;     Value p2_49326 = c[0]; 
return ({ const Value t93909[] = {p2_49326}; call(G.silencer_2453, undefined, t93909, uint32_t(1)); });
}
// function 182814
Value w6618(const Call& c) { (void)c;   const Value t_49335 = c.fn->held_()[0];  Value p2_49341 = c[0]; 
(void)({ const Value t93930 = p2_49341; ({ const Value t93931[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93932 = p2_49341; ({ const Value t93933[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4819)}), listed({Value(0.6), TX(1941)}), listed({Value(1.0), TX(4820)})}; invoke(t93932, NM(127), SITE(60355), t93933, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93930, NM(61), SITE(60356), t93931, uint32_t(7)); }); });
(void)({ const Value t93934 = p2_49341; ({ const Value t93935[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4148)}; invoke(t93934, NM(61), SITE(60357), t93935, uint32_t(5)); }); });
if (less(t_49335, Value(2.2), 1)) {
(void)({ const Value t93936 = p2_49341; ({ const Value t93937[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93936, NM(117), SITE(60358), t93937, uint32_t(3)); }); });
}
return undefined;
}
// function 182894
Value w6631(const Call& c) { (void)c;   const Value wx_49384 = c.fn->held_()[0]; const Value wy_49385 = c.fn->held_()[1]; const Value t_49387 = c.fn->held_()[2]; const Value wux_49390 = c.fn->held_()[3]; const Value arc2_49388 = c.fn->held_()[4]; const Value gx_49393 = c.fn->held_()[5];  Value p_49395 = c[0]; 
(void)({ const Value t94018 = p_49395; ({ const Value t94019[] = {Value((num(wx_49384) - 0.03)), Value((num(wy_49385) - 0.055)), Value(0.27), Value(0.1), (less(t_49387, Value(3.0), 0) ? TX(4831) : TX(4832)), Value(0.6), Value(0.01)}; invoke(t94018, NM(61), SITE(60408), t94019, uint32_t(7)); }); });
if (less(t_49387, Value(0.5), 1)) {
(void)({ const Value t94020 = p_49395; ({ const Value t94021[] = {listed({listed({Value((num(wx_49384) - 0.03)), add(wy_49385, Value(0.045))}), listed({wux_49390, add(wy_49385, Value(0.045))})}), (truthy(arc2_49388) ? TX(4833) : TX(4834)), Value(0.012)}; invoke(t94020, NM(117), SITE(60409), t94021, uint32_t(3)); }); });
}
if (less(t_49387, Value(3.4), 1)) {
(void)({ const Value t94022 = p_49395; ({ const Value t94023[] = {listed({listed({Value((num(wx_49384) - 0.03)), add(wy_49385, Value(0.045))}), listed({gx_49393, add(wy_49385, Value(0.045))})}), TX(1867), Value(0.014)}; invoke(t94022, NM(117), SITE(60410), t94023, uint32_t(3)); }); });
}
return undefined;
}
// function 185255
Value w6680(const Call& c) { (void)c;     Value q2_49627 = c[0]; 
return element(q2_49627, 1.0);
}
// function 185258
Value w6682(const Call& c) { (void)c;     Value a3_49637 = c[0]; Value b2_49638 = c[1]; 
return Value(({ Value t94458 = element(a3_49637, 1.0); (num(t94458) - num(element(b2_49638, 1.0))); }));
}
// plot3 1398
Value f7147(Value d_51349, Value ys2_51350, Value c2_51351, double lw_51352, Value dash_51353, Value b_51337, Value X_51331, Value Y_51344) { 
(void)({ const Value t99800 = b_51337; ({ const Value t99801[] = {dash_51353}; invoke(t99800, NM(445), SITE(65970), t99801, uint32_t(1)); }); });
(void)({ const Value t99802 = c2_51351; set(b_51337, NM(289), t99802, SITE(65971)); t99802; });
(void)({ const double t99803 = lw_51352; set(b_51337, NM(290), Value(t99803), SITE(65972)); t99803; });
(void)({ const Value t99804 = TX(225); set(b_51337, NM(303), t99804, SITE(65973)); t99804; });
(void)({ const Value t99805 = b_51337; invoke(t99805, NM(119), SITE(65974), nullptr, uint32_t(0)); });
(void)({ const Value t99806 = get(d_51349, NM(0), SITE(65975)); ({ const Value t99807[] = {Value(function(w7148, "", 2, {b_51337, X_51331, Y_51344, ys2_51350}, 2))}; invoke(t99806, NM(21), SITE(65976), t99807, uint32_t(1)); }); });
(void)({ const Value t99808 = b_51337; invoke(t99808, NM(291), SITE(65977), nullptr, uint32_t(0)); });
(void)({ const Value t99809 = b_51337; ({ const Value t99810[] = {Value(array())}; invoke(t99809, NM(445), SITE(65978), t99810, uint32_t(1)); }); });
return undefined;
}
// mph 1510
bool f7163(Value U2_51413) { 
return equal(get(U2_51413, NM(126), SITE(66060)), TX(1110));
}
// speedo 1559
Value f7172(Value p_51507, double x_51508, double y_51509, double r4_51510, Value max13_51511, Value o_51512, Value figured_51432, Value LEAN0_51422, Value U2_51413) { if (missing(o_51512)) o_51512 = Value(object()); 
Value top3_51513 = f7164(max13_51511, U2_51413); Value a0_51514 = ({ const Value t99960 = get(o_51512, NM(2745), SITE(66084)); !t99960.none() ? t99960 : Value((-130.0)); }); Value a1_51515 = ({ const Value t99961 = get(o_51512, NM(2746), SITE(66085)); !t99961.none() ? t99961 : Value(130.0); }); double q2_51516 = 0.6; double h4_51517 = Jmax((r4_51510 * 0.15), (7.0 / num(get(p_51507, NM(152), SITE(66086))))); double room9_51518 = (((((num(a1_51515) - num(a0_51514)) / 180.0) * M_PI) * r4_51510) * q2_51516); Value every2_51519 = ({ const Value t99964 = ({ const Value t99962 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t99963[] = {Value(function(w7173, "", 1, {Value(room9_51518), top3_51513, Value(h4_51517)}, 2))}; invoke(t99962, NM(208), SITE(66087), t99963, uint32_t(1)); }); }); truthy(t99964) ? t99964 : Value(100.0); });
(void)({ const Value t99965[] = {p_51507, Value(x_51508), Value(y_51509), Value((r4_51510 * 0.92)), max13_51511, made(SHAPE(1296), {a0_51514, a1_51515, every2_51519, Value(h4_51517), ({ const Value t99966 = get(o_51512, NM(190), SITE(66088)); truthy(t99966) ? t99966 : TX(5521); }), LEAN0_51422, Value((q2_51516 / 0.92)), get(o_51512, NM(1764), SITE(66089)), get(o_51512, NM(456), SITE(66090)), listed({Value(0.14), Value(0.08)}), listed({Value((r4_51510 * 0.042)), Value((r4_51510 * 0.024))}), Value(0.38)})}; call(figured_51432, undefined, t99965, uint32_t(6)); });
return undefined;
}
// live 1819
Value w7196(const Call& c) { (void)c; Value self = c.self;  const Value water5_51407 = c.fn->held_()[0]; const Value oilP2_51405 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value oilT2_51406 = c.fn->held_()[3]; const Value volt2_51410 = c.fn->held_()[4]; const Value num22_51411 = c.fn->held_()[5]; const Value ITAL_51419 = c.fn->held_()[6];  Value p_51626 = c[0]; Value S44_51627 = c[1]; Value D11_51628 = c[2]; Value v_51629 = c[3]; 
Value t_51630 = get(v_51629, NM(174), SITE(66322));
(void)({ const Value t100369 = listed({({ const Value t100363[] = {t_51630}; call(water5_51407, undefined, t100363, uint32_t(1)); }), ({ const Value t100364[] = {t_51630}; call(oilP2_51405, undefined, t100364, uint32_t(1)); }), ({ const Value t100365[] = {t_51630, D11_51628}; call(fuel2_51408, undefined, t100365, uint32_t(2)); }), ({ const Value t100366[] = {t_51630}; call(oilT2_51406, undefined, t100366, uint32_t(1)); }), ({ const Value t100367[] = {t_51630}; call(volt2_51410, undefined, t100367, uint32_t(1)); }), Value((num(({ const Value t100368[] = {t_51630}; call(volt2_51410, undefined, t100368, uint32_t(1)); })) * 0.8))}); ({ const Value t100370[] = {Value(function(w7197, "", 2, {p_51626, self}, 2))}; invoke(t100369, NM(21), SITE(66323), t100370, uint32_t(1)); }); });
(void)({ const Value t100371[] = {p_51626, get(v_51629, NM(1119), SITE(66324)), Value(122.0), Value(9.0), Value(24.0), TX(5647), Value(60.0)}; call(num22_51411, undefined, t100371, uint32_t(7)); });
(void)({ const Value t100372 = p_51626; ({ const Value t100373[] = {get(v_51629, NM(2755), SITE(66325)), Value(122.0), Value(26.0), Value(7.8), TX(5651), made(SHAPE(1301), {Value(60.0)})}; invoke(t100372, NM(39), SITE(66326), t100373, uint32_t(6)); }); });
(void)({ const Value t100374 = p_51626; ({ const Value t100375[] = {get(v_51629, NM(38), SITE(66327)), Value(0.0), Value(44.0), Value(18.0), ({ const Value t100376 = v_51629; ({ const Value t100377[] = {TX(5647), TX(5654)}; invoke(t100376, NM(190), SITE(66328), t100377, uint32_t(2)); }); }), ({ Obj* t100378 = object(2); copyInto(t100378, ITAL_51419); t100378->put(NM(1961), Value(24.0)); Value{t100378}; })}; invoke(t100374, NM(2747), SITE(66329), t100375, uint32_t(6)); }); });
(void)({ const Value t100379 = p_51626; ({ const Value t100380[] = {Value(0.0), Value((-8.0)), ({ const Value t100381 = p_51626; ({ const Value t100382[] = {S44_51627, get(v_51629, NM(0), SITE(66330))}; invoke(t100381, NM(1510), SITE(66331), t100382, uint32_t(2)); }); }), TX(5537), Value(69.0), Value(5.0), TX(5655), Value(14.0)}; invoke(t100379, NM(1520), SITE(66332), t100380, uint32_t(8)); }); });
(void)({ const Value t100383 = p_51626; ({ const Value t100384[] = {Value(0.0), Value((-8.0)), Value(10.0), TX(1916)}; invoke(t100383, NM(349), SITE(66333), t100384, uint32_t(4)); }); });
(void)({ const Value t100385 = p_51626; ({ const Value t100386[] = {Value(0.0), Value((-8.0)), Value(10.0), Value(1.0), TX(5656)}; invoke(t100385, NM(48), SITE(66334), t100386, uint32_t(5)); }); });
return undefined;
}
// amp 4388
Value w7365(const Call& c) { (void)c;     Value p_52804 = c[0]; Value x_52805 = c[1]; Value y_52806 = c[2]; Value h4_52807 = c[3]; Value c2_52808 = c[4]; Value w_52809 = c[5]; 
double q2_52810 = (num(h4_52807) / 2.0);
(void)({ const Value t103303 = p_52804; ({ const Value t103304[] = {c2_52808, w_52809, Value((num(x_52805) - (q2_52810 * 0.62))), add(y_52806, Value((q2_52810 * 0.85))), x_52805, Value((num(y_52806) - (q2_52810 * 0.85))), add(x_52805, Value((q2_52810 * 0.62))), add(y_52806, Value((q2_52810 * 0.85)))}; invoke(t103303, NM(49), SITE(68032), t103304, uint32_t(8)); }); });
(void)({ const Value t103305 = p_52804; ({ const Value t103306[] = {c2_52808, w_52809, Value((num(x_52805) - (q2_52810 * 0.38))), add(y_52806, Value((q2_52810 * 0.2))), add(x_52805, Value((q2_52810 * 0.38))), add(y_52806, Value((q2_52810 * 0.2)))}; invoke(t103305, NM(49), SITE(68033), t103306, uint32_t(6)); }); });
return undefined;
}
// hole5 6273
Value f7550(Value x_53835, Value y_53836, Value r4_53837, Value p_53831) { 
(void)({ const Value t106041 = p_53831; ({ const Value t106042[] = {x_53835, y_53836, add(r4_53837, Value(6.0)), ({ const Value t106043 = p_53831; ({ const Value t106044[] = {Value(0.0), Value(((num(y_53836) - num(r4_53837)) - 6.0)), Value(0.0), add(add(y_53836, r4_53837), Value(6.0)), TX(6541), TX(6540)}; invoke(t106043, NM(335), SITE(69814), t106044, uint32_t(6)); }); })}; invoke(t106041, NM(349), SITE(69815), t106042, uint32_t(4)); }); });
(void)({ const Value t106045 = p_53831; ({ const Value t106046[] = {x_53835, y_53836, add(r4_53837, Value(1.5)), TX(6539)}; invoke(t106045, NM(349), SITE(69816), t106046, uint32_t(4)); }); });
(void)({ const Value t106047 = p_53831; ({ const Value t106048[] = {x_53835, y_53836, r4_53837, TX(6542), TX(6543)}; invoke(t106047, NM(930), SITE(69817), t106048, uint32_t(5)); }); });
return undefined;
}
// Y 6662
Value w7598(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54017 = c[0]; Value r4_54018 = c[1]; Value now5_54019 = c[2]; 
double a2_54020 = (({ double t106610 = (num(r4_54018) - num(now5_54019)); (t106610 / num(get(S44_54017, NM(2770), SITE(70185)))); }) * 0.56);
return listed({Value(a2_54020), Value(((-78.0) * std::sin(num(({ const Value t106611[] = {Value(a2_54020), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106611, uint32_t(3)); })))))});
}
// P 6823
Value w7615(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54093 = c[0]; Value r4_54094 = c[1]; Value now5_54095 = c[2]; 
double a2_54096 = (({ double t106853 = (num(r4_54094) - num(now5_54095)); (t106853 / num(get(S44_54093, NM(2770), SITE(70359)))); }) * 1.05);
return listed({Value(a2_54096), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t106854[] = {Value(a2_54096), Value((-1.5)), Value(1.5)}; call(G.clamp2_136, undefined, t106854, uint32_t(3)); }))))))});
}
// v 7504
Value w7682(const Call& c) { (void)c;     Value t_54474 = c[0]; 
return Value((truthy(get(t_54474, NM(2543), SITE(71321))) ? 0.55 : 0.0));
}
// on 7644
Value w7705(const Call& c) { Globals& G = *now_; (void)c;     Value p_54567 = c[0]; Value v_54568 = c[1]; 
(void)f8(p_54567, 0.0, 0.0, 5.0, ({ Value t107895 = get(v_54568, NM(1119), SITE(71418)); (num(t107895) / num(get(v_54568, NM(2790), SITE(71419)))); }), TX(309), TX(6726));
(void)({ const Value t107896 = p_54567; ({ const Value t107897[] = {get(v_54568, NM(1119), SITE(71420)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107896, NM(2681), SITE(71421), t107897, uint32_t(5)); }); });
(void)({ const Value t107898 = p_54567; ({ const Value t107899[] = {get(G.U_21, NM(126), SITE(71422)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107898, NM(2791), SITE(71423), t107899, uint32_t(5)); }); });
return undefined;
}
// function 8642
Value w7820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t109181 = self; ({ const Value t109182[] = {TX(6815)}; invoke(t109181, NM(2255), SITE(72660), t109182, uint32_t(1)); }); });
}
// function 10434
Value w7965(const Call& c) { (void)c;   const Value r4_55844 = c.fn->held_()[0];   
return listed({Value((num(call(r4_55844, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r4_55844, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r4_55844, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r4_55844, undefined, nullptr, uint32_t(0)))});
}
// e 11335
Value f8088(Value s2_56340, Value q2_56335) { 
double l_56341 = ({ const double t111658 = ({ double t111657 = ({ Value t111655 = element(s2_56340, 0.0); (num(t111655) - num(element(q2_56335, 0.0))); }); Jhypot(t111657, ({ Value t111656 = element(s2_56340, 1.0); (num(t111656) - num(element(q2_56335, 1.0))); })); }); truthy(t111658) ? t111658 : 1.0; }); double k_56342 = (Jmin(num(element(q2_56335, 2.0)), (l_56341 / 2.0)) / l_56341);
return listed({({ Value t111660 = element(q2_56335, 0.0); add(t111660, Value((({ Value t111659 = element(s2_56340, 0.0); (num(t111659) - num(element(q2_56335, 0.0))); }) * k_56342))); }), ({ Value t111662 = element(q2_56335, 1.0); add(t111662, Value((({ Value t111661 = element(s2_56340, 1.0); (num(t111661) - num(element(q2_56335, 1.0))); }) * k_56342))); })});
}
// back 11634
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56413 = c[0]; 
Value d_56414 = ({ const Value t111795[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t111795, uint32_t(7)); });
(void)({ const Value t111796 = P15_56413; ({ const Value t111797[] = {d_56414, Value(0.6), TX(123), Value(0.8)}; invoke(t111796, NM(117), SITE(74265), t111797, uint32_t(4)); }); });
for (Walk t111798(listed({Value(80.0), Value(84.0), Value(88.0)})); t111798.next();) { Value y_56415 = t111798.now();
for (Walk t111799(listed({Value(6.0), Value(13.5), Value(21.0)})); t111799.next();) { Value x_56416 = t111799.now();
(void)({ const Value t111800 = P15_56413; ({ const Value t111801[] = {({ const Value t111802[] = {Value((num(x_56416) - 2.8)), y_56415, add(x_56416, Value(2.8)), add(y_56415, Value(1.5)), Value(0.7)}; call(G.bx3_445, undefined, t111802, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t111800, NM(129), SITE(74266), t111801, uint32_t(3)); }); });
}
}
(void)({ const Value t111803 = P15_56413; ({ const Value t111804[] = {({ const Value t111805[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx3_445, undefined, t111805, uint32_t(5)); }), TX(116)}; invoke(t111803, NM(116), SITE(74267), t111804, uint32_t(2)); }); });
(void)({ const Value t111806[] = {P15_56413, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(6943), Value(true), Value(3.6), TX(116)}; call(G.lam_7283, undefined, t111806, uint32_t(6)); });
(void)({ const Value t111807 = P15_56413; ({ const Value t111808[] = {({ const Value t111809[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx3_445, undefined, t111809, uint32_t(5)); }), TX(116)}; invoke(t111807, NM(129), SITE(74268), t111808, uint32_t(2)); }); });
return undefined;
}
// nose 11835
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56436 = c[0]; 
(void)({ const Value t111999 = P15_56436; ({ const Value t112000[] = {TX(6971), Value(2.6), TX(70), Value(1.0)}; invoke(t111999, NM(128), SITE(74323), t112000, uint32_t(4)); }); });
(void)f97(P15_56436, TX(6972), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t112001 = P15_56436; ({ const Value t112002[] = {TX(143), ({ const Value t112003[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_446, undefined, t112003, uint32_t(4)); })}; invoke(t112001, NM(133), SITE(74324), t112002, uint32_t(2)); }); });
(void)({ const Value t112004[] = {P15_56436, ({ const Value t112005[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan_447, undefined, t112005, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole_470, undefined, t112004, uint32_t(4)); });
(void)({ const Value t112006 = P15_56436; ({ const Value t112007[] = {({ const Value t112008[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_446, undefined, t112008, uint32_t(4)); }), TX(70)}; invoke(t112006, NM(129), SITE(74325), t112007, uint32_t(2)); }); });
(void)f107(P15_56436, 62.0, 32.0, 3.4);
return undefined;
}
// vanface 12155
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56514 = c[0]; Value t112278 = c[1]; if (t112278.undef()) t112278 = Value(88.0); Value W9_56515 = t112278; 
(void)({ Value t112280 = ({ const Value t112279[] = {listed({Value((num(W9_56515) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56515) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56515, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56515) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56515) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t112279, uint32_t(5)); }); double t112281 = (num(W9_56515) - 18.0); f97(P15_56514, t112280, Value(76.0), Value(104.0), Value(t112281), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112282 = P15_56514; ({ const Value t112283[] = {TX(143), ({ const Value t112284[] = {listed({Value((num(W9_56515) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56515, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56515, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56515, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t112284, uint32_t(4)); })}; invoke(t112282, NM(133), SITE(74419), t112283, uint32_t(2)); }); });
return undefined;
}
// back 15330
Value w8378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57094 = c[0]; 
(void)({ const Value t115857 = P15_57094; ({ const Value t115858[] = {({ const Value t115859[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115859, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t115857, NM(116), SITE(75554), t115858, uint32_t(2)); }); });
(void)({ const Value t115860 = P15_57094; ({ const Value t115861[] = {({ const Value t115862[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx3_445, undefined, t115862, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115860, NM(127), SITE(75555), t115861, uint32_t(4)); }); });
(void)({ const Value t115863 = P15_57094; ({ const Value t115864[] = {({ const Value t115865[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx3_445, undefined, t115865, uint32_t(4)); }), TX(128)}; invoke(t115863, NM(116), SITE(75556), t115864, uint32_t(2)); }); });
(void)({ const Value t115866 = P15_57094; ({ const Value t115867[] = {({ const Value t115868[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx3_445, undefined, t115868, uint32_t(5)); }), TX(116)}; invoke(t115866, NM(129), SITE(75557), t115867, uint32_t(2)); }); });
(void)({ const Value t115869 = P15_57094; ({ const Value t115870[] = {({ const Value t115871[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx3_445, undefined, t115871, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115869, NM(129), SITE(75558), t115870, uint32_t(3)); }); });
(void)({ const Value t115872[] = {P15_57094, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(7207), Value(true), Value(1.8), TX(116)}; call(G.lam_7283, undefined, t115872, uint32_t(6)); });
Value st6_57095 = ({ const Value t115873[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t115873, uint32_t(5)); });
(void)({ const Value t115874 = P15_57094; ({ const Value t115875[] = {st6_57095, TX(152)}; invoke(t115874, NM(116), SITE(75559), t115875, uint32_t(2)); }); });
(void)({ const Value t115876 = P15_57094; ({ const Value t115877[] = {st6_57095, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t115876, NM(127), SITE(75560), t115877, uint32_t(4)); }); });
{ double x_57096 = 6.0;
for (; (x_57096 < 50.0); (void)(x_57096 = (x_57096 + 8.0))) {
(void)({ const Value t115879 = P15_57094; ({ const Value t115880[] = {glue({TX(89), Value(x_57096), TX(7208), Value(x_57096), TX(7209)}), Value(0.8), TX(70), Value(0.5)}; invoke(t115879, NM(128), SITE(75561), t115880, uint32_t(4)); }); });
} }
(void)({ const Value t115881 = P15_57094; ({ const Value t115882[] = {TX(7210), Value(2.6), TX(152), Value(1.0)}; invoke(t115881, NM(128), SITE(75562), t115882, uint32_t(4)); }); });
(void)({ const Value t115883 = P15_57094; ({ const Value t115884[] = {({ const Value t115885[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx3_445, undefined, t115885, uint32_t(5)); }), TX(152)}; invoke(t115883, NM(116), SITE(75563), t115884, uint32_t(2)); }); });
(void)({ const Value t115886 = P15_57094; ({ const Value t115887[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t115886, NM(136), SITE(75564), t115887, uint32_t(4)); }); });
(void)({ const Value t115888 = P15_57094; ({ const Value t115889[] = {TX(7211), Value(2.6), TX(116), Value(1.0)}; invoke(t115888, NM(128), SITE(75565), t115889, uint32_t(4)); }); });
(void)({ const Value t115890 = P15_57094; ({ const Value t115891[] = {TX(7212), Value(0.7), TX(70), Value(0.5)}; invoke(t115890, NM(128), SITE(75566), t115891, uint32_t(4)); }); });
(void)({ const Value t115892[] = {P15_57094, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe_460, undefined, t115892, uint32_t(4)); });
return undefined;
}
// nose 15457
Value w8386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57122 = c[0]; 
(void)({ const Value t116001 = P15_57122; ({ const Value t116002[] = {({ const Value t116003[] = {({ const Value t116004[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_448, undefined, t116004, uint32_t(5)); })}; call(G.shell_450, undefined, t116003, uint32_t(1)); }), TX(70), Value(0.34)}; invoke(t116001, NM(116), SITE(75606), t116002, uint32_t(3)); }); });
(void)({ const Value t116005 = P15_57122; ({ const Value t116006[] = {TX(7217), Value(3.6), TX(152), Value(1.0)}; invoke(t116005, NM(128), SITE(75607), t116006, uint32_t(4)); }); });
(void)({ const Value t116007[] = {P15_57122, Value(30.0), Value(12.0)}; call(G.tyre_546, undefined, t116007, uint32_t(3)); });
Value f3_57123 = ({ const Value t116008[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_444, undefined, t116008, uint32_t(6)); });
(void)({ const Value t116009 = P15_57122; ({ const Value t116010[] = {f3_57123, TX(120)}; invoke(t116009, NM(116), SITE(75608), t116010, uint32_t(2)); }); });
(void)({ const Value t116011 = P15_57122; ({ const Value t116012[] = {f3_57123, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_453, Value(0.4)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116011, NM(127), SITE(75609), t116012, uint32_t(4)); }); });
(void)({ const Value t116013 = P15_57122; ({ const Value t116014[] = {f3_57123, Value(0.6), TX(123), Value(0.7)}; invoke(t116013, NM(117), SITE(75610), t116014, uint32_t(4)); }); });
(void)({ const Value t116015 = P15_57122; ({ const Value t116016[] = {({ const Value t116017[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov3_446, undefined, t116017, uint32_t(4)); }), TX(70)}; invoke(t116015, NM(116), SITE(75611), t116016, uint32_t(2)); }); });
(void)({ const Value t116018 = P15_57122; ({ const Value t116019[] = {TX(117), ({ const Value t116020[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx3_445, undefined, t116020, uint32_t(5)); })}; invoke(t116018, NM(133), SITE(75612), t116019, uint32_t(2)); }); });
(void)({ const Value t116021 = P15_57122; ({ const Value t116022[] = {TX(143), ({ const Value t116023[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov3_446, undefined, t116023, uint32_t(4)); })}; invoke(t116021, NM(133), SITE(75613), t116022, uint32_t(2)); }); });
(void)({ const Value t116024 = P15_57122; ({ const Value t116025[] = {TX(7218), Value(3.0), TX(119), Value(1.0)}; invoke(t116024, NM(117), SITE(75614), t116025, uint32_t(4)); }); });
if (!truthy(get(get(P15_57122, NM(171), SITE(75615)), NM(172), SITE(75616)))) {
{
(void)({ const Value t116026 = P15_57122; ({ const Value t116027[] = {TX(7219), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t116026, NM(128), SITE(75617), t116027, uint32_t(4)); }); });
(void)({ const Value t116028 = P15_57122; ({ const Value t116029[] = {({ const Value t116030[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov3_446, undefined, t116030, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t116028, NM(129), SITE(75618), t116029, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 15531
Value w8391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57130 = c[0]; 
(void)({ const Value t116089 = P15_57130; ({ const Value t116090[] = {({ const Value t116091[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116091, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116089, NM(116), SITE(75634), t116090, uint32_t(3)); }); });
(void)f96(P15_57130, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_57130, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t116092 = P15_57130; ({ const Value t116093[] = {({ const Value t116094[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t116094, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116092, NM(117), SITE(75635), t116093, uint32_t(4)); }); });
(void)({ const Value t116095 = P15_57130; ({ const Value t116096[] = {({ const Value t116097[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t116097, uint32_t(5)); }), TX(119)}; invoke(t116095, NM(116), SITE(75636), t116096, uint32_t(2)); }); });
(void)({ const Value t116098[] = {P15_57130, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7286, undefined, t116098, uint32_t(6)); });
return undefined;
}
// function 20014
Value w8611(const Call& c) { (void)c;   const Value at19_58050 = c.fn->held_()[0];  Value q2_58058 = c[0]; 
return ({ const Value t121656 = (truthy(get(q2_58058, NM(270), SITE(77648))) ? ({ const Value t121654 = get(q2_58058, NM(268), SITE(77645)); ({ const Value t121655[] = {Value(0.0), Value(4.0)}; invoke(t121654, NM(74), SITE(77646), t121655, uint32_t(2)); }); }) : get(q2_58058, NM(268), SITE(77647))); ({ const Value t121657[] = {Value(function(w8612, "", 1, {at19_58050}, 2))}; invoke(t121656, NM(16), SITE(77649), t121657, uint32_t(1)); }); });
}
// function 23884
Value w8655(const Call& c) { (void)c;   const Value c2_58198 = c.fn->held_()[0];  const Value t121964 = listOf(c[0]); Value x_58208 = element(t121964, 0.0); Value y_58209 = element(t121964, 1.0); Value i_58210 = c[1]; 
return (truthy(i_58210) ? ({ const Value t121965 = c2_58198; ({ const Value t121966[] = {x_58208, y_58209}; invoke(t121965, NM(276), SITE(77776), t121966, uint32_t(2)); }); }) : ({ const Value t121967 = c2_58198; ({ const Value t121968[] = {x_58208, y_58209}; invoke(t121967, NM(326), SITE(77777), t121968, uint32_t(2)); }); }));
}
// flip 25418
Value w8710(const Call& c) { (void)c;     Value a2_58337 = c[0]; 
return ({ const Value t122274 = ({ const Value t122272 = a2_58337; ({ const Value t122273[] = {Value(function(w8711, "", 1, {}, 2))}; invoke(t122272, NM(16), SITE(77961), t122273, uint32_t(1)); }); }); invoke(t122274, NM(59), SITE(77962), nullptr, uint32_t(0)); });
}
// sec2 28233
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value d_58965 = c[0]; Value n3_58966 = c[1]; 
Value s2_58967 = ({ const Value t126938[] = {d_58965}; call(G.cut_802, undefined, t126938, uint32_t(1)); }); Value out10_58968 = Value(array());
{ Value i_58969 = n3_58966;
for (; ({ Value t126940 = i_58969; less(t126940, lengthOf(s2_58967, SITE(79546)), 0); }); (i_58969 = Value((num(i_58969) + 1.0)))) {
{
Value p_58970 = ({ Arr* t126941 = array(2); spread(t126941, ({ const Value t126942 = element(element(s2_58967, (num(i_58969) - 1.0)), 1.0); ({ const Value t126943[] = {Value((-2.0))}; invoke(t126942, NM(74), SITE(79547), t126943, uint32_t(1)); }); })); spread(t126941, element(element(s2_58967, i_58969), 1.0)); Value{t126941}; }); Value c2_58971 = element(element(s2_58967, i_58969), 0.0); double N8_58972 = (equal(c2_58971, TX(473)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_58968, SITE(79548)))) {
(void)({ const Value t126944 = out10_58968; ({ const Value t126945[] = {listed({element(p_58970, 0.0), element(p_58970, 1.0)})}; invoke(t126944, NM(2), SITE(79549), t126945, uint32_t(1)); }); });
}
{ double k_58973 = 1.0;
for (; (k_58973 <= N8_58972); (k_58973 = (k_58973 + 1.0))) {
{
double t_58974 = (k_58973 / N8_58972); double u_58975 = (1.0 - t_58974); Value w_58976 = (equal(c2_58971, TX(473)) ? listed({Value(u_58975), Value(t_58974)}) : (equal(c2_58971, TX(393)) ? listed({Value((u_58975 * u_58975)), Value(((2.0 * u_58975) * t_58974)), Value((t_58974 * t_58974))}) : listed({Value(((u_58975 * u_58975) * u_58975)), Value((((3.0 * u_58975) * u_58975) * t_58974)), Value((((3.0 * u_58975) * t_58974) * t_58974)), Value(((t_58974 * t_58974) * t_58974))})));
(void)({ const Value t126947 = out10_58968; ({ const Value t126948[] = {({ const Value t126949 = listed({Value(0.0), Value(1.0)}); ({ const Value t126950[] = {Value(function(w8853, "", 1, {w_58976, p_58970}, 2))}; invoke(t126949, NM(16), SITE(79550), t126950, uint32_t(1)); }); })}; invoke(t126947, NM(2), SITE(79551), t126948, uint32_t(1)); }); });
}
} }
}
} }
return out10_58968;
}
// mir 29785
Value w8931(const Call& c) { (void)c;     Value d_59407 = c[0]; 
return ({ const Value t129504 = d_59407; ({ const Value t129505[] = {regex(TX(4861), "g"), Value(function(w8932, "", 3, {}, 2))}; invoke(t129504, NM(1662), SITE(80580), t129505, uint32_t(2)); }); });
}
// one2 29790
Value w8934(const Call& c) { (void)c;     Value P15_59416 = c[0]; Value kind3_59417 = c[1]; Value d_59418 = c[2]; Value col_59419 = c[3]; Value t129511 = c[4]; if (t129511.undef()) t129511 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow4_59420 = t129511; 
Value v_59421 = (equal(get(get(P15_59416, NM(171), SITE(80585)), NM(66), SITE(80586)), TX(8183)) ? Value(1.0) : ({ const Value t129515 = ({ Value t129513; t129513 = ({ const Value t129514 = get(get(P15_59416, NM(171), SITE(80583)), NM(66), SITE(80584)); if (t129514.none()) goto L129512; element(t129514, kind3_59417); }); L129512: t129513; }); truthy(t129515) ? t129515 : Value(0.0); }));
(void)({ const Value t129516 = P15_59416; ({ const Value t129517[] = {d_59418, col_59419}; invoke(t129516, NM(116), SITE(80587), t129517, uint32_t(2)); }); });
(void)({ const Value t129518 = P15_59416; ({ const Value t129519[] = {d_59418, Value(0.35), TX(70), Value(0.55)}; invoke(t129518, NM(117), SITE(80588), t129519, uint32_t(4)); }); });
if (less(v_59421, Value(0.01), 1)) {
{
(void)({ const Value t129520 = P15_59416; ({ const Value t129521[] = {d_59418, glow4_59420, v_59421}; invoke(t129520, NM(116), SITE(80589), t129521, uint32_t(3)); }); });
(void)({ const Value t129522 = P15_59416; ({ const Value t129523[] = {d_59418, TX(92), Value((0.3 * num(v_59421)))}; invoke(t129522, NM(116), SITE(80590), t129523, uint32_t(3)); }); });
}
}
return undefined;
}
// mesh3 31160
Value f8988(double q2_59724, double x02_59725, double x12_59726, double y02_59727, double y12_59728, double w_59729, double h4_59730, Value c3_59731, double a2_59732, Value P15_59714) { 
Value p_59733 = TX(2);
double n3_59734 = (w_59729 / 2.0);
{ double i_59735 = 0.0; Box* x_59736 = box(Value(x02_59725));
for (bool t131984 = false;; t131984 = true) { if (t131984) { x_59736 = box(x_59736->v); (void)(x_59736->v = add(x_59736->v, Value((n3_59734 * 1.5))));
(i_59735 = (i_59735 + 1.0));
 } if (!less(x_59736->v, Value(x12_59726), 0)) break;
{ Box* y_59737 = box(Value((y02_59727 + (truthy(Jmod(i_59735, 2.0)) ? (h4_59730 / 2.0) : 0.0))));
for (bool t131985 = false;; t131985 = true) { if (t131985) { y_59737 = box(y_59737->v); (void)(y_59737->v = add(y_59737->v, Value(h4_59730)));
 } if (!less(y_59737->v, Value(y12_59728), 0)) break;
{
Value v_59738 = ({ const Value t131986 = listed({listed({Value(n3_59734), Value(0.0)}), listed({Value((n3_59734 / 2.0)), Value((h4_59730 / 2.0))}), listed({Value(((-n3_59734) / 2.0)), Value((h4_59730 / 2.0))}), listed({Value((-n3_59734)), Value(0.0)}), listed({Value(((-n3_59734) / 2.0)), Value(((-h4_59730) / 2.0))})}); ({ const Value t131987[] = {Value(function(w8989, "", 1, {Value(reinterpret_cast<uint64_t>(x_59736), 0), Value(reinterpret_cast<uint64_t>(y_59737), 0)}, 2))}; invoke(t131986, NM(16), SITE(81533), t131987, uint32_t(1)); }); });
(void)(p_59733 = ({ Value t131990 = p_59733; add(t131990, add(add(TX(89), ({ const Value t131988 = v_59738; ({ const Value t131989[] = {TX(69)}; invoke(t131988, NM(17), SITE(81534), t131989, uint32_t(1)); }); })), TX(67))); }));
}
} }
} }
(void)({ const Value t131991 = P15_59714; ({ const Value t131992[] = {p_59733, Value(q2_59724), c3_59731, Value(a2_59732)}; invoke(t131991, NM(128), SITE(81535), t131992, uint32_t(4)); }); });
return undefined;
}
// flick 34432
Value w9111(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60570 = c[0]; Value x_60571 = c[1]; Value y_60572 = c[2]; 
(void)({ const Value t137816 = P15_60570; ({ const Value t137817[] = {({ const Value t137818[] = {x_60571, y_60572, Value(1.3)}; call(G.ov4_741, undefined, t137818, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t137816, NM(116), SITE(83692), t137817, uint32_t(2)); }); });
(void)({ const Value t137819 = P15_60570; ({ const Value t137820[] = {({ const Value t137821[] = {x_60571, y_60572, Value(0.8)}; call(G.ov4_741, undefined, t137821, uint32_t(3)); }), TX(70)}; invoke(t137819, NM(116), SITE(83693), t137820, uint32_t(2)); }); });
(void)({ const Value t137822 = P15_60570; ({ const Value t137823[] = {glue({TX(89), x_60571, TX(1), y_60572, TX(11121)}), Value(0.8), listed({Value(196.0), Value(202.0), Value(206.0)}), Value(1.0)}; invoke(t137822, NM(117), SITE(83694), t137823, uint32_t(4)); }); });
return undefined;
}
// bonnet 34760
Value w9125(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60658 = c[0]; 
Value N8_60659 = ({ const Value t138394[] = {TX(11244)}; call(G.shut_739, undefined, t138394, uint32_t(1)); });
(void)({ const Value t138395 = P15_60658; ({ const Value t138396[] = {N8_60659, TX(120)}; invoke(t138395, NM(116), SITE(83918), t138396, uint32_t(2)); }); });
(void)({ const Value t138397 = P15_60658; ({ const Value t138398[] = {N8_60659, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t138397, NM(127), SITE(83919), t138398, uint32_t(4)); }); });
(void)({ const Value t138399 = P15_60658; ({ const Value t138400[] = {({ const Value t138401[] = {TX(11245)}; call(G.run2_740, undefined, t138401, uint32_t(1)); }), Value(0.35), TX(70), Value(0.5)}; invoke(t138399, NM(117), SITE(83920), t138400, uint32_t(4)); }); });
for (Walk t138402(listed({Value((-92.0)), Value(32.0)})); t138402.next();) { Value x_60660 = t138402.now();
{
(void)({ const Value t138403 = P15_60658; ({ const Value t138404[] = {({ const Value t138405[] = {glue({Value((num(x_60660) - 14.0)), TX(7701), Value((num(x_60660) - 8.0)), TX(11246), x_60660, TX(11247), add(x_60660, Value(8.0)), TX(11248), add(x_60660, Value(12.0)), TX(11249)})}; call(G.shut_739, undefined, t138405, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138403, NM(127), SITE(83921), t138404, uint32_t(4)); }); });
{ double i_60661 = 0.0;
for (; (i_60661 < 4.0); (i_60661 = (i_60661 + 1.0))) {
(void)({ const Value t138407 = P15_60658; ({ const Value t138408[] = {glue({TX(89), Value((num(x_60660) - 7.0)), TX(1), Value(((-15.2) - (i_60661 * 1.1))), TX(69), add(x_60660, Value(7.0)), TX(1), Value(((-15.4) - (i_60661 * 1.1)))}), Value(0.4), TX(70), Value(0.55)}; invoke(t138407, NM(117), SITE(83922), t138408, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// strip 35686
Value w9238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_61273 = c[0]; Value h1_61274 = c[1]; Value t140017 = c[2]; if (t140017.undef()) t140017 = Value((-14.0)); Value from4_61275 = t140017; Value t140018 = c[3]; if (t140018.undef()) t140018 = Value(60.0); Value to2_61276 = t140018; 
Value a2_61277 = (truthy(({ const Value t140019 = global(NM(122), SITE(84331)); ({ const Value t140020[] = {h0_61273}; invoke(t140019, NM(773), SITE(84332), t140020, uint32_t(1)); }); })) ? h0_61273 : listed({h0_61273, h0_61273})); Value b_61278 = (truthy(({ const Value t140021 = global(NM(122), SITE(84333)); ({ const Value t140022[] = {h1_61274}; invoke(t140021, NM(773), SITE(84334), t140022, uint32_t(1)); }); })) ? h1_61274 : listed({h1_61274, h1_61274})); double n3_61279 = 6.0; Value q2_61280 = Value(array()); double m3_61281 = Jmin(num(to2_61276), num(add(get(self, NM(57), SITE(84335)), Value(4.0))));
{ double i_61282 = 0.0;
for (; (i_61282 <= n3_61279); (i_61282 = (i_61282 + 1.0))) {
{
double t_61283 = (i_61282 / n3_61279);
(void)({ const Value t140024 = q2_61280; ({ const Value t140025[] = {listed({({ const Value t140026[] = {from4_61275, Value(m3_61281), Value(t_61283)}; call(G.mix5_947, undefined, t140026, uint32_t(3)); }), ({ const Value t140027[] = {element(a2_61277, 0.0), element(a2_61277, 1.0), Value(t_61283)}; call(G.mix5_947, undefined, t140027, uint32_t(3)); }), Value(((i_61282 == 0.0) || (i_61282 == n3_61279)))})}; invoke(t140024, NM(2), SITE(84336), t140025, uint32_t(1)); }); });
}
} }
{ double i_61284 = n3_61279;
for (; (i_61284 >= 0.0); (i_61284 = (i_61284 - 1.0))) {
{
double t_61285 = (i_61284 / n3_61279);
(void)({ const Value t140029 = q2_61280; ({ const Value t140030[] = {listed({({ const Value t140031[] = {from4_61275, Value(m3_61281), Value(t_61285)}; call(G.mix5_947, undefined, t140031, uint32_t(3)); }), ({ const Value t140032[] = {element(b_61278, 0.0), element(b_61278, 1.0), Value(t_61285)}; call(G.mix5_947, undefined, t140032, uint32_t(3)); }), Value(((i_61284 == 0.0) || (i_61284 == n3_61279)))})}; invoke(t140029, NM(2), SITE(84337), t140030, uint32_t(1)); }); });
}
} }
return q2_61280;
}
// gap 35733
Value w9248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t140104 = c[0]; if (t140104.undef()) t140104 = Value(0.5); Value deep4_61329 = t140104; Value t140105 = c[1]; if (t140105.undef()) t140105 = Value(0.9); Value w_61330 = t140105; 
Value e_61331 = ({ const Value t140106[] = {get(self, NM(1009), SITE(84374))}; call(G.list2_948, undefined, t140106, uint32_t(1)); }); Value n3_61332 = lengthOf(e_61331, SITE(84375)); Value q2_61333 = ({ Arr* t140107 = array(2); spread(t140107, e_61331); spread(t140107, ({ const Value t140110 = ({ const Value t140109 = ({ Arr* t140108 = array(1); spread(t140108, e_61331); Value{t140108}; }); invoke(t140109, NM(59), SITE(84376), nullptr, uint32_t(0)); }); ({ const Value t140111[] = {Value(function(w9249, "", 1, {}, 2))}; invoke(t140110, NM(16), SITE(84377), t140111, uint32_t(1)); }); })); Value{t140107}; });
(void)({ const Value t140112 = get(self, NM(892), SITE(84378)); ({ const Value t140113[] = {({ const Value t140114 = self; ({ const Value t140115[] = {q2_61333}; invoke(t140114, NM(124), SITE(84379), t140115, uint32_t(1)); }); }), Value(({ Value t140116 = get(self, NM(103), SITE(84380)); (num(t140116) * (num(element(element(e_61331, 0.0), 0.0)) - 5.0)); })), Value(({ Value t140117 = get(self, NM(103), SITE(84381)); (num(t140117) * num(add(element(element(e_61331, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), deep4_61329})})}; invoke(t140112, NM(131), SITE(84382), t140113, uint32_t(4)); }); });
(void)({ const Value t140118 = get(self, NM(892), SITE(84383)); ({ const Value t140119[] = {({ const Value t140120 = self; ({ const Value t140121[] = {e_61331, Value(false)}; invoke(t140120, NM(124), SITE(84384), t140121, uint32_t(2)); }); }), w_61330, TX(70), Value(0.95)}; invoke(t140118, NM(117), SITE(84385), t140119, uint32_t(4)); }); });
(void)({ const Value t140122 = get(self, NM(892), SITE(84386)); ({ const Value t140123[] = {({ const Value t140124 = self; ({ const Value t140125[] = {({ const Value t140126 = e_61331; ({ const Value t140127[] = {Value(function(w9250, "", 1, {w_61330}, 2))}; invoke(t140126, NM(16), SITE(84387), t140127, uint32_t(1)); }); }), Value(false)}; invoke(t140124, NM(124), SITE(84388), t140125, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t140122, NM(117), SITE(84389), t140123, uint32_t(4)); }); });
(void)({ n3_61332; undefined; });
return undefined;
}
// function 35802
Value w9266(const Call& c) { (void)c;     Value p_61446 = c[0]; 
return element(p_61446, 1.0);
}
// function 37604
Value w9376(const Call& c) { Globals& G = *now_; (void)c;   const Value t_61832 = c.fn->held_()[0]; const Value G23_61833 = c.fn->held_()[1]; const Value world_61831 = c.fn->held_()[2]; const Value key7_61835 = c.fn->held_()[3]; const Value n3_61834 = c.fn->held_()[4];  Value __61837 = c[0]; Value e_61838 = c[1]; 
double a2_61839 = std::ceil((num(add(get(t_61832, NM(103), SITE(85514)), Value(170.0))) / num(G23_61833))); double b_61840 = std::floor(((num(get(t_61832, NM(101), SITE(85515))) - 190.0) / num(G23_61833)));
return Value(std::floor((a2_61839 + (((b_61840 - a2_61839) * num(({ Value t142360 = add(e_61838, Value(0.2)); add(t142360, Value((0.6 * num(({ const Value t142359[] = {get(world_61831, NM(516), SITE(85516)), add(Value(1990.0), e_61838), key7_61835, Value(double(i32(num(get(t_61832, NM(103), SITE(85517)))) | i32(0.0)))}; call(G.hash_268, undefined, t142359, uint32_t(4)); }))))); }))) / num(n3_61834)))));
}
// toFro 38346
Value w9407(const Call& c) { (void)c;     Value K2_61958 = c[0]; Value reach9_61959 = c[1]; Value speed_61960 = c[2]; Value t142547 = c[3]; if (t142547.undef()) t142547 = Value(0.0); Value ph_61961 = t142547; 
double T6_61962 = ((num(reach9_61959) * 2.0) / num(speed_61960)); double u_61963 = Jmod(num(add(Value((num(get(K2_61958, NM(507), SITE(85687))) / T6_61962)), ph_61961)), 2.0); double go4_61964 = ((u_61963 < 1.0) ? u_61963 : (2.0 - u_61963));
return made(SHAPE(1511), {Value((((go4_61964 - 0.5) * 2.0) * num(reach9_61959))), Value(((u_61963 < 1.0) ? 1.0 : (-1.0))), Value(((go4_61964 * num(reach9_61959)) * 2.0))});
}
// less 38579
Value w9415(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62000 = c[0]; 
return Value((G.up_1072 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t142613 = (2.0 * num(W9_62000)); (t142613 / num(get(G.S10_1050, NM(62), SITE(85730)))); }))))));
}
// wide 38893
Value w9444(const Call& c) { (void)c;     Value b_62075 = c[0]; 
return (equal(get(b_62075, NM(83), SITE(85809)), TX(2275)) ? Value((num(get(b_62075, NM(295), SITE(85806))) * 1.6)) : ({ Value t142706 = get(b_62075, NM(295), SITE(85807)); add(t142706, Value(Jmax((num(get(b_62075, NM(295), SITE(85808))) * 0.6), 620.0))); }));
}
// function 38974
Value w9455(const Call& c) { (void)c;     Value p_62139 = c[0]; Value q2_62140 = c[1]; 
return Value(({ Value t142837 = get(p_62139, NM(532), SITE(85933)); (num(t142837) - num(get(q2_62140, NM(532), SITE(85934)))); }));
}
// wake 39610
Value w9496(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62421 = c[0]; Value x_62422 = c[1]; Value y_62423 = c[2]; Value m3_62424 = c[3]; Value dir_62425 = c[4]; Value n3_62426 = c[5]; 
const Value t143615 = K2_62421; needObject(t143615); Value c2_62427 = get(t143615, NM(186), SITE(86479));
(void)({ const Value t143616 = c2_62427; invoke(t143616, NM(119), SITE(86480), nullptr, uint32_t(0)); });
{ double e_62428 = 0.0;
for (; (e_62428 < 3.0); (e_62428 = (e_62428 + 1.0))) {
{
(void)({ const Value t143618 = c2_62427; ({ const Value t143619[] = {x_62422, add(y_62423, Value((e_62428 * 0.9)))}; invoke(t143618, NM(326), SITE(86481), t143619, uint32_t(2)); }); });
(void)({ const Value t143620 = c2_62427; ({ const Value t143621[] = {Value((num(x_62422) - ({ double t143622 = ((num(dir_62425) * num(n3_62426)) * num(m3_62424)); (t143622 * (1.0 - (e_62428 * 0.25))); }))), ({ Value t143623 = add(y_62423, Value(0.6)); add(t143623, Value((e_62428 * 1.5))); })}; invoke(t143620, NM(276), SITE(86482), t143621, uint32_t(2)); }); });
}
} }
(void)({ const Value t143628 = ({ const Value t143624 = K2_62421; ({ const Value t143625[] = {({ const Value t143626 = K2_62421; ({ const Value t143627[] = {get(get(K2_62421, NM(207), SITE(86483)), NM(49), SITE(86484)), G.WHITE5_1098, Value((0.5 * num(get(get(K2_62421, NM(207), SITE(86485)), NM(502), SITE(86486)))))}; invoke(t143626, NM(480), SITE(86487), t143627, uint32_t(3)); }); }), Value(0.4)}; invoke(t143624, NM(479), SITE(86488), t143625, uint32_t(2)); }); }); set(c2_62427, NM(289), t143628, SITE(86489)); t143628; });
(void)({ const double t143629 = 0.8; set(c2_62427, NM(290), Value(t143629), SITE(86490)); t143629; });
(void)({ const Value t143630 = c2_62427; invoke(t143630, NM(291), SITE(86491), nullptr, uint32_t(0)); });
return undefined;
}
// draw 39985
Value w9537(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62652 = c[0]; Value r4_62653 = c[1]; Value s2_62654 = c[2]; 
for (Walk t144049(listed({Value(9.0), Value(37.0)})); t144049.next();) { Value a2_62655 = t144049.now();
{
(void)({ const Value t144050 = P15_62652; ({ const Value t144051[] = {a2_62655, Value((-2.0)), Value(6.4), Value(41.0), G.TUFF_1117}; invoke(t144050, NM(496), SITE(86772), t144051, uint32_t(5)); }); });
(void)({ const Value t144052[] = {P15_62652, a2_62655, Value(39.0), Value(6.4), Value(9.0), G.LEAD_1122}; call(G.tri_1127, undefined, t144052, uint32_t(6)); });
(void)({ const Value t144053[] = {P15_62652, add(a2_62655, Value(2.2)), Value(31.0), Value(1.0), Value(0.0), Value(1.8), Value(4.0), add(s2_62654, a2_62655), Value(0.2)}; call(G.win_1128, undefined, t144053, uint32_t(9)); });
}
}
(void)({ const Value t144054 = P15_62652; ({ const Value t144055[] = {Value(14.0), Value((-2.0)), Value(24.0), Value(26.0), G.TUFF_1117}; invoke(t144054, NM(488), SITE(86773), t144055, uint32_t(5)); }); });
(void)({ const Value t144056 = P15_62652; ({ const Value t144057[] = {Value(17.0), Value(23.0), Value(18.0), Value(12.0), G.TUFF_1117}; invoke(t144056, NM(488), SITE(86774), t144057, uint32_t(5)); }); });
(void)({ const Value t144058[] = {P15_62652, Value(19.0), Value(27.0), Value(5.0), Value(3.2), Value(1.6), Value(4.4), s2_62654}; call(G.win_1128, undefined, t144058, uint32_t(8)); });
(void)({ const Value t144059 = P15_62652; ({ const Value t144060[] = {listed({listed({Value(16.4), Value(34.7)}), listed({Value(21.0), Value(41.0)}), listed({Value(26.0), Value(44.5)}), listed({Value(31.0), Value(41.0)}), listed({Value(35.6), Value(34.7)})}), ({ const Value t144061 = P15_62652; ({ const Value t144062[] = {G.LEAD_1122}; invoke(t144061, NM(491), SITE(86775), t144062, uint32_t(1)); }); })}; invoke(t144059, NM(487), SITE(86776), t144060, uint32_t(2)); }); });
(void)({ const Value t144063[] = {P15_62652, Value(26.0), Value(44.5)}; call(G.cross2_1129, undefined, t144063, uint32_t(3)); });
(void)({ const Value t144064[] = {P15_62652, Value(0.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62654, Value(1.0))}; call(G.apse_1131, undefined, t144064, uint32_t(7)); });
(void)({ const Value t144065[] = {P15_62652, Value(35.0), Value(17.0), Value(16.0), G.TUFF_1117, G.LEAD_1122, add(s2_62654, Value(2.0))}; call(G.apse_1131, undefined, t144065, uint32_t(7)); });
(void)({ const Value t144066 = P15_62652; ({ const Value t144067[] = {Value(16.0), Value((-2.0)), Value(20.0), Value(20.0), G.TUFF_1117}; invoke(t144066, NM(496), SITE(86777), t144067, uint32_t(5)); }); });
(void)({ const Value t144068 = P15_62652; ({ const Value t144069[] = {listed({listed({Value(15.5), Value(17.8)}), listed({Value(20.0), Value(24.0)}), listed({Value(26.0), Value(26.4)}), listed({Value(32.0), Value(24.0)}), listed({Value(36.5), Value(17.8)})}), ({ const Value t144070 = P15_62652; ({ const Value t144071[] = {G.LEAD_1122}; invoke(t144070, NM(491), SITE(86778), t144071, uint32_t(1)); }); })}; invoke(t144068, NM(487), SITE(86779), t144069, uint32_t(2)); }); });
(void)({ const Value t144072[] = {P15_62652, Value(18.6), Value(7.0), Value(5.0), Value(3.2), Value(1.7), Value(4.6), add(s2_62654, Value(3.0))}; call(G.win_1128, undefined, t144072, uint32_t(8)); });
(void)({ const Value t144073 = P15_62652; ({ const Value t144074[] = {listed({listed({listed({Value(16.0), Value(15.4)}), listed({Value(36.0), Value(15.4)})}), listed({listed({Value(17.0), Value(13.6)}), listed({Value(35.0), Value(13.6)})})}), listed({Value(214.0), Value(196.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62652, NM(302), SITE(86780))))))}; invoke(t144073, NM(210), SITE(86781), t144074, uint32_t(3)); }); });
return undefined;
}
// function 40513
Value w9587(const Call& c) { (void)c;   const Value K2_62880 = c.fn->held_()[0]; const Value z_62882 = c.fn->held_()[1];  Value X1_62885 = c[0]; 
return ({ const Value t144674 = get(K2_62880, NM(104), SITE(87128)); ({ const Value t144675[] = {X1_62885, z_62882}; invoke(t144674, NM(81), SITE(87129), t144675, uint32_t(2)); }); });
}
// function 41174
Value w9675(const Call& c) { (void)c;      
return Value(5.9);
}
// dug 45787
Value w10044(const Call& c) { (void)c;     Value K2_65560 = c[0]; 
return ({ const Value t152141 = get(({ Value t152139 = get(K2_65560, NM(619), SITE(91998)); element(t152139, get(K2_65560, NM(620), SITE(91999))); }), NM(621), SITE(92000)); truthy(t152141) ? t152141 : get(({ Value t152140 = get(K2_65560, NM(619), SITE(92001)); element(t152140, get(K2_65560, NM(622), SITE(92002))); }), NM(621), SITE(92003)); });
}
// species 46240
Value w10072(const Call& c) { (void)c;     Value r4_65615 = c[0]; 
return (less(r4_65615, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_65615, Value(0.62), 0) ? listed({TX(1982), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// whitegate 46516
Value w10100(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65768 = c[0]; Value q2_65769 = c[1]; Value T6_65770 = c[2]; 
Value P15_65771 = f419(K2_65768, T6_65770, undefined); Value w_65772 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_65773 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152569(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152569.next();) { Value a2_65774 = t152569.now();
(void)({ const Value t152570 = P15_65771; ({ const Value t152571[] = {Value((num(a2_65774) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_65774, Value(2.4)) || equal(a2_65774, Value((-2.6)))) ? 4.0 : 3.4)), w_65772}; invoke(t152570, NM(488), SITE(92289), t152571, uint32_t(5)); }); });
}
(void)({ const Value t152572 = P15_65771; ({ const Value t152573[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_65772}; invoke(t152572, NM(487), SITE(92290), t152573, uint32_t(2)); }); });
(void)({ const Value t152574 = P15_65771; ({ const Value t152575[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_65773}; invoke(t152574, NM(488), SITE(92291), t152575, uint32_t(5)); }); });
(void)({ const Value t152576 = P15_65771; ({ const Value t152577[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_65773}; invoke(t152576, NM(488), SITE(92292), t152577, uint32_t(5)); }); });
(void)({ const Value t152578 = P15_65771; ({ const Value t152579[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_65772, Value(1.2)}; invoke(t152578, NM(210), SITE(92293), t152579, uint32_t(3)); }); });
(void)({ const Value t152580 = P15_65771; ({ const Value t152581[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152580, NM(349), SITE(92294), t152581, uint32_t(4)); }); });
if (less(get(K2_65768, NM(294), SITE(92295)), Value(0.4), 0)) {
(void)({ const Value t152582[] = {P15_65771, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1393, undefined, t152582, uint32_t(7)); });
(void)({ const Value t152583[] = {P15_65771, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1393, undefined, t152583, uint32_t(7)); });
}
return undefined;
}
// outlook 48655
Value w10205(const Call& c) { Globals& G = *now_; (void)c;     Value w_66248 = c[0]; Value X_66249 = c[1]; Value side8_66250 = c[2]; 
double q2_66251 = (num(X_66249) / 40.0); double i_66252 = std::floor(q2_66251); double u_66253 = (q2_66251 - i_66252);
return ({ const Value t153758[] = {Value(({ Value t153759 = f813(w_66248, ((i_66252 - 1.0) * 40.0), side8_66250); Value t153760 = f813(w_66248, (i_66252 * 40.0), side8_66250); Jmax(Jmax(num(t153759), num(t153760)), num(f813(w_66248, ((i_66252 + 1.0) * 40.0), side8_66250))); })), Value(({ Value t153761 = f813(w_66248, (i_66252 * 40.0), side8_66250); Value t153762 = f813(w_66248, ((i_66252 + 1.0) * 40.0), side8_66250); Jmax(Jmax(num(t153761), num(t153762)), num(f813(w_66248, ((i_66252 + 2.0) * 40.0), side8_66250))); })), Value(u_66253)}; call(G.mix3_265, undefined, t153758, uint32_t(3)); });
}
// function 50746
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value i_67239 = c[0]; 
double row9_67240 = Jmod(num(i_67239), 6.0); double y_67241 = (1.36 + (row9_67240 * 0.36)); double a2_67242 = ({ double t155489 = (less(i_67239, Value(6.0), 0) ? (-11.75) : (-5.05)); (t155489 + (0.3 * num(({ const Value t155488[] = {i_67239, Value(61.0)}; call(G.hash_268, undefined, t155488, uint32_t(2)); })))); }); double b_67243 = ({ double t155491 = (less(i_67239, Value(6.0), 0) ? (-5.75) : 1.05); (t155491 - (0.35 * num(({ const Value t155490[] = {i_67239, Value(62.0)}; call(G.hash_268, undefined, t155490, uint32_t(2)); })))); });
return glue({TX(89), ({ const Value t155492 = Value(a2_67242); ({ const Value t155493[] = {Value(2.0)}; invoke(t155492, NM(437), SITE(94164), t155493, uint32_t(1)); }); }), TX(67), ({ const Value t155494 = Value((y_67241 + 0.02)); ({ const Value t155495[] = {Value(2.0)}; invoke(t155494, NM(437), SITE(94165), t155495, uint32_t(1)); }); }), TX(393), ({ const Value t155496 = Value((a2_67242 - 0.06)); ({ const Value t155497[] = {Value(2.0)}; invoke(t155496, NM(437), SITE(94166), t155497, uint32_t(1)); }); }), TX(67), ({ const Value t155498 = Value((y_67241 + 0.18)); ({ const Value t155499[] = {Value(2.0)}; invoke(t155498, NM(437), SITE(94167), t155499, uint32_t(1)); }); }), TX(67), ({ const Value t155500 = Value(a2_67242); ({ const Value t155501[] = {Value(2.0)}; invoke(t155500, NM(437), SITE(94168), t155501, uint32_t(1)); }); }), TX(67), ({ const Value t155502 = Value((y_67241 + 0.35)); ({ const Value t155503[] = {Value(2.0)}; invoke(t155502, NM(437), SITE(94169), t155503, uint32_t(1)); }); }), TX(473), ({ const Value t155504 = Value(b_67243); ({ const Value t155505[] = {Value(2.0)}; invoke(t155504, NM(437), SITE(94170), t155505, uint32_t(1)); }); }), TX(67), ({ const Value t155506 = Value((y_67241 + 0.32)); ({ const Value t155507[] = {Value(2.0)}; invoke(t155506, NM(437), SITE(94171), t155507, uint32_t(1)); }); }), TX(393), ({ const Value t155508 = Value((b_67243 + 0.05)); ({ const Value t155509[] = {Value(2.0)}; invoke(t155508, NM(437), SITE(94172), t155509, uint32_t(1)); }); }), TX(67), ({ const Value t155510 = Value((y_67241 + 0.18)); ({ const Value t155511[] = {Value(2.0)}; invoke(t155510, NM(437), SITE(94173), t155511, uint32_t(1)); }); }), TX(67), ({ const Value t155512 = Value(b_67243); ({ const Value t155513[] = {Value(2.0)}; invoke(t155512, NM(437), SITE(94174), t155513, uint32_t(1)); }); }), TX(67), ({ const Value t155514 = Value((y_67241 + 0.04)); ({ const Value t155515[] = {Value(2.0)}; invoke(t155514, NM(437), SITE(94175), t155515, uint32_t(1)); }); }), TX(4008)});
}
// function 52219
Value w10521(const Call& c) { (void)c;   const Value T6_67608 = c.fn->held_()[0];  Value a2_67620 = c[0]; Value b_67621 = c[1]; 
return Value(({ double t156584 = ({ double t156582 = ({ double t156581 = (truthy(get(a2_67620, NM(838), SITE(95224))) ? 0.0 : 10000.0); (t156581 + std::fabs(({ Value t156580 = get(a2_67620, NM(103), SITE(95225)); (num(t156580) - num(get(T6_67608, NM(103), SITE(95226)))); }))); }); (t156582 - (truthy(get(b_67621, NM(838), SITE(95227))) ? 0.0 : 10000.0)); }); (t156584 - std::fabs(({ Value t156583 = get(b_67621, NM(103), SITE(95228)); (num(t156583) - num(get(T6_67608, NM(103), SITE(95229)))); }))); }));
}
// function 52691
Value w10584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67851 = c.fn->held_()[0]; const Value v_67852 = c.fn->held_()[1];  Value o2_67866 = c[0]; 
return Value((((less(get(o2_67866, NM(370), SITE(95794)), Value(0.0), 0) && !truthy(get(o2_67866, NM(757), SITE(95795)))) && less(get(o2_67866, NM(103), SITE(95796)), s2_67851, 1)) && ({ double t157142 = (num(get(o2_67866, NM(103), SITE(95797))) - num(s2_67851)); (t157142 < ({ double t157141 = G.FAR_1779; (t157141 + (num(v_67852) * 0.3)); })); })));
}
// function 52861
Value w10599(const Call& c) { (void)c;   const Value o_67944 = c.fn->held_()[0];  Value q2_67948 = c[0]; 
return ({ const Value t157362 = ({ const Value t157360 = ({ const Value t157358 = get(q2_67948, NM(20), SITE(96026)); !truthy(t157358) ? t157358 : Value(less(get(q2_67948, NM(370), SITE(96027)), Value(0.0), 1)); }); !truthy(t157360) ? t157360 : Value(({ Value t157359 = get(q2_67948, NM(103), SITE(96028)); less(t157359, get(o_67944, NM(103), SITE(96029)), 1); })); }); !truthy(t157362) ? t157362 : Value((({ Value t157361 = get(q2_67948, NM(103), SITE(96030)); (num(t157361) - num(get(o_67944, NM(103), SITE(96031)))); }) < 30.0)); });
}
// aside 55372
Value w10808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69147 = c[0]; 
return Value(Jmax(0.0, ({ double t160746 = (Jmin(0.47, num(({ const Value t160743 = self; ({ const Value t160744[] = {o_69147}; invoke(t160743, NM(1447), SITE(99473), t160744, uint32_t(1)); }); }))) + 0.03); (t160746 - std::fabs(({ double t160745 = Jmax(0.0, num(get(self, NM(143), SITE(99474)))); (t160745 - num(get(o_69147, NM(81), SITE(99475)))); }))); })));
}
// lead 55683
Value w10835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_69278 = null;
double me_69279 = Jmax(0.0, num(({ const Value t161194 = self; ({ const Value t161195[] = {get(self, NM(143), SITE(100082))}; invoke(t161194, NM(159), SITE(100083), t161195, uint32_t(1)); }); }))); double to2_69280 = Jmax(0.0, num(({ const Value t161196 = self; ({ const Value t161197[] = {({ const Value t161198 = get(self, NM(809), SITE(100084)); !t161198.none() ? t161198 : get(self, NM(143), SITE(100085)); })}; invoke(t161196, NM(159), SITE(100086), t161197, uint32_t(1)); }); })));
for (Walk t161199(get(self, NM(117), SITE(100087))); t161199.next();) { Value o_69281 = t161199.now();
if (((((less(get(o_69281, NM(370), SITE(100088)), Value(0.0), 1) && !truthy(get(o_69281, NM(757), SITE(100089)))) && ({ Value t161200 = get(o_69281, NM(103), SITE(100090)); less(t161200, get(self, NM(103), SITE(100091)), 1); })) && (({ Value t161201 = get(o_69281, NM(103), SITE(100092)); (num(t161201) - num(get(self, NM(103), SITE(100093)))); }) < 90.0)) && !truthy(({ const Value t161202 = get(get(self, NM(15), SITE(100094)), NM(425), SITE(100095)); !truthy(t161202) ? t161202 : Value(equal(get(o_69281, NM(152), SITE(100096)), TX(2166))); })))) {
{
Value y_69282 = get(o_69281, NM(81), SITE(100097)); double w_69283 = ({ double t161206 = (num(({ const Value t161203 = self; ({ const Value t161204[] = {o_69281}; invoke(t161203, NM(1447), SITE(100098), t161204, uint32_t(1)); }); })) - 0.04); (t161206 + (truthy(({ const Value t161205 = get(get(self, NM(15), SITE(100099)), NM(1771), SITE(100100)); !truthy(t161205) ? t161205 : Value(equal(get(o_69281, NM(152), SITE(100101)), TX(2166))); })) ? 0.25 : 0.0)); }); bool away3_69284 = ((std::fabs((to2_69280 - me_69279)) > 0.5) && (std::fabs((num(y_69282) - to2_69280)) > w_69283));
if ((away3_69284 || (((std::fabs((num(y_69282) - me_69279)) > w_69283) && (std::fabs((num(y_69282) - to2_69280)) > w_69283)) && !(((({ Value t161207 = get(o_69281, NM(428), SITE(100102)); !equal(t161207, ({ 0.0; undefined; })); }) && ({ Value t161208 = get(o_69281, NM(3010), SITE(100103)); equal(t161208, ({ 0.0; undefined; })); })) && (std::fabs((num(get(o_69281, NM(428), SITE(100104))) - me_69279)) < w_69283)) && (std::fabs((num(y_69282) - me_69279)) < (w_69283 + 0.35)))))) {
continue;
}
double d_69285 = ({ double t161211 = ({ Value t161209 = get(o_69281, NM(103), SITE(100105)); (num(t161209) - num(get(self, NM(103), SITE(100106)))); }); (t161211 - (num(({ Value t161210 = get(o_69281, NM(85), SITE(100107)); add(t161210, get(self, NM(85), SITE(100108))); })) / 2.0)); });
if (((d_69285 > (-1.0)) && (!truthy(r4_69278) || less(Value(d_69285), get(r4_69278, NM(473), SITE(100109)), 0)))) {
(void)(r4_69278 = made(SHAPE(1679), {Value(d_69285), get(o_69281, NM(296), SITE(100110)), o_69281}));
}
}
}
}
return r4_69278;
}
// things 56955
Value w10879(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69635 = c[0]; 
Value k_69636 = ({ const Value t162469[] = {Value((num(s2_69635) / 1000.0))}; call(G.floor_1910, undefined, t162469, uint32_t(1)); });
return ({ const Value t162470 = self; ({ const Value t162471[] = {get(self, NM(1302), SITE(101682)), k_69636, Value(function(w10880, "", 0, {k_69636, self}, 2)), Value(40.0)}; invoke(t162470, NM(400), SITE(101683), t162471, uint32_t(4)); }); });
}
// tone3 57124
Value f10929(Value u_69848, bool fresh5_69763, Value D11_69765) { 
return ((fresh5_69763 || less(u_69848, Value(0.62), 0)) ? add(D11_69765, Value(({ double t162887 = ((1.0 - num(D11_69765)) * 0.7); (t162887 * (num(u_69848) / 0.62)); }))) : Value((less(u_69848, Value(0.8), 0) ? (0.97 + (0.3 * (num(u_69848) - 0.62))) : (1.07 + (0.35 * (num(u_69848) - 0.8))))));
}
// dustoff 57620
Value w11094(const Call& c) { Globals& G = *now_; (void)c;     Value t_70308 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t163684[] = {Value((num(t_70308) * 12.0))}; call(G.sin4_1932, undefined, t163684, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t163685[] = {Value(((num(t_70308) * 12.0) + 2.0))}; call(G.sin4_1932, undefined, t163685, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// colour 61622
Value w11179(const Call& c) { (void)c;     Value q2_70622 = c[0]; 
return ({ const Value t164203 = ({ const Value t164202 = ({ const Value t164201 = ({ const Value t164200 = ({ const Value t164198 = global(NM(122), SITE(102323)); ({ const Value t164199[] = {q2_70622}; invoke(t164198, NM(773), SITE(102324), t164199, uint32_t(1)); }); }); !truthy(t164200) ? t164200 : Value(equal(lengthOf(q2_70622, SITE(102325)), Value(3.0))); }); !truthy(t164201) ? t164201 : Value(equal(Value(kindOf(element(q2_70622, 0.0))), TX(1963))); }); !truthy(t164202) ? t164202 : Value(equal(Value(kindOf(element(q2_70622, 1.0))), TX(1963))); }); !truthy(t164203) ? t164203 : Value(equal(Value(kindOf(element(q2_70622, 2.0))), TX(1963))); });
}
// function 63215
Value w11290(const Call& c) { (void)c;     Value g_71117 = c[0]; 
return Value(!truthy(get(g_71117, NM(1594), SITE(103377))));
}
// function 63250
Value w11297(const Call& c) { (void)c;     Value q2_71131 = c[0]; 
return Value(equal(Value(kindOf(element(q2_71131, 0.0))), TX(495)));
}
// function 68164
static Sleeper g11416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71539 = c[0]; 
Value a2_71540 = ({ const Value t167551 = S44_71539; ({ const Value t167552[] = {({ const Value t167553 = S44_71539; ({ const Value t167554[] = {TX(1367), TX(1130)}; invoke(t167553, NM(1137), SITE(104833), t167554, uint32_t(2)); }); }), ({ const Value t167555 = S44_71539; ({ const Value t167556[] = {TX(13), TX(9)}; invoke(t167555, NM(1137), SITE(104834), t167556, uint32_t(2)); }); })}; invoke(t167551, NM(1138), SITE(104835), t167552, uint32_t(2)); }); }); Value c2_71541 = ({ const Value t167557 = S44_71539; ({ const Value t167558[] = {TX(11920), ({ Value t167559 = get(a2_71540, NM(7), SITE(104836)); add(t167559, Value((num(get(a2_71540, NM(370), SITE(104837))) * 0.5))); }), Value((num(get(S44_71539, NM(522), SITE(104838))) - 0.05)), made(SHAPE(1117), {({ const Value t167560 = S44_71539; ({ const Value t167561[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t167560, NM(1137), SITE(104839), t167561, uint32_t(3)); }); })})}; invoke(t167557, NM(411), SITE(104840), t167558, uint32_t(4)); }); });
(void)({ const double t167562 = 1.0; set(a2_71540, NM(400), Value(t167562), SITE(104841)); t167562; });
Value push_71542 = Value(function(w11417, "push", 1, {a2_71540, S44_71539, c2_71541}, 0));
(void)({ const Value t167563 = S44_71539; ({ const Value t167564[] = {TX(2247), Value((-24.0)), a2_71540}; invoke(t167563, NM(1122), SITE(104842), t167564, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167565[] = {Value((num(get(get(S44_71539, NM(1145), SITE(104843)), NM(1083), SITE(104844))) - 0.8))}; call(push_71542, undefined, t167565, uint32_t(1)); })});
(void)(co_await Each{({ const Value t167566 = a2_71540; ({ const Value t167567[] = {TX(1133), Value(2.4)}; invoke(t167566, NM(1140), SITE(104845), t167567, uint32_t(2)); }); })});
(void)({ const bool t167568 = true; set(c2_71541, NM(1144), Value(t167568), SITE(104846)); t167568; });
(void)(co_await Each{({ const Value t167569 = a2_71540; invoke(t167569, NM(690), SITE(104847), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68434
static Sleeper g11435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71608 = c[0]; 
Value a2_71609 = ({ const Value t168064 = S44_71608; ({ const Value t168065[] = {({ const Value t168066 = S44_71608; ({ const Value t168067[] = {TX(1169), TX(1123), TX(1346)}; invoke(t168066, NM(1137), SITE(105219), t168067, uint32_t(3)); }); }), ({ const Value t168068 = S44_71608; ({ const Value t168069[] = {TX(13), TX(9)}; invoke(t168068, NM(1137), SITE(105220), t168069, uint32_t(2)); }); })}; invoke(t168064, NM(1138), SITE(105221), t168065, uint32_t(2)); }); }); Value b_71610 = ({ const Value t168070 = S44_71608; ({ const Value t168071[] = {TX(776), add(get(S44_71608, NM(7), SITE(105222)), Value(0.6)), add(get(S44_71608, NM(522), SITE(105223)), Value(0.05))}; invoke(t168070, NM(411), SITE(105224), t168071, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168072 = a2_71609; ({ const Value t168073[] = {get(S44_71608, NM(7), SITE(105225)), get(S44_71608, NM(522), SITE(105226))}; invoke(t168072, NM(1136), SITE(105227), t168073, uint32_t(2)); }); })});
(void)({ const Value t168074 = S44_71608; ({ const Value t168075[] = {TX(2291), Value((-20.0)), a2_71609}; invoke(t168074, NM(1122), SITE(105228), t168075, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168076 = a2_71609; ({ const Value t168077[] = {TX(1572), Value(6.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168076, NM(1140), SITE(105229), t168077, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168078 = a2_71609; ({ const Value t168079[] = {TX(1213), Value(2.0)}; invoke(t168078, NM(1140), SITE(105230), t168079, uint32_t(2)); }); })});
(void)({ const Value t168080 = S44_71608; ({ const Value t168081[] = {TX(2291), Value((-20.0)), a2_71609}; invoke(t168080, NM(1122), SITE(105231), t168081, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168082 = a2_71609; ({ const Value t168083[] = {TX(1572), Value(5.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168082, NM(1140), SITE(105232), t168083, uint32_t(3)); }); })});
if (truthy(({ const Value t168084 = S44_71608; ({ const Value t168085[] = {Value(0.12)}; invoke(t168084, NM(124), SITE(105233), t168085, uint32_t(1)); }); }))) {
{
(void)({ const Value t168086 = S44_71608; ({ const Value t168087[] = {TX(11927), Value((-8.0)), a2_71609}; invoke(t168086, NM(1122), SITE(105234), t168087, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t168088 = a2_71609; ({ const Value t168089[] = {TX(1386), Value(3.0)}; invoke(t168088, NM(1140), SITE(105235), t168089, uint32_t(2)); }); })});
}
}
(void)({ const Value t168090 = S44_71608; ({ const Value t168091[] = {({ const Value t168092 = Value(function(w11436, "", 0, {a2_71609, b_71610}, 0)); call(t168092, undefined, nullptr, uint32_t(0)); })}; invoke(t168090, NM(453), SITE(105236), t168091, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168093 = a2_71609; invoke(t168093, NM(143), SITE(105237), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68753
static Sleeper g11463(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71683 = c[0]; 
Value s2_71684 = ({ const Value t168739 = S44_71683; ({ const Value t168740[] = {TX(13), TX(9)}; invoke(t168739, NM(1137), SITE(105681), t168740, uint32_t(2)); }); }); Value a2_71685 = ({ const Value t168741 = S44_71683; ({ const Value t168742[] = {TX(1135), s2_71684}; invoke(t168741, NM(1138), SITE(105682), t168742, uint32_t(2)); }); });
(void)({ const Value t168745 = ({ const Value t168743 = S44_71683; ({ const Value t168744[] = {TX(11928), TX(11929), TX(648)}; invoke(t168743, NM(1137), SITE(105683), t168744, uint32_t(3)); }); }); set(a2_71685, NM(790), t168745, SITE(105684)); t168745; });
(void)({ const double t168746 = 2.0; set(a2_71685, NM(297), Value(t168746), SITE(105685)); t168746; });
(void)({ const Value t168747 = TX(1384); set(a2_71685, NM(597), t168747, SITE(105686)); t168747; });
(void)({ const Value t168748 = TX(1393); set(a2_71685, NM(84), t168748, SITE(105687)); t168748; });
(void)(co_await Each{({ const Value t168749 = a2_71685; ({ const Value t168750[] = {get(S44_71683, NM(7), SITE(105688)), get(S44_71683, NM(522), SITE(105689))}; invoke(t168749, NM(1136), SITE(105690), t168750, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168751 = a2_71685; ({ const Value t168752[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t168751, NM(1140), SITE(105691), t168752, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168753 = a2_71685; ({ const Value t168754[] = {TX(1385), Value(5.0), made(SHAPE(182), {TX(1667)})}; invoke(t168753, NM(1140), SITE(105692), t168754, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t168755 = a2_71685; ({ const Value t168756[] = {TX(929), Value(1.6)}; invoke(t168755, NM(1140), SITE(105693), t168756, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168757 = a2_71685; ({ const Value t168758[] = {Value((equal(s2_71684, TX(13)) ? 1.0 : (-1.0)))}; invoke(t168757, NM(143), SITE(105694), t168758, uint32_t(1)); }); })});
co_return undefined;
}
Value w11463(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11463(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70818
Value w11668(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K2_72345 = c.fn->held_()[0]; const Value a2_72349 = c.fn->held_()[1]; const Value x_72352 = c.fn->held_()[2]; const Value y_72353 = c.fn->held_()[3]; const double m3_72351 = num(c.fn->held_()[4]);   
return f1934(({ Obj* t171163 = object(2); copyInto(t171163, K2_72345); t171163->put(NM(1093), self); Value{t171163}; }), a2_72349, x_72352, y_72353, m3_72351);
}
// brick 72929
Value w11833(const Call& c) { Globals& G = *now_; (void)c;      
return G.brick_2490;
}
// make6 74408
Value w11976(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double step5_74003 = num(c.fn->held_()[0]); const Value kind3_73995 = c.fn->held_()[1]; const Value cw_73996 = c.fn->held_()[2]; const Value ch2_73997 = c.fn->held_()[3]; const Value seed2_73998 = c.fn->held_()[4]; const Value p_73999 = c.fn->held_()[5];  Value key8_74007 = c[0]; Value ph_74008 = c[1]; Value t174169 = c[2]; if (t174169.undef()) t174169 = Value(step5_74003); Value form2_74009 = t174169; 
Value q3_74010 = made(SHAPE(1844), {key8_74007, kind3_73995, cw_73996, ch2_73997, seed2_73998, p_73999, form2_74009, form2_74009, Value(0.0), null, null, ph_74008, null, Value((-1.0)), Value(0.0), Value(0.0), Value(0.0), null, null, ({ Value t174170 = G.LOOK6_2344; element(t174170, element(G.KIN3_2345, kind3_73995)); })});
(void)({ const Value t174171 = get(self, NM(637), SITE(109431)); ({ const Value t174172[] = {key8_74007, q3_74010}; invoke(t174171, NM(76), SITE(109432), t174172, uint32_t(2)); }); });
return q3_74010;
}
// when 75922
Value w12046(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74387 = c[0]; 
return Value(({ Value t175588 = ({ const Value t175586[] = {get(q2_74387, NM(268), SITE(110807)), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t175586, uint32_t(3)); }); (num(t175588) * num(({ const Value t175587[] = {get(q2_74387, NM(542), SITE(110808)), Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t175587, uint32_t(3)); }))); }));
}
// at 77590
Value w12192(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_75403 = c.fn->held_()[0]; const Value dz_75404 = c.fn->held_()[1]; const Value o_75415 = c.fn->held_()[2]; const Value PX_75405 = c.fn->held_()[3]; const Value box11_75402 = c.fn->held_()[4]; const Value PY_75406 = c.fn->held_()[5]; const Value here3_75407 = c.fn->held_()[6]; const Value g_75410 = c.fn->held_()[7]; const Value own9_75409 = c.fn->held_()[8]; const double E2_75408 = num(c.fn->held_()[9]); const Value K2_75401 = c.fn->held_()[10]; const Value c0_75411 = c.fn->held_()[11];  Value z_75424 = c[0]; Value a2_75425 = c[1]; Value id_75426 = c[2]; Value k_75427 = c[3]; Value sx_75428 = c[4]; Value sy_75429 = c[5]; 
double m3_75430 = ({ const double t178167 = (num(f3_75403) / num(add(z_75424, dz_75404))); set(o_75415, NM(302), Value(t178167), SITE(112984)); t178167; }); double W9_75431 = f12187(z_75424, box11_75402, E2_75408, f3_75403); double HH2_75432 = f12188(z_75424, box11_75402, E2_75408, f3_75403); double x02_75433 = f12190(z_75424, K2_75401, box11_75402, c0_75411, dz_75404, f3_75403); double g0_75434 = ((num(add(Value(({ double t178168 = (num(a2_75425) * W9_75431); (t178168 - num(get(self, NM(1308), SITE(112985)))); })), sx_75428)) - x02_75433) / W9_75431); double j_75435 = std::floor(g0_75434); double X_75436 = (x02_75433 + ((g0_75434 - j_75435) * W9_75431)); Value b_75437 = ({ const Value t178169[] = {id_75426, Value(31.0), Value(j_75435)}; call(G.hash_268, undefined, t178169, uint32_t(3)); });
(void)({ const Value t178171 = ({ const Value t178170[] = {Value(X_75436), z_75424}; call(PX_75405, undefined, t178170, uint32_t(2)); }); set(o_75415, NM(7), t178171, SITE(112986)); t178171; });
if (({ Value t178173 = get(o_75415, NM(7), SITE(112987)); less(t178173, add(({ Value t178172 = get(box11_75402, NM(7), SITE(112988)); add(t178172, get(box11_75402, NM(4), SITE(112989))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_75438 = ({ const Value t178174[] = {Value(0.0), z_75424}; call(PY_75406, undefined, t178174, uint32_t(2)); }); double Y_75439 = ({ double t178177 = (({ double t178175 = (num(b_75437) * HH2_75432); (t178175 - (num(get(self, NM(1800), SITE(112990))) * num(k_75427))); }) - num(sy_75429)); f12189(t178177, ((({ double t178176 = (num(y02_75438) - num(get(box11_75402, NM(8), SITE(112991)))); (t178176 - num(get(box11_75402, NM(140), SITE(112992)))); }) / m3_75430) - 1.0), HH2_75432); });
if (less(Value(Y_75439), ({ Value t178178 = get(here3_75407, NM(42), SITE(112993)); add(t178178, Value((num(g_75410) * (X_75436 - num(own9_75409))))); }), 0)) {
return null;
}
(void)({ const Value t178180 = ({ const Value t178179[] = {Value(Y_75439), z_75424}; call(PY_75406, undefined, t178179, uint32_t(2)); }); set(o_75415, NM(8), t178180, SITE(112994)); t178180; });
return (({ Value t178181 = get(o_75415, NM(8), SITE(112995)); less(t178181, Value((num(get(box11_75402, NM(8), SITE(112996))) - 20.0)), 0); }) ? null : o_75415);
}
// tube 77944
Value w12212(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75766 = c[0]; Value s2_75767 = c[1]; Value w_75768 = c[2]; 
(void)({ const Value t178682 = self; ({ const Value t178683[] = {q2_75766, G.INK4_2425, add(w_75768, Value((1.6 / num(get(self, NM(152), SITE(113354))))))}; invoke(t178682, NM(117), SITE(113355), t178683, uint32_t(3)); }); });
(void)({ const Value t178684 = self; ({ const Value t178685[] = {q2_75766, s2_75767, w_75768}; invoke(t178684, NM(117), SITE(113356), t178685, uint32_t(3)); }); });
return undefined;
}
// bolts 78703
Value w12312(const Call& c) { (void)c;     Value p_76110 = c[0]; Value l_76111 = c[1]; Value r4_76112 = c[2]; 
return ({ const Value t179666 = l_76111; ({ const Value t179667[] = {Value(function(w12313, "", 2, {p_76110, r4_76112}, 2))}; invoke(t179666, NM(21), SITE(113909), t179667, uint32_t(1)); }); });
}
// at19 79069
Value f12358(double y_76261, Value x_76256, Value push_76257, double y12_76259, Value near14_76258) { Globals& G = *now_; 
return ({ Value t179988 = add(x_76256, Value((num(push_76257) * Jpow(std::sin((M_PI * num(({ const Value t179987[] = {Value((y_76261 / y12_76259))}; call(G.clamp10_2492, undefined, t179987, uint32_t(1)); })))), 0.7)))); add(t179988, Value((truthy(near14_76258) ? (-0.05) : 0.12))); });
}
// function 79672
Value w12392(const Call& c) { (void)c;   Box* seed2_76373 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_76373->v = Value(({ Value t180125 = seed2_76373->v; double(i32(num(t180125)) ^ i32(double(int32_t(u32(num(seed2_76373->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_76373->v = Value(({ Value t180126 = seed2_76373->v; double(i32(num(t180126)) ^ i32(double(u32(num(seed2_76373->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_76373->v = Value(({ Value t180127 = seed2_76373->v; double(i32(num(t180127)) ^ i32(double(int32_t(u32(num(seed2_76373->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_76373->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// put7 79720
Value w12398(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value kind3_76383 = c.fn->held_()[0]; const Value rnd5_76392 = c.fn->held_()[1]; const Value ds_76387 = c.fn->held_()[2]; const double a2_76394 = num(c.fn->held_()[3]); const Value H7_76393 = c.fn->held_()[4]; const Value X_76384 = c.fn->held_()[5]; const Value dir_76390 = c.fn->held_()[6]; const Value z_76385 = c.fn->held_()[7]; const Value v_76386 = c.fn->held_()[8]; const Value col_76389 = c.fn->held_()[9];  Value hard_76398 = c[0]; Value n3_76399 = c[1]; 
{ for (; ((less(n3_76399, Value(0.0), 1) && ({ Value t180167 = lengthOf(get(self, NM(117), SITE(114146)), SITE(114147)); less(t180167, Value(G.MOST8_2551), 0); })) && ((!truthy(hard_76398) || ({ Value t180168 = get(self, NM(203), SITE(114148)); less(t180168, Value(G.CLODS_2555), 0); })) || equal(kind3_76383, TX(452)))); (n3_76399 = Value((num(n3_76399) - 1.0)))) {
{
if (truthy(hard_76398)) {
({ const Value t180169 = self; const Value t180171 = get(t180169, NM(203), SITE(114149)); const double t180172 = (num(t180171) + 1.0); set(t180169, NM(203), Value(t180172), SITE(114150)); t180172; });
}
double lag_76400 = (num(call(rnd5_76392, undefined, nullptr, uint32_t(0))) * num(ds_76387)); bool moon3_76401 = equal(kind3_76383, TX(452)); Value u_76402 = call(rnd5_76392, undefined, nullptr, uint32_t(0)); double f3_76403 = (truthy(hard_76398) ? (0.12 + ((0.55 * num(u_76402)) * num(u_76402))) : (0.1 + (0.3 * num(u_76402)))); double up6_76404 = (truthy(hard_76398) ? ({ double t180175 = (0.8 + ({ double t180174 = (4.2 * Jpow(num(call(rnd5_76392, undefined, nullptr, uint32_t(0))), 1.6)); (t180174 * num(({ const Value t180173[] = {Value((a2_76394 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp11_2547, undefined, t180173, uint32_t(3)); }))); })); (t180175 * num(get(H7_76393, NM(145), SITE(114151)))); }) : ({ double t180178 = ({ double t180176 = (0.25 + (0.9 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0))))); (t180176 * num(get(H7_76393, NM(145), SITE(114152)))); }); (t180178 * num(({ const Value t180177[] = {Value((a2_76394 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp11_2547, undefined, t180177, uint32_t(3)); }))); }));
(void)({ const Value t180179 = get(self, NM(117), SITE(114153)); ({ const Value t180180[] = {made(SHAPE(1878), {Value((num(X_76384) - (num(dir_76390) * lag_76400))), add(z_76385, Value(((num(call(rnd5_76392, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0)))))), Value((num(v_76386) * f3_76403)), Value((moon3_76401 ? (up6_76404 * 0.8) : up6_76404)), Value(0.0), Value((truthy(hard_76398) ? (moon3_76401 ? 9.0 : 2.2) : ({ double t180181 = (equal(kind3_76383, TX(1214)) ? 0.5 : 0.7); (t180181 + (0.8 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0))))); }))), hard_76398, kind3_76383, col_76389, Value((truthy(hard_76398) ? (0.02 + (0.06 * Jpow(num(call(rnd5_76392, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0))))))), call(rnd5_76392, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t180182 = self; const double t180184 = num(get(t180182, NM(126), SITE(114154))); const double t180185 = (t180184 + 1.0); set(t180182, NM(126), Value(t180185), SITE(114155)); t180184; }), 3.0)), Value((less(call(rnd5_76392, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t180186 = get(H7_76393, NM(152), SITE(114156)); (num(t180186) * (0.6 + (0.7 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t180179, NM(2), SITE(114157), t180180, uint32_t(1)); }); });
}
} }
return undefined;
}
// put7 79751
Value w12401(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_76408 = c.fn->held_()[0]; const Value dir_76414 = c.fn->held_()[1]; const Value rnd5_76417 = c.fn->held_()[2]; const Value ds_76411 = c.fn->held_()[3]; const Value col_76413 = c.fn->held_()[4];  Value o_76425 = c[0]; 
if (({ Value t180214 = lengthOf(get(self, NM(117), SITE(114163)), SITE(114164)); less(t180214, Value((G.MOST8_2551 + 190.0)), 0); })) {
(void)({ const Value t180215 = get(self, NM(117), SITE(114165)); ({ const Value t180216[] = {({ Obj* t180217 = object(10); t180217->put(NM(481), Value((num(X_76408) - ((num(dir_76414) * num(call(rnd5_76417, undefined, nullptr, uint32_t(0)))) * num(ds_76411))))); t180217->put(NM(140), Value((0.06 + (0.1 * num(call(rnd5_76417, undefined, nullptr, uint32_t(0))))))); t180217->put(NM(174), Value(0.0)); t180217->put(NM(203), Value(false)); t180217->put(NM(83), TX(2767)); t180217->put(NM(178), col_76413); t180217->put(NM(127), call(rnd5_76417, undefined, nullptr, uint32_t(0))); t180217->put(NM(126), Value(Jmod(({ const Value t180218 = self; const double t180220 = num(get(t180218, NM(126), SITE(114166))); const double t180221 = (t180220 + 1.0); set(t180218, NM(126), Value(t180221), SITE(114167)); t180220; }), 3.0))); t180217->put(NM(103), Value(1.0)); copyInto(t180217, o_76425); Value{t180217}; })}; invoke(t180215, NM(2), SITE(114168), t180216, uint32_t(1)); }); });
}
return undefined;
}
// frac_ 82241
Value w12562(const Call& c) { (void)c;     Value x_77395 = c[0]; 
return Value((num(x_77395) - std::floor(num(x_77395))));
}
// function 87778
Value w12616(const Call& c) { (void)c;     Value __77852 = c[0]; Value e_77853 = c[1]; 
return listed({Value(((-134.0) + (num(e_77853) * 1.55))), Value((61.0 + double(i32(double(i32(num(e_77853)) >> (u32(1.0) & 31))) & i32(1.0))))});
}
// runOf 88107
Value w12658(const Call& c) { (void)c;     Value i_78089 = c[0]; 
double d_78090 = (truthy(double(i32(num(get(i_78089, NM(516), SITE(116568)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_78091 = get(i_78089, NM(516), SITE(116569));
return made(SHAPE(1895), {Value(function(w12659, "X", 1, {i_78089, Value(d_78090), sd_78091}, 2)), Value(function(w12660, "w", 1, {sd_78091}, 2))});
}
// function 88669
Value w12732(const Call& c) { Globals& G = *now_; (void)c;   const Value w_78414 = c.fn->held_()[0]; const double H7_78415 = num(c.fn->held_()[1]); const double rise_78418 = num(c.fn->held_()[2]);  Value e_78429 = c[0]; 
return listed({listed({Value(({ double t184802 = (num(w_78414) / 2.0); (t184802 - (0.75 * std::cos(((num(e_78429) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78415 + (rise_78418 * 0.3)) - (0.75 * std::sin(((num(e_78429) * G.TAU7_1029) / 6.0)))))}), listed({Value(({ double t184803 = (num(w_78414) / 2.0); (t184803 + (0.75 * std::cos(((num(e_78429) * G.TAU7_1029) / 6.0)))); })), Value(((H7_78415 + (rise_78418 * 0.3)) + (0.75 * std::sin(((num(e_78429) * G.TAU7_1029) / 6.0)))))})});
}
// night_ 90618
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79141 = c[0]; Value r4_79142 = c[1]; Value t186130 = c[2]; if (t186130.undef()) t186130 = Value(1.0); Value from4_79143 = t186130; Value t186131 = c[3]; if (t186131.undef()) t186131 = Value((-5.0)); Value to2_79144 = t186131; 
return ({ const Value t186132[] = {get(get(K2_79141, NM(207), SITE(117810)), NM(577), SITE(117811)), r4_79142, from4_79143, to2_79144, Value(1.2)}; call(G.lampAt_2614, undefined, t186132, uint32_t(5)); });
}
// function 91082
Value w12943(const Call& c) { (void)c;   const Value c2_79401 = c.fn->held_()[0]; const Value P15_79405 = c.fn->held_()[1];  Value p_79413 = c[0]; Value e_79414 = c[1]; 
return ({ const Value t187207 = c2_79401; const Value t187208 = element(t187207, (truthy(e_79414) ? TX(257) : TX(258))); ({ const Value t187209[] = {({ const Value t187210 = P15_79405; ({ const Value t187211[] = {element(p_79413, 0.0)}; invoke(t187210, NM(481), SITE(118452), t187211, uint32_t(1)); }); }), ({ const Value t187212 = P15_79405; ({ const Value t187213[] = {element(p_79413, 1.0)}; invoke(t187212, NM(485), SITE(118453), t187213, uint32_t(1)); }); })}; call(t187208, t187207, t187209, uint32_t(2)); }); });
}
// pinnacle 91117
Value w12948(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79430 = c[0]; Value i_79431 = c[1]; Value T6_79432 = c[2]; 
double w_79433 = (200.0 * num(get(T6_79432, NM(302), SITE(118500)))); double h4_79434 = (105.0 * num(get(T6_79432, NM(302), SITE(118501))));
(void)({ Value t187296 = get(T6_79432, NM(481), SITE(118502)); Value t187297 = add(get(T6_79432, NM(8), SITE(118503)), Value((h4_79434 * 0.22))); f2782(K2_79430, t187296, t187297, (w_79433 * 1.7), (h4_79434 * 1.25), made(SHAPE(1931), {get(i_79431, NM(516), SITE(118504)), Value((h4_79434 * 0.9)), (less(({ const Value t187292 = T6_79432; ({ const Value t187293[] = {Value(1.0)}; invoke(t187292, NM(61), SITE(118505), t187293, uint32_t(1)); }); }), Value(0.5), 0) ? TX(2086) : TX(1998)), get(i_79431, NM(522), SITE(118506)), ({ const Value t187294[] = {K2_79430}; call(G.sunSide_1027, undefined, t187294, uint32_t(1)); }), Value((num(({ const Value t187295[] = {K2_79430}; call(G.dusk2_2878, undefined, t187295, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// runs 91934
Value w13061(const Call& c) { (void)c;     Value N8_79996 = c[0]; Value on14_79997 = c[1]; Value f3_79998 = c[2]; 
double a2_79999 = (-1.0);
{ double i_80000 = 0.0;
for (; less(Value(i_80000), N8_79996, 2); (i_80000 = (i_80000 + 1.0))) {
{
Value q2_80001 = ({ const bool t188649 = less(Value(i_80000), N8_79996, 0); !t188649 ? Value(t188649) : ({ const Value t188648[] = {Value(i_80000)}; call(on14_79997, undefined, t188648, uint32_t(1)); }); });
if (truthy(({ const Value t188650 = q2_80001; !truthy(t188650) ? t188650 : Value((a2_79999 < 0.0)); }))) {
(void)(a2_79999 = i_80000);
}
if (truthy(({ const Value t188651 = q2_80001; truthy(t188651) ? t188651 : Value((a2_79999 < 0.0)); }))) {
continue;
}
if ((({ double t188652 = i_80000; (t188652 - a2_79999); }) > 2.0)) {
(void)({ const Value t188653[] = {Value(a2_79999), Value((i_80000 - 1.0))}; call(f3_79998, undefined, t188653, uint32_t(2)); });
}
(void)(a2_79999 = (-1.0));
}
} }
return undefined;
}
// function 93996
Value w13185(const Call& c) { (void)c;     Value b_80496 = c[0]; 
return listed({listed({Value((-6.2)), b_80496}), listed({Value((-5.4)), b_80496})});
}
// function 94101
Value w13196(const Call& c) { (void)c;     const Value t189752 = listOf(c[0]); Value a2_80567 = element(t189752, 0.0); Value b_80568 = element(t189752, 1.0); 
return listed({a2_80567, Value((num(b_80568) - 0.8))});
}
// lakesail 94739
Value w13251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80915 = c[0]; Value i_80916 = c[1]; Value T6_80917 = c[2]; 
if (less(get(({ const Value t190824 = get(K2_80915, NM(515), SITE(120720)); ({ const Value t190825[] = {get(i_80916, NM(103), SITE(120721)), Value(13.0)}; invoke(t190824, NM(81), SITE(120722), t190825, uint32_t(2)); }); }), NM(608), SITE(120723)), Value(5.0), 0)) {
return undefined;
}
Value o_80918 = ({ const Value t190826[] = {K2_80915, i_80916, T6_80917, Value(1.2), Value(420.0)}; call(G.afloat2_2724, undefined, t190826, uint32_t(5)); });
if (!truthy(o_80918)) {
return undefined;
}
Value P15_80919 = ({ const Value t190827[] = {K2_80915, get(o_80918, NM(807), SITE(120724)), made(SHAPE(1891), {get(o_80918, NM(370), SITE(120725)), Value(Jmax(1.0, (1.6 / num(get(o_80918, NM(302), SITE(120726))))))})}; call(G.kit3_3002, undefined, t190827, uint32_t(3)); });
for (Walk t190828(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t190828.next();) { const Value t190829 = listOf(t190828.now()); Value a2_80920 = element(t190829, 0.0); Value k_80921 = element(t190829, 1.0); Value q2_80922 = element(t190829, 2.0);
{
double e_80923 = (0.04 * std::sin(num(add(Value((num(get(K2_80915, NM(507), SITE(120727))) * 0.8)), a2_80920))));
(void)({ const Value t190830 = P15_80919; ({ const Value t190831[] = {listed({listed({Value((num(a2_80920) - (3.4 * num(k_80921)))), Value(0.0)}), listed({Value((num(a2_80920) - (3.7 * num(k_80921)))), Value((0.8 * num(k_80921)))}), listed({add(a2_80920, Value((3.6 * num(k_80921)))), Value((0.9 * num(k_80921)))}), listed({add(a2_80920, Value((2.8 * num(k_80921)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190830, NM(487), SITE(120728), t190831, uint32_t(2)); }); });
(void)({ const Value t190832 = P15_80919; ({ const Value t190833[] = {listed({listed({Value(({ double t190834 = (num(a2_80920) - 0.1); (t190834 + ((10.0 * num(k_80921)) * e_80923)); })), Value((10.4 * num(k_80921)))}), listed({Value((num(a2_80920) - 0.1)), Value((1.4 * num(k_80921)))}), listed({Value((num(a2_80920) - (3.2 * num(k_80921)))), Value((1.5 * num(k_80921)))})}), q2_80922}; invoke(t190832, NM(487), SITE(120729), t190833, uint32_t(2)); }); });
(void)({ const Value t190835 = P15_80919; ({ const Value t190836[] = {listed({listed({({ Value t190837 = add(a2_80920, Value(0.2)); add(t190837, Value(((9.0 * num(k_80921)) * e_80923))); }), Value((9.0 * num(k_80921)))}), listed({add(a2_80920, Value(0.2)), Value((1.5 * num(k_80921)))}), listed({add(a2_80920, Value((3.2 * num(k_80921)))), Value((1.3 * num(k_80921)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t190835, NM(487), SITE(120730), t190836, uint32_t(2)); }); });
(void)({ const Value t190838[] = {K2_80915, P15_80919, Value((num(a2_80920) - (3.0 * num(k_80921)))), add(a2_80920, Value((3.0 * num(k_80921)))), Value(1.1)}; call(G.mirror3_1042, undefined, t190838, uint32_t(5)); });
}
}
(void)({ const double t190839 = 1.0; set(get(K2_80915, NM(186), SITE(120731)), NM(30), Value(t190839), SITE(120732)); t190839; });
return undefined;
}
// byWater 95252
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81236 = c[0]; Value q2_81237 = c[1]; 
return ({ const Value t191748[] = {K2_81236, made(SHAPE(1961), {get(q2_81237, NM(103), SITE(121238)), Value(118.0)})}; call(G.wet3_2793, undefined, t191748, uint32_t(2)); });
}
// manAt 95270
Value w13308(const Call& c) { (void)c;     Value K2_81254 = c[0]; Value z_81255 = c[1]; Value x_81256 = c[2]; Value y_81257 = c[3]; Value seed2_81258 = c[4]; Value o_81259 = c[5]; 
Value l_81260 = ({ Obj* t191777 = object(2); copyInto(t191777, ({ const Value t191778 = K2_81254; ({ const Value t191779[] = {seed2_81258}; invoke(t191778, NM(578), SITE(121275), t191779, uint32_t(1)); }); })); copyInto(t191777, o_81259); Value{t191777}; });
(void)({ Value t191787 = get(K2_81254, NM(186), SITE(121276)); double t191788 = ({ Value t191780 = get(K2_81254, NM(116), SITE(121277)); (num(t191780) / num(add(z_81255, get(K2_81254, NM(517), SITE(121278))))); }); f959(t191787, x_81256, y_81257, Value(t191788), ({ Obj* t191781 = object(6); copyInto(t191781, l_81260); t191781->put(NM(507), get(K2_81254, NM(507), SITE(121279))); t191781->put(NM(284), ({ const Value t191782 = get(l_81260, NM(284), SITE(121280)); truthy(t191782) ? t191782 : TX(374); })); t191781->put(NM(790), get(o_81259, NM(790), SITE(121281))); t191781->put(NM(168), Value(function(w13309, "tint", 1, {K2_81254, z_81255}, 2))); t191781->put(NM(49), ({ const Value t191783 = K2_81254; ({ const Value t191784[] = {get(K2_81254, NM(49), SITE(121282)), Value((0.7 * (1.0 - num(({ const Value t191785 = K2_81254; ({ const Value t191786[] = {z_81255}; invoke(t191785, NM(519), SITE(121283), t191786, uint32_t(1)); }); })))))}; invoke(t191783, NM(479), SITE(121284), t191784, uint32_t(2)); }); })); Value{t191781}; })); });
return undefined;
}
// tint 95272
Value w13309(const Call& c) { (void)c;   const Value K2_81254 = c.fn->held_()[0]; const Value z_81255 = c.fn->held_()[1];  Value q2_81261 = c[0]; 
return (equal(element(q2_81261, 0.0), TX(1791)) ? ({ const Value t191789 = K2_81254; ({ const Value t191790[] = {({ const Value t191791 = K2_81254; ({ const Value t191792[] = {({ const Value t191793 = K2_81254; ({ const Value t191794[] = {z_81255, ({ const Value t191795 = get(K2_81254, NM(207), SITE(121285)); ({ const Value t191796[] = {({ const Value t191797 = K2_81254; ({ const Value t191798[] = {q2_81261}; invoke(t191797, NM(1602), SITE(121286), t191798, uint32_t(1)); }); })}; invoke(t191795, NM(193), SITE(121287), t191796, uint32_t(1)); }); })}; invoke(t191793, NM(372), SITE(121288), t191794, uint32_t(2)); }); }), get(get(K2_81254, NM(207), SITE(121289)), NM(104), SITE(121290)), Value((0.3 * num(get(get(K2_81254, NM(207), SITE(121291)), NM(65), SITE(121292)))))}; invoke(t191791, NM(480), SITE(121293), t191792, uint32_t(3)); }); })}; invoke(t191789, NM(479), SITE(121294), t191790, uint32_t(1)); }); }) : q2_81261);
}
// javelinas 96455
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82032 = c[0]; Value q2_82033 = c[1]; Value T6_82034 = c[2]; 
(void)({ const Value t193667[] = {K2_82032, q2_82033, TX(81), Value((4.0 + double(i32((num(({ const Value t193668 = T6_82034; ({ const Value t193669[] = {Value(1.0)}; invoke(t193668, NM(61), SITE(122480), t193669, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2013), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3038, undefined, t193667, uint32_t(6)); });
return undefined;
}
// function 96963
Value w13495(const Call& c) { (void)c;   const Value K2_82351 = c.fn->held_()[0]; const Value i_82352 = c.fn->held_()[1];  Value X_82363 = c[0]; 
return Value((num(({ const Value t194564 = get(K2_82351, NM(104), SITE(123008)); ({ const Value t194565[] = {X_82363, get(i_82352, NM(522), SITE(123009))}; invoke(t194564, NM(81), SITE(123010), t194565, uint32_t(2)); }); })) - 2.4));
}
// fever 97892
Value w13552(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82655 = c[0]; 
Value L5_82657 = Value(array()); Value W9_82658 = listed({({ const Value t195081[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_3079, undefined, t195081, uint32_t(6)); })}); double n3_82659 = 6.0;
{ double i_82661 = 0.0;
for (; (i_82661 < n3_82659); (i_82661 = (i_82661 + 1.0))) {
{
double u_82662 = (((i_82661 / (n3_82659 - 1.0)) * 2.0) - 1.0); double x_82663 = (u_82662 * 0.36); double y_82664 = ((0.62 + (0.28 * num(({ const Value t195083[] = {s2_82655, Value(i_82661), Value(5.0)}; call(G.hash_268, undefined, t195083, uint32_t(3)); })))) - (0.1 * std::fabs(u_82662)));
(void)({ const Value t195084 = W9_82658; ({ const Value t195085[] = {({ const Value t195086[] = {Value(0.02), Value(0.34), Value((x_82663 * 0.6)), Value((y_82664 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_3079, undefined, t195086, uint32_t(6)); }), ({ const Value t195087[] = {Value((x_82663 * 0.6)), Value((y_82664 - 0.12)), Value(x_82663), Value(y_82664), Value(0.01), Value(0.005)}; call(G.stick2_3079, undefined, t195087, uint32_t(6)); })}; invoke(t195084, NM(2), SITE(123295), t195085, uint32_t(2)); }); });
(void)({ const Value t195088 = L5_82657; ({ const Value t195089[] = {({ const Value t195090[] = {Value(({ double t195091 = (num(s2_82655) * 9.0); (t195091 + i_82661); })), Value(x_82663), Value(y_82664), Value((0.17 + (0.08 * num(f13553((20.0 + i_82661), s2_82655))))), Value((0.1 + (0.05 * num(f13553((30.0 + i_82661), s2_82655))))), Value(7.0)}; call(G.cushion2_3081, undefined, t195090, uint32_t(6)); })}; invoke(t195088, NM(2), SITE(123296), t195089, uint32_t(1)); }); });
}
} }
return ({ const Value t195092[] = {({ const Value t195093[] = {L5_82657, W9_82658}; call(G.many2_3078, undefined, t195093, uint32_t(2)); }), G.ball2_3084}; call(G.far4_3082, undefined, t195092, uint32_t(2)); });
}
// shirtOf 98320
Value w13617(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82905 = c[0]; Value i_82906 = c[1]; 
return ({ Value t195413 = G.CLOTH4_3123; element(t195413, double(i32((num(({ const Value t195412[] = {i_82906, Value(501.0)}; call(G.hash_268, undefined, t195412, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
}
// function 98702
Value w13694(const Call& c) { (void)c;   const Value K2_83239 = c.fn->held_()[0]; const Value q2_83240 = c.fn->held_()[1];  Value X_83251 = c[0]; 
return ({ const Value t196208 = get(K2_83239, NM(104), SITE(123889)); ({ const Value t196209[] = {X_83251, get(q2_83240, NM(522), SITE(123890))}; invoke(t196208, NM(81), SITE(123891), t196209, uint32_t(2)); }); });
}
// X 100893
Value f13924(Value a2_84309, Value x_84301, Value m3_84303, Value dir_84305) { 
return add(x_84301, Value(((num(a2_84309) * num(m3_84303)) * num(dir_84305))));
}
Value w13924(const Call& c) { (void)c; const Value x_84301 = c.fn->held_()[0]; const Value m3_84303 = c.fn->held_()[1]; const Value dir_84305 = c.fn->held_()[2]; return Value(f13924(c[0], x_84301, m3_84303, dir_84305)); }
// stick3 101018
Value w13943(const Call& c) { (void)c;     Value x02_84394 = c[0]; Value y02_84395 = c[1]; Value x12_84396 = c[2]; Value y12_84397 = c[3]; Value w0_84398 = c[4]; Value t199678 = c[5]; if (t199678.undef()) t199678 = w0_84398; Value w1_84399 = t199678; 
double d_84400 = ({ const double t199680 = ({ double t199679 = (num(x12_84396) - num(x02_84394)); Jhypot(t199679, (num(y12_84397) - num(y02_84395))); }); truthy(t199680) ? t199680 : 1.0; }); double a2_84401 = ((-(num(y12_84397) - num(y02_84395))) / d_84400); double b_84402 = ((num(x12_84396) - num(x02_84394)) / d_84400);
return listed({listed({add(x02_84394, Value((a2_84401 * num(w0_84398)))), add(y02_84395, Value((b_84402 * num(w0_84398))))}), listed({add(x12_84396, Value((a2_84401 * num(w1_84399)))), add(y12_84397, Value((b_84402 * num(w1_84399))))}), listed({Value((num(x12_84396) - (a2_84401 * num(w1_84399)))), Value((num(y12_84397) - (b_84402 * num(w1_84399))))}), listed({Value((num(x02_84394) - (a2_84401 * num(w0_84398)))), Value((num(y02_84395) - (b_84402 * num(w0_84398))))})});
}
// function 102736
Value w14063(const Call& c) { (void)c;   const Value K2_85260 = c.fn->held_()[0]; const Value z_85262 = c.fn->held_()[1];  Value x_85265 = c[0]; 
return ({ const Value t201910 = get(K2_85260, NM(104), SITE(127447)); ({ const Value t201911[] = {x_85265, z_85262}; invoke(t201910, NM(81), SITE(127448), t201911, uint32_t(2)); }); });
}
// ducks 102961
Value w14081(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85444 = c[0]; Value q2_85445 = c[1]; Value T6_85446 = c[2]; 
double n3_85447 = 22.0; double u_85448 = (Jmod(({ double t202417 = (num(get(K2_85444, NM(507), SITE(127802))) * 0.35); (t202417 + (30.0 * num(({ const Value t202415 = T6_85446; ({ const Value t202416[] = {Value(2.0)}; invoke(t202415, NM(61), SITE(127803), t202416, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_85449 = (less(({ const Value t202418 = T6_85446; ({ const Value t202419[] = {Value(1.0)}; invoke(t202418, NM(61), SITE(127804), t202419, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_85450 = add(get(q2_85445, NM(103), SITE(127805)), Value((dir_85449 * (u_85448 - 7.0)))); const Value t202421 = listOf(({ const Value t202420[] = {K2_85444, X_85450, get(q2_85445, NM(522), SITE(127806))}; call(G.foot4_3249, undefined, t202420, uint32_t(3)); })); Value x_85451 = element(t202421, 0.0); Value y_85452 = element(t202421, 1.0); Value m3_85453 = element(t202421, 2.0);
{ double j_85454 = 0.0;
for (; (j_85454 < n3_85447); (j_85454 = (j_85454 + 1.0))) {
(void)({ const Value t202423 = K2_85444; ({ const Value t202424[] = {TX(1488), ({ Value t202427 = get(q2_85445, NM(103), SITE(127807)); add(t202427, Value((dir_85449 * (u_85448 + ((num(({ const Value t202425 = T6_85446; ({ const Value t202426[] = {Value((3.0 + j_85454))}; invoke(t202425, NM(61), SITE(127808), t202426, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t202429 = get(q2_85445, NM(522), SITE(127809)); (num(t202429) - (1.6 * num(({ const Value t202428[] = {get(q2_85445, NM(532), SITE(127810)), Value(j_85454), Value(7.0)}; call(G.hash_268, undefined, t202428, uint32_t(3)); })))); })), made(SHAPE(1916), {Value(dir_85449), Value(({ double t202430 = (num(get(K2_85444, NM(507), SITE(127811))) * 7.0); (t202430 + (j_85454 * 1.7)); })), (truthy(Jmod(j_85454, 4.0)) ? TX(13149) : TX(13150))})}; invoke(t202423, NM(1161), SITE(127812), t202424, uint32_t(4)); }); });
} }
(void)({ const Value t202431[] = {K2_85444, X_85450, get(q2_85445, NM(522), SITE(127813)), get(q2_85445, NM(532), SITE(127814)), made(SHAPE(2084), {Value((num(get(K2_85444, NM(507), SITE(127815))) * 2.6)), Value(dir_85449), Value(0.85)})}; call(G.farmer_3251, undefined, t202431, uint32_t(5)); });
(void)({ const Value t202433 = ({ const Value t202432[] = {K2_85444, x_85451, y_85452, m3_85453, get(T6_85446, NM(190), SITE(127816)), Value(dir_85449)}; call(G.pen5_3198, undefined, t202432, uint32_t(6)); }); ({ const Value t202434[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K2_85444, NM(507), SITE(127817))) * 2.0)))))})})}), get(T6_85446, NM(190), SITE(127818)), Value(1.0)}; invoke(t202433, NM(210), SITE(127819), t202434, uint32_t(3)); }); });
return undefined;
}
// dryDay2 106874
Value w14365(const Call& c) { Globals& G = *now_; (void)c;     Value e_87473 = c[0]; 
return ({ const Value t208217 = ({ const Value t208216[] = {e_87473}; call(G.day11_3351, undefined, t208216, uint32_t(1)); }); !truthy(t208217) ? t208217 : Value(less(get(get(e_87473, NM(504), SITE(131390)), NM(542), SITE(131391)), Value(0.1), 0)); });
}
// species 109123
Value w14537(const Call& c) { (void)c;     Value r4_87986 = c[0]; 
return (less(r4_87986, Value(0.4), 0) ? listed({TX(12610), Value(7.0), Value(13.0)}) : (less(r4_87986, Value(0.7), 0) ? listed({TX(1494), Value(2.6), Value(4.4)}) : listed({TX(34), Value(7.0), Value(13.0)})));
}
// jogger 111186
Value w14685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88971 = c[0]; Value q2_88972 = c[1]; Value T6_88973 = c[2]; 
const Value t212110 = listOf(({ const Value t212106[] = {({ Value t212109 = get(K2_88971, NM(507), SITE(133596)); add(t212109, Value((num(({ const Value t212107 = T6_88973; ({ const Value t212108[] = {Value(2.0)}; invoke(t212107, NM(61), SITE(133597), t212108, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_3477, undefined, t212106, uint32_t(3)); })); Value at19_88974 = element(t212110, 0.0); Value dir_88975 = element(t212110, 1.0);
(void)({ const Value t212111[] = {K2_88971, add(get(q2_88972, NM(103), SITE(133598)), at19_88974), get(q2_88972, NM(522), SITE(133599)), get(q2_88972, NM(532), SITE(133600)), made(SHAPE(2123), {Value(0.0), Value(1.0), ({ Value t212112 = listed({TX(13409), TX(13410), TX(13411)}); element(t212112, Jmod(double(u32(num(get(q2_88972, NM(532), SITE(133601)))) >> (u32(0.0) & 31)), 3.0)); }), TX(13406), TX(2287), dir_88975, Value((num(get(K2_88971, NM(507), SITE(133602))) * 9.5)), Value(1.0)})}; call(G.swim_3452, undefined, t212111, uint32_t(5)); });
return undefined;
}
// P04 111925
Value w14746(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89316 = c[0]; Value T6_89317 = c[1]; Value t213184 = c[2]; if (t213184.undef()) t213184 = Value(1.0); Value dir_89318 = t213184; 
(void)({ const double t213185 = 0.9; set(get(K2_89316, NM(186), SITE(134351)), NM(290), Value(t213185), SITE(134352)); t213185; });
return ({ const Value t213186[] = {K2_89316, get(T6_89317, NM(481), SITE(134353)), add(get(T6_89317, NM(8), SITE(134354)), Value(1.0)), get(T6_89317, NM(302), SITE(134355)), get(T6_89317, NM(49), SITE(134356)), dir_89318}; call(G.pen5_3198, undefined, t213186, uint32_t(6)); });
}
// season2 111935
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89326 = c[0]; 
Value d_89327 = ({ const Value t213197[] = {K2_89326}; call(G.doyOf2_3511, undefined, t213197, uint32_t(1)); });
return Value(({ double t213200 = (1.0 - num(({ const Value t213198[] = {d_89327, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t213198, uint32_t(3)); }))); Jmax(t213200, num(({ const Value t213199[] = {d_89327, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t213199, uint32_t(3)); }))); }));
}
// grid 111955
Value w14756(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89345 = c[0]; Value P15_89346 = c[1]; Value a2_89347 = c[2]; Value y_89348 = c[3]; Value w_89349 = c[4]; Value h4_89350 = c[5]; Value n3_89351 = c[6]; Value fl_89352 = c[7]; Value col_89353 = c[8]; Value s2_89354 = c[9]; Value t213234 = c[10]; if (t213234.undef()) t213234 = Value(0.68); Value u_89355 = t213234; Value t213235 = c[11]; if (t213235.undef()) t213235 = Value(0.56); Value v_89356 = t213235; 
Value g_89357 = Value(object()); const Value t213236 = K2_89345; needObject(t213236); Value L5_89358 = get(t213236, NM(207), SITE(134400)); Value c2_89359 = get(t213236, NM(186), SITE(134401));
{ double e_89360 = 0.0;
for (; less(Value(e_89360), fl_89352, 0); (e_89360 = (e_89360 + 1.0))) {
{ double k_89361 = 0.0;
for (; less(Value(k_89361), n3_89351, 0); (k_89361 = (k_89361 + 1.0))) {
(void)({ const Value t213243 = ({ const Value t213240 = g_89357; const Value t213241 = Value(std::floor((num(({ const Value t213242[] = {s2_89354, Value(e_89360), Value(k_89361)}; call(G.hash_268, undefined, t213242, uint32_t(3)); })) * 6.0))); Value t213239 = element(t213240, t213241); if (!truthy(t213239)) { t213239 = Value(array()); put(t213240, t213241, t213239); } t213239; }); ({ const Value t213244[] = {listed({add(a2_89347, Value(((({ double t213245 = k_89361; (t213245 + ((1.0 - num(u_89355)) / 2.0)); }) * num(w_89349)) / num(n3_89351)))), add(y_89348, Value((((e_89360 + 0.24) * num(h4_89350)) / num(fl_89352))))})}; invoke(t213243, NM(2), SITE(134402), t213244, uint32_t(1)); }); });
} }
} }
for (Keys t213246(g_89357); t213246.next();) { Value key7_89362 = t213246.now();
{
(void)({ const Value t213247 = c2_89359; invoke(t213247, NM(119), SITE(134403), nullptr, uint32_t(0)); });
for (Walk t213248(element(g_89357, key7_89362)); t213248.next();) { const Value t213249 = listOf(t213248.now()); Value x_89363 = element(t213249, 0.0); Value b_89364 = element(t213249, 1.0);
(void)({ const Value t213250 = c2_89359; ({ const Value t213251[] = {({ const Value t213252 = P15_89346; ({ const Value t213253[] = {x_89363}; invoke(t213252, NM(481), SITE(134404), t213253, uint32_t(1)); }); }), ({ const Value t213254 = P15_89346; ({ const Value t213255[] = {add(b_89364, Value(((num(h4_89350) / num(fl_89352)) * num(v_89356))))}; invoke(t213254, NM(485), SITE(134405), t213255, uint32_t(1)); }); }), Value(({ double t213256 = ((num(w_89349) / num(n3_89351)) * num(u_89355)); (t213256 * num(get(P15_89346, NM(302), SITE(134406)))); })), Value(({ double t213257 = ((num(h4_89350) / num(fl_89352)) * num(v_89356)); (t213257 * num(get(P15_89346, NM(302), SITE(134407)))); }))}; invoke(t213250, NM(120), SITE(134408), t213251, uint32_t(4)); }); });
}
(void)({ const Value t213268 = ({ const Value t213258 = K2_89345; ({ const Value t213259[] = {({ const Value t213260 = K2_89345; ({ const Value t213261[] = {({ const Value t213262 = K2_89345; ({ const Value t213263[] = {({ const Value t213264 = L5_89358; ({ const Value t213265[] = {col_89353}; invoke(t213264, NM(193), SITE(134409), t213265, uint32_t(1)); }); }), get(L5_89358, NM(506), SITE(134410)), Value((0.16 + (0.05 * num(key7_89362))))}; invoke(t213262, NM(480), SITE(134411), t213263, uint32_t(3)); }); }), ((Jmod(num(key7_89362), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM19_3501), Value((0.9 * num(({ const Value t213266 = L5_89358; ({ const Value t213267[] = {Value(((num(key7_89362) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_89362))))}; invoke(t213266, NM(154), SITE(134412), t213267, uint32_t(2)); }); }))))}; invoke(t213260, NM(480), SITE(134413), t213261, uint32_t(3)); }); })}; invoke(t213258, NM(479), SITE(134414), t213259, uint32_t(1)); }); }); set(c2_89359, NM(27), t213268, SITE(134415)); t213268; });
(void)({ const Value t213269 = c2_89359; invoke(t213269, NM(204), SITE(134416), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 112048
Value w14774(const Call& c) { (void)c;   const Value k_89458 = c.fn->held_()[0];  Value q2_89459 = c[0]; 
return Value((truthy(element(q2_89459, k_89458)) ? 1.0 : 0.0));
}
// manateesign 113789
Value w14896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90331 = c[0]; Value q2_90332 = c[1]; Value T6_90333 = c[2]; 
Value P15_90334 = ({ const Value t216257[] = {K2_90331, T6_90333}; call(G.S02_3550, undefined, t216257, uint32_t(2)); }); Value f3_90335 = get(T6_90333, NM(204), SITE(135966));
(void)({ const Value t216258 = P15_90334; ({ const Value t216259[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t216260[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_90335, undefined, t216260, uint32_t(1)); }), Value(1.7)}; invoke(t216258, NM(210), SITE(135967), t216259, uint32_t(3)); }); });
(void)({ const Value t216261 = P15_90334; ({ const Value t216262[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t216263[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_90335, undefined, t216263, uint32_t(1)); })}; invoke(t216261, NM(488), SITE(135968), t216262, uint32_t(5)); }); });
(void)({ const Value t216264 = P15_90334; ({ const Value t216265[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t216266[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_90335, undefined, t216266, uint32_t(1)); }), Value(false)}; invoke(t216264, NM(488), SITE(135969), t216265, uint32_t(6)); }); });
(void)({ const Value t216267 = P15_90334; ({ const Value t216268[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t216269[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_90335, undefined, t216269, uint32_t(1)); })}; invoke(t216267, NM(722), SITE(135970), t216268, uint32_t(2)); }); });
(void)({ const Value t216270 = P15_90334; ({ const Value t216271[] = {TX(12189), Value(0.0), Value(1.66), Value(0.46), ({ const Value t216272 = K2_90331; ({ const Value t216273[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t216272, NM(479), SITE(135971), t216273, uint32_t(1)); }); })}; invoke(t216270, NM(39), SITE(135972), t216271, uint32_t(5)); }); });
if (truthy(({ const Value t216274[] = {K2_90331}; call(G.day13_3513, undefined, t216274, uint32_t(1)); }))) {
(void)({ const Value t216275 = K2_90331; ({ const Value t216276[] = {add(get(q2_90332, NM(103), SITE(135973)), Value(2.0)), get(q2_90332, NM(522), SITE(135974)), ({ Obj* t216277 = object(3); copyInto(t216277, ({ const Value t216278 = K2_90331; ({ const Value t216279[] = {get(q2_90332, NM(532), SITE(135975))}; invoke(t216278, NM(578), SITE(135976), t216279, uint32_t(1)); }); })); t216277->put(NM(370), Value(1.0)); t216277->put(NM(84), TX(1079)); Value{t216277}; })}; invoke(t216275, NM(579), SITE(135977), t216276, uint32_t(3)); }); });
}
return undefined;
}
// r4 114288
Value f14948(Value n3_90611, Value K2_90603, Value i_90604) { Globals& G = *now_; 
return ({ const Value t217011[] = {get(get(K2_90603, NM(515), SITE(136413)), NM(516), SITE(136414)), add(Value(2780.0), n3_90611), i_90604}; call(G.hash_268, undefined, t217011, uint32_t(3)); });
}
// function 114801
Value w14993(const Call& c) { (void)c;     Value e_90733 = c[0]; 
return Value(less(get(get(e_90733, NM(504), SITE(136539)), NM(542), SITE(136540)), Value(0.3), 0));
}
// function 114919
Value w14999(const Call& c) { Globals& G = *now_; (void)c;     Value e_90739 = c[0]; 
return ({ const Value t217245 = ({ const Value t217244[] = {e_90739}; call(G.day15_3583, undefined, t217244, uint32_t(1)); }); !truthy(t217245) ? t217245 : Value(less(get(get(e_90739, NM(504), SITE(136545)), NM(608), SITE(136546)), Value(14.0), 1)); });
}
// lawn 116780
Value w15191(const Call& c) { (void)c;     Value E2_91578 = c[0]; 
if (less(get(E2_91578, NM(1141), SITE(137446)), Value(0.25), 0)) {
return undefined;
}
Value p_91579 = listed({TX(1083), TX(1385), TX(1672), TX(1083), TX(13604)});
{ double k_91580 = 0.0;
for (; (k_91580 < 4.0); (k_91580 = (k_91580 + 1.0))) {
if (less(({ const Value t218906 = E2_91578; ({ const Value t218907[] = {Value((5.0 + k_91580))}; invoke(t218906, NM(61), SITE(137447), t218907, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t218908 = E2_91578; ({ const Value t218909[] = {Value((1.0 + k_91580)), Value(((-2.4) + (k_91580 * 1.5))), made(SHAPE(2157), {element(p_91579, Jmod((({ double t218910 = k_91580; (t218910 + Jmod(num(get(E2_91578, NM(532), SITE(137448))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_91580) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t218908, NM(425), SITE(137449), t218909, uint32_t(3)); }); });
}
} }
return undefined;
}
// angler 116910
Value w15205(const Call& c) { (void)c;     Value E2_91645 = c[0]; 
for (Walk t219068(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t219068.next();) { const Value t219069 = listOf(t219068.now()); Value k_91646 = element(t219069, 0.0); Value x_91647 = element(t219069, 1.0);
{
if ((less(({ const Value t219070 = E2_91645; ({ const Value t219071[] = {add(Value(5.0), k_91646)}; invoke(t219070, NM(61), SITE(137574), t219071, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_91645, NM(1141), SITE(137575)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t219072 = get(E2_91645, NM(892), SITE(137576)); ({ const Value t219073[] = {Value((num(x_91647) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t219074 = E2_91645; ({ const Value t219075[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t219074, NM(178), SITE(137577), t219075, uint32_t(1)); }); }), Value(true)}; invoke(t219072, NM(488), SITE(137578), t219073, uint32_t(6)); }); });
(void)({ const Value t219076 = E2_91645; ({ const Value t219077[] = {k_91646, x_91647, made(SHAPE(2169), {TX(1324), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t219076, NM(425), SITE(137579), t219077, uint32_t(3)); }); });
(void)({ const Value t219078 = get(E2_91645, NM(892), SITE(137580)); ({ const Value t219079[] = {listed({listed({listed({add(x_91647, Value(0.35)), Value(1.0)}), listed({add(x_91647, Value(2.4)), Value(2.6)})})}), ({ const Value t219080 = E2_91645; ({ const Value t219081[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t219080, NM(178), SITE(137581), t219081, uint32_t(1)); }); }), Value(1.2)}; invoke(t219078, NM(210), SITE(137582), t219079, uint32_t(3)); }); });
}
}
return undefined;
}
// flow 117096
Value w15222(const Call& c) { (void)c;     Value t_91690 = c[0]; Value v_91691 = c[1]; Value len3_91692 = c[2]; 
return Value(Jmod(num(add(Value(Jmod((num(t_91690) * num(v_91691)), num(len3_91692))), len3_91692)), num(len3_91692)));
}
// role 119247
Value w15303(const Call& c) { (void)c;     Value q2_91902 = c[0]; Value i_91903 = c[1]; 
return (less(get(q2_91902, NM(271), SITE(137900)), Value(0.0), 1) ? i_91903 : Value((less(get(q2_91902, NM(271), SITE(137899)), Value(0.0), 0) ? ((num(get(q2_91902, NM(1719), SITE(137898))) - 1.0) - num(i_91903)) : 4.0)));
}
// quad 119642
Value w15332(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92036 = c.fn->held_()[0]; const Value p_92039 = c.fn->held_()[1]; const Value X_92037 = c.fn->held_()[2]; const Value G23_92038 = c.fn->held_()[3];  Value a2_92043 = c[0]; Value b_92044 = c[1]; Value h0_92045 = c[2]; Value h1_92046 = c[3]; Value col_92047 = c[4]; Value t219879 = c[5]; if (t219879.undef()) t219879 = Value(0.0); Value d0_92048 = t219879; Value t219880 = c[6]; if (t219880.undef()) t219880 = d0_92048; Value d1_92049 = t219880; Value t219881 = c[7]; if (t219881.undef()) t219881 = Value(0.5); Value ink2_92050 = t219881; 
const Value t219882 = K2_92036; needObject(t219882); Value c2_92051 = get(t219882, NM(186), SITE(138065));
(void)({ const Value t219883 = c2_92051; invoke(t219883, NM(119), SITE(138066), nullptr, uint32_t(0)); });
(void)({ const Value t219884 = c2_92051; ({ Arr* t219885 = array(1); spread(t219885, f15331(a2_92043, h0_92045, d0_92048, K2_92036, X_92037, G23_92038)); const Value t219885r = invoke(t219884, NM(326), SITE(138067), t219885->a, uint32_t(t219885->n)); keep(t219885); t219885r; }); });
(void)({ const Value t219886 = c2_92051; ({ Arr* t219887 = array(1); spread(t219887, f15331(b_92044, h0_92045, d1_92049, K2_92036, X_92037, G23_92038)); const Value t219887r = invoke(t219886, NM(276), SITE(138068), t219887->a, uint32_t(t219887->n)); keep(t219887); t219887r; }); });
(void)({ const Value t219888 = c2_92051; ({ Arr* t219889 = array(1); spread(t219889, f15331(b_92044, h1_92046, d1_92049, K2_92036, X_92037, G23_92038)); const Value t219889r = invoke(t219888, NM(276), SITE(138069), t219889->a, uint32_t(t219889->n)); keep(t219889); t219889r; }); });
(void)({ const Value t219890 = c2_92051; ({ Arr* t219891 = array(1); spread(t219891, f15331(a2_92043, h1_92046, d0_92048, K2_92036, X_92037, G23_92038)); const Value t219891r = invoke(t219890, NM(276), SITE(138070), t219891->a, uint32_t(t219891->n)); keep(t219891); t219891r; }); });
(void)({ const Value t219892 = c2_92051; invoke(t219892, NM(277), SITE(138071), nullptr, uint32_t(0)); });
(void)({ const Value t219893 = col_92047; set(c2_92051, NM(27), t219893, SITE(138072)); t219893; });
(void)({ const Value t219894 = c2_92051; invoke(t219894, NM(204), SITE(138073), nullptr, uint32_t(0)); });
if (truthy(ink2_92050)) {
{
(void)({ const Value t219897 = ({ const Value t219895 = K2_92036; ({ const Value t219896[] = {G.BLACK18_3776, ink2_92050}; invoke(t219895, NM(479), SITE(138074), t219896, uint32_t(2)); }); }); set(c2_92051, NM(289), t219897, SITE(138075)); t219897; });
(void)({ const double t219898 = 0.8; set(c2_92051, NM(290), Value(t219898), SITE(138076)); t219898; });
(void)({ const Value t219899 = c2_92051; invoke(t219899, NM(291), SITE(138077), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shape8 122479
Value w15572(const Call& c) { (void)c;     Value k_93391 = c[0]; Value f3_93392 = c[1]; Value t223115 = c[2]; if (t223115.undef()) t223115 = Value(6.0); Value n3_93393 = t223115; 
return Value(function(w15573, "", 3, {n3_93393, f3_93392}, 2));
}
// y 123046
Value f15605(Value q2_93555, Value P15_93534, Value hz_93549, double k_93548) { 
Value Y_93556 = ({ const Value t223414 = P15_93534; ({ const Value t223415[] = {q2_93555}; invoke(t223414, NM(485), SITE(140044), t223415, uint32_t(1)); }); });
return listed({Y_93556, add(hz_93549, Value(((num(Y_93556) - num(hz_93549)) * k_93548)))});
}
// function 124268
Value w15654(const Call& c) { (void)c;   const double a2_93778 = num(c.fn->held_()[0]); const double W9_93776 = num(c.fn->held_()[1]); const Value b_93768 = c.fn->held_()[2]; const Value h4_93769 = c.fn->held_()[3];  Value __93780 = c[0]; Value i_93781 = c[1]; 
return listed({listed({Value(((a2_93778 + 0.2) + ((num(i_93781) * (W9_93776 - 0.4)) / 4.0))), add(b_93768, Value((num(h4_93769) * 0.36)))}), listed({Value(((a2_93778 + 0.2) + ((num(i_93781) * (W9_93776 - 0.4)) / 4.0))), add(b_93768, Value((num(h4_93769) * 0.7)))})});
}
// quay3 125010
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93916 = c[0]; Value P15_93917 = c[1]; Value w_93918 = c[2]; Value T6_93919 = c[3]; Value s2_93920 = c[4]; 
(void)({ const Value t223987 = P15_93917; ({ const Value t223988[] = {Value((-num(w_93918))), Value((-9.0)), Value((2.0 * num(w_93918))), Value(11.0), ({ const Value t223989 = T6_93919; ({ const Value t223990[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t223989, NM(484), SITE(140307), t223990, uint32_t(1)); }); })}; invoke(t223987, NM(488), SITE(140308), t223988, uint32_t(5)); }); });
(void)({ const Value t223991 = P15_93917; ({ const Value t223992[] = {Value((-num(w_93918))), Value(0.6), Value((2.0 * num(w_93918))), Value(1.6), ({ const Value t223993 = T6_93919; ({ const Value t223994[] = {(equal(s2_93920, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t223993, NM(484), SITE(140309), t223994, uint32_t(1)); }); }), Value(false)}; invoke(t223991, NM(488), SITE(140310), t223992, uint32_t(6)); }); });
if (!equal(s2_93920, ({ 0.0; undefined; }))) {
{
{ double e_93921 = 0.0;
for (; (e_93921 < 14.0); (e_93921 = (e_93921 + 1.0))) {
if ((std::fabs((e_93921 - 6.5)) > 2.4)) {
(void)({ const Value t223996[] = {K2_93916, P15_93917, Value(({ double t223998 = ((-num(w_93918)) + 8.0); (t223998 + (({ double t223997 = e_93921; (t223997 * ((2.0 * num(w_93918)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t223999[] = {s2_93920, Value(e_93921)}; call(G.hash_268, undefined, t223999, uint32_t(2)); }))))), TX(2447), Value(Jmod(e_93921, 6.0)), null, Value(1.6)}; call(G.grow2_3969, undefined, t223996, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// keitruckpark 126572
Value w15797(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94779 = c[0]; Value q2_94780 = c[1]; Value T6_94781 = c[2]; 
(void)({ const Value t226477[] = {K2_94779, get(q2_94780, NM(103), SITE(141596)), get(q2_94780, NM(522), SITE(141597)), TX(2530), Value((less(({ const Value t226478 = T6_94781; ({ const Value t226479[] = {Value(1.0)}; invoke(t226478, NM(61), SITE(141598), t226479, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), get(q2_94780, NM(532), SITE(141599))}; call(G.park3_4039, undefined, t226477, uint32_t(6)); });
Value P15_94782 = ({ const Value t226480[] = {K2_94779, T6_94781}; call(G.at11_4075, undefined, t226480, uint32_t(2)); }); Value f3_94783 = ({ const Value t226481[] = {K2_94779}; call(G.near6_3195, undefined, t226481, uint32_t(1)); });
{ double e_94784 = 0.0;
for (; (e_94784 < 3.0); (e_94784 = (e_94784 + 1.0))) {
(void)({ const Value t226483 = P15_94782; ({ const Value t226484[] = {Value((2.2 + (e_94784 * 0.5))), Value(0.0), Value(0.46), Value(0.3), ({ const Value t226485[] = {({ Value t226486 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(226.0), Value(150.0), Value(60.0)}), listed({Value(214.0), Value(188.0), Value(120.0)})}); element(t226486, e_94784); })}; call(f3_94783, undefined, t226485, uint32_t(1)); })}; invoke(t226483, NM(488), SITE(141600), t226484, uint32_t(5)); }); });
} }
if (less(get(get(K2_94779, NM(207), SITE(141601)), NM(502), SITE(141602)), Value(0.3), 1)) {
(void)({ const Value t226487 = K2_94779; ({ const Value t226488[] = {Value((num(get(q2_94780, NM(103), SITE(141603))) - 2.4)), get(q2_94780, NM(522), SITE(141604)), ({ Obj* t226489 = object(6); copyInto(t226489, ({ const Value t226490 = K2_94779; ({ const Value t226491[] = {get(q2_94780, NM(532), SITE(141605))}; invoke(t226490, NM(578), SITE(141606), t226491, uint32_t(1)); }); })); t226489->put(NM(297), Value(2.0)); t226489->put(NM(597), TX(13093)); t226489->put(NM(361), TX(1080)); t226489->put(NM(370), Value(1.0)); t226489->put(NM(507), Value((num(get(K2_94779, NM(507), SITE(141607))) * 0.3))); Value{t226489}; })}; invoke(t226487, NM(579), SITE(141608), t226488, uint32_t(3)); }); });
}
return undefined;
}
// function 127179
Value w15863(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_95237 = c.fn->held_()[0]; const Value q2_95238 = c.fn->held_()[1]; const Value T6_95239 = c.fn->held_()[2];  Value X_95240 = c[0]; Value d_95241 = c[1]; Value u_95242 = c[2]; 
(void)({ const Value t227876 = K2_95237; ({ const Value t227877[] = {X_95240, get(q2_95238, NM(522), SITE(142455)), ({ Obj* t227878 = object(5); copyInto(t227878, ({ const Value t227879 = K2_95237; ({ const Value t227880[] = {get(q2_95238, NM(532), SITE(142456))}; invoke(t227879, NM(578), SITE(142457), t227880, uint32_t(1)); }); })); t227878->put(NM(588), TX(13793)); t227878->put(NM(258), TX(13793)); t227878->put(NM(370), d_95241); t227878->put(NM(784), ({ const Value t227881[] = {u_95242}; call(G.step3_4080, undefined, t227881, uint32_t(1)); })); Value{t227878}; })}; invoke(t227876, NM(579), SITE(142458), t227877, uint32_t(3)); }); });
Value P15_95243 = ({ const Value t227882[] = {K2_95237, ({ const Value t227883 = K2_95237; ({ const Value t227884[] = {X_95240, get(q2_95238, NM(522), SITE(142459))}; invoke(t227883, NM(523), SITE(142460), t227884, uint32_t(2)); }); }), ({ const Value t227885 = K2_95237; ({ const Value t227886[] = {({ const Value t227887 = get(K2_95237, NM(515), SITE(142461)); ({ const Value t227888[] = {X_95240}; invoke(t227887, NM(42), SITE(142462), t227888, uint32_t(1)); }); }), get(q2_95238, NM(522), SITE(142463))}; invoke(t227885, NM(524), SITE(142464), t227886, uint32_t(2)); }); }), get(T6_95239, NM(302), SITE(142465)), get(T6_95239, NM(190), SITE(142466)), d_95241}; call(G.pen6_3919, undefined, t227882, uint32_t(6)); });
(void)({ const Value t227889 = P15_95243; ({ const Value t227890[] = {listed({listed({Value((-0.98)), Value(1.02)}), listed({Value((-0.7)), Value(1.2), Value(0.0), Value(1.24)}), listed({Value(0.8), Value(1.24), Value(1.24), Value(1.1)}), listed({Value(0.9), Value(0.9), Value(0.1), Value(0.86)}), listed({Value((-0.7)), Value(0.86), Value((-0.98)), Value(1.02)})}), ({ const Value t227892 = ({ const Value t227891[] = {K2_95237}; call(G.near6_3195, undefined, t227891, uint32_t(1)); }); ({ const Value t227893[] = {({ Value t227895 = listed({listed({Value(240.0), Value(236.0), Value(220.0)}), listed({Value(236.0), Value(160.0), Value(60.0)}), listed({Value(120.0), Value(190.0), Value(210.0)})}); element(t227895, ({ const Value t227894[] = {get(q2_95238, NM(532), SITE(142467)), Value(3.0)}; call(G.mod2_3982, undefined, t227894, uint32_t(2)); })); })}; call(t227892, undefined, t227893, uint32_t(1)); }); })}; invoke(t227889, NM(722), SITE(142468), t227890, uint32_t(2)); }); });
(void)({ const Value t227896 = P15_95243; ({ const Value t227897[] = {listed({listed({Value((-0.94)), Value(1.03)}), listed({Value(0.0), Value(1.06), Value(1.18), Value(1.09)})}), null, get(T6_95239, NM(190), SITE(142469))}; invoke(t227896, NM(722), SITE(142470), t227897, uint32_t(3)); }); });
(void)({ const Value t227898 = P15_95243; ({ const Value t227899[] = {listed({listed({Value((-0.9)), Value(0.96)}), listed({Value((-0.98)), Value(0.74)}), listed({Value((-0.7)), Value(0.92)})}), ({ const Value t227901 = ({ const Value t227900[] = {K2_95237}; call(G.near6_3195, undefined, t227900, uint32_t(1)); }); ({ const Value t227902[] = {listed({Value(60.0), Value(64.0), Value(70.0)})}; call(t227901, undefined, t227902, uint32_t(1)); }); })}; invoke(t227898, NM(487), SITE(142471), t227899, uint32_t(2)); }); });
return undefined;
}
// resting 127880
Value w15926(const Call& c) { Globals& G = *now_; (void)c;      
return G.resting3_4105;
}
// p 131281
Value f16162(double x_96662, double y_96663, Value a2_96601, double s2_96614, double d_96656, double o_96615, Value g_96616) { 
return ({ const Value t230475[] = {Value((s2_96614 + d_96656)), Value((o_96615 + x_96662)), add(g_96616, Value(y_96663))}; call(a2_96601, undefined, t230475, uint32_t(3)); });
}
// function 131671
Value w16193(const Call& c) { (void)c;   const Value at19_96810 = c.fn->held_()[0];  const Value t230682 = listOf(c[0]); Value x_96813 = element(t230682, 0.0); Value y_96814 = element(t230682, 1.0); Value dx_96815 = element(t230682, 2.0); Value dy_96816 = element(t230682, 3.0); Value r0_96817 = element(t230682, 4.0); Value r12_96818 = element(t230682, 5.0); Value col_96819 = element(t230682, 6.0); Value a2_96820 = element(t230682, 7.0); 
return ({ Arr* t230683 = array(6); spread(t230683, ({ const Value t230684[] = {x_96813, y_96814}; call(at19_96810, undefined, t230684, uint32_t(2)); })); spread(t230683, ({ const Value t230685[] = {add(x_96813, dx_96815), add(y_96814, dy_96816)}; call(at19_96810, undefined, t230685, uint32_t(2)); })); t230683->push(r0_96817); t230683->push(r12_96818); t230683->push(col_96819); t230683->push(a2_96820); Value{t230683}; });
}
// hill 136232
Value w16516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_98693 = c[0]; Value p_98694 = c[1]; Value z_98695 = c[2]; Value d_98696 = c[3]; Value h4_98697 = c[4]; 
Value t_98698 = get(M7_98693, NM(174), SITE(146376)); Value s2_98699 = get(p_98694, NM(103), SITE(146377));
if (!truthy(t_98698)) {
return Value(Jmax(num(h4_98697), num(add(get(p_98694, NM(552), SITE(146378)), Value(10.3)))));
}
double q2_98700 = Jmax(0.0, (({ double t234671 = (num(s2_98699) - num(get(t_98698, NM(103), SITE(146379)))); Jmin(t234671, (num(get(t_98698, NM(101), SITE(146380))) - num(s2_98699))); }) - 10.0)); Value n3_98701 = ({ const Value t234672[] = {get(get(self, NM(4), SITE(146381)), NM(516), SITE(146382)), Value(70.0), Value(({ double t234673 = (num(s2_98699) / 47.0); (t234673 + (num(d_98696) / 90.0)); }))}; call(G.noise_269, undefined, t234672, uint32_t(3)); }); double top3_98702 = Jmin(1.0, (({ Value t234674 = get(t_98698, NM(101), SITE(146383)); (num(t234674) - num(get(t_98698, NM(103), SITE(146384)))); }) / 900.0));
double up6_98703 = ({ double t234679 = ({ double t234677 = (10.3 + (((24.0 + (62.0 * top3_98702)) + (14.0 * num(n3_98701))) * (1.0 - std::exp(((-q2_98700) / 95.0))))); (t234677 + ({ double t234676 = Jmin(30.0, (num(d_98696) * 0.3)); (t234676 * num(({ const Value t234675[] = {Value(q2_98700), Value(0.0), Value(60.0)}; call(G.ease_267, undefined, t234675, uint32_t(3)); }))); })); }); (t234679 * (1.0 - num(({ const Value t234678[] = {d_98696, Value(40.0), Value(460.0)}; call(G.ease_267, undefined, t234678, uint32_t(3)); })))); });
if (less(d_98696, Value(14.0), 0)) {
(void)(up6_98703 = Jmax(up6_98703, 10.3));
}
for (Walk t234680(({ const Value t234682 = M7_98693; Value t234681 = get(t234682, NM(3441), SITE(146385)); if (!truthy(t234681)) { t234681 = get(t_98698, NM(102), SITE(146387)); set(t234682, NM(3441), t234681, SITE(146386)); } t234681; })); t234680.next();) { Value H7_98704 = t234680.now();
{
double k_98705 = ({ Value t234685 = ({ const Value t234683[] = {Value((num(s2_98699) - num(get(H7_98704, NM(60), SITE(146388))))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234683, uint32_t(3)); }); (num(t234685) * num(({ const Value t234684[] = {Value((num(get(H7_98704, NM(129), SITE(146389))) - num(s2_98699))), Value((-330.0)), Value((-20.0))}; call(G.ease_267, undefined, t234684, uint32_t(3)); }))); });
if ((k_98705 > 0.0)) {
(void)(up6_98703 = ({ double t234695 = up6_98703; Jmax(t234695, ({ double t234694 = ({ double t234692 = (k_98705 * ({ double t234686 = ((num(get(H7_98704, NM(227), SITE(146390))) * 1.17) + 22.0); (t234686 + (16.0 * num(n3_98701))); })); (t234692 * ({ double t234691 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t234687[] = {get(get(self, NM(4), SITE(146391)), NM(516), SITE(146392)), Value(77.0), Value(({ double t234688 = (num(d_98696) / 210.0); (t234688 + (num(s2_98699) / 330.0)); }))}; call(G.noise_269, undefined, t234687, uint32_t(3)); }))))); (t234691 + (0.1 * num(add(Value(1.0), ({ const Value t234689[] = {get(get(self, NM(4), SITE(146393)), NM(516), SITE(146394)), Value(78.0), Value(({ double t234690 = (num(d_98696) / 74.0); (t234690 - (num(s2_98699) / 90.0)); }))}; call(G.noise_269, undefined, t234689, uint32_t(3)); }))))); })); }); (t234694 * (1.0 - num(({ const Value t234693[] = {z_98695, add(get(H7_98704, NM(64), SITE(146395)), Value(60.0)), add(get(H7_98704, NM(64), SITE(146396)), Value(1200.0))}; call(G.ease_267, undefined, t234693, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t234700 = ({ Value t234696 = get(p_98694, NM(552), SITE(146397)); add(t234696, Value(up6_98703)); }); Jmax(Jmax(num(h4_98697), num(t234700)), num(({ Value t234699 = get(p_98694, NM(552), SITE(146398)); add(t234699, ({ const Value t234697 = self; ({ const Value t234698[] = {M7_98693, s2_98699, z_98695}; invoke(t234697, NM(159), SITE(146399), t234698, uint32_t(3)); }); })); }))); }));
}
// function 137319
Value w16760(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99965 = c[0]; 
return ({ const Value t236507[] = {i_99964->v, B14_99965}; call(G.lockHull_3803, undefined, t236507, uint32_t(2)); });
}
// function 141883
Value w17042(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_101201 = c.fn->held_()[0]; const Value b_101202 = c.fn->held_()[1]; const Value u_101200 = c.fn->held_()[2]; const Value m__101185 = c.fn->held_()[3];  Value v_101204 = c[0]; Value i_101205 = c[1]; 
return ({ const Value t239386[] = {v_101204, ({ const Value t239387[] = {element(get(a2_101201, NM(124), SITE(149908)), i_101205), element(get(b_101202, NM(124), SITE(149909)), i_101205), u_101200}; call(G.mix3_265, undefined, t239387, uint32_t(3)); }), m__101185}; call(G.mix3_265, undefined, t239386, uint32_t(3)); });
}
// free4 142120
bool f17087(Value X2_101386, Value r4_101387, Value tun_101121, Value bri_101122, Value town2_101123, Value stops2_101124) { 
return (((!truthy(({ const Value t239500 = tun_101121; ({ const Value t239501[] = {Value(function(w17088, "", 1, {X2_101386, r4_101387}, 2))}; invoke(t239500, NM(73), SITE(150039), t239501, uint32_t(1)); }); })) && !truthy(({ const Value t239502 = bri_101122; ({ const Value t239503[] = {Value(function(w17089, "", 1, {X2_101386, r4_101387}, 2))}; invoke(t239502, NM(73), SITE(150040), t239503, uint32_t(1)); }); }))) && !truthy(({ const Value t239504 = town2_101123; ({ const Value t239505[] = {Value(function(w17090, "", 1, {X2_101386, r4_101387}, 2))}; invoke(t239504, NM(73), SITE(150041), t239505, uint32_t(1)); }); }))) && !truthy(({ const Value t239506 = stops2_101124; ({ const Value t239507[] = {Value(function(w17091, "", 1, {X2_101386, r4_101387}, 2))}; invoke(t239506, NM(73), SITE(150042), t239507, uint32_t(1)); }); })));
}
Value w17087(const Call& c) { (void)c; const Value tun_101121 = c.fn->held_()[0]; const Value bri_101122 = c.fn->held_()[1]; const Value town2_101123 = c.fn->held_()[2]; const Value stops2_101124 = c.fn->held_()[3]; return Value(f17087(c[0], c[1], tun_101121, bri_101122, town2_101123, stops2_101124)); }
// function 142395
Value w17135(const Call& c) { (void)c;   Box* X_101626 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101629 = c[0]; 
return Value((({ Value t240023 = X_101626->v; less(t240023, Value((num(get(i_101629, NM(103), SITE(150456))) - 5.0)), 1); }) && ({ Value t240024 = X_101626->v; less(t240024, add(get(i_101629, NM(101), SITE(150457)), Value(5.0)), 0); })));
}
// e 142535
Value f17167(Value p_101775, Value side8_101687) { 
return (less(side8_101687, Value(0.0), 0) ? get(p_101775, NM(768), SITE(150653)) : get(p_101775, NM(770), SITE(150654)));
}
// tops2 142679
Value w17191(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value M7_101977 = c.fn->held_()[0]; const Value out10_101975 = c.fn->held_()[1]; const Value side8_101973 = c.fn->held_()[2]; const Value w_101976 = c.fn->held_()[3];  Value s2_101980 = c[0]; Value j_101981 = c[1]; Value D11_101982 = c[2]; 
Value key7_101983 = add(Value((num(s2_101980) * 64.0)), j_101981);
Value v_101984 = ({ const Value t240560 = M7_101977; ({ const Value t240561[] = {key7_101983}; invoke(t240560, NM(75), SITE(150928), t240561, uint32_t(1)); }); });
if (({ Value t240562 = v_101984; !equal(t240562, ({ 0.0; undefined; })); })) {
return v_101984;
}
(void)(v_101984 = Value(0.0));
Value p_101985 = ({ const Value t240563 = self; ({ const Value t240564[] = {s2_101980, out10_101975}; invoke(t240563, NM(178), SITE(150929), t240564, uint32_t(2)); }); }); Value o_101986 = ({ Value t240565 = (less(side8_101973, Value(0.0), 0) ? get(p_101985, NM(768), SITE(150930)) : get(p_101985, NM(774), SITE(150931))); add(t240565, element(D11_101982, j_101981)); }); Value y_101987 = ({ const Value t240566 = self; ({ const Value t240567[] = {p_101985, Value((num(side8_101973) * num(o_101986)))}; invoke(t240566, NM(776), SITE(150932), t240567, uint32_t(2)); }); });
if (less(y_101987, Value(78.0), 1)) {
{
Value h4_101988 = ({ const Value t240568 = self; ({ const Value t240569[] = {p_101985, side8_101973, o_101986, y_101987}; invoke(t240568, NM(1005), SITE(150933), t240569, uint32_t(4)); }); });
if ((less(side8_101973, Value(0.0), 1) || equal(({ const Value t240570 = self; ({ const Value t240571[] = {s2_101980, y_101987, h4_101988}; invoke(t240570, NM(777), SITE(150934), t240571, uint32_t(3)); }); }), null))) {
(void)(v_101984 = ({ const Value t240572 = self; ({ const Value t240573[] = {s2_101980, y_101987, h4_101988, side8_101973}; invoke(t240572, NM(1118), SITE(150935), t240573, uint32_t(4)); }); }));
}
if (less(v_101984, Value(0.0), 1)) {
(void)(v_101984 = Value(({ Value t240582 = v_101984; (num(t240582) * ({ double t240581 = (1.0 - num(({ const Value t240574[] = {Value(({ Value t240579 = ({ const Value t240575 = get(self, NM(104), SITE(150936)); ({ const Value t240576[] = {Value((num(s2_101980) - 9.0)), y_101987, side8_101973}; invoke(t240575, NM(531), SITE(150937), t240576, uint32_t(3)); }); }); Jmax(num(t240579), num(({ const Value t240577 = get(self, NM(104), SITE(150938)); ({ const Value t240578[] = {add(s2_101980, Value(9.0)), y_101987, side8_101973}; invoke(t240577, NM(531), SITE(150939), t240578, uint32_t(3)); }); }))); })), Value(0.5), Value(4.0)}; call(G.ease_267, undefined, t240574, uint32_t(3)); }))); (t240581 * (6.5 + (7.0 * num(({ const Value t240580[] = {get(w_101976, NM(516), SITE(150940)), Value(78.0), Value(Jround(num(s2_101980))), Value(double(i32(num(y_101987)) | i32(0.0)))}; call(G.hash_268, undefined, t240580, uint32_t(4)); }))))); })); })));
}
}
}
(void)({ const Value t240583 = M7_101977; ({ const Value t240584[] = {key7_101983, v_101984}; invoke(t240583, NM(76), SITE(150941), t240584, uint32_t(2)); }); });
return v_101984;
}
// function 142998
Value w17236(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0]; const bool sight_102140 = truthy(c.fn->held_()[1]); const Value q2_102135 = c.fn->held_()[2]; const Value ground9_102138 = c.fn->held_()[3]; const Value Q6_102139 = c.fn->held_()[4];  Value K2_102206 = c[0]; 
if (!truthy(get(i_102109, NM(212), SITE(151868)))) {
{
if (sight_102140) { (void)({ const Value t241325 = K2_102206; ({ const Value t241326[] = {q2_102135}; invoke(t241325, NM(1152), SITE(151869), t241326, uint32_t(1)); }); });
 } else { if (truthy(get(i_102109, NM(3520), SITE(151870)))) { (void)({ const Value t241327 = K2_102206; ({ const Value t241328[] = {q2_102135}; invoke(t241327, NM(1605), SITE(151871), t241328, uint32_t(1)); }); });
 } else { (void)({ const Value t241329 = K2_102206; ({ const Value t241330[] = {q2_102135}; invoke(t241329, NM(1489), SITE(151872), t241330, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t241331 = ground9_102138; set(get(K2_102206, NM(104), SITE(151873)), NM(677), t241331, SITE(151874)); t241331; });
{ Finally fin_241332([&] {
(void)({ Value t241334 = get(K2_102206, NM(104), SITE(151875)); ({ const Value t241333 = ({ 0.0; undefined; }); set(t241334, NM(677), t241333, SITE(151876)); t241333; }); });
});
{
if (sight_102140) { (void)({ const Value t241335 = K2_102206; ({ const Value t241336[] = {q2_102135}; invoke(t241335, NM(1152), SITE(151877), t241336, uint32_t(1)); }); });
 } else { if (truthy(get(i_102109, NM(3520), SITE(151878)))) { (void)({ const Value t241337 = K2_102206; ({ const Value t241338[] = {Q6_102139}; invoke(t241337, NM(1605), SITE(151879), t241338, uint32_t(1)); }); });
 } else { (void)({ const Value t241339 = K2_102206; ({ const Value t241340[] = {Q6_102139}; invoke(t241339, NM(1489), SITE(151880), t241340, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// led 143698
Value w17304(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value goal_102749 = c[0]; 
return (truthy(element(get(self, NM(152), SITE(152965)), 1.0)) ? (equal(get(element(get(self, NM(152), SITE(152961)), 1.0), NM(809), SITE(152962)), goal_102749) ? get(self, NM(174), SITE(152960)) : Value(0.0)) : Value((equal(({ Value t242338; t242338 = ({ const Value t242339 = element(get(self, NM(152), SITE(152963)), 0.0); if (t242339.none()) goto L242337; get(t242339, NM(809), SITE(152964)); }); L242337: t242338; }), goal_102749) ? 1.0 : 0.0)));
}
// round12 144128
Value w17360(const Call& c) { Globals& G = *now_; (void)c;     Value g_103001 = c[0]; Value y_103002 = c[1]; 
double d_103003 = ({ double t243029 = (num(element(get(g_103001, NM(8), SITE(153579)), 0.0)) - num(y_103002)); Jmax(t243029, (num(y_103002) - num(element(get(g_103001, NM(8), SITE(153580)), 1.0)))); });
return ((d_103003 <= 0.0) ? Value(1.0) : ({ const Value t243030[] = {Value((d_103003 / num(({ const Value t243031 = get(g_103001, NM(644), SITE(153581)); truthy(t243031) ? t243031 : Value(11.0); }))))}; call(G.soft8_4759, undefined, t243030, uint32_t(1)); }));
}
// free 145707
Value w17445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_103322 = c[0]; 
if (truthy(m3_103322)) {
(void)({ const Value t243501 = get(self, NM(3569), SITE(153841)); ({ const Value t243502[] = {listed({TX(5045), get(m3_103322, NM(80), SITE(153842))})}; invoke(t243501, NM(2), SITE(153843), t243502, uint32_t(1)); }); });
}
return undefined;
}
// at 145758
Value w17452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103335 = c[0]; 
if (truthy(({ const Value t243552 = get(q2_103335, NM(2665), SITE(153912)); !truthy(t243552) ? t243552 : Value(({ Value t243551 = element(get(q2_103335, NM(2665), SITE(153913)), 0.0); !equal(t243551, get(self, NM(1974), SITE(153914))); })); }))) {
{
(void)({ const Value t243553 = element(get(q2_103335, NM(2665), SITE(153915)), 0.0); set(self, NM(1974), t243553, SITE(153916)); t243553; });
(void)({ const Value t243554 = get(self, NM(1565), SITE(153917)); ({ const Value t243555[] = {element(get(q2_103335, NM(2665), SITE(153918)), 1.0)}; invoke(t243554, NM(2665), SITE(153919), t243555, uint32_t(1)); }); });
(void)({ Value t243557; t243557 = ({ const Value t243558 = get(self, NM(2217), SITE(153920)); if (t243558.none()) goto L243556; invoke(t243558, NM(1131), SITE(153921), nullptr, uint32_t(0)); }); L243556: t243557; });
(void)({ const Value t243559 = null; set(self, NM(2217), t243559, SITE(153922)); t243559; });
(void)({ const Value t243560 = construct(global(NM(653), SITE(153923)), nullptr, uint32_t(0)); set(self, NM(2334), t243560, SITE(153924)); t243560; });
}
}
(void)({ const Value t243561 = q2_103335; set(self, NM(779), t243561, SITE(153925)); t243561; });
if (truthy(({ const Value t243562 = get(q2_103335, NM(504), SITE(153926)); !truthy(t243562) ? t243562 : Value(!truthy(get(self, NM(459), SITE(153927)))); }))) {
(void)({ const Value t243563 = self; ({ const Value t243564[] = {q2_103335}; invoke(t243563, NM(732), SITE(153928), t243564, uint32_t(1)); }); });
}
return undefined;
}
// id 145829
Value f17457(Value m3_103359) { 
return ({ const Value t243703 = ({ Value t243701; t243701 = ({ const Value t243702 = m3_103359; if (t243702.none()) goto L243700; get(t243702, NM(80), SITE(154114)); }); L243700: t243701; }); truthy(t243703) ? t243703 : Value(0.0); });
}
// born 145888
Value w17464(const Call& c) { (void)c;      
return ({ const Value t243738[] = {({ const Value t243739[] = {TX(13946), TX(13947)}; construct(global(NM(3575), SITE(154171)), t243739, uint32_t(2)); }), made(SHAPE(2382), {TX(13948)})}; construct(global(NM(3576), SITE(154172)), t243738, uint32_t(2)); });
}
// function 146251
Value w17497(const Call& c) { (void)c;   const double way4_103472 = num(c.fn->held_()[0]); const Value chute2_103468 = c.fn->held_()[1]; const double v0_103471 = num(c.fn->held_()[2]);  Value v_103473 = c[0]; 
return Value(({ double t244122 = (less(v_103473, Value(30.0), 0) ? ((num(v_103473) * num(v_103473)) / 24.0) : 0.0); Jmax(t244122, (way4_103472 * (truthy(({ const Value t244121 = chute2_103468; !truthy(t244121) ? t244121 : Value(less(v_103473, Value(v0_103471), 0)); })) ? (num(v_103473) / v0_103471) : (((num(v_103473) * num(v_103473)) / v0_103471) / v0_103471)))); }));
}
// toSim 146255
Value w17500(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103482 = c[0]; 
return ({ const Value t244128 = ({ const Value t244126 = G.RULES_4805; ({ const Value t244127[] = {Value(function(w17501, "", 1, {}, 2))}; invoke(t244126, NM(70), SITE(154541), t244127, uint32_t(1)); }); }); ({ const Value t244129[] = {Value(function(w17502, "", 1, {r4_103482}, 2))}; invoke(t244128, NM(16), SITE(154542), t244129, uint32_t(1)); }); });
}
// lift 147726
Value w17623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t246030 = get(self, NM(220), SITE(156157)); ({ const double t246029 = ({ const double t246028 = (-1.0); put(get(self, NM(220), SITE(156156)), Value(1.0), Value(t246028)); t246028; }); put(t246030, Value(0.0), Value(t246029)); t246029; }); });
(void)({ Value t246033 = get(self, NM(473), SITE(156159)); ({ const double t246032 = ({ const double t246031 = 0.0; put(get(self, NM(473), SITE(156158)), Value(1.0), Value(t246031)); t246031; }); put(t246033, Value(0.0), Value(t246032)); t246032; }); });
return undefined;
}
// black 147796
Value w17629(const Call& c) { Globals& G = *now_; (void)c;     Value lock2_104311 = c[0]; Value over25_104312 = c[1]; Value v_104313 = c[2]; Value heat_104314 = c[3]; Value tar5_104315 = c[4]; 
double l_104316 = (less(v_104313, Value(1.2), 1) ? ({ double t246109 = Jpow(num(({ const Value t246107[] = {Value(((num(lock2_104311) - 0.3) / 0.6))}; call(G.clamp16_4876, undefined, t246107, uint32_t(1)); })), 1.7); (t246109 * (0.6 + (0.4 * num(({ const Value t246108[] = {Value((num(v_104313) / 22.0))}; call(G.clamp16_4876, undefined, t246108, uint32_t(1)); }))))); }) : 0.0); Value w_104317 = (less(over25_104312, Value(1.2), 1) ? ({ const Value t246110[] = {Value((0.28 + ((0.75 * num(({ const Value t246111[] = {Value((num(over25_104312) / 14.0))}; call(G.clamp16_4876, undefined, t246111, uint32_t(1)); }))) * num(heat_104314))))}; call(G.clamp16_4876, undefined, t246110, uint32_t(1)); }) : Value(0.0));
return Value((Jmax(l_104316, num(w_104317)) * num(tar5_104315)));
}
// ground5 147841
Value w17634(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104336 = c[0]; Value s2_104337 = c[1]; Value o_104338 = c[2]; 
Value q2_104339 = ({ const Value t246156 = get(A3_104336, NM(4), SITE(156215)); ({ const Value t246157[] = {s2_104337}; invoke(t246156, NM(661), SITE(156216), t246157, uint32_t(1)); }); }); double z_104340 = (30.0 - num(o_104338)); double r4_104341 = (num(({ const Value t246158[] = {q2_104339}; call(G.nearOf_298, undefined, t246158, uint32_t(1)); })) - z_104340); double l_104342 = (z_104340 - num(({ const Value t246159[] = {q2_104339}; call(G.farOf_299, undefined, t246159, uint32_t(1)); })));
return ((r4_104341 > 0.0) ? ({ const Value t246160 = G.land2_4883; ({ const Value t246161[] = {get(A3_104336, NM(173), SITE(156217)), s2_104337, Value(1.0), Value(r4_104341)}; invoke(t246160, NM(898), SITE(156218), t246161, uint32_t(4)); }); }) : ((l_104342 > 0.0) ? ({ const Value t246162 = G.land2_4883; ({ const Value t246163[] = {get(A3_104336, NM(173), SITE(156219)), s2_104337, Value((-1.0)), Value(l_104342)}; invoke(t246162, NM(898), SITE(156220), t246163, uint32_t(4)); }); }) : Value(0.0)));
}
// keyOf 148096
Value w17639(const Call& c) { Globals& G = *now_; (void)c;     Value o_104352 = c[0]; Value land3_104353 = c[1]; 
return (truthy(get(o_104352, NM(1518), SITE(156247))) ? ({ const Value t246180 = o_104352; Value t246179 = get(t246180, NM(3624), SITE(156239)); if (!truthy(t246179)) { t246179 = ({ const Value t246181 = Value(function(w17640, "", 1, {o_104352}, 2)); ({ const Value t246182[] = {({ const Value t246184 = o_104352; Value t246183 = get(t246184, NM(1232), SITE(156241)); if (!truthy(t246183)) { t246183 = ({ const Value t246185[] = {get(o_104352, NM(152), SITE(156243)), ({ const Value t246186 = get(o_104352, NM(80), SITE(156244)); truthy(t246186) ? t246186 : Value(0.0); })}; call(G.other_387, undefined, t246185, uint32_t(2)); }); set(t246184, NM(1232), t246183, SITE(156242)); } t246183; })}; call(t246181, undefined, t246182, uint32_t(1)); }); }); set(t246180, NM(3624), t246179, SITE(156240)); } t246179; }) : ({ const Value t246188 = o_104352; Value t246187 = get(t246188, NM(3624), SITE(156245)); if (!truthy(t246187)) { t246187 = ({ const Value t246189[] = {o_104352, land3_104353}; call(G.specOf_4786, undefined, t246189, uint32_t(2)); }); set(t246188, NM(3624), t246187, SITE(156246)); } t246187; }));
}
// rolls 148196
Value w17648(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_104417 = c[0]; 
if (({ Value t246600 = get(o_104417, NM(446), SITE(156641)); !equal(t246600, get(self, NM(507), SITE(156642))); })) {
{
double u_104418 = (less(get(o_104417, NM(370), SITE(156643)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t246607 = ((less(get(self, NM(2649), SITE(156649)), Value(0.0), 1) && (std::fabs(({ Value t246606 = get(o_104417, NM(103), SITE(156650)); (num(t246606) - num(({ const Value t246605 = get(o_104417, NM(461), SITE(156651)); !t246605.none() ? t246605 : get(o_104417, NM(103), SITE(156652)); }))); })) < 3.0)) ? Value(({ double t246603 = (({ Value t246602 = get(o_104417, NM(103), SITE(156644)); (num(t246602) - num(({ const Value t246601 = get(o_104417, NM(461), SITE(156645)); !t246601.none() ? t246601 : get(o_104417, NM(103), SITE(156646)); }))); }) * u_104418); (t246603 / num(get(self, NM(2649), SITE(156647)))); })) : ({ const Value t246604 = get(o_104417, NM(1186), SITE(156648)); truthy(t246604) ? t246604 : Value(0.0); })); set(o_104417, NM(1186), t246607, SITE(156653)); t246607; });
(void)({ const Value t246608 = get(o_104417, NM(103), SITE(156654)); set(o_104417, NM(461), t246608, SITE(156655)); t246608; });
(void)({ const Value t246609 = get(self, NM(507), SITE(156656)); set(o_104417, NM(446), t246609, SITE(156657)); t246609; });
}
}
return undefined;
}
// function 148387
Value w17672(const Call& c) { (void)c;   const Value f3_104563 = c.fn->held_()[0]; const Value p_104565 = c.fn->held_()[1]; Box* i_104564 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t246866 = listOf(c[0]); Value u_104566 = element(t246866, 0.0); Value v_104567 = element(t246866, 1.0); Value k_104568 = c[1]; 
return ({ const Value t246867 = f3_104563; ({ const Value t246868[] = {({ Arr* t246869 = array(3); spread(t246869, p_104565); t246869->push(u_104566); t246869->push(v_104567); Value{t246869}; }), Value((num(add(Value((num(i_104564->v) * 6.0)), k_104568)) * 5.0))}; invoke(t246867, NM(76), SITE(156948), t246868, uint32_t(2)); }); });
}
// function 149394
Value w17750(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K2_104983 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value time_104951 = c.fn->held_()[2];   
return ({ const Value t248466 = get(self, NM(3623), SITE(158321)); ({ const Value t248467[] = {self, K2_104983, s2_104946, time_104951}; invoke(t248466, NM(451), SITE(158322), t248467, uint32_t(4)); }); });
}
// gusts 149735
Value w17790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value me_105167 = c[0]; Value e_105168 = c[1]; 
Value W9_105169 = (truthy(({ const Value t248755 = get(get(self, NM(4), SITE(158573)), NM(732), SITE(158574)); !truthy(t248755) ? t248755 : ({ Value t248753; t248753 = ({ const Value t248754 = get(get(self, NM(4), SITE(158575)), NM(668), SITE(158576)); if (t248754.none()) goto L248752; get(t248754, NM(1294), SITE(158577)); }); L248752: t248753; }); })) ? get(get(self, NM(4), SITE(158571)), NM(668), SITE(158572)) : null);
if (truthy(({ const bool t248756 = !truthy(W9_105169); t248756 ? Value(t248756) : get(self, NM(548), SITE(158578)); }))) {
return G.STILL_4979;
}
double c2_105170 = (-std::cos(num(get(W9_105169, NM(123), SITE(158579))))); double r4_105171 = (-std::sin(num(get(W9_105169, NM(123), SITE(158580))))); double x_105172 = ({ double t248757 = (c2_105170 * std::sin(num(get(me_105167, NM(60), SITE(158581))))); (t248757 + (r4_105171 * std::cos(num(get(me_105167, NM(60), SITE(158582)))))); }); double z_105173 = ({ double t248758 = ((-c2_105170) * std::cos(num(get(me_105167, NM(60), SITE(158583))))); (t248758 + (r4_105171 * std::sin(num(get(me_105167, NM(60), SITE(158584)))))); }); double d_105174 = ({ double t248761 = (({ Value t248759 = element(e_105168, 0.0); (num(t248759) - num(get(me_105167, NM(7), SITE(158585)))); }) * x_105172); (t248761 + (({ Value t248760 = element(e_105168, 2.0); (num(t248760) - num(get(me_105167, NM(522), SITE(158586)))); }) * z_105173)); }); Value k_105175 = ({ const Value t248762 = G.GUSTS_2374; ({ const Value t248763[] = {Value(function(w17791, "", 1, {W9_105169}, 2))}; invoke(t248762, NM(16), SITE(158587), t248763, uint32_t(1)); }); });
return made(SHAPE(2432), {listed({Value(x_105172), Value(z_105173), get(W9_105169, NM(1394), SITE(158588)), get(W9_105169, NM(1920), SITE(158589))}), listed({Value(({ Value t248764 = element(get(W9_105169, NM(96), SITE(158590)), 0.0); (num(t248764) - (d_105174 * num(element(k_105175, 0.0)))); })), Value(({ Value t248765 = element(get(W9_105169, NM(96), SITE(158591)), 1.0); (num(t248765) - (d_105174 * num(element(k_105175, 1.0)))); })), element(get(W9_105169, NM(1543), SITE(158592)), 0.0), element(get(W9_105169, NM(1543), SITE(158593)), 1.0)}), listed({element(k_105175, 0.0), element(k_105175, 1.0), Value(std::cos(num(get(me_105167, NM(60), SITE(158594))))), Value(std::sin(num(get(me_105167, NM(60), SITE(158595)))))})});
}
// function 150054
Value w17821(const Call& c) { (void)c;     Value a2_105466 = c[0]; Value b_105467 = c[1]; 
return Value(({ Value t249430 = element(a2_105466, 0.0); (num(t249430) - num(element(b_105467, 0.0))); }));
}
// moths 150146
Value w17828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105545 = c[0]; Value much2_105546 = c[1]; Value time_105547 = c[2]; Value c2_105548 = c[3]; Value on14_105549 = c[4]; 
Value e_105550 = get(self, NM(287), SITE(159252)); double d_105551 = ({ double t249564 = ({ Value t249561 = element(p_105545, 0.0); (num(t249561) - num(element(e_105550, 0.0))); }); double t249565 = ({ Value t249562 = element(p_105545, 1.0); (num(t249562) - num(element(e_105550, 1.0))); }); Jhypot({t249564, t249565, ({ Value t249563 = element(p_105545, 2.0); (num(t249563) - num(element(e_105550, 2.0))); })}); }); double k_105552 = std::fabs(Jround(({ double t249566 = (num(element(p_105545, 0.0)) * 3.0); (t249566 + (num(element(p_105545, 2.0)) * 7.0)); })));
if (((d_105551 > 55.0) || ({ Value t249568 = ({ const Value t249567[] = {Value(k_105552), Value(1.0)}; call(G.hash_268, undefined, t249567, uint32_t(2)); }); less(t249568, Value((0.66 * num(much2_105546))), 1); }))) {
return undefined;
}
double n3_105553 = double(i32((2.0 + (4.0 * num(({ const Value t249569[] = {Value(k_105552), Value(2.0)}; call(G.hash_268, undefined, t249569, uint32_t(2)); }))))) | i32(0.0)); double a2_105554 = ({ double t249571 = (0.95 * num(on14_105549)); (t249571 * (1.0 - num(({ const Value t249570[] = {Value(d_105551), Value(34.0), Value(55.0)}; call(G.ease_267, undefined, t249570, uint32_t(3)); })))); }); Value w_105555 = listed({Value((0.5 + (0.5 * num(element(c2_105548, 0.0))))), Value((0.5 + (0.5 * num(element(c2_105548, 1.0))))), Value((0.5 + (0.5 * num(element(c2_105548, 2.0)))))});
{ double i_105556 = 0.0;
for (; (i_105556 < n3_105553); (i_105556 = (i_105556 + 1.0))) {
{
double q2_105557 = (1.6 + (2.2 * num(({ const Value t249573[] = {Value(k_105552), Value(3.0), Value(i_105556)}; call(G.hash_268, undefined, t249573, uint32_t(3)); })))); double r4_105558 = (0.28 + (0.55 * num(({ const Value t249574[] = {Value(k_105552), Value(4.0), Value(i_105556)}; call(G.hash_268, undefined, t249574, uint32_t(3)); })))); double f3_105559 = (6.0 * num(({ const Value t249575[] = {Value(k_105552), Value(5.0), Value(i_105556)}; call(G.hash_268, undefined, t249575, uint32_t(3)); }))); double t_105560 = ((num(time_105547) * q2_105557) + f3_105559);
(void)({ const Value t249576 = self; ({ const Value t249577[] = {listed({add(element(p_105545, 0.0), Value((r4_105558 * (std::sin(t_105560) + (0.4 * std::sin(((t_105560 * 2.7) + f3_105559))))))), Value((((num(element(p_105545, 1.0)) - 0.15) + ((0.45 * r4_105558) * std::sin(((t_105560 * 1.31) + (f3_105559 * 2.0))))) + (0.2 * std::sin((t_105560 * 3.1))))), add(element(p_105545, 2.0), Value((r4_105558 * (std::cos((t_105560 * 0.87)) + (0.4 * std::sin((t_105560 * 2.3)))))))}), Value((0.04 + (d_105551 * 0.0022))), w_105555, Value(a2_105554)}; invoke(t249576, NM(1059), SITE(159253), t249577, uint32_t(4)); }); });
}
} }
return undefined;
}
// foot5 150288
Value w17855(const Call& c) { Globals& G = *now_; (void)c;     Value P15_105637 = c[0]; Value i_105638 = c[1]; Value C7_105639 = c[2]; 
Value w_105640 = get(C7_105639, NM(150), SITE(159359)); Value y_105641 = ({ const Value t249700 = G.Cab_5005; ({ const Value t249701[] = {i_105638}; invoke(t249700, NM(3716), SITE(159360), t249701, uint32_t(1)); }); });
if (!equal(i_105638, Value(5.0))) {
{
Value d_105642 = glue({TX(89), Value((num(get(w_105640, NM(7), SITE(159361))) - 4.2)), TX(1), y_105641, TX(69), add(get(w_105640, NM(7), SITE(159362)), Value(4.2)), TX(1), y_105641, TX(69), add(get(w_105640, NM(7), SITE(159363)), Value(5.4)), TX(14021), Value((num(get(w_105640, NM(7), SITE(159364))) - 5.4)), TX(14022)});
(void)({ const Value t249702 = P15_105637; ({ const Value t249703[] = {d_105642, Value((num(get(w_105640, NM(7), SITE(159365))) - 5.0)), add(get(w_105640, NM(7), SITE(159366)), Value(5.0)), listed({listed({Value(0.0), TX(70)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t249702, NM(131), SITE(159367), t249703, uint32_t(4)); }); });
}
}
(void)({ const Value t249704 = P15_105637; ({ const Value t249705[] = {TX(14023), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.22), TX(70), Value(0.3)}), listed({Value(0.44), TX(70), Value(0.93)}), listed({Value(0.6), TX(70), Value(1.0)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t249704, NM(127), SITE(159368), t249705, uint32_t(4)); }); });
return undefined;
}
// wheelAt 150429
Value w17868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105718 = c[0]; 
Value C7_105719 = get(element(G.ENDS_940, i_105718), NM(1582), SITE(159522)); Value w_105720 = get(C7_105719, NM(150), SITE(159523));
if (truthy(get(element(G.ENDS_940, i_105718), NM(212), SITE(159524)))) {
return get(w_105720, NM(8), SITE(159525));
}
Value D11_105721 = ({ const Value t249872[] = {i_105718, C7_105719}; call(G.chief_236, undefined, t249872, uint32_t(2)); });
if (truthy(get(D11_105721, NM(150), SITE(159526)))) {
return Value(({ Value t249875 = get(w_105720, NM(8), SITE(159527)); Jmin(num(t249875), num(({ const Value t249873[] = {i_105718, get(w_105720, NM(7), SITE(159528)), add(get(w_105720, NM(61), SITE(159529)), Value(1.4)), ({ const Value t249874 = get(w_105720, NM(1237), SITE(159530)); truthy(t249874) ? t249874 : Value(1.0); })}; call(G.under_234, undefined, t249873, uint32_t(4)); }))); }));
}
double off3_105722 = std::fabs(({ Value t249876 = get(D11_105721, NM(7), SITE(159531)); (num(t249876) - num(get(w_105720, NM(7), SITE(159532)))); })); double dip2_105723 = ({ Value t249878 = get(w_105720, NM(61), SITE(159533)); (num(t249878) - std::sqrt(Jmax(0.0, (({ Value t249877 = get(w_105720, NM(61), SITE(159534)); (num(t249877) * num(get(w_105720, NM(61), SITE(159535)))); }) - (off3_105722 * off3_105722))))); });
return Value(({ Value t249885 = get(w_105720, NM(8), SITE(159536)); Value t249886 = ({ const Value t249879[] = {i_105718, get(w_105720, NM(7), SITE(159537)), add(get(w_105720, NM(61), SITE(159538)), Value(1.4)), ({ const Value t249880 = get(w_105720, NM(1237), SITE(159539)); truthy(t249880) ? t249880 : Value(1.0); })}; call(G.under_234, undefined, t249879, uint32_t(4)); }); Jmin(Jmin(num(t249885), num(t249886)), num((less(Value(off3_105722), get(w_105720, NM(61), SITE(159545)), 0) ? Value(({ double t249884 = ({ Value t249881 = get(D11_105721, NM(8), SITE(159540)); (num(t249881) - (num(get(D11_105721, NM(61), SITE(159541))) * 1.12)); }); (t249884 + ({ double t249883 = (dip2_105723 - num(get(w_105720, NM(61), SITE(159542)))); (t249883 * num(({ const Value t249882 = get(w_105720, NM(1237), SITE(159543)); truthy(t249882) ? t249882 : Value(1.0); }))); })); })) : get(w_105720, NM(8), SITE(159544))))); }));
}
// function 150611
Value w17880(const Call& c) { (void)c;     Value g_105812 = c[0]; 
return get(g_105812, NM(150), SITE(160019));
}
// css7 150631
Value w17884(const Call& c) { (void)c;     Value q2_105820 = c[0]; Value a2_105821 = c[1]; 
return glue({TX(218), ({ const Value t250287 = q2_105820; ({ const Value t250288[] = {Value(function(w17885, "", 1, {}, 2))}; invoke(t250287, NM(16), SITE(160021), t250288, uint32_t(1)); }); }), TX(1), a2_105821, TX(22)});
}
// line10 151183
Value w17920(const Call& c) { (void)c;   const Value x_106137 = c.fn->held_()[0];  Value l_106184 = restArgs(c, 0); 
(void)({ const Value t251071 = x_106137; invoke(t251071, NM(119), SITE(160630), nullptr, uint32_t(0)); });
(void)({ const Value t251072 = l_106184; ({ const Value t251073[] = {Value(function(w17921, "", 2, {x_106137}, 2))}; invoke(t251072, NM(21), SITE(160631), t251073, uint32_t(1)); }); });
return undefined;
}
// wants 154989
Value w18170(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(174), SITE(164524)), NM(143), SITE(164525))));
}
// len2 156089
Value w18260(const Call& c) { Globals& G = *now_; (void)c;     Value mm_108387 = c[0]; 
return (less(get(G.U_21, NM(152), SITE(166437)), Value(1.0), 0) ? add(({ const Value t257602 = Value((num(mm_108387) / 25.4)); ({ const Value t257603[] = {Value(1.0)}; invoke(t257602, NM(437), SITE(166435), t257603, uint32_t(1)); }); }), TX(14127)) : add(({ const Value t257604 = Value((num(mm_108387) / 1000.0)); ({ const Value t257605[] = {Value(2.0)}; invoke(t257604, NM(437), SITE(166436), t257605, uint32_t(1)); }); }), TX(1967)));
}
// headOf2 156112
Value w18274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108401 = c[0]; 
return ({ const Value t257627 = ({ const Value t257626 = ({ Value t257620 = G.OWN8_5154; element(t257620, ({ const Value t257619 = get(c2_108401, NM(2001), SITE(166457)); !t257619.none() ? t257619 : get(c2_108401, NM(532), SITE(166458)); })); }); truthy(t257626) ? t257626 : ({ Value t257622; t257622 = ({ const Value t257625 = ({ const Value t257623 = G.HEADS_5153; ({ const Value t257624[] = {Value(function(w18275, "", 1, {c2_108401}, 2))}; invoke(t257623, NM(208), SITE(166459), t257624, uint32_t(1)); }); }); if (t257625.none()) goto L257621; element(t257625, 0.0); }); L257621: t257622; }); }); truthy(t257627) ? t257627 : G.FUN_5156; });
}
// say 157200
Value w18400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_108698 = c[0]; Value t258508 = c[1]; if (t258508.undef()) t258508 = Value(array()); Value l_108699 = t258508; 
if (truthy(get(self, NM(450), SITE(167316)))) {
(void)({ const Value t258509 = get(self, NM(153), SITE(167317)); ({ const Value t258510[] = {({ Arr* t258511 = array(3); t258511->push(kind3_108698); t258511->push(get(self, NM(80), SITE(167318))); spread(t258511, l_108699); Value{t258511}; })}; invoke(t258509, NM(2356), SITE(167319), t258510, uint32_t(1)); }); });
}
return undefined;
}
// clamp26 157525
Value w18420(const Call& c) { (void)c;     Value x_108797 = c[0]; Value t258926 = c[1]; if (t258926.undef()) t258926 = Value(0.0); Value a2_108798 = t258926; Value t258927 = c[2]; if (t258927.undef()) t258927 = Value(1.0); Value b_108799 = t258927; 
return (less(x_108797, a2_108798, 0) ? a2_108798 : (less(x_108797, b_108799, 1) ? b_108799 : x_108797));
}
// quiet 158576
Value w18498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(168750)), NM(2349), SITE(168751));
}
// function 158736
Value w18520(const Call& c) { (void)c;   const Value L5_109323 = c.fn->held_()[0];  Value q2_109328 = c[0]; 
return Value(({ Value t260309 = get(q2_109328, NM(1291), SITE(169009)); equal(t260309, Value((1.0 - num(get(L5_109323, NM(1291), SITE(169010)))))); }));
}
// typed 158914
Value w18539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_109358 = c[0]; 
Value n3_109359 = get(self, NM(1400), SITE(169176));
if (((!truthy(n3_109359) || !equal(get(self, NM(2537), SITE(169177)), TX(14310))) || less(lengthOf(({ const Value t260442 = s2_109358; ({ const Value t260443[] = {regex(TX(14315), "g"), TX(2)}; invoke(t260442, NM(1662), SITE(169178), t260443, uint32_t(2)); }); }), SITE(169179)), Value(4.0), 0))) {
return Value(false);
}
(void)({ const Value t260444 = TX(2); set(self, NM(3966), t260444, SITE(169180)); t260444; });
if (truthy(({ const Value t260445 = n3_109359; ({ const Value t260446[] = {s2_109358}; invoke(t260445, NM(17), SITE(169181), t260446, uint32_t(1)); }); }))) {
return Value(true);
}
(void)({ const Value t260447 = get(self, NM(60), SITE(169182)); ({ const Value t260448[] = {TX(14316), TX(5299), Value(3000.0)}; invoke(t260447, NM(1182), SITE(169183), t260448, uint32_t(3)); }); });
return Value(false);
}
// hour 158933
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_109365 = get(get(self, NM(60), SITE(169202)), NM(3870), SITE(169203)); Value k_109366 = ({ const Value t260466 = listed({get(get(t_109365, NM(76), SITE(169204)), NM(633), SITE(169205)), get(get(t_109365, NM(76), SITE(169206)), NM(668), SITE(169207)), get(get(get(self, NM(60), SITE(169208)), NM(3869), SITE(169209)), NM(80), SITE(169210))}); invoke(t260466, NM(17), SITE(169211), nullptr, uint32_t(0)); });
if (!equal(({ Value t260468; t260468 = ({ const Value t260469 = get(self, NM(544), SITE(169212)); if (t260469.none()) goto L260467; get(t260469, NM(152), SITE(169213)); }); L260467: t260468; }), k_109366)) {
{
(void)({ const Value t260470 = t_109365; invoke(t260470, NM(137), SITE(169214), nullptr, uint32_t(0)); });
Value h4_109367 = ({ const Value t260472 = get(t_109365, NM(633), SITE(169215)); !t260472.none() ? t260472 : ({ const Value t260471 = t_109365; invoke(t260471, NM(1148), SITE(169216), nullptr, uint32_t(0)); }); });
(void)({ const Value t260474 = made(SHAPE(2557), {k_109366, Value((Jround((Jmod((Jmod(num(h4_109367), 24.0) + 24.0), 24.0) * 10.0)) / 10.0)), (({ Value t260473 = get(get(t_109365, NM(76), SITE(169219)), NM(668), SITE(169220)); equal(t260473, Value(G.LIVE2_2362)); }) ? Value(0.0) : get(get(t_109365, NM(76), SITE(169217)), NM(668), SITE(169218)))}); set(self, NM(544), t260474, SITE(169221)); t260474; });
}
}
return get(self, NM(544), SITE(169222));
}
// note2 158964
Value f18547(Value t_109386) { 
return glue({TX(14345), t_109386, TX(2965)});
}
// function 159568
Value w18595(const Call& c) { (void)c;     Value p_109540 = c[0]; 
return Value(!equal(get(p_109540, NM(4032), SITE(170062)), Value(2.0)));
}
// up3 160204
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value x_109805 = c[0]; Value a2_109806 = c[1]; Value b_109807 = c[2]; 
Value t_109808 = ({ const Value t262293[] = {Value(({ double t262294 = (num(x_109805) - num(a2_109806)); (t262294 / (num(b_109807) - num(a2_109806))); }))}; call(G.lim3_5364, undefined, t262293, uint32_t(1)); });
return Value(({ double t262295 = (num(t_109808) * num(t_109808)); (t262295 * (3.0 - (2.0 * num(t_109808)))); }));
}
// function 160230
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109833 = c[0]; 
return Value((({ Value t262429 = ({ const double t262426 = ({ Value t262424 = get(e_109833, NM(1751), SITE(171182)); (num(t262424) * double(less(get(e_109833, NM(140), SITE(171183)), Value(1000.0), 0))); }); truthy(t262426) ? Value(t262426) : ({ const Value t262425[] = {e_109833, TX(2215), TX(2077), TX(14447)}; call(G.at16_5367, undefined, t262425, uint32_t(4)); }); }); (num(t262429) * num(({ Value t262428 = ({ Value t262427 = get(e_109833, NM(502), SITE(171184)); add(t262427, get(e_109833, NM(426), SITE(171185))); }); add(t262428, Value((0.3 * num(get(e_109833, NM(549), SITE(171186)))))); }))); }) * 0.7));
}
// function 160334
Value w18789(const Call& c) { Globals& G = *now_; (void)c;     Value e_109930 = c[0]; 
return Value((({ double t263105 = ({ double t263102 = ({ Value t263099 = ({ const Value t263096 = e_109930; ({ const Value t263097[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t263096, NM(652), SITE(171516), t263097, uint32_t(3)); }); }); (num(t263099) * num(({ const Value t263098[] = {get(e_109930, NM(608), SITE(171517)), Value(20.0), Value(25.0)}; call(G.up3_5365, undefined, t263098, uint32_t(3)); }))); }); (t263102 * num(({ const Value t263100 = e_109930; ({ const Value t263101[] = {Value(4.0), Value(14.0)}; invoke(t263100, NM(624), SITE(171518), t263101, uint32_t(2)); }); }))); }); (t263105 * num(({ const Value t263103 = e_109930; ({ const Value t263104[] = {TX(486), TX(600), TX(2057)}; invoke(t263103, NM(81), SITE(171519), t263104, uint32_t(3)); }); }))); }) * 1.6));
}
// function 160341
Value w18795(const Call& c) { (void)c;     Value e_109936 = c[0]; 
return Value((({ double t263153 = ({ double t263150 = ({ Value t263147 = ({ const Value t263145 = e_109936; ({ const Value t263146[] = {TX(2057), TX(600), TX(486)}; invoke(t263145, NM(81), SITE(171540), t263146, uint32_t(3)); }); }); (num(t263147) * (equal(get(e_109936, NM(623), SITE(171541)), TX(14476)) ? 0.2 : 1.0)); }); (t263150 * num(({ const Value t263148 = e_109936; ({ const Value t263149[] = {Value((-2.0)), Value(3.0)}; invoke(t263148, NM(624), SITE(171542), t263149, uint32_t(2)); }); }))); }); (t263153 * (0.5 + (0.5 * num(({ const Value t263151 = e_109936; ({ const Value t263152[] = {Value(60.0), Value(290.0)}; invoke(t263151, NM(652), SITE(171543), t263152, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 160460
Value w18897(const Call& c) { Globals& G = *now_; (void)c;     Value e_110041 = c[0]; 
return ({ const Value t263756 = ({ const Value t263755[] = {Value(18.0), Value(22.0)}; call(G.run6_5384, undefined, t263755, uint32_t(2)); }); ({ const Value t263757[] = {e_110041}; call(t263756, undefined, t263757, uint32_t(1)); }); });
}
// function 160541
Value w18933(const Call& c) { (void)c;     Value e_110082 = c[0]; 
return Value(({ double t264028 = ({ double t264027 = ({ Value t264024 = ({ const Value t264020 = e_110082; ({ const Value t264021[] = {TX(265), TX(179), TX(14445)}; invoke(t264020, NM(81), SITE(171942), t264021, uint32_t(3)); }); }); (num(t264024) * num(({ const Value t264022 = e_110082; ({ const Value t264023[] = {Value(3.0), Value(8.0)}; invoke(t264022, NM(624), SITE(171943), t264023, uint32_t(2)); }); }))); }); (t264027 * num(({ const Value t264025 = e_110082; ({ const Value t264026[] = {Value(65.0), Value(310.0)}; invoke(t264025, NM(652), SITE(171944), t264026, uint32_t(2)); }); }))); }); (t264028 * (truthy(get(e_110082, NM(4088), SITE(171945))) ? 0.05 : 0.4)); }));
}
// function 160640
Value w19034(const Call& c) { (void)c;     Value e_110183 = c[0]; 
return Value(({ double t264721 = ({ Value t264718 = ({ Value t264716 = ({ Value t264715 = get(e_110183, NM(549), SITE(172328)); add(t264715, get(e_110183, NM(426), SITE(172329))); }); add(t264716, Value((0.2 * num(get(e_110183, NM(502), SITE(172330)))))); }); (num(t264718) * (truthy(({ const Value t264717 = get(e_110183, NM(1449), SITE(172331)); truthy(t264717) ? t264717 : Value(less(get(e_110183, NM(542), SITE(172332)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t264721 * num(({ const Value t264719 = e_110183; ({ const Value t264720[] = {TX(3654), TX(634), TX(600)}; invoke(t264719, NM(81), SITE(172333), t264720, uint32_t(3)); }); }))); }));
}
// function 160643
Value w19044(const Call& c) { (void)c;     Value e_110193 = c[0]; 
return Value((equal(get(e_110193, NM(647), SITE(172372)), TX(599)) ? 1.0 : (equal(get(e_110193, NM(647), SITE(172371)), TX(572)) ? 0.5 : 0.0)));
}
// load 161390
static Sleeper g19139(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land3_110542 = c[0]; Value t266081 = c[1]; if (t266081.undef()) t266081 = null; Value index_110543 = t266081; 
(void)(land3_110542 = ({ const Value t266082[] = {land3_110542}; call(G.landOf2_5406, undefined, t266082, uint32_t(1)); }));
if (({ Value t266083 = get(self, NM(104), SITE(173596)); !equal(t266083, land3_110542); })) {
{
(void)({ const Value t266084 = self; ({ const Value t266085[] = {Value(0.4)}; invoke(t266084, NM(4129), SITE(173597), t266085, uint32_t(1)); }); });
for (Walk t266086(({ Arr* t266087 = array(1); spread(t266087, get(self, NM(1482), SITE(173598))); Value{t266087}; })); t266086.next();) { Value v_110544 = t266086.now();
(void)({ const Value t266088 = self; ({ const Value t266089[] = {v_110544, Value(0.4)}; invoke(t266088, NM(1131), SITE(173599), t266089, uint32_t(2)); }); });
}
(void)({ const Value t266090 = Value(array()); set(self, NM(142), t266090, SITE(173600)); t266090; });
(void)({ const Value t266091 = get(self, NM(1516), SITE(173601)); invoke(t266091, NM(478), SITE(173602), nullptr, uint32_t(0)); });
(void)({ const Value t266092 = null; set(self, NM(266), t266092, SITE(173603)); t266092; });
(void)({ const Value t266093 = get(self, NM(3264), SITE(173604)); invoke(t266093, NM(478), SITE(173605), nullptr, uint32_t(0)); });
(void)({ const Value t266094 = get(self, NM(4127), SITE(173606)); invoke(t266094, NM(478), SITE(173607), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266095 = land3_110542; set(self, NM(104), t266095, SITE(173608)); t266095; });
if (truthy(get(self, NM(2113), SITE(173609)))) {
co_return undefined;
}
{ bool t266098 = false; Value t266097; try {
Value d_110545 = ({ const Value t266105 = index_110543; truthy(t266105) ? t266105 : (co_await Wait{({ const Value t266100 = self; Value t266099 = get(t266100, NM(2193), SITE(173610)); if (!truthy(t266099)) { t266099 = ({ const Value t266103 = ({ const Value t266101[] = {({ const Value t266102[] = {TX(14534), TX(13947)}; construct(global(NM(3575), SITE(173613)), t266102, uint32_t(2)); })}; call(global(NM(1329), SITE(173612)), undefined, t266101, uint32_t(1)); }); ({ const Value t266104[] = {Value(function(w19140, "", 1, {}, 2))}; invoke(t266103, NM(1340), SITE(173614), t266104, uint32_t(1)); }); }); set(t266100, NM(2193), t266099, SITE(173611)); } t266099; })}); });
(void)({ const Value t266106 = get(d_110545, NM(4001), SITE(173615)); set(self, NM(4001), t266106, SITE(173616)); t266106; });
(void)({ const Value t266107 = get(self, NM(4127), SITE(173617)); invoke(t266107, NM(478), SITE(173618), nullptr, uint32_t(0)); });
(void)({ const Value t266108 = get(d_110545, NM(2552), SITE(173619)); set(self, NM(4125), t266108, SITE(173620)); t266108; });
(void)({ const bool t266109 = true; set(self, NM(2113), Value(t266109), SITE(173621)); t266109; });
}
 catch (Thrown& t266096) { t266098 = true; t266097 = t266096.v; } if (t266098) { Value e_110547 = t266097;
(void)({ const Value t266110 = null; set(self, NM(2193), t266110, SITE(173622)); t266110; });
(void)({ const Value t266111 = global(NM(2510), SITE(173623)); ({ const Value t266112[] = {TX(14535), e_110547}; invoke(t266111, NM(32), SITE(173624), t266112, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 161628
Value w19161(const Call& c) { (void)c;     Value p_110652 = c[0]; 
return Value((!equal(get(p_110652, NM(2342), SITE(174012)), TX(622)) || equal(get(p_110652, NM(152), SITE(174013)), TX(14545))));
}
// toEar 162014
Value w19206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110784 = c[0]; Value z_110785 = c[1]; Value who3_110786 = c[2]; 
double d_110787 = Jmax(1.0, Jhypot(num(dx_110784), num(z_110785)));
return Value((!truthy(get(self, NM(149), SITE(174575))) ? (num(dx_110784) / d_110787) : ({ double t267065 = (((-num(get(self, NM(149), SITE(174571)))) * num(z_110785)) / d_110787); (t267065 * num((truthy(who3_110786) ? ({ const Value t267063 = who3_110786; Value t267062 = get(t267063, NM(144), SITE(174572)); if (!truthy(t267062)) { t267062 = Value((less(({ const Value t267064 = self; invoke(t267064, NM(1391), SITE(174574), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t267063, NM(144), t267062, SITE(174573)); } t267062; }) : Value(1.0)))); })));
}
// function 162417
Value w19239(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_110999 = c.fn->held_()[0]; const Value b_111000 = c.fn->held_()[1]; const Value a2_110984 = c.fn->held_()[2];  Value q3_111006 = c[0]; Value i_111007 = c[1]; 
return ({ const Value t267744 = get(q3_111006, NM(886), SITE(175195)); ({ const Value t267745[] = {Value((equal(k_110999, TX(1266)) ? (0.8 + (0.3 * num(({ const Value t267746[] = {Value(31.0), i_111007, Value((num(get(self, NM(174), SITE(175196))) / 19.0))}; call(G.noise_269, undefined, t267746, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t267754 = ((-0.12) + (0.5 * num(({ const Value t267747[] = {add(Value(31.0), lengthOf(k_110999, SITE(175197))), i_111007, Value(({ double t267749 = (700.0 * num(get(b_111000, NM(2359), SITE(175198)))); (t267749 + ({ Value t267748 = get(self, NM(174), SITE(175199)); (num(t267748) / (6.5 + (2.0 * num(i_111007)))); })); }))}; call(G.noise_269, undefined, t267747, uint32_t(3)); })))); (t267754 - (1.6 * num(({ const Value t267750[] = {Value(((num(({ const Value t267751[] = {add(Value(57.0), lengthOf(k_110999, SITE(175200))), i_111007, Value(({ double t267753 = (900.0 * num(get(b_111000, NM(2359), SITE(175201)))); (t267753 + ({ Value t267752 = get(self, NM(174), SITE(175202)); (num(t267752) / (23.0 + (6.0 * num(i_111007)))); })); }))}; call(G.noise_269, undefined, t267751, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_5399, undefined, t267750, uint32_t(1)); })))); }))))), a2_110984, Value(0.7)}; invoke(t267744, NM(4050), SITE(175203), t267745, uint32_t(3)); }); });
}
// lim6 162437
Value w19241(const Call& c) { (void)c;     Value v_111009 = c[0]; Value a2_111010 = c[1]; Value b_111011 = c[2]; 
return Value(Jmax(num(a2_111010), Jmin(num(b_111011), num(v_111009))));
}
// gain 162494
Value w19246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(220), SITE(175226))) ? ({ double t267787 = ({ double t267785 = Jpow(num(get(self, NM(677), SITE(175223))), 1.5); (t267785 * num(get(self, NM(2550), SITE(175224)))); }); (t267787 * num(element(({ Value t267786 = G.PLACE3_5418; element(t267786, get(self, NM(972), SITE(175225))); }), 0.0))); }) : 0.0));
}
// function 162508
Value w19250(const Call& c) { (void)c;   const Value m3_111022 = c.fn->held_()[0];  Value k_111028 = c[0]; 
return element(m3_111022, k_111028);
}
// options 162687
Value w19269(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_111102 = c[0]; 
const Value t268031 = get(self, NM(76), SITE(175458)); needObject(t268031); Value who3_111103 = get(t268031, NM(425), SITE(175459)); Value wild3_111104 = get(t268031, NM(110), SITE(175460));
(void)({ const Value t268032 = global(NM(50), SITE(175461)); ({ const Value t268033[] = {get(self, NM(76), SITE(175462)), o_111102}; invoke(t268032, NM(55), SITE(175463), t268033, uint32_t(2)); }); });
(void)({ Value t268035 = get(self, NM(76), SITE(175466)); ({ const double t268034 = (equal(get(get(self, NM(76), SITE(175464)), NM(425), SITE(175465)), Value(1.0)) ? 1.0 : 0.0); set(t268035, NM(425), Value(t268034), SITE(175467)); t268034; }); });
(void)({ const Value t268036 = self; invoke(t268036, NM(457), SITE(175468), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(76), SITE(175469)), NM(2515), SITE(175470)))) {
(void)({ const Value t268037 = self; invoke(t268037, NM(2595), SITE(175471), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t268038 = get(self, NM(2558), SITE(175472)); !truthy(t268038) ? t268038 : Value((!equal(who3_111103, get(get(self, NM(76), SITE(175473)), NM(425), SITE(175474))) || !equal(wild3_111104, get(get(self, NM(76), SITE(175475)), NM(110), SITE(175476))))); }))) {
(void)({ const Value t268039 = self; invoke(t268039, NM(834), SITE(175477), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 162924
Value w19333(const Call& c) { (void)c;     Value w_111280 = c[0]; 
return Value(equal(Value(kindOf(w_111280)), TX(495)));
}
// foot8 163419
Value f19410(Value a2_111538, Value b_111539, Value l_111540, Value al_111541, Value x_111508, Value k_111511) { if (missing(al_111541)) al_111541 = Value(0.4); 
return ({ double t269543 = Jmax(2.0, (0.07 * num(k_111511))); f2046(x_111508, a2_111538, b_111539, l_111540, Value(t269543), listed({Value(8.0), Value(12.0), Value(14.0)}), al_111541); });
}
Value w19410(const Call& c) { (void)c; const Value x_111508 = c.fn->held_()[0]; const Value k_111511 = c.fn->held_()[1]; return Value(f19410(c[0], c[1], c[2], c[3], x_111508, k_111511)); }
// function 164900
Value w19538(const Call& c) { (void)c;   const double k_112333 = num(c.fn->held_()[0]);  Value v_112344 = c[0]; 
return Value((num(v_112344) * (0.62 + (0.38 * k_112333))));
}
// function 165001
Value w19553(const Call& c) { (void)c;   const Value n3_112424 = c.fn->held_()[0];  Value q2_112428 = c[0]; 
double X_112429 = num(({ const Value t271702 = global(NM(14), SITE(178518)); ({ Arr* t271703 = array(1); spread(t271703, ({ const Value t271705 = ({ const Value t271704 = get(q2_112428, NM(124), SITE(178519)); truthy(t271704) ? t271704 : get(q2_112428, NM(117), SITE(178520)); }); ({ const Value t271706[] = {Value(function(w19554, "", 1, {}, 2))}; invoke(t271705, NM(16), SITE(178521), t271706, uint32_t(1)); }); })); const Value t271703r = invoke(t271702, NM(134), SITE(178522), t271703->a, uint32_t(t271703->n)); keep(t271703); t271703r; }); }));
return Value(((X_112429 >= (num(n3_112424) * 50.0)) && (X_112429 < ((num(n3_112424) * 50.0) + 50.0))));
}
// function 165247
Value w19590(const Call& c) { (void)c;     Value q2_112588 = c[0]; 
return element(q2_112588, 1.0);
}
// function 165701
Value w19618(const Call& c) { (void)c;   const Value T6_112694 = c.fn->held_()[0]; const Value v_112695 = c.fn->held_()[1];  Value o_112698 = c[0]; 
return Value(((((less(get(o_112698, NM(370), SITE(178982)), Value(0.0), 1) && !truthy(get(o_112698, NM(757), SITE(178983)))) && ({ Value t272208 = get(o_112698, NM(81), SITE(178984)); less(t272208, Value((num(get(T6_112694, NM(143), SITE(178985))) - 0.2)), 0); })) && ({ double t272211 = ({ Value t272209 = get(o_112698, NM(103), SITE(178986)); (num(t272209) - num(get(T6_112694, NM(103), SITE(178987)))); }); (t272211 > (((-num(({ Value t272210 = get(o_112698, NM(85), SITE(178988)); add(t272210, get(T6_112694, NM(85), SITE(178989))); }))) / 2.0) - 0.5)); })) && ({ double t272215 = ({ Value t272212 = get(o_112698, NM(103), SITE(178990)); (num(t272212) - num(get(T6_112694, NM(103), SITE(178991)))); }); (t272215 < ({ double t272214 = ((num(({ Value t272213 = get(o_112698, NM(85), SITE(178992)); add(t272213, get(T6_112694, NM(85), SITE(178993))); })) / 2.0) + 0.5); (t272214 + (Jmax(0.0, (num(v_112695) - num(get(o_112698, NM(296), SITE(178994))))) * 1.2)); })); })));
}
// bendAt 166832
Value w19703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_113129 = c[0]; 
Value t_113130 = get(self, NM(3870), SITE(180411)); Value w_113131 = get(t_113130, NM(515), SITE(180412)); Value C7_113132 = ({ Value t273631; t273631 = ({ const Value t273632 = get(t_113130, NM(2540), SITE(180413)); if (t273632.none()) goto L273630; get(t273632, NM(1831), SITE(180414)); }); L273630: t273631; });
if (truthy(({ Value t273634; t273634 = ({ const Value t273635 = C7_113132; if (t273635.none()) goto L273633; get(t273635, NM(81), SITE(180415)); }); L273633: t273634; }))) {
return get(({ const Value t273636 = C7_113132; ({ const Value t273637[] = {s2_113129}; invoke(t273636, NM(81), SITE(180416), t273637, uint32_t(1)); }); }), NM(722), SITE(180417));
}
if (!truthy(get(self, NM(710), SITE(180418)))) {
return get(({ const Value t273638 = w_113131; ({ const Value t273639[] = {s2_113129, Value(12.0)}; invoke(t273638, NM(81), SITE(180419), t273639, uint32_t(2)); }); }), NM(722), SITE(180420));
}
Value A3_113133 = ({ Value t273641; t273641 = ({ const Value t273642 = get(t_113130, NM(1603), SITE(180421)); if (t273642.none()) goto L273640; get(t273642, NM(1510), SITE(180422)); }); L273640: t273641; }); Value k_113134 = (equal(({ Value t273649; t273649 = ({ const Value t273650 = A3_113133; if (t273650.none()) goto L273648; get(t273650, NM(4), SITE(180428)); }); L273648: t273649; }), w_113131) ? get(A3_113133, NM(1565), SITE(180423)) : (equal(({ Value t273646; t273646 = ({ const Value t273647 = get(self, NM(3064), SITE(180426)); if (t273647.none()) goto L273645; get(t273647, NM(4), SITE(180427)); }); L273645: t273646; }), w_113131) ? get(self, NM(3064), SITE(180424)) : ({ const Value t273644 = ({ const Value t273643[] = {w_113131}; construct(G.Track_4167, t273643, uint32_t(1)); }); set(self, NM(3064), t273644, SITE(180425)); t273644; })));
return get(({ const Value t273651 = k_113134; ({ const Value t273652[] = {s2_113129, G.PL2_5548}; invoke(t273651, NM(81), SITE(180429), t273652, uint32_t(2)); }); }), NM(152), SITE(180430));
}
// draw 168688
Value w19855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113864 = c[0]; 
if (!truthy(get(self, NM(2540), SITE(183537)))) {
(void)({ const Value t276481 = null; set(G.HUD_71, NM(2540), t276481, SITE(183538)); t276481; });
}
(void)({ const Value t276482 = get(self, NM(103), SITE(183539)); ({ const Value t276483[] = {Value(!truthy(({ const Value t276487 = get(self, NM(1850), SITE(183540)); !truthy(t276487) ? t276487 : ({ Value t276485; t276485 = ({ const Value t276486 = get(self, NM(1603), SITE(183541)); if (t276486.none()) goto L276484; get(t276486, NM(280), SITE(183542)); }); L276484: t276485; }); })))}; invoke(t276482, NM(2650), SITE(183543), t276483, uint32_t(1)); }); });
{ Finally fin_276488([&] {
(void)({ const Value t276489 = get(self, NM(103), SITE(183544)); invoke(t276489, NM(101), SITE(183545), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t276490 = self; ({ const Value t276491[] = {t_113864}; invoke(t276490, NM(193), SITE(183546), t276491, uint32_t(1)); }); });
}
}
return undefined;
}
// function 168741
Value w19864(const Call& c) { (void)c;     Value q3_113971 = c[0]; 
return ({ const Value t277188 = ({ const Value t277186 = global(NM(122), SITE(184457)); ({ const Value t277187[] = {q3_113971}; invoke(t277186, NM(773), SITE(184458), t277187, uint32_t(1)); }); }); !truthy(t277188) ? t277188 : Value((num(element(q3_113971, 0.0)) >= 0.0)); });
}
// function 169347
Value w19928(const Call& c) { (void)c;     Value q2_114201 = c[0]; 
return get(q2_114201, NM(296), SITE(184760));
}
// function 170524
Value w20061(const Call& c) { (void)c;   const Value n3_114716 = c.fn->held_()[0];  Value p_114717 = c[0]; 
return Value(less(get(p_114717, NM(126), SITE(186011)), n3_114716, 1));
}
// then 172496
Value w20232(const Call& c) { (void)c;     Value x_115195 = c[0]; Value k_115196 = c[1]; 
return (equal(k_115196, TX(3232)) ? listed({listed({TX(2), TX(15284)}), listed({TX(248), TX(15269)}), listed({TX(3235), TX(15285), TX(15155)}), listed({TX(3235), TX(15286), TX(15155)}), listed({TX(2), TX(15287)})}) : ({ Arr* t280370 = array(5); spread(t280370, (equal(k_115196, TX(3336)) ? listed({listed({TX(3235), TX(15288), TX(15289)})}) : listed({listed({TX(2), TX(15290)})}))); t280370->push(listed({TX(248), TX(15291)})); t280370->push(listed({TX(2), TX(15292)})); t280370->push(listed({TX(2), TX(15293), TX(15294)})); spread(t280370, (truthy(get(get(x_115195, NM(116), SITE(187631)), NM(100), SITE(187632))) ? listed({listed({TX(248), TX(15295)}), listed({TX(2), TX(15296)}), listed({TX(2), TX(15297)}), listed({TX(248), TX(15298)}), listed({TX(3235), TX(15299), TX(15300)}), listed({TX(2), TX(15301)})}) : listed({listed({TX(248), TX(15295)}), listed({TX(2), TX(15302)}), listed({TX(248), TX(15303)}), listed({TX(2), TX(15304)}), listed({TX(248), TX(15305)}), listed({TX(3235), TX(15306), TX(138)}), listed({TX(2), TX(15307)})}))); Value{t280370}; }));
}
// none 172617
Value w20272(const Call& c) { (void)c;      
return TX(15438);
}
// log 172699
Value w20302(const Call& c) { (void)c;     Value x_115256 = c[0]; Value k_115257 = c[1]; 
return glue({TX(15541), (equal(k_115257, TX(3232)) ? TX(15542) : TX(15543))});
}
// tease 172782
Value w20322(const Call& c) { (void)c;      
return TX(15618);
}
// only 172867
Value w20337(const Call& c) { (void)c;     Value x_115296 = c[0]; 
return Value(!truthy(({ const Value t280449 = listed({TX(3239), TX(3238), TX(2595)}); ({ const Value t280450[] = {get(get(x_115296, NM(116), SITE(187754)), NM(142), SITE(187755))}; invoke(t280449, NM(443), SITE(187756), t280450, uint32_t(1)); }); })));
}
// function 173102
Value w20422(const Call& c) { (void)c;     Value x_115379 = c[0]; 
return Value((less(get(x_115379, NM(126), SITE(187925)), Value(2.0), 1) && less(get(x_115379, NM(126), SITE(187926)), Value(18.0), 0)));
}
// tyreName 173711
Value w20468(const Call& c) { Globals& G = *now_; (void)c;     Value i_115462 = c[0]; Value t_115463 = c[1]; 
return ((equal(i_115462, Value(14.0)) && equal(t_115463, TX(3358))) ? TX(15937) : get(element(G.TYRES2_5786, t_115463), NM(91), SITE(187970)));
}
// mixPace 173942
Value w20508(const Call& c) { (void)c;     Value car3_115537 = c[0]; 
return Value((!truthy(get(car3_115537, NM(845), SITE(188064))) ? 1.0 : (!truthy(get(get(car3_115537, NM(845), SITE(188062)), NM(1336), SITE(188063))) ? 1.004 : (equal(get(get(car3_115537, NM(845), SITE(188060)), NM(152), SITE(188061)), TX(15160)) ? 0.994 : 1.002))));
}
// asked5 174144
Value w20578(const Call& c) { (void)c;     Value s2_115670 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t281011 = get(s2_115670, NM(2326), SITE(188243)); truthy(t281011) ? t281011 : Value(0.0); }))))));
}
// text 174525
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115741 = c[0]; 
return glue({({ const Value t281119[] = {({ const Value t281120[] = {r4_115741}; call(G.he_5828, undefined, t281120, uint32_t(1)); })}; call(G.cap3_5830, undefined, t281119, uint32_t(1)); }), TX(15986), ({ const Value t281121[] = {r4_115741}; call(G.he_5828, undefined, t281121, uint32_t(1)); }), TX(15987)});
}
// ok 174543
Value w20692(const Call& c) { (void)c;     Value s2_115776 = c[0]; 
return Value(less(get(s2_115776, NM(2121), SITE(188418)), Value(5.0), 3));
}
// function 176722
Value w20932(const Call& c) { (void)c;   const Value p_116352 = c.fn->held_()[0];  const Value t283372 = listOf(c[0]); Value k_116355 = element(t283372, 0.0); Value n3_116356 = element(t283372, 1.0); 
return listed({n3_116356, ({ const Value t283373 = get(p_116352, NM(2138), SITE(190309)); ({ const Value t283374[] = {k_116355}; invoke(t283373, NM(443), SITE(190310), t283374, uint32_t(1)); }); })});
}
// settled 176889
Value w21050(const Call& c) { (void)c;     Value S44_116555 = c[0]; Value r4_116556 = c[1]; 
return Value((({ Value t284139 = get(S44_116555, NM(2542), SITE(191078)); equal(t284139, get(get(r4_116556, NM(1146), SITE(191079)), NM(532), SITE(191080))); }) && (({ Value t284141 = ({ const Value t284140 = global(NM(218), SITE(191081)); invoke(t284140, NM(219), SITE(191082), nullptr, uint32_t(0)); }); (num(t284141) - num(get(S44_116555, NM(2546), SITE(191083)))); }) > 1200.0)));
}
// function 177188
Value w21093(const Call& c) { (void)c;   const Value S44_116675 = c.fn->held_()[0]; const Value host5_116674 = c.fn->held_()[1];   
return f21091(76.0, ({ const Value t284602 = ({ Value t284599; t284599 = ({ const Value t284601 = ({ const Value t284600 = get(S44_116675, NM(654), SITE(191690)); if (t284600.none()) goto L284598; get(t284600, NM(1146), SITE(191691)); }); if (t284601.none()) goto L284598; get(t284601, NM(1028), SITE(191692)); }); L284598: t284599; }); truthy(t284602) ? t284602 : Value(0.0); }), host5_116674);
}
// function 177992
Value w21178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_116854 = c.fn->held_()[0]; const Value i_116847 = c.fn->held_()[1]; const Value s2_116843 = c.fn->held_()[2]; const Value n3_116853 = c.fn->held_()[3];  Value p2_116855 = c[0]; 
return ({ const Value t285052[] = {p2_116855, ({ Obj* t285053 = object(6); t285053->put(NM(61), Value((num(get(w_116854, NM(68), SITE(192262))) * 0.72))); t285053->put(NM(209), Value((num(get(w_116854, NM(61), SITE(192263))) * 0.98))); t285053->put(NM(392), get(({ const Value t285054[] = {i_116847, get(self, NM(1232), SITE(192264))}; call(G.paintOf_378, undefined, t285054, uint32_t(2)); }), NM(392), SITE(192265))); t285053->put(NM(438), Value(0.0)); t285053->put(NM(346), Value(equal(get(get(self, NM(127), SITE(192266)), NM(83), SITE(192267)), TX(776)))); copyInto(t285053, ({ const Value t285058 = ({ Value t285056; t285056 = ({ const Value t285057 = get(s2_116843, NM(2476), SITE(192268)); if (t285057.none()) goto L285055; element(t285057, n3_116853); }); L285055: t285056; }); truthy(t285058) ? t285058 : Value(0.0); })); Value{t285053}; })}; call(G.hub_2441, undefined, t285052, uint32_t(2)); });
}
// function 178306
Value w21199(const Call& c) { (void)c;     Value c2_116969 = c[0]; 
Value w_116970 = get(get(c2_116969, NM(1621), SITE(192487)), NM(568), SITE(192488));
(void)({ const Value t285343 = get(c2_116969, NM(1621), SITE(192489)); ({ Arr* t285344 = array(3); t285344->push(get(c2_116969, NM(7), SITE(192490))); t285344->push(made(SHAPE(2932), {({ const Value t285345 = get(get(c2_116969, NM(103), SITE(192491)), NM(0), SITE(192492)); truthy(t285345) ? t285345 : Value(0.0); }), Value(6500.0), Value((truthy(get(get(c2_116969, NM(103), SITE(192493)), NM(563), SITE(192494))) ? 1.0 : 0.0)), Value(0.0), Value(0.0), Value(0.0)})); spread(t285344, w_116970); const Value t285344r = invoke(t285343, NM(2185), SITE(192495), t285344->a, uint32_t(t285344->n)); keep(t285344); t285344r; }); });
const Value t285346 = listOf(w_116970); Value a2_116971 = element(t285346, 0.0); Value b_116972 = element(t285346, 1.0); Value W9_116973 = element(t285346, 2.0); Value H7_116974 = element(t285346, 3.0); double u_116975 = (Jmod(num(get(c2_116969, NM(174), SITE(192496))), 9.0) / 7.0);
if (truthy(get(get(c2_116969, NM(103), SITE(192497)), NM(4393), SITE(192498)))) {
{
(void)({ const Value t285347 = TX(16817); set(get(c2_116969, NM(7), SITE(192499)), NM(27), t285347, SITE(192500)); t285347; });
(void)({ const Value t285348 = get(c2_116969, NM(7), SITE(192501)); ({ const Value t285349[] = {add(a2_116971, Value(3.0)), add(b_116972, Value(3.0)), Value((num(W9_116973) - 6.0)), Value(17.0)}; invoke(t285348, NM(46), SITE(192502), t285349, uint32_t(4)); }); });
(void)({ const Value t285350 = get(c2_116969, NM(124), SITE(192503)); ({ const Value t285351[] = {add(a2_116971, Value((num(W9_116973) / 2.0))), add(b_116972, Value(15.0)), Value(function(w21200, "", 1, {c2_116969}, 2))}; invoke(t285350, NM(81), SITE(192504), t285351, uint32_t(3)); }); });
}
}
if ((u_116975 < 1.0)) {
{
(void)({ const Value t285352 = TX(16818); set(get(c2_116969, NM(7), SITE(192505)), NM(27), t285352, SITE(192506)); t285352; });
(void)({ const Value t285353 = get(c2_116969, NM(7), SITE(192507)); ({ const Value t285354[] = {({ Value t285355 = add(a2_116971, Value(6.0)); add(t285355, Value(((num(W9_116973) - 12.0) * u_116975))); }), add(b_116972, Value(22.0)), Value(1.4), Value((num(H7_116974) - 36.0))}; invoke(t285353, NM(46), SITE(192508), t285354, uint32_t(4)); }); });
}
}
return undefined;
}
// answer 178517
Value w21256(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_6153;
}
// on4 178543
Value w21278(const Call& c) { (void)c;     Value t_117069 = c[0]; Value a2_117070 = c[1]; Value b_117071 = c[2]; 
return Value((less(t_117069, a2_117070, 3) && less(t_117069, b_117071, 0)));
}
// function 179260
Value w21333(const Call& c) { (void)c;     Value c2_117241 = c[0]; 
return ({ const Value t286014 = c2_117241; ({ const Value t286015[] = {TX(4252), Value(function(w21334, "", 1, {c2_117241}, 2))}; invoke(t286014, NM(2445), SITE(192962), t286015, uint32_t(2)); }); });
}
// answer 179421
Value w21376(const Call& c) { (void)c;     Value shop2_117373 = c[0]; Value id_117374 = c[1]; Value n3_117375 = c[2]; Value S44_117376 = c[3]; 
if ((equal(id_117374, TX(1370)) || equal(id_117374, TX(4260)))) {
{
(void)({ const Value t286309[] = {TX(11932)}; call(S44_117376, undefined, t286309, uint32_t(1)); });
if ((equal(n3_117375, Value(3.0)) && !truthy(get(shop2_117373, NM(2253), SITE(193251))))) {
(void)({ const Value t286310 = shop2_117373; ({ const Value t286311[] = {TX(3160), TX(16947), Value(0.6)}; invoke(t286310, NM(4408), SITE(193252), t286311, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117374, TX(4253))) {
{
(void)({ const Value t286312[] = {TX(4714), Value((-6.0))}; call(S44_117376, undefined, t286312, uint32_t(2)); });
if ((!truthy(get(shop2_117373, NM(2253), SITE(193253))) && equal(n3_117375, Value(1.0)))) {
(void)({ const Value t286313 = shop2_117373; ({ const Value t286314[] = {TX(3160), TX(16948), Value(0.5)}; invoke(t286313, NM(4408), SITE(193254), t286314, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_117374, TX(4257))) {
{
(void)({ const Value t286315[] = {TX(4247), Value((-8.0))}; call(S44_117376, undefined, t286315, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117374, TX(4258))) {
{
(void)({ const Value t286316[] = {TX(1589), Value((-6.0))}; call(S44_117376, undefined, t286316, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_117374, TX(4256)) || equal(id_117374, TX(4254)))) {
{
(void)({ const Value t286317[] = {TX(16949)}; call(S44_117376, undefined, t286317, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t286318 = id_117374; ({ const Value t286319[] = {TX(1784)}; invoke(t286318, NM(201), SITE(193255), t286319, uint32_t(1)); }); }))) {
{
(void)({ const Value t286320[] = {TX(751)}; call(S44_117376, undefined, t286320, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 179660
Value w21420(const Call& c) { (void)c;     Value p2_117475 = c[0]; 
(void)({ const Value t286561 = p2_117475; ({ const Value t286562[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.03), TX(4311)}; invoke(t286561, NM(61), SITE(193419), t286562, uint32_t(5)); }); });
(void)({ const Value t286563 = p2_117475; ({ const Value t286564[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.2), Value(0.03)}), listed({Value(0.18), Value(0.06)}), listed({Value(0.02), Value(0.06)})}), TX(4312), Value(0.0)}; invoke(t286563, NM(124), SITE(193420), t286564, uint32_t(3)); }); });
return undefined;
}
// rest 179746
Value w21464(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6230;
}
// function 180958
Value w21596(const Call& c) { (void)c;   const Value c2_117799 = c.fn->held_()[0];  Value p_117800 = c[0]; 
(void)({ const Value t287528 = p_117800; ({ const Value t287529[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17099), Value(1.0), Value(0.02)}; invoke(t287528, NM(61), SITE(194129), t287529, uint32_t(7)); }); });
(void)({ const Value t287530 = p_117800; ({ const Value t287531[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117799, NM(174), SITE(194130))), 8.0) < 0.14) ? TX(6563) : TX(17100)), Value(0.0)}; invoke(t287530, NM(171), SITE(194131), t287531, uint32_t(5)); }); });
return undefined;
}
// function 181207
Value w21642(const Call& c) { (void)c;     Value q2_117921 = c[0]; 
return Value(less(({ Value t287885 = ({ const Value t287879 = ({ Value t287877; t287877 = ({ const Value t287878 = get(q2_117921, NM(690), SITE(194407)); if (t287878.none()) goto L287876; get(t287878, NM(2294), SITE(194408)); }); L287876: t287877; }); truthy(t287879) ? t287879 : Value(0.0); }); add(t287885, ({ const Value t287884 = ({ Value t287881; t287881 = ({ const Value t287883 = ({ const Value t287882 = get(q2_117921, NM(690), SITE(194409)); if (t287882.none()) goto L287880; get(t287882, NM(1485), SITE(194410)); }); if (t287883.none()) goto L287880; lengthOf(t287883, SITE(194411)); }); L287880: t287881; }); truthy(t287884) ? t287884 : Value(0.0); })); }), Value(0.0), 1));
}
// key 181658
Value w21715(const Call& c) { (void)c;      
return TX(17200);
}
// function 181747
Value w21727(const Call& c) { Globals& G = *now_; (void)c;   const Value what_118156 = c.fn->held_()[0]; const Value t_118153 = c.fn->held_()[1];  Value p2_118161 = c[0]; 
(void)({ const Value t288621[] = {p2_118161, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain2_2456, undefined, t288621, uint32_t(3)); });
(void)({ const Value t288622[] = {p2_118161, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain2_2456, undefined, t288622, uint32_t(3)); });
(void)({ const Value t288623 = p2_118161; ({ const Value t288624[] = {Value(0.0), Value((-1.38)), Value(function(w21728, "", 1, {what_118156}, 2)), Value((0.04 * std::sin((num(t_118153) * 2.2))))}; invoke(t288623, NM(638), SITE(194842), t288624, uint32_t(4)); }); });
return undefined;
}
// function 181776
Value w21736(const Call& c) { (void)c;   const Value G23_118181 = c.fn->held_()[0];  Value q2_118191 = c[0]; 
return Value((({ Value t288689 = element(q2_118191, 0.0); less(t288689, get(G23_118181, NM(166), SITE(194875)), 0); }) && less(element(q2_118191, 1.0), Value(0.6), 1)));
}
// function 183356
Value w21851(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118481 = c[0]; 
return ({ const Value t289165[] = {p2_118481}; call(G.creeper_2444, undefined, t289165, uint32_t(1)); });
}
// function 183434
Value w21882(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118554 = c.fn->held_()[0]; const Value a2_118550 = c.fn->held_()[1]; const Value P15_118549 = c.fn->held_()[2];  Value p_118555 = c[0]; 
Value u_118556 = ({ const Value t289339[] = {t_118554, Value(0.6), Value(4.8)}; call(G.S40_6327, undefined, t289339, uint32_t(3)); }); Value x_118557 = ({ const Value t289340[] = {add(a2_118550, Value(0.3)), Value((num(get(P15_118549, NM(117), SITE(195343))) - 1.3)), u_118556}; call(G.mix27_6324, undefined, t289340, uint32_t(3)); });
{ double n3_118558 = 0.0;
for (; (n3_118558 < 9.0); (n3_118558 = (n3_118558 + 1.0))) {
(void)({ const Value t289342 = p_118555; ({ const Value t289343[] = {Value((num(add(x_118557, Value((Jmod(n3_118558, 5.0) * 0.035)))) - 0.07)), Value((0.012 + (Jmod((n3_118558 * 7.0), 3.0) * 0.008))), Value(0.012), (truthy(double(i32(n3_118558) & i32(1.0))) ? TX(4185) : TX(17267)), Value(0.0)}; invoke(t289342, NM(171), SITE(195344), t289343, uint32_t(5)); }); });
} }
return undefined;
}
// back 185316
Value w22204(const Call& c) { (void)c;     Value p_119452 = c[0]; Value P15_119453 = c[1]; 
{ Box* n3_119454 = box(Value(0.0));
for (bool t292257 = false;; t292257 = true) { if (t292257) { n3_119454 = box(n3_119454->v); (n3_119454->v = Value((num(n3_119454->v) + 1.0)));
 } if (!less(n3_119454->v, Value(4.0), 0)) break;
(void)({ const Value t292258 = p_119452; ({ const Value t292259[] = {Value((num(get(P15_119453, NM(526), SITE(198105))) - 0.5)), Value((0.02 + (num(n3_119454->v) * 0.075))), Value(function(w22205, "", 1, {Value(reinterpret_cast<uint64_t>(n3_119454), 0)}, 2))}; invoke(t292258, NM(638), SITE(198106), t292259, uint32_t(3)); }); });
} }
return undefined;
}
// S42 185531
Value w22245(const Call& c) { Globals& G = *now_; (void)c;     Value t_119540 = c[0]; Value a2_119541 = c[1]; Value b_119542 = c[2]; 
return ({ const Value t292389[] = {Value(({ double t292390 = (num(t_119540) - num(a2_119541)); (t292390 / (num(b_119542) - num(a2_119541))); }))}; call(G.ease27_6410, undefined, t292389, uint32_t(1)); });
}
// function 186219
Value w22340(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119867 = c[0]; 
return ({ const Value t293235[] = {p2_119867, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4378), TX(4164)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1837)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(17507), TX(17508)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(12100)})})}; call(G.tins_2476, undefined, t293235, uint32_t(2)); });
}
// function 186721
Value w22412(const Call& c) { (void)c;   const Value f3_120163 = c.fn->held_()[0];  Value __120164 = c[0]; Value i_120165 = c[1]; 
return ({ const Value t293947[] = {Value((num(i_120165) / 69.0))}; call(f3_120163, undefined, t293947, uint32_t(1)); });
}
// sleep 186850
Value w22430(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(199324)))) {
return Value(false);
}
(void)({ const Value t294115 = null; set(self, NM(1435), t294115, SITE(199325)); t294115; });
(void)({ const Value t294116 = self; invoke(t294116, NM(2349), SITE(199326), nullptr, uint32_t(0)); });
(void)({ const Value t294117 = null; set(self, NM(220), t294117, SITE(199327)); t294117; });
(void)({ const Value t294118 = self; ({ const Value t294119[] = {TX(17610)}; invoke(t294118, NM(233), SITE(199328), t294119, uint32_t(1)); }); });
(void)({ const bool t294120 = true; set(self, NM(1398), Value(t294120), SITE(199329)); t294120; });
(void)({ const Value t294121 = self; invoke(t294121, NM(2184), SITE(199330), nullptr, uint32_t(0)); });
return Value(true);
}
// auto 188492
Value w22637(const Call& c) { Globals& G = *now_; (void)c;     Value p_121126 = c[0]; Value q2_121127 = c[1]; Value a2_121128 = c[2]; Value t296479 = c[3]; if (t296479.undef()) t296479 = Value(1.0); Value dir_121129 = t296479; Value t296480 = c[4]; if (t296480.undef()) t296480 = Value(object()); Value o_121130 = t296480; Value t296481 = c[5]; if (t296481.undef()) t296481 = Value(0.0); Value y_121131 = t296481; 
if (!truthy(y_121131)) {
(void)({ const Value t296482 = p_121126; ({ const Value t296483[] = {a2_121128, Value((num(({ const Value t296484[] = {q2_121127}; call(G.long3_6579, undefined, t296484, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t296482, NM(239), SITE(201202), t296483, uint32_t(4)); }); });
}
(void)({ const Value t296485 = p_121126; ({ const Value t296486[] = {get(q2_121127, NM(532), SITE(201203)), Value((num(a2_121128) - (num(dir_121129) * num(({ const Value t296487[] = {q2_121127}; call(G.mid5_6580, undefined, t296487, uint32_t(1)); }))))), y_121131, Value(1.0), ({ Obj* t296488 = object(4); t296488->put(NM(370), dir_121129); t296488->put(NM(371), Value(2.0)); copyInto(t296488, (truthy(get(q2_121127, NM(193), SITE(201206))) ? made(SHAPE(1871), {get(q2_121127, NM(193), SITE(201204))}) : made(SHAPE(793), {get(q2_121127, NM(1232), SITE(201205))}))); copyInto(t296488, o_121130); Value{t296488}; })}; invoke(t296485, NM(1146), SITE(201207), t296486, uint32_t(5)); }); });
return undefined;
}
// live 189021
Value w22720(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121419 = c.fn->held_()[0]; const double a2_121423 = num(c.fn->held_()[1]); const Value b_121424 = c.fn->held_()[2]; const Value la_121420 = c.fn->held_()[3];  Value p_121430 = c[0]; Value t_121431 = c[1]; 
(void)({ const Value t297185[] = {p_121430, get(q2_121419, NM(1077), SITE(201480)), Value(a2_121423)}; call(G.auto_6581, undefined, t297185, uint32_t(3)); });
(void)({ const Value t297186[] = {p_121430, get(q2_121419, NM(2938), SITE(201481)), b_121424}; call(G.auto_6581, undefined, t297186, uint32_t(3)); });
double u_121432 = (less(t_121431, Value(3.2), 0) ? (-1.0) : (less(t_121431, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_121431, Value(1.8), 0)) {
(void)({ const Value t297187[] = {p_121430, t_121431, get(q2_121419, NM(80), SITE(201482)), listed({listed({Value(0.0), add(la_121420, Value(2.9))}), listed({Value(1.8), add(la_121420, Value(1.7))})})}; call(G.walk4_6578, undefined, t297187, uint32_t(4)); });
} else {
(void)({ const Value t297188[] = {p_121430, add(la_121420, Value(1.7)), get(q2_121419, NM(80), SITE(201483)), ({ Obj* t297189 = object(4); t297189->put(NM(174), t_121431); t297189->put(NM(370), Value(u_121432)); t297189->put(NM(361), (less(t_121431, Value(4.6), 0) ? TX(1213) : TX(929))); copyInto(t297189, (less(t_121431, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1090), {listed({({ const Value t297190[] = {Value(0.1), Value(0.52), ({ const Value t297191[] = {t_121431, Value(4.6), Value(5.0)}; call(G.st5_6524, undefined, t297191, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297190, uint32_t(3)); }), ({ const Value t297192[] = {Value((-0.4)), Value((-0.02)), ({ const Value t297193[] = {t_121431, Value(4.6), Value(5.0)}; call(G.st5_6524, undefined, t297193, uint32_t(3)); })}; call(G.mix37_6569, undefined, t297192, uint32_t(3)); })})})}) : Value(0.0))); Value{t297189}; })}; call(G.man2_6577, undefined, t297188, uint32_t(4)); });
}
return undefined;
}
// function 189311
Value w22763(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121550 = c[0]; 
(void)({ const Value t297523 = p2_121550; ({ const Value t297524[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t297523, NM(239), SITE(201621), t297524, uint32_t(4)); }); });
(void)({ const Value t297525 = p2_121550; ({ const Value t297526[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(17123), G.INK21_6567, Value(0.003), Value(0.003)}; invoke(t297525, NM(61), SITE(201622), t297526, uint32_t(8)); }); });
(void)({ const Value t297527 = p2_121550; ({ const Value t297528[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4426), G.INK21_6567, Value(0.003), Value(0.003)}; invoke(t297527, NM(61), SITE(201623), t297528, uint32_t(8)); }); });
(void)({ const Value t297529 = p2_121550; ({ const Value t297530[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17979), Value(0.0)}; invoke(t297529, NM(61), SITE(201624), t297530, uint32_t(6)); }); });
{ double i_121551 = 0.0;
for (; (i_121551 < 5.0); (i_121551 = (i_121551 + 1.0))) {
(void)({ const Value t297532 = p2_121550; ({ const Value t297533[] = {Value((0.12 + (0.05 * num(({ const Value t297534[] = {Value(1.0), Value(i_121551)}; call(G.hash_268, undefined, t297534, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t297535[] = {Value(2.0), Value(i_121551)}; call(G.hash_268, undefined, t297535, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4422), Value(0.0)}; invoke(t297532, NM(61), SITE(201625), t297533, uint32_t(6)); }); });
} }
return undefined;
}
// tower5 190253
Value w22889(const Call& c) { (void)c;     Value p_121943 = c[0]; Value a2_121944 = c[1]; Value y_121945 = c[2]; Value s2_121946 = c[3]; Value t298521 = c[4]; if (t298521.undef()) t298521 = Value(object()); Value o_121947 = t298521; 
return ({ const Value t298522 = p_121943; ({ const Value t298523[] = {a2_121944, y_121945, Value(function(w22890, "", 1, {o_121947}, 2)), Value(0.0), s2_121946}; invoke(t298522, NM(638), SITE(202092), t298523, uint32_t(5)); }); });
}
// function 190461
Value w22928(const Call& c) { (void)c;   const Value s2_122082 = c.fn->held_()[0];  Value p2_122084 = c[0]; 
(void)({ const Value t298855 = p2_122084; ({ const Value t298856[] = {s2_122082, Value(0.25), Value(0.02), Value(0.2), TX(18195), TX(11), Value(500.0)}; invoke(t298855, NM(174), SITE(202265), t298856, uint32_t(7)); }); });
return undefined;
}
// back 190676
Value w22966(const Call& c) { Globals& G = *now_; (void)c;     Value p_122172 = c[0]; Value w_122173 = c[1]; Value h4_122174 = c[2]; 
(void)({ const Value t299168[] = {p_122172, w_122173, h4_122174, made(SHAPE(3143), {listed({TX(5034), TX(18248)}), listed({TX(18249), TX(18250)}), TX(18251), TX(18252), Value(0.7), Value(0.2)})}; call(G.strip3_6659, undefined, t299168, uint32_t(4)); });
(void)({ const Value t299169[] = {p_122172, Value(4.5), Value(0.42)}; call(G.eye4_6636, undefined, t299169, uint32_t(3)); });
(void)({ const Value t299170[] = {p_122172, Value(4.42), Value((-0.45)), Value(0.4)}; call(G.flagline_6637, undefined, t299170, uint32_t(4)); });
(void)({ const Value t299171[] = {p_122172, w_122173, Value((-0.42)), TX(18200), TX(18201), Value(30.0)}; call(G.grass2_6630, undefined, t299171, uint32_t(6)); });
return undefined;
}
// over 190979
Value w23019(const Call& c) { (void)c;     Value p_122289 = c[0]; 
(void)({ const Value t299584 = p_122289; ({ const Value t299585[] = {Value(1.45), Value(2.6), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t299584, NM(470), SITE(202578), t299585, uint32_t(5)); }); });
(void)({ const Value t299586 = p_122289; ({ const Value t299587[] = {Value(4.4), Value(2.3), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t299586, NM(470), SITE(202579), t299587, uint32_t(5)); }); });
return undefined;
}
// put 192309
Value w23277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_123063 = c[0]; 
if (({ Value t301510 = ({ Value t301508; t301508 = ({ const Value t301509 = get(self, NM(473), SITE(203470)); if (t301509.none()) goto L301507; get(t301509, NM(221), SITE(203471)); }); L301507: t301508; }); equal(t301510, get(d_123063, NM(221), SITE(203472))); })) {
return undefined;
}
(void)({ const Value t301511 = d_123063; set(self, NM(473), t301511, SITE(203473)); t301511; });
(void)({ const Value t301512 = get(d_123063, NM(7), SITE(203474)); set(self, NM(267), t301512, SITE(203475)); t301512; });
(void)({ const Value t301513 = get(d_123063, NM(1077), SITE(203476)); set(self, NM(1077), t301513, SITE(203477)); t301513; });
(void)({ const Value t301514 = get(d_123063, NM(234), SITE(203478)); set(self, NM(234), t301514, SITE(203479)); t301514; });
(void)({ const Value t301515 = null; set(self, NM(1137), t301515, SITE(203480)); t301515; });
(void)({ const double t301516 = 0.0; set(self, NM(4482), Value(t301516), SITE(203481)); t301516; });
(void)({ const Value t301517 = get(self, NM(488), SITE(203482)); ({ const Value t301518[] = {TX(64), ({ const Value t301519 = get(d_123063, NM(39), SITE(203483)); truthy(t301519) ? t301519 : TX(2); })}; invoke(t301517, NM(106), SITE(203484), t301518, uint32_t(2)); }); });
(void)({ const Value t301520 = self; ({ const Value t301521[] = {get(d_123063, NM(1962), SITE(203485))}; invoke(t301520, NM(1962), SITE(203486), t301521, uint32_t(1)); }); });
return undefined;
}
// is 192371
Value w23287(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_123079 = c[0]; Value id_123080 = c[1]; 
return Value((equal(get(self, NM(91), SITE(203554)), name_123079) && equal(({ Value t301598; t301598 = ({ const Value t301599 = get(self, NM(473), SITE(203555)); if (t301599.none()) goto L301597; get(t301599, NM(80), SITE(203556)); }); L301597: t301598; }), id_123080)));
}
// live 193152
Value w23425(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123564 = c.fn->held_()[0]; const double W9_123565 = num(c.fn->held_()[1]);  Value p_123567 = c[0]; Value t_123568 = c[1]; 
if (truthy(get(({ Value t302892 = G.LAND3_6743; element(t302892, get(q2_123564, NM(104), SITE(204614))); }), NM(244), SITE(204615)))) {
(void)({ const Value t302893[] = {p_123567, Value(W9_123565), t_123568, Value(0.0)}; call(G.sitters_6752, undefined, t302893, uint32_t(4)); });
}
(void)({ const Value t302894[] = {p_123567, Value(4.0), get(q2_123564, NM(49), SITE(204616)), ({ const Value t302895[] = {t_123568, Value(0.6), Value(3.6)}; call(G.st5_6524, undefined, t302895, uint32_t(3)); })}; call(G.easel_6750, undefined, t302894, uint32_t(4)); });
(void)({ const Value t302896[] = {p_123567, Value(5.2), q2_123564, made(SHAPE(3101), {t_123568, Value((-1.0)), (less(t_123568, Value(3.6), 0) ? TX(1380) : (less(t_123568, Value(5.6), 0) ? TX(1213) : TX(637)))})}; call(G.host3_6754, undefined, t302896, uint32_t(4)); });
(void)({ const Value t302897 = p_123567; ({ const Value t302898[] = {Value(5.95), Value(0.0), Value(function(w23426, "", 1, {q2_123564}, 2))}; invoke(t302897, NM(638), SITE(204617), t302898, uint32_t(3)); }); });
return undefined;
}
// function 193437
Value w23477(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123709 = c[0]; 
(void)({ const Value t303205 = p2_123709; ({ const Value t303206[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12077), G.INK23_6705, Value(0.014), Value(0.03)}; invoke(t303205, NM(61), SITE(204746), t303206, uint32_t(8)); }); });
(void)({ const Value t303207 = p2_123709; ({ const Value t303208[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18872), Value(0.0)}; invoke(t303207, NM(61), SITE(204747), t303208, uint32_t(6)); }); });
(void)({ const Value t303209 = p2_123709; ({ const Value t303210[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1843), G.INK23_6705, Value(0.008)}; invoke(t303209, NM(61), SITE(204748), t303210, uint32_t(7)); }); });
return undefined;
}
// bars6 193592
Value w23509(const Call& c) { (void)c;     Value c2_123774 = c[0]; 
return glue({TX(18894), ({ const Value t303377 = ({ const Value t303375 = listed({listed({TX(2814), get(c2_123774, NM(2001), SITE(204873))}), listed({TX(2832), get(c2_123774, NM(2008), SITE(204874))}), listed({TX(5161), get(c2_123774, NM(2152), SITE(204875))}), listed({TX(2847), ({ const Value t303374 = get(get(c2_123774, NM(1845), SITE(204876)), NM(12), SITE(204877)); !t303374.none() ? t303374 : get(c2_123774, NM(1845), SITE(204878)); })})}); ({ const Value t303376[] = {Value(function(w23510, "", 1, {}, 2))}; invoke(t303375, NM(16), SITE(204879), t303376, uint32_t(1)); }); }); ({ const Value t303378[] = {TX(2)}; invoke(t303377, NM(17), SITE(204880), t303378, uint32_t(1)); }); }), TX(2849)});
}
// after 193632
Value w23520(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123787 = c[0]; Value k_123788 = c[1]; 
return ({ const Value t303468 = G.tale_6026; ({ const Value t303469[] = {get(self, NM(103), SITE(204951)), id_123787, k_123788}; invoke(t303468, NM(1449), SITE(204952), t303469, uint32_t(3)); }); });
}
// mutedHere 194728
Value w23774(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6810, NM(545), SITE(206978)), TX(609)) && !truthy(get(G.S43_6810, NM(2557), SITE(206979)))));
}
// function 196312
Value w23954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306560 = get(G.body2_6784, NM(18), SITE(208106)); ({ const Value t306561[] = {TX(14094)}; invoke(t306560, NM(2593), SITE(208107), t306561, uint32_t(1)); }); });
}
// rules 196649
Value w24085(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124694 = get(({ Value t307318 = G.LEVELS3_4808; element(t307318, get(G.S43_6810, NM(677), SITE(208722))); }), NM(76), SITE(208723));
return ({ const Value t307321 = ({ const Value t307319 = global(NM(50), SITE(208724)); ({ const Value t307320[] = {l_124694}; invoke(t307319, NM(112), SITE(208725), t307320, uint32_t(1)); }); }); ({ const Value t307322[] = {Value(function(w24086, "", 1, {l_124694}, 2))}; invoke(t307321, NM(529), SITE(208726), t307322, uint32_t(1)); }); });
}
// function 196727
Value w24111(const Call& c) { Globals& G = *now_; (void)c;     Value i_124713 = c[0]; 
(void)({ Value t307464 = ({ const Value t307461 = G.shEl_7038; ({ const Value t307462[] = {glue({TX(14282), get(get(i_124713, NM(105), SITE(208865)), NM(103), SITE(208866)), TX(14283)})}; invoke(t307461, NM(2586), SITE(208867), t307462, uint32_t(1)); }); }); ({ const Value t307463 = (equal(get(get(i_124713, NM(105), SITE(208863)), NM(103), SITE(208864)), TX(54)) ? ({ const Value t307452 = G.U_21; ({ const Value t307453[] = {TX(5324), Value(num(get(i_124713, NM(114), SITE(208853)))), Value(1.0)}; invoke(t307452, NM(103), SITE(208854), t307453, uint32_t(3)); }); }) : (equal(get(get(i_124713, NM(105), SITE(208861)), NM(103), SITE(208862)), TX(19482)) ? glue({Value(std::floor(num(get(i_124713, NM(114), SITE(208855))))), TX(115), ({ const Value t307454 = Value(toStr(Value(std::floor(((Jmod(num(get(i_124713, NM(114), SITE(208856))), 1.0) * 60.0) + 0.01))))); ({ const Value t307455[] = {Value(2.0), TX(10)}; invoke(t307454, NM(1203), SITE(208857), t307455, uint32_t(2)); }); })}) : (equal(get(get(i_124713, NM(105), SITE(208859)), NM(103), SITE(208860)), TX(19471)) ? ({ const Value t307456 = G.U_21; ({ const Value t307457[] = {TX(5422), Value((108.0 * Jpow(num(({ const Value t307458[] = {i_124713}; call(G.worth2_7121, undefined, t307458, uint32_t(1)); })), 1.4)))}; invoke(t307456, NM(103), SITE(208858), t307457, uint32_t(2)); }); }) : (truthy(({ const Value t307460[] = {i_124713}; call(G.worth2_7121, undefined, t307460, uint32_t(1)); })) ? add(Value(Jround((num(({ const Value t307459[] = {i_124713}; call(G.worth2_7121, undefined, t307459, uint32_t(1)); })) * 100.0))), TX(5114)) : TX(3561))))); set(t307464, NM(109), t307463, SITE(208868)); t307463; }); });
return undefined;
}
// function 196817
Value w24116(const Call& c) { (void)c;   const Value code_124724 = c.fn->held_()[0];  Value c2_124728 = c[0]; 
return Value(!equal(c2_124728, code_124724));
}
// car 197189
Value w24140(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S43_6810, NM(532), SITE(209149));
}
// blip 197292
Value w24174(const Call& c) { Globals& G = *now_; (void)c;     Value on14_124778 = c[0]; 
return ({ const Value t307868 = G.runs4_7137; ({ const Value t307869[] = {on14_124778}; invoke(t307868, NM(4496), SITE(209216), t307869, uint32_t(1)); }); });
}
// function 197346
Value w24200(const Call& c) { (void)c;   const Value on14_124804 = c.fn->held_()[0];  Value l_124809 = c[0]; 
return Value(({ Value t307990 = get(l_124809, NM(80), SITE(209328)); equal(t307990, get(on14_124804, NM(104), SITE(209329))); }));
}
// seen 197779
Value w24268(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t308366; t308366 = ({ const Value t308367 = get(G.rum_7199, NM(3876), SITE(209598)); if (t308367.none()) goto L308365; ({ const Value t308368[] = {TX(4932)}; invoke(t308367, NM(2819), SITE(209599), t308368, uint32_t(1)); }); }); L308365: t308366; });
}
 catch (Thrown& t308364) { (void)t308364; 
} }
(void)f6902();
if (equal(G.sheet9_7036, TX(19406))) {
(void)f6869(G.sheet9_7036, Value(true));
}
if (!truthy(get(G.pad2_7200, NM(220), SITE(209600)))) {
(void)({ const Value t308369[] = {null}; call(G.point_7181, undefined, t308369, uint32_t(1)); });
}
return undefined;
}
// idleRev 198156
Value w24322(const Call& c) { Globals& G = *now_; (void)c;     Value t_124942 = c[0]; 
Value now5_124943 = ({ const Value t308598 = global(NM(218), SITE(209757)); invoke(t308598, NM(219), SITE(209758), nullptr, uint32_t(0)); });
if (!(((((((equal(get(G.S43_6810, NM(1230), SITE(209759)), TX(3063)) && !G.shut2_6825) && less(get(t_124942, NM(2543), SITE(209760)), Value(0.0), 1)) && equal(get(t_124942, NM(38), SITE(209761)), Value(0.0))) && !truthy(get(t_124942, NM(2608), SITE(209762)))) && less(get(G.S43_6810, NM(2027), SITE(209763)), Value(0.15), 1)) && (std::fabs(num(get(t_124942, NM(1992), SITE(209764)))) < 2.0)) && !truthy(get(get(G.S43_6810, NM(1146), SITE(209765)), NM(411), SITE(209766))))) {
(void)(G.revAt_7219 = now5_124943);
}
return Value(((num(now5_124943) - num(G.revAt_7219)) > 1000.0));
}
// function 198921
Value w24347(const Call& c) { (void)c;     Value e_124991 = c[0]; 
return ({ const Value t308783 = e_124991; invoke(t308783, NM(2574), SITE(209993), nullptr, uint32_t(0)); });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)w288, "carart.js:1458 function"},
{(const void*)f339, "carart.js:1596 still13"},
{(const void*)f375, "sides.js:14 roof2"},
{(const void*)f466, "waterface.js:8 lane2"},
{(const void*)f473, "waterface.js:27 hold"},
{(const void*)w483, "waterface.js:47 function"},
{(const void*)f540, "alpsview.js:14 q2"},
{(const void*)w628, "road.js:65 trend"},
{(const void*)f769, "road.js:220 ahead3"}, {(const void*)w769, "road.js:220 ahead3"},
{(const void*)f871, "roadlean.js:37 when"},
{(const void*)f883, "roadfine.js:89 tubes"},
{(const void*)w910, "roadcars.js:173 function"},
{(const void*)f921, "roadyard.js:53 set8"},
{(const void*)f969, "figure.js:156 alone"},
{(const void*)w1038, "figure.js:211 ball"},
{(const void*)w1326, "restplace.js:66 function"},
{(const void*)w1464, "stationlocal.js:125 function"},
{(const void*)g1472, "stationlocal.js:127 function"}, {(const void*)w1472, "stationlocal.js:127 function"},
{(const void*)g1581, "stationwild.js:30 function"}, {(const void*)w1581, "stationwild.js:30 function"},
{(const void*)w1657, "stationwild.js:59 function"},
{(const void*)g1740, "stationrest.js:63 function"}, {(const void*)w1740, "stationrest.js:63 function"},
{(const void*)g1825, "stationplays.js:31 chat"}, {(const void*)w1825, "stationplays.js:31 chat"},
{(const void*)w1873, "stationmoon.js:25 function"},
{(const void*)f1919, "stationway.js:30 side8"},
{(const void*)f1981, "cloudpaint.js:80 range"},
{(const void*)g2029, "weather.js:233 fetchLive"}, {(const void*)w2029, "weather.js:233 fetchLive"},
{(const void*)f2033, "weather.js:242 n3"},
{(const void*)w2147, "roadpaint.js:33 function"},
{(const void*)f2179, "roadpaint.js:68 rim0"}, {(const void*)w2179, "roadpaint.js:68 rim0"},
{(const void*)f2223, "roadpaint.js:90 go4"},
{(const void*)w2249, "light.js:115 function"},
{(const void*)f2279, "roadview.js:191 drawRoad"}, {(const void*)w2279, "roadview.js:191 drawRoad"},
{(const void*)f2434, "roadview.js:589 r4"}, {(const void*)w2434, "roadview.js:589 r4"},
{(const void*)f2464, "roadview.js:651 h5"}, {(const void*)w2464, "roadview.js:651 h5"},
{(const void*)f2762, "alpsland.js:76 heartIn2"},
{(const void*)w2764, "alpsland.js:76 lit"},
{(const void*)f2778, "tow.js:13 on2"},
{(const void*)w2925, "nevadaland.js:180 function"},
{(const void*)f2948, "nevadasights.js:168 X"},
{(const void*)f2992, "africahouses.js:24 q2"},
{(const void*)f3136, "asiaview.js:173 r4"},
{(const void*)w3143, "asiaview.js:189 function"},
{(const void*)w3290, "floridaview.js:84 function"},
{(const void*)f3311, "floridaview.js:304 at19"},
{(const void*)w3437, "mooncity.js:28 function"},
{(const void*)f3439, "mooncity.js:31 r4"},
{(const void*)w3524, "mooncity.js:128 function"},
{(const void*)f3701, "mooncars.js:27 extra"},
{(const void*)w3851, "japantokyo.js:126 function"},
{(const void*)w3958, "japantowns.js:40 function"},
{(const void*)w4056, "coarse.js:30 function"},
{(const void*)f4065, "coarse.js:53 r4"},
{(const void*)f4088, "coarse.js:95 foot8"},
{(const void*)f4144, "earth.js:62 inside9"},
{(const void*)f4342, "roofs.js:86 at19"},
{(const void*)f4527, "canyon.js:17 round11"},
{(const void*)f4548, "stop.js:18 mine7"},
{(const void*)w4615, "form3.js:102 function"},
{(const void*)w4616, "form3.js:102 function"},
{(const void*)w4740, "houses.js:23 at"},
{(const void*)f4758, "houses.js:41 at19"}, {(const void*)w4758, "houses.js:41 at19"},
{(const void*)w4862, "meet.js:56 function"},
{(const void*)w4953, "tokyo.js:35 function"},
{(const void*)w5001, "wetland.js:27 function"},
{(const void*)f5063, "solid.js:10 dim15"},
{(const void*)w5110, "solid.js:52 topH"},
{(const void*)f5116, "solid.js:59 uR"},
{(const void*)f5298, "moonview.js:32 put7"},
{(const void*)w5301, "moonview.js:38 function"},
{(const void*)w5423, "ground.js:34 function"},
{(const void*)f5439, "body.js:13 pay"},
{(const void*)f5563, "builder.js:62 fell"}, {(const void*)w5563, "builder.js:62 fell"},
{(const void*)w5580, "builder.js:105 function"},
{(const void*)f5599, "builder.js:14 things21"},
{(const void*)f5617, "builder.js:18 worthOf"},
{(const void*)w5648, "builder.js:57 idle"},
{(const void*)w5748, "careerroad.js:64 card"},
{(const void*)w5756, "careerroad.js:67 function"},
{(const void*)w5768, "career.js:77 function"},
{(const void*)w5818, "career.js:371 function"},
{(const void*)f5824, "career.js:398 listing"},
{(const void*)w5936, "career.js:847 function"},
{(const void*)w6099, "shopmarta.js:13 function"},
{(const void*)w6123, "shopunder.js:19 function"},
{(const void*)w6140, "shopunder.js:39 function"},
{(const void*)w6184, "shopollie.js:72 function"},
{(const void*)w6219, "shopollie.js:144 function"},
{(const void*)w6320, "shophome.js:66 function"},
{(const void*)w6354, "shopshed.js:23 function"},
{(const void*)w6395, "shopshed.js:164 view"},
{(const void*)w6414, "shopshed.js:193 fx"},
{(const void*)w6611, "shopacts.js:91 function"},
{(const void*)w6618, "shopacts.js:98 function"},
{(const void*)w6631, "shopacts.js:133 function"},
{(const void*)w6680, "shopdeal.js:26 function"},
{(const void*)w6682, "shopdeal.js:27 function"},
{(const void*)f7147, "draw.js:364 plot3"},
{(const void*)f7163, "dials2.js:12 mph"},
{(const void*)f7172, "dials2.js:20 speedo"},
{(const void*)w7196, "dials2.js:72 live"},
{(const void*)w7365, "dials.js:30 amp"},
{(const void*)f7550, "dials.js:387 hole5"},
{(const void*)w7598, "dials.js:438 Y"},
{(const void*)w7615, "dials.js:458 P"},
{(const void*)w7682, "clocks.js:21 v"},
{(const void*)w7705, "clocks.js:71 on"},
{(const void*)w7820, "report.js:18 function"},
{(const void*)w7965, "paint.js:79 function"},
{(const void*)f8088, "traffic.js:15 e"},
{(const void*)w8109, "traffic.js:83 back"},
{(const void*)w8123, "traffic.js:106 nose"},
{(const void*)w8150, "traffic.js:168 vanface"},
{(const void*)w8378, "traffic.js:577 back"},
{(const void*)w8386, "traffic.js:594 nose"},
{(const void*)w8391, "traffic.js:603 nose"},
{(const void*)w8611, "dusk.js:32 function"},
{(const void*)w8655, "carart.js:1455 function"},
{(const void*)w8710, "young.js:11 flip"},
{(const void*)w8852, "street.js:5 sec2"},
{(const void*)w8931, "icons.js:15 mir"},
{(const void*)w8934, "icons.js:17 one2"},
{(const void*)f8988, "icons.js:596 mesh3"},
{(const void*)w9111, "groupc.js:6 flick"},
{(const void*)w9125, "groupc.js:117 bonnet"},
{(const void*)w9238, "room.js:32 strip"},
{(const void*)w9248, "room.js:45 gap"},
{(const void*)w9266, "room.js:68 function"},
{(const void*)w9376, "many.js:26 function"},
{(const void*)w9407, "germanykit.js:42 toFro"},
{(const void*)w9415, "form.js:21 less"},
{(const void*)w9444, "water.js:42 wide"},
{(const void*)w9455, "water.js:64 function"},
{(const void*)w9496, "germanyview.js:82 wake"},
{(const void*)w9537, "germanchurches.js:20 draw"},
{(const void*)w9587, "germanydom.js:56 function"},
{(const void*)w9675, "pumproofs.js:39 function"},
{(const void*)w10044, "germanyland.js:170 dug"},
{(const void*)w10072, "germanyregions.js:58 species"},
{(const void*)w10100, "germanylittles.js:45 whitegate"},
{(const void*)w10205, "groves.js:30 outlook"},
{(const void*)w10419, "roadcars.js:10 function"},
{(const void*)w10521, "roadfast.js:77 function"},
{(const void*)w10584, "roadclose.js:51 function"},
{(const void*)w10599, "roadclose.js:87 function"},
{(const void*)w10808, "traffic.js:80 aside"},
{(const void*)w10835, "traffic.js:148 lead"},
{(const void*)w10879, "roadage.js:53 things"},
{(const void*)f10929, "roadage.js:105 tone3"},
{(const void*)w11094, "figure.js:117 dustoff"},
{(const void*)w11179, "nature.js:16 colour"},
{(const void*)w11290, "roadstop.js:116 function"},
{(const void*)w11297, "roadstop.js:127 function"},
{(const void*)g11416, "stationplays.js:81 function"}, {(const void*)w11416, "stationplays.js:81 function"},
{(const void*)g11435, "stationplays.js:93 function"}, {(const void*)w11435, "stationplays.js:93 function"},
{(const void*)g11463, "stationplays.js:109 function"}, {(const void*)w11463, "stationplays.js:109 function"},
{(const void*)w11668, "stationlife.js:224 function"},
{(const void*)w11833, "shopthings.js:1 brick"},
{(const void*)w11976, "clouds.js:157 make6"},
{(const void*)w12046, "wild.js:9 when"},
{(const void*)w12192, "weatherview.js:153 at"},
{(const void*)w12212, "shopthings.js:27 tube"},
{(const void*)w12312, "shopwrecks.js:8 bolts"},
{(const void*)f12358, "shopwrecks.js:116 at19"},
{(const void*)w12392, "roaddust.js:6 function"},
{(const void*)w12398, "roaddust.js:22 put7"},
{(const void*)w12401, "roaddust.js:30 put7"},
{(const void*)w12562, "roadview.js:185 frac_"},
{(const void*)w12616, "alpssights.js:82 function"},
{(const void*)w12658, "alpsvillage.js:30 runOf"},
{(const void*)w12732, "alpsland.js:70 function"},
{(const void*)w12909, "nevadaview.js:156 night_"},
{(const void*)w12943, "nevadaview.js:233 function"},
{(const void*)w12948, "nevadaview.js:237 pinnacle"},
{(const void*)w13061, "nevadaland.js:37 runs"},
{(const void*)w13185, "nevadasights.js:40 function"},
{(const void*)w13196, "nevadasights.js:51 function"},
{(const void*)w13251, "nevadasights.js:115 lakesail"},
{(const void*)w13302, "nevadalittles.js:10 byWater"},
{(const void*)w13308, "nevadalittles.js:14 manAt"},
{(const void*)w13309, "nevadalittles.js:14 tint"},
{(const void*)w13448, "nevadalittles.js:187 javelinas"},
{(const void*)w13495, "nevadacity.js:84 function"},
{(const void*)w13552, "africaplants.js:18 fever"},
{(const void*)w13617, "africalittles.js:15 shirtOf"},
{(const void*)w13694, "africalittles.js:76 function"},
{(const void*)f13924, "asiaview.js:11 X"}, {(const void*)w13924, "asiaview.js:11 X"},
{(const void*)w13943, "asiaview.js:34 stick3"},
{(const void*)w14063, "asiaview.js:344 function"},
{(const void*)w14081, "asiaview.js:375 ducks"},
{(const void*)w14365, "africa.js:9 dryDay2"},
{(const void*)w14537, "asia.js:79 species"},
{(const void*)w14685, "floridaview.js:245 jogger"},
{(const void*)w14746, "floridaplaces.js:7 P04"},
{(const void*)w14750, "floridaplaces.js:9 season2"},
{(const void*)w14756, "floridaplaces.js:16 grid"},
{(const void*)w14774, "floridaplaces.js:45 function"},
{(const void*)w14896, "floridaplaces.js:260 manateesign"},
{(const void*)f14948, "floridacity.js:42 r4"},
{(const void*)w14993, "florida.js:65 function"},
{(const void*)w14999, "florida.js:76 function"},
{(const void*)w15191, "moontown.js:95 lawn"},
{(const void*)w15205, "moontown.js:112 angler"},
{(const void*)w15222, "mooncity.js:8 flow"},
{(const void*)w15303, "moonlockview.js:11 role"},
{(const void*)w15332, "moonlockview.js:73 quad"},
{(const void*)w15572, "japankit.js:104 shape8"},
{(const void*)f15605, "japantokyo.js:22 y"},
{(const void*)w15654, "japantowns.js:12 function"},
{(const void*)w15675, "japansights.js:78 quay3"},
{(const void*)w15797, "japanlittles.js:55 keitruckpark"},
{(const void*)w15863, "japanlittles.js:117 function"},
{(const void*)w15926, "japanview.js:38 resting"},
{(const void*)f16162, "roofs.js:70 p"},
{(const void*)w16193, "steam.js:4 function"},
{(const void*)w16516, "moon.js:32 hill"},
{(const void*)w16760, "moon.js:235 function"},
{(const void*)w17042, "scene.js:198 function"},
{(const void*)f17087, "scene.js:232 free4"}, {(const void*)w17087, "scene.js:232 free4"},
{(const void*)w17135, "scene.js:280 function"},
{(const void*)f17167, "scene.js:305 e"},
{(const void*)w17191, "scene.js:343 tops2"},
{(const void*)w17236, "scene.js:390 function"},
{(const void*)w17304, "sky.js:44 led"},
{(const void*)w17360, "skin.js:8 round12"},
{(const void*)w17445, "maker.js:10 free"},
{(const void*)w17452, "maker.js:20 at"},
{(const void*)f17457, "maker.js:31 id"},
{(const void*)w17464, "mirror.js:3 born"},
{(const void*)w17497, "rules.js:45 function"},
{(const void*)w17500, "rules.js:51 toSim"},
{(const void*)w17623, "rubber.js:9 lift"},
{(const void*)w17629, "rubber.js:26 black"},
{(const void*)w17634, "marks.js:13 ground5"},
{(const void*)w17639, "others.js:19 keyOf"},
{(const void*)w17648, "others.js:42 rolls"},
{(const void*)w17672, "fall.js:8 function"},
{(const void*)w17750, "view.js:66 function"},
{(const void*)w17790, "view.js:110 gusts"},
{(const void*)w17821, "view.js:187 function"},
{(const void*)w17828, "view.js:205 moths"},
{(const void*)w17855, "cab.js:30 foot5"},
{(const void*)w17868, "cab.js:62 wheelAt"},
{(const void*)w17880, "cab.js:79 function"},
{(const void*)w17884, "glass.js:7 css7"},
{(const void*)w17920, "glass.js:98 line10"},
{(const void*)w18170, "ride.js:11 wants"},
{(const void*)w18260, "carbook.js:14 len2"},
{(const void*)w18274, "order.js:7 headOf2"},
{(const void*)w18400, "link.js:18 say"},
{(const void*)w18420, "manual.js:6 clamp26"},
{(const void*)w18498, "eveningroad.js:5 quiet"},
{(const void*)w18520, "eveningroad.js:41 function"},
{(const void*)w18539, "evening.js:45 typed"},
{(const void*)w18542, "evening.js:51 hour"},
{(const void*)f18547, "evening.js:57 note2"},
{(const void*)w18595, "crowd.js:141 function"},
{(const void*)w18673, "surroundlife.js:6 up3"},
{(const void*)w18692, "surroundlife.js:24 function"},
{(const void*)w18789, "surroundlife.js:126 function"},
{(const void*)w18795, "surroundlife.js:132 function"},
{(const void*)w18897, "surroundlife.js:212 function"},
{(const void*)w18933, "surround.js:66 function"},
{(const void*)w19034, "surround.js:164 function"},
{(const void*)w19044, "surround.js:166 function"},
{(const void*)g19139, "station.js:42 load"}, {(const void*)w19139, "station.js:42 load"},
{(const void*)w19161, "station.js:99 function"},
{(const void*)w19206, "station.js:172 toEar"},
{(const void*)w19239, "station.js:240 function"},
{(const void*)w19241, "radio.js:18 lim6"},
{(const void*)w19246, "radio.js:30 gain"},
{(const void*)w19250, "radio.js:34 function"},
{(const void*)w19269, "announcer.js:25 options"},
{(const void*)w19333, "announcer.js:91 function"},
{(const void*)f19410, "stage.js:83 foot8"}, {(const void*)w19410, "stage.js:83 foot8"},
{(const void*)w19538, "venue.js:147 function"},
{(const void*)w19553, "venue.js:161 function"},
{(const void*)w19590, "board.js:39 function"},
{(const void*)w19618, "roaddock.js:16 function"},
{(const void*)w19703, "reins.js:37 bendAt"},
{(const void*)w19855, "tour.js:238 draw"},
{(const void*)w19864, "tour.js:248 function"},
{(const void*)w19928, "jpg.js:24 function"},
{(const void*)w20061, "news.js:10 function"},
{(const void*)w20232, "story.js:190 then"},
{(const void*)w20272, "story.js:261 none"},
{(const void*)w20302, "story.js:307 log"},
{(const void*)w20322, "story.js:339 tease"},
{(const void*)w20337, "story.js:366 only"},
{(const void*)w20422, "story.js:516 function"},
{(const void*)w20468, "career.js:93 tyreName"},
{(const void*)w20508, "career.js:232 mixPace"},
{(const void*)w20578, "career.js:350 asked5"},
{(const void*)w20635, "career.js:491 text"},
{(const void*)w20692, "career.js:505 ok"},
{(const void*)w20932, "career.js:1014 function"},
{(const void*)w21050, "careerrun.js:16 settled"},
{(const void*)w21093, "careerrun.js:99 function"},
{(const void*)w21178, "shopcar.js:13 function"},
{(const void*)w21199, "shopmarta.js:33 function"},
{(const void*)w21256, "shopollie.js:1 answer"},
{(const void*)w21278, "shopunder.js:4 on4"},
{(const void*)w21333, "shopollie.js:100 function"},
{(const void*)w21376, "shopollie.js:126 answer"},
{(const void*)w21420, "shopollie.js:183 function"},
{(const void*)w21464, "shophome.js:1 rest"},
{(const void*)w21596, "shophome.js:97 function"},
{(const void*)w21642, "shophome.js:137 function"},
{(const void*)w21715, "shopshed.js:80 key"},
{(const void*)w21727, "shopshed.js:94 function"},
{(const void*)w21736, "shopshed.js:101 function"},
{(const void*)w21851, "shoplife.js:23 function"},
{(const void*)w21882, "shoplife.js:31 function"},
{(const void*)w22204, "shopdeal.js:42 back"},
{(const void*)w22245, "shopbig.js:4 S42"},
{(const void*)w22340, "firstplaces.js:68 function"},
{(const void*)w22412, "firstevening.js:29 function"},
{(const void*)w22430, "firstevening.js:53 sleep"},
{(const void*)w22637, "weekcard.js:27 auto"},
{(const void*)w22720, "weekcard.js:114 live"},
{(const void*)w22763, "weekcard.js:143 function"},
{(const void*)w22889, "storyart.js:36 tower5"},
{(const void*)w22928, "storyart.js:70 function"},
{(const void*)w22966, "storyart.js:96 back"},
{(const void*)w23019, "storyart.js:122 over"},
{(const void*)w23277, "storyart.js:246 put"},
{(const void*)w23287, "storyart.js:255 is"},
{(const void*)w23425, "roadcards.js:66 live"},
{(const void*)w23477, "roadcards.js:103 function"},
{(const void*)w23509, "careerview.js:65 bars6"},
{(const void*)w23520, "careerview.js:72 after"},
{(const void*)w23774, "main.js:99 mutedHere"},
{(const void*)w23954, "main.js:364 function"},
{(const void*)w24085, "main.js:474 rules"},
{(const void*)w24111, "main.js:492 function"},
{(const void*)w24116, "main.js:497 function"},
{(const void*)w24140, "main.js:539 car"},
{(const void*)w24174, "main.js:553 blip"},
{(const void*)w24200, "main.js:559 function"},
{(const void*)w24268, "main.js:633 seen"},
{(const void*)w24322, "main.js:684 idleRev"},
{(const void*)w24347, "main.js:825 function"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
