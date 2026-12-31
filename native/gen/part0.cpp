#include "game.hpp"
// edges 9872
Value f32(Value w_7815, Value t_7816) { Globals& G = *now_; 
if (truthy(get(t_7816, NM(117), SITE(259)))) {
return get(t_7816, NM(117), SITE(260));
}
Value id_7817 = get(get(w_7815, NM(79), SITE(261)), NM(50), SITE(262)); Value c2_7818 = ({ const Value t360 = w_7815; ({ const Value t361[] = {Value((num(({ Value t362 = get(t_7816, NM(78), SITE(263)); add(t362, get(t_7816, NM(76), SITE(264))); })) / 2.0))}; invoke(t360, NM(118), SITE(265), t361, uint32_t(1)); }); });
Value e_7819 = ({ const Value t363 = element(G.EDGE_368, id_7817); truthy(t363) ? t363 : get(G.EDGE_368, NM(119), SITE(266)); });
if ((equal(id_7817, TX(35)) && equal(get(c2_7818, NM(120), SITE(267)), TX(61)))) {
(void)(e_7819 = listed({Value(130.0), Value(150.0)}));
}
if ((equal(id_7817, TX(62)) && !truthy(get(get(c2_7818, NM(121), SITE(268)), NM(122), SITE(269))))) {
(void)(e_7819 = listed({Value(120.0), Value(140.0)}));
}
if ((equal(id_7817, TX(34)) && equal(get(c2_7818, NM(120), SITE(270)), TX(63)))) {
(void)(e_7819 = listed({Value(60.0), Value(60.0)}));
}
return ({ const Value t366 = listed({({ Value t364 = get(t_7816, NM(78), SITE(271)); add(t364, element(e_7819, 0.0)); }), Value(({ Value t365 = get(t_7816, NM(76), SITE(272)); (num(t365) - num(element(e_7819, 1.0))); }))}); set(t_7816, NM(117), t366, SITE(273)); t366; });
}
// function 12786
Value w209(const Call& c) { (void)c;   const Value c2_9220 = c.fn->held_()[0];  const Value t2608 = listOf(c[0]); Value x_9245 = element(t2608, 0.0); Value y_9246 = element(t2608, 1.0); Value e_9247 = c[1]; 
return ({ const Value t2609 = c2_9220; const Value t2610 = element(t2609, (truthy(e_9247) ? TX(116) : TX(117))); ({ const Value t2611[] = {x_9245, y_9246}; call(t2610, t2609, t2611, uint32_t(2)); }); });
}
// ink2 16468
Value f283(Value q2_9857, double up6_9858, Value K_9843, Value L3_9851, Value on13_9850) { if (missing(up6_9858)) up6_9858 = 0.7; 
return ({ const Value t4013 = K_9843; ({ const Value t4014[] = {({ const Value t4015 = K_9843; ({ const Value t4016[] = {({ const Value t4017 = L3_9851; ({ const Value t4018[] = {({ const Value t4019 = q2_9857; ({ const Value t4020[] = {Value(function(w284, "", 2, {}, 2))}; invoke(t4019, NM(16), SITE(2562), t4020, uint32_t(1)); }); })}; invoke(t4017, NM(297), SITE(2563), t4018, uint32_t(1)); }); }), ({ const Value t4021 = q2_9857; ({ const Value t4022[] = {Value(function(w285, "", 1, {Value(up6_9858)}, 2))}; invoke(t4021, NM(16), SITE(2564), t4022, uint32_t(1)); }); }), on13_9850}; invoke(t4015, NM(264), SITE(2565), t4016, uint32_t(3)); }); })}; invoke(t4013, NM(263), SITE(2566), t4014, uint32_t(1)); }); });
}
// chimney3 18306
Value f303(Value form2_9951, Value r_9934, Value P15_9935, Value w_9941, double H6_9945, bool behind6_9952, Value o_9932) { 
if ((!equal(form2_9951, TX(194)) && less(({ const Value t4398[] = {Value(5.0)}; call(r_9934, undefined, t4398, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t4399 = P15_9935; ({ const Value t4400[] = {Value((num(w_9941) * (less(({ const Value t4403[] = {Value(19.0)}; call(r_9934, undefined, t4403, uint32_t(1)); }), Value(0.5), 0) ? (0.68 + (0.1 * num(({ const Value t4401[] = {Value(6.0)}; call(r_9934, undefined, t4401, uint32_t(1)); })))) : (0.2 + (0.08 * num(({ const Value t4402[] = {Value(6.0)}; call(r_9934, undefined, t4402, uint32_t(1)); }))))))), Value((H6_9945 + (behind6_9952 ? (num(w_9941) * 0.2) : Jmin(2.2, (truthy(get(o_9932, NM(408), SITE(2800))) ? (num(get(o_9932, NM(408), SITE(2799))) * 0.5) : 2.2))))), Value(0.75), Value((behind6_9952 ? (2.4 + (num(w_9941) * 0.04)) : 2.4)), listed({Value(150.0), Value(104.0), Value(84.0)})}; invoke(t4399, NM(113), SITE(2801), t4400, uint32_t(5)); }); });
}
return undefined;
}
// function 22379
Value w521(const Call& c) { (void)c;   const double x02_11152 = num(c.fn->held_()[0]); const double s2_11151 = num(c.fn->held_()[1]); const Value high4_11153 = c.fn->held_()[2];  Value l_11167 = c[0]; 
return ({ const Value t6192 = l_11167; ({ const Value t6193[] = {Value(function(w522, "", 1, {Value(x02_11152), Value(s2_11151), high4_11153}, 2))}; invoke(t6192, NM(16), SITE(3970), t6193, uint32_t(1)); }); });
}
// function 22381
Value w524(const Call& c) { (void)c;     Value p_11171 = c[0]; 
return element(p_11171, 1.0);
}
// go4 25912
Value f582(Value P15_11784, Value Q6_11785, double d2_11786) { 
double l_11787 = ({ const double t7313 = ({ double t7312 = ({ Value t7310 = element(Q6_11785, 0.0); (num(t7310) - num(element(P15_11784, 0.0))); }); Jhypot(t7312, ({ Value t7311 = element(Q6_11785, 1.0); (num(t7311) - num(element(P15_11784, 1.0))); })); }); truthy(t7313) ? t7313 : 1.0; }); double m3_11788 = (Jmin(d2_11786, (l_11787 * 0.4)) / l_11787);
return listed({({ Value t7315 = element(P15_11784, 0.0); add(t7315, Value((({ Value t7314 = element(Q6_11785, 0.0); (num(t7314) - num(element(P15_11784, 0.0))); }) * m3_11788))); }), ({ Value t7317 = element(P15_11784, 1.0); add(t7317, Value((({ Value t7316 = element(Q6_11785, 1.0); (num(t7316) - num(element(P15_11784, 1.0))); }) * m3_11788))); })});
}
// tame 37264
Value f986(Value land2_14350) { 
if (truthy(({ const Value t15777 = get(land2_14350, NM(996), SITE(10287)); truthy(t15777) ? t15777 : get(land2_14350, NM(997), SITE(10288)); }))) {
return land2_14350;
}
(void)({ const bool t15778 = true; set(land2_14350, NM(997), Value(t15778), SITE(10289)); t15778; });
for (Keys t15779(get(land2_14350, NM(419), SITE(10290))); t15779.next();) { Value k_14351 = t15779.now();
{
Value R5_14352 = element(get(land2_14350, NM(419), SITE(10291)), k_14351);
if (truthy(get(R5_14352, NM(997), SITE(10292)))) {
continue;
}
(void)({ const bool t15780 = true; set(R5_14352, NM(997), Value(t15780), SITE(10293)); t15780; });
for (Walk t15781(listed({TX(955), TX(956), TX(957)})); t15781.next();) { Value n3_14353 = t15781.now();
if (truthy(element(R5_14352, n3_14353))) {
(void)({ const Value t15782 = f983(element(R5_14352, n3_14353), true); put(R5_14352, n3_14353, t15782); t15782; });
}
}
if (truthy(get(R5_14352, NM(998), SITE(10294)))) {
(void)({ const Value t15785 = ({ const Value t15783 = get(R5_14352, NM(998), SITE(10295)); ({ const Value t15784[] = {Value(function(w987, "", 1, {}, 2))}; invoke(t15783, NM(16), SITE(10296), t15784, uint32_t(1)); }); }); set(R5_14352, NM(998), t15785, SITE(10297)); t15785; });
}
if (truthy(get(R5_14352, NM(218), SITE(10298)))) {
(void)({ const Value t15788 = ({ const Value t15786 = get(R5_14352, NM(218), SITE(10299)); ({ const Value t15787[] = {Value(function(w988, "", 1, {}, 2))}; invoke(t15786, NM(16), SITE(10300), t15787, uint32_t(1)); }); }); set(R5_14352, NM(218), t15788, SITE(10301)); t15788; });
}
if (truthy(get(R5_14352, NM(812), SITE(10302)))) {
(void)({ const Value t15791 = ({ const Value t15789 = get(R5_14352, NM(812), SITE(10303)); ({ const Value t15790[] = {Value(function(w989, "", 2, {}, 2))}; invoke(t15789, NM(16), SITE(10304), t15790, uint32_t(1)); }); }); set(R5_14352, NM(812), t15791, SITE(10305)); t15791; });
}
}
}
if (truthy(get(land2_14350, NM(999), SITE(10306)))) {
(void)f985(get(land2_14350, NM(999), SITE(10307)));
}
return land2_14350;
}
Value w986(const Call& c) { (void)c;  return Value(f986(c[0])); }
// function 37816
Value w1005(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_14465 = c.fn->held_()[0];  Value q2_14491 = c[0]; Value u_14492 = c[1]; 
return ((!truthy(q2_14491) || (({ Value t16086 = ({ const Value t16084[] = {Value((num(get(u_14492, NM(7), SITE(10508))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16084, uint32_t(1)); }); less(t16086, ({ const Value t16085[] = {Value((num(get(q2_14491, NM(7), SITE(10509))) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16085, uint32_t(1)); }), 1); }) && less(({ const Value t16087[] = {Value((num(({ Value t16088 = get(u_14492, NM(7), SITE(10510)); add(t16088, Value((num(get(u_14492, NM(4), SITE(10511))) / 2.0))); })) - num(D10_14465)))}; call(G.abs5_1390, undefined, t16087, uint32_t(1)); }), Value(6.5), 0))) ? u_14492 : q2_14491);
}
// function 39739
Value w1111(const Call& c) { (void)c;   const Value c2_15095 = c.fn->held_()[0]; const Value draw4_15117 = c.fn->held_()[1]; const Value B13_15118 = c.fn->held_()[2];   
(void)({ const Value t17548 = c2_15095; invoke(t17548, NM(35), SITE(11483), nullptr, uint32_t(0)); });
(void)({ const Value t17549[] = {B13_15118}; call(draw4_15117, undefined, t17549, uint32_t(1)); });
(void)({ const Value t17550 = c2_15095; invoke(t17550, NM(40), SITE(11484), nullptr, uint32_t(0)); });
return undefined;
}
// function 40624
Value w1226(const Call& c) { (void)c;   const Value S37_15473 = c.fn->held_()[0];  Value b_15476 = c[0]; Value i_15477 = c[1]; 
return ({ const Value t19069 = b_15476; ({ const Value t19070[] = {({ Value t19071 = add(get(S37_15473, NM(7), SITE(12344)), Value(0.8)); add(t19071, Value((num(i_15477) * 0.7))); }), get(S37_15473, NM(139), SITE(12345))}; invoke(t19069, NM(1062), SITE(12346), t19070, uint32_t(2)); }); });
}
// function 41275
Value w1335(const Call& c) { (void)c;   const Value S37_15698 = c.fn->held_()[0]; const Value p_15703 = c.fn->held_()[1]; const Value d_15704 = c.fn->held_()[2];  Value a2_15705 = c[0]; Value i_15706 = c[1]; 
return ({ const Value t20485 = Value(function(w1336, "", 0, {S37_15698, i_15706, a2_15705, p_15703, d_15704}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); });
}
// function 41830
Value w1410(const Call& c) { (void)c;   const Value S37_15864 = c.fn->held_()[0];  Value r_15875 = c[0]; 
return ({ const Value t21743 = r_15875; ({ const Value t21744[] = {Value((num(element(get(S37_15864, NM(348), SITE(14161)), 0.0)) - 2.0)), get(r_15875, NM(139), SITE(14162)), made(SHAPE(229), {Value(3.6)})}; invoke(t21743, NM(1062), SITE(14163), t21744, uint32_t(3)); }); });
}
// function 42963
static Sleeper g1540(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16177 = c[0]; 
Value l_16178 = listed({({ const Value t24001 = S37_16177; ({ const Value t24002[] = {TX(1276), TX(13)}; invoke(t24001, NM(1064), SITE(15672), t24002, uint32_t(2)); }); }), ({ const Value t24003 = S37_16177; ({ const Value t24004[] = {TX(1045), TX(13)}; invoke(t24003, NM(1064), SITE(15673), t24004, uint32_t(2)); }); }), ({ const Value t24005 = S37_16177; ({ const Value t24006[] = {TX(1276), TX(13)}; invoke(t24005, NM(1064), SITE(15674), t24006, uint32_t(2)); }); })});
(void)({ const Value t24007 = S37_16177; ({ const Value t24008[] = {TX(1548), Value((-24.0)), element(l_16178, 0.0)}; invoke(t24007, NM(1048), SITE(15675), t24008, uint32_t(3)); }); });
{ double r_16180 = 0.0;
for (; (r_16180 < 5.0); (r_16180 = (r_16180 + 1.0))) {
{
Value at15_16181 = ({ Value t24012 = get(S37_16177, NM(7), SITE(15676)); add(t24012, ({ const Value t24010 = S37_16177; ({ const Value t24011[] = {Value((-2.5)), Value(2.5)}; invoke(t24010, NM(146), SITE(15677), t24011, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t24013 = S37_16177; ({ Arr* t24014 = array(1); spread(t24014, ({ const Value t24015 = l_16178; ({ const Value t24016[] = {Value(function(w1541, "", 2, {at15_16181, S37_16177}, 2))}; invoke(t24015, NM(16), SITE(15678), t24016, uint32_t(1)); }); })); const Value t24014r = invoke(t24013, NM(300), SITE(15679), t24014->a, uint32_t(t24014->n)); keep(t24014); t24014r; }); })});
if (truthy(({ const Value t24017 = S37_16177; ({ const Value t24018[] = {Value(0.5)}; invoke(t24017, NM(254), SITE(15680), t24018, uint32_t(1)); }); }))) {
(void)({ const Value t24019 = S37_16177; ({ const Value t24020[] = {TX(1290), Value((-21.0)), element(l_16178, Jmod(r_16180, 3.0))}; invoke(t24019, NM(1048), SITE(15681), t24020, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t24021 = S37_16177; ({ const Value t24022[] = {({ const Value t24023 = element(l_16178, Jmod(r_16180, 3.0)); ({ const Value t24024[] = {TX(1282), Value(1.4)}; invoke(t24023, NM(1066), SITE(15682), t24024, uint32_t(2)); }); }), ({ const Value t24025 = element(l_16178, Jmod((r_16180 + 1.0), 3.0)); ({ const Value t24026[] = {TX(1056), Value(1.4)}; invoke(t24025, NM(1066), SITE(15683), t24026, uint32_t(2)); }); })}; invoke(t24021, NM(300), SITE(15684), t24022, uint32_t(2)); }); })});
}
} }
Value m3_16179 = ({ const Value t24027 = S37_16177; ({ const Value t24028[] = {TX(1219), TX(13)}; invoke(t24027, NM(1064), SITE(15685), t24028, uint32_t(2)); }); });
(void)({ const Value t24029 = TX(1291); set(m3_16179, NM(144), t24029, SITE(15686)); t24029; });
(void)({ const Value t24030 = m3_16179; ({ const Value t24031[] = {TX(1384), Value((-24.0))}; invoke(t24030, NM(1108), SITE(15687), t24031, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24032 = m3_16179; ({ const Value t24033[] = {Value((num(get(S37_16177, NM(7), SITE(15688))) - 4.0)), get(S37_16177, NM(139), SITE(15689))}; invoke(t24032, NM(1062), SITE(15690), t24033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24034 = m3_16179; ({ const Value t24035[] = {TX(1291), Value(1.6)}; invoke(t24034, NM(1066), SITE(15691), t24035, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24036 = S37_16177; ({ Arr* t24037 = array(2); t24037->push(({ const Value t24038 = m3_16179; ({ const Value t24039[] = {Value((-1.0))}; invoke(t24038, NM(581), SITE(15692), t24039, uint32_t(1)); }); })); spread(t24037, ({ const Value t24040 = l_16178; ({ const Value t24041[] = {Value(function(w1542, "", 1, {}, 2))}; invoke(t24040, NM(16), SITE(15693), t24041, uint32_t(1)); }); })); const Value t24037r = invoke(t24036, NM(300), SITE(15694), t24037->a, uint32_t(t24037->n)); keep(t24037); t24037r; }); })});
co_return undefined;
}
Value w1540(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1540(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43170
static Sleeper g1562(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16244 = c[0]; 
Value a2_16245 = ({ const Value t24449 = S37_16244; ({ const Value t24450[] = {({ const Value t24451 = S37_16244; ({ const Value t24452[] = {TX(996), TX(40)}; invoke(t24451, NM(1063), SITE(15971), t24452, uint32_t(2)); }); }), TX(13)}; invoke(t24449, NM(1064), SITE(15972), t24450, uint32_t(2)); }); }); Value b_16246 = ({ const Value t24453 = S37_16244; ({ const Value t24454[] = {TX(1132), get(S37_16244, NM(7), SITE(15973)), get(S37_16244, NM(139), SITE(15974)), made(SHAPE(245), {Value(1.1)})}; invoke(t24453, NM(684), SITE(15975), t24454, uint32_t(4)); }); });
(void)({ const bool t24455 = true; set(b_16246, NM(1093), Value(t24455), SITE(15976)); t24455; });
(void)({ const double t24456 = 0.8; set(a2_16245, NM(166), Value(t24456), SITE(15977)); t24456; });
(void)(co_await Each{({ const Value t24457 = a2_16245; ({ const Value t24458[] = {Value((num(get(S37_16244, NM(7), SITE(15978))) - 0.8)), get(S37_16244, NM(139), SITE(15979))}; invoke(t24457, NM(1062), SITE(15980), t24458, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24459 = a2_16245; ({ const Value t24460[] = {TX(212), Value(2.0)}; invoke(t24459, NM(1066), SITE(15981), t24460, uint32_t(2)); }); })});
(void)({ const bool t24461 = false; set(b_16246, NM(1093), Value(t24461), SITE(15982)); t24461; });
(void)({ const Value t24462 = S37_16244; ({ const Value t24463[] = {TX(1315), Value((-20.0)), b_16246}; invoke(t24462, NM(1048), SITE(15983), t24463, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24464 = a2_16245; ({ const Value t24465[] = {TX(678), Value(3.0)}; invoke(t24464, NM(1066), SITE(15984), t24465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24466 = a2_16245; ({ const Value t24467[] = {get(S37_16244, NM(7), SITE(15985)), get(S37_16244, NM(139), SITE(15986))}; invoke(t24466, NM(1062), SITE(15987), t24467, uint32_t(2)); }); })});
(void)({ const double t24469 = ({ const double t24468 = 1.0; set(a2_16245, NM(94), Value(t24468), SITE(15988)); t24468; }); set(a2_16245, NM(101), Value(t24469), SITE(15989)); t24469; });
(void)(co_await Each{({ const Value t24470 = a2_16245; ({ const Value t24471[] = {TX(955), ({ const Value t24472 = S37_16244; ({ const Value t24473[] = {Value(16.0), Value(28.0)}; invoke(t24472, NM(146), SITE(15990), t24473, uint32_t(2)); }); }), made(SHAPE(306), {Value(1.0)})}; invoke(t24470, NM(1066), SITE(15991), t24471, uint32_t(3)); }); })});
(void)({ const Value t24474 = a2_16245; ({ const Value t24475[] = {TX(1537), Value((-20.0))}; invoke(t24474, NM(1108), SITE(15992), t24475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24476 = a2_16245; ({ const Value t24477[] = {TX(955), Value(8.0)}; invoke(t24476, NM(1066), SITE(15993), t24477, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24478 = a2_16245; ({ const Value t24479[] = {TX(1031), Value(1.4)}; invoke(t24478, NM(1066), SITE(15994), t24479, uint32_t(2)); }); })});
(void)({ const bool t24480 = true; set(b_16246, NM(1070), Value(t24480), SITE(15995)); t24480; });
(void)(co_await Each{({ const Value t24481 = a2_16245; ({ const Value t24482[] = {Value((-1.0))}; invoke(t24481, NM(581), SITE(15996), t24482, uint32_t(1)); }); })});
co_return undefined;
}
Value w1562(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1562(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bring 43810
static Sleeper g1630(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16456 = c[0]; Value a2_16457 = c[1]; Value x_16458 = c[2]; 
Value b_16459 = ({ const Value t25824 = S37_16456; ({ const Value t25825[] = {TX(1613), get(a2_16457, NM(7), SITE(16847)), Value((num(get(S37_16456, NM(139), SITE(16848))) - 0.05)), made(SHAPE(318), {Value(true)})}; invoke(t25824, NM(684), SITE(16849), t25825, uint32_t(4)); }); }); Value q2_16460 = ({ const Value t25826[] = {S37_16456, a2_16457, b_16459}; call(G.wheel2_1499, undefined, t25826, uint32_t(3)); });
(void)({ const double t25827 = 1.0; set(a2_16457, NM(673), Value(t25827), SITE(16850)); t25827; });
(void)({ const Value t25828 = TX(1252); set(a2_16457, NM(144), t25828, SITE(16851)); t25828; });
(void)(co_await Each{({ const Value t25829 = a2_16457; ({ const Value t25830[] = {add(x_16458, Value((less(x_16458, get(a2_16457, NM(7), SITE(16852)), 0) ? 0.5 : (-0.5)))), get(S37_16456, NM(139), SITE(16853)), made(SHAPE(234), {Value(true), Value(0.95)})}; invoke(t25829, NM(1062), SITE(16854), t25830, uint32_t(3)); }); })});
(void)({ const bool t25831 = false; set(q2_16460, NM(132), Value(t25831), SITE(16855)); t25831; });
(void)({ const double t25832 = 0.0; set(b_16459, NM(1112), Value(t25832), SITE(16856)); t25832; });
(void)({ const double t25833 = 0.0; set(a2_16457, NM(673), Value(t25833), SITE(16857)); t25833; });
(void)({ const Value t25834 = TX(70); set(a2_16457, NM(144), t25834, SITE(16858)); t25834; });
co_return b_16459;
}
Value w1630(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1630(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45313
static Sleeper g1677(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_16636 = c.fn->held_()[0]; const Value a2_16633 = c.fn->held_()[1]; const Value b_16634 = c.fn->held_()[2];  
while (!truthy(get(g_16636, NM(1070), SITE(17538)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t26867 = (num(({ Value t26866 = get(a2_16633, NM(7), SITE(17539)); add(t26866, get(b_16634, NM(7), SITE(17540))); })) / 2.0); set(g_16636, NM(7), Value(t26867), SITE(17541)); t26867; });
(void)({ const bool t26868 = false; set(g_16636, NM(1093), Value(t26868), SITE(17542)); t26868; });
}
}
co_return undefined;
}
Value w1677(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1677(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// hit3 45715
Value f1737(Value X_16825, Value Z6_16826, Value L3_16813, Value a2_16814, Value sit2_16817, Value w_16818, Value d_16819) { Globals& G = *now_; 
Value h4_16827 = ({ const Value t27561[] = {L3_16813, a2_16814, X_16825, Z6_16826, made(SHAPE(326), {Value(true)})}; call(G.touch_6646, undefined, t27561, uint32_t(5)); });
return (truthy(h4_16827) ? (truthy(({ const Value t27562 = sit2_16817; !truthy(t27562) ? t27562 : Value((equal(get(h4_16827, NM(65), SITE(18018)), TX(1660)) || equal(get(h4_16827, NM(65), SITE(18019)), TX(985)))); })) ? null : h4_16827) : (truthy(({ const Value t27563[] = {L3_16813, X_16825, Z6_16826, Value((num(w_16818) * 0.8)), Value((num(d_16819) * 0.5))}; call(G.deepIn_1526, undefined, t27563, uint32_t(5)); })) ? made(SHAPE(54), {TX(1666)}) : null));
}
// top3 51366
double f1835(Value X_18147, double G17_18130, double zz_18128, Value H6_18109, Value z_18112, Value eye4_18131, Value land2_18125) { Globals& G = *now_; 
double u_18148 = (num(X_18147) / G17_18130); double i_18149 = std::floor(u_18148); double t_18150 = (u_18148 - i_18149); double k2_18151 = ((t_18150 * t_18150) * (3.0 - (2.0 * t_18150)));
return ({ Value t30165 = ({ Value t30162 = add(add(({ const Value t30160[] = {f1834(i_18149, z_18112, H6_18109, land2_18125, G17_18130, zz_18128), f1834((i_18149 + 1.0), z_18112, H6_18109, land2_18125, G17_18130, zz_18128), Value(k2_18151)}; call(G.mix3_257, undefined, t30160, uint32_t(3)); }), Value(34.0)), Value((zz_18128 * 0.008))); add(t30162, Value(((6.0 + (zz_18128 * 0.0012)) * num(({ const Value t30161[] = {get(H6_18109, NM(137), SITE(19778)), Value(3450.0), Value((num(X_18147) / 900.0)), z_18112}; call(G.noise_261, undefined, t30161, uint32_t(4)); }))))); }); Jmin(num(t30165), ({ double t30164 = ((num(eye4_18131) - 5.0) - (zz_18128 * 0.0035)); (t30164 + (400.0 * num(({ const Value t30163[] = {Value(zz_18128), Value(1100.0), Value(2600.0)}; call(G.ease_259, undefined, t30163, uint32_t(3)); })))); })); });
}
// band7 55452
Value f1887(Value Yb_18460, Value thick_18461, Value paint4_18462, Value c2_18420, Value pts3_18429, Value m3_18431) { 
(void)({ const Value t31095 = c2_18420; invoke(t31095, NM(180), SITE(20255), nullptr, uint32_t(0)); });
(void)({ const Value t31096 = pts3_18429; ({ const Value t31097[] = {Value(function(w1888, "", 2, {c2_18420, Yb_18460}, 2))}; invoke(t31096, NM(21), SITE(20256), t31097, uint32_t(1)); }); });
{ Value i_18465 = lengthOf(pts3_18429, SITE(20257));
for (; truthy(({ const double t31099 = num(i_18465); i_18465 = Value((t31099 - 1.0)); t31099; })); ) {
(void)({ const Value t31100 = c2_18420; ({ const Value t31101[] = {element(element(pts3_18429, i_18465), 0.0), ({ Value t31104 = ({ const Value t31102[] = {element(pts3_18429, i_18465)}; call(Yb_18460, undefined, t31102, uint32_t(1)); }); add(t31104, Value((num(({ const Value t31103[] = {element(element(pts3_18429, i_18465), 3.0)}; call(thick_18461, undefined, t31103, uint32_t(1)); })) * num(m3_18431)))); })}; invoke(t31100, NM(186), SITE(20258), t31101, uint32_t(2)); }); });
} }
(void)({ const Value t31105 = c2_18420; invoke(t31105, NM(185), SITE(20259), nullptr, uint32_t(0)); });
(void)({ const Value t31106 = paint4_18462; set(c2_18420, NM(27), t31106, SITE(20260)); t31106; });
(void)({ const Value t31107 = c2_18420; invoke(t31107, NM(182), SITE(20261), nullptr, uint32_t(0)); });
return undefined;
}
// some2 56388
Value f1978(Value f3_19128, bool uniform_19048, Value Q6_19039, Value M7_19040) { 
return (uniform_19048 ? ({ const Value t32048[] = {element(Q6_19039, 0.0)}; call(f3_19128, undefined, t32048, uint32_t(1)); }) : ({ const Value t32049 = Q6_19039; ({ const Value t32050[] = {Value(function(w1979, "", 2, {M7_19040, f3_19128}, 2))}; invoke(t32049, NM(56), SITE(20894), t32050, uint32_t(1)); }); }));
}
// function 56402
Value w1993(const Call& c) { (void)c;   Box* l_19145 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19146 = c[0]; 
return Value(({ Value t32066 = get(q2_19146, NM(146), SITE(20907)); less(t32066, add(l_19145->v, Value(0.55)), 1); }));
}
// function 56410
Value w1999(const Call& c) { (void)c;   const Value c2_19027 = c.fn->held_()[0]; const Value PX_19028 = c.fn->held_()[1]; const Value X02_19041 = c.fn->held_()[2]; const Value dX_19043 = c.fn->held_()[3]; Box* mid5_19067 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_19039 = c.fn->held_()[5]; const Value a2_19152 = c.fn->held_()[6]; const Value PY_19029 = c.fn->held_()[7]; const Value H6_19045 = c.fn->held_()[8];  Value i_19157 = c[0]; Value n3_19158 = c[1]; 
return ({ const Value t32094 = c2_19027; const Value t32095 = element(t32094, (truthy(n3_19158) ? TX(116) : TX(117))); ({ const Value t32096[] = {({ const Value t32097[] = {add(X02_19041, Value((num(i_19157) * num(dX_19043)))), Value(({ double t32098 = f2000(element(Q6_19039, i_19157)); (t32098 + (num(a2_19152) * f1997(i_19157, Q6_19039))); }))}; call(PX_19028, undefined, t32097, uint32_t(2)); }), ({ const Value t32099[] = {({ const Value t32100[] = {add(X02_19041, Value((num(i_19157) * num(dX_19043))))}; call(H6_19045, undefined, t32100, uint32_t(1)); }), Value(({ double t32101 = f2000(element(Q6_19039, i_19157)); (t32101 + (num(a2_19152) * f1997(i_19157, Q6_19039))); }))}; call(PY_19029, undefined, t32099, uint32_t(2)); })}; call(t32095, t32094, t32096, uint32_t(2)); }); });
}
// function 56449
Value w2014(const Call& c) { (void)c;   const Value Q6_19039 = c.fn->held_()[0];  Value i_19195 = c[0]; 
return Value(f2012(element(Q6_19039, i_19195)));
}
// drawRoad 58308
Value f2082(Value c2_19900_p, Value box10_19901, Value world_19902, Value st4_19903) { Globals& G = *now_; Box* c2_19900 = box(c2_19900_p); Box* rests_19904 = box();
Box* w_19905 = box();
Box* mo_19907 = box();
Box* own9_19908 = box();
Box* vel_19909 = box();
Box* v_19910 = box();
Box* dz_19913 = box();
Box* RG_19914 = box();
Box* time_19915 = box();
Box* gone__19916 = box();
Box* turn6_19917 = box();
Box* land2_19918 = box();
Box* len2_19919 = box();
Box* k_19920 = box();
Box* f3_19921 = box();
Box* s2_19923 = box();
Box* bored_19925 = box();
Box* here3_19928 = box();
Box* eye4_19929 = box();
Box* H0_19930 = box();
Box* carX_19931 = box();
Box* yh_19933 = box();
Box* bot_19934 = box();
Box* right_19935 = box();
Box* PX_19936 = box();
Box* PY_19937 = box();
Box* view10_19938 = box();
Box* sky2_19939 = box();
Box* sunEl_19940 = box();
Box* sunD_19941 = box();
Box* sunX_19942 = box();
Box* facing_19944 = box();
Box* doy_19946 = box();
Box* autumn2_19947 = box();
Box* bare6_19948 = box();
Box* snow2_19949 = box();
Box* white2_19951 = box();
Box* ra_19952 = box();
Box* rb_19953 = box();
Box* rt_19954 = box();
Box* here__19955 = box();
Box* L3_19957 = box();
Box* WX_19958 = box();
Box* SUN2_19959 = box();
Box* SOFT9_19960 = box();
Box* CASTS_19961 = box();
Box* ROW6_19962 = box();
Box* onGround_19963 = box();
Box* bore2_19964 = box();
Box* need3_19965 = box();
Box* lampK_19967 = box();
Box* highK_19968 = box();
Box* stopK_19969 = box();
Box* lamps3_19970 = box();
Box* glare2_19974 = box();
Box* hour_19975 = box();
Box* thick_19976 = box();
Box* win3_19979 = box();
Box* now4_19982 = box();
Box* LEAFS2_19985 = box();
Box* GOLDS_19986 = box();
Box* snowy7_19989 = box();
Box* frost_19990 = box();
Box* dry6_19991 = box();
Box* ground5_19993 = box();
Box* rock3_19994 = box();
Box* pale2_19995 = box();
Box* line9_19996 = box();
Box* airy2_19998 = box();
Box* tone3_20000 = box();
Box* smear_20001 = box();
Box* SP_20002 = box();
Box* dew_20003 = box();
Box* big3_20004 = box();
Box* note2_20005 = box();
Box* kit__20007 = box();
Box* keep4_20011 = box();
Box* water5_20016 = box();
Box* inTunnel_20017 = box();
Box* seaNow_20025 = box();
Box* FARS2_20030 = box();
Box* motor_20031 = box();
Box* X02_20035 = box();
Box* X12_20036 = box();
Box* near13_20044 = box();
Box* tunnels_20046 = box();
Box* stations_20047 = box();
Box* stop2_20048 = box();
Box* blocked_20050 = box();
Box* clearOf_20051 = box();
Box* Y_20060 = box();
Box* B13_20061 = box();
Box* hot3_20138 = box();
Box* T5_20148 = box();
Box* out10_20149 = box();
Box* zMe_20150 = box();
Box* me_20151 = box();
Box* carY_20162 = box();
Box* myX_20163 = box();
Box* pitch_20164 = box();
Box* mine5_20167 = box();
Box* across3_20076 = box();
Box* lives_20107 = box();
Box* looks_20110 = box();
Box* folk3_20111 = box();
Box* stroll2_20112 = box();
Box* animal_20113 = box();
Box* herd_20115 = box();
Box* dust2_20116 = box();
Box* blinkOn_20117 = box();
Box* along3_20118 = box();
Box* board10_20142 = box();
Box* ride6_20155 = box();
Box* veh_20157 = box();
Box* headlamp_20159 = box();
across3_20076->v = Value(function(w2129, "across3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
Value forest_20083 = Value(function(w2142, "forest", 6, {world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(Y_20060), 0), Value(reinterpret_cast<uint64_t>(B13_20061), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SP_20002), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
Value fronts14_20094 = Value(function(w2176, "fronts14", 0, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), world_19902, Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
Value trees3_20096 = Value(function(w2181, "trees3", 2, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902, Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), st4_19903, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(GOLDS_19986), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(SUN2_19959), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(CASTS_19961), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(sunD_19941), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ROW6_19962), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
Value rested_20105 = Value(function(w2229, "rested", 3, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0)}, 0));
lives_20107->v = Value(function(w2234, "lives", 1, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), st4_19903, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
looks_20110->v = Value(function(w2243, "looks", 1, {world_19902, Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 0));
folk3_20111->v = Value(function(w2245, "folk3", 3, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
stroll2_20112->v = Value(function(w2247, "stroll2", 6, {Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
animal_20113->v = Value(function(w2248, "animal", 4, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
herd_20115->v = Value(function(w2252, "herd", 2, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
dust2_20116->v = Value(function(w2254, "dust2", 8, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903}, 0));
blinkOn_20117->v = Value(function(w2255, "blinkOn", 1, {Value(reinterpret_cast<uint64_t>(time_19915), 0)}, 0));
along3_20118->v = Value(function(w2256, "along3", 3, {}, 0));
Value rail3_20134 = Value(function(w2286, "rail3", 6, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 0));
Value posts3_20140 = Value(function(w2305, "posts3", 1, {Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), world_19902, Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(stop2_20048), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(hot3_20138), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0)}, 0));
board10_20142->v = Value(function(w2309, "board10", 7, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 0));
Value laneTxt_20143 = Value(function(w2310, "laneTxt", 6, {Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 0));
Value sign4_20144 = Value(function(w2311, "sign4", 2, {world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(board10_20142), 0), st4_19903, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
ride6_20155->v = Value(function(w2324, "ride6", 2, {world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 0));
veh_20157->v = Value(function(w2326, "veh", 4, {Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), world_19902, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 0));
headlamp_20159->v = Value(function(w2339, "headlamp", 8, {world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0)}, 0));
Value self2_20168 = Value(function(w2341, "self2", 0, {Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(zMe_20150), 0), world_19902, Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(stopK_19969), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(bored_19925), 0), st4_19903, Value(reinterpret_cast<uint64_t>(T5_20148), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(pitch_20164), 0), Value(reinterpret_cast<uint64_t>(mine5_20167), 0), Value(reinterpret_cast<uint64_t>(out10_20149), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0)}, 0));
const Value t33378 = box10_19901; needObject(t33378); w_19905->v = get(t33378, NM(4), SITE(21531)); Value h4_19906 = get(t33378, NM(203), SITE(21532)); mo_19907->v = (truthy(({ Value t33380; t33380 = ({ const Value t33381 = get(st4_19903, NM(1376), SITE(21534)); if (t33381.none()) goto L33379; get(t33381, NM(132), SITE(21535)); }); L33379: t33380; })) ? get(st4_19903, NM(1376), SITE(21533)) : null); own9_19908->v = get(st4_19903, NM(78), SITE(21536)); vel_19909->v = ({ const Value t33382 = get(st4_19903, NM(188), SITE(21537)); truthy(t33382) ? t33382 : Value(0.0); }); v_19910->v = Value(std::fabs(num(vel_19909->v))); Value off3_19911 = ({ const Value t33383 = get(st4_19903, NM(706), SITE(21538)); truthy(t33383) ? t33383 : Value(0.0); }); Value nearer_19912 = ({ const Value t33384 = get(st4_19903, NM(218), SITE(21539)); truthy(t33384) ? t33384 : Value(0.0); }); dz_19913->v = Value((num(add(off3_19911, (truthy(mo_19907->v) ? get(mo_19907->v, NM(653), SITE(21540)) : Value(0.0)))) - num(nearer_19912))); RG_19914->v = get(get(world_19902, NM(79), SITE(21541)), NM(419), SITE(21542)); time_19915->v = ({ const Value t33385 = get(st4_19903, NM(154), SITE(21543)); truthy(t33385) ? t33385 : Value(0.0); }); gone__19916->v = ({ const Value t33388 = ({ const Value t33387 = world_19902; Value t33386 = get(t33387, NM(1070), SITE(21544)); if (!truthy(t33386)) { t33386 = construct(G.Gone_399, nullptr, uint32_t(0)); set(t33387, NM(1070), t33386, SITE(21545)); } t33386; }); ({ const Value t33389[] = {({ const Value t33390 = get(st4_19903, NM(154), SITE(21546)); truthy(t33390) ? t33390 : Value(0.0); })}; invoke(t33388, NM(534), SITE(21547), t33389, uint32_t(1)); }); }); turn6_19917->v = Value(function(w2363, "turn6", 2, {Value(reinterpret_cast<uint64_t>(gone__19916), 0)}, 2)); land2_19918->v = ({ const Value t33391 = global(NM(51), SITE(21548)); ({ const Value t33392[] = {({ const Value t33393[] = {world_19902}; call(G.landOf_2008, undefined, t33393, uint32_t(1)); }), made(SHAPE(376), {({ const Value t33394 = get(st4_19903, NM(154), SITE(21549)); truthy(t33394) ? t33394 : Value(0.0); })})}; invoke(t33391, NM(454), SITE(21550), t33392, uint32_t(2)); }); }); len2_19919->v = ({ const Value t33395 = get(st4_19903, NM(59), SITE(21551)); truthy(t33395) ? t33395 : Value(4.5); }); k_19920->v = Value(({ Value t33401 = ({ const Value t33399 = get(st4_19903, NM(176), SITE(21552)); truthy(t33399) ? t33399 : Value(({ Value t33397 = ({ const Value t33396[] = {Value((num(w_19905->v) / 29.7)), Value(11.0), Value(17.0)}; call(G.clamp4_256, undefined, t33396, uint32_t(3)); }); double t33398 = (num(h4_19906) / 11.5); Jmin(Jmin(num(t33397), t33398), ((num(w_19905->v) * 0.5) / num(len2_19919->v))); })); }); (num(t33401) * num(({ const Value t33400 = get(st4_19903, NM(1377), SITE(21553)); truthy(t33400) ? t33400 : Value(1.0); }))); })); f3_19921->v = Value((num(k_19920->v) * num(G.D5_1964))); double aim2_19922 = (num(({ Value t33402 = G.D5_1964; add(t33402, (truthy(mo_19907->v) ? get(mo_19907->v, NM(653), SITE(21554)) : Value(0.0))); })) - num(nearer_19912)); s2_19923->v = ({ double t33409 = ({ double t33407 = (num(own9_19908->v) - num((truthy(mo_19907->v) ? ({ Value t33405 = ({ const Value t33403 = mo_19907->v; ({ const Value t33404[] = {w_19905->v, Value((num(f3_19921->v) / aim2_19922))}; invoke(t33403, NM(1378), SITE(21555), t33404, uint32_t(2)); }); }); add(t33405, Value((num(get(mo_19907->v, NM(267), SITE(21556))) / num(k_19920->v)))); }) : Value(0.0)))); (t33407 + ((((0.5 - num(({ const Value t33406 = get(st4_19903, NM(54), SITE(21557)); truthy(t33406) ? t33406 : Value(0.34); }))) * num(w_19905->v)) * aim2_19922) / num(f3_19921->v))); }); add(Value(t33409), ({ const Value t33408 = get(st4_19903, NM(122), SITE(21558)); truthy(t33408) ? t33408 : Value(0.0); })); });
Value place9_19924 = ({ const Value t33410 = world_19902; ({ const Value t33411[] = {own9_19908->v, get(st4_19903, NM(153), SITE(21559))}; invoke(t33410, NM(54), SITE(21560), t33411, uint32_t(2)); }); }); bored_19925->v = get(place9_19924, NM(482), SITE(21561)); Value beside6_19926 = ({ const Value t33413 = bored_19925->v; !truthy(t33413) ? t33413 : (({ double t33412 = (num(own9_19908->v) - num(get(bored_19925->v, NM(78), SITE(21564)))); (t33412 < (num(get(bored_19925->v, NM(76), SITE(21565))) - num(own9_19908->v))); }) ? Value((num(get(bored_19925->v, NM(78), SITE(21562))) - 1.0)) : add(get(bored_19925->v, NM(76), SITE(21563)), Value(1.0))); }); Value deep4_19927 = ({ const Value t33417 = ({ const Value t33415 = bored_19925->v; !truthy(t33415) ? t33415 : Value((({ Value t33414 = get(st4_19903, NM(78), SITE(21566)); (num(t33414) - num(get(bored_19925->v, NM(78), SITE(21567)))); }) > 40.0)); }); !truthy(t33417) ? t33417 : Value((({ Value t33416 = get(bored_19925->v, NM(76), SITE(21568)); (num(t33416) - num(get(st4_19903, NM(78), SITE(21569)))); }) > 50.0)); }); here3_19928->v = (truthy(({ const Value t33423 = ({ const Value t33422 = ({ const Value t33421 = bored_19925->v; !truthy(t33421) ? t33421 : Value(!truthy(deep4_19927)); }); !truthy(t33422) ? t33422 : Value(!truthy(get(st4_19903, NM(1379), SITE(21572)))); }); !truthy(t33423) ? t33423 : Value(!truthy(get(bored_19925->v, NM(77), SITE(21573)))); })) ? ({ const Value t33418[] = {place9_19924, ({ const Value t33419 = world_19902; ({ const Value t33420[] = {beside6_19926, get(st4_19903, NM(153), SITE(21570))}; invoke(t33419, NM(54), SITE(21571), t33420, uint32_t(2)); }); })}; call(G.airOf_2029, undefined, t33418, uint32_t(2)); }) : place9_19924); eye4_19929->v = ({ const Value t33427 = ({ Value t33425; t33425 = ({ const Value t33426 = get(get(world_19902, NM(79), SITE(21574)), NM(1380), SITE(21575)); if (t33426.none()) goto L33424; get(t33426, NM(954), SITE(21576)); }); L33424: t33425; }); truthy(t33427) ? t33427 : get(G.CAM_1961, NM(954), SITE(21577)); }); H0_19930->v = ({ Value t33428 = add(get(here3_19928->v, NM(42), SITE(21578)), eye4_19929->v); add(t33428, Value((truthy(mo_19907->v) ? (num(get(mo_19907->v, NM(268), SITE(21579))) / num(k_19920->v)) : 0.0))); }); carX_19931->v = ({ Value t33431 = ({ Value t33429 = get(box10_19901, NM(7), SITE(21580)); add(t33429, Value((num(w_19905->v) / 2.0))); }); add(t33431, ({ const Value t33430 = get(st4_19903, NM(896), SITE(21581)); truthy(t33430) ? t33430 : Value(0.0); })); }); Value roadY_19932 = ({ Value t33437 = get(box10_19901, NM(8), SITE(21582)); add(t33437, Value((num(h4_19906) * num(({ const Value t33436 = ({ const Value t33435 = get(st4_19903, NM(479), SITE(21583)); truthy(t33435) ? t33435 : ({ Value t33433; t33433 = ({ const Value t33434 = get(get(world_19902, NM(79), SITE(21584)), NM(1380), SITE(21585)); if (t33434.none()) goto L33432; get(t33434, NM(479), SITE(21586)); }); L33432: t33433; }); }); truthy(t33436) ? t33436 : Value(0.8); }))))); }); yh_19933->v = Value((num(roadY_19932) - (num(k_19920->v) * num(eye4_19929->v)))); bot_19934->v = ({ Value t33439 = add(get(box10_19901, NM(8), SITE(21587)), h4_19906); add(t33439, ({ const Value t33438 = get(box10_19901, NM(665), SITE(21588)); truthy(t33438) ? t33438 : Value(0.0); })); }); right_19935->v = add(get(box10_19901, NM(7), SITE(21589)), w_19905->v);
PX_19936->v = Value(function(w2364, "PX", 2, {Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)); PY_19937->v = Value(function(w2365, "PY", 2, {Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0)}, 2)); view10_19938->v = ({ const Value t33442 = get(st4_19903, NM(348), SITE(21590)); !t33442.none() ? t33442 : Value((num(({ const Value t33440 = world_19902; ({ const Value t33441[] = {s2_19923->v}; invoke(t33440, NM(438), SITE(21591), t33441, uint32_t(1)); }); })) - (M_PI / 2.0))); }); sky2_19939->v = ({ const Value t33444 = (({ Value t33443 = get(st4_19903, NM(348), SITE(21592)); equal(t33443, ({ 0.0; undefined; })); }) ? G.swing_1947 : G.real_1948); ({ const Value t33445[] = {({ const Value t33446 = world_19902; ({ const Value t33447[] = {get(st4_19903, NM(153), SITE(21593))}; invoke(t33446, NM(347), SITE(21594), t33447, uint32_t(1)); }); }), view10_19938->v}; call(t33444, undefined, t33445, uint32_t(2)); }); }); sunEl_19940->v = Value(({ Value t33448 = get(get(sky2_19939->v, NM(292), SITE(21595)), NM(350), SITE(21596)); (num(t33448) / G.RAD7_1960); }));
sunD_19941->v = ({ const Value t33449 = Value(function(w2366, "", 1, {}, 2)); ({ const Value t33450[] = {Value((num(get(get(sky2_19939->v, NM(292), SITE(21597)), NM(353), SITE(21598))) - num(view10_19938->v)))}; call(t33449, undefined, t33450, uint32_t(1)); }); }); sunX_19942->v = ({ Value t33453 = ({ Value t33451 = get(box10_19901, NM(7), SITE(21599)); add(t33451, Value((num(w_19905->v) / 2.0))); }); add(t33453, Value((num(f3_19921->v) * num((truthy(get(st4_19903, NM(15), SITE(21600))) ? sunD_19941->v : Value(std::tan(num(({ const Value t33452[] = {sunD_19941->v, Value((-1.35)), Value(1.35)}; call(G.clamp4_256, undefined, t33452, uint32_t(3)); }))))))))); }); facing_19944->v = Value((1.0 - num(({ const Value t33454[] = {Value(std::fabs(num(sunD_19941->v))), Value(0.9), Value(1.35)}; call(G.ease_259, undefined, t33454, uint32_t(3)); }))));
doy_19946->v = Value(Jmod(num(({ Value t33455 = get(world_19902, NM(377), SITE(21601)); add(t33455, Value((num(get(st4_19903, NM(153), SITE(21602))) / 24.0))); })), 365.0)); autumn2_19947->v = Value((truthy(get(get(world_19902, NM(79), SITE(21603)), NM(1381), SITE(21604))) ? 0.0 : ({ Value t33458 = ({ const Value t33456[] = {doy_19946->v, Value(262.0), Value(290.0)}; call(G.ease_259, undefined, t33456, uint32_t(3)); }); (num(t33458) * (1.0 - num(({ const Value t33457[] = {doy_19946->v, Value(318.0), Value(335.0)}; call(G.ease_259, undefined, t33457, uint32_t(3)); })))); }))); bare6_19948->v = Value((truthy(get(get(world_19902, NM(79), SITE(21605)), NM(1381), SITE(21606))) ? 0.0 : ({ Value t33461 = ({ const Value t33459[] = {doy_19946->v, Value(318.0), Value(338.0)}; call(G.ease_259, undefined, t33459, uint32_t(3)); }); Jmax(num(t33461), (1.0 - num(({ const Value t33460[] = {doy_19946->v, Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t33460, uint32_t(3)); })))); })));
snow2_19949->v = ({ const Value t33462[] = {get(world_19902, NM(79), SITE(21607)), doy_19946->v}; call(G.snowAt_810, undefined, t33462, uint32_t(2)); }); double cap4_19950 = Jmin(num(snow2_19949->v), num(({ const Value t33463 = get(get(world_19902, NM(79), SITE(21608)), NM(778), SITE(21609)); truthy(t33463) ? t33463 : Value(9000000000.0); }))); white2_19951->v = Value(({ double t33471 = ({ Value t33466 = ({ const Value t33464[] = {get(here3_19928->v, NM(42), SITE(21610)), Value((num(snow2_19949->v) - 160.0)), add(snow2_19949->v, Value(120.0))}; call(G.ease_259, undefined, t33464, uint32_t(3)); }); (num(t33466) * (1.0 - num(({ const Value t33465[] = {get(here3_19928->v, NM(135), SITE(21611)), Value(6.5), Value(12.0)}; call(G.ease_259, undefined, t33465, uint32_t(3)); })))); }); Jmax(t33471, num(({ const Value t33470 = get(here3_19928->v, NM(995), SITE(21612)); !t33470.none() ? t33470 : Value(({ Value t33469 = ({ const Value t33467[] = {get(here3_19928->v, NM(134), SITE(21613)), Value(0.03), Value(0.4)}; call(G.ease_259, undefined, t33467, uint32_t(3)); }); (num(t33469) * num(({ const Value t33468[] = {Value((1.6 - num(get(here3_19928->v, NM(135), SITE(21614))))), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t33468, uint32_t(3)); }))); })); }))); }));
const Value t33474 = listOf(({ const Value t33472 = world_19902; ({ const Value t33473[] = {s2_19923->v}; invoke(t33472, NM(427), SITE(21615), t33473, uint32_t(1)); }); })); ra_19952->v = element(t33474, 0.0); rb_19953->v = element(t33474, 1.0); rt_19954->v = element(t33474, 2.0); here__19955->v = (truthy(bored_19925->v) ? ({ const Value t33475 = world_19902; ({ const Value t33476[] = {beside6_19926, get(st4_19903, NM(153), SITE(21616))}; invoke(t33475, NM(54), SITE(21617), t33476, uint32_t(2)); }); }) : here3_19928->v);
L3_19957->v = ({ const Value t33477 = get(land2_19918->v, NM(287), SITE(21618)); ({ const Value t33478[] = {made(SHAPE(377), {get(st4_19903, NM(15), SITE(21619)), sunEl_19940->v, ({ const Value t33479 = Value(function(w2370, "", 1, {}, 2)); ({ const Value t33480[] = {Value((num(get(get(sky2_19939->v, NM(292), SITE(21620)), NM(353), SITE(21621))) - num(view10_19938->v)))}; call(t33479, undefined, t33480, uint32_t(1)); }); }), ({ const Value t33481[] = {sky2_19939->v}; call(G.halfOf2_1949, undefined, t33481, uint32_t(1)); }), Value((less(get(get(sky2_19939->v, NM(351), SITE(21626)), NM(350), SITE(21627)), Value(0.0), 1) ? ({ Value t33483 = get(get(sky2_19939->v, NM(351), SITE(21622)), NM(225), SITE(21623)); (num(t33483) * num(({ const Value t33482[] = {get(get(sky2_19939->v, NM(351), SITE(21624)), NM(350), SITE(21625)), Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t33482, uint32_t(3)); }))); }) : 0.0)), get(st4_19903, NM(153), SITE(21628)), get(world_19902, NM(137), SITE(21629)), Value(({ Value t33489 = get(here__19955->v, NM(207), SITE(21630)); (num(t33489) * (1.0 - (0.5 * num(({ const Value t33484[] = {({ Value t33486; t33486 = ({ const Value t33488 = get(({ const Value t33487[] = {world_19902}; call(G.heavenOf_1694, undefined, t33487, uint32_t(1)); }), NM(121), SITE(21631)); if (t33488.none()) goto L33485; get(t33488, NM(126), SITE(21632)); }); L33485: t33486; })}; call(G.openOf_1665, undefined, t33484, uint32_t(1)); }))))); })), get(here__19955->v, NM(393), SITE(21633)), get(here__19955->v, NM(134), SITE(21634)), get(here__19955->v, NM(210), SITE(21635)), get(here__19955->v, NM(520), SITE(21636)), get(here__19955->v, NM(205), SITE(21637)), get(here__19955->v, NM(206), SITE(21638)), get(here__19955->v, NM(330), SITE(21639)), ({ const Value t33490[] = {here__19955->v}; call(G.heavyOf_1754, undefined, t33490, uint32_t(1)); }), (({ Value t33493 = get(here__19955->v, NM(1291), SITE(21642)); equal(t33493, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : ({ const Value t33491[] = {Value(({ double t33492 = (num(get(here__19955->v, NM(1291), SITE(21640))) * 0.8); (t33492 + (num(get(here__19955->v, NM(1382), SITE(21641))) * 0.6)); }))}; call(G.clamp4_256, undefined, t33491, uint32_t(1)); })), get(here__19955->v, NM(1036), SITE(21643)), ({ const Value t33494[] = {world_19902, s2_19923->v, get(st4_19903, NM(153), SITE(21644)), Value((num(get(get(sky2_19939->v, NM(292), SITE(21645)), NM(353), SITE(21646))) - num(view10_19938->v))), sunEl_19940->v, here__19955->v}; call(G.spotOf_2006, undefined, t33494, uint32_t(6)); }), white2_19951->v, f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953), f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953), Value(((num(w_19905->v) / 2.0) / num(f3_19921->v))), Value(((num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(21647)))) / num(f3_19921->v))), (truthy(get(get(world_19902, NM(79), SITE(21653)), NM(465), SITE(21654))) ? ({ const Value t33495 = get(world_19902, NM(79), SITE(21648)); ({ const Value t33496[] = {ra_19952->v, rb_19953->v, rt_19954->v, s2_19923->v, world_19902, get(st4_19903, NM(153), SITE(21649))}; invoke(t33495, NM(465), SITE(21650), t33496, uint32_t(6)); }); }) : get(get(world_19902, NM(79), SITE(21651)), NM(242), SITE(21652)))})}; invoke(t33477, NM(197), SITE(21655), t33478, uint32_t(1)); }); }); WX_19958->v = f1862(world_19902, here3_19928->v, L3_19957->v, time_19915->v, s2_19923->v);
SUN2_19959->v = ({ Value t33498 = get(L3_19957->v, NM(586), SITE(21656)); f77(t33498, ({ const Value t33497[] = {Value(4.5), Value(7.5), get(L3_19957->v, NM(1363), SITE(21657))}; call(G.mix3_257, undefined, t33497, uint32_t(3)); })); }); SOFT9_19960->v = f72(here__19955->v, Value((truthy(get(get(world_19902, NM(79), SITE(21658)), NM(996), SITE(21659))) ? 1.0 : 0.0))); CASTS_19961->v = Value(array()); ROW6_19962->v = Value(object()); onGround_19963->v = Value(function(w2371, "onGround", 2, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902}, 2));
bore2_19964->v = ({ const Value t33501 = ({ const Value t33499 = world_19902; ({ const Value t33500[] = {Value((num(own9_19908->v) - 40.0)), add(own9_19908->v, Value(4.0)), TX(48)}; invoke(t33499, NM(75), SITE(21660), t33500, uint32_t(3)); }); }); ({ const Value t33502[] = {Value(function(w2372, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19908), 0)}, 2)), Value(0.0)}; invoke(t33501, NM(470), SITE(21661), t33502, uint32_t(2)); }); }); need3_19965->v = Value(({ Value t33507 = ({ const Value t33503[] = {get(here3_19928->v, NM(134), SITE(21662)), Value(0.2), Value(0.38)}; call(G.ease_259, undefined, t33503, uint32_t(3)); }); Value t33508 = ({ const Value t33504[] = {get(L3_19957->v, NM(1184), SITE(21663)), Value(0.22), Value(0.5)}; call(G.ease_259, undefined, t33504, uint32_t(3)); }); Jmax(Jmax(Jmax(num(t33507), num(t33508)), num(({ const Value t33505[] = {({ const Value t33506 = get(here3_19928->v, NM(210), SITE(21664)); truthy(t33506) ? t33506 : Value(0.0); }), Value(0.1), Value(0.3)}; call(G.ease_259, undefined, t33505, uint32_t(3)); }))), num(bore2_19964->v)); })); double auto3_19966 = Jmax(num(({ const Value t33509[] = {get(L3_19957->v, NM(378), SITE(21665)), Value(0.0), Value(5.0), Value(5.0), Value(1.6)}; call(G.lampAt_1932, undefined, t33509, uint32_t(5)); })), num(need3_19965->v)); lampK_19967->v = (truthy(({ const Value t33513 = get(st4_19903, NM(288), SITE(21670)); !truthy(t33513) ? t33513 : Value(({ Value t33512 = get(get(st4_19903, NM(288), SITE(21671)), NM(479), SITE(21672)); !equal(t33512, ({ 0.0; undefined; })); })); })) ? ({ const Value t33510[] = {get(get(st4_19903, NM(288), SITE(21666)), NM(479), SITE(21667))}; call(G.clamp4_256, undefined, t33510, uint32_t(1)); }) : Value((({ Value t33511 = get(st4_19903, NM(73), SITE(21669)); equal(t33511, ({ 0.0; undefined; })); }) ? auto3_19966 : num(get(st4_19903, NM(73), SITE(21668)))))); highK_19968->v = ({ const Value t33514[] = {({ const Value t33518 = ({ Value t33516; t33516 = ({ const Value t33517 = get(st4_19903, NM(288), SITE(21673)); if (t33517.none()) goto L33515; get(t33517, NM(455), SITE(21674)); }); L33515: t33516; }); truthy(t33518) ? t33518 : Value(0.0); })}; call(G.clamp4_256, undefined, t33514, uint32_t(1)); }); stopK_19969->v = ({ const Value t33519[] = {({ const Value t33523 = ({ Value t33521; t33521 = ({ const Value t33522 = get(st4_19903, NM(288), SITE(21675)); if (t33522.none()) goto L33520; get(t33522, NM(666), SITE(21676)); }); L33520: t33521; }); truthy(t33523) ? t33523 : Value(0.0); })}; call(G.clamp4_256, undefined, t33519, uint32_t(1)); }); lamps3_19970->v = Value((less(lampK_19967->v, Value(0.02), 1) || less(highK_19968->v, Value(0.02), 1))); Value dim__19971 = ({ const Value t33526 = ({ const Value t33524 = world_19902; ({ const Value t33525[] = {Value((num(own9_19908->v) - 40.0)), add(own9_19908->v, Value(4.0)), TX(48)}; invoke(t33524, NM(75), SITE(21677), t33525, uint32_t(3)); }); }); ({ const Value t33527[] = {Value(function(w2373, "", 2, {Value(reinterpret_cast<uint64_t>(own9_19908), 0)}, 2)), Value(0.0)}; invoke(t33526, NM(470), SITE(21678), t33527, uint32_t(2)); }); }); Value ground__19972 = ({ const Value t33528 = L3_19957->v; ({ const Value t33529[] = {listed({Value(110.0), Value(118.0), Value(76.0)})}; invoke(t33528, NM(297), SITE(21679), t33529, uint32_t(1)); }); }); double beam__19973 = ({ Value t33533 = get(L3_19957->v, NM(277), SITE(21680)); Jmax(num(t33533), (0.72 * (1.0 - num(({ const Value t33530[] = {Value((num(({ Value t33532 = ({ Value t33531 = element(ground__19972, 0.0); add(t33531, element(ground__19972, 1.0)); }); add(t33532, element(ground__19972, 2.0)); })) / 3.0)), Value(28.0), Value(64.0)}; call(G.ease_259, undefined, t33530, uint32_t(3)); }))))); }); glare2_19974->v = ({ const Value t33534[] = {Value(beam__19973), Value(Jmax(beam__19973, 0.4)), Value((num(bore2_19964->v) * num(dim__19971)))}; call(G.mix3_257, undefined, t33534, uint32_t(3)); }); hour_19975->v = Value(Jmod((Jmod(num(get(st4_19903, NM(153), SITE(21681))), 24.0) + 24.0), 24.0)); thick_19976->v = Value((1.0 - std::exp((((-3.912) / Jmax(40.0, num(get(here3_19928->v, NM(205), SITE(21682))))) * 55.0)))); win3_19979->v = get(L3_19957->v, NM(299), SITE(21683));
(void)({ const Value t33535 = hour_19975->v; set(L3_19957->v, NM(133), t33535, SITE(21684)); t33535; });
(void)({ const Value t33540 = ({ const Value t33536[] = {get(get(world_19902, NM(79), SITE(21685)), NM(50), SITE(21686)), doy_19946->v, sunEl_19940->v, here3_19928->v, ({ const Value t33537[] = {({ const Value t33538 = get(element(RG_19914->v, ra_19952->v), NM(449), SITE(21687)); truthy(t33538) ? t33538 : Value(0.0); }), ({ const Value t33539 = get(element(RG_19914->v, rb_19953->v), NM(449), SITE(21688)); truthy(t33539) ? t33539 : Value(0.0); }), rt_19954->v}; call(G.mix3_257, undefined, t33537, uint32_t(3)); })}; call(G.lushOf_826, undefined, t33536, uint32_t(5)); }); set(L3_19957->v, NM(1383), t33540, SITE(21689)); t33540; });

Value rill_19981 = ({ const Value t33545 = ({ Value t33542; t33542 = ({ const Value t33544 = ({ const Value t33543 = get(element(RG_19914->v, ra_19952->v), NM(448), SITE(21690)); truthy(t33543) ? t33543 : get(element(RG_19914->v, rb_19953->v), NM(448), SITE(21691)); }); if (t33544.none()) goto L33541; get(t33544, NM(449), SITE(21692)); }); L33541: t33542; }); truthy(t33545) ? t33545 : Value(0.0); }); now4_19982->v = Value(function(w2377, "now4", 1, {Value(reinterpret_cast<uint64_t>(doy_19946), 0)}, 2)); LEAFS2_19985->v = (truthy(get(get(world_19902, NM(79), SITE(21697)), NM(1384), SITE(21698))) ? ({ const Value t33546 = get(world_19902, NM(79), SITE(21693)); ({ const Value t33547[] = {get(land2_19918->v, NM(999), SITE(21694)), doy_19946->v}; invoke(t33546, NM(1384), SITE(21695), t33547, uint32_t(2)); }); }) : get(land2_19918->v, NM(999), SITE(21696))); GOLDS_19986->v = get(land2_19918->v, NM(1042), SITE(21699)); Value MATS_19987 = get(land2_19918->v, NM(270), SITE(21700)); Value SNOW2_19988 = ({ const Value t33548 = listed({Value(208.0), Value(214.0), Value(219.0)}); ({ const Value t33549[] = {Value(function(w2380, "", 2, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2))}; invoke(t33548, NM(16), SITE(21701), t33549, uint32_t(1)); }); }); snowy7_19989->v = (less(white2_19951->v, Value(0.01), 1) ? ({ const Value t33550[] = {({ const Value t33551[] = {get(L3_19957->v, NM(79), SITE(21702)), SNOW2_19988, Value(({ double t33552 = (0.22 + (0.16 * num(get(L3_19957->v, NM(351), SITE(21703))))); (t33552 + (0.62 * num(get(L3_19957->v, NM(293), SITE(21704))))); }))}; call(G.mixc2_1897, undefined, t33551, uint32_t(3)); }), ({ const Value t33553[] = {get(L3_19957->v, NM(13), SITE(21705)), get(L3_19957->v, NM(303), SITE(21706)), Value(0.6)}; call(G.mixc2_1897, undefined, t33553, uint32_t(3)); }), Value((0.34 * (1.0 - num(get(L3_19957->v, NM(293), SITE(21707))))))}; call(G.mixc2_1897, undefined, t33550, uint32_t(3)); }) : null); frost_19990->v = Value(function(w2381, "frost", 1, {Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0)}, 2)); dry6_19991->v = Value(function(w2382, "dry6", 1, {world_19902, Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2));
Value hill2_19992 = (truthy(({ const Value t33559 = get(element(RG_19914->v, ra_19952->v), NM(1385), SITE(21713)); truthy(t33559) ? t33559 : get(element(RG_19914->v, rb_19953->v), NM(1385), SITE(21714)); })) ? f2381(f2376(({ const Value t33554 = L3_19957->v; ({ const Value t33555[] = {({ const Value t33556[] = {f2377(({ const Value t33557 = get(element(RG_19914->v, ra_19952->v), NM(1385), SITE(21708)); truthy(t33557) ? t33557 : get(element(RG_19914->v, ra_19952->v), NM(392), SITE(21709)); }), doy_19946), f2377(({ const Value t33558 = get(element(RG_19914->v, rb_19953->v), NM(1385), SITE(21710)); truthy(t33558) ? t33558 : get(element(RG_19914->v, rb_19953->v), NM(392), SITE(21711)); }), doy_19946), rt_19954->v}; call(G.mixc2_1897, undefined, t33556, uint32_t(3)); })}; invoke(t33554, NM(297), SITE(21712), t33555, uint32_t(1)); }); }), L3_19957), Value(0.7), snowy7_19989, white2_19951) : null); ground5_19993->v = f2381(f2376(({ const Value t33560 = L3_19957->v; ({ const Value t33561[] = {f2382(f2378(TX(955), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946), world_19902, bare6_19948, doy_19946, here3_19928)}; invoke(t33560, NM(297), SITE(21715), t33561, uint32_t(1)); }); }), L3_19957), Value(1.08), snowy7_19989, white2_19951); rock3_19994->v = f2381(({ const Value t33562 = L3_19957->v; ({ const Value t33563[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t33562, NM(297), SITE(21716), t33563, uint32_t(1)); }); }), Value(0.35), snowy7_19989, white2_19951); pale2_19995->v = ({ const Value t33564[] = {get(L3_19957->v, NM(49), SITE(21717)), G.WHITE9_1972, Value((0.12 * num(get(L3_19957->v, NM(293), SITE(21718)))))}; call(G.mixc2_1897, undefined, t33564, uint32_t(3)); }); line9_19996->v = ({ const Value t33565[] = {({ const Value t33566[] = {ground5_19993->v, ({ const Value t33567 = L3_19957->v; ({ const Value t33568[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; invoke(t33567, NM(297), SITE(21719), t33568, uint32_t(1)); }); }), Value(0.5)}; call(G.mixc2_1897, undefined, t33566, uint32_t(3)); }), G.BLACK7_1975, Value(0.5)}; call(G.mixc2_1897, undefined, t33565, uint32_t(3)); }); Value line__19997 = (truthy(get(get(world_19902, NM(79), SITE(21720)), NM(996), SITE(21721))) ? ({ const Value t33569[] = {line9_19996->v, pale2_19995->v, Value(0.42)}; call(G.mixc2_1897, undefined, t33569, uint32_t(3)); }) : line9_19996->v);
airy2_19998->v = Value(function(w2383, "airy2", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); tone3_20000->v = Value(function(w2385, "tone3", 1, {Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); smear_20001->v = Value((num(v_19910->v) * 0.03));
SP_20002->v = Value(G.STEP7_1966);
dew_20003->v = Value((truthy(get(here3_19928->v, NM(482), SITE(21723))) ? 0.0 : ({ double t33573 = (1.0 - num(f2369(TX(1846), RG_19914, ra_19952, rt_19954, rb_19953))); (t33573 * num(({ const Value t33570[] = {({ Value t33572 = f2068(made(SHAPE(378), {L3_19957->v, here3_19928->v, world_19902, st4_19903, RG_19914->v})); add(t33572, Value((0.8 * num(({ const Value t33571 = get(here3_19928->v, NM(1216), SITE(21722)); truthy(t33571) ? t33571 : Value(0.0); }))))); })}; call(G.clamp4_256, undefined, t33570, uint32_t(1)); }))); })));
if (!truthy(get(st4_19903, NM(1379), SITE(21724)))) {
(void)({ const Value t33574 = land2_19918->v; ({ const Value t33575[] = {f3_19921->v}; invoke(t33574, NM(176), SITE(21725), t33575, uint32_t(1)); }); });
}
(void)({ const Value t33576 = c2_19900->v; invoke(t33576, NM(35), SITE(21726), nullptr, uint32_t(0)); });
(void)({ const Value t33577 = c2_19900->v; invoke(t33577, NM(180), SITE(21727), nullptr, uint32_t(0)); });
(void)({ const Value t33578 = c2_19900->v; ({ const Value t33579[] = {get(box10_19901, NM(7), SITE(21728)), get(box10_19901, NM(8), SITE(21729)), w_19905->v, Value((num(bot_19934->v) - num(get(box10_19901, NM(8), SITE(21730)))))}; invoke(t33578, NM(245), SITE(21731), t33579, uint32_t(4)); }); });
(void)({ const Value t33580 = c2_19900->v; invoke(t33580, NM(317), SITE(21732), nullptr, uint32_t(0)); });
(void)({ const Value t33581 = TX(91); set(c2_19900->v, NM(177), t33581, SITE(21733)); t33581; });
(void)({ const Value t33582 = TX(320); set(c2_19900->v, NM(178), t33582, SITE(21734)); t33582; });
big3_20004->v = Value(function(w2386, "big3", 3, {st4_19903, Value(reinterpret_cast<uint64_t>(f3_19921), 0)}, 2));
note2_20005->v = null; Value CLOD2_20006 = null; kit__20007->v = null;

Value STILL2_20009 = (((!truthy(get(st4_19903, NM(1379), SITE(21737))) && (!truthy(get(st4_19903, NM(322), SITE(21738))) || equal(get(st4_19903, NM(322), SITE(21739)), TX(1847)))) && !truthy(get(st4_19903, NM(1313), SITE(21740)))) ? ({ const Value t33584 = land2_19918->v; Value t33583 = get(t33584, NM(1386), SITE(21735)); if (!truthy(t33583)) { t33583 = construct(G.Stills_1955, nullptr, uint32_t(0)); set(t33584, NM(1386), t33583, SITE(21736)); } t33583; }) : null);
if (truthy(STILL2_20009)) {
{
Value q2_22365 = ({ const Value t33585 = c2_19900->v; invoke(t33585, NM(246), SITE(21741), nullptr, uint32_t(0)); }); Value p_22366 = ({ const Value t33586 = L3_19957->v; ({ const Value t33587[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t33586, NM(297), SITE(21742), t33587, uint32_t(1)); }); });
(void)({ const Value t33588 = STILL2_20009; ({ const Value t33589[] = {(less(({ Value t33596; t33596 = ({ const Value t33597 = q2_22365; if (t33597.none()) goto L33595; get(t33597, NM(126), SITE(21746)); }); L33595: t33596; }), Value(1.35), 1) ? Value(Jmin(2.2, num(({ const Value t33590 = get(global(NM(693), SITE(21743)), NM(694), SITE(21744)); truthy(t33590) ? t33590 : Value(1.0); })))) : ({ const Value t33594 = ({ Value t33592; t33592 = ({ const Value t33593 = q2_22365; if (t33593.none()) goto L33591; get(t33593, NM(126), SITE(21745)); }); L33591: t33592; }); truthy(t33594) ? t33594 : Value(1.0); })), ({ Arr* t33598 = array(12); spread(t33598, p_22366); spread(t33598, get(L3_19957->v, NM(79), SITE(21747))); spread(t33598, get(L3_19957->v, NM(303), SITE(21748))); spread(t33598, get(L3_19957->v, NM(363), SITE(21749))); t33598->push(Value((num(get(L3_19957->v, NM(224), SITE(21750))) * 200.0))); t33598->push(Value((num(get(L3_19957->v, NM(1363), SITE(21751))) * 120.0))); t33598->push(Value((num(({ const Value t33599 = get(L3_19957->v, NM(115), SITE(21752)); truthy(t33599) ? t33599 : Value(0.0); })) * 50.0))); t33598->push(Value((num(white2_19951->v) * 200.0))); t33598->push(Value((num(hour_19975->v) * 100.0))); t33598->push(Value((num(get(L3_19957->v, NM(277), SITE(21753))) * 60.0))); t33598->push(Value((num(({ const Value t33600 = get(L3_19957->v, NM(1387), SITE(21754)); truthy(t33600) ? t33600 : Value(0.0); })) * 100.0))); t33598->push(Value((({ double t33601 = (num(sunX_19942->v) - num(carX_19931->v)); (t33601 * num(get(L3_19957->v, NM(1363), SITE(21755)))); }) * 0.1))); Value{t33598}; })}; invoke(t33588, NM(1224), SITE(21756), t33589, uint32_t(2)); }); });
}
}
Value still__20010 = Value(function(w2388, "still_", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2));
keep4_20011->v = Value(function(w2398, "keep4", 7, {STILL2_20009, Value(reinterpret_cast<uint64_t>(c2_19900), 0), still__20010, box10_19901, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2));
Value seaAt_20013 = Value(function(w2403, "seaAt", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), world_19902, Value(reinterpret_cast<uint64_t>(RG_19914), 0)}, 2));
Box* coasts_20014 = box(get(land2_19918->v, NM(1388), SITE(21757)));
if ((!truthy(coasts_20014->v) || (std::fabs((num(get(coasts_20014->v, NM(78), SITE(21758))) - num(s2_19923->v))) > 6000.0))) {
{
double S03_22413 = (std::floor((num(s2_19923->v) / 150.0)) * 150.0); Value l_22414 = Value(array()); Value gaps_22415 = Value(array()); bool first3_22416 = f2402(Value((S03_22413 - 42000.0)), world_19902, RG_19914);
bool was_22417 = first3_22416;
{ double q2_22418 = (S03_22413 - 41850.0);
for (; (q2_22418 <= (S03_22413 + 42000.0)); (void)(q2_22418 = (q2_22418 + 150.0))) {
{
bool on13_22419 = f2402(Value(q2_22418), world_19902, RG_19914);
if (!(on13_22419 == was_22417)) {
{
double a2_22420 = (q2_22418 - 150.0); double b_22421 = q2_22418;
{ double i_22422 = 0.0;
for (; (i_22422 < 8.0); (i_22422 = (i_22422 + 1.0))) {
{
double m3_22423 = (({ double t33604 = a2_22420; (t33604 + b_22421); }) / 2.0);
if (({ bool t33605 = f2402(Value(m3_22423), world_19902, RG_19914); (t33605 == was_22417); })) { (void)(a2_22420 = m3_22423);
 } else { (void)(b_22421 = m3_22423);
 }
}
} }
if (truthy(({ const Value t33608 = ({ const bool t33606 = on13_22419; !t33606 ? Value(t33606) : lengthOf(l_22414, SITE(21759)); }); !truthy(t33608) ? t33608 : Value((({ double t33607 = b_22421; (t33607 - num(element(l_22414, (num(lengthOf(l_22414, SITE(21760))) - 1.0)))); }) < 1500.0)); }))) {
(void)({ const Value t33609 = gaps_22415; ({ const Value t33610[] = {listed({Value((num(({ const Value t33611 = l_22414; invoke(t33611, NM(223), SITE(21761), nullptr, uint32_t(0)); })) - 2.0)), Value((b_22421 + 2.0))})}; invoke(t33609, NM(2), SITE(21762), t33610, uint32_t(1)); }); });
} else {
(void)({ const Value t33612 = l_22414; ({ const Value t33613[] = {Value(b_22421)}; invoke(t33612, NM(2), SITE(21763), t33613, uint32_t(1)); }); });
}
(void)(was_22417 = on13_22419);
}
}
}
} }
(void)(coasts_20014->v = ({ const Value t33614 = made(SHAPE(379), {s2_19923->v, l_22414, gaps_22415}); set(land2_19918->v, NM(1388), t33614, SITE(21764)); t33614; }));
}
}

water5_20016->v = Value(false);
inTunnel_20017->v = ({ const bool t33615 = !equal(get(st4_19903, NM(322), SITE(21765)), TX(1597)); !t33615 ? Value(t33615) : deep4_19927; });
bool rowsOnly_20018 = equal(get(st4_19903, NM(322), SITE(21766)), TX(1848));
if (((!truthy(inTunnel_20017->v) && !truthy(get(st4_19903, NM(1379), SITE(21767)))) && !rowsOnly_20018)) {
{
Value g_22427 = undefined;
(void)({ Value t33618 = c2_19900->v; ({ const Value t33617 = ({ const Value t33616[] = {get(L3_19957->v, NM(303), SITE(21768))}; call(G.css2_1896, undefined, t33616, uint32_t(1)); }); set(t33618, NM(27), t33617, SITE(21769)); t33617; }); });
(void)({ const Value t33619 = c2_19900->v; ({ const Value t33620[] = {get(box10_19901, NM(7), SITE(21770)), Value((num(yh_19933->v) - 1.0)), w_19905->v, Value(((num(bot_19934->v) - num(yh_19933->v)) + 1.0))}; invoke(t33619, NM(46), SITE(21771), t33620, uint32_t(4)); }); });
(void)({ Value t33621 = c2_19900->v; Value t33622 = get(box10_19901, NM(7), SITE(21772)); Value t33623 = get(box10_19901, NM(8), SITE(21773)); double t33624 = (num(yh_19933->v) - num(get(box10_19901, NM(8), SITE(21774)))); f2067(t33621, L3_19957->v, t33622, t33623, w_19905->v, t33624, Value(equal(get(st4_19903, NM(322), SITE(21775)), TX(1597)))); });
Value cx_22428 = ({ Value t33625 = get(box10_19901, NM(7), SITE(21776)); add(t33625, Value((num(w_19905->v) * 0.5))); }); Value turn7_22429 = Value(function(w2405, "turn7", 2, {Value(reinterpret_cast<uint64_t>(view10_19938), 0), st4_19903, Value(reinterpret_cast<uint64_t>(w_19905), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), cx_22428, Value(reinterpret_cast<uint64_t>(yh_19933), 0)}, 2));
Value space2_22430 = ({ const Value t33626 = get(L3_19957->v, NM(1387), SITE(21777)); truthy(t33626) ? t33626 : Value(0.0); }); Value faint_22431 = ({ const Value t33627[] = {({ const Value t33628[] = {L3_19957->v}; call(G.limitMag_1939, undefined, t33628, uint32_t(1)); }), Value(7.0), space2_22430}; call(G.mix3_257, undefined, t33627, uint32_t(3)); }); double clear2_22432 = ({ double t33636 = (num(space2_22430) * num(({ const Value t33629[] = {Value(1.5), Value(0.42), get(L3_19957->v, NM(293), SITE(21778))}; call(G.mix3_257, undefined, t33629, uint32_t(3)); }))); Jmax(t33636, ({ double t33635 = ({ double t33633 = ({ double t33632 = ({ Value t33631 = get(L3_19957->v, NM(352), SITE(21779)); (num(t33631) * (1.0 - num(({ const Value t33630[] = {get(here3_19928->v, NM(207), SITE(21780)), Value(0.1), Value(0.95)}; call(G.ease_259, undefined, t33630, uint32_t(3)); })))); }); (t33632 * (1.0 - (0.6 * num(get(here3_19928->v, NM(393), SITE(21781)))))); }); (t33633 * (1.0 - (0.45 * num(get(L3_19957->v, NM(351), SITE(21782)))))); }); (t33635 * (1.0 - num(({ const Value t33634[] = {get(L3_19957->v, NM(1184), SITE(21783)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33634, uint32_t(3)); })))); })); });
if ((clear2_22432 > 0.01)) {
{
Value q2_22438 = ({ const Value t33638 = G.drawRoad_6729; Value t33637 = get(t33638, NM(347), SITE(21784)); if (!truthy(t33637)) { t33637 = made(SHAPE(380), {listed({Value(9.0), Value(9.0), Value(0.0), Value(0.0)}), Value(array())}); set(t33638, NM(347), t33637, SITE(21785)); } t33637; }); Value at15_22439 = listed({get(sky2_19939->v, NM(544), SITE(21786)), view10_19938->v, w_19905->v, ({ Value t33639 = get(box10_19901, NM(7), SITE(21787)); add(t33639, Value((num(yh_19933->v) * 10000.0))); })});
if (truthy(({ const Value t33640 = at15_22439; ({ const Value t33641[] = {Value(function(w2406, "", 2, {q2_22438}, 2))}; invoke(t33640, NM(56), SITE(21788), t33641, uint32_t(1)); }); }))) {
{
(void)({ const Value t33642 = at15_22439; set(q2_22438, NM(54), t33642, SITE(21789)); t33642; });
(void)({ const double t33643 = 0.0; set(get(q2_22438, NM(204), SITE(21790)), NM(55), Value(t33643), SITE(21791)); t33643; });
for (Walk t33644(G.STARS_1981); t33644.next();) { const Value t33645 = listOf(t33644.now()); Value ra2_22442 = element(t33645, 0.0); Value de_22443 = element(t33645, 1.0); Value mag_22444 = element(t33645, 2.0);
{
Value a2_22445 = ({ const Value t33646[] = {Value(({ Value t33648 = get(sky2_19939->v, NM(544), SITE(21792)); (num(t33648) - ({ double t33647 = (num(ra2_22442) * 15.0); (t33647 * G.RAD7_1960); })); })), Value((num(de_22443) * G.RAD7_1960)), get(world_19902, NM(421), SITE(21793))}; call(G.altaz_811, undefined, t33646, uint32_t(3)); });
if (less(get(a2_22445, NM(350), SITE(21794)), Value(0.02), 0)) {
continue;
}
Value p_22446 = ({ Value t33649 = get(a2_22445, NM(353), SITE(21795)); f2405(t33649, get(a2_22445, NM(350), SITE(21796)), view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933); });
if (truthy(({ const Value t33654 = ({ const Value t33652 = ({ const Value t33651 = p_22446; !truthy(t33651) ? t33651 : Value(({ Value t33650 = element(p_22446, 0.0); less(t33650, get(box10_19901, NM(7), SITE(21797)), 1); })); }); !truthy(t33652) ? t33652 : Value(less(element(p_22446, 0.0), right_19935->v, 0)); }); !truthy(t33654) ? t33654 : Value(({ Value t33653 = element(p_22446, 1.0); less(t33653, get(box10_19901, NM(8), SITE(21798)), 1); })); }))) {
(void)({ const Value t33655 = get(q2_22438, NM(204), SITE(21799)); ({ const Value t33656[] = {listed({element(p_22446, 0.0), element(p_22446, 1.0), Value(({ Value t33659 = ({ const Value t33657[] = {Value((1.06 - (num(mag_22444) * 0.155)))}; call(G.clamp4_256, undefined, t33657, uint32_t(1)); }); (num(t33659) * num(({ const Value t33658[] = {get(a2_22445, NM(350), SITE(21800)), Value(0.01), Value(0.16)}; call(G.ease_259, undefined, t33658, uint32_t(3)); }))); })), Value((less(mag_22444, Value(1.0), 0) ? 1.9 : (less(mag_22444, Value(2.3), 0) ? 1.5 : (less(mag_22444, Value(4.6), 0) ? 1.05 : 0.8)))), mag_22444})}; invoke(t33655, NM(2), SITE(21801), t33656, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t33660 = TX(1849); set(c2_19900->v, NM(27), t33660, SITE(21802)); t33660; });
for (Walk t33661(get(q2_22438, NM(204), SITE(21803))); t33661.next();) { const Value t33662 = listOf(t33661.now()); Value X_22447 = element(t33662, 0.0); Value Y2_22448 = element(t33662, 1.0); Value b_22449 = element(t33662, 2.0); Value r_22450 = element(t33662, 3.0); Value mag_22451 = element(t33662, 4.0);
{
double a2_22452 = ({ double t33664 = (num(b_22449) * clear2_22432); (t33664 * num(({ const Value t33663[] = {Value(((num(faint_22431) - num(mag_22451)) / 1.6))}; call(G.clamp4_256, undefined, t33663, uint32_t(1)); }))); });
if ((a2_22452 < 0.02)) {
continue;
}
(void)({ const double t33665 = a2_22452; set(c2_19900->v, NM(30), Value(t33665), SITE(21804)); t33665; });
Value e_22453 = (truthy(space2_22430) ? Value((num(r_22450) * 1.25)) : r_22450);
(void)({ const Value t33666 = c2_19900->v; ({ const Value t33667[] = {Value((num(X_22447) - (num(e_22453) / 2.0))), Value((num(Y2_22448) - (num(e_22453) / 2.0))), e_22453, e_22453}; invoke(t33666, NM(46), SITE(21805), t33667, uint32_t(4)); }); });
}
}
(void)({ const double t33668 = 1.0; set(c2_19900->v, NM(30), Value(t33668), SITE(21806)); t33668; });
}
}

if (truthy(({ const bool t33669 = !truthy(get(get(world_19902, NM(79), SITE(21807)), NM(996), SITE(21808))); !t33669 ? Value(t33669) : get(sky2_19939->v, NM(543), SITE(21809)); }))) {
for (Walk t33670(get(sky2_19939->v, NM(543), SITE(21810))); t33670.next();) { Value o_22473 = t33670.now();
{
if (less(get(o_22473, NM(350), SITE(21811)), Value(0.015), 0)) {
continue;
}
double a2_22474 = ({ double t33682 = ({ double t33680 = ({ double t33679 = ({ double t33677 = ({ double t33675 = (1.0 - (0.75 * num(({ const Value t33671[] = {sunEl_19940->v, Value((-4.0)), Value(6.0)}; call(G.ease_259, undefined, t33671, uint32_t(3)); })))); (t33675 * num(({ const Value t33672[] = {Value((({ Value t33674 = ({ const Value t33673[] = {L3_19957->v}; call(G.limitMag_1939, undefined, t33673, uint32_t(1)); }); (num(t33674) - num(get(o_22473, NM(546), SITE(21812)))); }) / 2.2))}; call(G.clamp4_256, undefined, t33672, uint32_t(1)); }))); }); (t33677 * (1.0 - num(({ const Value t33676[] = {get(here3_19928->v, NM(207), SITE(21813)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t33676, uint32_t(3)); })))); }); (t33679 * (1.0 - num(({ const Value t33678[] = {get(L3_19957->v, NM(1184), SITE(21814)), Value(0.0), Value(0.4)}; call(G.ease_259, undefined, t33678, uint32_t(3)); })))); }); (t33680 * (1.0 - (0.5 * num(get(here3_19928->v, NM(393), SITE(21815)))))); }); (t33682 * num(({ const Value t33681[] = {get(o_22473, NM(350), SITE(21816)), Value(0.015), Value(0.09)}; call(G.ease_259, undefined, t33681, uint32_t(3)); }))); });
if ((a2_22474 < 0.03)) {
continue;
}
Value p_22475 = ({ Value t33683 = get(o_22473, NM(353), SITE(21817)); f2405(t33683, get(o_22473, NM(350), SITE(21818)), view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933); });
if ((((!truthy(p_22475) || ({ Value t33684 = element(p_22475, 0.0); less(t33684, get(box10_19901, NM(7), SITE(21819)), 0); })) || less(element(p_22475, 0.0), right_19935->v, 1)) || ({ Value t33685 = element(p_22475, 1.0); less(t33685, get(box10_19901, NM(8), SITE(21820)), 0); }))) {
continue;
}
Value r_22476 = ({ const Value t33686[] = {Value((1.5 - (0.22 * num(get(o_22473, NM(546), SITE(21821)))))), Value(0.9), Value(2.3)}; call(G.clamp4_256, undefined, t33686, uint32_t(3)); });
if (less(get(o_22473, NM(546), SITE(21822)), Value((-1.5)), 0)) {
{
Value g2_22477 = ({ const Value t33687 = c2_19900->v; ({ const Value t33688[] = {element(p_22475, 0.0), element(p_22475, 1.0), Value(0.0), element(p_22475, 0.0), element(p_22475, 1.0), Value((num(r_22476) * 5.0))}; invoke(t33687, NM(44), SITE(21823), t33688, uint32_t(6)); }); });
(void)({ const Value t33689 = g2_22477; ({ const Value t33690[] = {Value(0.0), ({ const Value t33691[] = {get(o_22473, NM(194), SITE(21824)), Value((0.34 * a2_22474))}; call(G.css2_1896, undefined, t33691, uint32_t(2)); })}; invoke(t33689, NM(45), SITE(21825), t33690, uint32_t(2)); }); });
(void)({ const Value t33692 = g2_22477; ({ const Value t33693[] = {Value(0.35), ({ const Value t33694[] = {get(o_22473, NM(194), SITE(21826)), Value((0.08 * a2_22474))}; call(G.css2_1896, undefined, t33694, uint32_t(2)); })}; invoke(t33692, NM(45), SITE(21827), t33693, uint32_t(2)); }); });
(void)({ const Value t33695 = g2_22477; ({ const Value t33696[] = {Value(1.0), ({ const Value t33697[] = {get(o_22473, NM(194), SITE(21828)), Value(0.0)}; call(G.css2_1896, undefined, t33697, uint32_t(2)); })}; invoke(t33695, NM(45), SITE(21829), t33696, uint32_t(2)); }); });
(void)({ const Value t33698 = g2_22477; set(c2_19900->v, NM(27), t33698, SITE(21830)); t33698; });
(void)({ const Value t33699 = c2_19900->v; ({ const Value t33700[] = {Value(({ Value t33701 = element(p_22475, 0.0); (num(t33701) - (num(r_22476) * 5.0)); })), Value(({ Value t33702 = element(p_22475, 1.0); (num(t33702) - (num(r_22476) * 5.0)); })), Value((num(r_22476) * 10.0)), Value((num(r_22476) * 10.0))}; invoke(t33699, NM(46), SITE(21831), t33700, uint32_t(4)); }); });
}
}
(void)({ Value t33705 = c2_19900->v; ({ const Value t33704 = ({ const Value t33703[] = {get(o_22473, NM(194), SITE(21832)), Value(a2_22474)}; call(G.css2_1896, undefined, t33703, uint32_t(2)); }); set(t33705, NM(27), t33704, SITE(21833)); t33704; }); });
(void)({ const Value t33706 = c2_19900->v; invoke(t33706, NM(180), SITE(21834), nullptr, uint32_t(0)); });
(void)({ const Value t33707 = c2_19900->v; ({ const Value t33708[] = {element(p_22475, 0.0), element(p_22475, 1.0), Value((num(r_22476) * 0.62)), Value(0.0), Value(G.TAU34_1959)}; invoke(t33707, NM(196), SITE(21835), t33708, uint32_t(5)); }); });
(void)({ const Value t33709 = c2_19900->v; invoke(t33709, NM(182), SITE(21836), nullptr, uint32_t(0)); });
}
}
}
if (less(sunEl_19940->v, Value((-3.4)), 1)) {
(void)({ Value t33713 = get(sky2_19939->v, NM(292), SITE(21837)); f2407(t33713, ({ Value t33712 = ({ const Value t33710[] = {Value(5.5), Value(8.5), get(L3_19957->v, NM(783), SITE(21838))}; call(G.mix3_257, undefined, t33710, uint32_t(3)); }); (num(t33712) * num(({ const Value t33711[] = {Value(1.0), Value((num(k_19920->v) / 11.0)), Value(0.6)}; call(G.mix3_257, undefined, t33711, uint32_t(3)); }))); }), undefined, turn7_22429, box10_19901, k_19920, here3_19928, L3_19957, world_19902, sunEl_19940, c2_19900, view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933, RG_19914, ra_19952, rt_19954, rb_19953); });
}
if (!truthy(get(get(world_19902, NM(79), SITE(21839)), NM(996), SITE(21840)))) {
(void)f2407(get(sky2_19939->v, NM(351), SITE(21841)), 5.2, Value(true), turn7_22429, box10_19901, k_19920, here3_19928, L3_19957, world_19902, sunEl_19940, c2_19900, view10_19938, st4_19903, w_19905, f3_19921, cx_22428, yh_19933, RG_19914, ra_19952, rt_19954, rb_19953);
}
(void)f2083(world_19902, view10_19938, c2_19900, L3_19957, box10_19901, right_19935, w_19905, yh_19933, f3_19921, dz_19913, s2_19923, st4_19903, time_19915, here__19955, sky2_19939, sunX_19942, sunEl_19940, carX_19931, here3_19928, k_19920, PX_19936, PY_19937, H0_19930);
(void)({ Value t33715 = made(SHAPE(381), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, yh_19933->v, f3_19921->v, here3_19928->v, world_19902, st4_19903, time_19915->v, s2_19923->v, sky2_19939->v, view10_19938->v}); f1808(t33715, ({ const Value t33714[] = {world_19902}; call(G.heavenOf_1694, undefined, t33714, uint32_t(1)); })); });
(void)({ Value t33717; t33717 = ({ const Value t33718 = WX_19958->v; if (t33718.none()) goto L33716; ({ const Value t33719[] = {made(SHAPE(382), {c2_19900->v, box10_19901, right_19935->v, f3_19921->v, s2_19923->v, st4_19903, G.css2_1896, G.mixc2_1897, L3_19957->v, yh_19933->v, here3_19928->v, PX_19936->v, line9_19996->v, G.WHITE9_1972})}; invoke(t33718, NM(347), SITE(21842), t33719, uint32_t(1)); }); }); L33716: t33717; });
(void)f2091(turn7_22429, clear2_22432, time_19915, world_19902, view10_19938, here3_19928, box10_19901, w_19905, f3_19921, st4_19903, yh_19933, L3_19957, c2_19900, h4_19906);
(void)({ Value t33721; t33721 = ({ const Value t33722 = get(world_19902, NM(79), SITE(21843)); const Value t33723 = get(t33722, NM(1389), SITE(21844)); if (t33723.none()) goto L33720; ({ const Value t33724[] = {made(SHAPE(383), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, box10_19901, right_19935->v, yh_19933->v, turn7_22429, sky2_19939->v, Value(clear2_22432), time_19915->v, here3_19928->v, world_19902, s2_19923->v, f3_19921->v, PX_19936->v, PY_19937->v, st4_19903})}; call(t33723, t33722, t33724, uint32_t(1)); }); }); L33720: t33721; });
(void)(water5_20016->v = Value(f2095(w_19905, f3_19921, seaAt_20013, s2_19923, world_19902, L3_19957, here3_19928, c2_19900, yh_19933, bot_19934, box10_19901, sunEl_19940, right_19935, k_19920, pale2_19995, view10_19938, st4_19903, sky2_19939, PX_19936, PY_19937, dz_19913, time_19915, WX_19958, H0_19930, carX_19931)));
(void)f2093(turn7_22429, sky2_19939, here3_19928, L3_19957, sunEl_19940, world_19902, s2_19923, st4_19903, f3_19921, c2_19900);
Value bolt2_22434 = f2080(world_19902, land2_19918->v, time_19915->v, here3_19928->v);
if (truthy(bolt2_22434)) {
{
double lum2_22478 = ({ Value t33725 = get(bolt2_22434, NM(164), SITE(21845)); (num(t33725) * (1.0 - (num(get(bolt2_22434, NM(1374), SITE(21846))) / 11000.0))); });
(void)({ Value t33728 = c2_19900->v; ({ const Value t33727 = ({ const Value t33726[] = {listed({Value(206.0), Value(216.0), Value(236.0)}), Value((0.42 * lum2_22478))}; call(G.css2_1896, undefined, t33726, uint32_t(2)); }); set(t33728, NM(27), t33727, SITE(21847)); t33727; }); });
(void)({ const Value t33729 = c2_19900->v; ({ const Value t33730[] = {get(box10_19901, NM(7), SITE(21848)), get(box10_19901, NM(8), SITE(21849)), w_19905->v, h4_19906}; invoke(t33729, NM(46), SITE(21850), t33730, uint32_t(4)); }); });
if (less(get(bolt2_22434, NM(1374), SITE(21851)), Value(5200.0), 0)) {
{
Value X_22479 = ({ Value t33731 = get(box10_19901, NM(7), SITE(21852)); add(t33731, Value(((0.08 + (0.84 * num(get(bolt2_22434, NM(54), SITE(21853))))) * num(w_19905->v)))); }); Value Y2_22480 = get(box10_19901, NM(8), SITE(21854));
double foot8_22481 = (num(yh_19933->v) - 3.0);
(void)({ const Value t33732 = c2_19900->v; invoke(t33732, NM(180), SITE(21855), nullptr, uint32_t(0)); });
(void)({ const Value t33733 = c2_19900->v; ({ const Value t33734[] = {X_22479, Y2_22480}; invoke(t33733, NM(187), SITE(21856), t33734, uint32_t(2)); }); });
{ double i_22482 = 1.0;
for (; less(Y2_22480, Value(foot8_22481), 0); (i_22482 = (i_22482 + 1.0))) {
{
(void)(X_22479 = ({ Value t33737 = X_22479; add(t33737, Value(((num(({ const Value t33736[] = {get(world_19902, NM(137), SITE(21857)), Value(1310.0), get(bolt2_22434, NM(146), SITE(21858)), Value(i_22482)}; call(G.hash_260, undefined, t33736, uint32_t(4)); })) - 0.5) * 16.0))); }));
(void)(Y2_22480 = ({ Value t33739 = Y2_22480; add(t33739, Value((5.0 + (7.0 * num(({ const Value t33738[] = {get(world_19902, NM(137), SITE(21859)), Value(1311.0), get(bolt2_22434, NM(146), SITE(21860)), Value(i_22482)}; call(G.hash_260, undefined, t33738, uint32_t(4)); })))))); }));
(void)({ const Value t33740 = c2_19900->v; ({ const Value t33741[] = {X_22479, Value(Jmin(num(Y2_22480), foot8_22481))}; invoke(t33740, NM(186), SITE(21861), t33741, uint32_t(2)); }); });
if (less(({ const Value t33742[] = {get(world_19902, NM(137), SITE(21862)), Value(1312.0), get(bolt2_22434, NM(146), SITE(21863)), Value(i_22482)}; call(G.hash_260, undefined, t33742, uint32_t(4)); }), Value(0.22), 0)) {
{
double d_22483 = (less(({ const Value t33743[] = {get(world_19902, NM(137), SITE(21864)), Value(1313.0), get(bolt2_22434, NM(146), SITE(21865)), Value(i_22482)}; call(G.hash_260, undefined, t33743, uint32_t(4)); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t33744 = c2_19900->v; ({ const Value t33745[] = {add(X_22479, Value((d_22483 * 9.0))), add(Y2_22480, Value(7.0))}; invoke(t33744, NM(186), SITE(21866), t33745, uint32_t(2)); }); });
(void)({ const Value t33746 = c2_19900->v; ({ const Value t33747[] = {add(X_22479, Value((d_22483 * 13.0))), add(Y2_22480, Value(15.0))}; invoke(t33746, NM(186), SITE(21867), t33747, uint32_t(2)); }); });
(void)({ const Value t33748 = c2_19900->v; ({ const Value t33749[] = {X_22479, Y2_22480}; invoke(t33748, NM(187), SITE(21868), t33749, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t33750 = TX(91); set(c2_19900->v, NM(177), t33750, SITE(21869)); t33750; });
(void)({ Value t33753 = c2_19900->v; ({ const Value t33752 = ({ const Value t33751[] = {listed({Value(190.0), Value(206.0), Value(240.0)}), Value((0.35 * num(get(bolt2_22434, NM(164), SITE(21870)))))}; call(G.css2_1896, undefined, t33751, uint32_t(2)); }); set(t33753, NM(179), t33752, SITE(21871)); t33752; }); });
(void)({ const double t33754 = 4.0; set(c2_19900->v, NM(183), Value(t33754), SITE(21872)); t33754; });
(void)({ const Value t33755 = c2_19900->v; invoke(t33755, NM(184), SITE(21873), nullptr, uint32_t(0)); });
(void)({ Value t33758 = c2_19900->v; ({ const Value t33757 = ({ const Value t33756[] = {listed({Value(244.0), Value(247.0), Value(255.0)}), Value((0.95 * num(get(bolt2_22434, NM(164), SITE(21874)))))}; call(G.css2_1896, undefined, t33756, uint32_t(2)); }); set(t33758, NM(179), t33757, SITE(21875)); t33757; }); });
(void)({ const double t33759 = 1.2; set(c2_19900->v, NM(183), Value(t33759), SITE(21876)); t33759; });
(void)({ const Value t33760 = c2_19900->v; invoke(t33760, NM(184), SITE(21877), nullptr, uint32_t(0)); });
}
}
}
}
}
} else {
if ((!truthy(get(st4_19903, NM(1379), SITE(21878))) && !rowsOnly_20018)) {
{
(void)({ Value t33763 = c2_19900->v; ({ const Value t33762 = ({ const Value t33761[] = {listed({Value(11.0), Value(13.0), Value(15.0)})}; call(G.css2_1896, undefined, t33761, uint32_t(1)); }); set(t33763, NM(27), t33762, SITE(21879)); t33762; }); });
(void)({ const Value t33764 = c2_19900->v; ({ const Value t33765[] = {get(box10_19901, NM(7), SITE(21880)), get(box10_19901, NM(8), SITE(21881)), w_19905->v, h4_19906}; invoke(t33764, NM(46), SITE(21882), t33765, uint32_t(4)); }); });
}
}
}
if (equal(get(st4_19903, NM(322), SITE(21883)), TX(1597))) {
{
(void)({ const Value t33766 = c2_19900->v; invoke(t33766, NM(40), SITE(21884), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v});
}
}
seaNow_20025->v = Value((f2379(ra_19952->v, RG_19914) || (f2379(rb_19953->v, RG_19914) && less(rt_19954->v, Value(0.0), 1)))); Value lane3_20026 = ({ const Value t33767 = world_19902; ({ const Value t33768[] = {s2_19923->v}; invoke(t33767, NM(428), SITE(21885), t33768, uint32_t(1)); }); }); FARS2_20030->v = f2408(s2_19923->v, world_19902); motor_20031->v = Value(less(FARS2_20030->v, Value(41.0), 1));
Value DIRTY_20032 = ({ const Value t33770 = G.drawRoad_6729; Value t33769 = get(t33770, NM(1390), SITE(21886)); if (!truthy(t33769)) { t33769 = ({ const Value t33771[] = {Value(400.0)}; construct(global(NM(1174), SITE(21888)), t33771, uint32_t(1)); }); set(t33770, NM(1390), t33769, SITE(21887)); } t33769; }); Value BLIND_20033 = ({ const Value t33773 = G.drawRoad_6729; Value t33772 = get(t33773, NM(1391), SITE(21889)); if (!truthy(t33772)) { t33772 = ({ const Value t33774[] = {Value(400.0)}; construct(global(NM(1174), SITE(21891)), t33774, uint32_t(1)); }); set(t33773, NM(1391), t33772, SITE(21890)); } t33772; }); double dX_20034 = 1.6; X02_20035->v = Value((std::floor(((num(s2_19923->v) - (({ double t33775 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21892)))) + 6.0); (t33775 * num(add(Value(G.MOST10_1970), dz_19913->v))); }) / num(f3_19921->v))) / dX_20034)) * dX_20034)); X12_20036->v = add(s2_19923->v, Value((({ double t33776 = ((num(right_19935->v) - num(carX_19931->v)) + 6.0); (t33776 * num(add(Value(G.MOST10_1970), dz_19913->v))); }) / num(f3_19921->v)))); double M7_20037 = Jmin(398.0, std::ceil(((num(X12_20036->v) - num(X02_20035->v)) / dX_20034))); Value P15_20038 = ({ const Value t33778 = G.drawRoad_6729; Value t33777 = get(t33778, NM(254), SITE(21893)); if (!truthy(t33777)) { t33777 = ({ const Value t33779[] = {Value(400.0)}; construct(global(NM(540), SITE(21895)), t33779, uint32_t(1)); }); set(t33778, NM(254), t33777, SITE(21894)); } t33777; }); Value V5_20039 = ({ const Value t33781 = G.drawRoad_6729; Value t33780 = get(t33781, NM(188), SITE(21896)); if (!truthy(t33780)) { t33780 = ({ const Value t33782[] = {Value(400.0)}; construct(global(NM(540), SITE(21898)), t33782, uint32_t(1)); }); set(t33781, NM(188), t33780, SITE(21897)); } t33780; }); Value A3_20040 = ({ const Value t33784 = G.drawRoad_6729; Value t33783 = get(t33784, NM(1332), SITE(21899)); if (!truthy(t33783)) { t33783 = ({ const Value t33785[] = {Value(400.0)}; construct(global(NM(540), SITE(21901)), t33785, uint32_t(1)); }); set(t33784, NM(1332), t33783, SITE(21900)); } t33783; }); Value N__20041 = ({ const Value t33787 = G.drawRoad_6729; Value t33786 = get(t33787, NM(1392), SITE(21902)); if (!truthy(t33786)) { t33786 = ({ const Value t33788[] = {Value(400.0)}; construct(global(NM(540), SITE(21904)), t33788, uint32_t(1)); }); set(t33787, NM(1392), t33786, SITE(21903)); } t33786; });
Value Q__20042 = ({ const Value t33790 = G.drawRoad_6729; Value t33789 = get(t33790, NM(1393), SITE(21905)); if (!truthy(t33789)) { t33789 = Value(array()); set(t33790, NM(1393), t33789, SITE(21906)); } t33789; });
{ double i_22488 = 0.0;
for (; (i_22488 <= M7_20037); (i_22488 = (i_22488 + 1.0))) {
{
double X_22489 = num(add(X02_20035->v, Value((i_22488 * dX_20034)))); Value q2_22490 = ({ double t33795 = i_22488; ({ const Value t33794 = ({ const Value t33792 = world_19902; ({ const Value t33793[] = {Value(X_22489)}; invoke(t33792, NM(147), SITE(21907), t33793, uint32_t(1)); }); }); put(Q__20042, Value(t33795), t33794); t33794; }); });
(void)({ double t33799 = i_22488; ({ const Value t33798 = ({ const Value t33796 = world_19902; ({ const Value t33797[] = {Value(X_22489)}; invoke(t33796, NM(42), SITE(21908), t33797, uint32_t(1)); }); }); put(P15_20038, Value(t33799), t33798); t33798; }); });
(void)({ double t33803 = i_22488; ({ const Value t33802 = ({ const Value t33800 = land2_19918->v; ({ const Value t33801[] = {Value(X_22489), Value(30.0)}; invoke(t33800, NM(333), SITE(21909), t33801, uint32_t(2)); }); }); put(V5_20039, Value(t33803), t33802); t33802; }); });
(void)({ double t33806 = i_22488; ({ const Value t33805 = ({ const Value t33804[] = {q2_22490}; call(G.farOf_275, undefined, t33804, uint32_t(1)); }); put(A3_20040, Value(t33806), t33805); t33805; }); });
(void)({ double t33809 = i_22488; ({ const Value t33808 = ({ const Value t33807[] = {q2_22490}; call(G.nearOf_274, undefined, t33807, uint32_t(1)); }); put(N__20041, Value(t33809), t33808); t33808; }); });
}
} }
(void)({ const double t33810 = (M7_20037 + 1.0); set(Q__20042, NM(55), Value(t33810), SITE(21910)); t33810; });
Value FRONT3_20043 = add(element(A3_20040, double(i32(M7_20037) >> (u32(1.0) & 31))), Value(5.0));
{
Value t_22491 = (truthy(inTunnel_20017->v) ? Value(0.0) : get(L3_19957->v, NM(1363), SITE(21911))); Value day17_22492 = (truthy(inTunnel_20017->v) ? Value(0.0) : get(L3_19957->v, NM(293), SITE(21912)));
(void)({ Value t33817 = c2_19900->v; f180(t33817, made(SHAPE(385), {Value((truthy(inTunnel_20017->v) ? 0.0 : ({ Value t33812 = ({ const Value t33811 = get(L3_19957->v, NM(115), SITE(21913)); truthy(t33811) ? t33811 : Value(0.0); }); (num(t33812) * (0.45 + (0.9 * num(t_22491)))); }))), Value((1.0 - (0.45 * num(t_22491)))), ({ const Value t33813[] = {({ const Value t33814[] = {G.WHITE9_1972, get(L3_19957->v, NM(303), SITE(21914)), Value(0.35)}; call(G.mixc2_1897, undefined, t33814, uint32_t(3)); }), get(L3_19957->v, NM(262), SITE(21915)), Value((0.8 * num(t_22491)))}; call(G.mixc2_1897, undefined, t33813, uint32_t(3)); }), Value(({ double t33815 = (0.015 + (0.15 * num(day17_22492))); (t33815 + (0.22 * num(t_22491))); })), Value((0.1 + (0.13 * num(day17_22492)))), Value((num(({ const Value t33816 = get(st4_19903, NM(326), SITE(21916)); truthy(t33816) ? t33816 : w_19905->v; })) * 0.45)), get(L3_19957->v, NM(224), SITE(21917))})); });
}
near13_20044->v = ({ const Value t33818 = world_19902; ({ const Value t33819[] = {Value((num(X02_20035->v) - 2300.0)), add(X12_20036->v, Value(2300.0))}; invoke(t33818, NM(75), SITE(21918), t33819, uint32_t(2)); }); }); Value bridges_20045 = ({ const Value t33820 = near13_20044->v; ({ const Value t33821[] = {Value(function(w2411, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33820, NM(53), SITE(21919), t33821, uint32_t(1)); }); }); tunnels_20046->v = ({ const Value t33822 = near13_20044->v; ({ const Value t33823[] = {Value(function(w2412, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33822, NM(53), SITE(21920), t33823, uint32_t(1)); }); }); stations_20047->v = ({ const Value t33824 = near13_20044->v; ({ const Value t33825[] = {Value(function(w2413, "", 1, {}, 2))}; invoke(t33824, NM(53), SITE(21921), t33825, uint32_t(1)); }); }); stop2_20048->v = ({ const Value t33828 = ({ const Value t33826 = stations_20047->v; ({ const Value t33827[] = {Value(function(w2414, "", 1, {Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0)}, 2))}; invoke(t33826, NM(381), SITE(21922), t33827, uint32_t(1)); }); }); truthy(t33828) ? t33828 : null; });
blocked_20050->v = Value(function(w2416, "blocked", 1, {Value(reinterpret_cast<uint64_t>(tunnels_20046), 0), Value(reinterpret_cast<uint64_t>(stations_20047), 0)}, 2)); clearOf_20051->v = Value(function(w2417, "clearOf", 2, {Value(reinterpret_cast<uint64_t>(near13_20044), 0)}, 2));
Value cuts2_20052 = (truthy(inTunnel_20017->v) ? Value(array()) : ({ const Value t33829 = land2_19918->v; ({ const Value t33830[] = {Value((num(X02_20035->v) - 20.0)), add(X12_20036->v, Value(20.0))}; invoke(t33829, NM(1394), SITE(21923), t33830, uint32_t(2)); }); }));
{
Value list5_22506 = get(land2_19918->v, NM(1395), SITE(21924));
for (Walk t33831(({ const Value t33832 = get(land2_19918->v, NM(93), SITE(21925)); truthy(t33832) ? t33832 : Value(array()); })); t33831.next();) { Value q2_22507 = t33831.now();
{
Value what_22508 = ({ const Value t33837 = ({ Value t33833 = G.VOICE2_2015; element(t33833, get(q2_22507, NM(65), SITE(21926))); }); truthy(t33837) ? t33837 : ({ Value t33835; t33835 = ({ const Value t33836 = get(get(world_19902, NM(79), SITE(21927)), NM(1396), SITE(21928)); if (t33836.none()) goto L33834; element(t33836, get(q2_22507, NM(65), SITE(21929))); }); L33834: t33835; }); });
if (((!truthy(what_22508) || (std::fabs((num(get(q2_22507, NM(78), SITE(21930))) - num(s2_19923->v))) > 85.0)) || less(get(L3_19957->v, NM(224), SITE(21931)), Value(0.6), 1))) {
continue;
}
Value t_22509 = ({ const Value t33838 = list5_22506; ({ const Value t33839[] = {get(q2_22507, NM(141), SITE(21932))}; invoke(t33838, NM(197), SITE(21933), t33839, uint32_t(1)); }); });
if (equal(t_22509, ({ 0.0; undefined; }))) {
{
if (less(get(list5_22506, NM(198), SITE(21934)), Value(60.0), 1)) {
(void)({ const Value t33840 = list5_22506; invoke(t33840, NM(199), SITE(21935), nullptr, uint32_t(0)); });
}
(void)({ const Value t33841 = list5_22506; ({ const Value t33842[] = {get(q2_22507, NM(141), SITE(21936)), add(time_19915->v, Value((6.0 * num(({ const Value t33843[] = {get(q2_22507, NM(141), SITE(21937)), Value((num(time_19915->v) * 10.0))}; call(G.hash_260, undefined, t33843, uint32_t(2)); })))))}; invoke(t33841, NM(200), SITE(21938), t33842, uint32_t(2)); }); });
}
} else {
if (less(time_19915->v, t_22509, 1)) {
{
(void)({ const Value t33844 = list5_22506; ({ const Value t33845[] = {get(q2_22507, NM(141), SITE(21939)), ({ Value t33847 = add(time_19915->v, Value(3.0)); add(t33847, Value((14.0 * num(({ const Value t33846[] = {get(q2_22507, NM(141), SITE(21940)), Value((num(time_19915->v) * 10.0))}; call(G.hash_260, undefined, t33846, uint32_t(2)); }))))); })}; invoke(t33844, NM(200), SITE(21941), t33845, uint32_t(2)); }); });
if (less(lengthOf(get(land2_19918->v, NM(1373), SITE(21942)), SITE(21943)), Value(12.0), 0)) {
(void)({ const Value t33848 = get(land2_19918->v, NM(1373), SITE(21944)); ({ const Value t33849[] = {made(SHAPE(374), {what_22508, get(q2_22507, NM(139), SITE(21945)), ({ const Value t33850[] = {Value(((num(get(q2_22507, NM(78), SITE(21946))) - num(s2_19923->v)) / 40.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t33850, uint32_t(3)); })})}; invoke(t33848, NM(2), SITE(21947), t33849, uint32_t(1)); }); });
}
}
}
}
}
}
}
Value lakes2_20054 = (truthy(({ const Value t33861 = inTunnel_20017->v; truthy(t33861) ? t33861 : get(get(world_19902, NM(79), SITE(21955)), NM(996), SITE(21956)); })) ? Value(array()) : ({ const Value t33859 = ({ const Value t33853 = ({ const Value t33851 = get(land2_19918->v, NM(360), SITE(21948)); ({ const Value t33852[] = {Value((num(X02_20035->v) - 200.0)), add(X12_20036->v, Value(200.0))}; invoke(t33851, NM(75), SITE(21949), t33852, uint32_t(2)); }); }); ({ const Value t33854[] = {({ const Value t33857 = ({ const Value t33855 = get(land2_19918->v, NM(360), SITE(21950)); ({ const Value t33856[] = {Value((num(s2_19923->v) - 14000.0)), add(s2_19923->v, Value(14000.0))}; invoke(t33855, NM(75), SITE(21951), t33856, uint32_t(2)); }); }); ({ const Value t33858[] = {Value(function(w2419, "", 1, {}, 2))}; invoke(t33857, NM(53), SITE(21952), t33858, uint32_t(1)); }); })}; invoke(t33853, NM(413), SITE(21953), t33854, uint32_t(1)); }); }); ({ const Value t33860[] = {Value(function(w2420, "", 3, {Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), box10_19901, Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0)}, 2))}; invoke(t33859, NM(53), SITE(21954), t33860, uint32_t(1)); }); }));
(void)({ const double t33862 = 0.0; set(get(land2_19918->v, NM(355), SITE(21957)), NM(55), Value(t33862), SITE(21958)); t33862; });
Value held6_20055 = ({ const Value t33866 = ({ const bool t33863 = !truthy(inTunnel_20017->v); !t33863 ? Value(t33863) : water5_20016->v; }); !truthy(t33866) ? t33866 : ({ const Value t33864 = listed({ra_19952->v, rb_19953->v}); ({ const Value t33865[] = {Value(function(w2421, "", 1, {Value(reinterpret_cast<uint64_t>(RG_19914), 0)}, 2))}; invoke(t33864, NM(381), SITE(21959), t33865, uint32_t(1)); }); }); });
Value small11_20056 = ({ const Value t33867 = (truthy(inTunnel_20017->v) ? Value(array()) : f2230(s2_19923, world_19902, RG_19914, land2_19918, motor_20031, PX_19936, box10_19901, f3_19921, dz_19913, right_19935, clearOf_20051, L3_19957, white2_19951, here3_19928, bare6_19948, autumn2_19947, sunEl_19940, doy_19946, rested_20105, carX_19931, near13_20044, cuts2_20052, rill_19981, seaNow_20025)); set(land2_19918->v, NM(93), t33867, SITE(21960)); t33867; }); Value air_20057 = ({ const Value t33868 = get(land2_19918->v, NM(522), SITE(21961)); ({ const Value t33869[] = {made(SHAPE(386), {s2_19923->v, vel_19909->v, time_19915->v, get(L3_19957->v, NM(224), SITE(21962)), get(here3_19928->v, NM(134), SITE(21963)), get(here3_19928->v, NM(302), SITE(21964)), H0_19930->v, Value(((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21965)))) / num(f3_19921->v))), Value(((num(right_19935->v) - num(carX_19931->v)) / num(f3_19921->v))), Value((1.0 - num(bare6_19948->v))), autumn2_19947->v})}; invoke(t33868, NM(424), SITE(21966), t33869, uint32_t(1)); }); }); Value things21_20058 = (truthy(({ const Value t33888 = inTunnel_20017->v; truthy(t33888) ? t33888 : Value(rowsOnly_20018); })) ? Value(array()) : ({ const Value t33886 = ({ const Value t33876 = ({ const Value t33874 = ({ const Value t33872 = ({ const Value t33870 = world_19902; ({ const Value t33871[] = {Value((num(s2_19923->v) - 9000.0)), add(s2_19923->v, Value(16000.0)), TX(204)}; invoke(t33870, NM(75), SITE(21967), t33871, uint32_t(3)); }); }); ({ const Value t33873[] = {Value(function(w2422, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0)}, 2))}; invoke(t33872, NM(16), SITE(21968), t33873, uint32_t(1)); }); }); ({ const Value t33875[] = {Value(function(w2423, "", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0)}, 2))}; invoke(t33874, NM(53), SITE(21969), t33875, uint32_t(1)); }); }); ({ const Value t33877[] = {({ const Value t33878 = small11_20056; ({ const Value t33879[] = {Value(function(w2424, "", 1, {}, 2))}; invoke(t33878, NM(53), SITE(21970), t33879, uint32_t(1)); }); }), ({ const Value t33880 = air_20057; ({ const Value t33881[] = {made(SHAPE(387), {c2_19900->v, G.css2_1896, G.mixc2_1897, L3_19957->v, PX_19936->v, PY_19937->v, f3_19921->v, dz_19913->v, time_19915->v, here3_19928->v, line9_19996->v})}; invoke(t33880, NM(1398), SITE(21971), t33881, uint32_t(1)); }); }), (truthy(WX_19958->v) ? ({ const Value t33882 = WX_19958->v; ({ const Value t33883[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t33882, NM(1399), SITE(21972), t33883, uint32_t(1)); }); }) : Value(array())), ({ const Value t33884 = lakes2_20054; ({ const Value t33885[] = {Value(function(w2425, "", 1, {st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; invoke(t33884, NM(16), SITE(21973), t33885, uint32_t(1)); }); }), (truthy(held6_20055) ? listed({made(SHAPE(388), {Value(1490.0), Value(function(w2427, "draw", 0, {rill_19981, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))})}) : Value(array()))}; invoke(t33876, NM(413), SITE(21974), t33877, uint32_t(5)); }); }); ({ const Value t33887[] = {Value(function(w2428, "", 2, {}, 2))}; invoke(t33886, NM(68), SITE(21975), t33887, uint32_t(1)); }); }));
double nx_20059 = 0.0;
Y_20060->v = ({ const Value t33890 = G.drawRoad_6729; Value t33889 = get(t33890, NM(8), SITE(21976)); if (!truthy(t33889)) { t33889 = ({ const Value t33891[] = {Value(600.0)}; construct(global(NM(540), SITE(21978)), t33891, uint32_t(1)); }); set(t33890, NM(8), t33889, SITE(21977)); } t33889; }); B13_20061->v = ({ const Value t33893 = G.drawRoad_6729; Value t33892 = get(t33893, NM(127), SITE(21979)); if (!truthy(t33892)) { t33892 = ({ const Value t33894[] = {Value(600.0)}; construct(global(NM(540), SITE(21981)), t33894, uint32_t(1)); }); set(t33893, NM(127), t33892, SITE(21980)); } t33892; });
Value J4_20062 = ({ const Value t33896 = G.drawRoad_6729; Value t33895 = get(t33896, NM(382), SITE(21982)); if (!truthy(t33895)) { t33895 = ({ const Value t33897[] = {Value(600.0)}; construct(global(NM(1174), SITE(21984)), t33897, uint32_t(1)); }); set(t33896, NM(382), t33895, SITE(21983)); } t33895; }); Value FAR14_20063 = ({ const Value t33899 = G.drawRoad_6729; Value t33898 = get(t33899, NM(363), SITE(21985)); if (!truthy(t33898)) { t33898 = ({ const Value t33900[] = {Value(600.0)}; construct(global(NM(540), SITE(21987)), t33900, uint32_t(1)); }); set(t33899, NM(363), t33898, SITE(21986)); } t33898; }); Value RIM3_20064 = ({ const Value t33902 = G.drawRoad_6729; Value t33901 = get(t33902, NM(227), SITE(21988)); if (!truthy(t33901)) { t33901 = ({ const Value t33903[] = {Value(600.0)}; construct(global(NM(540), SITE(21990)), t33903, uint32_t(1)); }); set(t33902, NM(227), t33901, SITE(21989)); } t33901; });


Value gone2_20067 = (truthy(get(get(world_19902, NM(79), SITE(21991)), NM(159), SITE(21992))) ? ({ const Value t33904[] = {f2369(TX(1850), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t33904, uint32_t(3)); }) : Value(0.0));
if (truthy(get(st4_19903, NM(1379), SITE(21993)))) {
{
Value r_22545 = ({ const Value t33905 = st4_19903; ({ const Value t33906[] = {({ Obj* t33907 = object(32); copyInto(t33907, f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)); t33907->put(NM(79), land2_19918->v); t33907->put(NM(1399), things21_20058); t33907->put(NM(93), small11_20056); t33907->put(NM(1400), rested_20105); t33907->put(NM(1401), tunnels_20046->v); t33907->put(NM(481), bridges_20045); t33907->put(NM(1402), stations_20047->v); t33907->put(NM(1078), Value(function(w2431, "thing", 1, {Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), MATS_19987, line__19997, Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), st4_19903, Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))); t33907->put(NM(1403), Value(function(w2432, "little", 1, {Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(LEAFS2_19985), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), st4_19903, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(gone__19916), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))); t33907->put(NM(407), sign4_20144); t33907->put(NM(1404), Value(function(w2433, "laneSign", 1, {Value(reinterpret_cast<uint64_t>(board10_20142), 0), laneTxt_20143, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))); t33907->put(NM(250), trees3_20096); t33907->put(NM(1405), fronts14_20094); t33907->put(NM(1021), posts3_20140); t33907->put(NM(1406), G.SLOT_2005); t33907->put(NM(787), G.Z3_1965); t33907->put(NM(1407), land2_19918->v); t33907->put(NM(1408), CASTS_19961->v); t33907->put(NM(192), L3_19957->v); t33907->put(NM(313), tone3_20000->v); t33907->put(NM(1243), need3_19965->v); t33907->put(NM(1409), Value(auto3_19966)); t33907->put(NM(1410), highK_19968->v); t33907->put(NM(1411), LEAFS2_19985->v); t33907->put(NM(1412), GOLDS_19986->v); t33907->put(NM(1385), hill2_19992); t33907->put(NM(365), rock3_19994->v); t33907->put(NM(1322), seaNow_20025->v); t33907->put(NM(1323), rill_19981); t33907->put(NM(1036), snowy7_19989->v); t33907->put(NM(1413), Value(function(w2434, "asphaltOf", 0, {Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(snowy7_19989), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0)}, 2))); Value{t33907}; })}; invoke(t33905, NM(1379), SITE(21994), t33906, uint32_t(1)); }); });
(void)f182();
(void)({ const Value t33908 = c2_19900->v; invoke(t33908, NM(40), SITE(21995), nullptr, uint32_t(0)); });
return r_22545;
}
}

if ((!truthy(inTunnel_20017->v) || rowsOnly_20018)) {
{ Box* n3_22555 = box(Value(0.0));
for (bool t33909 = false;; t33909 = true) { if (t33909) { n3_22555 = box(n3_22555->v); (n3_22555->v = Value((num(n3_22555->v) + 1.0)));
 } if (!({ Value t33910 = n3_22555->v; less(t33910, lengthOf(G.Z3_1965, SITE(21996)), 0); })) break;
{
Value z_22556 = ({ Value t33911 = G.Z3_1965; element(t33911, n3_22555->v); }); double dx_22557 = ((G.STEP7_1966 * num(z_22556)) / num(f3_19921->v));
if ((rowsOnly_20018 && less(z_22556, Value(7000.0), 0))) {
break;
}
if (truthy(({ const Value t33912 = WX_19958->v; !truthy(t33912) ? t33912 : n3_22555->v; }))) {
(void)({ const Value t33913 = WX_19958->v; ({ const Value t33914[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), ({ Value t33915 = G.Z3_1965; element(t33915, (num(n3_22555->v) - 1.0)); }), z_22556}; invoke(t33913, NM(1414), SITE(21997), t33914, uint32_t(3)); }); });
}
(void)(SP_20002->v = Value(({ double t33916 = (G.STEP7_1966 * num(z_22556)); (t33916 / num(add(z_22556, dz_19913->v))); })));
double i0_22558 = (std::floor(((num(s2_19923->v) - ({ double t33917 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(21998)))) / num(f3_19921->v)); (t33917 * num(add(z_22556, dz_19913->v))); })) / dx_22557)) - 1.0); double N8_22559 = (std::ceil((num(w_19905->v) / num(SP_20002->v))) + 4.0); Value col_22560 = (truthy(({ const Value t33923 = hill2_19992; !truthy(t33923) ? t33923 : ({ const Value t33922 = ({ const bool t33919 = less(z_22556, Value(3000.0), 1); t33919 ? Value(t33919) : ({ const Value t33918 = get(element(RG_19914->v, ra_19952->v), NM(1415), SITE(21999)); !truthy(t33918) ? t33918 : Value(less(z_22556, Value(800.0), 1)); }); }); truthy(t33922) ? t33922 : ({ const Value t33921 = ({ const Value t33920 = get(element(RG_19914->v, ra_19952->v), NM(1330), SITE(22000)); truthy(t33920) ? t33920 : get(element(RG_19914->v, rb_19953->v), NM(1330), SITE(22001)); }); !truthy(t33921) ? t33921 : Value(less(z_22556, Value(200.0), 1)); }); }); })) ? f2385(z_22556, hill2_19992, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928) : f2385(z_22556, undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)); Value R5_22561 = ({ Value t33924 = get(land2_19918->v, NM(775), SITE(22002)); element(t33924, n3_22555->v); });
double wet7_22562 = 0.0; bool seen2_22563 = false; bool capped_22564 = false;
if (truthy(({ const Value t33925[] = {get(world_19902, NM(79), SITE(22003)), z_22556}; call(G.isMassif_1185, undefined, t33925, uint32_t(2)); }))) {
{
Value x03_22569 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913); Value r_22570 = ({ Value t33926 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f750(t33926, num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, Y_20060->v); });
while ((({ double t33927 = nx_20059; less(Value(t33927), lengthOf(things21_20058, SITE(22004)), 0); }) && less(get(element(things21_20058, nx_20059), NM(139), SITE(22005)), z_22556, 3))) {
(void)f2099(element(things21_20058, ({ const double t33928 = nx_20059; nx_20059 = (t33928 + 1.0); t33928; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
(void)({ Value t33929 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t33930 = n3_22555->v; Value t33931 = SP_20002->v; f751(t33929, num(t33930), z_22556, r_22570, i0_22558, N8_22559, x03_22569, num(t33931), Y_20060->v, add(bot_19934->v, Value(2.0))); });
if (truthy(lengthOf(lakes2_20054, SITE(22006)))) {
{
Value o_22571 = ({ const Value t33933 = ({ const Value t33936 = land2_19918->v; Value t33935 = get(t33936, NM(1416), SITE(22007)); if (!truthy(t33935)) { t33935 = Value(array()); set(t33936, NM(1416), t33935, SITE(22008)); } t33935; }); const Value t33934 = n3_22555->v; Value t33932 = element(t33933, t33934); if (!truthy(t33932)) { t33932 = made(SHAPE(389), {({ const Value t33937[] = {Value(600.0)}; construct(global(NM(540), SITE(22009)), t33937, uint32_t(1)); })}); put(t33933, t33934, t33932); } t33932; });
(void)({ const Value t33938 = z_22556; set(o_22571, NM(139), t33938, SITE(22010)); t33938; });
(void)({ const Value t33939 = x03_22569; set(o_22571, NM(255), t33939, SITE(22011)); t33939; });
(void)({ const Value t33940 = SP_20002->v; set(o_22571, NM(356), t33940, SITE(22012)); t33940; });
(void)({ const double t33941 = N8_22559; set(o_22571, NM(193), Value(t33941), SITE(22013)); t33941; });
(void)({ const double t33942 = i0_22558; set(o_22571, NM(357), Value(t33942), SITE(22014)); t33942; });
(void)({ const Value t33945 = f2385(z_22556, ({ const Value t33943 = L3_19957->v; ({ const Value t33944[] = {(less(z_22556, Value(5000.0), 1) ? listed({Value(150.0), Value(152.0), Value(158.0)}) : listed({Value(88.0), Value(104.0), Value(78.0)}))}; invoke(t33943, NM(297), SITE(22015), t33944, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); set(o_22571, NM(194), t33945, SITE(22016)); t33945; });
(void)({ const double t33946 = 0.0; set(o_22571, NM(291), Value(t33946), SITE(22017)); t33946; });
(void)({ const Value t33947 = get(o_22571, NM(271), SITE(22018)); ({ const Value t33948[] = {({ const Value t33949 = Y_20060->v; ({ const Value t33950[] = {Value(0.0), Value(N8_22559)}; invoke(t33949, NM(315), SITE(22019), t33950, uint32_t(2)); }); })}; invoke(t33947, NM(200), SITE(22020), t33948, uint32_t(1)); }); });
(void)({ const Value t33951 = get(land2_19918->v, NM(355), SITE(22021)); ({ const Value t33952[] = {o_22571}; invoke(t33951, NM(2), SITE(22022), t33952, uint32_t(1)); }); });
}
}
if (equal(n3_22555->v, Value(3.0))) {
{
(void)({ const Value t33953 = B13_20061->v; ({ const Value t33954[] = {add(bot_19934->v, Value(2.0)), Value(0.0), Value(N8_22559)}; invoke(t33953, NM(182), SITE(22023), t33954, uint32_t(3)); }); });
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x03_22569, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
}
continue;
}
}
double under14_22565 = (truthy(rill_19981) ? (1.0 - num(({ const Value t33955[] = {Value((num(({ const Value t33956 = world_19902; ({ const Value t33957[] = {s2_19923->v}; invoke(t33956, NM(42), SITE(22024), t33957, uint32_t(1)); }); })) - num(rill_19981))), Value(0.0), Value(2.5)}; call(G.ease_259, undefined, t33955, uint32_t(3)); }))) : 0.0);
{ double i_22572 = 0.0;
for (; (i_22572 < N8_22559); (i_22572 = (i_22572 + 1.0))) {
{
Value q2_22573 = ({ const Value t33959 = land2_19918->v; ({ const Value t33960[] = {n3_22555->v, f3_19921->v, Value((i0_22558 + i_22572))}; invoke(t33959, NM(1417), SITE(22025), t33960, uint32_t(3)); }); }); Value H6_22574 = element(get(R5_22561, NM(203), SITE(22026)), q2_22573);
(void)({ double t33962 = i_22572; ({ const double t33961 = f2365(H6_22574, z_22556, yh_19933, H0_19930, f3_19921, dz_19913); put(Y_20060->v, Value(t33962), Value(t33961)); t33961; }); });
(void)({ double t33964 = i_22572; ({ const Value t33963 = add(bot_19934->v, Value(2.0)); put(B13_20061->v, Value(t33964), t33963); t33963; }); });
if (truthy(({ const Value t33967 = ({ const Value t33966 = ({ const Value t33965 = water5_20016->v; !truthy(t33965) ? t33965 : Value(less(z_22556, Value(200.0), 1)); }); !truthy(t33966) ? t33966 : lengthOf(get(coasts_20014->v, NM(204), SITE(22027)), SITE(22028)); }); !truthy(t33967) ? t33967 : Value(!f2403(Value(((i0_22558 + i_22572) * dx_22557)), land2_19918, world_19902, RG_19914)); }))) {
{
double o_22575 = ((i0_22558 + i_22572) * dx_22557); Value e_22576 = f2404(o_22575, s2_19923, coasts_20014);
if (!equal(e_22576, null)) {
(void)({ double t33974 = i_22572; ({ const double t33973 = ({ Value t33972 = element(Y_20060->v, i_22572); Jmax(num(t33972), ({ Value t33971 = add(bot_19934->v, Value(2.0)); Jmin(num(t33971), ({ Value t33970 = ({ const Value t33968 = rill_19981; truthy(t33968) ? t33968 : Value(0.0); }); f2365(t33970, Value(({ double t33969 = (num(z_22556) * (num(e_22576) - num(s2_19923->v))); (t33969 / (o_22575 - num(s2_19923->v))); })), yh_19933, H0_19930, f3_19921, dz_19913); })); })); }); put(B13_20061->v, Value(t33974), Value(t33973)); t33973; }); });
}
}
}
if (truthy(({ const Value t33977 = ({ const Value t33975 = water5_20016->v; !truthy(t33975) ? t33975 : Value(less(z_22556, Value(100.0), 1)); }); !truthy(t33977) ? t33977 : ({ const bool t33976 = (less(z_22556, Value(200.0), 1) && f2403(Value(((i0_22558 + i_22572) * dx_22557)), land2_19918, world_19902, RG_19914)); t33976 ? Value(t33976) : element(get(R5_22561, NM(488), SITE(22029)), q2_22573); }); }))) {
{
(void)({ double t33981 = i_22572; ({ const double t33980 = ({ Value t33979 = add(bot_19934->v, Value(2.0)); Jmin(num(t33979), ({ double t33978 = f2365((truthy(rill_19981) ? add(rill_19981, (truthy(WX_19958->v) ? get(WX_19958->v, NM(408), SITE(22030)) : Value(0.0))) : Value(0.0)), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Jmax(t33978, num(element(Y_20060->v, i_22572))); })); }); put(B13_20061->v, Value(t33981), Value(t33980)); t33980; }); });
(wet7_22562 = (wet7_22562 + 1.0));
}
}
if (truthy(element(get(R5_22561, NM(488), SITE(22031)), q2_22573))) {
{
(void)({ double t33984 = i_22572; ({ const double t33983 = ({ Value t33982 = add(bot_19934->v, Value(2.0)); Jmin(num(t33982), f2365((less(element(get(R5_22561, NM(488), SITE(22033)), q2_22573), Value(1.0), 1) ? add(rill_19981, (truthy(WX_19958->v) ? get(WX_19958->v, NM(408), SITE(22032)) : Value(0.0))) : Value(0.0)), z_22556, yh_19933, H0_19930, f3_19921, dz_19913)); }); put(B13_20061->v, Value(t33984), Value(t33983)); t33983; }); });
Value own10_22577 = element(Y_20060->v, i_22572);
if (({ Value t33985 = element(Y_20060->v, i_22572); less(t33985, element(B13_20061->v, i_22572), 1); })) {
(void)({ double t33987 = i_22572; ({ const Value t33986 = element(B13_20061->v, i_22572); put(Y_20060->v, Value(t33987), t33986); t33986; }); });
}
if (((under14_22565 > 0.0) && less(element(get(R5_22561, NM(488), SITE(22034)), q2_22573), Value(1.0), 1))) {
{
(void)({ double t33990 = i_22572; ({ const Value t33989 = ({ const Value t33988[] = {element(Y_20060->v, i_22572), own10_22577, Value(under14_22565)}; call(G.mix3_257, undefined, t33988, uint32_t(3)); }); put(Y_20060->v, Value(t33990), t33989); t33989; }); });
(void)({ double t33993 = i_22572; ({ const Value t33992 = ({ const Value t33991[] = {element(B13_20061->v, i_22572), add(bot_19934->v, Value(2.0)), Value(under14_22565)}; call(G.mix3_257, undefined, t33991, uint32_t(3)); }); put(B13_20061->v, Value(t33993), t33992); t33992; }); });
}
}
(wet7_22562 = (wet7_22562 + 1.0));
}
}
if (less(element(Y_20060->v, i_22572), bot_19934->v, 0)) {
(void)(seen2_22563 = true);
}
if (less(H6_22574, Value(cap4_19950), 1)) {
(void)(capped_22564 = true);
}
}
} }
(void)({ const Value t33994 = J4_20062; ({ const Value t33995[] = {Value(0.0), Value(0.0), Value(N8_22559)}; invoke(t33994, NM(182), SITE(22035), t33995, uint32_t(3)); }); });
(void)({ const Value t33996 = RIM3_20064; ({ const Value t33997[] = {Value(1000.0), Value(0.0), Value(N8_22559)}; invoke(t33996, NM(182), SITE(22036), t33997, uint32_t(3)); }); });
double close3_22566 = wet7_22562;
if ((!truthy(close3_22566) && less(z_22556, Value(8000.0), 0))) {
{
{ double q2_22578 = 3.0;
for (; ((q2_22578 <= 66.0) && !truthy(close3_22566)); (void)(q2_22578 = (q2_22578 + 7.0))) {
if (truthy(({ const Value t34005 = ({ Value t34001 = get(R5_22561, NM(488), SITE(22037)); element(t34001, ({ const Value t33999 = land2_19918->v; ({ const Value t34000[] = {n3_22555->v, f3_19921->v, Value((i0_22558 - q2_22578))}; invoke(t33999, NM(1417), SITE(22038), t34000, uint32_t(3)); }); })); }); truthy(t34005) ? t34005 : ({ Value t34004 = get(R5_22561, NM(488), SITE(22039)); element(t34004, ({ const Value t34002 = land2_19918->v; ({ const Value t34003[] = {n3_22555->v, f3_19921->v, Value(((i0_22558 + N8_22559) + q2_22578))}; invoke(t34002, NM(1417), SITE(22040), t34003, uint32_t(3)); }); })); }); }))) {
(void)(close3_22566 = 1.0);
}
} }
}
}
if (truthy(close3_22566)) {
{
Value lv_22579 = ({ const Value t34006 = rill_19981; truthy(t34006) ? t34006 : Value(0.0); }); double wl_22580 = f2365(lv_22579, z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Value open11_22581 = Value(function(w2437, "open11", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), R5_22561, lv_22579}, 2));
(void)f2430(open11_22581, N8_22559, undefined, undefined, FAR14_20063);
{ double i_22584 = 0.0;
for (; (i_22584 < N8_22559); (i_22584 = (i_22584 + 1.0))) {
{
double hi_22585 = (wl_22580 - num(element(Y_20060->v, i_22584)));
if (((hi_22585 < 2.5) || less(element(FAR14_20063, i_22584), Value(1.0), 0))) {
continue;
}
double u_22586 = ({ double t34011 = ({ Value t34008 = element(FAR14_20063, i_22584); (num(t34008) * num(SP_20002->v)); }); (t34011 / ({ double t34010 = (58.0 * num(SP_20002->v)); Jmin(t34010, ((hi_22585 * (1.3 + (0.5 * num(({ const Value t34009[] = {get(world_19902, NM(137), SITE(22041)), add(Value(1713.0), n3_22555->v), Value(((i0_22558 + i_22584) / 9.0))}; call(G.noise_261, undefined, t34009, uint32_t(3)); }))))) + 4.0)); })); });
if ((u_22586 < 1.0)) {
(void)({ const double t34012 = (wl_22580 - (hi_22585 * std::sqrt((1.0 - ((1.0 - u_22586) * (1.0 - u_22586)))))); put(Y_20060->v, Value(i_22584), Value(t34012)); t34012; });
}
}
} }
}
}
if (truthy(({ const double t34014 = close3_22566; !truthy(t34014) ? Value(t34014) : Value(less(z_22556, Value((truthy(({ const Value t34013 = water5_20016->v; !truthy(t34013) ? t34013 : Value(!truthy(rill_19981)); })) ? 201.0 : 480.0)), 0)); }))) {
{
double sea0_22587 = f2365(({ const Value t34015 = rill_19981; truthy(t34015) ? t34015 : Value(0.0); }), z_22556, yh_19933, H0_19930, f3_19921, dz_19913);
(void)f2430(Value(function(w2438, "", 1, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558)}, 2)), N8_22559, undefined, undefined, FAR14_20063);
{ double i_22589 = 0.0;
for (; (i_22589 < N8_22559); (i_22589 = (i_22589 + 1.0))) {
if ((less(element(FAR14_20063, i_22589), Value(0.0), 1) && less(element(FAR14_20063, i_22589), Value(100000000.0), 0))) {
(void)({ double t34027 = i_22589; ({ const double t34026 = ({ Value t34025 = element(Y_20060->v, i_22589); Jmax(num(t34025), ({ Value t34024 = element(B13_20061->v, i_22589); Jmin(num(t34024), ({ double t34023 = (sea0_22587 + ({ double t34020 = ({ double t34018 = ({ Value t34017 = element(FAR14_20063, i_22589); (num(t34017) * num(SP_20002->v)); }); (t34018 * (less(z_22556, Value(80.0), 0) ? 1.2 : (less(z_22556, Value(120.0), 0) ? 0.5 : 0.13))); }); (t34020 * (1.0 + (0.4 * num(({ const Value t34019[] = {get(world_19902, NM(137), SITE(22042)), add(Value(1711.0), n3_22555->v), Value(((i0_22558 + i_22589) / 5.0))}; call(G.noise_261, undefined, t34019, uint32_t(3)); }))))); })); (t34023 + ({ double t34022 = (num(bot_19934->v) - sea0_22587); (t34022 * Jmax(under14_22565, num(({ const Value t34021[] = {element(FAR14_20063, i_22589), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34021, uint32_t(3)); })))); })); })); })); }); put(B13_20061->v, Value(t34027), Value(t34026)); t34026; }); });
}
} }
}
}
if (truthy(({ const Value t34030 = ({ const Value t34029 = ({ const Value t34028 = water5_20016->v; !truthy(t34028) ? t34028 : Value(!truthy(rill_19981)); }); !truthy(t34029) ? t34029 : Value(less(z_22556, Value(200.0), 1)); }); !truthy(t34030) ? t34030 : Value(close3_22566); }))) {
{
Value z2_22590 = ({ Value t34031 = G.Z3_1965; element(t34031, add(n3_22555->v, Value(1.0))); }); Value R22_22591 = ({ Value t34032 = get(land2_19918->v, NM(775), SITE(22043)); element(t34032, add(n3_22555->v, Value(1.0))); }); double X2_22592 = ((G.STEP7_1966 * num(z2_22590)) / num(f3_19921->v)); double foot8_22593 = f2365(Value(0.0), z2_22590, yh_19933, H0_19930, f3_19921, dz_19913);
double e2_22594 = ((1000.0 / ({ Value t34033 = f2364(Value(1000.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913); (num(t34033) - num(f2364(Value(0.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913))); })) / X2_22592); double u2_22595 = (({ Value t34034 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913); (num(t34034) - num(f2364(Value(0.0), z2_22590, carX_19931, s2_19923, f3_19921, dz_19913))); }) * e2_22594); double q2_22596 = (num(SP_20002->v) * e2_22594); Value wetter_22599 = Value(function(w2441, "wetter", 1, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), R22_22591, Value(u2_22595), Value(q2_22596)}, 2));

(void)f2430(wetter_22599, N8_22559, FAR14_20063, Value(function(w2443, "", 2, {R22_22591, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(u2_22595), Value(q2_22596)}, 2)), FAR14_20063);
(void)f2429(wetter_22599, N8_22559, Value(function(w2444, "", 2, {R5_22561, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(i0_22558), Value(u2_22595), Value(q2_22596)}, 2)), RIM3_20064);
{ double i_22612 = 0.0;
for (; (i_22612 < N8_22559); (i_22612 = (i_22612 + 1.0))) {
if ((!truthy(({ Value t34038 = get(R5_22561, NM(488), SITE(22044)); element(t34038, ({ const Value t34036 = land2_19918->v; ({ const Value t34037[] = {n3_22555->v, f3_19921->v, Value((i0_22558 + i_22612))}; invoke(t34036, NM(1417), SITE(22045), t34037, uint32_t(3)); }); })); })) && less(element(FAR14_20063, i_22612), Value(0.0), 1))) {
{
Value own11_22613 = element(B13_20061->v, i_22612); double to2_22614 = Jmin(foot8_22593, num(({ Value t34044 = add(own11_22613, Value(({ double t34041 = ({ Value t34039 = element(FAR14_20063, i_22612); (num(t34039) * num(SP_20002->v)); }); (t34041 * (0.2 + (0.08 * num(({ const Value t34040[] = {get(world_19902, NM(137), SITE(22046)), add(Value(1712.0), n3_22555->v), Value(((i0_22558 + i_22612) / 5.0))}; call(G.noise_261, undefined, t34040, uint32_t(3)); }))))); }))); add(t34044, Value(({ double t34043 = Jmax(0.0, (foot8_22593 - num(own11_22613))); (t34043 * num(({ const Value t34042[] = {element(FAR14_20063, i_22612), Value(40.0), Value(62.0)}; call(G.ease_259, undefined, t34042, uint32_t(3)); }))); }))); })));
if (less(Value(to2_22614), add(own11_22613, Value((less(element(FAR14_20063, i_22612), Value(1.0), 0) ? 0.000001 : 0.5))), 1)) {
{
(void)({ const double t34045 = to2_22614; put(B13_20061->v, Value(i_22612), Value(t34045)); t34045; });
(void)({ const double t34046 = 1.0; put(J4_20062, Value(i_22612), Value(t34046)); t34046; });
}
}
}
}
} }
}
}
Value x02_22567 = f2364(Value((i0_22558 * dx_22557)), z_22556, carX_19931, s2_19923, f3_19921, dz_19913);
while ((({ double t34047 = nx_20059; less(Value(t34047), lengthOf(things21_20058, SITE(22047)), 0); }) && ({ Value t34050 = get(element(things21_20058, nx_20059), NM(139), SITE(22048)); less(t34050, (truthy(({ const bool t34049 = equal(z_22556, Value(53.0)); !t34049 ? Value(t34049) : ({ const Value t34048 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(22049)); truthy(t34048) ? t34048 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(22050)); }); })) ? Value(60.5) : z_22556), 3); }))) {
(void)f2099(element(things21_20058, ({ const double t34051 = nx_20059; nx_20059 = (t34051 + 1.0); t34051; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
if (truthy(({ const Value t34053 = ({ const Value t34052 = lengthOf(lakes2_20054, SITE(22051)); truthy(t34052) ? t34052 : held6_20055; }); !truthy(t34053) ? t34053 : Value(less(z_22556, Value(160.0), 1)); }))) {
{
Value o_22615 = ({ const Value t34055 = ({ const Value t34058 = land2_19918->v; Value t34057 = get(t34058, NM(1416), SITE(22052)); if (!truthy(t34057)) { t34057 = Value(array()); set(t34058, NM(1416), t34057, SITE(22053)); } t34057; }); const Value t34056 = n3_22555->v; Value t34054 = element(t34055, t34056); if (!truthy(t34054)) { t34054 = made(SHAPE(389), {({ const Value t34059[] = {Value(600.0)}; construct(global(NM(540), SITE(22054)), t34059, uint32_t(1)); })}); put(t34055, t34056, t34054); } t34054; });
(void)({ const Value t34060 = z_22556; set(o_22615, NM(139), t34060, SITE(22055)); t34060; });
(void)({ const Value t34061 = x02_22567; set(o_22615, NM(255), t34061, SITE(22056)); t34061; });
(void)({ const Value t34062 = SP_20002->v; set(o_22615, NM(356), t34062, SITE(22057)); t34062; });
(void)({ const double t34063 = N8_22559; set(o_22615, NM(193), Value(t34063), SITE(22058)); t34063; });
(void)({ const double t34064 = i0_22558; set(o_22615, NM(357), Value(t34064), SITE(22059)); t34064; });
(void)({ const Value t34065 = f2385(z_22556, ground5_19993->v, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); set(o_22615, NM(194), t34065, SITE(22060)); t34065; });
(void)({ const double t34070 = (less(z_22556, Value(1900.0), 0) ? (9.0 * num(({ const Value t34066[] = {Value(((num(({ const Value t34067[] = {({ const Value t34068 = get(element(RG_19914->v, ra_19952->v), NM(250), SITE(22061)); truthy(t34068) ? t34068 : Value(0.0); }), ({ const Value t34069 = get(element(RG_19914->v, rb_19953->v), NM(250), SITE(22062)); truthy(t34069) ? t34069 : Value(0.0); }), rt_19954->v}; call(G.mix3_257, undefined, t34067, uint32_t(3)); })) * 1.6) - 0.3))}; call(G.clamp4_256, undefined, t34066, uint32_t(1)); }))) : 0.0); set(o_22615, NM(291), Value(t34070), SITE(22063)); t34070; });
(void)({ const Value t34071 = get(o_22615, NM(271), SITE(22064)); ({ const Value t34072[] = {({ const Value t34073 = Y_20060->v; ({ const Value t34074[] = {Value(0.0), Value(N8_22559)}; invoke(t34073, NM(315), SITE(22065), t34074, uint32_t(2)); }); })}; invoke(t34071, NM(200), SITE(22066), t34072, uint32_t(1)); }); });
(void)({ const Value t34075 = get(land2_19918->v, NM(355), SITE(22067)); ({ const Value t34076[] = {o_22615}; invoke(t34075, NM(2), SITE(22068), t34076, uint32_t(1)); }); });
}
}
if (!seen2_22563) {
{
double low9_22616 = 1000000000.0;
{ double i_22617 = 0.0;
for (; (i_22617 < N8_22559); (i_22617 = (i_22617 + 1.0))) {
(void)(low9_22616 = ({ double t34078 = low9_22616; Jmin(t34078, num(element(Y_20060->v, i_22617))); }));
} }
if ((less(z_22556, Value(900.0), 2) && !rowsOnly_20018)) {
{
bool tall2_22618 = less(Value(({ double t34080 = low9_22616; (t34080 - ({ double t34079 = (34.0 * num(f3_19921->v)); (t34079 / num(add(z_22556, dz_19913->v))); })); })), bot_19934->v, 0);
if ((tall2_22618 && less(n3_22555->v, Value(8.0), 0))) {
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
(void)f2435(num(n3_22555->v), z_22556, x02_22567, N8_22559, Value(!tall2_22618), c2_19900, Y_20060, SP_20002, bot_19934, ROW6_19962, st4_19903, trees3_20096, RG_19914, ra_19952, rb_19953, world_19902, fronts14_20094, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, blocked_20050, PX_19936, PY_19937, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, snow2_19949, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, FARS2_20030, motor_20031, across3_20076, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
}
continue;
}
}
if ((less(z_22556, Value(1500.0), 1) && less(gone2_20067, Value(0.0), 1))) {
{
if (less(gone2_20067, Value(0.99), 1)) {
continue;
}
(void)({ Value t34082 = c2_19900->v; ({ const double t34081 = (1.0 - num(gone2_20067)); set(t34082, NM(30), Value(t34081), SITE(22069)); t34081; }); });
}
}
(void)({ const Value t34083 = c2_19900->v; invoke(t34083, NM(180), SITE(22070), nullptr, uint32_t(0)); });
(void)({ const Value t34084 = c2_19900->v; ({ const Value t34085[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34084, NM(187), SITE(22071), t34085, uint32_t(2)); }); });
{ double i_22619 = 1.0;
for (; (i_22619 < N8_22559); (i_22619 = (i_22619 + 1.0))) {
(void)({ const Value t34087 = c2_19900->v; ({ const Value t34088[] = {add(x02_22567, Value(({ double t34089 = i_22619; (t34089 * num(SP_20002->v)); }))), element(Y_20060->v, i_22619)}; invoke(t34087, NM(186), SITE(22072), t34088, uint32_t(2)); }); });
} }
if (truthy(close3_22566)) {
{ double i_22620 = (N8_22559 - 1.0);
for (; (i_22620 >= 0.0); (i_22620 = (i_22620 - 1.0))) {
(void)({ const Value t34091 = c2_19900->v; ({ const Value t34092[] = {add(x02_22567, Value(({ double t34093 = i_22620; (t34093 * num(SP_20002->v)); }))), element(B13_20061->v, i_22620)}; invoke(t34091, NM(186), SITE(22073), t34092, uint32_t(2)); }); });
} }
} else {
{
(void)({ const Value t34094 = c2_19900->v; ({ const Value t34095[] = {add(x02_22567, Value((N8_22559 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t34094, NM(186), SITE(22074), t34095, uint32_t(2)); }); });
(void)({ const Value t34096 = c2_19900->v; ({ const Value t34097[] = {x02_22567, add(bot_19934->v, Value(2.0))}; invoke(t34096, NM(186), SITE(22075), t34097, uint32_t(2)); }); });
}
}
(void)({ const Value t34098 = c2_19900->v; invoke(t34098, NM(185), SITE(22076), nullptr, uint32_t(0)); });
(void)({ Value t34104 = c2_19900->v; ({ const Value t34103 = ((less(z_22556, Value(400.0), 1) && (f2384(z_22556, airy2_19998, L3_19957, st4_19903, here3_19928) > 0.04)) ? f2129(z_22556, undefined, undefined, undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : (less(get(L3_19957->v, NM(783), SITE(22078)), Value(0.002), 1) ? f2129(z_22556, (truthy(({ const Value t34101 = hill2_19992; !truthy(t34101) ? t34101 : ({ const bool t34100 = less(z_22556, Value(3000.0), 1); t34100 ? Value(t34100) : ({ const Value t34099 = get(element(RG_19914->v, ra_19952->v), NM(1415), SITE(22077)); !truthy(t34099) ? t34099 : Value(less(z_22556, Value(800.0), 1)); }); }); })) ? hill2_19992 : ground5_19993->v), Value(true), undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : ({ const Value t34102[] = {col_22560}; call(G.css2_1896, undefined, t34102, uint32_t(1)); }))); set(t34104, NM(27), t34103, SITE(22079)); t34103; }); });
(void)({ const Value t34105 = c2_19900->v; invoke(t34105, NM(182), SITE(22080), nullptr, uint32_t(0)); });
if (truthy(({ const bool t34109 = (less(z_22556, Value(1500.0), 0) && !truthy(get(get(world_19902, NM(79), SITE(22081)), NM(996), SITE(22082)))); !t34109 ? Value(t34109) : ({ Value t34107; t34107 = ({ const Value t34108 = get(land2_19918->v, NM(1418), SITE(22083)); if (t34108.none()) goto L34106; lengthOf(t34108, SITE(22084)); }); L34106: t34107; }); }))) {
(void)f2112(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, Y_20060->v, world_19902, land2_19918, FRONT3_20043, f3_19921, tone3_20000, frost_19990, L3_19957, c2_19900, SP_20002, dz_19913, PX_19936, PY_19937, box10_19901, right_19935, sunX_19942, w_19905, bot_19934, ground5_19993, rock3_19994, snowy7_19989, white2_19951, carX_19931, s2_19923, yh_19933, H0_19930, airy2_19998, st4_19903, here3_19928);
}
if ((capped_22564 && less(z_22556, Value(700.0), 1))) {
{
(void)({ const Value t34110 = c2_19900->v; invoke(t34110, NM(180), SITE(22085), nullptr, uint32_t(0)); });
(void)({ const Value t34111 = c2_19900->v; ({ const Value t34112[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34111, NM(187), SITE(22086), t34112, uint32_t(2)); }); });
{ double i_22621 = 1.0;
for (; (i_22621 < N8_22559); (i_22621 = (i_22621 + 1.0))) {
(void)({ const Value t34114 = c2_19900->v; ({ const Value t34115[] = {add(x02_22567, Value(({ double t34116 = i_22621; (t34116 * num(SP_20002->v)); }))), element(Y_20060->v, i_22621)}; invoke(t34114, NM(186), SITE(22087), t34115, uint32_t(2)); }); });
} }
{ double i_22622 = (N8_22559 - 1.0);
for (; (i_22622 >= 0.0); (i_22622 = (i_22622 - 1.0))) {
{
double j_22623 = (i0_22558 + i_22622); double ln_22624 = ({ double t34121 = f2365(Value((cap4_19950 + ({ double t34119 = (60.0 + ((12.0 * num(add(z_22556, dz_19913->v))) / num(f3_19921->v))); (t34119 * num(({ const Value t34118[] = {get(world_19902, NM(137), SITE(22088)), add(Value(730.0), n3_22555->v), Value((j_22623 / 9.0))}; call(G.noise_261, undefined, t34118, uint32_t(3)); }))); }))), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); (t34121 + ((13.0 * (num(({ const Value t34120[] = {get(world_19902, NM(137), SITE(22089)), Value(731.0), Value(j_22623), n3_22555->v}; call(G.hash_260, undefined, t34120, uint32_t(4)); })) - 0.5)) * (truthy(double(i32(j_22623) & i32(1.0))) ? 1.0 : 0.3))); });
(void)({ const Value t34122 = c2_19900->v; ({ const Value t34123[] = {add(x02_22567, Value(({ double t34124 = i_22622; (t34124 * num(SP_20002->v)); }))), Value(({ Value t34125 = element(Y_20060->v, i_22622); Jmax(num(t34125), Jmin(ln_22624, num(element(B13_20061->v, i_22622)))); }))}; invoke(t34122, NM(186), SITE(22090), t34123, uint32_t(2)); }); });
}
} }
(void)({ Value t34131 = c2_19900->v; ({ const Value t34130 = ({ const Value t34126[] = {({ const Value t34127[] = {col_22560, ({ const Value t34128[] = {get(L3_19957->v, NM(49), SITE(22091)), G.WHITE9_1972, Value((0.25 + (0.5 * num(get(L3_19957->v, NM(293), SITE(22092))))))}; call(G.mixc2_1897, undefined, t34128, uint32_t(3)); }), Value(({ double t34129 = (0.26 + (0.34 * num(get(L3_19957->v, NM(293), SITE(22093))))); (t34129 * (1.0 - (f2383(z_22556, st4_19903, here3_19928) * 0.7))); }))}; call(G.mixc2_1897, undefined, t34127, uint32_t(3)); })}; call(G.css2_1896, undefined, t34126, uint32_t(1)); }); set(t34131, NM(27), t34130, SITE(22094)); t34130; }); });
(void)({ const Value t34132 = c2_19900->v; invoke(t34132, NM(182), SITE(22095), nullptr, uint32_t(0)); });
}
}
{
Value F_2_22625 = ({ const Value t34133 = get(element(RG_19914->v, ra_19952->v), NM(812), SITE(22096)); truthy(t34133) ? t34133 : get(element(RG_19914->v, rb_19953->v), NM(812), SITE(22097)); });
if (truthy(({ const Value t34134 = F_2_22625; !truthy(t34134) ? t34134 : Value(less(z_22556, Value(460.0), 1)); }))) {
(void)({ const Value t34135[] = {n3_22555->v, z_22556, Value(i0_22558), Value(N8_22559), x02_22567, (equal(Value(kindOf(element(F_2_22625, 2.0))), TX(125)) ? listed({element(F_2_22625, 0.0), element(F_2_22625, 1.0), f2377(element(F_2_22625, 2.0), doy_19946)}) : F_2_22625)}; call(forest_20083, undefined, t34135, uint32_t(6)); });
}
}
if (truthy(({ const Value t34137 = ({ const Value t34136 = get(element(RG_19914->v, ra_19952->v), NM(1419), SITE(22098)); truthy(t34136) ? t34136 : get(element(RG_19914->v, rb_19953->v), NM(1419), SITE(22099)); }); !truthy(t34137) ? t34137 : Value(less(z_22556, Value(700.0), 1)); }))) {
{
Value lim9_22626 = ({ const Value t34138 = get(element(RG_19914->v, ra_19952->v), NM(1419), SITE(22100)); truthy(t34138) ? t34138 : get(element(RG_19914->v, rb_19953->v), NM(1419), SITE(22101)); });
bool any2_22627 = false;
(void)({ const Value t34139 = c2_19900->v; invoke(t34139, NM(180), SITE(22102), nullptr, uint32_t(0)); });
(void)({ const Value t34140 = c2_19900->v; ({ const Value t34141[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34140, NM(187), SITE(22103), t34141, uint32_t(2)); }); });
{ double i_22628 = 1.0;
for (; (i_22628 < N8_22559); (i_22628 = (i_22628 + 1.0))) {
(void)({ const Value t34143 = c2_19900->v; ({ const Value t34144[] = {add(x02_22567, Value(({ double t34145 = i_22628; (t34145 * num(SP_20002->v)); }))), element(Y_20060->v, i_22628)}; invoke(t34143, NM(186), SITE(22104), t34144, uint32_t(2)); }); });
} }
{ double i_22629 = (N8_22559 - 1.0);
for (; (i_22629 >= 0.0); (i_22629 = (i_22629 - 1.0))) {
{
double j_22630 = (i0_22558 + i_22629); double y_22631 = f2365(({ Value t34149 = add(lim9_22626, Value((260.0 * num(({ const Value t34147[] = {get(world_19902, NM(137), SITE(22105)), add(Value(735.0), n3_22555->v), Value((j_22630 / 7.0))}; call(G.noise_261, undefined, t34147, uint32_t(3)); }))))); add(t34149, Value((60.0 * num(({ const Value t34148[] = {get(world_19902, NM(137), SITE(22106)), Value(736.0), Value(j_22630), n3_22555->v}; call(G.hash_260, undefined, t34148, uint32_t(4)); }))))); }), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); double e_22632 = ({ Value t34150 = element(Y_20060->v, i_22629); Jmax(num(t34150), Jmin(y_22631, num(element(B13_20061->v, i_22629)))); });
if (less(Value(e_22632), add(element(Y_20060->v, i_22629), Value(1.0)), 1)) {
(void)(any2_22627 = true);
}
(void)({ const Value t34151 = c2_19900->v; ({ const Value t34152[] = {add(x02_22567, Value(({ double t34153 = i_22629; (t34153 * num(SP_20002->v)); }))), Value(e_22632)}; invoke(t34151, NM(186), SITE(22107), t34152, uint32_t(2)); }); });
}
} }
if (any2_22627) {
{
(void)({ Value t34158 = c2_19900->v; ({ const Value t34157 = ({ const Value t34154[] = {f2385(z_22556, ({ const Value t34155 = L3_19957->v; ({ const Value t34156[] = {listed({Value(128.0), Value(126.0), Value(122.0)})}; invoke(t34155, NM(297), SITE(22108), t34156, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), Value(0.8)}; call(G.css2_1896, undefined, t34154, uint32_t(2)); }); set(t34158, NM(27), t34157, SITE(22109)); t34157; }); });
(void)({ const Value t34159 = c2_19900->v; invoke(t34159, NM(182), SITE(22110), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(z_22556, Value(700.0), 1) && less(z_22556, Value(20000.0), 0))) {
{
Value k2_22633 = ({ const Value t34160[] = {f2369(TX(971), RG_19914, ra_19952, rt_19954, rb_19953), Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t34160, uint32_t(3)); });
if (less(k2_22633, Value(0.01), 1)) {
(void)f2144(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, col_22560, k2_22633, c2_19900, Y_20060, SP_20002, B13_20061, world_19902, airy2_19998, L3_19957, st4_19903, here3_19928);
}
}
}
if (truthy(({ const Value t34164 = ({ const Value t34162 = ({ const double t34161 = wet7_22562; !truthy(t34161) ? Value(t34161) : Value(!truthy(rill_19981)); }); !truthy(t34162) ? t34162 : Value(less(z_22556, Value(7600.0), 0)); }); !truthy(t34164) ? t34164 : Value(!truthy(({ const Value t34163 = get(element(RG_19914->v, ra_19952->v), NM(64), SITE(22111)); truthy(t34163) ? t34163 : get(element(RG_19914->v, rb_19953->v), NM(64), SITE(22112)); }))); }))) {
(void)f2146(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, B13_20061, Y_20060, RIM3_20064, RG_19914, ra_19952, rb_19953, world_19902, c2_19900, SP_20002, airy2_19998, time_19915, L3_19957, f3_19921, dz_19913, tone3_20000, rock3_19994, J4_20062, ground5_19993, st4_19903, here3_19928);
}
if ((less(z_22556, Value(1000.0), 0) && less(get(L3_19957->v, NM(293), SITE(22113)), Value(0.001), 1))) {
(void)f2138(num(n3_22555->v), z_22556, i0_22558, N8_22559, x02_22567, dx_22557, FARS2_20030, world_19902, f3_19921, Y_20060, land2_19918, RG_19914, PX_19936, box10_19901, right_19935, seaNow_20025, rill_19981, PY_19937, c2_19900, frost_19990, L3_19957, dry6_19991, now4_19982, doy_19946, across3_20076, tone3_20000, carX_19931, s2_19923, dz_19913, yh_19933, H0_19930, bare6_19948, here3_19928, snowy7_19989, white2_19951, ground5_19993, w_19905, sunX_19942, airy2_19998, st4_19903);
}
if (((less(z_22556, Value(300.0), 0) && !truthy(get(get(world_19902, NM(79), SITE(22114)), NM(996), SITE(22115)))) && !truthy(inTunnel_20017->v))) {
(void)({ Value t34168 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34169 = n3_22555->v; Value t34170 = ({ const Value t34166 = ({ Value t34165 = G.Z3_1965; element(t34165, add(n3_22555->v, Value(1.0))); }); !t34166.none() ? t34166 : add(FARS2_20030->v, Value(1.2)); }); f1916(t34168, num(t34169), z_22556, t34170, ({ Value t34167 = CLOD2_20006; if (!truthy(t34167)) { t34167 = f2130(RG_19914, rt_19954, ra_19952, rb_19953, world_19902, frost_19990, L3_19957, dry6_19991, now4_19982, bare6_19948, carX_19931, rill_19981, ground5_19993, rock3_19994, here3_19928, autumn2_19947, doy_19946, snowy7_19989, white2_19951); CLOD2_20006 = t34167; } t34167; })); });
}
if ((((less(white2_19951->v, Value(0.6), 1) && less(z_22556, Value(500.0), 0)) && less(z_22556, Value(60.0), 1)) && less(get(L3_19957->v, NM(293), SITE(22116)), Value(0.1), 1))) {
(void)f2131(num(n3_22555->v), z_22556, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, c2_19900, world_19902, PY_19937, land2_19918, PX_19936, L3_19957, white2_19951, yh_19933, H0_19930);
}
if (truthy(get(get(world_19902, NM(79), SITE(22117)), NM(511), SITE(22118)))) {
{
if ((under14_22565 > 0.0)) {
{
double hi_22634 = (-1000000000.0);
double j0_22635 = Jround((num(s2_19923->v) / dx_22557));
{ double q2_22637 = (-140.0);
for (; (q2_22637 <= 140.0); (q2_22637 = (q2_22637 + 1.0))) {
(void)(hi_22634 = ({ double t34175 = hi_22634; Jmax(t34175, num(({ Value t34174 = get(R5_22561, NM(203), SITE(22119)); element(t34174, ({ const Value t34172 = land2_19918->v; ({ const Value t34173[] = {n3_22555->v, f3_19921->v, Value((j0_22635 + q2_22637))}; invoke(t34172, NM(1417), SITE(22120), t34173, uint32_t(3)); }); })); }))); }));
} }
double top3_22636 = ({ double t34176 = f2365(Value(hi_22634), z_22556, yh_19933, H0_19930, f3_19921, dz_19913); Jmin(t34176, f2365(rill_19981, z_22556, yh_19933, H0_19930, f3_19921, dz_19913)); });
(void)({ const Value t34177 = c2_19900->v; invoke(t34177, NM(35), SITE(22121), nullptr, uint32_t(0)); });
(void)({ const Value t34178 = c2_19900->v; invoke(t34178, NM(180), SITE(22122), nullptr, uint32_t(0)); });
(void)({ const Value t34179 = c2_19900->v; ({ const Value t34180[] = {get(box10_19901, NM(7), SITE(22123)), Value(top3_22636), w_19905->v, Value((num(add(bot_19934->v, Value(2.0))) - top3_22636))}; invoke(t34179, NM(245), SITE(22124), t34180, uint32_t(4)); }); });
(void)({ const Value t34181 = c2_19900->v; invoke(t34181, NM(317), SITE(22125), nullptr, uint32_t(0)); });
(void)({ const Value t34182 = c2_19900->v; const Value t34184 = get(t34182, NM(30), SITE(22126)); const double t34185 = (num(t34184) * (1.0 - under14_22565)); set(t34182, NM(30), Value(t34185), SITE(22127)); t34185; });
}
}
(void)({ const Value t34186 = get(world_19902, NM(79), SITE(22128)); ({ const Value t34187[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), n3_22555->v, z_22556, Value(i0_22558), Value(N8_22559), x02_22567, Value(dx_22557), SP_20002->v, Y_20060->v}; invoke(t34186, NM(511), SITE(22129), t34187, uint32_t(9)); }); });
if ((under14_22565 > 0.0)) {
(void)({ const Value t34188 = c2_19900->v; invoke(t34188, NM(40), SITE(22130), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t34189 = c2_19900->v; invoke(t34189, NM(180), SITE(22131), nullptr, uint32_t(0)); });
bool pen7_22568 = false;
{ double i_22638 = 0.0;
for (; (i_22638 < N8_22559); (i_22638 = (i_22638 + 1.0))) {
{
if ((({ Value t34191 = element(Y_20060->v, i_22638); less(t34191, Value((num(element(B13_20061->v, i_22638)) - 0.3)), 0); }) && (less(z_22556, Value(500.0), 1) || less(({ const Value t34192[] = {get(world_19902, NM(137), SITE(22132)), add(Value(740.0), n3_22555->v), Value(((i0_22558 + i_22638) / 16.0))}; call(G.noise_261, undefined, t34192, uint32_t(3)); }), Value((-0.22)), 1)))) {
{
if (pen7_22568) {
(void)({ const Value t34193 = c2_19900->v; ({ const Value t34194[] = {add(x02_22567, Value(({ double t34195 = i_22638; (t34195 * num(SP_20002->v)); }))), element(Y_20060->v, i_22638)}; invoke(t34193, NM(186), SITE(22133), t34194, uint32_t(2)); }); });
} else {
(void)({ const Value t34196 = c2_19900->v; ({ const Value t34197[] = {add(x02_22567, Value(({ double t34198 = i_22638; (t34198 * num(SP_20002->v)); }))), element(Y_20060->v, i_22638)}; invoke(t34196, NM(187), SITE(22134), t34197, uint32_t(2)); }); });
}
(void)(pen7_22568 = true);
}
} else {
(void)(pen7_22568 = false);
}
}
} }
(void)({ Value t34206 = c2_19900->v; ({ const Value t34205 = ({ Value t34203 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34204 = ({ const Value t34199[] = {line9_19996->v, get(L3_19957->v, NM(303), SITE(22135)), Value((f2383(z_22556, st4_19903, here3_19928) * 0.8))}; call(G.mixc2_1897, undefined, t34199, uint32_t(3)); }); f2077(t34203, t34204, ({ const Value t34200[] = {Value(({ double t34202 = (less(z_22556, Value(100.0), 0) ? 0.14 : 0.2); (t34202 * (1.0 - num(({ const Value t34201[] = {z_22556, Value(260.0), Value(1500.0)}; call(G.ease_259, undefined, t34201, uint32_t(3)); })))); })), Value(0.5), get(L3_19957->v, NM(227), SITE(22136))}; call(G.mix3_257, undefined, t34200, uint32_t(3)); })); }); set(t34206, NM(179), t34205, SITE(22137)); t34205; }); });
(void)({ Value t34208 = c2_19900->v; ({ const double t34207 = (less(z_22556, Value(300.0), 0) ? 0.8 : 0.9); set(t34208, NM(183), Value(t34207), SITE(22138)); t34207; }); });
(void)({ const Value t34209 = c2_19900->v; invoke(t34209, NM(184), SITE(22139), nullptr, uint32_t(0)); });
if (less(gone2_20067, Value(0.0), 1)) {
(void)({ const double t34210 = 1.0; set(c2_19900->v, NM(30), Value(t34210), SITE(22140)); t34210; });
}
if (((rowsOnly_20018 && less(z_22556, Value(9000.0), 1)) && !truthy(get(get(world_19902, NM(79), SITE(22141)), NM(996), SITE(22142))))) {
{
(void)({ const Value t34211 = c2_19900->v; invoke(t34211, NM(35), SITE(22143), nullptr, uint32_t(0)); });
(void)({ const Value t34212 = c2_19900->v; invoke(t34212, NM(180), SITE(22144), nullptr, uint32_t(0)); });
(void)({ const Value t34213 = c2_19900->v; ({ const Value t34214[] = {x02_22567, element(Y_20060->v, 0.0)}; invoke(t34213, NM(187), SITE(22145), t34214, uint32_t(2)); }); });
{ double i_22640 = 1.0;
for (; (i_22640 < N8_22559); (i_22640 = (i_22640 + 1.0))) {
(void)({ const Value t34216 = c2_19900->v; ({ const Value t34217[] = {add(x02_22567, Value(({ double t34218 = i_22640; (t34218 * num(SP_20002->v)); }))), element(Y_20060->v, i_22640)}; invoke(t34216, NM(186), SITE(22146), t34217, uint32_t(2)); }); });
} }
(void)({ const Value t34219 = c2_19900->v; ({ const Value t34220[] = {add(x02_22567, Value((N8_22559 * num(SP_20002->v)))), add(bot_19934->v, Value(2.0))}; invoke(t34219, NM(186), SITE(22147), t34220, uint32_t(2)); }); });
(void)({ const Value t34221 = c2_19900->v; ({ const Value t34222[] = {x02_22567, add(bot_19934->v, Value(2.0))}; invoke(t34221, NM(186), SITE(22148), t34222, uint32_t(2)); }); });
(void)({ const Value t34223 = c2_19900->v; invoke(t34223, NM(185), SITE(22149), nullptr, uint32_t(0)); });
(void)({ const Value t34224 = c2_19900->v; invoke(t34224, NM(317), SITE(22150), nullptr, uint32_t(0)); });
Value g_22639 = ({ const Value t34225 = c2_19900->v; ({ const Value t34226[] = {Value(0.0), Value((num(yh_19933->v) - (0.05 * num(f3_19921->v)))), Value(0.0), yh_19933->v}; invoke(t34225, NM(295), SITE(22151), t34226, uint32_t(4)); }); });
for (Walk t34227(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.35), Value(0.12)}), listed({Value(0.7), Value(0.42)}), listed({Value(1.0), Value(0.7)})})); t34227.next();) { const Value t34228 = listOf(t34227.now()); Value u_22641 = element(t34228, 0.0); Value a2_22642 = element(t34228, 1.0);
(void)({ const Value t34229 = g_22639; ({ const Value t34230[] = {u_22641, ({ const Value t34231[] = {get(L3_19957->v, NM(363), SITE(22152)), a2_22642}; call(G.css2_1896, undefined, t34231, uint32_t(2)); })}; invoke(t34229, NM(45), SITE(22153), t34230, uint32_t(2)); }); });
}
(void)({ const Value t34232 = g_22639; set(c2_19900->v, NM(27), t34232, SITE(22154)); t34232; });
(void)({ const Value t34233 = c2_19900->v; ({ const Value t34234[] = {get(box10_19901, NM(7), SITE(22155)), Value((num(yh_19933->v) - (0.05 * num(f3_19921->v)))), w_19905->v, Value(({ double t34235 = (num(add(bot_19934->v, Value(2.0))) - num(yh_19933->v)); (t34235 + (0.05 * num(f3_19921->v))); }))}; invoke(t34233, NM(46), SITE(22156), t34234, uint32_t(4)); }); });
(void)({ const Value t34236 = c2_19900->v; invoke(t34236, NM(40), SITE(22157), nullptr, uint32_t(0)); });
}
}
if (((less(z_22556, Value(150.0), 2) && less(z_22556, Value(60.0), 1)) && !truthy(inTunnel_20017->v))) {
(void)({ Value t34238 = ({ Value t34237 = G.Z3_1965; element(t34237, add(n3_22555->v, Value(1.0))); }); Value t34239 = Value(function(w2445, "", 1, {Value(reinterpret_cast<uint64_t>(land2_19918), 0), z_22556}, 2)); f2136(z_22556, t34238, t34239, Value(function(w2446, "", 1, {z_22556, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(n3_22555), 0), world_19902}, 2)), near13_20044, box10_19901, right_19935, c2_19900, tone3_20000, line9_19996, L3_19957, airy2_19998, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, frost_19990, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928); });
}
if (truthy(({ const Value t34241 = ({ const Value t34240 = get(element(RG_19914->v, ra_19952->v), NM(509), SITE(22158)); !truthy(t34240) ? t34240 : Value(less(z_22556, Value(1000.0), 1)); }); !truthy(t34241) ? t34241 : Value(less(z_22556, Value(4000.0), 0)); }))) {
(void)f2151(num(n3_22555->v), z_22556, N8_22559, x02_22567, here3_19928, sunEl_19940, L3_19957, c2_19900, s2_19923, world_19902, PX_19936, SP_20002, Y_20060, time_19915, yh_19933, carX_19931, f3_19921, dz_19913);
}
if ((less(n3_22555->v, Value(3.0), 3) && less(n3_22555->v, Value(8.0), 0))) {
(void)f2168(num(n3_22555->v), z_22556, dx_22557, i0_22558, N8_22559, x02_22567, f3_19921, dz_19913, world_19902, land2_19918, B13_20061, Y_20060, PY_19937, water5_20016, seaAt_20013, rill_19981, win3_19979, airy2_19998, PX_19936, keep4_20011, c2_19900, tone3_20000, L3_19957, white2_19951, line9_19996, yh_19933, H0_19930, st4_19903, here3_19928, carX_19931, s2_19923, STILL2_20009, still__20010, box10_19901, ground5_19993, RG_19914, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, right_19935, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
if ((less(n3_22555->v, Value(4.0), 3) && less(n3_22555->v, Value(11.0), 2))) {
(void)f2153(n3_22555->v, Y_20060->v, x02_22567, N8_22559, MISSING, SP_20002, world_19902, land2_19918, PX_19936, PY_19937, box10_19901, right_19935, water5_20016, seaAt_20013, f3_19921, dz_19913, WX_19958, s2_19923, carX_19931, FRONT3_20043, c2_19900, tone3_20000, frost_19990, L3_19957, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, RG_19914, airy2_19998, st4_19903, here3_19928);
}
(void)({ Value t34242 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); Value t34243 = n3_22555->v; f2069(t34242, num(t34243), z_22556, (num(dew_20003->v) * (1.0 - (wet7_22562 / N8_22559))), Y_20060->v, N8_22559); });
if (equal(z_22556, Value(260.0))) {
(void)f2127(1.0, inTunnel_20017, L3_19957, w_19905, yh_19933, here3_19928, sunX_19942, box10_19901, c2_19900, bot_19934);
}
if (equal(z_22556, Value(68.0))) {
(void)({ Value t34251 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2071(t34251, ({ double t34250 = ({ double t34249 = ({ double t34246 = (1.0 - (0.6 * num(f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953)))); (t34246 * num(({ const Value t34244[] = {Value(((1.5 * num(({ const Value t34245[] = {get(element(RG_19914->v, ra_19952->v), NM(250), SITE(22159)), get(element(RG_19914->v, rb_19953->v), NM(250), SITE(22160)), rt_19954->v}; call(G.mix3_257, undefined, t34245, uint32_t(3)); }))) - 0.15))}; call(G.clamp4_256, undefined, t34244, uint32_t(1)); }))); }); (t34249 * (1.0 - num(({ const Value t34247[] = {({ const Value t34248 = get(here3_19928->v, NM(210), SITE(22161)); truthy(t34248) ? t34248 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_259, undefined, t34247, uint32_t(3)); })))); }); (t34250 * (1.0 - num(f2369(TX(1679), RG_19914, ra_19952, rt_19954, rb_19953)))); })); });
}
(void)f2435(num(n3_22555->v), z_22556, x02_22567, N8_22559, undefined, c2_19900, Y_20060, SP_20002, bot_19934, ROW6_19962, st4_19903, trees3_20096, RG_19914, ra_19952, rb_19953, world_19902, fronts14_20094, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, blocked_20050, PX_19936, PY_19937, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, X02_20035, X12_20036, pale2_19995, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, snow2_19949, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, FARS2_20030, motor_20031, across3_20076, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
} }
}
if (((rowsOnly_20018 && !truthy(get(get(world_19902, NM(79), SITE(22162)), NM(774), SITE(22163)))) && !truthy(get(get(world_19902, NM(79), SITE(22164)), NM(996), SITE(22165))))) {
{
Value g_22645 = ({ const Value t34252 = c2_19900->v; ({ const Value t34253[] = {Value(0.0), add(yh_19933->v, Value((0.004 * num(f3_19921->v)))), Value(0.0), add(yh_19933->v, Value((0.02 * num(f3_19921->v))))}; invoke(t34252, NM(295), SITE(22166), t34253, uint32_t(4)); }); }); Value q2_22646 = ({ const Value t34254[] = {f2385(Value(7500.0), undefined, ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928), get(L3_19957->v, NM(363), SITE(22167)), Value(0.35)}; call(G.mixc2_1897, undefined, t34254, uint32_t(3)); });
(void)({ const Value t34255 = g_22645; ({ const Value t34256[] = {Value(0.0), ({ const Value t34257[] = {q2_22646, Value(0.0)}; call(G.css2_1896, undefined, t34257, uint32_t(2)); })}; invoke(t34255, NM(45), SITE(22168), t34256, uint32_t(2)); }); });
(void)({ const Value t34258 = g_22645; ({ const Value t34259[] = {Value(1.0), ({ const Value t34260[] = {q2_22646}; call(G.css2_1896, undefined, t34260, uint32_t(1)); })}; invoke(t34258, NM(45), SITE(22169), t34259, uint32_t(2)); }); });
(void)({ const Value t34261 = g_22645; set(c2_19900->v, NM(27), t34261, SITE(22170)); t34261; });
(void)({ const Value t34262 = c2_19900->v; ({ const Value t34263[] = {get(box10_19901, NM(7), SITE(22171)), add(yh_19933->v, Value((0.004 * num(f3_19921->v)))), w_19905->v, Value((num(add(bot_19934->v, Value(2.0))) - num(yh_19933->v)))}; invoke(t34262, NM(46), SITE(22172), t34263, uint32_t(4)); }); });
}
}
if (rowsOnly_20018) {
{
(void)f182();
(void)({ const Value t34264 = c2_19900->v; invoke(t34264, NM(40), SITE(22173), nullptr, uint32_t(0)); });
return made(SHAPE(384), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v});
}
}
(void)f2127(0.3, inTunnel_20017, L3_19957, w_19905, yh_19933, here3_19928, sunX_19942, box10_19901, c2_19900, bot_19934);
if (truthy(({ const Value t34265 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(22174)); truthy(t34265) ? t34265 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(22175)); }))) {
(void)f2173(near13_20044, X12_20036, X02_20035, FARS2_20030, world_19902, along3_20118, frost_19990, L3_19957, c2_19900, PX_19936, PY_19937, smear_20001, line9_19996, box10_19901, right_19935, tone3_20000, airy2_19998, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, st4_19903, here3_19928);
}
while (({ double t34266 = nx_20059; less(Value(t34266), lengthOf(things21_20058, SITE(22176)), 0); })) {
(void)f2099(element(things21_20058, ({ const double t34267 = nx_20059; nx_20059 = (t34267 + 1.0); t34267; })), f3_19921, dz_19913, PX_19936, PY_19937, world_19902, airy2_19998, tone3_20000, L3_19957, MATS_19987, line__19997, win3_19979, c2_19900, time_19915, bot_19934, big3_20004, here3_19928, land2_19918, turn6_19917, box10_19901, right_19935, hour_19975, k_19920, rests_19904, carX_19931, s2_19923, st4_19903, yh_19933, H0_19930, ground5_19993, gone__19916, keep4_20011, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, X02_20035, X12_20036, line9_19996, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007, SOFT9_19960, LEAFS2_19985, WX_19958, note2_20005, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}

if (equal(get(st4_19903, NM(322), SITE(22177)), TX(1847))) {
{
(void)f182();
(void)({ const Value t34268 = c2_19900->v; invoke(t34268, NM(40), SITE(22178), nullptr, uint32_t(0)); });
return made(SHAPE(390), {L3_19957->v, here3_19928->v, view10_19938->v, f3_19921->v, yh_19933->v, f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)});
}
}
Value asphalt_20120 = f2133(frost_19990, L3_19957, snowy7_19989, white2_19951); Value edge5_20122 = Value(function(w2448, "edge5", 1, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); Value back5_20123 = Value(function(w2449, "back5", 1, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2));
Value solid__20124 = Value(array());
{
Value l_22659 = null;

{ double i_22662 = 0.0;
for (; (i_22662 <= M7_20037); (i_22662 = (i_22662 + 1.0))) {
if (f2450(i_22662, P15_20038, V5_20039)) {
{
if (!truthy(l_22659)) {
(void)({ const Value t34270 = solid__20124; ({ const Value t34271[] = {(l_22659 = Value(array()))}; invoke(t34270, NM(2), SITE(22179), t34271, uint32_t(1)); }); });
}
(void)({ const Value t34272 = l_22659; ({ const Value t34273[] = {Value(i_22662)}; invoke(t34272, NM(2), SITE(22180), t34273, uint32_t(1)); }); });
}
} else {
(void)(l_22659 = null);
}
} }
}
if (!truthy(inTunnel_20017->v)) {
for (Walk t34274(solid__20124); t34274.next();) { Value l_22663 = t34274.now();
{

(void)({ const Value t34275 = c2_19900->v; invoke(t34275, NM(180), SITE(22181), nullptr, uint32_t(0)); });
(void)({ const Value t34276 = l_22663; ({ const Value t34277[] = {Value(function(w2453, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), world_19902, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34276, NM(21), SITE(22182), t34277, uint32_t(1)); }); });
{ double k2_22673 = (num(lengthOf(l_22663, SITE(22183))) - 1.0);
for (; (k2_22673 >= 0.0); (k2_22673 = (k2_22673 - 1.0))) {
(void)({ const Value t34279 = c2_19900->v; ({ Arr* t34280 = array(1); spread(t34280, f2452(element(l_22663, k2_22673), V5_20039, N__20041, A3_20040, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); const Value t34280r = invoke(t34279, NM(186), SITE(22184), t34280->a, uint32_t(t34280->n)); keep(t34280); t34280r; }); });
} }
(void)({ const Value t34281 = c2_19900->v; invoke(t34281, NM(185), SITE(22185), nullptr, uint32_t(0)); });
(void)({ Value t34284 = c2_19900->v; ({ const Value t34283 = (less(get(L3_19957->v, NM(783), SITE(22186)), Value(0.002), 1) ? f2129(Value(53.0), ground5_19993->v, Value(true), undefined, ground5_19993, c2_19900, box10_19901, right_19935, L3_19957, w_19905, sunX_19942, airy2_19998, st4_19903, here3_19928) : ({ const Value t34282[] = {ground5_19993->v}; call(G.css2_1896, undefined, t34282, uint32_t(1)); })); set(t34284, NM(27), t34283, SITE(22187)); t34283; }); });
(void)({ const Value t34285 = c2_19900->v; invoke(t34285, NM(182), SITE(22188), nullptr, uint32_t(0)); });
if (truthy(seaNow_20025->v)) {
{
(void)({ const Value t34286 = c2_19900->v; invoke(t34286, NM(180), SITE(22189), nullptr, uint32_t(0)); });
(void)({ const Value t34287 = l_22663; ({ const Value t34288[] = {Value(function(w2454, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), world_19902, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34287, NM(21), SITE(22190), t34288, uint32_t(1)); }); });
(void)({ Value t34292 = c2_19900->v; ({ const Value t34291 = ({ const Value t34289[] = {({ const Value t34290[] = {ground5_19993->v, G.BLACK7_1975, Value(0.3)}; call(G.mixc2_1897, undefined, t34290, uint32_t(3)); }), Value(0.45)}; call(G.css2_1896, undefined, t34289, uint32_t(2)); }); set(t34292, NM(179), t34291, SITE(22191)); t34291; }); });
(void)({ const double t34293 = 0.9; set(c2_19900->v, NM(183), Value(t34293), SITE(22192)); t34293; });
(void)({ const Value t34294 = c2_19900->v; invoke(t34294, NM(184), SITE(22193), nullptr, uint32_t(0)); });
}
}
}
}
}
for (Walk t34295(cuts2_20052); t34295.next();) { Value q2_22676 = t34295.now();
(void)f2257(q2_22676, f3_19921, dz_19913, X02_20035, X12_20036, along3_20118, smear_20001, L3_19957, world_19902, RG_19914, frost_19990, PX_19936, PY_19937, c2_19900, LEAFS2_19985, ground5_19993, box10_19901, h4_19906, line9_19996, white2_19951, snowy7_19989, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, inTunnel_20017, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, pale2_19995, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, dry6_19991, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
}
if (!truthy(inTunnel_20017->v)) {
(void)({ Value t34297; t34297 = ({ const Value t34298 = mo_19907->v; if (t34298.none()) goto L34296; ({ const Value t34299[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34298, NM(998), SITE(22194), t34299, uint32_t(1)); }); }); L34296: t34297; });
}
for (Walk t34300(tunnels_20046->v); t34300.next();) { Value t_22677 = t34300.now();
if (truthy(get(t_22677, NM(77), SITE(22195)))) {
{
if (!truthy(({ const Value t34301 = get(world_19902, NM(79), SITE(22196)); ({ const Value t34302[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22677}; invoke(t34301, NM(399), SITE(22197), t34302, uint32_t(2)); }); }))) {
(void)f2294(t_22677, world_19902, X02_20035, X12_20036, L3_19957, c2_19900, PX_19936, bot_19934, ground5_19993, PY_19937, s2_19923, pale2_19995, v_19910, smear_20001, k_19920, carX_19931, f3_19921, dz_19913, yh_19933, H0_19930, now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946);
}
(void)({ const Value t34303 = get(world_19902, NM(79), SITE(22198)); ({ const Value t34304[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22677}; invoke(t34303, NM(1420), SITE(22199), t34304, uint32_t(2)); }); });
}
} else {
(void)f2294(t_22677, world_19902, X02_20035, X12_20036, L3_19957, c2_19900, PX_19936, bot_19934, ground5_19993, PY_19937, s2_19923, pale2_19995, v_19910, smear_20001, k_19920, carX_19931, f3_19921, dz_19913, yh_19933, H0_19930, now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946);
}
}
for (Walk t34305(near13_20044->v); t34305.next();) { Value g_22678 = t34305.now();
if (((equal(get(g_22678, NM(57), SITE(22200)), TX(49)) && less(Value((num(get(g_22678, NM(78), SITE(22201))) - 260.0)), X12_20036->v, 0)) && less(add(get(g_22678, NM(76), SITE(22202)), Value(260.0)), X02_20035->v, 1))) {
(void)({ Value t34307; t34307 = ({ const Value t34308 = get(world_19902, NM(79), SITE(22203)); const Value t34309 = get(t34308, NM(1421), SITE(22204)); if (t34309.none()) goto L34306; ({ const Value t34310[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), g_22678, Value(false)}; call(t34309, t34308, t34310, uint32_t(3)); }); }); L34306: t34307; });
}
}
(void)({ Value t34312; t34312 = ({ const Value t34313 = get(world_19902, NM(79), SITE(22205)); const Value t34314 = get(t34313, NM(1422), SITE(22206)); if (t34314.none()) goto L34311; ({ const Value t34315[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; call(t34314, t34313, t34315, uint32_t(1)); }); }); L34311: t34312; });
for (Walk t34316(small11_20056); t34316.next();) { Value q2_22679 = t34316.now();
if (truthy(({ const bool t34319 = !truthy(get(q2_22679, NM(1423), SITE(22207))); !t34319 ? Value(t34319) : ({ const bool t34318 = less(get(q2_22679, NM(139), SITE(22208)), Value(45.0), 2); t34318 ? Value(t34318) : ({ const Value t34317 = motor_20031->v; !truthy(t34317) ? t34317 : Value(less(get(q2_22679, NM(139), SITE(22209)), Value(56.0), 0)); }); }); }))) {
(void)f2235(q2_22679, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
}
}
for (Walk t34320(stations_20047->v); t34320.next();) { Value i_22680 = t34320.now();
if ((less(({ Value t34321 = get(i_22680, NM(78), SITE(22210)); add(t34321, get(G.STOP_813, NM(131), SITE(22211))); }), X02_20035->v, 1) && less(Value(({ Value t34322 = get(i_22680, NM(78), SITE(22212)); (num(t34322) - num(get(G.STOP_813, NM(131), SITE(22213)))); })), X12_20036->v, 0))) {
(void)({ const bool t34323 = true; set(i_22680, NM(151), Value(t34323), SITE(22214)); t34323; });
} else {
(void)({ const bool t34324 = false; set(i_22680, NM(151), Value(t34324), SITE(22215)); t34324; });
}
}
(void)({ const Value t34325 = c2_19900->v; invoke(t34325, NM(180), SITE(22216), nullptr, uint32_t(0)); });
{
double zb_22681 = (Jmax(3.0, ({ double t34326 = (num(eye4_19929->v) * num(f3_19921->v)); (t34326 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v));
for (Walk t34327(solid__20124); t34327.next();) { Value l_22682 = t34327.now();
{
(void)({ const Value t34328 = l_22682; ({ const Value t34329[] = {Value(function(w2455, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), N__20041, Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, V5_20039, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2))}; invoke(t34328, NM(21), SITE(22217), t34329, uint32_t(1)); }); });
Value a2_22683 = element(l_22682, 0.0); Value b_22684 = element(l_22682, (num(lengthOf(l_22682, SITE(22218))) - 1.0));
(void)({ const Value t34330 = c2_19900->v; ({ const Value t34331[] = {(equal(b_22684, Value(M7_20037)) ? add(right_19935->v, Value(20.0)) : f2364(add(X02_20035->v, Value((num(b_22684) * dX_20034))), Value(zb_22681), carX_19931, s2_19923, f3_19921, dz_19913)), add(bot_19934->v, Value(2.0))}; invoke(t34330, NM(186), SITE(22219), t34331, uint32_t(2)); }); });
(void)({ const Value t34332 = c2_19900->v; ({ const Value t34333[] = {(truthy(a2_22683) ? f2364(add(X02_20035->v, Value((num(a2_22683) * dX_20034))), Value(zb_22681), carX_19931, s2_19923, f3_19921, dz_19913) : Value((num(get(box10_19901, NM(7), SITE(22220))) - 20.0))), add(bot_19934->v, Value(2.0))}; invoke(t34332, NM(186), SITE(22221), t34333, uint32_t(2)); }); });
(void)({ const Value t34334 = c2_19900->v; invoke(t34334, NM(185), SITE(22222), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t34340 = c2_19900->v; ({ const Value t34339 = ({ const Value t34335[] = {(truthy(inTunnel_20017->v) ? ({ const Value t34336[] = {({ const Value t34337 = L3_19957->v; ({ const Value t34338[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t34337, NM(297), SITE(22223), t34338, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t34336, uint32_t(3)); }) : ground5_19993->v)}; call(G.css2_1896, undefined, t34335, uint32_t(1)); }); set(t34340, NM(27), t34339, SITE(22224)); t34339; }); });
(void)({ const Value t34341 = c2_19900->v; invoke(t34341, NM(182), SITE(22225), nullptr, uint32_t(0)); });
if ((less(get(L3_19957->v, NM(783), SITE(22226)), Value(0.02), 1) && !truthy(inTunnel_20017->v))) {
{
(void)({ Value t34344 = c2_19900->v; ({ const Value t34343 = ({ double t34342 = (0.15 - (0.01 * num(white2_19951->v))); f2128(t34342, (0.13 - (0.05 * num(white2_19951->v))), c2_19900, box10_19901, right_19935, w_19905, sunX_19942, L3_19957); }); set(t34344, NM(27), t34343, SITE(22227)); t34343; }); });
(void)({ const Value t34345 = c2_19900->v; invoke(t34345, NM(182), SITE(22228), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t34350 = ({ const Value t34349 = ({ Value t34347; t34347 = ({ const Value t34348 = get(land2_19918->v, NM(1418), SITE(22229)); if (t34348.none()) goto L34346; lengthOf(t34348, SITE(22230)); }); L34346: t34347; }); !truthy(t34349) ? t34349 : Value(!truthy(get(get(world_19902, NM(79), SITE(22231)), NM(996), SITE(22232)))); }); !truthy(t34350) ? t34350 : Value(!truthy(inTunnel_20017->v)); }))) {
{
(void)f2101(world_19902, P15_20038, V5_20039, M7_20037, dX_20034, sunX_19942, box10_19901, w_19905, FRONT3_20043, eye4_19929, f3_19921, bot_19934, yh_19933, dz_19913, X02_20035, PX_19936, PY_19937, ground5_19993, c2_19900, rock3_19994, carX_19931, s2_19923, H0_19930);
if (!truthy(seaNow_20025->v)) {
{
Value Y__22689 = ({ const Value t34352 = G.drawRoad_6729; Value t34351 = get(t34352, NM(1424), SITE(22233)); if (!truthy(t34351)) { t34351 = ({ const Value t34353[] = {Value(400.0)}; construct(global(NM(540), SITE(22235)), t34353, uint32_t(1)); }); set(t34352, NM(1424), t34351, SITE(22234)); } t34351; });
{ double i_22690 = 0.0;
for (; (i_22690 <= M7_20037); (i_22690 = (i_22690 + 1.0))) {
(void)({ double t34357 = i_22690; ({ const double t34356 = f2365(Value(({ Value t34355 = element(P15_20038, i_22690); (num(t34355) - num(element(V5_20039, i_22690))); })), FRONT3_20043, yh_19933, H0_19930, f3_19921, dz_19913); put(Y__22689, Value(t34357), Value(t34356)); t34356; }); });
} }
(void)({ Value t34359 = lengthOf(G.Z3_1965, SITE(22236)); Value t34360 = f2364(X02_20035->v, FRONT3_20043, carX_19931, s2_19923, f3_19921, dz_19913); f2153(t34359, Y__22689, t34360, (M7_20037 + 1.0), ({ double t34358 = (dX_20034 * num(f3_19921->v)); (t34358 / num(add(FRONT3_20043, dz_19913->v))); }), SP_20002, world_19902, land2_19918, PX_19936, PY_19937, box10_19901, right_19935, water5_20016, seaAt_20013, f3_19921, dz_19913, WX_19958, s2_19923, carX_19931, FRONT3_20043, c2_19900, tone3_20000, frost_19990, L3_19957, yh_19933, H0_19930, snowy7_19989, white2_19951, ground5_19993, RG_19914, airy2_19998, st4_19903, here3_19928); });
}
}
}
}
for (Walk t34361(tunnels_20046->v); t34361.next();) { Value t_22691 = t34361.now();
{
double a2_22692 = Jmax(0.0, std::ceil((((num(get(t_22691, NM(78), SITE(22237))) - 4.0) - num(X02_20035->v)) / dX_20034))); double b_22693 = Jmin(M7_20037, std::floor(((num(add(get(t_22691, NM(76), SITE(22238)), Value(4.0))) - num(X02_20035->v)) / dX_20034)));
if ((b_22693 <= a2_22692)) {
continue;
}
double zb_22694 = (Jmax(4.0, ({ double t34362 = (num(eye4_19929->v) * num(f3_19921->v)); (t34362 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); double Xa_22695 = num(add(X02_20035->v, Value((a2_22692 * dX_20034)))); double Xb_22696 = num(add(X02_20035->v, Value((b_22693 * dX_20034)))); Value dark5_22697 = ({ const Value t34363[] = {({ const Value t34364 = L3_19957->v; ({ const Value t34365[] = {f2378(TX(1845), now4_19982, RG_19914, ra_19952, rb_19953, rt_19954, doy_19946)}; invoke(t34364, NM(297), SITE(22239), t34365, uint32_t(1)); }); }), G.BLACK7_1975, Value(0.66)}; call(G.mixc2_1897, undefined, t34363, uint32_t(3)); });
(void)({ const Value t34366 = c2_19900->v; invoke(t34366, NM(35), SITE(22240), nullptr, uint32_t(0)); });
(void)({ const Value t34367 = c2_19900->v; invoke(t34367, NM(180), SITE(22241), nullptr, uint32_t(0)); });
{ double i_22698 = a2_22692;
for (; (i_22698 <= b_22693); (i_22698 = (i_22698 + 1.0))) {
{
Value x_22699 = ({ Value t34369 = add(X02_20035->v, Value((i_22698 * dX_20034))); f2364(t34369, element(N__20041, i_22698), carX_19931, s2_19923, f3_19921, dz_19913); }); double y_22700 = ({ Value t34370 = add(element(P15_20038, i_22698), Value(0.02)); f2365(t34370, element(N__20041, i_22698), yh_19933, H0_19930, f3_19921, dz_19913); });
if ((i_22698 > a2_22692)) { (void)({ const Value t34371 = c2_19900->v; ({ const Value t34372[] = {x_22699, Value(y_22700)}; invoke(t34371, NM(186), SITE(22242), t34372, uint32_t(2)); }); });
 } else { (void)({ const Value t34373 = c2_19900->v; ({ const Value t34374[] = {x_22699, Value(y_22700)}; invoke(t34373, NM(187), SITE(22243), t34374, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34375 = c2_19900->v; ({ const Value t34376[] = {f2364(Value(Xb_22696), Value(zb_22694), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34375, NM(186), SITE(22244), t34376, uint32_t(2)); }); });
(void)({ const Value t34377 = c2_19900->v; ({ const Value t34378[] = {f2364(Value(Xa_22695), Value(zb_22694), carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34377, NM(186), SITE(22245), t34378, uint32_t(2)); }); });
(void)({ const Value t34379 = c2_19900->v; invoke(t34379, NM(185), SITE(22246), nullptr, uint32_t(0)); });
(void)({ Value t34382 = c2_19900->v; ({ const Value t34381 = ({ const Value t34380[] = {dark5_22697}; call(G.css2_1896, undefined, t34380, uint32_t(1)); }); set(t34382, NM(27), t34381, SITE(22247)); t34381; }); });
(void)({ const Value t34383 = c2_19900->v; invoke(t34383, NM(182), SITE(22248), nullptr, uint32_t(0)); });
if (!truthy(inTunnel_20017->v)) {
{
(void)({ Value t34386 = c2_19900->v; ({ const Value t34385 = ({ const Value t34384[] = {line9_19996->v, Value(0.5)}; call(G.css2_1896, undefined, t34384, uint32_t(2)); }); set(t34386, NM(179), t34385, SITE(22249)); t34385; }); });
(void)({ const double t34387 = 1.0; set(c2_19900->v, NM(183), Value(t34387), SITE(22250)); t34387; });
(void)({ const Value t34388 = c2_19900->v; invoke(t34388, NM(184), SITE(22251), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34389 = c2_19900->v; invoke(t34389, NM(317), SITE(22252), nullptr, uint32_t(0)); });
(void)({ const Value t34390 = c2_19900->v; invoke(t34390, NM(180), SITE(22253), nullptr, uint32_t(0)); });
{ double j_22701 = 0.0;
for (; (j_22701 < 4.0); (j_22701 = (j_22701 + 1.0))) {
for (Walk t34392(listed({Value(0.0), Value(1.0)})); t34392.next();) { Value back__22702 = t34392.now();
{ double i_22703 = 0.0;
for (; (i_22703 <= 24.0); (i_22703 = (i_22703 + 1.0))) {
{
double u_22704 = (truthy(back__22702) ? (24.0 - i_22703) : i_22703); Value X_22705 = add(s2_19923->v, Value(({ double t34395 = (num(({ Value t34394 = get(box10_19901, NM(7), SITE(22254)); add(t34394, Value(((num(w_19905->v) * u_22704) / 24.0))); })) - num(carX_19931->v)); (t34395 / (num(f3_19921->v) / 26.0)); }))); double y_22706 = ({ double t34402 = ({ double t34400 = ({ double t34398 = (f2365(({ const Value t34396 = world_19902; ({ const Value t34397[] = {s2_19923->v}; invoke(t34396, NM(42), SITE(22255), t34397, uint32_t(1)); }); }), Value(26.0), yh_19933, H0_19930, f3_19921, dz_19913) + 26.0); (t34398 + (j_22701 * 52.0)); }); (t34400 + (22.0 * num(({ const Value t34399[] = {get(world_19902, NM(137), SITE(22256)), Value((655.0 + j_22701)), Value((num(X_22705) / 60.0))}; call(G.noise_261, undefined, t34399, uint32_t(3)); })))); }); (t34402 + (truthy(back__22702) ? (9.0 + (7.0 * num(({ const Value t34401[] = {get(world_19902, NM(137), SITE(22257)), Value((659.0 + j_22701)), Value((num(X_22705) / 34.0))}; call(G.noise_261, undefined, t34401, uint32_t(3)); })))) : 0.0)); });
(void)({ const Value t34403 = c2_19900->v; const Value t34404 = element(t34403, (truthy(({ const double t34405 = i_22703; truthy(t34405) ? Value(t34405) : back__22702; })) ? TX(116) : TX(117))); ({ const Value t34406[] = {({ Value t34407 = get(box10_19901, NM(7), SITE(22258)); add(t34407, Value(((num(w_19905->v) * u_22704) / 24.0))); }), Value(y_22706)}; call(t34404, t34403, t34406, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t34411 = c2_19900->v; ({ const Value t34410 = ({ const Value t34408[] = {({ const Value t34409[] = {dark5_22697, pale2_19995->v, Value(0.1)}; call(G.mixc2_1897, undefined, t34409, uint32_t(3)); })}; call(G.css2_1896, undefined, t34408, uint32_t(1)); }); set(t34411, NM(27), t34410, SITE(22259)); t34410; }); });
(void)({ const Value t34412 = c2_19900->v; invoke(t34412, NM(182), SITE(22260), nullptr, uint32_t(0)); });
(void)({ const Value t34413 = c2_19900->v; invoke(t34413, NM(40), SITE(22261), nullptr, uint32_t(0)); });
if (truthy(get(t_22691, NM(77), SITE(22262)))) {
(void)({ const Value t34414 = get(world_19902, NM(79), SITE(22263)); ({ const Value t34415[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), t_22691}; invoke(t34414, NM(811), SITE(22264), t34415, uint32_t(2)); }); });
}
}
}
for (Walk t34416(bridges_20045); t34416.next();) { Value b_22707 = t34416.now();
{
double n3_22708 = Jmax(1.0, Jround((num(get(b_22707, NM(59), SITE(22265))) / 42.0))); Value a2_22709 = ({ const Value t34417[] = {({ const Value t34418[] = {line9_19996->v, get(L3_19957->v, NM(79), SITE(22266)), Value(0.35)}; call(G.mixc2_1897, undefined, t34418, uint32_t(3)); })}; call(G.css2_1896, undefined, t34417, uint32_t(1)); });
(void)({ const Value t34419 = a2_22709; set(c2_19900->v, NM(179), t34419, SITE(22267)); t34419; });
(void)({ Value t34426 = c2_19900->v; ({ const Value t34425 = ({ const Value t34420[] = {({ const Value t34421[] = {({ const Value t34422 = L3_19957->v; ({ const Value t34423[] = {({ const Value t34424[] = {listed({Value(120.0), Value(122.0), Value(120.0)}), listed({Value(138.0), Value(122.0), Value(100.0)}), get(L3_19957->v, NM(783), SITE(22268))}; call(G.mixc2_1897, undefined, t34424, uint32_t(3)); })}; invoke(t34422, NM(297), SITE(22269), t34423, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22270)), Value(0.3)}; call(G.mixc2_1897, undefined, t34421, uint32_t(3)); })}; call(G.css2_1896, undefined, t34420, uint32_t(1)); }); set(t34426, NM(27), t34425, SITE(22271)); t34425; }); });
{ double i_22710 = 1.0;
for (; (i_22710 < n3_22708); (i_22710 = (i_22710 + 1.0))) {
{
Value X_22711 = ({ Value t34429 = get(b_22707, NM(78), SITE(22272)); add(t34429, Value((({ Value t34428 = get(b_22707, NM(59), SITE(22273)); (num(t34428) * i_22710); }) / n3_22708))); }); Value x_22712 = f2364(X_22711, Value(31.0), carX_19931, s2_19923, f3_19921, dz_19913); double W9_22713 = ({ double t34430 = (1.3 * num(f3_19921->v)); (t34430 / num(add(Value(31.0), dz_19913->v))); });
if ((less(x_22712, Value((num(get(box10_19901, NM(7), SITE(22274))) - 20.0)), 0) || less(x_22712, add(right_19935->v, Value(20.0)), 1))) {
continue;
}
double y_22714 = f2365(Value((num(({ const Value t34431 = world_19902; ({ const Value t34432[] = {X_22711}; invoke(t34431, NM(42), SITE(22275), t34432, uint32_t(1)); }); })) - 1.2)), Value(31.0), yh_19933, H0_19930, f3_19921, dz_19913);
(void)({ const Value t34433 = c2_19900->v; invoke(t34433, NM(180), SITE(22276), nullptr, uint32_t(0)); });
(void)({ const Value t34434 = c2_19900->v; ({ const Value t34435[] = {Value((num(x_22712) - (W9_22713 / 2.0))), Value(y_22714), Value(W9_22713), Value(((num(bot_19934->v) - y_22714) + 4.0))}; invoke(t34434, NM(245), SITE(22277), t34435, uint32_t(4)); }); });
(void)({ const Value t34436 = c2_19900->v; invoke(t34436, NM(182), SITE(22278), nullptr, uint32_t(0)); });
(void)({ const double t34437 = 0.8; set(c2_19900->v, NM(183), Value(t34437), SITE(22279)); t34437; });
(void)({ const Value t34438 = c2_19900->v; invoke(t34438, NM(184), SITE(22280), nullptr, uint32_t(0)); });
}
} }
}
}
for (Walk t34439(stations_20047->v); t34439.next();) { Value i_22715 = t34439.now();
if (truthy(get(i_22715, NM(151), SITE(22281)))) {
(void)({ const Value t34440 = (equal(get(i_22715, NM(57), SITE(22282)), TX(42)) ? G.restBack_6603 : G.shopBack_6595); ({ const Value t34441[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22715}; call(t34440, undefined, t34441, uint32_t(2)); }); });
}
}
Value tar__20125 = ({ const Value t34442[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), X02_20035->v, X12_20036->v}; call(G.baseOf_1884, undefined, t34442, uint32_t(3)); });
(void)({ const Value t34443 = c2_19900->v; invoke(t34443, NM(180), SITE(22283), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t34444 = c2_19900->v; invoke(t34444, NM(185), SITE(22284), nullptr, uint32_t(0)); });
(void)({ Value t34447 = c2_19900->v; ({ const Value t34446 = ({ const Value t34445[] = {tar__20125}; call(G.css2_1896, undefined, t34445, uint32_t(1)); }); set(t34447, NM(27), t34446, SITE(22285)); t34446; }); });
(void)({ const Value t34448 = c2_19900->v; invoke(t34448, NM(182), SITE(22286), nullptr, uint32_t(0)); });
Value RR__20126 = made(SHAPE(391), {A3_20040, N__20041, P15_20038, Q__20042, Value(M7_20037), Value(dX_20034), X02_20035->v, X12_20036->v, asphalt_20120, rail3_20134, inTunnel_20017->v, DIRTY_20032, BLIND_20033});
{
Value tops2_22716 = ({ const Value t34449 = world_19902; ({ const Value t34450[] = {X02_20035->v, X12_20036->v}; invoke(t34449, NM(431), SITE(22287), t34450, uint32_t(2)); }); });
{ double i_22717 = 0.0;
for (; (i_22717 <= M7_20037); (i_22717 = (i_22717 + 1.0))) {
{
double X_22718 = num(add(X02_20035->v, Value((i_22717 * dX_20034))));
(void)({ double t34455 = i_22717; ({ const double t34454 = (truthy(({ const Value t34452 = tops2_22716; ({ const Value t34453[] = {Value(function(w2456, "", 1, {Value(X_22718)}, 2))}; invoke(t34452, NM(56), SITE(22288), t34453, uint32_t(1)); }); })) ? 1.0 : 0.0); put(DIRTY_20032, Value(t34455), Value(t34454)); t34454; }); });
(void)({ double t34459 = i_22717; ({ const double t34458 = (truthy(({ const Value t34456 = world_19902; ({ const Value t34457[] = {Value(X_22718)}; invoke(t34456, NM(430), SITE(22289), t34457, uint32_t(1)); }); })) ? 1.0 : 0.0); put(BLIND_20033, Value(t34459), Value(t34458)); t34458; }); });
}
} }
}
(void)({ const Value t34460[] = {Value(function(w2457, "", 0, {RR__20126, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t34460, uint32_t(1)); });
(void)({ const Value t34461 = c2_19900->v; invoke(t34461, NM(180), SITE(22290), nullptr, uint32_t(0)); });
(void)f2448(A3_20040, undefined, M7_20037, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, c2_19900, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)f2449(N__20041, undefined, M7_20037, c2_19900, PX_19936, X02_20035, dX_20034, PY_19937, P15_20038, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
(void)({ const Value t34462 = c2_19900->v; invoke(t34462, NM(185), SITE(22291), nullptr, uint32_t(0)); });
if ((less(get(L3_19957->v, NM(783), SITE(22292)), Value(0.02), 1) && !truthy(inTunnel_20017->v))) {
{
(void)({ Value t34464 = c2_19900->v; ({ const Value t34463 = f2128(0.17, 0.11, c2_19900, box10_19901, right_19935, w_19905, sunX_19942, L3_19957); set(t34464, NM(27), t34463, SITE(22293)); t34463; }); });
(void)({ const Value t34465 = c2_19900->v; invoke(t34465, NM(182), SITE(22294), nullptr, uint32_t(0)); });
}
}
double soiled_20127 = (1.0 - ((0.85 * num(({ const Value t34466 = DIRTY_20032; ({ const Value t34467[] = {Value(function(w2458, "", 2, {}, 2)), Value(0.0)}; invoke(t34466, NM(470), SITE(22295), t34467, uint32_t(2)); }); }))) / (M7_20037 + 1.0)));
if (less(get(here3_19928->v, NM(520), SITE(22296)), Value(0.05), 1)) {
{
{
Value g_22722 = ({ const Value t34468 = c2_19900->v; ({ const Value t34469[] = {get(box10_19901, NM(7), SITE(22297)), Value(0.0), right_19935->v, Value(0.0)}; invoke(t34468, NM(295), SITE(22298), t34469, uint32_t(4)); }); });
{ double i_22723 = 0.0;
for (; (i_22723 <= 4.0); (i_22723 = (i_22723 + 1.0))) {
(void)({ const Value t34471 = g_22722; ({ const Value t34472[] = {Value((i_22723 / 4.0)), ({ const Value t34473[] = {({ const Value t34474[] = {({ const Value t34475 = L3_19957->v; ({ const Value t34476[] = {Value((i_22723 / 4.0))}; invoke(t34475, NM(374), SITE(22299), t34476, uint32_t(1)); }); }), G.WHITE9_1972, Value(0.1)}; call(G.mixc2_1897, undefined, t34474, uint32_t(3)); }), Value(((0.28 * num(get(here3_19928->v, NM(520), SITE(22300)))) * soiled_20127))}; call(G.css2_1896, undefined, t34473, uint32_t(2)); })}; invoke(t34471, NM(45), SITE(22301), t34472, uint32_t(2)); }); });
} }
(void)({ const Value t34477 = g_22722; set(c2_19900->v, NM(27), t34477, SITE(22302)); t34477; });
}
(void)({ const Value t34478 = c2_19900->v; invoke(t34478, NM(182), SITE(22303), nullptr, uint32_t(0)); });
}
}
Value mark2_20128 = ({ const Value t34479[] = {get(L3_19957->v, NM(49), SITE(22304)), G.WHITE9_1972, Value((0.45 + (0.3 * num(get(L3_19957->v, NM(293), SITE(22305))))))}; call(G.mixc2_1897, undefined, t34479, uint32_t(3)); });
(void)({ const Value t34480[] = {Value(function(w2459, "", 0, {RR__20126, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))}; call(G.plain_506, undefined, t34480, uint32_t(1)); });
(void)({ Value t34482; t34482 = ({ const Value t34483 = get(world_19902, NM(79), SITE(22306)); const Value t34484 = get(t34483, NM(439), SITE(22307)); if (t34484.none()) goto L34481; ({ const Value t34485[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(392), {A3_20040, N__20041, Value(M7_20037), X02_20035->v, Value(dX_20034), P15_20038})}; call(t34484, t34483, t34485, uint32_t(2)); }); }); L34481: t34482; });
for (Walk t34486(bridges_20045); t34486.next();) { Value b_22724 = t34486.now();
{
Value a2_22725 = ({ const Value t34487[] = {Value(std::floor(((num(get(b_22724, NM(78), SITE(22308))) - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t34487, uint32_t(3)); }); Value e_22726 = ({ const Value t34488[] = {Value(std::ceil(((num(get(b_22724, NM(76), SITE(22309))) - num(X02_20035->v)) / dX_20034))), Value(0.0), Value(M7_20037)}; call(G.clamp4_256, undefined, t34488, uint32_t(3)); });
(void)({ const Value t34489 = c2_19900->v; invoke(t34489, NM(180), SITE(22310), nullptr, uint32_t(0)); });
{ Value i_22727 = a2_22725;
for (; less(i_22727, e_22726, 2); (i_22727 = Value((num(i_22727) + 1.0)))) {
(void)({ const Value t34491 = c2_19900->v; ({ const Value t34492[] = {({ Value t34493 = add(X02_20035->v, Value((num(i_22727) * dX_20034))); f2364(t34493, element(N__20041, i_22727), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ Value t34494 = element(P15_20038, i_22727); f2365(t34494, element(N__20041, i_22727), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t34491, NM(186), SITE(22311), t34492, uint32_t(2)); }); });
} }
{ Value i_22728 = e_22726;
for (; less(i_22728, a2_22725, 3); (i_22728 = Value((num(i_22728) - 1.0)))) {
(void)({ const Value t34496 = c2_19900->v; ({ const Value t34497[] = {({ Value t34498 = add(X02_20035->v, Value((num(i_22728) * dX_20034))); f2364(t34498, element(N__20041, i_22728), carX_19931, s2_19923, f3_19921, dz_19913); }), Value(({ double t34499 = (num(element(P15_20038, i_22728)) - 1.5); f2365(Value(t34499), element(N__20041, i_22728), yh_19933, H0_19930, f3_19921, dz_19913); }))}; invoke(t34496, NM(186), SITE(22312), t34497, uint32_t(2)); }); });
} }
(void)({ const Value t34500 = c2_19900->v; invoke(t34500, NM(185), SITE(22313), nullptr, uint32_t(0)); });
(void)({ Value t34507 = c2_19900->v; ({ const Value t34506 = ({ const Value t34501[] = {({ const Value t34502[] = {({ const Value t34503 = L3_19957->v; ({ const Value t34504[] = {({ const Value t34505[] = {listed({Value(134.0), Value(136.0), Value(134.0)}), listed({Value(154.0), Value(136.0), Value(110.0)}), get(L3_19957->v, NM(783), SITE(22314))}; call(G.mixc2_1897, undefined, t34505, uint32_t(3)); })}; invoke(t34503, NM(297), SITE(22315), t34504, uint32_t(1)); }); }), get(L3_19957->v, NM(79), SITE(22316)), Value(0.25)}; call(G.mixc2_1897, undefined, t34502, uint32_t(3)); })}; call(G.css2_1896, undefined, t34501, uint32_t(1)); }); set(t34507, NM(27), t34506, SITE(22317)); t34506; }); });
(void)({ const Value t34508 = c2_19900->v; invoke(t34508, NM(182), SITE(22318), nullptr, uint32_t(0)); });
(void)({ Value t34511 = c2_19900->v; ({ const Value t34510 = ({ const Value t34509[] = {line9_19996->v, Value(0.8)}; call(G.css2_1896, undefined, t34509, uint32_t(2)); }); set(t34511, NM(179), t34510, SITE(22319)); t34510; }); });
(void)({ const double t34512 = 0.9; set(c2_19900->v, NM(183), Value(t34512), SITE(22320)); t34512; });
(void)({ const Value t34513 = c2_19900->v; invoke(t34513, NM(184), SITE(22321), nullptr, uint32_t(0)); });
(void)({ Value t34514 = get(b_22724, NM(78), SITE(22322)); f2286(t34514, get(b_22724, NM(76), SITE(22323)), FARS2_20030->v, Value(1.1), Value(1.0), undefined, X02_20035, X12_20036, f3_19921, dz_19913, c2_19900, along3_20118, PX_19936, PY_19937, world_19902, L3_19957, pale2_19995, smear_20001, carX_19931, s2_19923, yh_19933, H0_19930); });
}
}
(void)({ Value t34516; t34516 = ({ const Value t34517 = mo_19907->v; if (t34517.none()) goto L34515; ({ const Value t34518[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34517, NM(439), SITE(22324), t34518, uint32_t(1)); }); }); L34515: t34516; });
if (!truthy(inTunnel_20017->v)) {
(void)({ Value t34520; t34520 = ({ const Value t34521 = get(world_19902, NM(79), SITE(22325)); const Value t34522 = get(t34521, NM(1427), SITE(22326)); if (t34522.none()) goto L34519; ({ const Value t34523[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; call(t34522, t34521, t34523, uint32_t(1)); }); }); L34519: t34520; });
}
if (truthy(({ const bool t34524 = (less(white2_19951->v, Value(0.35), 1) && !truthy(inTunnel_20017->v)); !t34524 ? Value(t34524) : get(get(world_19902, NM(79), SITE(22327)), NM(1428), SITE(22328)); }))) {
(void)f2263(FARS2_20030, f3_19921, dz_19913, world_19902, white2_19951, near13_20044, blocked_20050, bridges_20045, stop2_20048, L3_19957, c2_19900, PX_19936, PY_19937, X02_20035, X12_20036, tunnels_20046, stations_20047, carX_19931, s2_19923, yh_19933, H0_19930);
}
if (truthy(({ const bool t34525 = !truthy(inTunnel_20017->v); !t34525 ? Value(t34525) : lengthOf(CASTS_19961->v, SITE(22329)); }))) {
{
(void)({ const Value t34526 = Value(function(w2460, "", 0, {Value(M7_20037), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(dX_20034), A3_20040, Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), P15_20038, Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), box10_19901, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); set(ROW6_19962->v, NM(13), t34526, SITE(22330)); t34526; });
(void)f2178(lengthOf(G.Z3_1965, SITE(22331)), Value(40.0), CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
(void)f2282(inTunnel_20017, land2_19918, X02_20035, X12_20036, along3_20118, c2_19900, PX_19936, PY_19937, world_19902, frost_19990, asphalt_20120, L3_19957, ground5_19993, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
for (Walk t34527(small11_20056); t34527.next();) { Value q2_22734 = t34527.now();
if (truthy(get(q2_22734, NM(1423), SITE(22332)))) {
(void)f2235(q2_22734, rests_19904, f3_19921, dz_19913, PX_19936, PY_19937, world_19902, land2_19918, line9_19996, airy2_19998, tone3_20000, L3_19957, c2_19900, SOFT9_19960, herd_20115, time_19915, here3_19928, dust2_20116, veh_20157, turn6_19917, white2_19951, blinkOn_20117, folk3_20111, looks_20110, RG_19914, v_19910, s2_19923, frost_19990, LEAFS2_19985, stroll2_20112, st4_19903, carX_19931, yh_19933, H0_19930, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, lives_20107, animal_20113, headlamp_20159, near13_20044, clearOf_20051, kit__20007, WX_19958, note2_20005, gone__19916, snowy7_19989, mo_19907, need3_19965, facing_19944, w_19905);
} else {
if (truthy(({ const bool t34530 = less(get(q2_22734, NM(139), SITE(22333)), Value(45.0), 1); !t34530 ? Value(t34530) : ({ const Value t34528 = get(land2_19918->v, NM(115), SITE(22334)); ({ const Value t34529[] = {get(q2_22734, NM(65), SITE(22335))}; invoke(t34528, NM(1429), SITE(22336), t34529, uint32_t(1)); }); }); }))) {
(void)f2279(q2_22734, world_19902, land2_19918, PX_19936, PY_19937, L3_19957, ground5_19993, c2_19900, frost_19990, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930, snowy7_19989, white2_19951);
}
}
}
(void)f2272(world_19902, land2_19918, X02_20035, X12_20036, rail3_20134, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, c2_19900, along3_20118, L3_19957, pale2_19995, carX_19931, s2_19923, yh_19933, H0_19930);
if (truthy(WX_19958->v)) {
(void)f2289(Value(function(w2461, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Q__20042, Value(M7_20037), edge5_20122, back5_20123, A3_20040, N__20041, P15_20038, Value(dX_20034), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), lane3_20026, asphalt_20120, Value(reinterpret_cast<uint64_t>(stop2_20048), 0), Value(reinterpret_cast<uint64_t>(blocked_20050), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), DIRTY_20032, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), inTunnel_20017, tunnels_20046, c2_19900, box10_19901, right_19935, bot_19934, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
hot3_20138->v = Value(function(w2463, "hot3", 1, {Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0)}, 2));
(void)f2305(Value(true), X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968);
for (Walk t34531(near13_20044->v); t34531.next();) { Value i_22743 = t34531.now();
if ((equal(get(i_22743, NM(57), SITE(22337)), TX(61)) && !truthy(get(i_22743, NM(125), SITE(22338))))) {
(void)f2307(i_22743, near13_20044, X02_20035, X12_20036, f3_19921, dz_19913, smear_20001, PX_19936, PY_19937, world_19902, L3_19957, glare2_19974, c2_19900, thick_19976, line9_19996, mo_19907, carX_19931, s2_19923, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
}
for (Walk t34532(near13_20044->v); t34532.next();) { Value i_22744 = t34532.now();
(void)f2311(i_22744, hot3_20138->v, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
for (Walk t34533(({ double t34534 = (num(X02_20035->v) - 6.0); f739(world_19902, Value(t34534), add(X12_20036->v, Value(6.0))); })); t34533.next();) { Value i_22745 = t34533.now();
(void)f2311(i_22745, hot3_20138->v, world_19902, f3_19921, dz_19913, PX_19936, box10_19901, right_19935, L3_19957, c2_19900, near13_20044, board10_20142, st4_19903, PY_19937, line9_19996, pale2_19995, smear_20001, RG_19914, land2_19918, carX_19931, s2_19923, yh_19933, H0_19930, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
for (Walk t34535(({ const Value t34536 = world_19902; ({ const Value t34537[] = {Value((num(X02_20035->v) - 30.0)), add(X12_20036->v, Value(440.0))}; invoke(t34536, NM(432), SITE(22339), t34537, uint32_t(2)); }); })); t34535.next();) { Value e_22746 = t34535.now();
if (less(get(e_22746, NM(145), SITE(22340)), Value(0.0), 1)) {
(void)({ Value t34538 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2040(t34538, e_22746, board10_20142->v, laneTxt_20143, f2410(get(e_22746, NM(78), SITE(22341)), world_19902, land2_19918)); });
}
}
(void)({ const Value t34539 = get(world_19902, NM(1430), SITE(22342)); ({ const Value t34540[] = {made(SHAPE(393), {Value((less(get(get(land2_19918->v, NM(748), SITE(22343)), NM(581), SITE(22344)), Value(0.5), 1) && less(get(get(land2_19918->v, NM(748), SITE(22345)), NM(1432), SITE(22346)), Value(2.0), 0))), own9_19908->v, vel_19909->v, time_19915->v, len2_19919->v, get(L3_19957->v, NM(224), SITE(22347)), here3_19928->v, doy_19946->v, get(get(land2_19918->v, NM(748), SITE(22348)), NM(204), SITE(22349)), get(land2_19918->v, NM(1371), SITE(22350))})}; invoke(t34539, NM(424), SITE(22351), t34540, uint32_t(1)); }); });
Value fuel2_20147 = get(st4_19903, NM(468), SITE(22352)); T5_20148->v = ({ const Value t34541 = get(land2_19918->v, NM(748), SITE(22353)); ({ const Value t34542[] = {made(SHAPE(394), {get(st4_19903, NM(57), SITE(22354)), own9_19908->v, vel_19909->v, time_19915->v, get(L3_19957->v, NM(224), SITE(22355)), ({ const Value t34543 = get(st4_19903, NM(748), SITE(22356)); !t34543.none() ? t34543 : Value(1.0); }), get(st4_19903, NM(449), SITE(22357)), made(SHAPE(395), {G.ART_971}), Value(less(off3_19911, Value(0.4), 1)), get(st4_19903, NM(1327), SITE(22358)), off3_19911, ({ const Value t34544 = get(st4_19903, NM(288), SITE(22359)); !truthy(t34544) ? t34544 : made(SHAPE(396), {lampK_19967->v, highK_19968->v}); }), get(st4_19903, NM(1434), SITE(22360)), len2_19919->v, get(st4_19903, NM(153), SITE(22361)), get(st4_19903, NM(1435), SITE(22362)), made(SHAPE(397), {white2_19951->v, Value((less(doy_19946->v, Value(332.0), 1) && less(doy_19946->v, Value(359.0), 0)))}), get(st4_19903, NM(681), SITE(22363)), get(st4_19903, NM(1436), SITE(22364)), get(st4_19903, NM(363), SITE(22365))})}; invoke(t34541, NM(424), SITE(22366), t34542, uint32_t(1)); }); }); out10_20149->v = get(T5_20148->v, NM(581), SITE(22367)); zMe_20150->v = Value((num(({ Value t34550 = G.D5_1964; add(t34550, Value(({ Value t34549 = ({ const Value t34545[] = {({ const Value t34546 = world_19902; ({ const Value t34547[] = {own9_19908->v}; invoke(t34546, NM(147), SITE(22368), t34547, uint32_t(1)); }); }), out10_20149->v}; call(G.oursAt_273, undefined, t34545, uint32_t(2)); }); (num(t34549) * (1.0 - num(({ const Value t34548[] = {off3_19911, Value(0.5), Value(7.0)}; call(G.ease_259, undefined, t34548, uint32_t(3)); })))); }))); })) - num(off3_19911))); me_20151->v = Value((num(f3_19921->v) / num(add(zMe_20150->v, dz_19913->v)))); Value laneZ3_20152 = Value(function(w2466, "laneZ3", 1, {world_19902}, 2));
Value stage2_20161 = ({ const Value t34551 = get(T5_20148->v, NM(204), SITE(22369)); ({ const Value t34552[] = {Value(function(w2467, "", 1, {laneZ3_20152, Value(reinterpret_cast<uint64_t>(ride6_20155), 0), world_19902, Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(mo_19907), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(need3_19965), 0), Value(reinterpret_cast<uint64_t>(bore2_19964), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(onGround_19963), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0), Value(reinterpret_cast<uint64_t>(eye4_19929), 0), Value(reinterpret_cast<uint64_t>(note2_20005), 0), Value(reinterpret_cast<uint64_t>(rests_19904), 0), Value(reinterpret_cast<uint64_t>(facing_19944), 0), Value(reinterpret_cast<uint64_t>(w_19905), 0)}, 2))}; invoke(t34551, NM(16), SITE(22370), t34552, uint32_t(1)); }); });
(void)({ const Value t34553 = stage2_20161; ({ const Value t34554[] = {listed({Value((num(zMe_20150->v) - 0.01)), self2_20168})}; invoke(t34553, NM(2), SITE(22371), t34554, uint32_t(1)); }); });
{
Value i_22749 = ({ Value t34556; t34556 = ({ const Value t34557 = fuel2_20147; if (t34557.none()) goto L34555; get(t34557, NM(552), SITE(22372)); }); L34555: t34556; }); Value at15_22750 = (truthy(({ const Value t34558 = i_22749; !truthy(t34558) ? t34558 : Value((std::fabs((num(get(i_22749, NM(78), SITE(22373))) - num(own9_19908->v))) < 300.0)); })) ? i_22749 : null); bool here_2_22751 = ((!!truthy(at15_22750) && less(v_19910->v, Value(0.3), 0)) && less(off3_19911, Value(9.0), 1)); Value id_22753 = get(get(world_19902, NM(79), SITE(22374)), NM(50), SITE(22375));
(void)({ const Value t34559 = get(land2_19918->v, NM(1439), SITE(22376)); ({ const Value t34560[] = {made(SHAPE(398), {own9_19908->v, vel_19909->v, get(st4_19903, NM(767), SITE(22377)), time_19915->v, fuel2_20147, len2_19919->v, off3_19911, Value(here_2_22751), made(SHAPE(397), {white2_19951->v, Value((less(doy_19946->v, Value(332.0), 1) && less(doy_19946->v, Value(359.0), 0)))})})}; invoke(t34559, NM(424), SITE(22378), t34560, uint32_t(1)); }); });
(void)({ const Value t34561 = get(land2_19918->v, NM(1015), SITE(22379)); ({ const Value t34562[] = {made(SHAPE(399), {Value((num(s2_19923->v) - num(({ const Value t34566 = ({ Value t34564; t34564 = ({ const Value t34565 = at15_22750; if (t34565.none()) goto L34563; get(t34565, NM(78), SITE(22380)); }); L34563: t34564; }); truthy(t34566) ? t34566 : Value(0.0); })))), dz_19913->v, time_19915->v, v_19910->v, Value(here_2_22751), listed({Value(f2469(get(box10_19901, NM(7), SITE(22381)), s2_19923, carX_19931, dz_19913, f3_19921, at15_22750)), Value(f2469(right_19935->v, s2_19923, carX_19931, dz_19913, f3_19921, at15_22750))}), ({ const Value t34576 = at15_22750; !truthy(t34576) ? t34576 : (({ Value t34575 = ({ Value t34573; t34573 = ({ const Value t34574 = get(land2_19918->v, NM(975), SITE(22390)); if (t34574.none()) goto L34572; get(t34574, NM(78), SITE(22391)); }); L34572: t34573; }); equal(t34575, get(at15_22750, NM(78), SITE(22392))); }) ? get(land2_19918->v, NM(975), SITE(22382)) : ({ const Value t34571 = made(SHAPE(400), {get(at15_22750, NM(78), SITE(22383)), (equal(get(at15_22750, NM(57), SITE(22384)), TX(42)) ? TX(42) : TX(41)), get(at15_22750, NM(137), SITE(22385)), (equal(get(at15_22750, NM(57), SITE(22387)), TX(42)) ? get(G.WC_1448, NM(1005), SITE(22386)) : ({ const Value t34567[] = {world_19902, at15_22750}; call(G.doorOf_1435, undefined, t34567, uint32_t(2)); })), (equal(get(at15_22750, NM(57), SITE(22388)), TX(42)) ? null : ({ const Value t34568[] = {world_19902, at15_22750}; call(G.roomOf_1429, undefined, t34568, uint32_t(2)); })), ({ const Value t34569[] = {id_22753, at15_22750}; call(G.roofTop_1434, undefined, t34569, uint32_t(2)); }), ({ const Value t34570[] = {id_22753, at15_22750}; call(G.reachOf_656, undefined, t34570, uint32_t(2)); })}); set(land2_19918->v, NM(975), t34571, SITE(22389)); t34571; })); }), (truthy(({ const Value t34577 = at15_22750; !truthy(t34577) ? t34577 : Value(less(off3_19911, Value(8.0), 1)); })) ? made(SHAPE(401), {Value((num(own9_19908->v) - num(get(at15_22750, NM(78), SITE(22393))))), zMe_20150->v, len2_19919->v}) : null), made(SHAPE(402), {id_22753, Value((!!truthy(at15_22750) && !!truthy(({ Value t34579; t34579 = ({ const Value t34580 = get(world_19902, NM(79), SITE(22394)); const Value t34581 = get(t34580, NM(385), SITE(22395)); if (t34581.none()) goto L34578; ({ const Value t34582[] = {world_19902, get(at15_22750, NM(78), SITE(22396))}; call(t34581, t34580, t34582, uint32_t(2)); }); }); L34578: t34579; })))), (truthy(({ const Value t34586 = ({ const Value t34583 = get(get(world_19902, NM(79), SITE(22398)), NM(385), SITE(22399)); !truthy(t34583) ? t34583 : at15_22750; }); !truthy(t34586) ? t34586 : ({ const Value t34584 = get(world_19902, NM(79), SITE(22400)); ({ const Value t34585[] = {world_19902, get(at15_22750, NM(78), SITE(22401))}; invoke(t34584, NM(385), SITE(22402), t34585, uint32_t(2)); }); }); })) ? Value(21.0) : get(here3_19928->v, NM(135), SITE(22397))), (less(get(here3_19928->v, NM(273), SITE(22404)), Value(0.1), 1) ? Value(0.0) : get(here3_19928->v, NM(134), SITE(22403))), Value((less(get(here3_19928->v, NM(273), SITE(22405)), Value(0.15), 1) ? 1.0 : 0.0)), white2_19951->v, get(L3_19957->v, NM(224), SITE(22406)), Value(Jmod(num(get(st4_19903, NM(153), SITE(22407))), 24.0)), ({ const Value t34591 = ({ const Value t34590 = ({ Value t34588; t34588 = ({ const Value t34589 = get(here3_19928->v, NM(302), SITE(22408)); if (t34589.none()) goto L34587; get(t34589, NM(1045), SITE(22409)); }); L34587: t34588; }); !t34590.none() ? t34590 : get(here3_19928->v, NM(302), SITE(22410)); }); !t34591.none() ? t34591 : Value(3.0); }), ({ const Value t34592 = get(here3_19928->v, NM(1201), SITE(22411)); truthy(t34592) ? t34592 : Value(0.0); }), doy_19946->v, ({ const Value t34593 = get(st4_19903, NM(1088), SITE(22412)); truthy(t34593) ? t34593 : Value(0.0); }), Value(!!truthy(get(st4_19903, NM(939), SITE(22413)))), get(L3_19957->v, NM(292), SITE(22414))})})}; invoke(t34561, NM(424), SITE(22415), t34562, uint32_t(1)); }); });
}
for (Walk t34594(stations_20047->v); t34594.next();) { Value i_22755 = t34594.now();
if (truthy(get(i_22755, NM(151), SITE(22416)))) {
{
Value q2_22756 = (truthy(({ const Value t34597 = ({ const Value t34595 = fuel2_20147; !truthy(t34595) ? t34595 : get(fuel2_20147, NM(552), SITE(22417)); }); !truthy(t34597) ? t34597 : Value((std::fabs(({ Value t34596 = get(get(fuel2_20147, NM(552), SITE(22418)), NM(78), SITE(22419)); (num(t34596) - num(get(i_22755, NM(78), SITE(22420)))); })) < 1.0)); })) ? fuel2_20147 : null);
(void)({ const Value t34598 = stage2_20161; ({ Arr* t34599 = array(3); spread(t34599, (equal(get(i_22755, NM(57), SITE(22426)), TX(42)) ? f1108(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755) : ({ Value t34604 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f1081(t34604, i_22755, q2_22756, (({ Value t34603 = ({ Value t34601; t34601 = ({ const Value t34602 = get(get(land2_19918->v, NM(1015), SITE(22422)), NM(1071), SITE(22423)); if (t34602.none()) goto L34600; get(t34602, NM(78), SITE(22424)); }); L34600: t34601; }); equal(t34603, get(i_22755, NM(78), SITE(22425))); }) ? get(land2_19918->v, NM(1015), SITE(22421)) : null)); }))); spread(t34599, ({ const Value t34605 = get(land2_19918->v, NM(1439), SITE(22427)); ({ const Value t34606[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755}; invoke(t34605, NM(1398), SITE(22428), t34606, uint32_t(2)); }); })); spread(t34599, (({ Value t34612 = ({ Value t34610; t34610 = ({ const Value t34611 = get(get(land2_19918->v, NM(1015), SITE(22431)), NM(1071), SITE(22432)); if (t34611.none()) goto L34609; get(t34611, NM(78), SITE(22433)); }); L34609: t34610; }); equal(t34612, get(i_22755, NM(78), SITE(22434))); }) ? ({ const Value t34607 = get(land2_19918->v, NM(1015), SITE(22429)); ({ const Value t34608[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34607, NM(1398), SITE(22430), t34608, uint32_t(1)); }); }) : Value(array()))); const Value t34599r = invoke(t34598, NM(2), SITE(22435), t34599->a, uint32_t(t34599->n)); keep(t34599); t34599r; }); });
if (truthy(q2_22756)) {
{
Value p_22757 = f1094(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), i_22755, q2_22756, own9_19908->v, len2_19919->v, undefined);
if (truthy(p_22757)) {
(void)({ const Value t34613 = stage2_20161; ({ const Value t34614[] = {p_22757}; invoke(t34613, NM(2), SITE(22436), t34614, uint32_t(1)); }); });
}
}
}
}
}
}
for (Walk t34615(near13_20044->v); t34615.next();) { Value g_22758 = t34615.now();
if (((equal(get(g_22758, NM(57), SITE(22437)), TX(49)) && less(get(g_22758, NM(78), SITE(22438)), X12_20036->v, 0)) && less(get(g_22758, NM(76), SITE(22439)), X02_20035->v, 1))) {
(void)({ const Value t34616 = stage2_20161; ({ const Value t34617[] = {listed({Value(27.4), Value(function(w2470, "", 0, {world_19902, g_22758, st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2))})}; invoke(t34616, NM(2), SITE(22440), t34617, uint32_t(1)); }); });
}
}
(void)({ const Value t34618 = stage2_20161; ({ Arr* t34619 = array(2); spread(t34619, ({ const Value t34620 = get(world_19902, NM(1430), SITE(22441)); ({ const Value t34621[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34620, NM(1398), SITE(22442), t34621, uint32_t(1)); }); })); spread(t34619, f42(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007))); const Value t34619r = invoke(t34618, NM(2), SITE(22443), t34619->a, uint32_t(t34619->n)); keep(t34619); t34619r; }); });
if (truthy(get(get(world_19902, NM(79), SITE(22444)), NM(1398), SITE(22445)))) {
(void)({ const Value t34622 = stage2_20161; ({ Arr* t34623 = array(1); spread(t34623, ({ const Value t34624 = get(world_19902, NM(79), SITE(22446)); ({ const Value t34625[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34624, NM(1398), SITE(22447), t34625, uint32_t(1)); }); })); const Value t34623r = invoke(t34622, NM(2), SITE(22448), t34623->a, uint32_t(t34623->n)); keep(t34623); t34623r; }); });
}
if (truthy(WX_19958->v)) {
(void)({ const Value t34626 = stage2_20161; ({ Arr* t34627 = array(1); spread(t34627, ({ const Value t34628 = WX_19958->v; ({ const Value t34629[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), made(SHAPE(403), {get(T5_20148->v, NM(204), SITE(22449)), laneZ3_20152, f2364(own9_19908->v, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913), me_20151->v, zMe_20150->v, len2_19919->v, lamps3_19970->v})}; invoke(t34628, NM(1398), SITE(22450), t34629, uint32_t(2)); }); })); const Value t34627r = invoke(t34626, NM(2), SITE(22451), t34627->a, uint32_t(t34627->n)); keep(t34627); t34627r; }); });
}
(void)({ const Value t34630 = stage2_20161; ({ Arr* t34631 = array(1); spread(t34631, f2035(f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), time_19915->v)); const Value t34631r = invoke(t34630, NM(2), SITE(22452), t34631->a, uint32_t(t34631->n)); keep(t34631); t34631r; }); });
{
Value d_22759 = ({ const Value t34632[] = {world_19902}; call(G.dustOf_1871, undefined, t34632, uint32_t(1)); });
(void)({ const Value t34633 = d_22759; ({ const Value t34634[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), T5_20148->v, made(SHAPE(404), {own9_19908->v, vel_19909->v, zMe_20150->v, len2_19919->v, Value(less(off3_19911, Value(0.4), 1)), white2_19951->v, ({ const Value t34635 = get(st4_19903, NM(147), SITE(22453)); truthy(t34635) ? t34635 : Value(0.0); })})}; invoke(t34633, NM(424), SITE(22454), t34634, uint32_t(3)); }); });
(void)({ const Value t34636 = stage2_20161; ({ Arr* t34637 = array(1); spread(t34637, ({ const Value t34638 = d_22759; ({ const Value t34639[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34638, NM(1398), SITE(22455), t34639, uint32_t(1)); }); })); const Value t34637r = invoke(t34636, NM(2), SITE(22456), t34637->a, uint32_t(t34637->n)); keep(t34637); t34637r; }); });
}
(void)({ const Value t34640 = stage2_20161; ({ const Value t34641[] = {Value(function(w2471, "", 2, {}, 2))}; invoke(t34640, NM(68), SITE(22457), t34641, uint32_t(1)); }); });
carY_20162->v = Value(f2365(get(here3_19928->v, NM(42), SITE(22458)), zMe_20150->v, yh_19933, H0_19930, f3_19921, dz_19913)); myX_20163->v = f2364(own9_19908->v, zMe_20150->v, carX_19931, s2_19923, f3_19921, dz_19913); pitch_20164->v = Value(std::atan((({ Value t34646 = ({ const Value t34642 = world_19902; ({ const Value t34643[] = {add(own9_19908->v, Value(1.3))}; invoke(t34642, NM(42), SITE(22459), t34643, uint32_t(1)); }); }); (num(t34646) - num(({ const Value t34644 = world_19902; ({ const Value t34645[] = {Value((num(own9_19908->v) - 1.3))}; invoke(t34644, NM(42), SITE(22460), t34645, uint32_t(1)); }); }))); }) / 2.6)));
(void)f24(world_19902, own9_19908->v);
Value tones_20165 = Value(object()); double kin4_20166 = f25(world_19902, own9_19908->v); mine5_20167->v = made(SHAPE(405), {Value(function(w2472, "tone", 1, {Value(kin4_20166), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), tones_20165, Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)), f2325(own9_19908->v, myX_20163->v, off3_19911, world_19902, L3_19957, facing_19944, sunX_19942, w_19905, near13_20044), ({ const Value t34647[] = {({ const Value t34648[] = {({ const Value t34649[] = {({ const Value t34650[] = {get(G.C_30, NM(39), SITE(22461))}; call(G.hex3_1895, undefined, t34650, uint32_t(1)); }), get(L3_19957->v, NM(262), SITE(22462)), Value((0.38 * num(get(L3_19957->v, NM(227), SITE(22463)))))}; call(G.mixc2_1897, undefined, t34649, uint32_t(3)); }), ({ const Value t34651[] = {get(L3_19957->v, NM(79), SITE(22464)), G.BLACK7_1975, Value(0.2)}; call(G.mixc2_1897, undefined, t34651, uint32_t(3)); }), Value((0.6 * num(get(L3_19957->v, NM(224), SITE(22465)))))}; call(G.mixc2_1897, undefined, t34648, uint32_t(3)); })}; call(G.hexOf2_1958, undefined, t34647, uint32_t(1)); })});
if (truthy(get(st4_19903, NM(1443), SITE(22466)))) {
(void)({ const Value t34652 = st4_19903; ({ const Value t34653[] = {c2_19900->v, Value(function(w2473, "", 2, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)), Value(function(w2474, "", 1, {Value(reinterpret_cast<uint64_t>(mine5_20167), 0)}, 2)), right_19935->v}; invoke(t34652, NM(1443), SITE(22467), t34653, uint32_t(4)); }); });
}
for (Walk t34654(stage2_20161); t34654.next();) { Value p_22766 = t34654.now();
(void)({ const Value t34655 = p_22766; const Value t34656 = element(t34655, Value(1.0)); call(t34656, t34655, nullptr, uint32_t(0)); });
}
for (Walk t34657(get(T5_20148->v, NM(204), SITE(22468))); t34657.next();) { Value o_22767 = t34657.now();
if (truthy(({ const Value t34661 = ({ const Value t34660 = ({ const Value t34659 = ({ const bool t34658 = less(get(o_22767, NM(145), SITE(22469)), Value(0.0), 0); !t34658 ? Value(t34658) : get(o_22767, NM(672), SITE(22470)); }); !truthy(t34659) ? t34659 : get(o_22767, NM(1444), SITE(22471)); }); !truthy(t34660) ? t34660 : Value(less(get(o_22767, NM(78), SITE(22472)), own9_19908->v, 1)); }); !truthy(t34661) ? t34661 : Value((Jmod((num(time_19915->v) * 5.0), 1.0) < 0.5)); }))) {
{
Value z_22768 = f2466(o_22767, world_19902); Value x_22769 = f2364(get(o_22767, NM(78), SITE(22473)), z_22768, carX_19931, s2_19923, f3_19921, dz_19913); double d_22770 = (num(get(o_22767, NM(78), SITE(22474))) - num(own9_19908->v));
if ((less(x_22769, Value((num(right_19935->v) - 6.0)), 0) || (d_22770 > 240.0))) {
continue;
}
(void)({ Value t34667 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); double t34668 = (num(right_19935->v) - 3.0); double t34669 = (f2365(({ const Value t34662 = world_19902; ({ const Value t34663[] = {get(o_22767, NM(78), SITE(22475))}; invoke(t34662, NM(42), SITE(22476), t34663, uint32_t(1)); }); }), z_22768, yh_19933, H0_19930, f3_19921, dz_19913) - 6.0); double t34670 = (34.0 - (10.0 * num(({ const Value t34664[] = {Value((d_22770 / 240.0))}; call(G.clamp4_256, undefined, t34664, uint32_t(1)); })))); Value t34671 = G.LAMP4_1974; f2072(t34667, Value(t34668), t34669, t34670, t34671, ({ double t34666 = (0.75 - (0.4 * num(({ const Value t34665[] = {Value((d_22770 / 240.0))}; call(G.clamp4_256, undefined, t34665, uint32_t(1)); })))); (t34666 * (0.55 + (0.45 * num(get(L3_19957->v, NM(224), SITE(22477)))))); })); });
}
}
}
if (!truthy(inTunnel_20017->v)) {
{
Value l_22771 = Value(array());
{ Value X_22772 = X02_20035->v;
for (; less(lengthOf(l_22771, SITE(22478)), Value(4.0), 0); ) {
{
Value q2_22773 = ({ const Value t34673 = world_19902; ({ const Value t34674[] = {X_22772}; invoke(t34673, NM(118), SITE(22479), t34674, uint32_t(1)); }); });
(void)({ const Value t34675 = l_22771; ({ const Value t34676[] = {q2_22773}; invoke(t34675, NM(2), SITE(22480), t34676, uint32_t(1)); }); });
if ((less(get(q2_22773, NM(76), SITE(22481)), X12_20036->v, 3) || ({ Value t34677 = get(q2_22773, NM(76), SITE(22482)); less(t34677, X_22772, 2); }))) {
break;
}
(void)(X_22772 = add(get(q2_22773, NM(76), SITE(22483)), Value(0.01)));
}
} }
if (less(lengthOf(l_22771, SITE(22484)), Value(2.0), 0)) {
(void)f2347(get(({ const Value t34678 = world_19902; ({ const Value t34679[] = {s2_19923->v, Value(12.0)}; invoke(t34678, NM(54), SITE(22485), t34679, uint32_t(2)); }); }), NM(404), SITE(22486)), world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, near13_20044, smear_20001, RG_19914, stop2_20048, s2_19923, off3_19911, bare6_19948, frost_19990, L3_19957, dry6_19991, now4_19982, ground5_19993, carX_19931, box10_19901, dz_19913, f3_19921, right_19935, bot_19934, yh_19933, PY_19937, c2_19900, PX_19936, N__20041, edge5_20122, back5_20123, P15_20038, line9_19996, eye4_19929, WX_19958, pale2_19995, white2_19951, autumn2_19947, rock3_19994, LEAFS2_19985, stations_20047, doy_19946, here3_19928, snowy7_19989, H0_19930, tone3_20000, airy2_19998, st4_19903, rested_20105, X12_20036, glare2_19974, land2_19918, sunEl_19940, rests_19904, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, v_19910, stroll2_20112, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, note2_20005, gone__19916, mo_19907, need3_19965, facing_19944, w_19905);
} else {
for (Walk t34680(l_22771); t34680.next();) { Value q2_22774 = t34680.now();
{
double zb_22775 = (Jmax(3.0, ({ double t34681 = (4.6 * num(f3_19921->v)); (t34681 / Jmax(1.0, (num(bot_19934->v) - num(yh_19933->v)))); })) - num(dz_19913->v)); Value zt_22776 = add(f2409(s2_19923->v, world_19902), Value(1.0)); Value a2_22778 = (equal(q2_22774, element(l_22771, 0.0)) ? Value((num(X02_20035->v) - 99.0)) : get(q2_22774, NM(129), SITE(22487))); Value b_22779 = (equal(q2_22774, element(l_22771, (num(lengthOf(l_22771, SITE(22489))) - 1.0))) ? add(X12_20036->v, Value(99.0)) : get(q2_22774, NM(76), SITE(22488)));
if (((({ Value t34682 = f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913); less(t34682, get(box10_19901, NM(7), SITE(22490)), 2); }) && ({ Value t34683 = f2475(b_22779, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913); less(t34683, get(box10_19901, NM(7), SITE(22491)), 2); })) || (less(f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 3) && less(f2475(a2_22778, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), right_19935->v, 3)))) {
continue;
}
(void)({ const Value t34684 = c2_19900->v; invoke(t34684, NM(35), SITE(22492), nullptr, uint32_t(0)); });
(void)({ const Value t34685 = c2_19900->v; invoke(t34685, NM(180), SITE(22493), nullptr, uint32_t(0)); });
(void)({ const Value t34686 = c2_19900->v; ({ const Value t34687[] = {f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), get(box10_19901, NM(8), SITE(22494))}; invoke(t34686, NM(187), SITE(22495), t34687, uint32_t(2)); }); });
(void)({ const Value t34688 = c2_19900->v; ({ const Value t34689[] = {f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), get(box10_19901, NM(8), SITE(22496))}; invoke(t34688, NM(186), SITE(22497), t34689, uint32_t(2)); }); });
(void)({ const Value t34690 = c2_19900->v; ({ const Value t34691[] = {f2475(b_22779, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t34692 = world_19902; ({ const Value t34693[] = {s2_19923->v}; invoke(t34692, NM(42), SITE(22498), t34693, uint32_t(1)); }); }), zt_22776, yh_19933, H0_19930, f3_19921, dz_19913) - 14.0))}; invoke(t34690, NM(186), SITE(22499), t34691, uint32_t(2)); }); });
(void)({ const Value t34694 = c2_19900->v; ({ const Value t34695[] = {f2475(b_22779, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34694, NM(186), SITE(22500), t34695, uint32_t(2)); }); });
(void)({ const Value t34696 = c2_19900->v; ({ const Value t34697[] = {f2475(a2_22778, Value(zb_22775), PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), add(bot_19934->v, Value(2.0))}; invoke(t34696, NM(186), SITE(22501), t34697, uint32_t(2)); }); });
(void)({ const Value t34698 = c2_19900->v; ({ const Value t34699[] = {f2475(a2_22778, zt_22776, PX_19936, box10_19901, right_19935, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(({ const Value t34700 = world_19902; ({ const Value t34701[] = {s2_19923->v}; invoke(t34700, NM(42), SITE(22502), t34701, uint32_t(1)); }); }), zt_22776, yh_19933, H0_19930, f3_19921, dz_19913) - 14.0))}; invoke(t34698, NM(186), SITE(22503), t34699, uint32_t(2)); }); });
(void)({ const Value t34702 = c2_19900->v; invoke(t34702, NM(185), SITE(22504), nullptr, uint32_t(0)); });
(void)({ const Value t34703 = c2_19900->v; invoke(t34703, NM(317), SITE(22505), nullptr, uint32_t(0)); });
(void)f2347(get(q2_22774, NM(120), SITE(22506)), world_19902, V5_20039, X02_20035, dX_20034, M7_20037, bridges_20045, tunnels_20046, near13_20044, smear_20001, RG_19914, stop2_20048, s2_19923, off3_19911, bare6_19948, frost_19990, L3_19957, dry6_19991, now4_19982, ground5_19993, carX_19931, box10_19901, dz_19913, f3_19921, right_19935, bot_19934, yh_19933, PY_19937, c2_19900, PX_19936, N__20041, edge5_20122, back5_20123, P15_20038, line9_19996, eye4_19929, WX_19958, pale2_19995, white2_19951, autumn2_19947, rock3_19994, LEAFS2_19985, stations_20047, doy_19946, here3_19928, snowy7_19989, H0_19930, tone3_20000, airy2_19998, st4_19903, rested_20105, X12_20036, glare2_19974, land2_19918, sunEl_19940, rests_19904, SOFT9_19960, herd_20115, time_19915, dust2_20116, veh_20157, turn6_19917, blinkOn_20117, folk3_20111, looks_20110, v_19910, stroll2_20112, keep4_20011, big3_20004, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, here__19955, sky2_19939, lamps3_19970, lampK_19967, thick_19976, win3_19979, hour_19975, dew_20003, snow2_19949, ra_19952, rb_19953, rt_19954, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, ride6_20155, lives_20107, animal_20113, headlamp_20159, clearOf_20051, kit__20007, note2_20005, gone__19916, mo_19907, need3_19965, facing_19944, w_19905);
(void)({ const Value t34704 = c2_19900->v; invoke(t34704, NM(40), SITE(22507), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)f2305(Value(false), X02_20035, X12_20036, world_19902, blocked_20050, land2_19918, stop2_20048, near13_20044, f3_19921, dz_19913, PX_19936, PY_19937, hot3_20138, smear_20001, mo_19907, tunnels_20046, stations_20047, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, s2_19923, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007, carX_19931, highK_19968);
if (truthy(mo_19907->v)) {
{
(void)({ const Value t34705 = mo_19907->v; ({ const Value t34706[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34705, NM(218), SITE(22508), t34706, uint32_t(1)); }); });
(void)({ const Value t34707 = mo_19907->v; ({ const Value t34708[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34707, NM(788), SITE(22509), t34708, uint32_t(1)); }); });
}
}
Value pools5_20171 = Value(array());
if (less(glare2_19974->v, Value(0.015), 1)) {
{
double far_2_22827 = ({ double t34709 = (1.0 - (0.75 * num(get(L3_19957->v, NM(1184), SITE(22510))))); (t34709 * (1.0 - (0.5 * num(white2_19951->v)))); });
if (truthy(lamps3_19970->v)) {
(void)({ Value t34713 = add(own9_19908->v, Value((num(len2_19919->v) * 0.47))); double t34714 = (((({ double t34711 = (less(off3_19911, Value(2.0), 1) ? 0.4 : 1.0); (t34711 * num(({ const Value t34710[] = {Value(4.4), Value(2.6), f2369(TX(61), RG_19914, ra_19952, rt_19954, rb_19953)}; call(G.mix3_257, undefined, t34710, uint32_t(3)); }))); }) * num(glare2_19974->v)) * Jmax(num(lampK_19967->v), num(highK_19968->v))) * far_2_22827); Value t34715 = ({ const Value t34712[] = {Value(80.0), Value(150.0), highK_19968->v}; call(G.mix3_257, undefined, t34712, uint32_t(3)); }); f2476(t34713, zMe_20150->v, Value(1.0), t34714, t34715, highK_19968->v, (less(len2_19919->v, Value(2.6), 0) ? 0.0 : 0.55), dz_19913, f3_19921, PX_19936, PY_19937, world_19902, right_19935, box10_19901, pools5_20171, c2_19900, yh_19933, white2_19951, L3_19957, carX_19931, RG_19914, here3_19928, edge5_20122, A3_20040, back5_20123, N__20041, bot_19934, s2_19923, H0_19930, ra_19952, rt_19954, rb_19953, M7_20037, X02_20035, dX_20034, P15_20038); });
}
double n3_22828 = 0.0;
for (Walk t34716(get(T5_20148->v, NM(204), SITE(22511))); t34716.next();) { Value o_22829 = t34716.now();
if ((((n3_22828 < 5.0) && (std::fabs((num(get(o_22829, NM(78), SITE(22512))) - num(s2_19923->v))) < 200.0)) && !(f2374(o_22829) || (less(get(o_22829, NM(153), SITE(22513)), Value(2.0), 1) && !truthy(get(o_22829, NM(1070), SITE(22514))))))) {
{
(n3_22828 = (n3_22828 + 1.0));
double b_22830 = ({ Value t34722 = f2375(o_22829, L3_19957, world_19902, need3_19965); (num(t34722) * num((equal(({ Value t34720; t34720 = ({ const Value t34721 = stop2_20048->v; if (t34721.none()) goto L34719; get(t34721, NM(57), SITE(22517)); }); L34719: t34720; }), TX(41)) ? ({ const Value t34717[] = {Value(std::fabs(({ double t34718 = (num(get(o_22829, NM(78), SITE(22515))) - 10.0); (t34718 - num(get(stop2_20048->v, NM(78), SITE(22516)))); }))), Value(18.0), Value(34.0)}; call(G.ease_259, undefined, t34717, uint32_t(3)); }) : Value(1.0)))); });
if ((b_22830 > 0.02)) {
(void)({ Value t34725 = ({ Value t34724 = get(o_22829, NM(78), SITE(22518)); add(t34724, Value((({ Value t34723 = get(o_22829, NM(145), SITE(22519)); (num(t34723) * num(get(o_22829, NM(59), SITE(22520)))); }) * 0.47))); }); Value t34726 = f2466(o_22829, world_19902); Value t34727 = get(o_22829, NM(145), SITE(22521)); double t34728 = (((3.6 * num(glare2_19974->v)) * b_22830) * far_2_22827); f2476(t34725, t34726, t34727, t34728, Value(80.0), Value(0.0), (less(get(o_22829, NM(59), SITE(22522)), Value(2.6), 0) ? 0.0 : 0.55), dz_19913, f3_19921, PX_19936, PY_19937, world_19902, right_19935, box10_19901, pools5_20171, c2_19900, yh_19933, white2_19951, L3_19957, carX_19931, RG_19914, here3_19928, edge5_20122, A3_20040, back5_20123, N__20041, bot_19934, s2_19923, H0_19930, ra_19952, rt_19954, rb_19953, M7_20037, X02_20035, dX_20034, P15_20038); });
}
}
}
}
}
}
if (truthy(WX_19958->v)) {
(void)f2289(Value(function(w2483, "", 0, {Value(reinterpret_cast<uint64_t>(WX_19958), 0), Value(reinterpret_cast<uint64_t>(myX_20163), 0), Value(reinterpret_cast<uint64_t>(carY_20162), 0), Value(reinterpret_cast<uint64_t>(me_20151), 0), Value(reinterpret_cast<uint64_t>(zMe_20150), 0), Value(reinterpret_cast<uint64_t>(len2_19919), 0), laneZ3_20152, Value(reinterpret_cast<uint64_t>(T5_20148), 0), Value(reinterpret_cast<uint64_t>(lampK_19967), 0), Value(reinterpret_cast<uint64_t>(highK_19968), 0), st4_19903, Value(reinterpret_cast<uint64_t>(keep4_20011), 0), Value(reinterpret_cast<uint64_t>(big3_20004), 0), Value(reinterpret_cast<uint64_t>(turn6_19917), 0), Value(reinterpret_cast<uint64_t>(sunX_19942), 0), Value(reinterpret_cast<uint64_t>(view10_19938), 0), Value(reinterpret_cast<uint64_t>(along3_20118), 0), Value(reinterpret_cast<uint64_t>(inTunnel_20017), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), box10_19901, Value(reinterpret_cast<uint64_t>(right_19935), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(v_19910), 0), Value(reinterpret_cast<uint64_t>(vel_19909), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(k_19920), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(PX_19936), 0), Value(reinterpret_cast<uint64_t>(PY_19937), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0), Value(reinterpret_cast<uint64_t>(X02_20035), 0), Value(reinterpret_cast<uint64_t>(X12_20036), 0), Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(line9_19996), 0), Value(reinterpret_cast<uint64_t>(pale2_19995), 0), Value(reinterpret_cast<uint64_t>(white2_19951), 0), Value(reinterpret_cast<uint64_t>(here3_19928), 0), Value(reinterpret_cast<uint64_t>(here__19955), 0), Value(reinterpret_cast<uint64_t>(time_19915), 0), Value(reinterpret_cast<uint64_t>(sky2_19939), 0), Value(reinterpret_cast<uint64_t>(lamps3_19970), 0), Value(reinterpret_cast<uint64_t>(glare2_19974), 0), Value(reinterpret_cast<uint64_t>(thick_19976), 0), Value(reinterpret_cast<uint64_t>(win3_19979), 0), Value(reinterpret_cast<uint64_t>(hour_19975), 0), Value(reinterpret_cast<uint64_t>(dew_20003), 0), Value(reinterpret_cast<uint64_t>(doy_19946), 0), Value(reinterpret_cast<uint64_t>(sunEl_19940), 0), Value(reinterpret_cast<uint64_t>(bare6_19948), 0), Value(reinterpret_cast<uint64_t>(autumn2_19947), 0), Value(reinterpret_cast<uint64_t>(snow2_19949), 0), Value(reinterpret_cast<uint64_t>(ra_19952), 0), Value(reinterpret_cast<uint64_t>(rb_19953), 0), Value(reinterpret_cast<uint64_t>(rt_19954), 0), Value(reinterpret_cast<uint64_t>(RG_19914), 0), Value(reinterpret_cast<uint64_t>(now4_19982), 0), Value(reinterpret_cast<uint64_t>(own9_19908), 0), Value(reinterpret_cast<uint64_t>(water5_20016), 0), Value(reinterpret_cast<uint64_t>(seaNow_20025), 0), Value(reinterpret_cast<uint64_t>(FARS2_20030), 0), Value(reinterpret_cast<uint64_t>(motor_20031), 0), Value(reinterpret_cast<uint64_t>(tone3_20000), 0), Value(reinterpret_cast<uint64_t>(across3_20076), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), Value(reinterpret_cast<uint64_t>(frost_19990), 0), Value(reinterpret_cast<uint64_t>(dry6_19991), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(rock3_19994), 0), Value(reinterpret_cast<uint64_t>(smear_20001), 0), Value(reinterpret_cast<uint64_t>(ride6_20155), 0), Value(reinterpret_cast<uint64_t>(veh_20157), 0), Value(reinterpret_cast<uint64_t>(folk3_20111), 0), Value(reinterpret_cast<uint64_t>(lives_20107), 0), Value(reinterpret_cast<uint64_t>(herd_20115), 0), Value(reinterpret_cast<uint64_t>(animal_20113), 0), Value(reinterpret_cast<uint64_t>(stroll2_20112), 0), Value(reinterpret_cast<uint64_t>(looks_20110), 0), Value(reinterpret_cast<uint64_t>(dust2_20116), 0), Value(reinterpret_cast<uint64_t>(blinkOn_20117), 0), Value(reinterpret_cast<uint64_t>(headlamp_20159), 0), Value(reinterpret_cast<uint64_t>(near13_20044), 0), Value(reinterpret_cast<uint64_t>(clearOf_20051), 0), Value(reinterpret_cast<uint64_t>(kit__20007), 0)}, 2)), inTunnel_20017, tunnels_20046, c2_19900, box10_19901, right_19935, bot_19934, X02_20035, X12_20036, PX_19936, PY_19937, world_19902, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
} else {
if (less(get(here3_19928->v, NM(134), SITE(22523)), Value(0.02), 1)) {
{
double n3_22831 = Jround((((70.0 * num(get(here3_19928->v, NM(134), SITE(22524)))) * num(w_19905->v)) / 440.0)); double fall3_22832 = (truthy(get(here3_19928->v, NM(273), SITE(22525))) ? 1.4 : 6.5); Value rel_22833 = add(vel_19909->v, get(here3_19928->v, NM(302), SITE(22526))); double a2_22834 = (truthy(get(here3_19928->v, NM(273), SITE(22527))) ? 0.5 : 0.3);
(void)({ Value t34734 = c2_19900->v; ({ const Value t34733 = ({ Value t34732 = c2_19900->v; ({ const Value t34731 = ({ const Value t34729[] = {({ const Value t34730[] = {get(L3_19957->v, NM(49), SITE(22528)), G.WHITE9_1972, Value((truthy(get(here3_19928->v, NM(273), SITE(22529))) ? 0.7 : 0.35))}; call(G.mixc2_1897, undefined, t34730, uint32_t(3)); }), Value(a2_22834)}; call(G.css2_1896, undefined, t34729, uint32_t(2)); }); set(t34732, NM(179), t34731, SITE(22530)); t34731; }); }); set(t34734, NM(27), t34733, SITE(22531)); t34733; }); });
(void)({ Value t34736 = c2_19900->v; ({ const double t34735 = (truthy(get(here3_19928->v, NM(273), SITE(22532))) ? 1.3 : 0.8); set(t34736, NM(183), Value(t34735), SITE(22533)); t34735; }); });
(void)({ const Value t34737 = c2_19900->v; invoke(t34737, NM(180), SITE(22534), nullptr, uint32_t(0)); });
double expo_22835 = (truthy(get(here3_19928->v, NM(273), SITE(22535))) ? 0.012 : 0.028);
{ double i_22836 = 0.0;
for (; (i_22836 < n3_22831); (i_22836 = (i_22836 + 1.0))) {
{
double z_22837 = (14.0 + (70.0 * num(({ const Value t34739[] = {Value(12.0), Value(i_22836)}; call(G.hash_260, undefined, t34739, uint32_t(2)); })))); double m3_22838 = (num(f3_19921->v) / num(add(Value(z_22837), dz_19913->v))); double W9_22839 = ((num(w_19905->v) / m3_22838) + 6.0); double HH2_22840 = ((num(h4_19906) / m3_22838) + 4.0); double px3_22841 = Jmod((Jmod(({ double t34741 = (num(({ const Value t34740[] = {Value(13.0), Value(i_22836)}; call(G.hash_260, undefined, t34740, uint32_t(2)); })) * W9_22839); (t34741 - num(add(s2_19923->v, f2363(TX(1337), get(here3_19928->v, NM(302), SITE(22536)), gone__19916)))); }), W9_22839) + W9_22839), W9_22839); double py2_22842 = Jmod((Jmod(({ double t34745 = ({ double t34743 = (num(({ const Value t34742[] = {Value(14.0), Value(i_22836)}; call(G.hash_260, undefined, t34742, uint32_t(2)); })) * HH2_22840); (t34743 + (num(time_19915->v) * fall3_22832)); }); (t34745 + (truthy(get(here3_19928->v, NM(273), SITE(22537))) ? (std::sin(({ double t34744 = (num(time_19915->v) * 0.9); (t34744 + i_22836); })) * 0.4) : 0.0)); }), HH2_22840) + HH2_22840), HH2_22840); double x_22843 = (num(add(get(box10_19901, NM(7), SITE(22538)), Value((px3_22841 * m3_22838)))) - (3.0 * m3_22838)); double y_22844 = (num(add(get(box10_19901, NM(8), SITE(22539)), Value((py2_22842 * m3_22838)))) - (2.0 * m3_22838)); Value lx2_22845 = ({ const Value t34746[] = {Value(((num(rel_22833) * expo_22835) * m3_22838)), Value((-60.0)), Value(60.0)}; call(G.clamp4_256, undefined, t34746, uint32_t(3)); }); double ly2_22846 = Jmax(1.0, ((fall3_22832 * expo_22835) * m3_22838));
(void)({ const Value t34747 = c2_19900->v; ({ const Value t34748[] = {Value(x_22843), Value(y_22844)}; invoke(t34747, NM(187), SITE(22540), t34748, uint32_t(2)); }); });
(void)({ const Value t34749 = c2_19900->v; ({ const Value t34750[] = {add(Value(x_22843), lx2_22845), Value((y_22844 - ly2_22846))}; invoke(t34749, NM(186), SITE(22541), t34750, uint32_t(2)); }); });
}
} }
(void)({ const Value t34751 = c2_19900->v; invoke(t34751, NM(184), SITE(22542), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(get(world_19902, NM(79), SITE(22543)), NM(984), SITE(22544)))) {
(void)({ const Value t34752 = get(world_19902, NM(79), SITE(22545)); ({ const Value t34753[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t34752, NM(984), SITE(22546), t34753, uint32_t(1)); }); });
}
(void)({ Value t34758 = f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); f2076(t34758, (({ double t34757 = ({ Value t34756 = ({ const Value t34754 = get(land2_19918->v, NM(954), SITE(22547)); ({ const Value t34755[] = {Value(f25(world_19902, own9_19908->v)), own9_19908->v, time_19915->v}; invoke(t34754, NM(424), SITE(22548), t34755, uint32_t(3)); }); }); (num(t34756) * num(get(L3_19957->v, NM(293), SITE(22549)))); }); (t34757 * (1.0 - (0.3 * num(get(here3_19928->v, NM(207), SITE(22550)))))); }) * 0.6)); });
(void)f182();
(void)({ const Value t34759 = c2_19900->v; invoke(t34759, NM(40), SITE(22551), nullptr, uint32_t(0)); });
return made(SHAPE(406), {place9_19924, white2_19951->v, myX_20163->v, carY_20162->v, me_20151->v, out10_20149->v, get(mine5_20167->v, NM(225), SITE(22552)), L3_19957->v, Value(Jmax(num(lampK_19967->v), num(highK_19968->v))), Value(auto3_19966), get(mine5_20167->v, NM(313), SITE(22553)), get(mine5_20167->v, NM(269), SITE(22554))});
}
Value w2082(const Call& c) { (void)c;  return Value(f2082(c[0], c[1], c[2], c[3])); }
// H6 59450
Value f2132(double q2_20604, Box* PY_19937, Box* land2_19918, Value z_20589, Value z2_20591, double u_20597, Box* yh_19933, Box* H0_19930, Box* f3_19921, Box* dz_19913) { Globals& G = *now_; 
return ({ const Value t35638[] = {Value(f2365(({ const Value t35639 = land2_19918->v; ({ const Value t35640[] = {Value(q2_20604), z_20589}; invoke(t35639, NM(54), SITE(22994), t35640, uint32_t(2)); }); }), z_20589, yh_19933, H0_19930, f3_19921, dz_19913)), Value(f2365(({ const Value t35641 = land2_19918->v; ({ const Value t35642[] = {Value(q2_20604), z2_20591}; invoke(t35641, NM(54), SITE(22995), t35642, uint32_t(2)); }); }), z2_20591, yh_19933, H0_19930, f3_19921, dz_19913)), Value(u_20597)}; call(G.mix3_257, undefined, t35638, uint32_t(3)); });
}
// function 60187
Value w2198(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36852 = c2_19900->v; invoke(t36852, NM(182), SITE(23653), nullptr, uint32_t(0)); });
}
// function 61157
Value w2262(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21605 = c[0]; Value i_21606 = c[1]; 
return ({ const Value t38453 = c2_19900->v; const Value t38454 = element(t38453, (truthy(i_21606) ? TX(116) : TX(117))); ({ const Value t38455[] = {element(p_21605, 0.0), Value(({ Value t38456 = element(p_21605, 1.0); (num(t38456) - num(element(p_21605, 2.0))); }))}; call(t38454, t38453, t38455, uint32_t(2)); }); });
}
// top3 61417
double f2265(double X_21635, Value world_19902, Box* white2_19951) { Globals& G = *now_; 
Value h5_21636 = ({ const Value t38465 = world_19902; ({ const Value t38466[] = {Value(X_21635)}; invoke(t38465, NM(42), SITE(24593), t38466, uint32_t(1)); }); }); double high4_21637 = ({ double t38471 = ({ Value t38470 = ({ const Value t38467[] = {h5_21636, Value(1500.0), Value(2150.0)}; call(G.ease_259, undefined, t38467, uint32_t(3)); }); (num(t38470) * num(({ const Value t38468[] = {({ const Value t38469[] = {get(world_19902, NM(137), SITE(24594)), Value(830.0), Value((X_21635 / 700.0))}; call(G.noise_261, undefined, t38469, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_259, undefined, t38468, uint32_t(3)); }))); }); (t38471 * (less(white2_19951->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t38476 = (({ double t38474 = (0.32 + (0.22 * num(({ const Value t38472[] = {get(world_19902, NM(137), SITE(24595)), Value(831.0), Value((X_21635 / 7.0))}; call(G.noise_261, undefined, t38472, uint32_t(3)); })))); (t38474 + (0.1 * num(({ const Value t38473[] = {get(world_19902, NM(137), SITE(24596)), Value(832.0), Value((X_21635 / 1.7))}; call(G.noise_261, undefined, t38473, uint32_t(3)); })))); }) * num(white2_19951->v)); (t38476 + (high4_21637 * (1.7 + (0.25 * num(({ const Value t38475[] = {get(world_19902, NM(137), SITE(24597)), Value(833.0), Value((X_21635 / 60.0))}; call(G.noise_261, undefined, t38475, uint32_t(3)); })))))); });
}
// zOf2 62348
double f2353(double e_22170, double z0_22131) { 
return ((e_22170 < 5.0) ? (z0_22131 - (e_22170 * 1.45)) : ((z0_22131 - 5.8) * Jpow(0.88, (e_22170 - 4.0))));
}
// function 58851
Value w2420(const Call& c) { (void)c;   Box* s2_19923 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_19931 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19901 = c.fn->held_()[2]; Box* dz_19913 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_19935 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_22511 = c[0]; Value i_22512 = c[1]; Value l_22513 = c[2]; 
return Value(((equal(({ const Value t40560 = l_22513; ({ const Value t40561[] = {b_22511}; invoke(t40560, NM(383), SITE(25843), t40561, uint32_t(1)); }); }), i_22512) && ({ Value t40564 = ({ Value t40562 = get(b_22511, NM(78), SITE(25844)); add(t40562, get(b_22511, NM(371), SITE(25845))); }); less(t40564, Value((num(s2_19923->v) - (({ double t40563 = ((num(carX_19931->v) - num(get(box10_19901, NM(7), SITE(25846)))) + 60.0); (t40563 * num(add(get(b_22511, NM(363), SITE(25847)), dz_19913->v))); }) / num(f3_19921->v)))), 1); })) && ({ double t40567 = ({ Value t40565 = get(b_22511, NM(78), SITE(25848)); (num(t40565) - num(get(b_22511, NM(371), SITE(25849)))); }); less(Value(t40567), add(s2_19923->v, Value((({ double t40566 = ((num(right_19935->v) - num(carX_19931->v)) + 60.0); (t40566 * num(add(get(b_22511, NM(363), SITE(25850)), dz_19913->v))); }) / num(f3_19921->v)))), 0); })));
}
// faint 66163
Value f2564(Value f3_23346, Value steep3_23343, Value c2_23339) { 
if (less(steep3_23343, Value(0.02), 0)) {
return undefined;
}
Value was_23347 = get(c2_23339, NM(30), SITE(26905));
(void)({ const double t42031 = (num(was_23347) * num(steep3_23343)); set(c2_23339, NM(30), Value(t42031), SITE(26906)); t42031; });
(void)call(f3_23346, undefined, nullptr, uint32_t(0));
(void)({ const Value t42032 = was_23347; set(c2_23339, NM(30), t42032, SITE(26907)); t42032; });
return undefined;
}
// function 67293
Value w2589(const Call& c) { (void)c;   const Value l_23482 = c.fn->held_()[0]; Box* i_23485 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_23488 = c[0]; 
return Value((((!equal(q2_23488, element(l_23482, (num(i_23485->v) - 1.0))) && !equal(q2_23488, element(l_23482, (num(i_23485->v) - 2.0)))) && !equal(q2_23488, element(l_23482, add(i_23485->v, Value(1.0))))) && !equal(q2_23488, element(l_23482, add(i_23485->v, Value(2.0))))));
}
// function 68149
Value w2659(const Call& c) { Globals& G = *now_; (void)c;   const Value zr_23968 = c.fn->held_()[0]; const Value W9_23997 = c.fn->held_()[1]; const Value H6_23998 = c.fn->held_()[2]; const double s2_24001 = num(c.fn->held_()[3]); const Value world_23969 = c.fn->held_()[4]; const double X_23996 = num(c.fn->held_()[5]); const Value towns2_23972 = c.fn->held_()[6]; const Value G17_23984 = c.fn->held_()[7]; Box* g_23994 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value sd_23970 = c.fn->held_()[9];  Value K2_24004 = c[0]; Value P15_24005 = c[1]; 
if (equal(zr_23968, Value(150.0))) {
(void)f2661(K2_24004, P15_24005, W9_23997, H6_23998, s2_24001);
} else {
{
Value l_24006 = (equal(zr_23968, Value(480.0)) ? ({ const Value t43247[] = {world_23969, ({ const Value t43249 = ({ const Value t43248[] = {K2_24004, Value((X_23996 + (num(W9_23997) / 2.0)))}; call(G.townAt_433, undefined, t43248, uint32_t(2)); }); truthy(t43249) ? t43249 : element(towns2_23972, 0.0); }), G17_23984, Value(5.0), Value(3.0)}; call(G.once_432, undefined, t43247, uint32_t(5)); }) : Value(array())); Value o_24007 = ({ const Value t43250 = l_24006; ({ const Value t43251[] = {g_23994->v}; invoke(t43250, NM(383), SITE(27626), t43251, uint32_t(1)); }); });
(void)({ Value t43254 = (equal(o_24007, Value(4.0)) ? Value(4.0) : (less(o_24007, Value(0.0), 3) ? Value(0.0) : ({ Value t43253 = G.TOWER_2259; element(t43253, Jmod((Jmod(num(({ Value t43252 = add(g_23994->v, sd_23970); add(t43252, Value((equal(zr_23968, Value(480.0)) ? 3.0 : 0.0))); })), 9.0) + 9.0), 9.0)); }))); f2642(K2_24004, P15_24005, W9_23997, H6_23998, t43254, s2_24001, element(listed({TX(1991), TX(1992), TX(1993), TX(1994)}), o_24007)); });
}
}
return undefined;
}
// function 68304
Value w2672(const Call& c) { Globals& G = *now_; (void)c;   const Value i_24048 = c.fn->held_()[0]; const Value L3_24044 = c.fn->held_()[1]; const Value d_24045 = c.fn->held_()[2];  Value K3_24076 = c[0]; Value P16_24077 = c[1]; 
{ double e_24078 = 0.0;
for (; (e_24078 < 5.0); (e_24078 = (e_24078 + 1.0))) {
{
Value lamp8_24079 = ({ const Value t43534[] = {K3_24076, Value(double(i32(num(add(i_24048, Value(e_24078)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2251, undefined, t43534, uint32_t(3)); }); double a2_24080 = (3.0 + (e_24078 * 4.0)); double h4_24081 = ({ double t43536 = (2.6 + (1.1 * std::sin(({ double t43535 = (num(get(K3_24076, NM(154), SITE(27766))) * 0.9); (t43535 + (e_24078 * 1.3)); })))); (t43536 * (0.6 + (0.4 * Jmod(e_24078, 2.0)))); }); double g_24082 = 5.0; Value w_24083 = Value(array());
{ double q2_24084 = 0.0;
for (; (q2_24084 <= g_24082); (q2_24084 = (q2_24084 + 1.0))) {
{
double u_24085 = (((q2_24084 / g_24082) * 2.0) - 1.0);
(void)({ const Value t43538 = w_24083; ({ const Value t43539[] = {listed({Value((a2_24080 + (u_24085 * 0.7))), Value((0.9 + (h4_24081 * (1.0 - (u_24085 * u_24085)))))})}; invoke(t43538, NM(2), SITE(27767), t43539, uint32_t(1)); }); });
}
} }
(void)({ const Value t43540 = P16_24077; ({ const Value t43541[] = {listed({w_24083, ({ const Value t43542 = w_24083; ({ const Value t43543[] = {Value(function(w2673, "", 1, {Value(a2_24080)}, 2))}; invoke(t43542, NM(16), SITE(27768), t43543, uint32_t(1)); }); })}), ({ const Value t43544 = K3_24076; ({ const Value t43545[] = {({ const Value t43546 = K3_24076; ({ const Value t43547[] = {({ const Value t43548 = K3_24076; ({ const Value t43549[] = {get(L3_24044, NM(79), SITE(27769)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L3_24044, NM(293), SITE(27770))))))}; invoke(t43548, NM(264), SITE(27771), t43549, uint32_t(3)); }); }), ({ const Value t43550 = K3_24076; ({ const Value t43551[] = {lamp8_24079, G.WHITE2_459, Value(0.16)}; invoke(t43550, NM(264), SITE(27772), t43551, uint32_t(3)); }); }), Value((0.86 * num(d_24045)))}; invoke(t43546, NM(264), SITE(27773), t43547, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_24045))))}; invoke(t43544, NM(263), SITE(27774), t43545, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_24077, NM(265), SITE(27775))))))}; invoke(t43540, NM(276), SITE(27776), t43541, uint32_t(3)); }); });
if (less(d_24045, Value(0.02), 1)) {
(void)({ const Value t43552 = P16_24077; ({ const Value t43553[] = {Value(a2_24080), Value(1.2), Value(3.4), lamp8_24079, Value(0.3)}; invoke(t43552, NM(289), SITE(27777), t43553, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// wall5 68995
bool f2698(double i_24243, Value i0_24155, Value dx_24158, Value Y_24160, Value K_24152, Value on13_24170, bool rim4_24172, Value z_24154, Value sd_24168) { Globals& G = *now_; 
double X_24244 = (num(add(i0_24155, Value(i_24243))) * num(dx_24158));
return (((({ Value t43850 = element(Y_24160, i_24243); less(t43850, add(get(K_24152, NM(321), SITE(27941)), Value(30.0)), 0); }) && less(({ const Value t43851[] = {Value(X_24244)}; call(on13_24170, undefined, t43851, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_24172 && less(z_24154, Value(300.0), 0)) && less(z_24154, ({ const Value t43852[] = {sd_24168, Value(X_24244)}; call(G.edge3_2295, undefined, t43852, uint32_t(2)); }), 0))) && !truthy(({ const Value t43857 = ({ const bool t43853 = !rim4_24172; !t43853 ? Value(t43853) : get(K_24152, NM(777), SITE(27942)); }); !truthy(t43857) ? t43857 : Value(({ Value t43856 = element(Y_24160, i_24243); less(t43856, ({ const Value t43854 = K_24152; ({ const Value t43855[] = {Value((G.RIVER_2289 + 0.6)), z_24154}; invoke(t43854, NM(324), SITE(27943), t43855, uint32_t(2)); }); }), 1); })); })));
}
// hid 73005
Value f2734(Value X_24502, Value K_24481) { 
return ({ const Value t44496 = get(K_24481, NM(218), SITE(28388)); ({ const Value t44497[] = {Value(function(w2735, "", 1, {X_24502}, 2))}; invoke(t44496, NM(56), SITE(28389), t44497, uint32_t(1)); }); });
}
Value w2734(const Call& c) { (void)c; const Value K_24481 = c.fn->held_()[0]; return Value(f2734(c[0], K_24481)); }
// function 75557
Value w2803(const Call& c) { (void)c;     Value R5_24982 = c[0]; 
return ({ const Value t45591 = get(R5_24982, NM(447), SITE(29029)); truthy(t45591) ? t45591 : Value(0.0); });
}
// function 77222
Value w2885(const Call& c) { (void)c;   const Value z_25575 = c.fn->held_()[0];  Value q2_25602 = c[0]; 
return Value((((!equal(get(q2_25602, NM(57), SITE(29801)), TX(61)) && !equal(get(q2_25602, NM(57), SITE(29802)), TX(1558))) && !equal(get(q2_25602, NM(57), SITE(29803)), TX(205))) && !(equal(get(q2_25602, NM(57), SITE(29804)), TX(204)) && ({ Value t46853 = get(q2_25602, NM(139), SITE(29805)); less(t46853, add(z_25575, Value(20.0)), 1); }))));
}
// function 77330
Value w2899(const Call& c) { (void)c;     Value q2_25707 = c[0]; 
return Value((truthy(get(q2_25707, NM(1330), SITE(29917))) ? 1.0 : 0.0));
}
// function 87121
Value w3068(const Call& c) { (void)c;   const Value f3_27318 = c.fn->held_()[0];  Value c2_27319 = c[0]; Value dim15_27320 = c[1]; Value x02_27321 = c[2]; Value q2_27322 = c[3]; 
(void)({ const Value t50396 = c2_27319; ({ const Value t50397[] = {Value((-num(x02_27321))), Value(0.0)}; invoke(t50396, NM(201), SITE(31809), t50397, uint32_t(2)); }); });
(void)({ const Value t50398[] = {c2_27319, dim15_27320, Value(function(w3069, "", 2, {dim15_27320, c2_27319}, 2)), q2_27322}; call(f3_27318, undefined, t50398, uint32_t(4)); });
return undefined;
}
// edge5 92780
Value f3208(double d2_28469, double n3_28457, double i0_28456, double dx_28455, Value ys_28459, Value c2_28448, double top3_28458, Value Q6_28444, Value z_28445, Value bottom2_28462, Value PX_28451) { Globals& G = *now_; 
{ double i_28470 = 0.0;
for (; (i_28470 < n3_28457); (i_28470 = (i_28470 + 1.0))) {
{
double X_28471 = ((i0_28456 + i_28470) * dx_28455); Value y_28472 = element(ys_28459, i_28470);
(void)({ const Value t53066 = c2_28448; const Value t53067 = element(t53066, (truthy(i_28470) ? TX(116) : TX(117))); ({ const Value t53068[] = {f3207(i_28470, PX_28451, i0_28456, dx_28455, z_28445), (less(y_28472, Value(top3_28458), 2) ? Value(top3_28458) : (less(({ const Value t53070 = Q6_28444; ({ const Value t53071[] = {Value(X_28471), z_28445}; invoke(t53070, NM(279), SITE(33369), t53071, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_28462 : Value((num(y_28472) - (d2_28469 * (1.0 + (0.7 * num(({ const Value t53069[] = {get(Q6_28444, NM(137), SITE(33368)), Value(7201.0), Value((X_28471 / (9.0 + (num(z_28445) * 0.04))))}; call(G.noise_261, undefined, t53069, uint32_t(3)); })))))))))}; call(t53067, t53066, t53068, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 93169
Value w3242(const Call& c) { (void)c;   const Value q2_28733 = c.fn->held_()[0];  Value e_28738 = c[0]; 
return listed({listed({e_28738, Value((num(element(q2_28733, 2.0)) - 0.13))}), listed({e_28738, add(element(q2_28733, 2.0), Value(0.65))})});
}
// function 93398
Value w3284(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1]; const Value U2_28859 = c.fn->held_()[2]; const double X_28867 = num(c.fn->held_()[3]); const Value r_28866 = c.fn->held_()[4];   
return f3293(K_28857, Q6_28858, U2_28859, Value(X_28867), ({ const Value t54033[] = {Value(3.0)}; call(r_28866, undefined, t54033, uint32_t(1)); }));
}
// r 93750
Value f3315(double n3_29112, Value Q6_29096, Value z_29097, Box* i_29103) { Globals& G = *now_; 
return ({ const Value t54685[] = {get(Q6_29096, NM(137), SITE(34296)), Value((7620.0 + n3_29112)), Value(double(i32(num(z_29097)) | i32(0.0))), i_29103->v}; call(G.hash_260, undefined, t54685, uint32_t(4)); });
}
// function 94154
Value w3354(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29394 = c.fn->held_()[0]; const double u_29395 = num(c.fn->held_()[1]);  Value v_29397 = c[0]; Value i_29398 = c[1]; 
return ({ const Value t55515[] = {v_29397, element(q2_29394, i_29398), Value(u_29395)}; call(G.mix3_257, undefined, t55515, uint32_t(3)); });
}
// function 94358
Value w3387(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t55723[] = {Value(0.014)}; call(G.space_3069, undefined, t55723, uint32_t(1)); });
}
// function 95272
Value w3431(const Call& c) { (void)c;   const Value K_29997 = c.fn->held_()[0]; const Value q2_30001 = c.fn->held_()[1];   
return f3435(K_29997, q2_30001);
}
// tone 95397
Value w3445(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30092 = c.fn->held_()[0];  Value v_30096 = c[0]; 
return ({ const Value t56857[] = {K_30092, ({ const Value t56858[] = {v_30096}; call(G.hexa_3110, undefined, t56858, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3095, undefined, t56857, uint32_t(3)); });
}
// e 96472
Value f3477(double q2_30351, double X_30343, double m3_30338, Value Y_30299, Value N8_30295, Value dx_30297, Value i0_30294) { 
return add(f3475((X_30343 + (q2_30351 / m3_30338)), Y_30299, N8_30295, dx_30297, i0_30294), Value(0.5));
}
// el2 96508
Value f3481(double k_30376, double ox_30377, double oy_30378, Value c2_30300, Value l_30358) { Globals& G = *now_; if (missing(ox_30377)) ox_30377 = 0.0; if (missing(oy_30378)) oy_30378 = 0.0; 
(void)({ const Value t57511 = c2_30300; invoke(t57511, NM(180), SITE(36056), nullptr, uint32_t(0)); });
for (Walk t57512(l_30358); t57512.next();) { const Value t57513 = listOf(t57512.now()); Value x_30379 = element(t57513, 0.0); Value y_30380 = element(t57513, 1.0); Value rx_30381 = element(t57513, 2.0); Value ry_30382 = element(t57513, 3.0);
{
(void)({ const Value t57514 = c2_30300; ({ const Value t57515[] = {({ Value t57516 = add(x_30379, Value((ox_30377 * num(rx_30381)))); add(t57516, Value((num(rx_30381) * k_30376))); }), add(y_30380, Value((oy_30378 * num(ry_30382))))}; invoke(t57514, NM(187), SITE(36057), t57515, uint32_t(2)); }); });
(void)({ const Value t57517 = c2_30300; ({ const Value t57518[] = {add(x_30379, Value((ox_30377 * num(rx_30381)))), add(y_30380, Value((oy_30378 * num(ry_30382)))), Value((num(rx_30381) * k_30376)), Value((num(ry_30382) * k_30376)), Value(0.0), Value(0.0), Value(G.TAU52_3164)}; invoke(t57517, NM(181), SITE(36058), t57518, uint32_t(7)); }); });
}
}
return undefined;
}
// mat5 97271
Value f3509(Value q2_30598, Value K_30580, Box* mat5_30597) { 
return ({ const Value t57894 = K_30580; ({ const Value t57895[] = {({ const Value t57896 = mat5_30597->v; ({ const Value t57897[] = {q2_30598}; invoke(t57896, NM(1664), SITE(36328), t57897, uint32_t(1)); }); })}; invoke(t57894, NM(263), SITE(36329), t57895, uint32_t(1)); }); });
}
Value w3509(const Call& c) { (void)c; const Value K_30580 = c.fn->held_()[0]; Box* mat5_30597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3509(c[0], K_30580, mat5_30597)); }
// function 105188
Value w3859(const Call& c) { (void)c;   const double X_33380 = num(c.fn->held_()[0]);  Value q2_33398 = c[0]; 
return Value((std::fabs((X_33380 - num(get(q2_33398, NM(78), SITE(39634))))) < 150.0));
}
// rail3 105313
Value f3892(double k_33608, double y02_33609, double y12_33610, Value col_33611, Value L3_33564, Value R5_33574, Value p_33594, Value q2_33595, Value side7_33602, Value at__33566) { 
return ({ const Value t64697 = L3_33564; ({ const Value t64698[] = {f3887(p_33594, ({ const Value t64699 = f3890(k_33608, side7_33602); ({ const Value t64700[] = {p_33594}; call(t64699, undefined, t64700, uint32_t(1)); }); }), Value(y02_33609), at__33566), f3887(q2_33595, ({ const Value t64701 = f3890(k_33608, side7_33602); ({ const Value t64702[] = {q2_33595}; call(t64701, undefined, t64702, uint32_t(1)); }); }), Value(y02_33609), at__33566), f3887(q2_33595, ({ const Value t64703 = f3890(k_33608, side7_33602); ({ const Value t64704[] = {q2_33595}; call(t64703, undefined, t64704, uint32_t(1)); }); }), Value(y12_33610), at__33566), f3887(p_33594, ({ const Value t64705 = f3890(k_33608, side7_33602); ({ const Value t64706[] = {p_33594}; call(t64705, undefined, t64706, uint32_t(1)); }); }), Value(y12_33610), at__33566), col_33611, Value(3.0)}; invoke(t64697, NM(1663), SITE(39829), t64698, uint32_t(6)); }); });
}
// function 105381
Value w3900(const Call& c) { (void)c;     Value v_33704 = c[0]; Value i_33705 = c[1]; 
return Value((num(v_33704) * num(element(listed({Value(1.12), Value(1.1), Value(1.04)}), i_33705))));
}
// function 105413
Value w3906(const Call& c) { (void)c;     Value t_33739 = c[0]; 
return get(t_33739, NM(203), SITE(39931));
}
// function 105747
Value w3975(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33970 = c.fn->held_()[0];  Value e_34048 = c[0]; 
return ({ const Value t65519[] = {sc_33970, get(e_34048, NM(1130), SITE(40533))}; call(G.A__3553, undefined, t65519, uint32_t(2)); });
}
// function 106276
Value w4023(const Call& c) { (void)c;   const Value T5_34354 = c.fn->held_()[0]; const Value sc_34355 = c.fn->held_()[1]; const Value L3_34356 = c.fn->held_()[2]; const Value i_34357 = c.fn->held_()[3]; const Value S37_34361 = c.fn->held_()[4];   
return f4009(T5_34354, sc_34355, L3_34356, i_34357, S37_34361);
}
// function 107299
Value w4094(const Call& c) { (void)c;     Value u_34934 = c[0]; 
return Value((1.0 - num(u_34934)));
}
// h4 107543
Value f4116(double e_35174, double n3_35126) { Globals& G = *now_; 
return ({ const Value t67303[] = {Value(411.0), Value(n3_35126), Value(e_35174)}; call(G.hash_260, undefined, t67303, uint32_t(3)); });
}
// on13 110018
Value f4183(Value s2_35618, Value o_35619, Value P15_35601, double S03_35603, double step4_35608, Value at15_35602) { Globals& G = *now_; 
Value i_35620 = ({ const Value t67958[] = {Value(0.0), ({ const Value t67959[] = {Value((num(lengthOf(P15_35601, SITE(41797))) - 2.0)), ({ const Value t67960[] = {Value(((num(s2_35618) - S03_35603) / step4_35608))}; call(G.floor7_3698, undefined, t67960, uint32_t(1)); })}; call(G.min10_3696, undefined, t67959, uint32_t(2)); })}; call(G.max10_3697, undefined, t67958, uint32_t(2)); }); double u_35621 = ((num(s2_35618) - num(get(element(P15_35601, i_35620), NM(78), SITE(41798)))) / step4_35608); Value a2_35622 = ({ const Value t67961[] = {element(P15_35601, i_35620), Value((-num(o_35619))), get(element(P15_35601, i_35620), NM(221), SITE(41799))}; call(at15_35602, undefined, t67961, uint32_t(3)); }); Value b_35623 = ({ const Value t67962[] = {element(P15_35601, add(i_35620, Value(1.0))), Value((-num(o_35619))), get(element(P15_35601, add(i_35620, Value(1.0))), NM(221), SITE(41800))}; call(at15_35602, undefined, t67962, uint32_t(3)); });
return listed({({ Value t67964 = element(a2_35622, 0.0); add(t67964, Value((({ Value t67963 = element(b_35623, 0.0); (num(t67963) - num(element(a2_35622, 0.0))); }) * u_35621))); }), ({ Value t67966 = element(a2_35622, 1.0); add(t67966, Value((({ Value t67965 = element(b_35623, 1.0); (num(t67965) - num(element(a2_35622, 1.0))); }) * u_35621))); }), ({ Value t67968 = element(a2_35622, 2.0); add(t67968, Value((({ Value t67967 = element(b_35623, 2.0); (num(t67967) - num(element(a2_35622, 2.0))); }) * u_35621))); })});
}
// function 112357
Value w4265(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_36334 = c.fn->held_()[0];  Value s2_36346 = c[0]; 
return Value((((({ Value t69237 = ({ const Value t69236[] = {get(q2_36334, NM(255), SITE(42665)), get(q2_36334, NM(256), SITE(42666)), Value((num(get(s2_36346, NM(255), SITE(42667))) - 0.3)), add(get(s2_36346, NM(256), SITE(42668)), Value(0.3))}; call(G.cross3_3796, undefined, t69236, uint32_t(4)); }); less(t69237, Value((0.55 * num(get(q2_36334, NM(4), SITE(42669))))), 1); }) && ({ Value t69238 = get(q2_36334, NM(257), SITE(42670)); less(t69238, add((truthy(get(s2_36346, NM(279), SITE(42674))) ? get(get(s2_36346, NM(279), SITE(42671)), NM(258), SITE(42672)) : get(s2_36346, NM(258), SITE(42673))), Value(0.45)), 0); })) && ({ Value t69239 = get(q2_36334, NM(257), SITE(42675)); less(t69239, Value((num(get(s2_36346, NM(257), SITE(42676))) - 0.3)), 1); })) && !truthy(get(s2_36346, NM(631), SITE(42677)))));
}
// function 112752
Value w4298(const Call& c) { (void)c;   const Value ys_36477 = c.fn->held_()[0];  Value y_36492 = c[0]; Value i_36493 = c[1]; 
return Value((!truthy(i_36493) || ((num(y_36492) - num(element(ys_36477, (num(i_36493) - 1.0)))) > 1.6)));
}
// nor 112885
Value f4339(Value x_36693, double y_36694, double b_36695, Box* ex_36531, Box* eb_36532) { 
Value v_36696 = listed({Value(({ double t69951 = (num(element(ex_36531->v, 0.0)) * num(x_36693)); (t69951 + (num(element(eb_36532->v, 0.0)) * b_36695)); })), Value(y_36694), Value(({ double t69952 = (num(element(ex_36531->v, 1.0)) * num(x_36693)); (t69952 + (num(element(eb_36532->v, 1.0)) * b_36695)); }))}); double g_36697 = num(({ const Value t69955 = ({ const Value t69953 = global(NM(14), SITE(43369)); ({ Arr* t69954 = array(1); spread(t69954, v_36696); const Value t69954r = invoke(t69953, NM(1789), SITE(43370), t69954->a, uint32_t(t69954->n)); keep(t69954); t69954r; }); }); truthy(t69955) ? t69955 : Value(1.0); }));
return ({ const Value t69956 = v_36696; ({ const Value t69957[] = {Value(function(w4340, "", 1, {Value(g_36697)}, 2))}; invoke(t69956, NM(16), SITE(43371), t69957, uint32_t(1)); }); });
}
// function 113585
Value w4455(const Call& c) { (void)c;   const Value f3_37380 = c.fn->held_()[0]; const Value P15_37379 = c.fn->held_()[1];  Value x_37388 = c[0]; Value y_37389 = c[1]; 
Value s2_37390 = null;
for (Walk t70857(get(f3_37380, NM(204), SITE(44167))); t70857.next();) { Value e_37392 = t70857.now();
if ((((less(x_37388, Value((num(get(e_37392, NM(255), SITE(44168))) - 0.5)), 1) && less(x_37388, add(get(e_37392, NM(256), SITE(44169)), Value(0.5)), 0)) && ({ Value t70858 = (truthy(get(e_37392, NM(279), SITE(44173))) ? get(get(e_37392, NM(279), SITE(44170)), NM(258), SITE(44171)) : get(e_37392, NM(258), SITE(44172))); less(t70858, add(y_37389, Value(1.2)), 0); })) && !truthy(({ const Value t70860 = s2_37390; !truthy(t70860) ? t70860 : Value(({ Value t70859 = get(s2_37390, NM(258), SITE(44174)); less(t70859, get(e_37392, NM(258), SITE(44175)), 1); })); })))) {
(void)(s2_37390 = e_37392);
}
}
if (truthy(s2_37390)) {
return ({ const Value t70863 = ({ const Value t70861 = P15_37379; ({ const Value t70862[] = {s2_37390}; invoke(t70861, NM(6), SITE(44176), t70862, uint32_t(1)); }); }); ({ const Value t70864[] = {x_37388, y_37389, ({ Value t70865 = get(s2_37390, NM(127), SITE(44177)); add(t70865, Value((num(get(s2_37390, NM(1006), SITE(44178))) / 2.0))); })}; invoke(t70863, NM(54), SITE(44179), t70864, uint32_t(3)); }); });
}
Value q2_37391 = ({ const Value t70866 = P15_37379; ({ const Value t70867[] = {x_37388, Value((num(get(f3_37380, NM(1779), SITE(44180))) - 0.4)), Value(false)}; invoke(t70866, NM(1203), SITE(44181), t70867, uint32_t(3)); }); });
return listed({element(q2_37391, 0.0), add(element(q2_37391, 1.0), y_37389), element(q2_37391, 2.0)});
}
// P15 114359
Value f4494(Value X_37641, Value d_37642, Value V5_37619, Value q2_37632) { 
return ({ Value t71432 = ({ const Value t71428 = V5_37619; ({ const Value t71429[] = {get(q2_37632, NM(114), SITE(44570))}; invoke(t71428, NM(114), SITE(44571), t71429, uint32_t(1)); }); }); add(t71432, Value(({ double t71431 = ({ double t71430 = (num(X_37641) - num(get(q2_37632, NM(114), SITE(44572)))); (t71430 * num(get(V5_37619, NM(265), SITE(44573)))); }); (t71431 * f4492(d_37642)); }))); });
}
// low9 115413
double f4608(Value X_38375, Value hh_38367, double H6_38351, Value a0_38363, Value b0_38364) { 
return ((f4605(X_38375, H6_38351, a0_38363, b0_38364) < 5.2) ? (-5.0) : (f4605(X_38375, H6_38351, a0_38363, b0_38364) - 1.6));
}
Value w4608(const Call& c) { (void)c; const Value hh_38367 = c.fn->held_()[0]; const double H6_38351 = num(c.fn->held_()[1]); const Value a0_38363 = c.fn->held_()[2]; const Value b0_38364 = c.fn->held_()[3]; return Value(f4608(c[0], hh_38367, H6_38351, a0_38363, b0_38364)); }
// function 115418
Value w4612(const Call& c) { (void)c;   const Value near13_38368 = c.fn->held_()[0]; const Value hh_38367 = c.fn->held_()[1]; const double H6_38351 = num(c.fn->held_()[2]); const Value a0_38363 = c.fn->held_()[3]; const Value b0_38364 = c.fn->held_()[4];  Value p_38388 = c[0]; 
return Value((f4606(p_38388, hh_38367, H6_38351, a0_38363, b0_38364) - 0.3));
}
// function 119310
Value w4807(const Call& c) { (void)c;     Value q2_39483 = c[0]; 
return element(get(q2_39483, NM(254), SITE(46550)), 2.0);
}
// function 119477
Value w4850(const Call& c) { (void)c;   const double tw_39085 = num(c.fn->held_()[0]); const double kE_39087 = num(c.fn->held_()[1]); const double S37_39075 = num(c.fn->held_()[2]); const double sideY_39084 = num(c.fn->held_()[3]); const double th2_39086 = num(c.fn->held_()[4]); const double TT_39077 = num(c.fn->held_()[5]);  Value v_39699 = c[0]; 
return ({ double t75036 = (-num(element(v_39699, 0.0))); f4769(Value(t75036), element(v_39699, 1.0), Value(1.0), tw_39085, kE_39087, S37_39075, sideY_39084, th2_39086, TT_39077); });
}
// s2 136983
Value f4973(Value q2_40437) { 
return glue({({ const Value t76395 = element(q2_40437, 0.0); ({ const Value t76396[] = {Value(2.0)}; invoke(t76395, NM(195), SITE(47225), t76396, uint32_t(1)); }); }), TX(1), ({ const Value t76397 = element(q2_40437, 1.0); ({ const Value t76398[] = {Value(2.0)}; invoke(t76397, NM(195), SITE(47226), t76398, uint32_t(1)); }); })});
}
// V5 142939
Value f5048(Value a2_41012, Value b_41013, double s2_41009, double y_41010) { 
return glue({TX(260), Value((num(a2_41012) * s2_41009)), TX(1), Value((y_41010 + 2.4)), TX(2684), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2685), Value(((num(b_41013) - (less(b_41013, a2_41012, 1) ? 2.4 : (-2.4))) * s2_41009)), TX(1), Value(y_41010), TX(2686), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2687), Value(((less(b_41013, a2_41012, 1) ? 2.4 : (-2.4)) * s2_41009)), TX(2688), Value(((num(b_41013) - 1.0) * s2_41009)), TX(1), Value((y_41010 + 14.0)), TX(241), Value((num(add(a2_41012, Value(1.0))) * s2_41009)), TX(1), Value((y_41010 + 14.0)), TX(262)});
}
// function 148921
Value w5119(const Call& c) { (void)c;     Value p2_41544 = c[0]; 
return Value(less(p2_41544, Value(0.3), 1));
}
// shelfGroup 158805
Value f5278(Value s2_42176, Box* cap4_41808, Box* ch2_41797, Box* cond2_41799, Box* round53_41811) { 
Value e_42177 = f5211(s2_42176); Value t_42178 = f5212(s2_42176);
return (truthy(({ const Value t79953 = lengthOf(e_42177, SITE(49969)); truthy(t79953) ? t79953 : lengthOf(t_42178, SITE(49970)); })) ? ({ Arr* t79941 = array(2); t79941->push(made(SHAPE(776), {Value(1.0), TX(3024), TX(2), add(({ const Value t79947 = ({ Arr* t79942 = array(2); spread(t79942, ({ const Value t79943 = e_42177; ({ const Value t79944[] = {Value(function(w5279, "", 1, {Value(reinterpret_cast<uint64_t>(cap4_41808), 0)}, 2))}; invoke(t79943, NM(16), SITE(49964), t79944, uint32_t(1)); }); })); spread(t79942, ({ const Value t79945 = t_42178; ({ const Value t79946[] = {Value(function(w5280, "", 1, {}, 2))}; invoke(t79945, NM(16), SITE(49965), t79946, uint32_t(1)); }); })); Value{t79942}; }); ({ const Value t79948[] = {TX(2834)}; invoke(t79947, NM(17), SITE(49966), t79948, uint32_t(1)); }); }), TX(2873)), ({ const Value t79949 = e_42177; ({ const Value t79950[] = {Value(function(w5281, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_41797), 0), Value(reinterpret_cast<uint64_t>(cap4_41808), 0), Value(reinterpret_cast<uint64_t>(cond2_41799), 0), Value(reinterpret_cast<uint64_t>(round53_41811), 0)}, 2))}; invoke(t79949, NM(16), SITE(49967), t79950, uint32_t(1)); }); })})); spread(t79941, ({ const Value t79951 = t_42178; ({ const Value t79952[] = {Value(function(w5282, "", 1, {}, 2))}; invoke(t79951, NM(16), SITE(49968), t79952, uint32_t(1)); }); })); Value{t79941}; }) : Value(array()));
}
Value w5278(const Call& c) { (void)c; Box* cap4_41808 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ch2_41797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* cond2_41799 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* round53_41811 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f5278(c[0], cap4_41808, ch2_41797, cond2_41799, round53_41811)); }
// function 160420
Value w5352(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_42458 = c.fn->held_()[0]; const Value s2_42457 = c.fn->held_()[1];  Value id_42460 = c[0]; 
return ({ const Value t80622 = ({ const Value t80618 = get(element(G.RIVALS_5123, id_42460), NM(2136), SITE(50583)); ({ const Value t80619[] = {cls_42458}; invoke(t80618, NM(306), SITE(50584), t80619, uint32_t(1)); }); }); !truthy(t80622) ? t80622 : Value(({ Value t80621 = get(element(get(s2_42457, NM(2029), SITE(50585)), id_42460), NM(581), SITE(50586)); less(t80621, ({ const Value t80620[] = {s2_42457}; call(G.stamp2_5173, undefined, t80620, uint32_t(1)); }), 2); })); });
}
// memory 162457
Value f5489(Value s2_42947, Value id_42948, Value won_42949, Value car3_42950, Value e_42951) { Globals& G = *now_; 
Value m3_42952 = element(get(s2_42947, NM(2029), SITE(52403)), id_42948);
if (truthy(won_42949)) {
{
({ const Value t82492 = m3_42952; const Value t82494 = get(t82492, NM(204), SITE(52404)); const double t82495 = (num(t82494) + 1.0); set(t82492, NM(204), Value(t82495), SITE(52405)); t82495; });
(void)({ const Value t82496 = (less(get(m3_42952, NM(362), SITE(52407)), Value(0.0), 1) ? add(get(m3_42952, NM(362), SITE(52406)), Value(1.0)) : Value(1.0)); set(m3_42952, NM(362), t82496, SITE(52408)); t82496; });
(void)({ const double t82497 = Jmin(5.0, num(add(get(m3_42952, NM(2120), SITE(52409)), Value(1.0)))); set(m3_42952, NM(2120), Value(t82497), SITE(52410)); t82497; });
}
} else {
{
({ const Value t82498 = m3_42952; const Value t82500 = get(t82498, NM(4), SITE(52411)); const double t82501 = (num(t82500) + 1.0); set(t82498, NM(4), Value(t82501), SITE(52412)); t82501; });
(void)({ const double t82502 = (less(get(m3_42952, NM(362), SITE(52414)), Value(0.0), 0) ? (num(get(m3_42952, NM(362), SITE(52413))) - 1.0) : (-1.0)); set(m3_42952, NM(362), Value(t82502), SITE(52415)); t82502; });
(void)({ const double t82504 = Jmax(0.0, ({ Value t82503 = get(m3_42952, NM(2120), SITE(52416)); (num(t82503) - (less(get(m3_42952, NM(362), SITE(52417)), Value((-1.0)), 0) ? 1.0 : 0.0)); })); set(m3_42952, NM(2120), Value(t82504), SITE(52418)); t82504; });
}
}
if (truthy(({ const Value t82506 = ({ const Value t82505 = get(get(e_42951, NM(2061), SITE(52419)), NM(2130), SITE(52420)); !truthy(t82505) ? t82505 : Value(!truthy(get(e_42951, NM(2186), SITE(52421)))); }); !truthy(t82506) ? t82506 : element(G.RIVALS_5123, id_42948); }))) {
(void)({ const Value t82513 = ({ const Value t82507[] = {Value(({ double t82512 = ({ Value t82509 = get(get(e_42951, NM(2061), SITE(52422)), NM(2130), SITE(52423)); (num(t82509) * num(element(get(({ Value t82508 = G.T4_5075; element(t82508, get(element(G.RIVALS_5123, id_42948), NM(141), SITE(52424))); }), NM(1938), SITE(52425)), 0.0))); }); (t82512 / num(({ Value t82511 = get(({ Value t82510 = G.T4_5075; element(t82510, get(element(G.RIVALS_5123, id_42948), NM(141), SITE(52426))); }), NM(1938), SITE(52427)); element(t82511, get(e_42951, NM(1374), SITE(52428))); }))); }))}; call(G.r2_5056, undefined, t82507, uint32_t(1)); }); set(m3_42952, NM(709), t82513, SITE(52429)); t82513; });
}
Value t_42953 = get(({ const Value t82514 = get(e_42951, NM(1993), SITE(52430)); ({ const Value t82515[] = {Value((-1.0))}; invoke(t82514, NM(54), SITE(52431), t82515, uint32_t(1)); }); }), NM(2130), SITE(52432));
if (truthy(({ const Value t82516 = t_42953; !truthy(t82516) ? t82516 : Value(equal(get(e_42951, NM(1374), SITE(52433)), Value(0.0))); }))) {
(void)({ Value t82524 = get(s2_42947, NM(355), SITE(52440)); Value t82525 = get(car3_42950, NM(141), SITE(52441)); ({ const double t82523 = ({ Value t82522 = ({ const Value t82518 = ({ Value t82517 = get(s2_42947, NM(355), SITE(52434)); element(t82517, get(car3_42950, NM(141), SITE(52435))); }); !t82518.none() ? t82518 : Value(99.0); }); Jmin(num(t82522), ({ double t82521 = (num(t_42953) / num(element(get(({ Value t82519 = G.T4_5075; element(t82519, get(car3_42950, NM(141), SITE(52436))); }), NM(1938), SITE(52437)), 0.0))); (t82521 * num(element(get(({ Value t82520 = G.T4_5075; element(t82520, get(car3_42950, NM(141), SITE(52438))); }), NM(1938), SITE(52439)), 2.0))); })); }); put(t82524, t82525, Value(t82523)); t82523; }); });
}
return undefined;
}
// function 162700
Value w5510(const Call& c) { (void)c;     Value c2_43039 = c[0]; 
return Value(!truthy(get(c2_43039, NM(2165), SITE(52930))));
}
// function 162924
Value w5554(const Call& c) { (void)c;     Value x_43142 = c[0]; 
return element(x_43142, 1.0);
}
// function 162925
Value w5555(const Call& c) { (void)c;   const Value sat_43101 = c.fn->held_()[0];  Value r_43143 = c[0]; 
return Value(({ Value t83435 = get(get(r_43143, NM(726), SITE(53331)), NM(214), SITE(53332)); equal(t83435, element(get(get(sat_43101, NM(2085), SITE(53333)), NM(534), SITE(53334)), 1.0)); }));
}
// function 162955
Value w5570(const Call& c) { Globals& G = *now_; (void)c;     Value i_43169 = c[0]; 
return element(get(element(G.T4_5075, i_43169), NM(1938), SITE(53408)), 2.0);
}
// at 168132
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44428 = c.fn->held_()[0]; const Value y_44429 = c.fn->held_()[1]; const Value X_44427 = c.fn->held_()[2];  Value t_44431 = c[0]; 
Value u_44432 = ({ const Value t86851[] = {t_44431, Value(3.0), Value(4.2)}; call(G.S19_5543, undefined, t86851, uint32_t(3)); }); Value M7_44433 = listed({({ const Value t86852 = r_44428; ({ const Value t86853[] = {t_44431}; invoke(t86852, NM(54), SITE(55283), t86853, uint32_t(1)); }); }), ({ const Value t86854 = y_44429; ({ const Value t86855[] = {t_44431}; invoke(t86854, NM(54), SITE(55284), t86855, uint32_t(1)); }); })});
if (truthy(({ const Value t86856[] = {t_44431, Value(3.0), Value(4.2)}; call(G.on6_5544, undefined, t86856, uint32_t(3)); }))) {
(void)({ Value t86859 = element(M7_44433, 0.0); Value t86860 = ({ const Value t86857[] = {add(X_44427, Value(0.75)), add(X_44427, Value(1.0)), u_44432}; call(G.mix25_5538, undefined, t86857, uint32_t(3)); }); Value t86861 = ({ const Value t86858[] = {Value(1.0), Value(0.95), u_44432}; call(G.mix25_5538, undefined, t86858, uint32_t(3)); }); f5680(t86859, t86860, t86861, made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86862[] = {t_44431, Value(4.2), Value(10.6)}; call(G.on6_5544, undefined, t86862, uint32_t(3)); }))) {
(void)({ Value t86863 = element(M7_44433, 0.0); Value t86864 = add(X_44427, Value(1.02)); f5680(t86863, t86864, Value(0.95), made(SHAPE(899), {Value(1.0)})); });
}
if (truthy(({ const Value t86865[] = {t_44431, Value(10.7), Value(12.4)}; call(G.on6_5544, undefined, t86865, uint32_t(3)); }))) {
{
(void)({ const Value t86866 = TX(1348); set(element(M7_44433, 1.0), NM(144), t86866, SITE(55285)); t86866; });
(void)({ Value t86868 = element(M7_44433, 1.0); ({ const double t86867 = (num(t_44431) - 10.7); set(t86868, NM(153), Value(t86867), SITE(55286)); t86867; }); });
}
} else {
if (less(t_44431, Value(12.4), 1)) {
(void)({ const Value t86869 = TX(1320); set(element(M7_44433, 1.0), NM(144), t86869, SITE(55287)); t86869; });
}
}
return made(SHAPE(930), {Value(1.0), M7_44433, listed({Value(function(w5935, "", 1, {X_44427}, 2))}), listed({Value(function(w5937, "", 1, {t_44431, X_44427, u_44432}, 2))})});
}
// function 168485
Value w6033(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0]; const double push_44722 = num(c.fn->held_()[1]); const Value t_44720 = c.fn->held_()[2];  Value p_44729 = c[0]; 
(void)({ const Value t87408[] = {p_44729, add(get(P15_44710, NM(367), SITE(55664)), Value(0.6)), Value(5.0), Value((push_44722 * 0.3)), Value(1.0)}; call(G.tyres_5554, undefined, t87408, uint32_t(5)); });
if (less(t_44720, Value(9.6), 0)) {
(void)({ const Value t87409 = p_44729; ({ const Value t87410[] = {add(get(P15_44710, NM(204), SITE(55665)), Value(0.72)), Value(0.02), Value(function(w6034, "", 1, {}, 2))}; invoke(t87409, NM(458), SITE(55666), t87410, uint32_t(3)); }); });
}
if (truthy(({ const Value t87411[] = {t_44720, Value(9.0), Value(10.2)}; call(G.on6_5544, undefined, t87411, uint32_t(3)); }))) {
(void)({ const Value t87412 = p_44729; ({ const Value t87413[] = {add(get(P15_44710, NM(204), SITE(55667)), Value(0.62)), Value((0.3 + (num(({ const Value t87414[] = {t_44720, Value(9.4), Value(10.2)}; call(G.S19_5543, undefined, t87414, uint32_t(3)); })) * 1.3))), Value(function(w6035, "", 1, {}, 2))}; invoke(t87412, NM(458), SITE(55668), t87413, uint32_t(3)); }); });
}
return undefined;
}
// function 168757
Value w6103(const Call& c) { Globals& G = *now_; (void)c;     Value v_44957 = c[0]; 
return Value(double(i32(num(({ const Value t87828[] = {v_44957, Value(255.0), Value(0.55)}; call(G.mix26_5585, undefined, t87828, uint32_t(3)); }))) | i32(0.0)));
}
// function 169011
Value w6152(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45154 = c.fn->held_()[0]; const Value t_45161 = c.fn->held_()[1];  Value p2_45170 = c[0]; 
return (equal(what_45154, TX(2801)) ? ({ const Value t88243[] = {p2_45170, made(SHAPE(894), {Value(less(t_45161, Value(2.3), 1))})}; call(G.clutch_1786, undefined, t88243, uint32_t(2)); }) : (equal(what_45154, TX(2799)) ? ({ const Value t88244 = p2_45170; ({ const Value t88245[] = {Value(0.0), Value((-0.1)), Value(function(w6153, "", 1, {t_45161}, 2))}; invoke(t88244, NM(458), SITE(56181), t88245, uint32_t(3)); }); }) : ({ const Value t88246[] = {p2_45170, t_45161}; call(G.gears_1823, undefined, t88246, uint32_t(2)); })));
}
// go4 170266
Value f6234(double wait_45516, Value id_45510, Value st4_45509, Value q2_45511) { Globals& G = *now_; 
Value len2_45517 = ({ const Value t88796 = G.voice2_5649; ({ const Value t88797[] = {id_45510, made(SHAPE(1046), {get(st4_45509, NM(446), SITE(56499)), Value(wait_45516), (truthy(({ const Value t88801 = regex(TX(4608), ""); ({ const Value t88802[] = {get(q2_45511, NM(696), SITE(56503))}; invoke(t88801, NM(231), SITE(56504), t88802, uint32_t(1)); }); })) ? get(q2_45511, NM(696), SITE(56500)) : ({ Value t88799; t88799 = ({ const Value t88800 = get(st4_45509, NM(188), SITE(56501)); if (t88800.none()) goto L88798; get(t88800, NM(1054), SITE(56502)); }); L88798: t88799; }))})}; invoke(t88796, NM(1108), SITE(56505), t88797, uint32_t(2)); }); });
if (truthy(len2_45517)) {
{
(void)(G.until_5650 = add(add(call(G.clock3_5652, undefined, nullptr, uint32_t(0)), Value(wait_45516)), len2_45517));
(void)({ const double t88804 = ({ Value t88803 = get(q2_45511, NM(78), SITE(56506)); Jmax(num(t88803), num(add(len2_45517, Value(0.5)))); }); set(q2_45511, NM(78), Value(t88804), SITE(56507)); t88804; });
}
}
return undefined;
}
// fit 324
Value w6514(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_46487 = ({ const Value t92214 = get(self, NM(350), SITE(59928)); invoke(t92214, NM(11), SITE(59929), nullptr, uint32_t(0)); }); double d_46488 = ({ Value t92216 = (truthy(get(self, NM(512), SITE(59932))) ? get(get(self, NM(512), SITE(59930)), NM(3), SITE(59931)) : Value(3.0)); Jmin(num(t92216), num(({ const Value t92215 = global(NM(694), SITE(59933)); truthy(t92215) ? t92215 : Value(1.0); }))); }); double w_46489 = Jround(num(get(r_46487, NM(29), SITE(59934)))); Value tail3_46490 = (truthy(get(self, NM(159), SITE(59936))) ? get(G.HUD_66, NM(665), SITE(59935)) : Value(0.0)); double h4_46491 = (Jround(num(get(r_46487, NM(42), SITE(59937)))) - num(tail3_46490));
if ((!truthy(w_46489) || !(h4_46491 > 0.0))) {
{
(void)({ const double t92218 = ({ const double t92217 = 0.0; set(self, NM(203), Value(t92217), SITE(59938)); t92217; }); set(self, NM(4), Value(t92218), SITE(59939)); t92218; });
return undefined;
}
}
if ((((equal(Value(w_46489), get(self, NM(4), SITE(59940))) && equal(Value(h4_46491), get(self, NM(203), SITE(59941)))) && equal(Value(d_46488), get(self, NM(248), SITE(59942)))) && equal(tail3_46490, get(self, NM(665), SITE(59943))))) {
return undefined;
}
(void)({ const double t92219 = w_46489; set(self, NM(4), Value(t92219), SITE(59944)); t92219; });
(void)({ const double t92220 = h4_46491; set(self, NM(203), Value(t92220), SITE(59945)); t92220; });
(void)({ const Value t92221 = tail3_46490; set(self, NM(665), t92221, SITE(59946)); t92221; });
(void)({ const double t92222 = d_46488; set(self, NM(248), Value(t92222), SITE(59947)); t92222; });
(void)({ const bool t92223 = true; set(self, NM(2430), Value(t92223), SITE(59948)); t92223; });
(void)({ Value t92225; t92225 = ({ const Value t92226 = self; const Value t92227 = get(t92226, NM(2528), SITE(59949)); if (t92227.none()) goto L92224; call(t92227, t92226, nullptr, uint32_t(0)); }); L92224: t92225; });
return undefined;
}
// channels 525
Value w6535(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46567 = c[0]; 
return ({ const Value t92428 = ({ const Value t92427[] = {car3_46567}; call(G.metric_56, undefined, t92427, uint32_t(1)); }); ({ const Value t92429[] = {Value(function(w6536, "", 1, {}, 2))}; invoke(t92428, NM(16), SITE(60165), t92429, uint32_t(1)); }); });
}
// draw 1401
Value w6674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47165 = c[0]; Value ratios_47166 = c[1]; Value shiftAt_47167 = c[2]; Value trap_47168 = c[3]; 
Value x_47169 = ({ const Value t93703 = get(self, NM(78), SITE(61311)); invoke(t93703, NM(1224), SITE(61312), nullptr, uint32_t(0)); });
if (!truthy(x_47169)) {
return undefined;
}
const Value t93704 = get(self, NM(78), SITE(61313)); needObject(t93704); Value w_47170 = get(t93704, NM(4), SITE(61314)); Value h4_47171 = get(t93704, NM(203), SITE(61315)); double end_47172 = (num(trap_47168) * num(get(G.U_21, NM(164), SITE(61316)))); double foot8_47173 = 18.0; Value red_47174 = get(car3_47165, NM(1922), SITE(61317)); double vmax_47176 = (f6675(red_47174, element(ratios_47166, (num(lengthOf(ratios_47166, SITE(61318))) - 1.0))) * 1.04);
double step4_47179 = ((vmax_47176 > 160.0) ? 50.0 : 20.0);
{ double v_47185 = step4_47179;
for (; (v_47185 < vmax_47176); (void)(v_47185 = (v_47185 + step4_47179))) {
{
(void)({ const Value t93706 = TX(428); set(x_47169, NM(27), t93706, SITE(61319)); t93706; });
(void)({ const Value t93707 = x_47169; ({ const Value t93708[] = {Value(f6676(v_47185, vmax_47176, w_47170)), Value(0.0), Value(1.0), Value((num(h4_47171) - foot8_47173))}; invoke(t93707, NM(46), SITE(61320), t93708, uint32_t(4)); }); });
(void)({ const Value t93709[] = {x_47169, Value(toStr(Value(v_47185))), Value(f6676(v_47185, vmax_47176, w_47170)), Value((num(h4_47171) - 4.0)), Value(11.0), get(G.C_30, NM(280), SITE(61321)), TX(11)}; call(G.label_55, undefined, t93709, uint32_t(7)); });
}
} }
(void)({ const Value t93710 = TX(5213); set(x_47169, NM(27), t93710, SITE(61322)); t93710; });
(void)({ const Value t93711 = x_47169; ({ const Value t93712[] = {Value(0.0), Value(f6677(red_47174, h4_47171, foot8_47173, red_47174)), w_47170, Value(1.0)}; invoke(t93711, NM(46), SITE(61323), t93712, uint32_t(4)); }); });
if (truthy(trap_47168)) {
{
(void)({ const Value t93713 = get(G.C_30, NM(1045), SITE(61324)); set(x_47169, NM(27), t93713, SITE(61325)); t93713; });
(void)({ const Value t93714 = x_47169; ({ const Value t93715[] = {Value(f6676(Jmin(end_47172, vmax_47176), vmax_47176, w_47170)), Value(0.0), Value(1.0), Value((num(h4_47171) - foot8_47173))}; invoke(t93714, NM(46), SITE(61326), t93715, uint32_t(4)); }); });
(void)({ const Value t93716[] = {x_47169, TX(5215), Value((f6676(Jmin(end_47172, vmax_47176), vmax_47176, w_47170) - 4.0)), Value(((num(h4_47171) - foot8_47173) - 5.0)), Value(11.0), get(G.C_30, NM(572), SITE(61327)), TX(9)}; call(G.label_55, undefined, t93716, uint32_t(7)); });
}
}
Box* from3_47180 = box(Value(0.0));
(void)({ const Value t93717 = ratios_47166; ({ const Value t93718[] = {Value(function(w6678, "", 2, {shiftAt_47167, red_47174, ratios_47166, x_47169, Value(reinterpret_cast<uint64_t>(from3_47180), 0), Value(vmax_47176), w_47170, h4_47171, Value(foot8_47173)}, 2))}; invoke(t93717, NM(21), SITE(61328), t93718, uint32_t(1)); }); });
return undefined;
}
// function 3183
Value w6826(const Call& c) { (void)c;   const Value p_48236 = c.fn->held_()[0];  const Value t96362 = listOf(c[0]); Value c2_48247 = element(t96362, 0.0); Value on13_48248 = element(t96362, 1.0); Value i_48249 = c[1]; 
return ({ const Value t96363 = p_48236; ({ const Value t96364[] = {Value(((-20.0) + (num(i_48249) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48248) ? c2_48247 : TX(5275))}; invoke(t96363, NM(113), SITE(62870), t96364, uint32_t(6)); }); });
}
// live 3506
Value w6859(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_47198 = c.fn->held_()[0]; const Value water5_47197 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value clamp54_47194 = c.fn->held_()[3]; const Value SANS3_47206 = c.fn->held_()[4]; const Value SOFT9_47210 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6];  Value p_48469 = c[0]; Value S37_48470 = c[1]; Value D10_48471 = c[2]; Value v_48472 = c[3]; 
Value t_48473 = get(v_48472, NM(153), SITE(63139)); Value N8_48474 = TX(5843); Value hub2_48475 = TX(1796);
(void)({ const Value t96828 = listed({({ const Value t96826[] = {t_48473, D10_48471}; call(fuel2_47198, undefined, t96826, uint32_t(2)); }), ({ const Value t96827[] = {t_48473}; call(water5_47197, undefined, t96827, uint32_t(1)); })}); ({ const Value t96829[] = {Value(function(w6860, "", 2, {p_48469, clk2_47192, clamp54_47194, N8_48474, hub2_48475, self}, 2))}; invoke(t96828, NM(21), SITE(63140), t96829, uint32_t(1)); }); });
(void)({ const Value t96835 = listed({listed({TX(5569), ({ const Value t96830 = get(v_48472, NM(132), SITE(63141)); !truthy(t96830) ? t96830 : Value(!truthy(get(t_48473, NM(2391), SITE(63142)))); })}), listed({TX(5569), ({ const Value t96833 = ({ const Value t96831 = get(v_48472, NM(132), SITE(63143)); !truthy(t96831) ? t96831 : get(t_48473, NM(2391), SITE(63144)); }); !truthy(t96833) ? t96833 : Value(less(({ const Value t96832 = get(t_48473, NM(2541), SITE(63145)); truthy(t96832) ? t96832 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5293), ({ const Value t96834 = get(v_48472, NM(132), SITE(63146)); !truthy(t96834) ? t96834 : Value(!!truthy(get(t_48473, NM(2542), SITE(63147)))); })}), listed({TX(5569), Value(!!truthy(get(t_48473, NM(681), SITE(63148))))})}); ({ const Value t96836[] = {Value(function(w6861, "", 2, {p_48469}, 2))}; invoke(t96835, NM(21), SITE(63149), t96836, uint32_t(1)); }); });
(void)f6680(p_48469, get(v_48472, NM(1045), SITE(63150)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT9_47210);
(void)({ const Value t96837 = p_48469; ({ const Value t96838[] = {get(v_48472, NM(38), SITE(63151)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t96839 = v_48472; ({ const Value t96840[] = {TX(5839), TX(5580)}; invoke(t96839, NM(269), SITE(63152), t96840, uint32_t(2)); }); }), ({ Obj* t96841 = object(2); copyInto(t96841, SANS3_47206); t96841->put(NM(2433), Value(14.0)); Value{t96841}; })}; invoke(t96837, NM(2582), SITE(63153), t96838, uint32_t(6)); }); });
for (Walk t96842(listed({listed({Value((-62.0)), ({ const Value t96844[] = {Value(((-110.0) + (220.0 * num(f6685(v_48472, Value(240.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96844, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t96845 = p_48469; ({ const Value t96846[] = {S37_48470, get(v_48472, NM(0), SITE(63154))}; invoke(t96845, NM(1425), SITE(63155), t96846, uint32_t(2)); }); })})})); t96842.next();) { const Value t96843 = listOf(t96842.now()); Value X_48484 = element(t96843, 0.0); Value w_48485 = element(t96843, 1.0);
{
(void)({ const Value t96847 = p_48469; ({ const Value t96848[] = {X_48484, Value(14.0), w_48485, TX(5302), Value(52.0), Value(2.6), N8_48474, Value(0.0)}; invoke(t96847, NM(681), SITE(63156), t96848, uint32_t(8)); }); });
(void)({ const Value t96849 = p_48469; ({ const Value t96850[] = {X_48484, Value(14.0), Value(10.5), hub2_48475}; invoke(t96849, NM(262), SITE(63157), t96850, uint32_t(4)); }); });
(void)({ const Value t96851 = p_48469; ({ const Value t96852[] = {X_48484, Value(14.0), Value(10.5), Value(0.8), TX(5456)}; invoke(t96851, NM(48), SITE(63158), t96852, uint32_t(5)); }); });
}
}
return undefined;
}
// chrome 4551
Value w6909(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48789 = c[0]; Value py2_48790 = c[1]; Value r_48791 = c[2]; 
if (truthy(get(self, NM(352), SITE(63510)))) {
return TX(5534);
}
Value g_48792 = ({ const Value t97389 = get(self, NM(7), SITE(63511)); ({ const Value t97390[] = {Value((num(px3_48789) - (num(r_48791) * 0.6))), Value((num(py2_48790) - num(r_48791))), add(px3_48789, Value((num(r_48791) * 0.6))), add(py2_48790, r_48791)}; invoke(t97389, NM(295), SITE(63512), t97390, uint32_t(4)); }); });
(void)({ const Value t97391 = listed({listed({Value(0.0), TX(2794)}), listed({Value(0.2), TX(5865)}), listed({Value(0.42), TX(5866)}), listed({Value(0.55), TX(5745)}), listed({Value(0.74), TX(5867)}), listed({Value(1.0), TX(5736)})}); ({ const Value t97392[] = {Value(function(w6910, "", 1, {g_48792}, 2))}; invoke(t97391, NM(21), SITE(63513), t97392, uint32_t(1)); }); });
return g_48792;
}
// back 6073
Value w7052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49549 = c[0]; Value S37_49550 = c[1]; 
(void)({ const Value t99673 = p_49549; ({ const Value t99674[] = {row({-150.0, 4.0, -30.0, -99.0, 146.0, -99.0, 150.0, -30.0, 34.0, 99.0, -146.0, 99.0}), Value(9.0), TX(5350), TX(5620), Value(1.4)}; invoke(t99673, NM(307), SITE(64971), t99674, uint32_t(5)); }); });
(void)({ const Value t99675 = p_49549; ({ const Value t99676[] = {row({-141.0, 9.0, -27.0, -90.0, 137.0, -90.0, 141.0, -33.0, 30.0, 90.0, -137.0, 90.0}), Value(6.0), TX(6242), TX(3895)}; invoke(t99675, NM(307), SITE(64972), t99676, uint32_t(4)); }); });
(void)({ const Value t99677[] = {Value(34.0), Value(function(w7053, "", 2, {p_49549, S37_49550, self}, 2))}; call(G.rowOf_167, undefined, t99677, uint32_t(2)); });
(void)({ const Value t99678[] = {Value(20.0), Value(function(w7054, "", 2, {p_49549, self}, 2))}; call(G.rowOf_167, undefined, t99678, uint32_t(2)); });
double n3_49551 = ({ Value t99679 = get(S37_49550, NM(251), SITE(64973)); (num(t99679) / num(get(S37_49550, NM(2605), SITE(64974)))); });
Value e_49552 = ({ const Value t99680 = p_49549; ({ const Value t99681[] = {S37_49550, Value((206.0 / n3_49551)), Value(10.0)}; invoke(t99680, NM(331), SITE(64975), t99681, uint32_t(3)); }); });
{ Value i_49557 = Value(0.0);
for (; less(i_49557, Value(n3_49551), 2); (void)(i_49557 = add(i_49557, e_49552))) {
{
double f3_49558 = (num(i_49557) / n3_49551); bool r_49559 = ({ double t99684 = ({ Value t99683 = i_49557; (num(t99683) * num(get(S37_49550, NM(2605), SITE(64976)))); }); less(Value(t99684), get(S37_49550, NM(24), SITE(64977)), 3); });
(void)({ const Value t99685 = p_49549; ({ const Value t99686[] = {Value(({ double t99688 = ({ Value t99687 = i_49557; (num(t99687) * num(get(S37_49550, NM(2605), SITE(64978)))); }); (t99688 / num(get(S37_49550, NM(2585), SITE(64979)))); })), Value((num(({ const Value t99689 = self; ({ const Value t99690[] = {Value(f3_49558)}; invoke(t99689, NM(114), SITE(64980), t99690, uint32_t(1)); }); })) - 6.0)), Value((num(({ const Value t99691 = self; ({ const Value t99692[] = {Value(f3_49558)}; invoke(t99691, NM(271), SITE(64981), t99692, uint32_t(1)); }); })) - 36.0)), Value(Jmin(12.0, (105.0 / n3_49551))), (r_49559 ? TX(5391) : TX(6243)), ({ Obj* t99693 = object(2); copyInto(t99693, G.SQUARE_161); t99693->put(NM(2559), Value(0.2)); Value{t99693}; })}; invoke(t99685, NM(2582), SITE(64982), t99686, uint32_t(6)); }); });
}
} }
(void)({ const Value t99694 = p_49549; ({ const Value t99695[] = {add(TX(5338), get(S37_49550, NM(2585), SITE(64983))), Value((-88.0)), Value(78.0), Value(7.6), TX(6244)}; invoke(t99694, NM(109), SITE(64984), t99695, uint32_t(5)); }); });
return undefined;
}
// function 6930
Value w7152(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value L3_49990 = c.fn->held_()[0]; const Value quiet4_49986 = c.fn->held_()[1]; const Value none2_49988 = c.fn->held_()[2]; const Value D10_49978 = c.fn->held_()[3]; const Value S37_49979 = c.fn->held_()[4];  Value b_50016 = c[0]; 
(void)({ const Value t101059 = self; ({ const Value t101060[] = {b_50016, L3_49990, Value(function(w7153, "", 1, {b_50016, quiet4_49986, none2_49988, D10_49978, S37_49979, self}, 2))}; invoke(t101059, NM(1105), SITE(66090), t101060, uint32_t(3)); }); });
for (Walk t101061(get(L3_49990, NM(2616), SITE(66091))); t101061.next();) { Value q2_50019 = t101061.now();
if (truthy(get(q2_50019, NM(158), SITE(66092)))) {
{
(void)({ const double t101062 = 1.6; set(b_50016, NM(183), Value(t101062), SITE(66093)); t101062; });
(void)({ const Value t101063 = TX(6410); set(b_50016, NM(179), t101063, SITE(66094)); t101063; });
(void)({ const Value t101064 = b_50016; invoke(t101064, NM(180), SITE(66095), nullptr, uint32_t(0)); });
(void)({ const Value t101065 = b_50016; ({ const Value t101066[] = {get(q2_50019, NM(265), SITE(66096)), get(q2_50019, NM(160), SITE(66097)), Value((num(get(q2_50019, NM(158), SITE(66098))) - 0.8)), Value(0.0), Value(G.TAU2_127)}; invoke(t101065, NM(196), SITE(66099), t101066, uint32_t(5)); }); });
(void)({ const Value t101067 = b_50016; invoke(t101067, NM(184), SITE(66100), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// css 7329
Value w7186(const Call& c) { (void)c;     Value v_50208 = c[0]; Value t101429 = c[1]; if (t101429.undef()) t101429 = Value(1.0); Value a2_50209 = t101429; 
return glue({TX(94), ({ const Value t101430 = v_50208; ({ const Value t101431[] = {Value(function(w7187, "", 1, {}, 2))}; invoke(t101430, NM(16), SITE(66505), t101431, uint32_t(1)); }); }), TX(1), a2_50209, TX(22)});
}
// on 7495
Value w7218(const Call& c) { Globals& G = *now_; (void)c;     Value p_50316 = c[0]; Value v_50317 = c[1]; 
(void)({ const Value t101591[] = {p_50316, v_50317, Value((-5.4)), Value((-2.9)), Value(10.8), TX(5959), TX(5956), Value(2.9)}; call(G.TEMPS_208, undefined, t101591, uint32_t(8)); });
return undefined;
}
// on 7663
Value w7230(const Call& c) { Globals& G = *now_; (void)c;     Value p_50379 = c[0]; Value v_50380 = c[1]; 
(void)({ const Value t101699 = p_50379; ({ const Value t101700[] = {get(v_50380, NM(1045), SITE(66714)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(383)}; invoke(t101699, NM(2508), SITE(66715), t101700, uint32_t(5)); }); });
(void)({ const Value t101701 = p_50379; ({ const Value t101702[] = {get(G.U_21, NM(146), SITE(66716)), Value((-1.2)), Value(3.2), Value(1.2), TX(6457)}; invoke(t101701, NM(2626), SITE(66717), t101702, uint32_t(5)); }); });
(void)({ const Value t101703 = p_50379; ({ const Value t101704[] = {get(v_50380, NM(38), SITE(66718)), Value(7.4), Value((-0.6)), Value(3.2), TX(383)}; invoke(t101703, NM(2508), SITE(66719), t101704, uint32_t(5)); }); });
return undefined;
}
// function 7896
Value w7265(const Call& c) { (void)c;   const Value dial_50477 = c.fn->held_()[0]; Box* best2_50487 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_50481 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_50488 = c[0]; Value j_50489 = c[1]; 
double d_50490 = ({ double t101903 = ({ Value t101901 = get(c3_50488, NM(7), SITE(66925)); (num(t101901) - num(element(dial_50477, 0.0))); }); Jhypot(t101903, ({ Value t101902 = get(c3_50488, NM(8), SITE(66926)); (num(t101902) - num(element(dial_50477, 1.0))); })); });
if (truthy(({ const Value t101907 = ({ const Value t101905 = ({ const Value t101904 = get(c3_50488, NM(2040), SITE(66927)); truthy(t101904) ? t101904 : Value((equal(get(c3_50488, NM(164), SITE(66928)), TX(6481)) && less(get(c3_50488, NM(4), SITE(66929)), Value(9.0), 1))); }); !truthy(t101905) ? t101905 : Value(less(Value(d_50490), best2_50487->v, 0)); }); !truthy(t101907) ? t101907 : Value(less(Value(d_50490), ({ const Value t101906 = get(c3_50488, NM(158), SITE(66930)); truthy(t101906) ? t101906 : Value((num(get(c3_50488, NM(4), SITE(66931))) / 2.0)); }), 0)); }))) {
{
(void)(best2_50487->v = Value(d_50490));
(void)(n3_50481->v = j_50489);
}
}
return undefined;
}
// depth 8130
Value w7294(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50606 = c[0]; Value c2_50607 = c[1]; 
Value g_50608 = ({ const Value t102239 = x_50606; ({ const Value t102240[] = {Value(0.0), Value(({ Value t102241 = get(c2_50607, NM(271), SITE(67233)); (num(t102241) - num(get(c2_50607, NM(158), SITE(67234)))); })), Value(0.0), Value(({ Value t102242 = get(c2_50607, NM(271), SITE(67235)); (num(t102242) - (num(get(c2_50607, NM(158), SITE(67236))) * 0.35)); }))}; invoke(t102239, NM(295), SITE(67237), t102240, uint32_t(4)); }); });
(void)({ const Value t102243 = g_50608; ({ const Value t102244[] = {Value(0.0), TX(6495)}; invoke(t102243, NM(45), SITE(67238), t102244, uint32_t(2)); }); });
(void)({ const Value t102245 = g_50608; ({ const Value t102246[] = {Value(1.0), TX(382)}; invoke(t102245, NM(45), SITE(67239), t102246, uint32_t(2)); }); });
(void)({ const Value t102247 = g_50608; set(x_50606, NM(27), t102247, SITE(67240)); t102247; });
(void)({ const Value t102248 = x_50606; invoke(t102248, NM(180), SITE(67241), nullptr, uint32_t(0)); });
(void)({ const Value t102249 = x_50606; ({ const Value t102250[] = {get(c2_50607, NM(7), SITE(67242)), get(c2_50607, NM(271), SITE(67243)), get(c2_50607, NM(158), SITE(67244)), Value(0.0), Value(G.TAU3_179)}; invoke(t102249, NM(196), SITE(67245), t102250, uint32_t(5)); }); });
(void)({ const Value t102251 = x_50606; invoke(t102251, NM(182), SITE(67246), nullptr, uint32_t(0)); });
return undefined;
}
// metres 9268
Value w7427(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51176 = c[0]; Value k_51177 = c[1]; 
return Value(((num(get(self, NM(254), SITE(68595))) * Jmin(num(w_51176), 640.0)) / num(k_51177)));
}
// sa 9665
Value w7471(const Call& c) { Globals& G = *now_; (void)c;     Value p_51519 = c[0]; 
return ({ const Value t104298[] = {Value((Jround((num(p_51519) * 43.6)) * 10.0)), TX(231)}; call(G.dots_339, undefined, t104298, uint32_t(2)); });
}
// doyOf 11383
Value w7546(const Call& c) { (void)c;     Value K_51785 = c[0]; 
return Value(Jmod(num(({ Value t104649 = get(get(K_51785, NM(150), SITE(69253)), NM(377), SITE(69254)); add(t104649, Value((num(get(get(K_51785, NM(152), SITE(69255)), NM(153), SITE(69256))) / 24.0))); })), 365.0));
}
// function 13353
Value w7704(const Call& c) { (void)c;   const double k_52614 = num(c.fn->held_()[0]);  Value e_52620 = c[0]; 
return Value((num(e_52620) * Jmin(1.1, (0.3 + (0.72 * k_52614)))));
}
// sure 13516
Value w7719(const Call& c) { Globals& G = *now_; (void)c;   const Value K_52660 = c.fn->held_()[0]; const Value z_52662 = c.fn->held_()[1];  Value g_52675 = c[0]; 
return ({ const Value t106701[] = {K_52660, Value((equal(z_52662, Value(900.0)) ? 620.0 : 330.0)), g_52675, Value(104.0)}; call(G.kindAt_571, undefined, t106701, uint32_t(4)); });
}
// function 14371
Value w7844(const Call& c) { (void)c;     Value __53239 = c[0]; Value e_53240 = c[1]; 
return listed({listed({add(Value((-8.8)), e_53240), Value(3.2)}), listed({add(Value((-8.8)), e_53240), Value(5.2)})});
}
// calves 15438
Value w7931(const Call& c) { (void)c;     Value K_53733 = c[0]; Value q2_53734 = c[1]; 
(void)({ const Value t109491 = K_53733; ({ const Value t109492[] = {q2_53734, TX(6646), made(SHAPE(1003), {Value(4.0)})}; invoke(t109491, NM(1485), SITE(72472), t109492, uint32_t(3)); }); });
return undefined;
}
// climbers 16070
Value w7965(const Call& c) { (void)c;     Value K_54017 = c[0]; Value q2_54018 = c[1]; 
(void)({ const Value t110590 = K_54017; ({ const Value t110591[] = {get(q2_54018, NM(78), SITE(73317)), get(q2_54018, NM(139), SITE(73318)), ({ Obj* t110592 = object(5); copyInto(t110592, ({ const Value t110593 = K_54017; ({ const Value t110594[] = {get(q2_54018, NM(141), SITE(73319))}; invoke(t110593, NM(379), SITE(73320), t110594, uint32_t(1)); }); })); t110592->put(NM(104), Value(1.0)); t110592->put(NM(105), TX(6682)); t110592->put(NM(58), TX(81)); t110592->put(NM(169), TX(712)); Value{t110592}; })}; invoke(t110590, NM(157), SITE(73321), t110591, uint32_t(3)); }); });
(void)({ const Value t110595 = K_54017; ({ const Value t110596[] = {add(get(q2_54018, NM(78), SITE(73322)), Value(1.4)), get(q2_54018, NM(139), SITE(73323)), ({ Obj* t110597 = object(6); copyInto(t110597, ({ const Value t110598 = K_54017; ({ const Value t110599[] = {add(get(q2_54018, NM(141), SITE(73324)), Value(1.0))}; invoke(t110598, NM(379), SITE(73325), t110599, uint32_t(1)); }); })); t110597->put(NM(104), Value(1.0)); t110597->put(NM(105), TX(6683)); t110597->put(NM(58), TX(81)); t110597->put(NM(145), Value((-1.0))); t110597->put(NM(169), TX(6684)); Value{t110597}; })}; invoke(t110595, NM(157), SITE(73326), t110596, uint32_t(3)); }); });
(void)({ const Value t110600 = K_54017; ({ const Value t110601[] = {made(SHAPE(462), {TX(6674), Value((num(get(q2_54018, NM(78), SITE(73327))) - 4.6)), Value(1.0), Value(0.0), Value(4.7), TX(6685), Value(0.0), Value(1.0), Value(true)}), get(q2_54018, NM(139), SITE(73328)), get(get(K_54017, NM(150), SITE(73329)), NM(42), SITE(73330))}; invoke(t110600, NM(1513), SITE(73331), t110601, uint32_t(3)); }); });
return undefined;
}
// church2 18458
Value w8130(const Call& c) { Globals& G = *now_; (void)c;     Value world_55261 = c[0]; Value t_55262 = c[1]; 
double G17_55263 = 60.0; double g_55264 = Jround(((num(({ Value t114001 = get(t_55262, NM(78), SITE(75418)); add(t114001, get(t_55262, NM(76), SITE(75419))); })) / 2.0) / G17_55263)); double A3_55265 = (g_55264 * G17_55263); Value look7_55266 = ({ const Value t114002[] = {world_55261, Value((A3_55265 + (G17_55263 / 2.0))), Value(g_55264)}; call(G.lookOf2_746, undefined, t114002, uint32_t(3)); });
if (truthy(({ const Value t114004 = ({ const Value t114003 = get(t_55262, NM(125), SITE(75420)); truthy(t114003) ? t114003 : Value(equal(look7_55266, TX(188))); }); truthy(t114004) ? t114004 : Value(equal(look7_55266, TX(130))); }))) {
return null;
}
const Value t114005 = listOf(f32(world_55261, t_55262)); Value a2_55267 = element(t114005, 0.0); Value b_55268 = element(t114005, 1.0);
if (((less(Value(A3_55265), a2_55267, 2) || less(Value((A3_55265 + G17_55263)), b_55268, 3)) || !truthy(({ const Value t114006[] = {({ const Value t114007 = world_55261; ({ const Value t114008[] = {Value((A3_55265 - 3000.0)), Value((A3_55265 + 3000.0))}; invoke(t114007, NM(75), SITE(75421), t114008, uint32_t(2)); }); }), Value((A3_55265 + (G17_55263 / 2.0))), Value(46.0)}; call(G.clear_377, undefined, t114006, uint32_t(3)); })))) {
return null;
}
Value kind3_55269 = ({ const Value t114009[] = {world_55261, Value(function(w8131, "", 1, {world_55261}, 2)), Value(A3_55265)}; call(G.heartOf_575, undefined, t114009, uint32_t(3)); });
return made(SHAPE(1343), {TX(6700), kind3_55269, Value(g_55264), Value((A3_55265 + 30.0)), Value((truthy(({ const Value t114010 = listed({TX(6701), TX(6702), TX(6703), TX(649), TX(6704)}); ({ const Value t114011[] = {kind3_55269}; invoke(t114010, NM(306), SITE(75422), t114011, uint32_t(1)); }); })) ? 130.0 : 96.0)), Value(double(i32(g_55264) & i32(1023.0)))});
}
// function 19138
Value w8184(const Call& c) { (void)c;   const Value a2_55402 = c.fn->held_()[0]; const Value w_55403 = c.fn->held_()[1]; const Value b_55406 = c.fn->held_()[2]; const Value h4_55407 = c.fn->held_()[3];  Value __55408 = c[0]; Value e_55409 = c[1]; 
return listed({add(a2_55402, Value(((num(w_55403) * num(add(e_55409, Value(0.5)))) / 9.0))), add(b_55406, Value(({ double t114270 = (num(h4_55407) * (0.62 + (0.38 * std::sin(((M_PI * num(add(e_55409, Value(0.5)))) / 9.0))))); (t114270 * (truthy(double(i32(num(e_55409)) & i32(1.0))) ? 1.0 : 0.8)); })))});
}
// function 26320
Value w8428(const Call& c) { (void)c;     Value a2_56529 = c[0]; 
return ({ const Value t116718 = ({ const Value t116716 = a2_56529; ({ const Value t116717[] = {TX(1)}; invoke(t116716, NM(20), SITE(76960), t116717, uint32_t(1)); }); }); ({ const Value t116719[] = {global(NM(597), SITE(76961))}; invoke(t116718, NM(16), SITE(76962), t116719, uint32_t(1)); }); });
}
// t 26375
Value f8461(Value v_56612) { 
return ({ const Value t116911 = ({ const Value t116909 = v_56612; ({ const Value t116910[] = {Value(function(w8462, "", 1, {}, 2))}; invoke(t116909, NM(16), SITE(77054), t116910, uint32_t(1)); }); }); invoke(t116911, NM(17), SITE(77055), nullptr, uint32_t(0)); });
}
Value w8461(const Call& c) { (void)c;  return Value(f8461(c[0])); }
// canoe 28215
Value w8498(const Call& c) { (void)c;     Value c2_56712 = c[0]; Value a2_56713 = c[1]; Value b_56714 = c[2]; Value y_56715 = c[3]; 
(void)({ const Value t117111 = c2_56712; ({ const Value t117112[] = {Value((num(a2_56713) - 0.7)), add(y_56715, Value(0.42))}; invoke(t117111, NM(187), SITE(77148), t117112, uint32_t(2)); }); });
(void)({ const Value t117113 = c2_56712; ({ const Value t117114[] = {Value((num(add(a2_56713, b_56714)) / 2.0)), Value((num(y_56715) - 0.12)), add(b_56714, Value(0.8)), add(y_56715, Value(0.42))}; invoke(t117113, NM(243), SITE(77149), t117114, uint32_t(4)); }); });
(void)({ const Value t117115 = c2_56712; ({ const Value t117116[] = {Value((num(add(a2_56713, b_56714)) / 2.0)), add(y_56715, Value(0.3)), Value((num(a2_56713) - 0.7)), add(y_56715, Value(0.42))}; invoke(t117115, NM(243), SITE(77150), t117116, uint32_t(4)); }); });
return Value(true);
}
// useHorns 28745
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value map_56732 = c[0]; 
return ({ const Value t117135 = global(NM(51), SITE(77159)); ({ const Value t117136[] = {G.number_1051, map_56732}; invoke(t117135, NM(454), SITE(77160), t117136, uint32_t(2)); }); });
}
// function 28941
Value w8528(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56814 = c.fn->held_()[0];  Value o_56819 = c[0]; 
return Value(((((((num(get(o_56819, NM(78), SITE(77481))) - num(s2_56814)) < 130.0) && ((num(get(o_56819, NM(78), SITE(77482))) - num(s2_56814)) > (-70.0))) && !truthy(({ const Value t117432 = G.SILENT_1055; ({ const Value t117433[] = {get(o_56819, NM(164), SITE(77483))}; invoke(t117432, NM(58), SITE(77484), t117433, uint32_t(1)); }); }))) && !truthy(get(o_56819, NM(553), SITE(77485)))) && !truthy(get(o_56819, NM(743), SITE(77486)))));
}
// W0 29408
double f8559(Value moto2_56910, Box* free4_56912, Value T5_56900, Value here3_56898, double wild3_56913, double lim9_56909, Box* over23_56911, double cap4_56906) { 
return ({ Value t117664 = (truthy(moto2_56910) ? free4_56912->v : Value((num(({ const Value t117662 = T5_56900; ({ const Value t117663[] = {here3_56898}; invoke(t117662, NM(512), SITE(77714), t117663, uint32_t(1)); }); })) * wild3_56913))); Jmin(Jmin(num(t117664), (truthy(lim9_56909) ? (lim9_56909 * num(over23_56911->v)) : 1000000000.0)), cap4_56906); });
}
// halfOf 30411
Value w8651(const Call& c) { (void)c;     Value o_57406 = c[0]; 
return Value((equal(get(o_57406, NM(164), SITE(79141)), TX(2048)) ? 0.3 : (truthy(({ const Value t118973 = ({ const Value t118971 = regex(TX(6894), ""); ({ const Value t118972[] = {get(o_57406, NM(164), SITE(79138))}; invoke(t118971, NM(231), SITE(79139), t118972, uint32_t(1)); }); }); truthy(t118973) ? t118973 : Value(less(get(o_57406, NM(59), SITE(79140)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_57406, NM(755), SITE(79137))) ? 1.27 : 0.95))));
}
// constructor 31360
Value w8738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57931 = c[0]; 
(void)({ const Value t120342 = T5_57931; set(self, NM(562), t120342, SITE(80516)); t120342; });
(void)({ const Value t120343 = self; invoke(t120343, NM(1313), SITE(80517), nullptr, uint32_t(0)); });
return self;
}
// near13 31845
Value w8794(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_58174 = c.fn->held_()[0];  Value x_58188 = c[0]; Value at15_58189 = c[1]; Value wide4_58190 = c[2]; 
return Value(((!equal(x_58188, o_58174) && !truthy(get(x_58188, NM(553), SITE(81270)))) && ({ double t121108 = std::fabs(({ Value t121107 = ({ const Value t121103 = get(self, NM(4), SITE(81271)); ({ const Value t121104[] = {get(x_58188, NM(78), SITE(81272)), get(x_58188, NM(54), SITE(81273)), get(x_58188, NM(145), SITE(81274))}; invoke(t121103, NM(139), SITE(81275), t121104, uint32_t(3)); }); }); (num(t121107) - num(({ const Value t121105 = get(self, NM(4), SITE(81276)); ({ const Value t121106[] = {get(o_58174, NM(78), SITE(81277)), at15_58189, get(o_58174, NM(145), SITE(81278))}; invoke(t121105, NM(139), SITE(81279), t121106, uint32_t(3)); }); }))); })); (t121108 < (num(wide4_58190) * 3.7)); })));
}
// lim 33046
Value w8829(const Call& c) { (void)c;     Value x_58549 = c[0]; Value t122541 = c[1]; if (t122541.undef()) t122541 = Value(0.0); Value a2_58550 = t122541; Value t122542 = c[2]; if (t122542.undef()) t122542 = Value(1.0); Value b_58551 = t122542; 
return (less(x_58549, a2_58550, 0) ? a2_58550 : (less(x_58549, b_58551, 1) ? b_58551 : x_58549));
}
// clap 33175
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value t_58643 = c[0]; 
Value u_58644 = ({ const Value t122701[] = {({ const Value t122702[] = {Value((num(t_58643) * 8.0))}; call(G.sin2_1192, undefined, t122702, uint32_t(1)); })}; call(G.abs_1194, undefined, t122701, uint32_t(1)); });
return made(SHAPE(1444), {listed({Value(0.32), Value(((-0.12) + (0.07 * num(u_58644))))}), listed({Value(0.3), Value(((-0.14) - (0.07 * num(u_58644))))}), Value((0.04 * num(({ const Value t122703[] = {Value((num(t_58643) * 4.0))}; call(G.sin2_1192, undefined, t122703, uint32_t(1)); }))))});
}
// f3 34226
double f8968(Value v_58752) { 
return num(({ const Value t122883 = v_58752; ({ const Value t122884[] = {Value(4.0)}; invoke(t122883, NM(195), SITE(83128), t122884, uint32_t(1)); }); }));
}
// free_ 37538
Value w9070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_59213 = c[0]; Value side7_59214 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(83636)), NM(123), SITE(83637)))) {
return Value(0.2);
}
Value q2_59215 = ({ const Value t123703 = get(self, NM(4), SITE(83638)); ({ const Value t123704[] = {s2_59213}; invoke(t123703, NM(147), SITE(83639), t123704, uint32_t(1)); }); });
if (truthy(({ const Value t123705 = self; ({ const Value t123706[] = {Value(std::floor((num(s2_59213) / G.STEP3_1321))), side7_59214}; invoke(t123705, NM(132), SITE(83640), t123706, uint32_t(2)); }); }))) {
return Value((num(({ const Value t123707[] = {q2_59215, side7_59214}; call(G.railOff_1329, undefined, t123707, uint32_t(2)); })) - 0.2));
}
Value k_59216 = ({ const Value t123708 = self; ({ const Value t123709[] = {s2_59213, side7_59214}; invoke(t123708, NM(410), SITE(83641), t123709, uint32_t(2)); }); });
if ((equal(k_59216, TX(61)) || equal(k_59216, TX(230)))) {
{
for (Walk t123710(({ const Value t123711 = self; ({ const Value t123712[] = {s2_59213, add(s2_59213, Value(0.01)), side7_59214}; invoke(t123711, NM(1468), SITE(83642), t123712, uint32_t(3)); }); })); t123710.next();) { Value b_59218 = t123710.now();
if (truthy(get(b_59218, NM(726), SITE(83643)))) {
return Value(0.2);
}
}
return Value((G.KERB_1327 - 0.2));
}
}
if (truthy(({ const Value t123714 = ({ const Value t123713 = k_59216; !truthy(t123713) ? t123713 : Value(!equal(k_59216, TX(6932))); }); !truthy(t123714) ? t123714 : Value(!equal(k_59216, TX(204))); }))) {
return Value(0.2);
}
for (Walk t123715(({ const Value t123716 = self; ({ const Value t123717[] = {s2_59213, add(s2_59213, Value(0.01)), side7_59214}; invoke(t123716, NM(1468), SITE(83644), t123717, uint32_t(3)); }); })); t123715.next();) { Value b_59219 = t123715.now();
if (truthy(get(b_59219, NM(726), SITE(83645)))) {
return Value(0.2);
}
}
double free4_59217 = (num(({ const Value t123718[] = {q2_59215, side7_59214}; call(G.postOff_1330, undefined, t123718, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t123724 = less(side7_59214, Value(0.0), 0); !t123724 ? Value(t123724) : ({ Value t123720; t123720 = lengthOf(({ const Value t123721 = get(self, NM(79), SITE(83646)); const Value t123722 = get(t123721, NM(1394), SITE(83647)); if (t123722.none()) goto L123719; ({ const Value t123723[] = {Value((num(s2_59213) - 1.0)), add(s2_59213, Value(1.0))}; call(t123722, t123721, t123723, uint32_t(2)); }); }), SITE(83648)); L123719: t123720; }); })) ? Jmin(free4_59217, 1.8) : free4_59217));
}
// on13 39538
Value f9236(Value g_59859) { 
(void)({ const bool t126111 = true; set(g_59859, NM(1070), Value(t126111), SITE(85413)); t126111; });
(void)({ const bool t126114 = ({ const bool t126113 = ({ const bool t126112 = false; set(g_59859, NM(720), Value(t126112), SITE(85414)); t126112; }); set(g_59859, NM(1313), Value(t126113), SITE(85415)); t126113; }); set(g_59859, NM(530), Value(t126114), SITE(85416)); t126114; });
return undefined;
}
// laneZ2 39657
Value w9249(const Call& c) { Globals& G = *now_; (void)c;     Value d_59969 = c[0]; 
return Value((30.0 - ({ Value t126205 = ({ const Value t126204[] = {d_59969}; call(G.slip_818, undefined, t126204, uint32_t(1)); }); (num(t126205) * num(get(G.STOP_813, NM(706), SITE(85513)))); })));
}
// function 44433
static Sleeper g9344(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_60256 = c.fn->held_()[0]; const Value c2_60257 = c.fn->held_()[1];  
while (!truthy(get(a2_60256, NM(1070), SITE(86544)))) {
{
(void)({ const Value t127608 = ({ Value t127607 = get(a2_60256, NM(7), SITE(86545)); add(t127607, Value((num(get(a2_60256, NM(145), SITE(86546))) * 0.72))); }); set(c2_60257, NM(7), t127608, SITE(86547)); t127608; });
(void)({ const Value t127609 = get(a2_60256, NM(145), SITE(86548)); set(c2_60257, NM(145), t127609, SITE(86549)); t127609; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t127610 = true; set(c2_60257, NM(1070), Value(t127610), SITE(86550)); t127610; });
co_return undefined;
}
Value w9344(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9344(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46684
Value w9532(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value r_60831 = c.fn->held_()[0]; const Value only2_60832 = c.fn->held_()[1];  Value p_60843 = c[0]; 
return ({ const Value t130408 = ({ const Value t130405 = ({ const bool t130402 = equal(get(p_60843, NM(158), SITE(88785)), r_60831); !t130402 ? Value(t130402) : ({ const bool t130401 = !truthy(only2_60832); t130401 ? Value(t130401) : ({ const Value t130399 = only2_60832; ({ const Value t130400[] = {get(p_60843, NM(50), SITE(88786))}; invoke(t130399, NM(58), SITE(88787), t130400, uint32_t(1)); }); }); }); }); !truthy(t130405) ? t130405 : ({ const Value t130403 = self; ({ const Value t130404[] = {p_60843}; invoke(t130403, NM(2823), SITE(88788), t130404, uint32_t(1)); }); }); }); !truthy(t130408) ? t130408 : Value(!truthy(({ const Value t130406 = get(self, NM(2930), SITE(88789)); ({ const Value t130407[] = {Value(function(w9533, "", 1, {p_60843}, 2))}; invoke(t130406, NM(56), SITE(88790), t130407, uint32_t(1)); }); }))); });
}
// function 46684
Value w9534(const Call& c) { (void)c;   const Value H6_60833 = c.fn->held_()[0];  Value p_60845 = c[0]; 
return element(H6_60833, get(p_60845, NM(50), SITE(88798)));
}
// h4 48599
Value f9701(double e2_61782, double j_61783, Value w_61770, Value p_61769) { Globals& G = *now_; if (missing(j_61783)) j_61783 = 0.0; 
return ({ const Value t132332[] = {get(w_61770, NM(137), SITE(90148)), Value((1950.0 + e2_61782)), get(p_61769, NM(146), SITE(90149)), Value(j_61783)}; call(G.hash_260, undefined, t132332, uint32_t(4)); });
}
// field 48950
Value w9721(const Call& c) { Globals& G = *now_; (void)c;      
return G.field_1845;
}
// function 49346
Value w9862(const Call& c) { (void)c;     Value q2_62176 = c[0]; 
return ({ const Value t133101 = get(q2_62176, NM(1595), SITE(90688)); truthy(t133101) ? t133101 : Value(0.0); });
}
// function 49617
Value w9913(const Call& c) { (void)c;   const Value P15_62454 = c.fn->held_()[0]; const Value g_62456 = c.fn->held_()[1];  Value x_62458 = c[0]; Value y_62459 = c[1]; 
(void)(x_62458 = Value((num(x_62458) * num(P15_62454))));
(void)(y_62459 = Value((num(y_62459) * num(P15_62454))));
double i_62460 = std::floor(num(x_62458)); double j_62461 = std::floor(num(y_62459));
double m3_62462 = 9.0;
{ double b_62463 = (-1.0);
for (; (b_62463 < 2.0); (b_62463 = (b_62463 + 1.0))) {
{ double a2_62464 = (-1.0);
for (; (a2_62464 < 2.0); (a2_62464 = (a2_62464 + 1.0))) {
{
double o_62465 = (({ double t133580 = (Jmod(num(add(Value((j_62461 + b_62463)), P15_62454)), num(P15_62454)) * num(P15_62454)); (t133580 + Jmod(num(add(Value((i_62460 + a2_62464)), P15_62454)), num(P15_62454))); }) * 2.0); double dx_62466 = ({ Value t133582 = ({ double t133581 = (i_62460 + a2_62464); add(Value(t133581), element(g_62456, o_62465)); }); (num(t133582) - num(x_62458)); }); double dy_62467 = ({ Value t133584 = ({ double t133583 = (j_62461 + b_62463); add(Value(t133583), element(g_62456, (o_62465 + 1.0))); }); (num(t133584) - num(y_62459)); }); double d_62468 = ((dx_62466 * dx_62466) + (dy_62467 * dy_62467));
if ((d_62468 < m3_62462)) {
(void)(m3_62462 = d_62468);
}
}
} }
} }
return Value(m3_62462);
}
// film 51457
Value w10006(const Call& c) { (void)c;     Value i_63215 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_63215))));
}
// function 51525
Value w10010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_63230 = c[0]; Value s2_63231 = c[1]; Value t_63232 = c[2]; 
return ({ const Value t134911 = self; ({ const Value t134912[] = {o_63230, s2_63231, t_63232}; invoke(t134911, NM(522), SITE(91535), t134912, uint32_t(3)); }); });
}
// then 51546
Value w10013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_63235 = c[0]; Value t_63236 = c[1]; 
Value u_63237 = get(self, NM(569), SITE(91552));
(void)({ const double t134927 = 1.0; set(self, NM(569), Value(t134927), SITE(91553)); t134927; });
Value o_63238 = ({ const Value t134928 = get(self, NM(150), SITE(91554)); ({ const Value t134929[] = {s2_63235, t_63236}; invoke(t134928, NM(54), SITE(91555), t134929, uint32_t(2)); }); });
(void)({ const Value t134930 = u_63237; set(self, NM(569), t134930, SITE(91556)); t134930; });
return o_63238;
}
// function 52944
Value w10122(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63758 = c.fn->held_()[0]; const Value e_63764 = c.fn->held_()[1];   
return ({ const Value t136961 = self; ({ const Value t136962[] = {K_63758, e_63764}; invoke(t136961, NM(1081), SITE(93186), t136962, uint32_t(2)); }); });
}
// function 53544
Value w10177(const Call& c) { (void)c;   const Value R5_64118 = c.fn->held_()[0];  Value i_64171 = c[0]; 
return Value((num(element(get(R5_64118, NM(1425), SITE(94005)), i_64171)) - 0.1));
}
// function 54912
Value w10299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65148 = c.fn->held_()[0]; const Value f3_65149 = c.fn->held_()[1]; const Value d_65150 = c.fn->held_()[2]; const Value w_65151 = c.fn->held_()[3];  Value p2_65163 = c[0]; 
return ({ const Value t139814[] = {p2_65163, s2_65148, f3_65149, d_65150, w_65151}; call(G.head2_1815, undefined, t139814, uint32_t(5)); });
}
// function 54922
Value w10301(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65169 = c[0]; 
return ({ const Value t139835[] = {p2_65169, Value(0.14), TX(3828)}; call(G.spanner_1798, undefined, t139835, uint32_t(3)); });
}
// function 55242
Value w10356(const Call& c) { Globals& G = *now_; (void)c;     Value p3_65305 = c[0]; 
(void)({ const Value t140142 = p3_65305; ({ const Value t140143[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4297), Value(0.03)}; invoke(t140142, NM(204), SITE(95581), t140143, uint32_t(3)); }); });
(void)({ const Value t140144 = p3_65305; ({ const Value t140145[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1805), G.INK5_1829, Value(0.008)}; invoke(t140144, NM(254), SITE(95582), t140145, uint32_t(4)); }); });
(void)({ const Value t140146 = p3_65305; ({ const Value t140147[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7352), Value(0.0)}; invoke(t140146, NM(254), SITE(95583), t140147, uint32_t(3)); }); });
return undefined;
}
// sunFor 56773
Value w10432(const Call& c) { Globals& G = *now_; (void)c;     Value l_65702 = c[0]; 
if (less(l_65702, element(G.LX_1916, 0.0), 2)) {
return Value((-18.0));
}
double a2_65703 = 0.0; double b_65704 = (num(lengthOf(G.LX_1916, SITE(96024))) - 1.0);
if (less(l_65702, ({ Value t140843 = G.LX_1916; element(t140843, b_65704); }), 3)) {
return Value(66.0);
}
while ((({ double t140844 = b_65704; (t140844 - a2_65703); }) > 1.0)) {
{
double m3_65705 = double(i32(({ double t140845 = a2_65703; (t140845 + b_65704); })) >> (u32(1.0) & 31));
if (less(element(G.LX_1916, m3_65705), l_65702, 2)) { (void)(a2_65703 = m3_65705);
 } else { (void)(b_65704 = m3_65705);
 }
}
}
return Value(((-18.0) + (0.5 * ({ double t140851 = a2_65703; (t140851 + ({ double t140850 = (num(l_65702) - num(({ Value t140846 = G.LX_1916; element(t140846, a2_65703); }))); (t140850 / ({ Value t140849 = ({ Value t140847 = G.LX_1916; element(t140847, b_65704); }); (num(t140849) - num(({ Value t140848 = G.LX_1916; element(t140848, a2_65703); }))); })); })); }))));
}
// S6 57129
Value w10441(const Call& c) { (void)c;     Value u_65726 = c[0]; 
return Value(({ double t140882 = (num(u_65726) * num(u_65726)); (t140882 * (3.0 - (2.0 * num(u_65726)))); }));
}
// scrub 58098
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66194 = c[0]; 
Value l_66195 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_66196 = 0.0;
for (; (i_66196 <= 34.0); (i_66196 = (i_66196 + 1.0))) {
{
double a2_66197 = ({ double t141867 = ((-1.3) + ((2.6 * i_66196) / 34.0)); (t141867 + (0.05 * (num(({ const Value t141866[] = {s2_66194, Value(i_66196), Value(2.0)}; call(G.hash_260, undefined, t141866, uint32_t(3)); })) - 0.5))); }); double r_66198 = (truthy(double(i32(i_66196) & i32(1.0))) ? (0.22 + (0.2 * num(({ const Value t141868[] = {s2_66194, Value(i_66196)}; call(G.hash_260, undefined, t141868, uint32_t(2)); })))) : (0.56 + (0.5 * num(({ const Value t141869[] = {s2_66194, Value(i_66196)}; call(G.hash_260, undefined, t141869, uint32_t(2)); })))));
(void)({ const Value t141870 = l_66195; ({ const Value t141871[] = {listed({Value(((std::sin(a2_66197) * r_66198) * 1.05)), Value(Jmax(0.02, (std::cos(a2_66197) * r_66198)))})}; invoke(t141870, NM(2), SITE(96684), t141871, uint32_t(1)); }); });
}
} }
(void)({ const Value t141872 = l_66195; ({ const Value t141873[] = {listed({Value(0.1), Value(0.0)})}; invoke(t141872, NM(2), SITE(96685), t141873, uint32_t(1)); }); });
return l_66195;
}
// function 64291
Value w10694(const Call& c) { (void)c;     Value R5_67260 = c[0]; 
return Value((truthy(get(R5_67260, NM(1901), SITE(98314))) ? 1.0 : 0.0));
}
// roped 65122
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value K_67596 = c[0]; Value q2_67597 = c[1]; Value T5_67598 = c[2]; 
if (!truthy(({ const Value t145208[] = {K_67596}; call(G.out4_2129, undefined, t145208, uint32_t(1)); }))) {
return undefined;
}
Value g_67599 = ({ const Value t145209[] = {K_67596, Value(60.0), Value(0.8), Value((num(({ const Value t145210 = T5_67598; ({ const Value t145211[] = {Value(1.0)}; invoke(t145210, NM(158), SITE(98710), t145211, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t145209, uint32_t(4)); }); Value P15_67600 = f139(K_67596, T5_67598, undefined); Value l_67601 = Value(array());
{ double e_67603 = 0.0;
for (; (e_67603 < 5.0); (e_67603 = (e_67603 + 1.0))) {
{
double X_67604 = ({ Value t145215 = ({ Value t145213 = get(q2_67597, NM(78), SITE(98711)); add(t145213, get(g_67599, NM(7), SITE(98712))); }); (num(t145215) - (({ Value t145214 = get(g_67599, NM(145), SITE(98713)); (num(t145214) * e_67603); }) * 2.6)); }); const Value t145218 = listOf(({ const Value t145216 = T5_67598; ({ const Value t145217[] = {Value(X_67604)}; invoke(t145216, NM(54), SITE(98714), t145217, uint32_t(1)); }); })); Value x_67605 = element(t145218, 0.0); Value y_67606 = element(t145218, 1.0);
(void)({ const Value t145219 = K_67596; ({ const Value t145220[] = {Value(X_67604), get(q2_67597, NM(139), SITE(98715)), ({ Obj* t145221 = object(6); copyInto(t145221, ({ const Value t145222 = K_67596; ({ const Value t145223[] = {({ Value t145224 = get(q2_67597, NM(141), SITE(98716)); add(t145224, Value(e_67603)); })}; invoke(t145222, NM(379), SITE(98717), t145223, uint32_t(1)); }); })); t145221->put(NM(142), Value(({ double t145225 = (num(get(g_67599, NM(111), SITE(98718))) * 4.4); (t145225 + e_67603); }))); t145221->put(NM(145), get(g_67599, NM(145), SITE(98719))); t145221->put(NM(58), TX(81)); t145221->put(NM(104), Value(1.0)); t145221->put(NM(105), ({ Value t145226 = listed({TX(7535), TX(7536), TX(7537)}); element(t145226, Jmod(e_67603, 3.0)); })); Value{t145221}; })}; invoke(t145219, NM(157), SITE(98720), t145220, uint32_t(3)); }); });
(void)({ const Value t145227 = l_67601; ({ const Value t145228[] = {listed({x_67605, Value((num(y_67606) - (0.95 * num(get(T5_67598, NM(265), SITE(98721))))))})}; invoke(t145227, NM(2), SITE(98722), t145228, uint32_t(1)); }); });
}
} }
const Value t145229 = K_67596; needObject(t145229); Value c2_67602 = get(t145229, NM(160), SITE(98723));
(void)({ const Value t145230 = c2_67602; invoke(t145230, NM(180), SITE(98724), nullptr, uint32_t(0)); });
(void)({ const Value t145231 = l_67601; ({ const Value t145232[] = {Value(function(w10782, "", 2, {l_67601, c2_67602, T5_67598}, 2))}; invoke(t145231, NM(21), SITE(98725), t145232, uint32_t(1)); }); });
(void)({ const Value t145235 = ({ const Value t145233 = T5_67598; ({ const Value t145234[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t145233, NM(182), SITE(98726), t145234, uint32_t(1)); }); }); set(c2_67602, NM(179), t145235, SITE(98727)); t145235; });
(void)({ const double t145236 = 1.0; set(c2_67602, NM(183), Value(t145236), SITE(98728)); t145236; });
(void)({ const Value t145237 = c2_67602; invoke(t145237, NM(184), SITE(98729), nullptr, uint32_t(0)); });
(void)({ P15_67600; undefined; });
return undefined;
}
// hexed 65719
Value w10831(const Call& c) { (void)c;     Value h4_67797 = c[0]; 
return ({ const Value t145689 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t145690[] = {Value(function(w10832, "", 1, {h4_67797}, 2))}; invoke(t145689, NM(16), SITE(99005), t145690, uint32_t(1)); }); });
}
// function 66365
Value w10887(const Call& c) { (void)c;   const Value P15_68030 = c.fn->held_()[0];  const Value t146113 = listOf(c[0]); Value x_68041 = element(t146113, 0.0); Value y_68042 = element(t146113, 1.0); 
return listed({({ const Value t146114 = P15_68030; ({ const Value t146115[] = {x_68041}; invoke(t146114, NM(114), SITE(99213), t146115, uint32_t(1)); }); }), ({ const Value t146116 = P15_68030; ({ const Value t146117[] = {y_68042}; invoke(t146116, NM(271), SITE(99214), t146117, uint32_t(1)); }); })});
}
// sierra 67530
Value w10997(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68717 = c[0]; Value X_68718 = c[1]; 
return Value((760.0 + (320.0 * num(({ const Value t148392[] = {sd_68717, Value(1428.0), Value((num(X_68718) / 3200.0))}; call(G.noise_261, undefined, t148392, uint32_t(3)); })))));
}
// lap 69359
Value w11116(const Call& c) { Globals& G = *now_; (void)c;     Value t_69122 = c[0]; Value v_69123 = c[1]; Value half6_69124 = c[2]; Value R5_69125 = c[3]; 
Value d_69126 = ({ const Value t148923[] = {Value((num(t_69122) * num(v_69123))), Value(({ double t148924 = (4.0 * num(half6_69124)); (t148924 + (G.TAU36_2309 * num(R5_69125))); }))}; call(G.mod_2310, undefined, t148923, uint32_t(2)); });
if (({ Value t148925 = d_69126; less(t148925, Value((2.0 * num(half6_69124))), 0); })) {
return listed({Value((num(d_69126) - num(half6_69124))), Value(0.0), Value(1.0)});
}
(void)(d_69126 = Value(({ Value t148926 = d_69126; (num(t148926) - (2.0 * num(half6_69124))); })));
if (({ Value t148927 = d_69126; less(t148927, Value((M_PI * num(R5_69125))), 0); })) {
{
double a3_69128 = (num(d_69126) / num(R5_69125));
return listed({add(half6_69124, Value((num(R5_69125) * std::sin(a3_69128)))), Value((num(R5_69125) * (1.0 - std::cos(a3_69128)))), Value(std::cos(a3_69128))});
}
}
(void)(d_69126 = Value(({ Value t148928 = d_69126; (num(t148928) - (M_PI * num(R5_69125))); })));
if (({ Value t148929 = d_69126; less(t148929, Value((2.0 * num(half6_69124))), 0); })) {
return listed({Value((num(half6_69124) - num(d_69126))), Value((2.0 * num(R5_69125))), Value((-1.0))});
}
double a2_69127 = (({ Value t148930 = d_69126; (num(t148930) - (2.0 * num(half6_69124))); }) / num(R5_69125));
return listed({Value(({ double t148931 = (-num(half6_69124)); (t148931 - (num(R5_69125) * std::sin(a2_69127))); })), Value((num(R5_69125) * (1.0 + std::cos(a2_69127)))), Value((-std::cos(a2_69127)))});
}
// function 69792
Value w11172(const Call& c) { (void)c;     Value __69469 = c[0]; Value e_69470 = c[1]; 
return listed({listed({Value((-12.0)), Value((0.6 + (num(e_69470) * 0.62)))}), listed({Value(12.0), Value((0.6 + (num(e_69470) * 0.62)))})});
}
// function 70369
Value w11221(const Call& c) { (void)c;     Value __69783 = c[0]; Value e_69784 = c[1]; 
return listed({listed({Value(((-12.0) + (num(e_69784) * 3.0))), Value((-0.4))}), listed({Value(((-12.0) + (num(e_69784) * 3.0))), Value(1.4)})});
}
// byWater 70898
Value w11273(const Call& c) { Globals& G = *now_; (void)c;     Value K_70109 = c[0]; Value q2_70110 = c[1]; 
return ({ const Value t151639[] = {K_70109, made(SHAPE(1716), {get(q2_70110, NM(78), SITE(102585)), Value(118.0)})}; call(G.wet3_2109, undefined, t151639, uint32_t(2)); });
}
// out5 70909
Value w11275(const Call& c) { (void)c;     Value K_70119 = c[0]; 
return Value((less(get(get(K_70119, NM(192), SITE(102605)), NM(378), SITE(102606)), Value((-4.0)), 1) && less(get(get(K_70119, NM(151), SITE(102607)), NM(134), SITE(102608)), Value(0.3), 0)));
}
// oldwreck 71551
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_70546 = c[0]; Value q2_70547 = c[1]; Value T5_70548 = c[2]; 
if (!truthy(({ const Value t152635[] = {K_70546, q2_70547}; call(G.byWater_2338, undefined, t152635, uint32_t(2)); }))) {
return undefined;
}
Value P15_70549 = f139(K_70546, T5_70548, undefined);
(void)({ const Value t152636 = P15_70549; ({ const Value t152637[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t152636, NM(275), SITE(103250), t152637, uint32_t(2)); }); });
(void)({ const Value t152638 = P15_70549; ({ const Value t152639[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t152638, NM(275), SITE(103251), t152639, uint32_t(2)); }); });
(void)({ const Value t152640 = P15_70549; ({ const Value t152641[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t152640, NM(275), SITE(103252), t152641, uint32_t(3)); }); });
(void)({ const Value t152642 = P15_70549; ({ const Value t152643[] = {({ const Value t152644 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t152645[] = {Value(function(w11354, "", 1, {}, 2))}; invoke(t152644, NM(16), SITE(103253), t152645, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t152642, NM(276), SITE(103254), t152643, uint32_t(3)); }); });
(void)({ const Value t152646 = P15_70549; ({ const Value t152647[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t152646, NM(275), SITE(103255), t152647, uint32_t(3)); }); });
if (truthy(({ const Value t152651 = ({ const Value t152648[] = {K_70546}; call(G.out5_2340, undefined, t152648, uint32_t(1)); }); !truthy(t152651) ? t152651 : Value(less(({ const Value t152649 = T5_70548; ({ const Value t152650[] = {Value(1.0)}; invoke(t152649, NM(158), SITE(103256), t152650, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t152652[] = {K_70546, q2_70547, Value((-6.4)), made(SHAPE(257), {TX(950), Value(1.0)})}; call(G.one4_2343, undefined, t152652, uint32_t(4)); });
}
return undefined;
}
// snowshoes 71602
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_70578 = c[0]; Value q2_70579 = c[1]; Value T5_70580 = c[2]; 
(void)({ const Value t152729[] = {K_70578, q2_70579, Value(2.0), Value(6.0), made(SHAPE(1752), {TX(945), Value(3.0)})}; call(G.walkers_2357, undefined, t152729, uint32_t(5)); });
return undefined;
}
// tuft 73659
Value w11561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155131[] = {({ const Value t155132[] = {Value(8.0), G.tuft_2410}; call(G.set6_2392, undefined, t155132, uint32_t(2)); })}; call(G.bare2_2416, undefined, t155131, uint32_t(1)); });
}
// boardgame 74380
Value w11669(const Call& c) { Globals& G = *now_; (void)c;     Value K_72129 = c[0]; Value q2_72130 = c[1]; Value T5_72131 = c[2]; 
Value P15_72132 = ({ const Value t156194[] = {K_72129, q2_72130, T5_72131}; call(G.straight2_2436, undefined, t156194, uint32_t(3)); });
(void)({ const Value t156195 = K_72129; ({ const Value t156196[] = {Value((num(get(q2_72130, NM(78), SITE(105310))) - 0.8)), get(q2_72130, NM(139), SITE(105311)), ({ Obj* t156197 = object(4); copyInto(t156197, ({ const Value t156198 = K_72129; ({ const Value t156199[] = {get(q2_72130, NM(141), SITE(105312))}; invoke(t156198, NM(379), SITE(105313), t156199, uint32_t(1)); }); })); t156197->put(NM(144), TX(1197)); t156197->put(NM(718), TX(1261)); t156197->put(NM(145), Value(1.0)); Value{t156197}; })}; invoke(t156195, NM(157), SITE(105314), t156196, uint32_t(3)); }); });
(void)({ const Value t156200 = K_72129; ({ const Value t156201[] = {add(get(q2_72130, NM(78), SITE(105315)), Value(0.9)), get(q2_72130, NM(139), SITE(105316)), ({ Obj* t156202 = object(6); copyInto(t156202, ({ const Value t156203 = K_72129; ({ const Value t156204[] = {add(get(q2_72130, NM(141), SITE(105317)), Value(1.0))}; invoke(t156203, NM(379), SITE(105318), t156204, uint32_t(1)); }); })); t156202->put(NM(144), TX(1197)); t156202->put(NM(718), TX(1261)); t156202->put(NM(145), Value((-1.0))); t156202->put(NM(104), Value(2.0)); t156202->put(NM(105), TX(1067)); Value{t156202}; })}; invoke(t156200, NM(157), SITE(105319), t156201, uint32_t(3)); }); });
(void)({ const Value t156205 = P15_72132; ({ const Value t156206[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t156207 = T5_72131; ({ const Value t156208[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t156207, NM(182), SITE(105320), t156208, uint32_t(1)); }); })}; invoke(t156205, NM(113), SITE(105321), t156206, uint32_t(5)); }); });
(void)({ const Value t156209 = P15_72132; ({ const Value t156210[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T5_72131, NM(269), SITE(105322)), Value(1.6)}; invoke(t156209, NM(276), SITE(105323), t156210, uint32_t(3)); }); });
{ double e_72133 = 0.0;
for (; (e_72133 < 4.0); (e_72133 = (e_72133 + 1.0))) {
(void)({ const Value t156212 = P15_72132; ({ const Value t156213[] = {Value(((-0.28) + (e_72133 * 0.2))), Value(0.63), Value(0.035), ({ const Value t156214 = T5_72131; ({ const Value t156215[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t156214, NM(182), SITE(105324), t156215, uint32_t(1)); }); })}; invoke(t156212, NM(262), SITE(105325), t156213, uint32_t(4)); }); });
} }
{ double j_72134 = 0.0;
for (; (j_72134 < 2.0); (j_72134 = (j_72134 + 1.0))) {
(void)({ const Value t156217 = K_72129; ({ const Value t156218[] = {Value(({ double t156219 = (num(get(q2_72130, NM(78), SITE(105326))) - 0.4); (t156219 + (j_72134 * 1.0)); })), add(get(q2_72130, NM(139), SITE(105327)), Value(0.8)), ({ Obj* t156220 = object(1); copyInto(t156220, ({ const Value t156221 = K_72129; ({ const Value t156222[] = {({ Value t156223 = add(get(q2_72130, NM(141), SITE(105328)), Value(2.0)); add(t156223, Value(j_72134)); })}; invoke(t156221, NM(379), SITE(105329), t156222, uint32_t(1)); }); })); Value{t156220}; })}; invoke(t156217, NM(157), SITE(105330), t156218, uint32_t(3)); }); });
} }
return undefined;
}
// function 74707
Value w11707(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72335 = c.fn->held_()[0]; const Value i_72336 = c.fn->held_()[1]; const Value T5_72337 = c.fn->held_()[2]; const double n3_72338 = num(c.fn->held_()[3]);   
Value F7_72354 = ({ const Value t156800[] = {K_72335, i_72336, T5_72337, Value((f11705(1.0, n3_72338, T5_72337) + 3.6))}; call(G.at6_2456, undefined, t156800, uint32_t(4)); });
(void)f2756(K_72335, F7_72354, 0.0, 0.9);
(void)({ const Value t156801 = K_72335; ({ const Value t156802[] = {add(({ Value t156803 = get(i_72336, NM(78), SITE(105695)); add(t156803, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(5.0)), Value((num(get(i_72336, NM(139), SITE(105696))) - 1.0)), ({ Obj* t156804 = object(4); copyInto(t156804, ({ const Value t156805 = K_72335; ({ const Value t156806[] = {Value(Jmod(num(get(i_72336, NM(137), SITE(105697))), 83.0))}; invoke(t156805, NM(379), SITE(105698), t156806, uint32_t(1)); }); })); t156804->put(NM(144), TX(1197)); t156804->put(NM(718), TX(2055)); t156804->put(NM(145), Value((-1.0))); Value{t156804}; })}; invoke(t156801, NM(157), SITE(105699), t156802, uint32_t(3)); }); });
(void)({ const Value t156807 = K_72335; ({ const Value t156808[] = {add(({ Value t156809 = get(i_72336, NM(78), SITE(105700)); add(t156809, Value(f11705(1.0, n3_72338, T5_72337))); }), Value(2.2)), Value((num(get(i_72336, NM(139), SITE(105701))) - 1.0)), ({ Obj* t156810 = object(3); copyInto(t156810, ({ const Value t156811 = K_72335; ({ const Value t156812[] = {Value(Jmod(num(get(i_72336, NM(137), SITE(105702))), 79.0))}; invoke(t156811, NM(379), SITE(105703), t156812, uint32_t(1)); }); })); t156810->put(NM(144), TX(1197)); t156810->put(NM(718), TX(2055)); Value{t156810}; })}; invoke(t156807, NM(157), SITE(105704), t156808, uint32_t(3)); }); });
(void)({ const Value t156813[] = {K_72335, F7_72354, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2432, undefined, t156813, uint32_t(6)); });
return undefined;
}
// herd 74731
Value f11710(Value l_72364, Value T5_72359, Value K_72357, Value i_72358) { 
return ({ const Value t156853 = l_72364; ({ const Value t156854[] = {Value(function(w11711, "", 2, {T5_72359, K_72357, i_72358}, 2))}; invoke(t156853, NM(21), SITE(105740), t156854, uint32_t(1)); }); });
}
// spices 76280
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73054 = c[0]; 
const Value t159080 = S37_73054; needObject(t159080); Value P15_73055 = get(t159080, NM(794), SITE(107206)); Value mat5_73056 = get(t159080, NM(270), SITE(107207));
(void)({ const Value t159081[] = {S37_73054, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159082 = S37_73054; ({ const Value t159083[] = {G.CLOTHS_2477, Value(2.0)}; invoke(t159082, NM(1063), SITE(107208), t159083, uint32_t(2)); }); }), made(SHAPE(1829), {(truthy(double(i32(num(get(S37_73054, NM(141), SITE(107209)))) & i32(1.0))) ? G.WHITE12_2474 : ({ 0.0; undefined; }))})}; call(G.tarp_6802, undefined, t159081, uint32_t(6)); });
(void)({ const Value t159084[] = {S37_73054, Value(0.0), Value(3.5), Value(0.62)}; call(G.board5_2482, undefined, t159084, uint32_t(4)); });
(void)({ const Value t159085 = S37_73054; ({ const Value t159086[] = {Value(function(w11863, "", 0, {S37_73054, P15_73055, mat5_73056}, 2))}; invoke(t159085, NM(585), SITE(107210), t159086, uint32_t(1)); }); });
(void)({ const Value t159087[] = {S37_73054, Value(0.4)}; call(G.seller_2491, undefined, t159087, uint32_t(2)); });
(void)({ const Value t159088[] = {S37_73054, listed({Value((-2.2)), Value(2.3)})}; call(G.buyers_2492, undefined, t159088, uint32_t(2)); });
(void)({ const Value t159089 = S37_73054; ({ const Value t159090[] = {Value(0.2), Value(1.95)}; invoke(t159089, NM(1584), SITE(107211), t159090, uint32_t(2)); }); });
return undefined;
}
// function 76633
Value w11907(const Call& c) { (void)c;   const Value a2_73222 = c.fn->held_()[0]; const Value b_73223 = c.fn->held_()[1];  Value i_73225 = c[0]; 
return Value((num(({ Value t159537 = element(a2_73222, i_73225); add(t159537, element(b_73223, i_73225)); })) / 2.0));
}
// B3 79083
Value w12074(const Call& c) { (void)c;     Value w_74502 = c[0]; Value d_74503 = c[1]; Value h4_74504 = c[2]; Value m3_74505 = restArgs(c, 3); 
return made(SHAPE(1849), {listed({w_74502, d_74503, h4_74504}), m3_74505});
}
// function 79916
Value w12103(const Call& c) { (void)c;   const Value r_74671 = c.fn->held_()[0]; const double W9_74674 = num(c.fn->held_()[1]); const double H6_74675 = num(c.fn->held_()[2]);  Value __74690 = c[0]; Value e_74691 = c[1]; 
double a2_74692 = (((num(({ const Value t163491[] = {add(Value(60.0), e_74691)}; call(r_74671, undefined, t163491, uint32_t(1)); })) - 0.5) * 1.8) * W9_74674); double b_74693 = (H6_74675 * (0.2 + (0.6 * num(({ const Value t163492[] = {add(Value(75.0), e_74691)}; call(r_74671, undefined, t163492, uint32_t(1)); })))));
return listed({listed({Value(a2_74692), Value(b_74693)}), listed({Value((a2_74692 + 0.3)), Value(((b_74693 - 2.0) - (2.0 * num(({ const Value t163493[] = {add(Value(90.0), e_74691)}; call(r_74671, undefined, t163493, uint32_t(1)); })))))})});
}
// at15 80371
Value f12149(double a2_75050, Value z_75051, Value K_75024, Value X_75032, Value H6_75035) { 
return listed({({ const Value t164620 = K_75024; ({ const Value t164621[] = {add(X_75032, Value(a2_75050)), z_75051}; invoke(t164620, NM(323), SITE(110660), t164621, uint32_t(2)); }); }), add(({ const Value t164622 = K_75024; ({ const Value t164623[] = {H6_75035, z_75051}; invoke(t164622, NM(324), SITE(110661), t164623, uint32_t(2)); }); }), Value(1.0))});
}
// shade6 80950
Value w12192(const Call& c) { Globals& G = *now_; (void)c;     Value K_75424 = c[0]; Value a2_75425 = c[1]; 
return ({ const Value t165669 = K_75424; ({ const Value t165670[] = {G.BLACK13_2624, a2_75425}; invoke(t165669, NM(263), SITE(111338), t165670, uint32_t(2)); }); });
}
// function 83834
Value w12401(const Call& c) { (void)c;   const Value K_76474 = c.fn->held_()[0]; const Value S37_76471 = c.fn->held_()[1];  Value e_76475 = c[0]; 
double a2_76476 = ({ double t168390 = ({ double t168389 = (num(get(K_76474, NM(154), SITE(112878))) * 0.7); (t168389 * num(get(S37_76471, NM(581), SITE(112879)))); }); (t168390 + ((num(e_76475) * M_PI) / 3.0)); });
return listed({listed({Value(((-0.25) - (0.32 * std::cos(a2_76476)))), Value((1.55 - (0.32 * std::sin(a2_76476))))}), listed({Value(((-0.25) + (0.32 * std::cos(a2_76476)))), Value((1.55 + (0.32 * std::sin(a2_76476))))})});
}
// P03 84059
Value w12439(const Call& c) { Globals& G = *now_; (void)c;     Value K_76590 = c[0]; Value T5_76591 = c[1]; Value i_76592 = c[2]; 
(void)({ const double t168688 = 0.9; set(get(K_76590, NM(160), SITE(113061)), NM(183), Value(t168688), SITE(113062)); t168688; });
return ({ const Value t168689[] = {K_76590, get(T5_76591, NM(114), SITE(113063)), add(({ const Value t168690 = K_76590; ({ const Value t168691[] = {({ const Value t168692 = get(K_76590, NM(150), SITE(113064)); ({ const Value t168693[] = {get(i_76592, NM(78), SITE(113065))}; invoke(t168692, NM(42), SITE(113066), t168693, uint32_t(1)); }); }), get(i_76592, NM(139), SITE(113067))}; invoke(t168690, NM(324), SITE(113068), t168691, uint32_t(2)); }); }), Value(1.0)), get(T5_76591, NM(265), SITE(113069)), get(T5_76591, NM(49), SITE(113070))}; call(G.pen5_2513, undefined, t168689, uint32_t(5)); });
}
// species 84420
Value w12486(const Call& c) { (void)c;     Value r_76765 = c[0]; 
return (less(r_76765, Value(0.44), 0) ? listed({TX(8377), Value(13.0), Value(25.0)}) : (less(r_76765, Value(0.6), 0) ? listed({TX(8378), Value(11.0), Value(18.0)}) : (less(r_76765, Value(0.74), 0) ? listed({TX(8376), Value(8.0), Value(14.0)}) : (less(r_76765, Value(0.86), 0) ? listed({TX(1368), Value(2.6), Value(5.0)}) : (less(r_76765, Value(0.94), 0) ? listed({TX(7665), Value(8.0), Value(14.0)}) : listed({TX(8379), Value(1.2), Value(2.6)}))))));
}
// function 86449
Value w12615(const Call& c) { (void)c;     Value __77560 = c[0]; Value e_77561 = c[1]; 
return listed({listed({add(Value((-10.0)), e_77561), Value(3.8)}), listed({add(Value((-10.0)), e_77561), Value(4.7)})});
}
// cranes 87002
Value w12678(const Call& c) { (void)c;     Value K_77989 = c[0]; Value q2_77990 = c[1]; Value T5_77991 = c[2]; 
double n3_77992 = (2.0 + double(i32((num(({ const Value t172589 = T5_77991; ({ const Value t172590[] = {Value(1.0)}; invoke(t172589, NM(158), SITE(115390), t172590, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_77993 = 0.0;
for (; (j_77993 < n3_77992); (j_77993 = (j_77993 + 1.0))) {
(void)({ const Value t172592 = K_77989; ({ const Value t172593[] = {TX(8508), ({ Value t172596 = ({ Value t172594 = get(q2_77990, NM(78), SITE(115391)); add(t172594, Value((j_77993 * 1.7))); }); add(t172596, Value((0.4 * std::sin(({ double t172595 = (num(get(K_77989, NM(154), SITE(115392))) * 0.25); (t172595 + j_77993); }))))); }), ({ Value t172597 = get(q2_77990, NM(139), SITE(115393)); add(t172597, Value((0.6 * j_77993))); }), made(SHAPE(1688), {Value((less(({ const Value t172598 = T5_77991; ({ const Value t172599[] = {Value(2.0)}; invoke(t172598, NM(158), SITE(115394), t172599, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8509)})}; invoke(t172592, NM(1087), SITE(115395), t172593, uint32_t(4)); }); });
} }
if (less(({ const Value t172600 = T5_77991; ({ const Value t172601[] = {Value(5.0)}; invoke(t172600, NM(158), SITE(115396), t172601, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t172602 = K_77989; ({ const Value t172603[] = {TX(890), add(get(q2_77990, NM(78), SITE(115397)), Value(0.8)), Value((num(get(q2_77990, NM(139), SITE(115398))) - 0.3)), made(SHAPE(1881), {Value(1.0), TX(1498), Value(0.5)})}; invoke(t172602, NM(1087), SITE(115399), t172603, uint32_t(4)); }); });
}
return undefined;
}
// function 89492
Value w12869(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_79250 = c.fn->held_()[0]; const double dir_79252 = num(c.fn->held_()[1]); const Value u_79253 = c.fn->held_()[2]; const Value K_79249 = c.fn->held_()[3]; const Value T5_79251 = c.fn->held_()[4];   
{ double e_79255 = 0.0;
for (; (e_79255 < 5.0); (e_79255 = (e_79255 + 1.0))) {
{
Value X_79256 = ({ Value t176460 = get(q2_79250, NM(78), SITE(117525)); add(t176460, Value((dir_79252 * (num(u_79253) - (e_79255 * 1.5))))); }); const Value t176462 = listOf(({ const Value t176461[] = {K_79249, X_79256, get(q2_79250, NM(139), SITE(117526))}; call(G.foot4_2560, undefined, t176461, uint32_t(3)); })); Value x_79257 = element(t176462, 0.0); Value y_79258 = element(t176462, 1.0); Value m3_79259 = element(t176462, 2.0); Value P15_79260 = ({ const Value t176463[] = {K_79249, x_79257, y_79258, m3_79259, get(T5_79251, NM(269), SITE(117527)), Value(dir_79252)}; call(G.pen5_2513, undefined, t176463, uint32_t(6)); }); Value f3_79261 = get(T5_79251, NM(182), SITE(117528));
(void)({ const Value t176464 = K_79249; ({ const Value t176465[] = {X_79256, get(q2_79250, NM(139), SITE(117529)), ({ Obj* t176466 = object(5); copyInto(t176466, ({ const Value t176467 = K_79249; ({ const Value t176468[] = {({ Value t176469 = get(q2_79250, NM(141), SITE(117530)); add(t176469, Value(e_79255)); })}; invoke(t176467, NM(379), SITE(117531), t176468, uint32_t(1)); }); })); t176466->put(NM(92), TX(8551)); t176466->put(NM(98), TX(56)); t176466->put(NM(145), Value(dir_79252)); t176466->put(NM(142), Value((num(u_79253) * 4.0))); Value{t176466}; })}; invoke(t176464, NM(157), SITE(117532), t176465, uint32_t(3)); }); });
(void)({ const Value t176470 = P15_79260; ({ const Value t176471[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t176472[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_79261, undefined, t176472, uint32_t(1)); })}; invoke(t176470, NM(275), SITE(117533), t176471, uint32_t(2)); }); });
(void)({ const Value t176473 = P15_79260; ({ const Value t176474[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t176475[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_79261, undefined, t176475, uint32_t(1)); }), Value(false)}; invoke(t176473, NM(113), SITE(117534), t176474, uint32_t(6)); }); });
if (truthy(e_79255)) {
(void)({ const Value t176476 = P15_79260; ({ const Value t176477[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t176478[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_79261, undefined, t176478, uint32_t(1)); }), Value(1.4)}; invoke(t176476, NM(276), SITE(117535), t176477, uint32_t(3)); }); });
} else {
{
(void)({ const Value t176479 = P15_79260; ({ const Value t176480[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t176481[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_79261, undefined, t176481, uint32_t(1)); })}; invoke(t176479, NM(113), SITE(117536), t176480, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// each3 89705
Value w12892(const Call& c) { (void)c;     Value K_79370 = c[0]; Value z_79371 = c[1]; Value G17_79372 = c[2]; Value f3_79373 = c[3]; 
double m3_79374 = ({ Value t176740 = get(K_79370, NM(202), SITE(117678)); (num(t176740) / num(add(z_79371, get(K_79370, NM(314), SITE(117679))))); }); double a2_79375 = (std::floor((num(({ Value t176744 = get(K_79370, NM(78), SITE(117680)); add(t176744, Value(((({ Value t176743 = get(get(K_79370, NM(113), SITE(117681)), NM(7), SITE(117682)); (num(t176743) - num(({ const Value t176741 = K_79370; ({ const Value t176742[] = {get(K_79370, NM(78), SITE(117683)), z_79371}; invoke(t176741, NM(323), SITE(117684), t176742, uint32_t(2)); }); }))); }) - 60.0) / m3_79374))); })) / num(G17_79372))) - 1.0); double b_79376 = std::ceil((num(({ Value t176748 = get(K_79370, NM(78), SITE(117685)); add(t176748, Value(((({ Value t176747 = get(K_79370, NM(327), SITE(117686)); (num(t176747) - num(({ const Value t176745 = K_79370; ({ const Value t176746[] = {get(K_79370, NM(78), SITE(117687)), z_79371}; invoke(t176745, NM(323), SITE(117688), t176746, uint32_t(2)); }); }))); }) + 60.0) / m3_79374))); })) / num(G17_79372)));
{ double i_79377 = a2_79375;
for (; (i_79377 <= b_79376); (i_79377 = (i_79377 + 1.0))) {
(void)({ const Value t176750[] = {Value(i_79377), Value((i_79377 * num(G17_79372))), Value(m3_79374)}; call(f3_79373, undefined, t176750, uint32_t(3)); });
} }
return undefined;
}
// goal 92110
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80257 = c[0]; Value w_80258 = c[1]; 
(void)({ const Value t178398 = B13_80257; ({ const Value t178399[] = {listed({listed({Value(((-num(w_80258)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_80258)) / 2.0)), Value(2.44)}), listed({Value((num(w_80258) / 2.0)), Value(2.44)}), listed({Value((num(w_80258) / 2.0)), Value(0.0)})}), G.WHITE18_2982, Value(0.12)}; invoke(t178398, NM(49), SITE(118582), t178399, uint32_t(3)); }); });
{ double x_80259 = ((-num(w_80258)) / 2.0);
for (; ({ double t178401 = x_80259; (t178401 <= (num(w_80258) / 2.0)); }); (void)(x_80259 = (x_80259 + 0.3))) {
(void)({ const Value t178402 = B13_80257; ({ const Value t178403[] = {listed({listed({Value(x_80259), Value(0.0)}), listed({Value(x_80259), Value(2.44)})}), G.WHITE18_2982, Value(0.02), Value(0.5)}; invoke(t178402, NM(49), SITE(118583), t178403, uint32_t(4)); }); });
} }
{ double y_80260 = 0.3;
for (; (y_80260 < 2.4); (void)(y_80260 = (y_80260 + 0.3))) {
(void)({ const Value t178405 = B13_80257; ({ const Value t178406[] = {listed({listed({Value(((-num(w_80258)) / 2.0)), Value(y_80260)}), listed({Value((num(w_80258) / 2.0)), Value(y_80260)})}), G.WHITE18_2982, Value(0.02), Value(0.5)}; invoke(t178405, NM(49), SITE(118584), t178406, uint32_t(4)); }); });
} }
return undefined;
}
// slide 92266
Value w13140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80355 = c[0]; 
(void)({ const Value t178645 = E2_80355; ({ const Value t178646[] = {TX(968), Value(0.0), Value(0.0), Value(8.0), Value(5.6)}; invoke(t178645, NM(477), SITE(118718), t178646, uint32_t(5)); }); });
if (truthy(({ const bool t178647 = less(get(E2_80355, NM(1067), SITE(118719)), Value(0.3), 1); !t178647 ? Value(t178647) : get(E2_80355, NM(293), SITE(118720)); }))) {
{
double u_80356 = Jmod(num(({ double t178650 = (num(get(E2_80355, NM(153), SITE(118721))) / 6.0); add(Value(t178650), ({ const Value t178648 = E2_80355; ({ const Value t178649[] = {Value(4.0)}; invoke(t178648, NM(158), SITE(118722), t178649, uint32_t(1)); }); })); })), 1.0);
if ((u_80356 < 0.45)) {
{
double q2_80357 = Jpow(num(({ const Value t178651[] = {Value(u_80356), Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t178651, uint32_t(3)); })), 1.3);
(void)({ const Value t178652[] = {E2_80355, Value(1.0), ({ const Value t178653[] = {Value((-1.0)), Value(3.1), Value(q2_80357)}; call(G.mix3_257, undefined, t178653, uint32_t(3)); }), made(SHAPE(1907), {TX(1197), Value(1.0), ({ const Value t178654[] = {Value(3.3), Value(0.3), Value(Jmin(1.0, (q2_80357 * 1.12)))}; call(G.mix3_257, undefined, t178654, uint32_t(3)); })})}; call(G.kid2_3008, undefined, t178652, uint32_t(4)); });
}
} else {
if ((u_80356 < 0.7)) {
(void)({ const Value t178655[] = {E2_80355, Value(1.0), Value(3.6), made(SHAPE(4), {TX(1113), Value((-1.0))})}; call(G.kid2_3008, undefined, t178655, uint32_t(4)); });
}
}
(void)({ const Value t178656[] = {E2_80355, Value(2.0), Value((-1.6)), made(SHAPE(1907), {TX(361), Value(1.0), Value((0.5 + (1.9 * std::fabs((u_80356 - 0.5)))))})}; call(G.kid2_3008, undefined, t178656, uint32_t(4)); });
}
}
return undefined;
}
// function 92685
Value w13198(const Call& c) { (void)c;     Value a2_80543 = c[0]; Value e_80544 = c[1]; 
return add(a2_80543, element(e_80544, 1.0));
}
// b 93383
Value w13226(const Call& c) { (void)c;      
return Value(100000000.0);
}
// blinker 96753
Value w13388(const Call& c) { Globals& G = *now_; (void)c;     Value K_81387 = c[0]; Value P15_81388 = c[1]; Value x_81389 = c[2]; Value y_81390 = c[3]; Value t181228 = c[4]; if (t181228.undef()) t181228 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_81391 = t181228; Value t181229 = c[5]; if (t181229.undef()) t181229 = Value(2.6); Value per_81392 = t181229; Value t181230 = c[6]; if (t181230.undef()) t181230 = Value(0.0); Value off3_81393 = t181230; 
double on__81394 = ((Jmod((num(add(get(K_81387, NM(154), SITE(120313)), off3_81393)) / num(per_81392)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t181231[] = {K_81387, P15_81388, x_81389, y_81390, col_81391, Value(on__81394)}; call(G.c4_3195, undefined, t181231, uint32_t(6)); });
return undefined;
}
// bouldertrack 97211
Value w13430(const Call& c) { Globals& G = *now_; (void)c;     Value K_81708 = c[0]; Value q2_81709 = c[1]; Value T5_81710 = c[2]; 
const Value t182112 = K_81708; needObject(t182112); Value c2_81711 = get(t182112, NM(160), SITE(120859)); Value z_81712 = get(q2_81709, NM(139), SITE(120860));
(void)({ const Value t182113 = c2_81711; invoke(t182113, NM(180), SITE(120861), nullptr, uint32_t(0)); });
{ double e_81713 = 0.0;
for (; (e_81713 <= 15.0); (e_81713 = (e_81713 + 1.0))) {
{
double u_81714 = (e_81713 / 15.0); double X_81715 = (num(get(q2_81709, NM(78), SITE(120862))) - (26.0 * u_81714)); Value zz_81716 = add(z_81712, Value((50.0 * Jpow(u_81714, 1.3)))); Value x_81717 = ({ const Value t182115 = K_81708; ({ const Value t182116[] = {Value(X_81715), zz_81716}; invoke(t182115, NM(323), SITE(120863), t182116, uint32_t(2)); }); }); Value y_81718 = ({ const Value t182117 = K_81708; ({ const Value t182118[] = {({ const Value t182119 = get(K_81708, NM(79), SITE(120864)); ({ const Value t182120[] = {Value(X_81715), zz_81716}; invoke(t182119, NM(54), SITE(120865), t182120, uint32_t(2)); }); }), zz_81716}; invoke(t182117, NM(324), SITE(120866), t182118, uint32_t(2)); }); });
(void)({ const Value t182121 = c2_81711; const Value t182122 = element(t182121, (truthy(e_81713) ? TX(116) : TX(117))); ({ const Value t182123[] = {x_81717, add(y_81718, Value(double(i32(e_81713) & i32(1.0))))}; call(t182122, t182121, t182123, uint32_t(2)); }); });
}
} }
(void)({ const Value t182126 = ({ const Value t182124 = K_81708; ({ const Value t182125[] = {G.BLACK19_3167, Value((0.34 + (0.2 * num(get(get(K_81708, NM(192), SITE(120867)), NM(293), SITE(120868))))))}; invoke(t182124, NM(263), SITE(120869), t182125, uint32_t(2)); }); }); set(c2_81711, NM(179), t182126, SITE(120870)); t182126; });
(void)({ const double t182127 = Jmax(1.4, (0.5 * num(get(T5_81710, NM(265), SITE(120871))))); set(c2_81711, NM(183), Value(t182127), SITE(120872)); t182127; });
(void)({ Value t182129; t182129 = ({ const Value t182130 = c2_81711; const Value t182131 = get(t182130, NM(708), SITE(120873)); if (t182131.none()) goto L182128; ({ const Value t182132[] = {listed({Value(3.0), Value(1.6)})}; call(t182131, t182130, t182132, uint32_t(1)); }); }); L182128: t182129; });
(void)({ const Value t182133 = c2_81711; invoke(t182133, NM(184), SITE(120874), nullptr, uint32_t(0)); });
(void)({ Value t182135; t182135 = ({ const Value t182136 = c2_81711; const Value t182137 = get(t182136, NM(708), SITE(120875)); if (t182137.none()) goto L182134; ({ const Value t182138[] = {Value(array())}; call(t182137, t182136, t182138, uint32_t(1)); }); }); L182134: t182135; });
(void)({ const Value t182139 = T5_81710; ({ const Value t182140[] = {get(T5_81710, NM(7), SITE(120876)), get(T5_81710, NM(8), SITE(120877)), Value(2.6)}; invoke(t182139, NM(341), SITE(120878), t182140, uint32_t(3)); }); });
(void)({ Value t182146 = get(T5_81710, NM(7), SITE(120879)); double t182147 = ({ Value t182141 = get(T5_81710, NM(8), SITE(120880)); (num(t182141) - (1.7 * num(get(T5_81710, NM(265), SITE(120881))))); }); double t182148 = (2.2 * num(get(T5_81710, NM(265), SITE(120882)))); Value t182149 = get(q2_81709, NM(141), SITE(120883)); Value t182150 = ({ const Value t182142 = K_81708; ({ const Value t182143[] = {({ const Value t182144 = get(K_81708, NM(192), SITE(120884)); ({ const Value t182145[] = {listed({Value(150.0), Value(148.0), Value(143.0)})}; invoke(t182144, NM(297), SITE(120885), t182145, uint32_t(1)); }); }), get(get(K_81708, NM(192), SITE(120886)), NM(79), SITE(120887)), Value(0.2)}; invoke(t182142, NM(264), SITE(120888), t182143, uint32_t(3)); }); }); f3504(K_81708, t182146, t182147, t182148, t182149, 0.0, t182150, get(T5_81710, NM(269), SITE(120889))); });
return undefined;
}
// function 97351
Value w13441(const Call& c) { (void)c;   const Value g_81753 = c.fn->held_()[0];  Value q2_81754 = c[0]; 
return ({ const Value t182245[] = {q2_81754}; call(g_81753, undefined, t182245, uint32_t(1)); });
}
// species 97543
Value w13454(const Call& c) { (void)c;     Value r_81812 = c[0]; 
return (less(r_81812, Value(0.8), 0) ? listed({TX(8724), Value(0.7), Value(3.4)}) : listed({TX(8725), Value(0.5), Value(1.6)}));
}
// windows2 97733
Value w13488(const Call& c) { Globals& G = *now_; (void)c;     Value K_81888 = c[0]; Value u_81889 = c[1]; Value p_81890 = c[2]; 
return Value(({ Value t182424 = ({ const Value t182417 = get(K_81888, NM(192), SITE(121009)); ({ const Value t182418[] = {u_81889, p_81890}; invoke(t182417, NM(299), SITE(121010), t182418, uint32_t(2)); }); }); Jmax(num(t182424), ((Jmod(num(get(get(K_81888, NM(152), SITE(121013)), NM(153), SITE(121014))), 24.0) > 12.0) ? ({ double t182423 = ({ Value t182422 = ({ const Value t182419[] = {({ const Value t182420[] = {K_81888}; call(G.eve3_3242, undefined, t182420, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_81889)))), Value((0.4 + (0.6 * num(u_81889))))}; call(G.ease_259, undefined, t182419, uint32_t(3)); }); (num(t182422) * num(({ const Value t182421[] = {get(get(K_81888, NM(192), SITE(121011)), NM(224), SITE(121012)), Value(0.75), Value(0.35)}; call(G.ease_259, undefined, t182421, uint32_t(3)); }))); }); (t182423 * (less(u_81889, add(p_81890, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// sasa 98000
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82167 = c[0]; 
Value m3_82168 = Value(array());
{ double i_82169 = 0.0;
for (; (i_82169 < 11.0); (i_82169 = (i_82169 + 1.0))) {
{
double u_82170 = (((i_82169 / 10.0) * 2.0) - 1.0); Value H6_82171 = ({ Value t182913 = ({ Value t182911 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t182911, Jmod(i_82169, 3.0)); }); add(t182913, Value((0.18 * num(({ const Value t182912[] = {s2_82167, Value(i_82169)}; call(G.hash_260, undefined, t182912, uint32_t(2)); }))))); }); double x_82172 = ((u_82170 * 0.62) + (0.05 * (num(({ const Value t182914[] = {s2_82167, Value(i_82169), Value(1.0)}; call(G.hash_260, undefined, t182914, uint32_t(3)); })) - 0.5)));
(void)({ const Value t182915 = m3_82168; ({ const Value t182916[] = {({ const Value t182917[] = {Value((u_82170 * 0.5)), Value(0.0), Value(x_82172), H6_82171, Value(0.009), Value(0.007)}; call(G.stick3_2524, undefined, t182917, uint32_t(6)); })}; invoke(t182915, NM(2), SITE(121228), t182916, uint32_t(1)); }); });
{ double e_82173 = 0.0;
for (; (e_82173 < 4.0); (e_82173 = (e_82173 + 1.0))) {
{
double a2_82174 = ((-0.5) + (((M_PI + 1.0) * ({ double t182920 = e_82173; (t182920 + (0.7 * (num(({ const Value t182919[] = {s2_82167, Value(i_82169), Value((5.0 + e_82173))}; call(G.hash_260, undefined, t182919, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L3_82175 = (0.24 + (0.16 * num(({ const Value t182921[] = {s2_82167, Value(i_82169), Value((12.0 + e_82173))}; call(G.hash_260, undefined, t182921, uint32_t(3)); })))); double C6_82176 = std::cos(a2_82174); double S37_82177 = (std::sin(a2_82174) * 0.8); double w_82178 = 0.052; double X_82179 = (x_82172 + (C6_82176 * L3_82175)); double Y_82180 = (num(add(H6_82171, Value((S37_82177 * L3_82175)))) - (0.05 * std::fabs(C6_82176)));
(void)({ const Value t182922 = m3_82168; ({ const Value t182923[] = {listed({listed({Value(x_82172), H6_82171}), listed({Value(((x_82172 + ((C6_82176 * L3_82175) * 0.45)) - (S37_82177 * w_82178))), add(add(H6_82171, Value(((S37_82177 * L3_82175) * 0.5))), Value((C6_82176 * w_82178)))}), listed({Value(X_82179), Value(Jmax(0.01, Y_82180))}), listed({Value(((x_82172 + ((C6_82176 * L3_82175) * 0.45)) + (S37_82177 * w_82178))), Value((num(add(H6_82171, Value(((S37_82177 * L3_82175) * 0.5)))) - (C6_82176 * w_82178)))})})}; invoke(t182922, NM(2), SITE(121229), t182923, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t182924[] = {m3_82168}; call(G.many3_2523, undefined, t182924, uint32_t(1)); });
}
// function 98562
Value w13555(const Call& c) { (void)c;   const Value f3_82314 = c.fn->held_()[0]; const Value a2_82317 = c.fn->held_()[1]; const Value w_82318 = c.fn->held_()[2]; const Value s2_82319 = c.fn->held_()[3]; const Value X_82320 = c.fn->held_()[4]; const Value o_82321 = c.fn->held_()[5];  Value K2_82322 = c[0]; Value P16_82323 = c[1]; 
(void)({ const double t183201 = 0.8; set(get(K2_82322, NM(160), SITE(121353)), NM(183), Value(t183201), SITE(121354)); t183201; });
(void)({ Arr* t183202 = array(7); t183202->push(K2_82322); t183202->push(P16_82323); t183202->push(a2_82317); t183202->push(w_82318); t183202->push(s2_82319); t183202->push(X_82320); spread(t183202, o_82321); const Value t183202r = call(f3_82314, undefined, t183202->a, uint32_t(t183202->n)); keep(t183202); t183202r; });
return undefined;
}
// function 100837
Value w13634(const Call& c) { (void)c;   const Value k_82769 = c.fn->held_()[0];  Value q2_82771 = c[0]; Value e_82772 = c[1]; 
return Value(((num(q2_82771) - ((num(k_82769) * (num(e_82772) - 15.0)) * 100.0)) - 2.0));
}
// catsharbour 102696
Value w13820(const Call& c) { Globals& G = *now_; (void)c;     Value K_84062 = c[0]; Value q2_84063 = c[1]; Value T5_84064 = c[2]; 
(void)({ const Value t187768 = G.littles12_3408; ({ const Value t187769[] = {K_84062, q2_84063, T5_84064}; invoke(t187768, NM(3160), SITE(123834), t187769, uint32_t(3)); }); });
Value P15_84065 = ({ const Value t187770[] = {K_84062, T5_84064}; call(G.at8_3388, undefined, t187770, uint32_t(2)); }); Value f3_84066 = ({ const Value t187771[] = {K_84062}; call(G.near6_2510, undefined, t187771, uint32_t(1)); });
(void)({ const Value t187772 = P15_84065; ({ const Value t187773[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t187774[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_84066, undefined, t187774, uint32_t(1)); })}; invoke(t187772, NM(113), SITE(123835), t187773, uint32_t(5)); }); });
(void)({ const Value t187775 = P15_84065; ({ const Value t187776[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t187777[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_84066, undefined, t187777, uint32_t(1)); }), Value(1.6)}; invoke(t187775, NM(276), SITE(123836), t187776, uint32_t(3)); }); });
{ double e_84067 = 0.0;
for (; (e_84067 < 2.0); (e_84067 = (e_84067 + 1.0))) {
(void)({ const Value t187779 = K_84062; ({ const Value t187780[] = {TX(1599), ({ Value t187781 = add(get(q2_84063, NM(78), SITE(123837)), Value(2.9)); add(t187781, Value((e_84067 * 0.6))); }), get(q2_84063, NM(139), SITE(123838)), made(SHAPE(1688), {Value((-1.0)), ({ Value t187782 = listed({TX(89), TX(8805)}); element(t187782, e_84067); })})}; invoke(t187779, NM(1087), SITE(123839), t187780, uint32_t(4)); }); });
} }
return undefined;
}
// stopsign 102925
Value w13849(const Call& c) { Globals& G = *now_; (void)c;     Value K_84238 = c[0]; Value q2_84239 = c[1]; Value T5_84240 = c[2]; 
Value P15_84241 = ({ const Value t188254[] = {K_84238, T5_84240}; call(G.at8_3388, undefined, t188254, uint32_t(2)); }); Value f3_84242 = ({ const Value t188255[] = {K_84238}; call(G.near6_2510, undefined, t188255, uint32_t(1)); });
(void)({ const Value t188256[] = {K_84238, P15_84241, Value(0.0), Value(2.7)}; call(G.mast3_3397, undefined, t188256, uint32_t(4)); });
(void)({ const Value t188257 = P15_84241; ({ const Value t188258[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t188259[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_84242, undefined, t188259, uint32_t(1)); })}; invoke(t188257, NM(275), SITE(124078), t188258, uint32_t(2)); }); });
(void)({ const Value t188260 = P15_84241; ({ const Value t188261[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t188262[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84242, undefined, t188262, uint32_t(1)); }), Value(1.0)}; invoke(t188260, NM(276), SITE(124079), t188261, uint32_t(3)); }); });
(void)({ const Value t188263 = P15_84241; ({ const Value t188264[] = {TX(8883), Value(0.0), Value(2.62), Value(0.19), ({ const Value t188265[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84242, undefined, t188265, uint32_t(1)); })}; invoke(t188263, NM(39), SITE(124080), t188264, uint32_t(5)); }); });
if (less(({ const Value t188266 = T5_84240; ({ const Value t188267[] = {Value(1.0)}; invoke(t188266, NM(158), SITE(124081), t188267, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t188268[] = {K_84238, P15_84241, Value(0.0), Value(1.5), Value(0.36), Value(function(w13850, "", 0, {P15_84241, f3_84242}, 2))}; call(G.diamond_3398, undefined, t188268, uint32_t(6)); });
}
return undefined;
}
// species 103738
Value w13913(const Call& c) { (void)c;     Value r_84492 = c[0]; 
return (less(r_84492, Value(0.3), 0) ? listed({TX(2365), Value(4.0), Value(8.0)}) : (less(r_84492, Value(0.56), 0) ? listed({TX(2326), Value(6.0), Value(12.0)}) : (less(r_84492, Value(0.78), 0) ? listed({TX(1701), Value(5.0), Value(8.0)}) : (less(r_84492, Value(0.9), 0) ? listed({TX(8728), Value(6.0), Value(11.0)}) : listed({TX(2401), Value(10.0), Value(16.0)})))));
}
// endWindow 106169
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value l_85326 = c[0]; Value s2_85327 = c[1]; Value o_85328 = c[2]; Value y_85329 = c[3]; Value w_85330 = c[4]; Value h4_85331 = c[5]; Value shut3_85332 = c[6]; 
(void)({ const Value t190058[] = {l_85326, s2_85327, o_85328, y_85329, w_85330, h4_85331, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_3577, undefined, t190058, uint32_t(7)); });
(void)({ const Value t190059[] = {l_85326, s2_85327, Value((num(add(o_85328, Value((num(w_85330) / 2.0)))) - 0.025)), y_85329, Value(0.05), h4_85331, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_3577, undefined, t190059, uint32_t(8)); });
for (Walk t190060(listed({Value((-0.46)), w_85330})); t190060.next();) { Value u_85333 = t190060.now();
(void)({ const Value t190061[] = {l_85326, s2_85327, add(o_85328, u_85333), y_85329, Value(0.46), h4_85331, shut3_85332}; call(G.onEnd_3577, undefined, t190061, uint32_t(7)); });
}
return undefined;
}
// side7 106834
Value f14156(Value u0_85698, Value u1_85699, double y02_85700, double y12_85701, double w2_85702, Value c3_85703, double k_85704, double e_85705, Value L3_85665, double near13_85673, Value m3_85670, Value U2_85668, Value V5_85669) { if (missing(k_85704)) k_85704 = 3.0; if (missing(e_85705)) e_85705 = 0.0; 
return ({ const Value t190604 = L3_85665; ({ const Value t190605[] = {f14153(u0_85698, Value(y02_85700), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u1_85699, Value(y02_85700), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u1_85699, Value(y12_85701), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), f14153(u0_85698, Value(y12_85701), Value((near13_85673 * (w2_85702 + e_85705))), m3_85670, U2_85668, V5_85669), c3_85703, Value(k_85704)}; invoke(t190604, NM(1663), SITE(125559), t190605, uint32_t(6)); }); });
}
// up 108887
Value w14301(const Call& c) { (void)c;      
return TX(2478);
}
// up 108934
Value w14303(const Call& c) { (void)c;     Value X_86679 = c[0]; 
return (less(X_86679, Value(60.0), 0) ? TX(8930) : TX(8931));
}
// alps 110704
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value R5_87030 = c[0]; 
return (truthy(get(R5_87030, NM(1546), SITE(127085))) ? ({ const Value t193591[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own6_3751, undefined, t193591, uint32_t(3)); }) : null);
}
// pipe6 111256
Value f14487(double u_87500, double r_87501, Value q2_87502, Value l_87459, Value F7_87450, Value L3_87449, Value fine_87454, Value pt_87451, Value A3_87461) { Globals& G = *now_; 
{ double i_87503 = 0.0;
for (; ({ double t194438 = (i_87503 + 1.0); less(Value(t194438), lengthOf(l_87459, SITE(127717)), 0); }); (i_87503 = (i_87503 + 1.0))) {
{
Value f3_87504 = ({ const Value t194439[] = {element(l_87459, i_87503)}; call(F7_87450, undefined, t194439, uint32_t(1)); }); Value g_87505 = ({ const Value t194440[] = {element(l_87459, (i_87503 + 1.0))}; call(F7_87450, undefined, t194440, uint32_t(1)); }); double e_87506 = ((u_87500 < 0.5) ? (r_87501 / 11.0) : ((-r_87501) / 11.0));
for (Walk t194441(listed({listed({Value((u_87500 - e_87506)), Value(0.08), Value((u_87500 - e_87506)), Value((0.08 + r_87501)), Value(0.7)}), listed({Value((u_87500 - e_87506)), Value((0.08 + r_87501)), Value((u_87500 + e_87506)), Value((0.08 + r_87501)), Value(1.0)}), listed({Value((u_87500 + e_87506)), Value((0.08 + r_87501)), Value((u_87500 + e_87506)), Value(0.08), Value(0.55)})})); t194441.next();) { const Value t194442 = listOf(t194441.now()); Value u0_87507 = element(t194442, 0.0); Value d0_87508 = element(t194442, 1.0); Value u1_87509 = element(t194442, 2.0); Value d1_87510 = element(t194442, 3.0); Value h4_87511 = element(t194442, 4.0);
{
Value x_87512 = ({ const Value t194443[] = {f14468(f3_87504, q2_87502, fine_87454), h4_87511}; call(G.dim10_3767, undefined, t194443, uint32_t(2)); }); Value y_87513 = ({ const Value t194444[] = {f14468(g_87505, q2_87502, fine_87454), h4_87511}; call(G.dim10_3767, undefined, t194444, uint32_t(2)); }); Value A4_87514 = f14469(f3_87504, u0_87507, d0_87508, pt_87451, A3_87461); Value B13_87515 = f14469(g_87505, u0_87507, d0_87508, pt_87451, A3_87461); Value C6_87516 = f14469(g_87505, u1_87509, d1_87510, pt_87451, A3_87461); Value D10_87517 = f14469(f3_87504, u1_87509, d1_87510, pt_87451, A3_87461);
(void)({ const Value t194445 = L3_87449; ({ const Value t194446[] = {A4_87514, x_87512, Value(18.0)}; invoke(t194445, NM(477), SITE(127718), t194446, uint32_t(3)); }); });
(void)({ const Value t194447 = L3_87449; ({ const Value t194448[] = {B13_87515, y_87513, Value(18.0)}; invoke(t194447, NM(477), SITE(127719), t194448, uint32_t(3)); }); });
(void)({ const Value t194449 = L3_87449; ({ const Value t194450[] = {C6_87516, y_87513, Value(18.0)}; invoke(t194449, NM(477), SITE(127720), t194450, uint32_t(3)); }); });
(void)({ const Value t194451 = L3_87449; ({ const Value t194452[] = {A4_87514, x_87512, Value(18.0)}; invoke(t194451, NM(477), SITE(127721), t194452, uint32_t(3)); }); });
(void)({ const Value t194453 = L3_87449; ({ const Value t194454[] = {C6_87516, y_87513, Value(18.0)}; invoke(t194453, NM(477), SITE(127722), t194454, uint32_t(3)); }); });
(void)({ const Value t194455 = L3_87449; ({ const Value t194456[] = {D10_87517, x_87512, Value(18.0)}; invoke(t194455, NM(477), SITE(127723), t194456, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 111323
Value w14492(const Call& c) { (void)c;     Value i_87576 = c[0]; 
return Value((equal(get(i_87576, NM(57), SITE(127800)), TX(41)) || (equal(get(i_87576, NM(57), SITE(127801)), TX(42)) && ({ Value t194697 = get(i_87576, NM(137), SITE(127802)); !equal(t194697, ({ 0.0; undefined; })); }))));
}
// function 111436
Value w14522(const Call& c) { (void)c;   const Value r0_87728 = c.fn->held_()[0];  Value f3_87748 = c[0]; 
return add(f14512(f3_87748), Value(0.06));
}
// P15 111780
Value f14628(double e_88278, double r_88279, Value pt_88274, Value f3_88275, Value o_88276, Value wd_88268) { 
Value p_88280 = ({ const Value t195465[] = {f3_88275, add(o_88276, Value(((std::sin(e_88278) * r_88279) * 34.0))), Value((-0.18))}; call(pt_88274, undefined, t195465, uint32_t(3)); }); double d_88281 = (((std::cos(e_88278) * r_88279) * num(wd_88268)) * 0.8);
return listed({({ Value t195466 = element(p_88280, 0.0); add(t195466, Value((num(get(f3_88275, NM(146), SITE(128267))) * d_88281))); }), element(p_88280, 1.0), Value(({ Value t195467 = element(p_88280, 2.0); (num(t195467) - (num(get(f3_88275, NM(160), SITE(128268))) * d_88281)); }))});
}
// constructor 114394
Value w14801(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_88982 = c[0]; Value t196727 = c[1]; if (t196727.undef()) t196727 = Value(7.0); Value seed2_88983 = t196727; 
(void)({ const Value t196730 = ({ const Value t196729 = ({ Value t196728 = G.ACTS_3883; element(t196728, get(site_88982, NM(586), SITE(129266))); }); truthy(t196729) ? t196729 : null; }); set(self, NM(1822), t196730, SITE(129267)); t196730; });
(void)({ const Value t196731 = get(site_88982, NM(586), SITE(129268)); set(self, NM(1071), t196731, SITE(129269)); t196731; });
(void)({ const Value t196734 = ({ const Value t196733 = ({ Value t196732 = G.PLACE_3881; element(t196732, get(site_88982, NM(586), SITE(129270))); }); truthy(t196733) ? t196733 : Value(0.0); }); set(self, NM(54), t196734, SITE(129271)); t196734; });
(void)({ const Value t196735 = seed2_88983; set(self, NM(137), t196735, SITE(129272)); t196735; });
(void)({ const double t196736 = 0.0; set(self, NM(153), Value(t196736), SITE(129273)); t196736; });
(void)({ const double t196737 = 0.0; set(self, NM(146), Value(t196737), SITE(129274)); t196737; });
(void)({ const Value t196738 = Value(object()); set(self, NM(2627), t196738, SITE(129275)); t196738; });
(void)({ const Value t196739 = null; set(self, NM(2055), t196739, SITE(129276)); t196739; });
(void)({ const Value t196740 = Value(array()); set(self, NM(1254), t196740, SITE(129277)); t196740; });
(void)({ const double t196741 = 0.0; set(self, NM(1005), Value(t196741), SITE(129278)); t196741; });
(void)({ const double t196742 = 14.0; set(self, NM(526), Value(t196742), SITE(129279)); t196742; });
(void)({ const bool t196743 = false; set(self, NM(1067), Value(t196743), SITE(129280)); t196743; });
(void)({ const bool t196744 = false; set(self, NM(1983), Value(t196744), SITE(129281)); t196744; });
(void)({ const double t196745 = 200.0; set(self, NM(312), Value(t196745), SITE(129282)); t196745; });
return self;
}
// cuts 115327
Value w14823(const Call& c) { (void)c;     Value sc_89065 = c[0]; Value out10_89066 = c[1]; Value a2_89067 = c[2]; Value b_89068 = c[3]; 
Value l_89069 = listed({a2_89067});
{ double X_89070 = ((std::floor(((num(a2_89067) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t196982 = X_89070; (t196982 < (num(b_89068) - 0.01)); }); (void)(X_89070 = (X_89070 + 10.0))) {
(void)({ const Value t196983 = l_89069; ({ const Value t196984[] = {Value(X_89070)}; invoke(t196983, NM(2), SITE(129495), t196984, uint32_t(1)); }); });
} }
(void)({ const Value t196985 = l_89069; ({ const Value t196986[] = {b_89068}; invoke(t196985, NM(2), SITE(129496), t196986, uint32_t(1)); }); });
return ({ const Value t196987 = l_89069; ({ const Value t196988[] = {Value(function(w14824, "", 1, {sc_89065, out10_89066}, 2))}; invoke(t196987, NM(16), SITE(129497), t196988, uint32_t(1)); }); });
}
// mixc11 115667
Value w14845(const Call& c) { (void)c;     Value a2_89108 = c[0]; Value b_89109 = c[1]; Value t_89110 = c[2]; 
return listed({({ Value t197043 = element(a2_89108, 0.0); add(t197043, Value((({ Value t197042 = element(b_89109, 0.0); (num(t197042) - num(element(a2_89108, 0.0))); }) * num(t_89110)))); }), ({ Value t197045 = element(a2_89108, 1.0); add(t197045, Value((({ Value t197044 = element(b_89109, 1.0); (num(t197044) - num(element(a2_89108, 1.0))); }) * num(t_89110)))); }), ({ Value t197047 = element(a2_89108, 2.0); add(t197047, Value((({ Value t197046 = element(b_89109, 2.0); (num(t197046) - num(element(a2_89108, 2.0))); }) * num(t_89110)))); })});
}
// function 117136
Value w15089(const Call& c) { (void)c;     Value q2_90407 = c[0]; 
return ({ const Value t199689 = get(q2_90407, NM(1044), SITE(131791)); truthy(t199689) ? t199689 : Value(0.0); });
}
// function 117289
Value w15110(const Call& c) { Globals& G = *now_; (void)c;   Box* X_90591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_90600 = c[0]; 
return Value(({ double t200043 = std::fabs(({ Value t200042 = get(e_90600, NM(78), SITE(132112)); (num(t200042) - num(X_90591->v)); })); less(Value(t200043), add(get(G.STOP_813, NM(131), SITE(132113)), Value(40.0)), 0); }));
}
// function 118806
Value w15265(const Call& c) { (void)c;     Value v_91506 = c[0]; 
return Value(Jround(num(v_91506)));
}
// function 118807
Value w15267(const Call& c) { (void)c;   const Value s2_91507 = c.fn->held_()[0];  Value i_91508 = c[0]; 
return ({ const Value t202210[] = {({ const Value t202211 = s2_91507; ({ const Value t202212[] = {i_91508, add(i_91508, Value(2.0))}; invoke(t202211, NM(232), SITE(134462), t202212, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(134461)), undefined, t202210, uint32_t(2)); });
}
// face 120479
Value w15339(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91728 = c[0]; 
if (equal(({ const Value t202862 = get(get(P15_91728, NM(143), SITE(134665)), NM(734), SITE(134666)); truthy(t202862) ? t202862 : TX(599); }), TX(599))) {
(void)({ const Value t202863[] = {P15_91728, G.PATOKA_4065, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_4058, undefined, t202863, uint32_t(3)); });
}
return undefined;
}
// face 121420
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91901 = c[0]; 
(void)({ const Value t203930 = P15_91901; ({ const Value t203931[] = {({ const Value t203932[] = {Value((-122.0)), Value(128.0), Value(122.0), Value(133.0)}; call(G.bx2_4025, undefined, t203932, uint32_t(4)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t203930, NM(202), SITE(134968), t203931, uint32_t(2)); }); });
return undefined;
}
// deck3 121989
Value w15450(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91995 = c[0]; Value y_91996 = c[1]; Value t204547 = c[2]; if (t204547.undef()) t204547 = Value(120.0); Value w_91997 = t204547; Value t204548 = c[3]; if (t204548.undef()) t204548 = TX(2581); Value col_91998 = t204548; 
Value d_91999 = ({ const Value t204549[] = {Value((-num(w_91997))), y_91996, w_91997, add(y_91996, Value(13.0)), Value(1.5)}; call(G.bx2_4025, undefined, t204549, uint32_t(5)); });
(void)({ const Value t204550 = P15_91995; ({ const Value t204551[] = {d_91999, col_91998}; invoke(t204550, NM(202), SITE(135136), t204551, uint32_t(2)); }); });
(void)({ const Value t204552 = P15_91995; ({ const Value t204553[] = {d_91999, y_91996, add(y_91996, Value(13.0)), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.7), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204552, NM(266), SITE(135137), t204553, uint32_t(4)); }); });
return undefined;
}
// nose 123048
Value w15534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92202 = c[0]; 
(void)({ Value t205573 = ({ const Value t205572[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_4024, undefined, t205572, uint32_t(4)); }); f4912(P15_92202, t205573, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t205574 = P15_92202; ({ const Value t205575[] = {TX(1937), ({ const Value t205576[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_4024, undefined, t205576, uint32_t(4)); })}; invoke(t205574, NM(287), SITE(135457), t205575, uint32_t(2)); }); });
Value d_92203 = ({ const Value t205577[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_4027, undefined, t205577, uint32_t(7)); });
(void)({ const Value t205578[] = {P15_92202, d_92203, Value(58.0), Value(67.0)}; call(G.hole2_4050, undefined, t205578, uint32_t(4)); });
(void)({ const Value t205579[] = {P15_92202, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_4049, undefined, t205579, uint32_t(6)); });
(void)({ const Value t205580[] = {P15_92202, ({ const Value t205581[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_4027, undefined, t205581, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_4050, undefined, t205580, uint32_t(4)); });
(void)({ const Value t205582 = P15_92202; ({ const Value t205583[] = {({ const Value t205584[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx2_4025, undefined, t205584, uint32_t(5)); }), TX(2581)}; invoke(t205582, NM(127), SITE(135458), t205583, uint32_t(2)); }); });
(void)({ const Value t205585 = P15_92202; ({ const Value t205586[] = {TX(9207), Value(3.4), TX(2603), Value(1.0)}; invoke(t205585, NM(570), SITE(135459), t205586, uint32_t(4)); }); });
(void)({ const Value t205587 = P15_92202; ({ const Value t205588[] = {({ const Value t205589[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx2_4025, undefined, t205589, uint32_t(5)); }), TX(2581)}; invoke(t205587, NM(202), SITE(135460), t205588, uint32_t(2)); }); });
(void)({ const Value t205590 = P15_92202; ({ const Value t205591[] = {({ const Value t205592[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx2_4025, undefined, t205592, uint32_t(5)); }), TX(2581)}; invoke(t205590, NM(202), SITE(135461), t205591, uint32_t(2)); }); });
return undefined;
}
// function 124693
Value w15655(const Call& c) { (void)c;   const Value P15_92520 = c.fn->held_()[0];   
return f4947(P15_92520, 124.0, 138.0, 112.0);
}
// memo 124732
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value k_92525 = c[0]; Value f3_92526 = c[1]; 
Value v_92527 = ({ const Value t207571 = G.kept11_4152; ({ const Value t207572[] = {k_92525}; invoke(t207571, NM(197), SITE(136152), t207572, uint32_t(1)); }); });
if (!truthy(v_92527)) {
(void)({ const Value t207573 = G.kept11_4152; ({ const Value t207574[] = {k_92525, (v_92527 = call(f3_92526, undefined, nullptr, uint32_t(0)))}; invoke(t207573, NM(200), SITE(136153), t207574, uint32_t(2)); }); });
}
return v_92527;
}
// draw 127551
Value w15786(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93363 = c[0]; 
Value c2_93364 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t213312[] = {P15_93363, Value(6.0), Value(23.0)}; call(G.stalks_4195, undefined, t213312, uint32_t(3)); });
for (Walk t213313(listed({Value((-1.0)), Value(1.0)})); t213313.next();) { Value k_93365 = t213313.now();
(void)({ const Value t213314[] = {P15_93363, listed({listed({Value((num(k_93365) * 5.0)), Value(0.6)}), listed({Value((num(k_93365) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_93364}; call(G.spoke2_4193, undefined, t213314, uint32_t(5)); });
}
(void)({ const Value t213315[] = {P15_93363, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_93364}; call(G.spoke2_4193, undefined, t213315, uint32_t(5)); });
(void)({ const Value t213316[] = {P15_93363, Value(18.2), Value(3.5), c2_93364}; call(G.rim2_4192, undefined, t213316, uint32_t(4)); });
(void)({ const Value t213317 = P15_93363; ({ const Value t213318[] = {({ const Value t213319[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov3_4185, undefined, t213319, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t213317, NM(204), SITE(138132), t213318, uint32_t(4)); }); });
(void)({ const Value t213320 = P15_93363; ({ const Value t213321[] = {({ const Value t213322[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4185, undefined, t213322, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t213320, NM(202), SITE(138133), t213321, uint32_t(2)); }); });
(void)({ const Value t213323 = P15_93363; ({ const Value t213324[] = {({ const Value t213325[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov3_4185, undefined, t213325, uint32_t(3)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213323, NM(204), SITE(138134), t213324, uint32_t(4)); }); });
(void)({ const Value t213326 = P15_93363; ({ const Value t213327[] = {({ const Value t213328[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov3_4185, undefined, t213328, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.16)})})}; invoke(t213326, NM(266), SITE(138135), t213327, uint32_t(4)); }); });
(void)({ const Value t213329 = P15_93363; ({ const Value t213330[] = {({ const Value t213331[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213331, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t213329, NM(202), SITE(138136), t213330, uint32_t(2)); }); });
(void)({ const Value t213332 = P15_93363; ({ const Value t213333[] = {({ const Value t213334[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov3_4185, undefined, t213334, uint32_t(3)); }), Value(0.3), TX(2619), Value(0.8)}; invoke(t213332, NM(204), SITE(138137), t213333, uint32_t(4)); }); });
{ double i_93366 = 0.0;
for (; (i_93366 < 6.0); (i_93366 = (i_93366 + 1.0))) {
{
double a2_93367 = (((i_93366 * M_PI) / 3.0) + 0.5);
(void)({ const Value t213336 = P15_93363; ({ const Value t213337[] = {({ const Value t213338[] = {({ const Value t213339[] = {Value((std::cos(a2_93367) * 7.3))}; call(G.R_4177, undefined, t213339, uint32_t(1)); }), ({ const Value t213340[] = {Value((0.4 + (std::sin(a2_93367) * 5.4)))}; call(G.R_4177, undefined, t213340, uint32_t(1)); }), Value(0.45)}; call(G.ov3_4185, undefined, t213338, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t213336, NM(202), SITE(138138), t213337, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 127979
Value w15801(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93420 = c[0]; 
Value c2_93421 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_93422 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t214246[] = {P15_93420, Value(4.0)}; call(G.stalks_4195, undefined, t214246, uint32_t(2)); });
for (Walk t214247(listed({Value((-1.0)), Value(1.0)})); t214247.next();) { Value k_93425 = t214247.now();
{
(void)({ const Value t214248[] = {P15_93420, listed({listed({Value((num(k_93425) * 5.0)), Value((-1.2))}), listed({Value((num(k_93425) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_93421}; call(G.spoke2_4193, undefined, t214248, uint32_t(5)); });
(void)({ const Value t214249[] = {P15_93420, listed({listed({Value((num(k_93425) * 9.4)), Value((-3.6))}), listed({Value((num(k_93425) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_93422}; call(G.spoke2_4193, undefined, t214249, uint32_t(5)); });
}
}
(void)({ const Value t214250[] = {P15_93420, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_93421}; call(G.spoke2_4193, undefined, t214250, uint32_t(5)); });
(void)({ const Value t214251[] = {P15_93420, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_93422}; call(G.spoke2_4193, undefined, t214251, uint32_t(5)); });
(void)({ const Value t214252[] = {P15_93420, Value(18.6), Value(3.2), c2_93421}; call(G.rim2_4192, undefined, t214252, uint32_t(4)); });
Value h4_93423 = ({ const Value t214253[] = {TX(10639)}; call(G.shut_4183, undefined, t214253, uint32_t(1)); });
(void)({ const Value t214254 = P15_93420; ({ const Value t214255[] = {h4_93423, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t214254, NM(266), SITE(138439), t214255, uint32_t(4)); }); });
(void)({ const Value t214256 = P15_93420; ({ const Value t214257[] = {h4_93423, Value(0.4), TX(242), Value(0.7)}; invoke(t214256, NM(204), SITE(138440), t214257, uint32_t(4)); }); });
Value q2_93424 = ({ const Value t214258[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box6_4186, undefined, t214258, uint32_t(5)); });
(void)({ const Value t214259 = P15_93420; ({ const Value t214260[] = {q2_93424, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t214259, NM(202), SITE(138441), t214260, uint32_t(2)); }); });
(void)({ const Value t214261 = P15_93420; ({ const Value t214262[] = {q2_93424, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t214261, NM(204), SITE(138442), t214262, uint32_t(4)); }); });
return undefined;
}
// under9 129318
Value w15857(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93690 = c[0]; Value w_93691 = c[1]; Value y02_93692 = c[2]; Value y12_93693 = c[3]; 
return ({ const Value t216839 = P15_93690; ({ const Value t216840[] = {({ const Value t216841[] = {Value(0.0), Value((num(add(y02_93692, y12_93693)) / 2.0)), w_93691, Value((num(y12_93693) - num(y02_93692))), Value(2.0)}; call(G.box7_4235, undefined, t216841, uint32_t(5)); }), y02_93692, y12_93693, listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.5), TX(242), Value(0.85)}), listed({Value(1.0), TX(242), Value(1.0)})})}; invoke(t216839, NM(266), SITE(139300), t216840, uint32_t(4)); }); });
}
// bonnet 131336
Value w15952(const Call& c) { (void)c;     Value P15_94202 = c[0]; 
Value d_94203 = TX(11844);
(void)({ const Value t220261 = P15_94202; ({ const Value t220262[] = {d_94203, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t220261, NM(266), SITE(140667), t220262, uint32_t(4)); }); });
(void)({ const Value t220263 = P15_94202; ({ const Value t220264[] = {TX(11845), Value(0.8), TX(356), Value(0.5)}; invoke(t220263, NM(204), SITE(140668), t220264, uint32_t(4)); }); });
(void)({ const Value t220265 = P15_94202; ({ const Value t220266[] = {TX(11846), Value(0.8), TX(356), Value(0.5)}; invoke(t220265, NM(204), SITE(140669), t220266, uint32_t(4)); }); });
(void)({ const Value t220267 = P15_94202; ({ const Value t220268[] = {TX(11847), Value(0.8), TX(242), Value(0.9)}; invoke(t220267, NM(204), SITE(140670), t220268, uint32_t(4)); }); });
(void)({ const Value t220269 = P15_94202; ({ const Value t220270[] = {TX(11848), Value(0.8), TX(242), Value(0.9)}; invoke(t220269, NM(204), SITE(140671), t220270, uint32_t(4)); }); });
return undefined;
}
// function 134712
Value w16079(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95059 = c.fn->held_()[0];   
Value c2_95062 = ({ const Value t226172[] = {TX(13005)}; call(G.shut_4183, undefined, t226172, uint32_t(1)); });
(void)({ const Value t226173 = P15_95059; ({ const Value t226174[] = {c2_95062}; invoke(t226173, NM(127), SITE(142936), t226174, uint32_t(1)); }); });
(void)({ const Value t226175 = P15_95059; ({ const Value t226176[] = {c2_95062, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(356), Value(0.35)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t226175, NM(1869), SITE(142937), t226176, uint32_t(4)); }); });
return undefined;
}
// function 136842
Value w16242(const Call& c) { Globals& G = *now_; (void)c;   const Value l_95946 = c.fn->held_()[0]; Box* u_95953 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_95947 = c.fn->held_()[2]; const Value n3_95949 = c.fn->held_()[3];  Value p_95955 = c[0]; Value i_95956 = c[1]; 
Value d_95957 = ({ const Value t230019[] = {({ const Value t230020[] = {element(l_95946, ({ double t230021 = (num(lengthOf(l_95946, SITE(144164))) - 1.0); Jmin(t230021, num(add(i_95956, Value(1.0)))); })), element(l_95946, Jmax(0.0, (num(i_95956) - 1.0)))}; call(G.sub_4375, undefined, t230020, uint32_t(2)); })}; call(G.unit_4378, undefined, t230019, uint32_t(1)); });
(void)(u_95953->v = ({ const Value t230022[] = {(truthy(u_95953->v) ? ({ const Value t230023[] = {u_95953->v, ({ const Value t230024 = d_95957; ({ const Value t230025[] = {Value(function(w16243, "", 1, {Value(reinterpret_cast<uint64_t>(u_95953), 0), d_95957}, 2))}; invoke(t230024, NM(16), SITE(144165), t230025, uint32_t(1)); }); })}; call(G.sub_4375, undefined, t230023, uint32_t(2)); }) : ((std::fabs(num(element(d_95957, 1.0))) < 0.8) ? ({ const Value t230026[] = {d_95957, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4377, undefined, t230026, uint32_t(2)); }) : ({ const Value t230027[] = {d_95957, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4377, undefined, t230027, uint32_t(2)); })))}; call(G.unit_4378, undefined, t230022, uint32_t(1)); }));
Value w_95958 = ({ const Value t230028[] = {d_95957, u_95953->v}; call(G.cross4_4377, undefined, t230028, uint32_t(2)); }); Value q2_95959 = (truthy(({ const Value t230029 = global(NM(175), SITE(144166)); ({ const Value t230030[] = {r_95947}; invoke(t230029, NM(1504), SITE(144167), t230030, uint32_t(1)); }); })) ? element(r_95947, i_95956) : r_95947);
return made(SHAPE(2177), {p_95955, d_95957, q2_95959, ({ const Value t230031 = global(NM(175), SITE(144168)); ({ const Value t230032[] = {made(SHAPE(12), {n3_95949}), Value(function(w16244, "", 2, {n3_95949, Value(reinterpret_cast<uint64_t>(u_95953), 0), w_95958}, 2))}; invoke(t230031, NM(131), SITE(144169), t230032, uint32_t(2)); }); })});
}
// function 136940
Value w16268(const Call& c) { Globals& G = *now_; (void)c;   const double y_96056 = num(c.fn->held_()[0]);  const Value t230171 = listOf(c[0]); Value u_96087 = element(t230171, 0.0); 
return ({ const Value t230172[] = {Value(14.0), Value((y_96056 + 74.0)), Value((y_96056 + 95.0)), Value(f16264(u_96087)), Value(0.35)}; call(G.rounded_4382, undefined, t230172, uint32_t(5)); });
}
// function 137718
Value w16358(const Call& c) { (void)c;     Value a2_96348 = c[0]; Value b_96349 = c[1]; 
return Value(({ Value t231044 = get(b_96349, NM(363), SITE(145126)); (num(t231044) - num(get(a2_96348, NM(363), SITE(145127)))); }));
}
// THROW 138584
Value w16436(const Call& c) { (void)c;     Value attr_96956 = c[0]; Value body3_96957 = c[1]; Value cut3_96958 = c[2]; 
return listed({glue({TX(13529), attr_96956, TX(13535), body3_96957, TX(13536)}), glue({TX(13537), cut3_96958, TX(13538)})});
}
// sure 139317
Value w16461(const Call& c) { Globals& G = *now_; (void)c;     Value o_97083 = c[0]; Value f3_97084 = c[1]; 
{ try {
return call(f3_97084, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t232743) { (void)t232743; Value e_97085 = t232743.v;
Value k_97086 = glue({get(o_97083, NM(164), SITE(146492))});
if (!truthy(({ const Value t232744 = G.told_4510; ({ const Value t232745[] = {k_97086}; invoke(t232744, NM(58), SITE(146493), t232745, uint32_t(1)); }); }))) {
{
(void)({ const Value t232746 = G.told_4510; ({ const Value t232747[] = {k_97086}; invoke(t232746, NM(241), SITE(146494), t232747, uint32_t(1)); }); });
(void)({ const Value t232748 = global(NM(2352), SITE(146495)); ({ const Value t232749[] = {TX(13548), k_97086, get(e_97085, NM(2667), SITE(146496))}; invoke(t232748, NM(32), SITE(146497), t232749, uint32_t(3)); }); });
}
}
return null;
} }
}
// wall5 139866
Value f16520(Value h4_97465, double lo_97466, Value hi_97467, double u0_97468, double u1_97469, double near13_97458, Value X_97452, Value Y_97453, Value x_97450, Value F7_97454, Value R5_97451) { Globals& G = *now_; if (missing(u0_97468)) u0_97468 = 0.0; if (missing(u1_97469)) u1_97469 = 1.0; 
double d1_97470 = f16518(element(h4_97465, 0.0), R5_97451); double d0_97471 = Jmax(near13_97458, f16518(element(h4_97465, 1.0), R5_97451));
if ((d1_97470 <= (d0_97471 + 0.2))) {
return undefined;
}
Value p_97472 = ({ const Value t233775[] = {Value(d0_97471), Value(d1_97470), Value(u0_97468)}; call(G.mix3_257, undefined, t233775, uint32_t(3)); }); Value q2_97473 = ({ const Value t233776[] = {Value(d0_97471), Value(d1_97470), Value(u1_97469)}; call(G.mix3_257, undefined, t233776, uint32_t(3)); }); Value Z6_97474 = ({ Value t233777 = f16519(element(h4_97465, 2.0), R5_97451); add(t233777, Value((num(element(h4_97465, 2.0)) * 6.4))); }); Value x02_97475 = ({ const Value t233778[] = {Z6_97474, p_97472}; call(X_97452, undefined, t233778, uint32_t(2)); }); Value x12_97476 = ({ const Value t233779[] = {Z6_97474, q2_97473}; call(X_97452, undefined, t233779, uint32_t(2)); }); Value y02_97477 = ({ const Value t233780[] = {p_97472}; call(Y_97453, undefined, t233780, uint32_t(1)); }); Value y12_97478 = ({ const Value t233781[] = {q2_97473}; call(Y_97453, undefined, t233781, uint32_t(1)); });
(void)({ const Value t233782 = x_97450; ({ const Value t233783[] = {x02_97475, add(y02_97477, Value(((lo_97466 * num(F7_97454)) / num(p_97472))))}; invoke(t233782, NM(187), SITE(147436), t233783, uint32_t(2)); }); });
(void)({ const Value t233784 = x_97450; ({ const Value t233785[] = {x12_97476, add(y12_97478, Value(((lo_97466 * num(F7_97454)) / num(q2_97473))))}; invoke(t233784, NM(186), SITE(147437), t233785, uint32_t(2)); }); });
(void)({ const Value t233786 = x_97450; ({ const Value t233787[] = {x12_97476, add(y12_97478, Value(((num(hi_97467) * num(F7_97454)) / num(q2_97473))))}; invoke(t233786, NM(186), SITE(147438), t233787, uint32_t(2)); }); });
(void)({ const Value t233788 = x_97450; ({ const Value t233789[] = {x02_97475, add(y02_97477, Value(((num(hi_97467) * num(F7_97454)) / num(p_97472))))}; invoke(t233788, NM(186), SITE(147439), t233789, uint32_t(2)); }); });
(void)({ const Value t233790 = x_97450; invoke(t233790, NM(185), SITE(147440), nullptr, uint32_t(0)); });
return undefined;
}
// function 140149
Value w16524(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4546;
}
// function 140515
Value w16570(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_97683 = c.fn->held_()[0]; const Value s2_97652 = c.fn->held_()[1]; const Value time_97657 = c.fn->held_()[2];   
return ({ const Value t234897 = get(self, NM(3400), SITE(148448)); ({ const Value t234898[] = {self, K_97683, s2_97652, time_97657}; invoke(t234897, NM(334), SITE(148449), t234898, uint32_t(4)); }); });
}
// all6 140761
Value f16603(Value edge5_97817, Value gl_97811, Value O2_97808, Value lit7_97807) { 
for (Walk t235057(edge5_97817); t235057.next();) { Value q2_97829 = t235057.now();
{
(void)({ const Value t235058 = gl_97811; ({ const Value t235059[] = {TX(642), ({ const Value t235060[] = {q2_97829}; call(O2_97808, undefined, t235060, uint32_t(1)); })}; invoke(t235058, NM(200), SITE(148577), t235059, uint32_t(2)); }); });
for (Walk t235061(get(q2_97829, NM(467), SITE(148578))); t235061.next();) { Value i_97830 = t235061.now();
if (truthy(({ Value t235063; t235063 = ({ const Value t235064 = i_97830; if (t235064.none()) goto L235062; get(t235064, NM(473), SITE(148579)); }); L235062: t235063; }))) {
(void)f16599(i_97830, gl_97811, lit7_97807);
}
}
}
}
return undefined;
}
// loft_ 140982
Value w16618(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97994 = c[0]; Value L3_97995 = c[1]; Value s2_97996 = c[2]; 
Value G17_97997 = ({ const Value t235440 = self; ({ const Value t235441[] = {K_97994, s2_97996}; invoke(t235440, NM(3421), SITE(148948), t235441, uint32_t(2)); }); }); Value m3_97998 = get(self, NM(225), SITE(148949)); Value F7_97999 = get(get(get(self, NM(339), SITE(148950)), NM(3370), SITE(148951)), NM(3420), SITE(148952)); Value o_98000 = ({ const Value t235443 = self; Value t235442 = get(t235443, NM(608), SITE(148953)); if (!truthy(t235442)) { t235442 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(t235443, NM(608), t235442, SITE(148954)); } t235442; }); double k_98001 = (0.85 * num(element(F7_97999, 3.0)));
{ double i_98002 = 0.0;
for (; (i_98002 < 3.0); (i_98002 = (i_98002 + 1.0))) {
{
Value q2_98003 = element(m3_97998, (12.0 + i_98002));
{ double n3_98004 = 0.0;
for (; (n3_98004 < 3.0); (n3_98004 = (n3_98004 + 1.0))) {
(void)(q2_98003 = ({ Value t235450 = q2_98003; add(t235450, Value(({ double t235449 = ((108.0 + (0.6 * num(({ const Value t235446[] = {({ Value t235447 = listed({Value(98.0), Value(95.0), Value(90.0)}); element(t235447, n3_98004); }), element(G17_97997, n3_98004), Value(0.3)}; call(G.mix3_257, undefined, t235446, uint32_t(3)); })))) / 255.0); (t235449 * num(element(m3_97998, ({ double t235448 = (n3_98004 * 4.0); (t235448 + i_98002); })))); }))); }));
} }
(void)({ double t235454 = i_98002; ({ const Value t235453 = ({ const Value t235451[] = {({ const Value t235452[] = {q2_98003, Value((num(element(F7_97999, i_98002)) * 0.92)), Value(k_98001)}; call(G.mix3_257, undefined, t235452, uint32_t(3)); })}; call(G.clamp4_256, undefined, t235451, uint32_t(1)); }); put(o_98000, Value(t235454), t235453); t235453; }); });
}
} }
(void)({ const Value t235456 = (equal(get(get(get(self, NM(4), SITE(148956)), NM(79), SITE(148957)), NM(50), SITE(148958)), TX(64)) ? Value(1.0) : ({ const Value t235455[] = {get(L3_97995, NM(224), SITE(148955)), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t235455, uint32_t(3)); })); put(o_98000, Value(3.0), t235456); t235456; });
return o_98000;
}
// moths 141179
Value w16639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98171 = c[0]; Value much2_98172 = c[1]; Value time_98173 = c[2]; Value c2_98174 = c[3]; Value on13_98175 = c[4]; 
Value e_98176 = get(self, NM(954), SITE(149224)); double d_98177 = ({ double t235825 = ({ Value t235822 = element(p_98171, 0.0); (num(t235822) - num(element(e_98176, 0.0))); }); double t235826 = ({ Value t235823 = element(p_98171, 1.0); (num(t235823) - num(element(e_98176, 1.0))); }); Jhypot({t235825, t235826, ({ Value t235824 = element(p_98171, 2.0); (num(t235824) - num(element(e_98176, 2.0))); })}); }); double k_98178 = std::fabs(Jround(({ double t235827 = (num(element(p_98171, 0.0)) * 3.0); (t235827 + (num(element(p_98171, 2.0)) * 7.0)); })));
if (((d_98177 > 55.0) || ({ Value t235829 = ({ const Value t235828[] = {Value(k_98178), Value(1.0)}; call(G.hash_260, undefined, t235828, uint32_t(2)); }); less(t235829, Value((0.66 * num(much2_98172))), 1); }))) {
return undefined;
}
double n3_98179 = double(i32((2.0 + (4.0 * num(({ const Value t235830[] = {Value(k_98178), Value(2.0)}; call(G.hash_260, undefined, t235830, uint32_t(2)); }))))) | i32(0.0)); double a2_98180 = ({ double t235832 = (0.95 * num(on13_98175)); (t235832 * (1.0 - num(({ const Value t235831[] = {Value(d_98177), Value(34.0), Value(55.0)}; call(G.ease_259, undefined, t235831, uint32_t(3)); })))); }); Value w_98181 = listed({Value((0.5 + (0.5 * num(element(c2_98174, 0.0))))), Value((0.5 + (0.5 * num(element(c2_98174, 1.0))))), Value((0.5 + (0.5 * num(element(c2_98174, 2.0)))))});
{ double i_98182 = 0.0;
for (; (i_98182 < n3_98179); (i_98182 = (i_98182 + 1.0))) {
{
double q2_98183 = (1.6 + (2.2 * num(({ const Value t235834[] = {Value(k_98178), Value(3.0), Value(i_98182)}; call(G.hash_260, undefined, t235834, uint32_t(3)); })))); double r_98184 = (0.28 + (0.55 * num(({ const Value t235835[] = {Value(k_98178), Value(4.0), Value(i_98182)}; call(G.hash_260, undefined, t235835, uint32_t(3)); })))); double f3_98185 = (6.0 * num(({ const Value t235836[] = {Value(k_98178), Value(5.0), Value(i_98182)}; call(G.hash_260, undefined, t235836, uint32_t(3)); }))); double t_98186 = ((num(time_98173) * q2_98183) + f3_98185);
(void)({ const Value t235837 = self; ({ const Value t235838[] = {listed({add(element(p_98171, 0.0), Value((r_98184 * (std::sin(t_98186) + (0.4 * std::sin(((t_98186 * 2.7) + f3_98185))))))), Value((((num(element(p_98171, 1.0)) - 0.15) + ((0.45 * r_98184) * std::sin(((t_98186 * 1.31) + (f3_98185 * 2.0))))) + (0.2 * std::sin((t_98186 * 3.1))))), add(element(p_98171, 2.0), Value((r_98184 * (std::cos((t_98186 * 0.87)) + (0.4 * std::sin((t_98186 * 2.3)))))))}), Value((0.04 + (d_98177 * 0.0022))), w_98181, Value(a2_98180)}; invoke(t235837, NM(975), SITE(149225), t235838, uint32_t(4)); }); });
}
} }
return undefined;
}
// door 142456
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98657 = c[0]; 
(void)({ const Value t237574 = D10_98657; ({ const Value t237575[] = {({ const Value t237576 = D10_98657; ({ const Value t237577[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237576, NM(15), SITE(150112), t237577, uint32_t(4)); }); }), listed({Value(152.0), Value(157.0), Value(160.0)}), Value(1.0), Value(2.0)}; invoke(t237574, NM(202), SITE(150113), t237575, uint32_t(4)); }); });
(void)({ const Value t237578 = D10_98657; ({ const Value t237579[] = {({ const Value t237580 = D10_98657; ({ const Value t237581[] = {Value(10.0), Value(10.6), Value(6.6), Value(0.72)}; invoke(t237580, NM(15), SITE(150114), t237581, uint32_t(4)); }); }), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.25)})}), Value(2.0)}; invoke(t237578, NM(266), SITE(150115), t237579, uint32_t(3)); }); });
(void)({ const Value t237582 = D10_98657; ({ const Value t237583[] = {({ const Value t237584 = D10_98657; ({ const Value t237585[] = {Value(10.0), Value(10.6), Value(4.4), Value(0.78)}; invoke(t237584, NM(15), SITE(150116), t237585, uint32_t(4)); }); }), G.BLACK21_4580, Value(1.0), Value(2.0)}; invoke(t237582, NM(202), SITE(150117), t237583, uint32_t(4)); }); });
for (Walk t237586(listed({Value(8.8), Value(10.6), Value(12.4)})); t237586.next();) { Value h4_98658 = t237586.now();
(void)({ const Value t237587 = D10_98657; ({ const Value t237588[] = {listed({listed({Value(6.4), h4_98658}), listed({Value(13.6), h4_98658})}), Value(0.4), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8), Value(2.0)}; invoke(t237587, NM(204), SITE(150118), t237588, uint32_t(5)); }); });
}
(void)({ const Value t237589 = D10_98657; ({ const Value t237590[] = {({ const Value t237591 = D10_98657; ({ const Value t237592[] = {Value(27.0), Value(9.6), Value(5.0), Value(0.5)}; invoke(t237591, NM(15), SITE(150119), t237592, uint32_t(4)); }); }), TX(2619)}; invoke(t237589, NM(202), SITE(150120), t237590, uint32_t(2)); }); });
(void)({ const Value t237593 = D10_98657; ({ const Value t237594[] = {({ const Value t237595 = D10_98657; ({ const Value t237596[] = {Value(27.4), Value(9.7), Value(3.8), Value(0.42)}; invoke(t237595, NM(15), SITE(150121), t237596, uint32_t(4)); }); }), TX(242)}; invoke(t237593, NM(202), SITE(150122), t237594, uint32_t(2)); }); });
(void)({ const Value t237597 = D10_98657; ({ const Value t237598[] = {({ const Value t237599 = D10_98657; ({ const Value t237600[] = {Value(24.6), Value(8.9), Value(30.0), Value(10.6), Value(0.6)}; invoke(t237599, NM(113), SITE(150123), t237600, uint32_t(5)); }); }), TX(363), Value(0.9), Value(1.2)}; invoke(t237597, NM(202), SITE(150124), t237598, uint32_t(4)); }); });
(void)({ const Value t237601 = D10_98657; ({ const Value t237602[] = {TX(13760), G.BLACK21_4580, Value(1.0), Value(5.0)}; invoke(t237601, NM(202), SITE(150125), t237602, uint32_t(4)); }); });
(void)({ const Value t237603 = D10_98657; ({ const Value t237604[] = {TX(13761), Value(0.6), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.55), Value(5.0)}; invoke(t237603, NM(204), SITE(150126), t237604, uint32_t(5)); }); });
(void)({ const Value t237605 = D10_98657; ({ const Value t237606[] = {({ const Value t237607 = D10_98657; ({ const Value t237608[] = {Value(16.0), Value(23.0), Value(25.0), Value(25.0), Value(0.8)}; invoke(t237607, NM(113), SITE(150127), t237608, uint32_t(5)); }); }), TX(242), Value(0.85), Value(5.4)}; invoke(t237605, NM(202), SITE(150128), t237606, uint32_t(4)); }); });
(void)({ const Value t237609 = D10_98657; ({ const Value t237610[] = {TX(13762), Value(0.4), TX(242), Value(0.6)}; invoke(t237609, NM(204), SITE(150129), t237610, uint32_t(4)); }); });
(void)({ const Value t237611[] = {D10_98657, Value(8.0), Value(37.0), Value(7.0)}; call(G.speaker3_4581, undefined, t237611, uint32_t(4)); });
return undefined;
}
// door 142638
Value w16764(const Call& c) { (void)c;     Value D10_98683 = c[0]; 
(void)({ const Value t237804 = D10_98683; ({ const Value t237805[] = {TX(13782), Value(0.4), TX(242), Value(0.6)}; invoke(t237804, NM(204), SITE(150221), t237805, uint32_t(4)); }); });
Value I2_98684 = TX(13797);
(void)({ const Value t237806 = D10_98683; ({ const Value t237807[] = {I2_98684, listed({Value(130.0), Value(24.0), Value(30.0)})}; invoke(t237806, NM(202), SITE(150222), t237807, uint32_t(2)); }); });
(void)({ const Value t237808 = D10_98683; ({ const Value t237809[] = {I2_98684, listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.07)})})}; invoke(t237808, NM(266), SITE(150223), t237809, uint32_t(2)); }); });
(void)({ const Value t237810 = D10_98683; ({ const Value t237811[] = {I2_98684, Value(0.4), TX(242), Value(0.7)}; invoke(t237810, NM(48), SITE(150224), t237811, uint32_t(4)); }); });
(void)({ const Value t237812 = D10_98683; ({ const Value t237813[] = {TX(13798), listed({Value(30.0), Value(32.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t237812, NM(202), SITE(150225), t237813, uint32_t(4)); }); });
(void)({ const Value t237814 = D10_98683; ({ const Value t237815[] = {TX(13799), Value(1.0), listed({Value(170.0), Value(166.0), Value(158.0)}), Value(0.9), Value(5.0)}; invoke(t237814, NM(204), SITE(150226), t237815, uint32_t(5)); }); });
(void)({ const Value t237816 = D10_98683; ({ const Value t237817[] = {TX(13800), TX(242), Value(1.0), Value(1.4)}; invoke(t237816, NM(202), SITE(150227), t237817, uint32_t(4)); }); });
(void)({ const Value t237818 = D10_98683; ({ const Value t237819[] = {TX(13801), Value(1.0), listed({Value(186.0), Value(182.0), Value(174.0)}), Value(1.0), Value(2.6)}; invoke(t237818, NM(204), SITE(150228), t237819, uint32_t(5)); }); });
for (Walk t237820(listed({Value(16.0), Value(22.0), Value(28.0)})); t237820.next();) { Value x_98685 = t237820.now();
(void)({ const Value t237821 = D10_98683; ({ const Value t237822[] = {({ const Value t237823 = D10_98683; ({ const Value t237824[] = {x_98685, Value(23.4), add(x_98685, Value(4.0)), Value(25.8), Value(0.5)}; invoke(t237823, NM(113), SITE(150229), t237824, uint32_t(5)); }); }), TX(242), Value(0.9), Value(5.4)}; invoke(t237821, NM(202), SITE(150230), t237822, uint32_t(4)); }); });
}
(void)({ const Value t237825 = D10_98683; ({ const Value t237826[] = {({ const Value t237827 = D10_98683; ({ const Value t237828[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237827, NM(15), SITE(150231), t237828, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(25.0)}), Value(1.0), Value(2.0)}; invoke(t237825, NM(202), SITE(150232), t237826, uint32_t(4)); }); });
(void)({ const Value t237829 = D10_98683; ({ const Value t237830[] = {({ const Value t237831 = D10_98683; ({ const Value t237832[] = {Value(14.0), Value(40.0), Value(6.6)}; invoke(t237831, NM(15), SITE(150233), t237832, uint32_t(3)); }); }), Value(0.5), listed({Value(150.0), Value(147.0), Value(140.0)}), Value(0.7), Value(2.0)}; invoke(t237829, NM(48), SITE(150234), t237830, uint32_t(5)); }); });
return undefined;
}
// clamp15 142952
Value w16779(const Call& c) { (void)c;     Value x_98739 = c[0]; Value t238170 = c[1]; if (t238170.undef()) t238170 = Value(0.0); Value a2_98740 = t238170; Value t238171 = c[2]; if (t238171.undef()) t238171 = Value(1.0); Value b_98741 = t238171; 
return (less(x_98739, a2_98740, 0) ? a2_98740 : (less(x_98739, b_98741, 1) ? b_98741 : x_98739));
}
// hex10 142962
Value w16782(const Call& c) { (void)c;     Value s2_98744 = c[0]; 
Value q2_98745 = ({ const Value t238181 = regex(TX(13504), "i"); ({ const Value t238182[] = {({ const Value t238183 = s2_98744; truthy(t238183) ? t238183 : TX(2); })}; invoke(t238181, NM(260), SITE(150416), t238182, uint32_t(1)); }); });
return (truthy(q2_98745) ? ({ const Value t238184 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t238185[] = {Value(function(w16783, "", 1, {q2_98745}, 2))}; invoke(t238184, NM(16), SITE(150417), t238185, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// ease8 143740
Value w16855(const Call& c) { Globals& G = *now_; (void)c;     Value x_99063 = c[0]; Value a2_99064 = c[1]; Value b_99065 = c[2]; 
(void)(x_99063 = ({ const Value t239003[] = {Value(({ double t239004 = (num(x_99063) - num(a2_99064)); (t239004 / (num(b_99065) - num(a2_99064))); }))}; call(G.clamp18_4633, undefined, t239003, uint32_t(1)); }));
return Value(({ double t239006 = ({ Value t239005 = x_99063; (num(t239005) * num(x_99063)); }); (t239006 * (3.0 - (2.0 * num(x_99063)))); }));
}
// tone3 147512
Value f17134(Value v_100869, Value r_100856, double kin4_100859) { 
Value a2_100870 = ({ const Value t244133 = get(r_100856, NM(242), SITE(155577)); ({ const Value t244134[] = {v_100869}; invoke(t244133, NM(297), SITE(155578), t244134, uint32_t(1)); }); });
return ((kin4_100859 > 0.0) ? ({ const Value t244135 = a2_100870; ({ const Value t244136[] = {Value(function(w17135, "", 2, {v_100869, Value(kin4_100859)}, 2))}; invoke(t244135, NM(16), SITE(155579), t244136, uint32_t(1)); }); }) : a2_100870);
}
Value w17134(const Call& c) { (void)c; const Value r_100856 = c.fn->held_()[0]; const double kin4_100859 = num(c.fn->held_()[1]); return Value(f17134(c[0], r_100856, kin4_100859)); }
// hush 149856
Value w17374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t247166(({ Arr* t247167 = array(1); spread(t247167, get(self, NM(1396), SITE(158571))); Value{t247167}; })); t247166.next();) { Value v_101688 = t247166.now();
(void)({ const Value t247168 = self; ({ const Value t247169[] = {v_101688, Value(0.15)}; invoke(t247168, NM(1057), SITE(158572), t247169, uint32_t(2)); }); });
}
(void)({ const Value t247170 = Value(array()); set(self, NM(474), t247170, SITE(158573)); t247170; });
if (truthy(get(self, NM(739), SITE(158574)))) {
{
(void)({ const Value t247171 = self; ({ const Value t247172[] = {get(self, NM(739), SITE(158575)), Value(0.0), Value(0.15), Value(true)}; invoke(t247171, NM(1126), SITE(158576), t247172, uint32_t(4)); }); });
(void)({ const Value t247173 = null; set(self, NM(739), t247173, SITE(158577)); t247173; });
}
}
for (Keys t247174(get(self, NM(522), SITE(158578))); t247174.next();) { Value k_101689 = t247174.now();
if (truthy(get(element(get(self, NM(522), SITE(158579)), k_101689), NM(127), SITE(158580)))) {
{
(void)({ const Value t247175 = self; ({ const Value t247176[] = {get(element(get(self, NM(522), SITE(158581)), k_101689), NM(127), SITE(158582)), Value(0.0), Value(0.15), Value(true)}; invoke(t247175, NM(1126), SITE(158583), t247176, uint32_t(4)); }); });
(void)({ const Value t247177 = null; set(element(get(self, NM(522), SITE(158584)), k_101689), NM(127), t247177, SITE(158585)); t247177; });
}
}
}
return undefined;
}
// function 150189
Value w17440(const Call& c) { Globals& G = *now_; (void)c;     Value e_101838 = c[0]; 
return Value((({ double t247858 = ({ Value t247855 = ({ const Value t247853[] = {e_101838, TX(6696), TX(6500), TX(6699)}; call(G.at13_4830, undefined, t247853, uint32_t(4)); }); (num(t247855) * num(({ Value t247854 = get(e_101838, NM(352), SITE(159135)); add(t247854, Value((0.8 * num(get(e_101838, NM(3774), SITE(159136)))))); }))); }); (t247858 * num(add(Value(0.25), ({ const Value t247856 = e_101838; ({ const Value t247857[] = {Value(35.0), Value(130.0)}; invoke(t247856, NM(422), SITE(159137), t247857, uint32_t(2)); }); })))); }) * 0.7));
}
// function 150236
Value w17483(const Call& c) { Globals& G = *now_; (void)c;     Value e_101881 = c[0]; 
return Value((({ Value t248171 = ({ const Value t248168[] = {e_101881, TX(14156), TX(1982), TX(14157), TX(8164)}; call(G.at13_4830, undefined, t248168, uint32_t(5)); }); (num(t248171) * num(({ const Value t248169 = e_101881; ({ const Value t248170[] = {Value(0.0), Value(5.0)}; invoke(t248169, NM(405), SITE(159288), t248170, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150395
Value w17625(const Call& c) { (void)c;     Value e_102026 = c[0]; 
return ({ const Value t249054 = e_102026; ({ const Value t249055[] = {Value(285.0), Value(110.0)}; invoke(t249054, NM(422), SITE(159704), t249055, uint32_t(2)); }); });
}
// live_ 151503
static Sleeper g17890(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_102618 = c[0]; Value b_102619 = c[1]; 
Value all6_102620 = ({ const Value t251744 = self; ({ const Value t251745[] = {get(q2_102618, NM(164), SITE(161797))}; invoke(t251744, NM(1050), SITE(161798), t251745, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_102620, SITE(161799))) || !truthy(({ const Value t251746 = self; invoke(t251746, NM(3739), SITE(161800), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t251747 = self; invoke(t251747, NM(3555), SITE(161801), nullptr, uint32_t(0)); });
Value c2_102621 = get(self, NM(2070), SITE(161802)); Value buf2_102622 = (co_await Wait{({ const Value t251748 = self; ({ const Value t251749[] = {element(all6_102620, double(i32(({ Value t251751 = ({ const Value t251750 = self; invoke(t251750, NM(1305), SITE(161803), nullptr, uint32_t(0)); }); (num(t251751) * num(lengthOf(all6_102620, SITE(161804)))); })) | i32(0.0)))}; invoke(t251748, NM(3757), SITE(161805), t251749, uint32_t(1)); }); })});
if (truthy(({ const Value t251753 = ({ const bool t251752 = !truthy(buf2_102622); t251752 ? Value(t251752) : get(b_102619, NM(2210), SITE(161806)); }); truthy(t251753) ? t251753 : Value(!equal(c2_102621, get(self, NM(2070), SITE(161807)))); }))) {
co_return undefined;
}
Value s2_102623 = ({ const Value t251754 = c2_102621; invoke(t251754, NM(3758), SITE(161808), nullptr, uint32_t(0)); }); Value g_102624 = ({ const Value t251755 = c2_102621; invoke(t251755, NM(3753), SITE(161809), nullptr, uint32_t(0)); });
(void)({ const Value t251756 = buf2_102622; set(s2_102623, NM(1695), t251756, SITE(161810)); t251756; });
(void)({ const bool t251757 = true; set(s2_102623, NM(1079), Value(t251757), SITE(161811)); t251757; });
(void)({ const double t251758 = 0.0; set(get(g_102624, NM(790), SITE(161812)), NM(527), Value(t251758), SITE(161813)); t251758; });
(void)({ const Value t251759 = s2_102623; ({ const Value t251760[] = {g_102624}; invoke(t251759, NM(3745), SITE(161814), t251760, uint32_t(1)); }); });
if (truthy(get(c2_102621, NM(3763), SITE(161815)))) {
{
(void)({ const Value t251762 = ({ const Value t251761 = c2_102621; invoke(t251761, NM(3763), SITE(161816), nullptr, uint32_t(0)); }); set(b_102619, NM(896), t251762, SITE(161817)); t251762; });
(void)({ const Value t251763 = g_102624; ({ const Value t251764[] = {get(b_102619, NM(896), SITE(161818))}; invoke(t251763, NM(3745), SITE(161819), t251764, uint32_t(1)); }); });
(void)({ const Value t251765 = get(b_102619, NM(896), SITE(161820)); ({ const Value t251766[] = {get(self, NM(313), SITE(161821))}; invoke(t251765, NM(3745), SITE(161822), t251766, uint32_t(1)); }); });
}
} else {
(void)({ const Value t251767 = g_102624; ({ const Value t251768[] = {get(self, NM(313), SITE(161823))}; invoke(t251767, NM(3745), SITE(161824), t251768, uint32_t(1)); }); });
}
(void)({ const Value t251769 = s2_102623; invoke(t251769, NM(1074), SITE(161825), nullptr, uint32_t(0)); });
(void)({ const Value t251770 = s2_102623; set(b_102619, NM(993), t251770, SITE(161826)); t251770; });
(void)({ const Value t251771 = g_102624; set(b_102619, NM(790), t251771, SITE(161827)); t251771; });
co_return undefined;
}
Value w17890(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17890(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 152800
Value w18045(const Call& c) { (void)c;     Value q2_103206 = c[0]; 
return Value(less(element(q2_103206, 1.0), Value(0.0), 1));
}
// function 152950
Value w18094(const Call& c) { (void)c;     Value c2_103327 = c[0]; 
return listed({TX(1850), c2_103327});
}
// function 153673
Value w18156(const Call& c) { (void)c;     Value q2_103643 = c[0]; 
return Value((({ Value t254989 = element(q2_103643, 1.0); !equal(t254989, ({ 0.0; undefined; })); }) && less(element(q2_103643, 0.0), Value(300.0), 1)));
}
// function 154595
Value w18238(const Call& c) { (void)c;   const Value q__104101 = c.fn->held_()[0];  Value p_104110 = c[0]; 
return ({ const Value t256461 = p_104110; ({ const Value t256462[] = {q__104101}; invoke(t256461, NM(16), SITE(165951), t256462, uint32_t(1)); }); });
}
// function 154736
Value w18266(const Call& c) { (void)c;     Value q2_104241 = c[0]; 
return lengthOf(get(q2_104241, NM(157), SITE(166157)), SITE(166158));
}
// front 155082
Value w18305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_104521 = c[0]; Value Y_104522 = c[1]; Value k_104523 = c[2]; Value len2_104524 = c[3]; Value t257189 = c[4]; if (t257189.undef()) t257189 = Value(0.0); Value lamps3_104525 = t257189; 
Value K_104526 = get(self, NM(1130), SITE(166529));
if (!truthy(K_104526)) {
return undefined;
}
(void)({ const Value t257190 = self; invoke(t257190, NM(240), SITE(166530), nullptr, uint32_t(0)); });
(void)({ const Value t257191 = get(self, NM(348), SITE(166531)); ({ const Value t257192[] = {K_104526, made(SHAPE(2470), {X_104521, Y_104522, k_104523, len2_104524, lamps3_104525, Value(array()), Value(function(w18306, "laneZ", 0, {}, 2))})}; invoke(t257191, NM(387), SITE(166532), t257192, uint32_t(2)); }); });
return undefined;
}
// function 155810
Value w18359(const Call& c) { (void)c;   const Value s0_104790 = c.fn->held_()[0]; const Value type_104787 = c.fn->held_()[1];  Value i_104797 = c[0]; 
return Value((({ Value t258071 = get(i_104797, NM(78), SITE(167427)); less(t258071, Value((num(s0_104790) - 400.0)), 1); }) && ((equal(get(i_104797, NM(57), SITE(167428)), TX(649)) || equal(get(i_104797, NM(57), SITE(167429)), TX(61))) || (equal(type_104787, TX(823)) && equal(get(i_104797, NM(57), SITE(167430)), TX(48))))));
}
// function 156738
Value w18458(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105213 = c[0]; 
return listed({glue({element(q2_105213, 0.0), TX(231), element(q2_105213, 1.0), TX(231), element(q2_105213, 2.0)}), glue({element(q2_105213, 0.0), TX(231), element(q2_105213, 4.0), TX(231), element(q2_105213, 2.0)}), Value(2.0), (({ Value t259848 = element(q2_105213, 3.0); equal(t259848, get(G.C_30, NM(39), SITE(169704))); }) ? Value(0.0) : element(q2_105213, 3.0))});
}
// function 156741
Value w18459(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_105038 = c.fn->held_()[0]; const Value seen2_105093 = c.fn->held_()[1]; const Value L0_105092 = c.fn->held_()[2]; const Value l_105064 = c.fn->held_()[3]; const double y_105060 = num(c.fn->held_()[4]); const double e_105065 = num(c.fn->held_()[5]); const Value t_105037 = c.fn->held_()[6];   
(void)f7(x_105038, (num((truthy(seen2_105093) ? L0_105092 : l_105064)) - 12.0), (y_105060 - 18.0), Value((e_105065 + 12.0)), Value((y_105060 + 26.0)), MISSING);
if (!truthy(seen2_105093)) {
return ({ double t259851 = Jround(({ double t259850 = std::fabs(num(({ const Value t259849 = get(t_105037, NM(1907), SITE(169705)); truthy(t259849) ? t259849 : Value(0.0); }))); (t259850 * num(get(G.U_21, NM(164), SITE(169706)))); })); f6(x_105038, t_105037, t259851, get(G.U_21, NM(146), SITE(169707)), l_105064, (y_105060 + 16.0), undefined); });
}
Value X_105214 = add(({ const Value t259852 = get(self, NM(1512), SITE(169708)); ({ const Value t259853[] = {l_105064, Value((y_105060 - 50.0)), Value(e_105065), Value((y_105060 - 15.0))}; invoke(t259852, NM(499), SITE(169709), t259853, uint32_t(4)); }); }), Value(8.0)); Value P15_105215 = get(self, NM(211), SITE(169710));
if (truthy(({ const bool t259860 = ((num(add(X_105214, Value(G.BIG_60))) - 4.0) > e_105065); t259860 ? Value(t259860) : ({ const Value t259859 = ({ const Value t259857 = ({ const Value t259855 = P15_105215; !truthy(t259855) ? t259855 : Value(({ Value t259854 = get(P15_105215, NM(7), SITE(169711)); less(t259854, add(X_105214, Value(G.BIG_60)), 0); })); }); !truthy(t259857) ? t259857 : Value(less(({ Value t259856 = get(P15_105215, NM(7), SITE(169712)); add(t259856, get(P15_105215, NM(4), SITE(169713))); }), X_105214, 1)); }); !truthy(t259859) ? t259859 : Value(less(({ Value t259858 = get(P15_105215, NM(8), SITE(169714)); add(t259858, get(P15_105215, NM(203), SITE(169715))); }), Value((y_105060 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t259861 = (num(X_105214) - 10.0); f7(x_105038, t259861, (y_105060 - 52.0), add(add(X_105214, Value(G.BIG_60)), Value(6.0)), Value((y_105060 - 10.0)), MISSING); });
(void)({ double t259864 = Jround(({ double t259863 = std::fabs(num(({ const Value t259862 = get(t_105037, NM(1907), SITE(169716)); truthy(t259862) ? t259862 : Value(0.0); }))); (t259863 * num(get(G.U_21, NM(164), SITE(169717)))); })); f6(x_105038, t_105037, t259864, get(G.U_21, NM(146), SITE(169718)), X_105214, (y_105060 - 20.0), undefined); });
return undefined;
}
// wave 157215
Value w18504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_105386 = c[0]; Value o_105387 = c[1]; Value d_105388 = c[2]; 
Value a2_105389 = element(B13_105386, o_105387); Value b_105390 = element(B13_105386, add(o_105387, Value((2.0 * num(d_105388))))); Value c2_105391 = element(B13_105386, add(o_105387, Value((4.0 * num(d_105388))))); Value e_105392 = element(B13_105386, add(o_105387, Value((6.0 * num(d_105388))))); Value f3_105393 = add(a2_105389, c2_105391); double g_105394 = (num(a2_105389) - num(c2_105391)); Value h4_105395 = add(b_105390, e_105392); double i_105396 = (((num(b_105390) - num(e_105392)) * 1.414213562) - num(h4_105395)); Value t0_105397 = add(f3_105393, h4_105395); double t3_105398 = (num(f3_105393) - num(h4_105395)); double t1_105399 = (g_105394 + i_105396); double t2_105400 = (g_105394 - i_105396);
Value p_105401 = element(B13_105386, add(o_105387, d_105388)); Value q2_105402 = element(B13_105386, add(o_105387, Value((3.0 * num(d_105388))))); Value r_105403 = element(B13_105386, add(o_105387, Value((5.0 * num(d_105388))))); Value s2_105404 = element(B13_105386, add(o_105387, Value((7.0 * num(d_105388))))); Value z13_105405 = add(r_105403, q2_105402); double z10_105406 = (num(r_105403) - num(q2_105402)); Value z11_105407 = add(p_105401, s2_105404); double z12_105408 = (num(p_105401) - num(s2_105404)); Value t7_105409 = add(z11_105407, z13_105405); double z5_105410 = ((z10_105406 + z12_105408) * 1.847759065); double t6_105411 = ((z5_105410 - (z10_105406 * 2.61312593)) - num(t7_105409)); double t5_105412 = (((num(z11_105407) - num(z13_105405)) * 1.414213562) - t6_105411); double t4_105413 = ((z5_105410 - (z12_105408 * 1.0823922)) - t5_105412);
(void)({ const Value t260189 = add(t0_105397, t7_105409); put(B13_105386, o_105387, t260189); t260189; });
(void)({ Value t260191 = add(o_105387, Value((7.0 * num(d_105388)))); ({ const double t260190 = (num(t0_105397) - num(t7_105409)); put(B13_105386, t260191, Value(t260190)); t260190; }); });
(void)({ const double t260192 = (t1_105399 + t6_105411); put(B13_105386, add(o_105387, d_105388), Value(t260192)); t260192; });
(void)({ const double t260193 = (t1_105399 - t6_105411); put(B13_105386, add(o_105387, Value((6.0 * num(d_105388)))), Value(t260193)); t260193; });
(void)({ const double t260194 = (t2_105400 + t5_105412); put(B13_105386, add(o_105387, Value((2.0 * num(d_105388)))), Value(t260194)); t260194; });
(void)({ const double t260195 = (t2_105400 - t5_105412); put(B13_105386, add(o_105387, Value((5.0 * num(d_105388)))), Value(t260195)); t260195; });
(void)({ const double t260196 = (t3_105398 + t4_105413); put(B13_105386, add(o_105387, Value((3.0 * num(d_105388)))), Value(t260196)); t260196; });
(void)({ const double t260197 = (t3_105398 - t4_105413); put(B13_105386, add(o_105387, Value((4.0 * num(d_105388)))), Value(t260197)); t260197; });
return undefined;
}
// down5 157345
Value w18526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105471 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105488 = c[0]; 
if (truthy(f3_105471->v)) {
return undefined;
}
(void)(f3_105471->v = made(SHAPE(2517), {get(e_105488, NM(2425), SITE(170100)), get(e_105488, NM(2420), SITE(170101)), get(e_105488, NM(2421), SITE(170102)), get(self, NM(54), SITE(170103)), Value(false), Value(0.0), get(e_105488, NM(2420), SITE(170104)), ({ const Value t260380 = global(NM(576), SITE(170105)); invoke(t260380, NM(577), SITE(170106), nullptr, uint32_t(0)); })}));
(void)({ const bool t260381 = false; set(self, NM(3725), Value(t260381), SITE(170107)); t260381; });
return undefined;
}
// X 157622
double f18557(double o_105602, Value z_105603, double vx_105580, double eye4_105592, double bend3_105588, double K_105590) { 
return (vx_105580 + ((((o_105602 - eye4_105592) + (((bend3_105588 * num(z_105603)) * num(z_105603)) * 0.5)) * K_105590) / num(z_105603)));
}
// raw 157905
Value w18580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105723 = c[0]; Value code_105724 = c[1]; 
if (!truthy(code_105724)) {
return Value(0.0);
}
if (truthy(({ const Value t260989 = code_105724; ({ const Value t260990[] = {TX(1)}; invoke(t260989, NM(306), SITE(170673), t260990, uint32_t(1)); }); }))) {
return ({ const Value t260991 = global(NM(14), SITE(170674)); ({ Arr* t260992 = array(1); spread(t260992, ({ const Value t260994 = ({ const Value t260993[] = {code_105724}; call(G.codes_5006, undefined, t260993, uint32_t(1)); }); ({ const Value t260995[] = {Value(function(w18581, "", 1, {p_105723, self}, 2))}; invoke(t260994, NM(16), SITE(170675), t260995, uint32_t(1)); }); })); const Value t260992r = invoke(t260991, NM(251), SITE(170676), t260992->a, uint32_t(t260992->n)); keep(t260992); t260992r; }); });
}
if (equal(element(code_105724, 0.0), TX(246))) {
{
Value b_105729 = ({ Value t260998 = get(p_105723, NM(2523), SITE(170677)); element(t260998, num(({ const Value t260996 = code_105724; ({ const Value t260997[] = {Value(1.0)}; invoke(t260996, NM(232), SITE(170678), t260997, uint32_t(1)); }); }))); });
return (truthy(b_105729) ? ({ const Value t260999 = get(b_105729, NM(527), SITE(170679)); truthy(t260999) ? t260999 : Value((truthy(get(b_105729, NM(3930), SITE(170680))) ? 1.0 : 0.0)); }) : Value(0.0));
}
}
double i_105725 = num(({ const Value t261000 = code_105724; ({ const Value t261001[] = {Value(1.0), Value((-1.0))}; invoke(t261000, NM(232), SITE(170681), t261001, uint32_t(2)); }); })); Value v_105726 = ({ const Value t261002 = element(get(p_105723, NM(3976), SITE(170682)), i_105725); !t261002.none() ? t261002 : Value(0.0); }); Value r_105727 = ({ const Value t261003 = element(get(self, NM(487), SITE(170683)), i_105725); !t261003.none() ? t261003 : Value(0.0); });
return (truthy(({ const Value t261008 = code_105724; ({ const Value t261009[] = {TX(4862)}; invoke(t261008, NM(614), SITE(170684), t261009, uint32_t(1)); }); })) ? ({ const Value t261004[] = {Value(({ double t261005 = (num(v_105726) - num(r_105727)); (t261005 / (1.0 - num(r_105727))); }))}; call(G.clamp29_5015, undefined, t261004, uint32_t(1)); }) : ({ const Value t261006[] = {Value(({ double t261007 = (num(r_105727) - num(v_105726)); (t261007 / num(add(Value(1.0), r_105727))); }))}; call(G.clamp29_5015, undefined, t261006, uint32_t(1)); }));
}
// ask 159039
Value w18685(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13579), TX(14783), TX(14784)}), listed({TX(8130), TX(14785), TX(14786)})})});
}
// none 159604
Value w18847(const Call& c) { (void)c;      
return TX(15457);
}
// tease 159632
Value w18857(const Call& c) { (void)c;      
return TX(15502);
}
// say3 159991
Value w18925(const Call& c) { (void)c;     Value s2_106153 = c[0]; Value key7_106154 = c[1]; Value a2_106155 = c[2]; 
double k_106156 = std::floor(({ double t261641 = f5326(s2_106153); (t261641 * num(lengthOf(a2_106155, SITE(171437)))); }));
if ((less(lengthOf(a2_106155, SITE(171438)), Value(1.0), 1) && ({ Value t261642 = element(get(s2_106153, NM(2117), SITE(171439)), key7_106154); equal(t261642, Value(k_106156)); }))) {
(void)(k_106156 = ({ double t261643 = (k_106156 + 1.0); Jmod(t261643, num(lengthOf(a2_106155, SITE(171440)))); }));
}
(void)({ Value t261645 = get(s2_106153, NM(2117), SITE(171441)); ({ const double t261644 = k_106156; put(t261645, key7_106154, Value(t261644)); t261644; }); });
return element(a2_106155, k_106156);
}
// plain10 160484
Value w19037(const Call& c) { (void)c;     Value car3_106372 = c[0]; Value x_106373 = c[1]; 
return Value(({ Value t262018 = ({ const Value t262016 = get(x_106373, NM(266), SITE(171677)); !t262016.none() ? t262016 : Value(1.0); }); less(t262018, Value((0.35 - ((0.3 * num(({ const Value t262017 = get(car3_106372, NM(2051), SITE(171678)); truthy(t262017) ? t262017 : Value(0.0); }))) / 100.0))), 3); }));
}
// text 160908
Value w19107(const Call& c) { Globals& G = *now_; (void)c;     Value r_106468 = c[0]; 
return glue({({ const Value t262197[] = {({ const Value t262198[] = {r_106468}; call(G.he_5131, undefined, t262198, uint32_t(1)); })}; call(G.cap3_5133, undefined, t262197, uint32_t(1)); }), TX(15609), ({ const Value t262199[] = {r_106468}; call(G.he_5131, undefined, t262199, uint32_t(1)); }), TX(15610)});
}
// trial 161749
Value w19257(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106768 = c[0]; 
Value e_106769 = get(s2_106768, NM(2113), SITE(172707));
(void)({ const Value t263382[] = {({ const Value t263384 = ({ const Value t263383 = e_106769; !truthy(t263383) ? t263383 : Value(equal(get(e_106769, NM(1820), SITE(172708)), TX(3387))); }); !truthy(t263384) ? t263384 : Value(less(get(e_106769, NM(2169), SITE(172709)), Value(0.0), 1)); }), TX(15843)}; call(G.need2_5246, undefined, t263382, uint32_t(2)); });
(void)({ const Value t263385 = TX(3409); set(e_106769, NM(1158), t263385, SITE(172710)); t263385; });
(void)({ const Value t263386 = TX(840); set(e_106769, NM(1820), t263386, SITE(172711)); t263386; });
return undefined;
}
// price 161838
Value w19268(const Call& c) { (void)c;      
return Value(750.0);
}
// gain 162136
Value w19310(const Call& c) { (void)c;     Value s2_106873 = c[0]; Value e_106874 = c[1]; Value id_106875 = c[2]; Value p_106876 = c[3]; 
Value l_106877 = ({ Value t263622; t263622 = ({ const Value t263624 = ({ Value t263623 = get(s2_106873, NM(2109), SITE(172923)); element(t263623, get(e_106874, NM(2136), SITE(172924))); }); if (t263624.none()) goto L263621; element(t263624, id_106875); }); L263621: t263622; }); double k_106878 = (std::ceil((num(get(s2_106873, NM(1981), SITE(172925))) / 2.0)) - 1.0);
if (truthy(l_106877)) {
(void)({ const Value t263626 = add(({ const Value t263625 = element(l_106877, k_106878); truthy(t263625) ? t263625 : Value(0.0); }), p_106876); put(l_106877, Value(k_106878), t263626); t263626; });
}
return undefined;
}
// function 163000
Value w19364(const Call& c) { (void)c;     Value m3_106989 = c[0]; 
return ({ const Value t263939 = get(m3_106989, NM(2174), SITE(173278)); !t263939.none() ? t263939 : Value(0.0); });
}
// title 163507
Value w19550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107392 = get(get(get(self, NM(3636), SITE(175059)), NM(766), SITE(175060)), NM(1847), SITE(175061));
return (truthy(get(r_107392, NM(439), SITE(175082))) ? (truthy(({ Value t265595; t265595 = ({ const Value t265596 = get(r_107392, NM(1652), SITE(175064)); if (t265596.none()) goto L265594; get(t265596, NM(82), SITE(175065)); }); L265594: t265595; })) ? get(get(r_107392, NM(1652), SITE(175062)), NM(82), SITE(175063)) : TX(16391)) : (truthy(get(get(r_107392, NM(362), SITE(175080)), NM(2061), SITE(175081))) ? glue({TX(16392), get(get(get(r_107392, NM(362), SITE(175066)), NM(2061), SITE(175067)), NM(65), SITE(175068)), (truthy(get(get(r_107392, NM(362), SITE(175076)), NM(572), SITE(175077))) ? ({ const Value t265597 = self; ({ const Value t265598[] = {get(r_107392, NM(362), SITE(175069))}; invoke(t265597, NM(486), SITE(175070), t265598, uint32_t(1)); }); }) : (truthy(get(get(r_107392, NM(362), SITE(175074)), NM(2132), SITE(175075))) ? glue({TX(16393), ({ const Value t265599 = get(get(r_107392, NM(362), SITE(175071)), NM(2132), SITE(175072)); ({ const Value t265600[] = {Value(2.0)}; invoke(t265599, NM(195), SITE(175073), t265600, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r_107392, NM(362), SITE(175078)), NM(293), SITE(175079)), TX(16394))));
}
// function 164144
Value w19592(const Call& c) { (void)c;   const Value c2_107468 = c.fn->held_()[0];  Value p_107469 = c[0]; 
return ({ const Value t265809 = p_107469; ({ const Value t265810[] = {Value(0.19), Value(0.19), Value(function(w19593, "", 1, {c2_107468}, 2))}; invoke(t265809, NM(458), SITE(175331), t265810, uint32_t(3)); }); });
}
// function 164144
Value w19593(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107468 = c.fn->held_()[0];  Value p2_107470 = c[0]; 
Value d_107471 = ({ const Value t265811 = get(get(c2_107468, NM(78), SITE(175332)), NM(2299), SITE(175333)); truthy(t265811) ? t265811 : construct(global(NM(541), SITE(175334)), nullptr, uint32_t(0)); }); double q2_107472 = Jmod(num(get(c2_107468, NM(153), SITE(175335))), 2.0);
(void)({ const Value t265812[] = {p2_107470, d_107471, made(SHAPE(2645), {add(({ const Value t265813 = d_107471; invoke(t265813, NM(3878), SITE(175336), nullptr, uint32_t(0)); }), Value(((q2_107472 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_1812, undefined, t265812, uint32_t(3)); });
return undefined;
}
// sparks2 164489
Value w19646(const Call& c) { (void)c;     Value x_107632 = c[0]; Value X_107633 = c[1]; Value Y_107634 = c[2]; Value k_107635 = c[3]; Value t_107636 = c[4]; Value n3_107637 = c[5]; Value t266272 = c[6]; if (t266272.undef()) t266272 = Value(0.9); Value reach8_107638 = t266272; 
(void)({ const Value t266273 = TX(91); set(x_107632, NM(178), t266273, SITE(175774)); t266273; });
{ double i_107639 = 0.0;
for (; less(Value(i_107639), n3_107637, 0); (i_107639 = (i_107639 + 1.0))) {
{
const Value t266275 = listOf(f62(t_107636, Value(2.3), Value(i_107639), Value(5.0))); Value u_107640 = element(t266275, 0.0); Value r_107641 = element(t266275, 1.0); double vx_107642 = (((num(({ const Value t266276[] = {Value(1.0)}; call(r_107641, undefined, t266276, uint32_t(1)); })) - 0.5) * 2.4) * num(reach8_107638)); double vy_107643 = (num(({ const Value t266277[] = {Value(2.0)}; call(r_107641, undefined, t266277, uint32_t(1)); })) * 1.6); double a2_107644 = (vx_107642 * num(u_107640)); double b_107645 = ({ double t266278 = (vy_107643 * num(u_107640)); (t266278 - ((2.6 * num(u_107640)) * num(u_107640))); }); double d_107646 = 0.03;
(void)({ const Value t266279 = glue({TX(422), Value(double(i32((200.0 - (90.0 * num(u_107640)))) | i32(0.0))), TX(1), Value(double(i32((110.0 - (80.0 * num(u_107640)))) | i32(0.0))), TX(1), Value((1.0 - num(u_107640))), TX(22)}); set(x_107632, NM(179), t266279, SITE(175775)); t266279; });
(void)({ const double t266280 = Jmax(1.0, (0.014 * num(k_107635))); set(x_107632, NM(183), Value(t266280), SITE(175776)); t266280; });
(void)({ const Value t266281 = x_107632; invoke(t266281, NM(180), SITE(175777), nullptr, uint32_t(0)); });
(void)({ const Value t266282 = x_107632; ({ const Value t266283[] = {add(X_107633, Value((a2_107644 * num(k_107635)))), Value((num(Y_107634) - (b_107645 * num(k_107635))))}; invoke(t266282, NM(187), SITE(175778), t266283, uint32_t(2)); }); });
(void)({ const Value t266284 = x_107632; ({ const Value t266285[] = {add(X_107633, Value(((a2_107644 + (vx_107642 * d_107646)) * num(k_107635)))), Value((num(Y_107634) - ((b_107645 + ((vy_107643 - (5.2 * num(u_107640))) * d_107646)) * num(k_107635))))}; invoke(t266284, NM(186), SITE(175779), t266285, uint32_t(2)); }); });
(void)({ const Value t266286 = x_107632; invoke(t266286, NM(184), SITE(175780), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 164616
Value w19655(const Call& c) { (void)c;   const Value c2_107662 = c.fn->held_()[0];  Value p_107663 = c[0]; 
(void)({ const Value t266317 = p_107663; ({ const Value t266318[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_107662, NM(153), SITE(175829))), 2.4) < 1.8) ? TX(7283) : TX(7284)), Value(0.0)}; invoke(t266317, NM(143), SITE(175830), t266318, uint32_t(5)); }); });
double u_107664 = Jmod(num(get(c2_107662, NM(153), SITE(175831))), 21.0);
if ((u_107664 < 5.0)) {
{
(void)({ const Value t266319 = p_107663; ({ const Value t266320[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16453), Value(0.0)}; invoke(t266319, NM(158), SITE(175832), t266320, uint32_t(6)); }); });
}
}
if ((u_107664 < 9.0)) {
{ double n3_107665 = 0.0;
for (; (n3_107665 < 3.0); (n3_107665 = (n3_107665 + 1.0))) {
{
Value f3_107666 = ({ Value t266322 = get(c2_107662, NM(153), SITE(175833)); f61(t266322, 0.4, n3_107665, Value(3.0), undefined); });
(void)({ const Value t266323 = p_107663; ({ const Value t266324[] = {Value((0.14 + (0.02 * std::sin(({ double t266325 = (num(get(c2_107662, NM(153), SITE(175834))) * 2.0); (t266325 + n3_107665); }))))), Value((0.16 + (num(f3_107666) * 0.32))), Value((0.03 + (num(f3_107666) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_107666))))}; invoke(t266323, NM(240), SITE(175835), t266324, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// still 164828
Value w19724(const Call& c) { Globals& G = *now_; (void)c;      
return G.still8_7444;
}
// function 165103
Value w19754(const Call& c) { Globals& G = *now_; (void)c;   const double R5_107823 = num(c.fn->held_()[0]);  Value p2_107825 = c[0]; 
(void)({ const Value t266697 = p2_107825; ({ const Value t266698[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1723)}; invoke(t266697, NM(158), SITE(176132), t266698, uint32_t(5)); }); });
{ double e_107826 = 0.0;
for (; (e_107826 < 9.0); (e_107826 = (e_107826 + 1.0))) {
(void)({ const Value t266700 = p2_107825; ({ const Value t266701[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_107826 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_107826 * 0.024)))})}), TX(4081), Value(0.009)}; invoke(t266700, NM(204), SITE(176133), t266701, uint32_t(3)); }); });
} }
(void)({ const Value t266702 = p2_107825; ({ const Value t266703[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R5_107823)}), listed({Value((-0.07)), Value(R5_107823)})}), TX(16492)}; invoke(t266702, NM(254), SITE(176134), t266703, uint32_t(2)); }); });
for (Walk t266704(listed({Value((-0.048)), Value(0.048)})); t266704.next();) { Value q2_107827 = t266704.now();
{
(void)({ const Value t266705 = p2_107825; ({ const Value t266706[] = {listed({listed({Value((num(q2_107827) * 0.75)), Value(0.15)}), listed({q2_107827, Value(0.47)})}), TX(1747), Value(0.013)}; invoke(t266705, NM(285), SITE(176135), t266706, uint32_t(3)); }); });
(void)({ const Value t266707 = p2_107825; ({ const Value t266708[] = {Value((num(q2_107827) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1716), Value(1.0), Value(0.012)}; invoke(t266707, NM(158), SITE(176136), t266708, uint32_t(7)); }); });
}
}
(void)({ const Value t266709 = p2_107825; ({ const Value t266710[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_5417, Value(0.0)}; invoke(t266709, NM(158), SITE(176137), t266710, uint32_t(6)); }); });
return undefined;
}
// cups 165408
Value w19765(const Call& c) { (void)c;     Value p_107861 = c[0]; Value V5_107862 = c[1]; Value P15_107863 = c[2]; Value s2_107864 = c[3]; 
Value n3_107865 = ({ const Value t266804 = get(s2_107864, NM(3235), SITE(176184)); !t266804.none() ? t266804 : Value(2.0); }); Value q2_107866 = ({ const Value t266805 = listed({listed({TX(4015), Value(0.68), Value(0.205)}), listed({TX(4012), Value(0.16), Value((-0.01))}), listed({TX(4010), Value(1.04), Value(0.735)}), listed({TX(4016), Value(0.76), Value(0.65)}), listed({TX(4011), Value(0.3), Value(0.5)})}); ({ const Value t266806[] = {Value(0.0), n3_107865}; invoke(t266805, NM(232), SITE(176185), t266806, uint32_t(2)); }); });
for (Walk t266807(q2_107866); t266807.next();) { const Value t266808 = listOf(t266807.now()); Value id_107867 = element(t266808, 0.0); Value a2_107868 = element(t266808, 1.0); Value b_107869 = element(t266808, 2.0);
{
Value t_107870 = element(get(P15_107863, NM(54), SITE(176186)), id_107867);
if (truthy(t_107870)) {
(void)({ const Value t266809 = p_107861; ({ const Value t266810[] = {({ const Value t266811 = V5_107862; ({ const Value t266812[] = {add(get(t_107870, NM(7), SITE(176187)), a2_107868)}; invoke(t266811, NM(114), SITE(176188), t266812, uint32_t(1)); }); }), Value(({ Value t266814 = get(V5_107862, NM(119), SITE(176189)); (num(t266814) - ({ Value t266813 = add(get(t_107870, NM(8), SITE(176190)), b_107869); (num(t266813) * num(get(V5_107862, NM(164), SITE(176191)))); })); })), Value(function(w19766, "", 1, {q2_107866, id_107867}, 2))}; invoke(t266809, NM(54), SITE(176192), t266810, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 165470
Value w19776(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_107896 = c.fn->held_()[0]; const Value R5_107901 = c.fn->held_()[1]; const double deck4_107899 = num(c.fn->held_()[2]);  Value p2_107903 = c[0]; 
if (!truthy(near13_107896)) {
{
(void)({ const Value t266911 = p2_107903; ({ const Value t266912[] = {Value(0.04), Value(0.14), Value(function(w19777, "", 1, {R5_107901, Value(deck4_107899)}, 2))}; invoke(t266911, NM(458), SITE(176246), t266912, uint32_t(3)); }); });
(void)({ const Value t266913 = p2_107903; ({ const Value t266914[] = {Value((-num(R5_107901))), Value(((deck4_107899 - G.DECK3_5413) + 0.03)), Value((2.0 * num(R5_107901))), Value((G.DECK3_5413 - 0.03)), TX(16547)}; invoke(t266913, NM(158), SITE(176247), t266914, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t266915[] = {p2_107903, R5_107901, Value(deck4_107899), Value(1.0)}; call(G.posts2_5441, undefined, t266915, uint32_t(4)); });
for (Walk t266916(listed({Value((-1.0)), Value(1.0)})); t266916.next();) { Value d_107905 = t266916.now();
(void)({ const Value t266917 = p2_107903; ({ const Value t266918[] = {Value(((num(d_107905) * (num(R5_107901) - 0.02)) - 0.07)), Value(((deck4_107899 - G.DECK3_5413) - 0.02)), Value(0.14), Value(0.13), TX(16539)}; invoke(t266917, NM(158), SITE(176248), t266918, uint32_t(5)); }); });
}
(void)({ const Value t266919 = p2_107903; ({ const Value t266920[] = {Value((-num(R5_107901))), Value((deck4_107899 - G.DECK3_5413)), Value((2.0 * num(R5_107901))), Value(G.DECK3_5413), ({ const Value t266921 = p2_107903; ({ const Value t266922[] = {Value(0.0), Value((deck4_107899 - G.DECK3_5413)), Value(0.0), Value(deck4_107899), listed({Value(0.0), TX(16548)}), listed({Value(0.75), TX(16549)}), listed({Value(1.0), TX(16550)})}; invoke(t266921, NM(266), SITE(176249), t266922, uint32_t(7)); }); })}; invoke(t266919, NM(158), SITE(176250), t266920, uint32_t(5)); }); });
(void)({ const Value t266923 = p2_107903; ({ const Value t266924[] = {listed({listed({Value(((-num(R5_107901)) + 0.02)), Value((deck4_107899 - 0.012))}), listed({Value((num(R5_107901) - 0.02)), Value((deck4_107899 - 0.012))})}), TX(16551), Value(0.008)}; invoke(t266923, NM(204), SITE(176251), t266924, uint32_t(3)); }); });
{ double n3_107906 = 0.0;
for (; (n3_107906 < 5.0); (n3_107906 = (n3_107906 + 1.0))) {
(void)({ const Value t266926 = p2_107903; ({ const Value t266927[] = {Value((({ double t266929 = ((-num(R5_107901)) + 0.5); (t266929 + (({ double t266928 = n3_107906; (t266928 * ((2.0 * num(R5_107901)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_107899 - 0.1)), Value(0.04), Value(0.03), TX(16552), Value(0.0)}; invoke(t266926, NM(158), SITE(176252), t266927, uint32_t(6)); }); });
} }
(void)({ const Value t266930 = p2_107903; ({ const Value t266931[] = {Value(((-num(R5_107901)) - 0.02)), Value((deck4_107899 - 0.02)), Value(0.05), Value(0.09), TX(4050)}; invoke(t266930, NM(158), SITE(176253), t266931, uint32_t(5)); }); });
(void)({ const Value t266932 = p2_107903; ({ const Value t266933[] = {Value((num(R5_107901) - 0.03)), Value((deck4_107899 - 0.02)), Value(0.05), Value(0.13), TX(4050)}; invoke(t266932, NM(158), SITE(176254), t266933, uint32_t(5)); }); });
return undefined;
}
// function 167411
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108531 = c[0]; 
const Value t268600 = c2_108531; needObject(t268600); Value P15_108532 = get(t268600, NM(794), SITE(177561)); double x_108533 = (num(get(P15_108532, NM(476), SITE(177562))) - 0.9); Value g_108534 = ({ const Value t268601[] = {TX(4406), ({ const Value t268602[] = {P15_108532}; call(G.door3_5534, undefined, t268602, uint32_t(1)); })}; construct(G.Way2_5384, t268601, uint32_t(2)); }); Value h4_108535 = ({ const Value t268603[] = {TX(2952), get(P15_108532, NM(476), SITE(177563))}; construct(G.Way2_5384, t268603, uint32_t(2)); });
(void)({ const Value t268606 = ({ const Value t268604 = g_108534; ({ const Value t268605[] = {Value(Jmax((x_108533 - 0.35), num(add(get(P15_108532, NM(12), SITE(177564)), Value(0.42))))), Value(0.8), made(SHAPE(927), {made(SHAPE(646), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t268604, NM(1062), SITE(177565), t268605, uint32_t(3)); }); }); ({ const Value t268607[] = {Value(1.0)}; invoke(t268606, NM(801), SITE(177566), t268607, uint32_t(1)); }); });
Value t0_108536 = get(g_108534, NM(153), SITE(177567));
(void)({ const Value t268614 = ({ const Value t268612 = ({ const Value t268610 = ({ const Value t268608 = g_108534; ({ const Value t268609[] = {TX(67), Value(3.0)}; invoke(t268608, NM(1066), SITE(177568), t268609, uint32_t(2)); }); }); ({ const Value t268611[] = {TX(1086), Value(3.4)}; invoke(t268610, NM(1066), SITE(177569), t268611, uint32_t(2)); }); }); ({ const Value t268613[] = {TX(348), Value(1.6)}; invoke(t268612, NM(1066), SITE(177570), t268613, uint32_t(2)); }); }); ({ const Value t268615[] = {TX(1138), Value(1.6)}; invoke(t268614, NM(1066), SITE(177571), t268615, uint32_t(2)); }); });
Value t1_108537 = get(g_108534, NM(153), SITE(177572));
(void)({ const Value t268619 = ({ const Value t268616 = g_108534; ({ const Value t268617[] = {({ const Value t268618[] = {P15_108532}; call(G.door3_5534, undefined, t268618, uint32_t(1)); }), Value(1.0), made(SHAPE(927), {made(SHAPE(119), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t268616, NM(1062), SITE(177573), t268617, uint32_t(3)); }); }); ({ const Value t268620[] = {Value(1.0)}; invoke(t268619, NM(76), SITE(177574), t268620, uint32_t(1)); }); });
(void)({ const Value t268633 = ({ const Value t268631 = ({ const Value t268629 = ({ const Value t268627 = ({ const Value t268625 = ({ const Value t268623 = ({ const Value t268621 = h4_108535; ({ const Value t268622[] = {Value((num(t0_108536) - 0.2))}; invoke(t268621, NM(1077), SITE(177575), t268622, uint32_t(1)); }); }); ({ const Value t268624[] = {Value((-1.0))}; invoke(t268623, NM(801), SITE(177576), t268624, uint32_t(1)); }); }); ({ const Value t268626[] = {TX(1273), Value(3.0)}; invoke(t268625, NM(1066), SITE(177577), t268626, uint32_t(2)); }); }); ({ const Value t268628[] = {TX(212), Value(1.6)}; invoke(t268627, NM(1066), SITE(177578), t268628, uint32_t(2)); }); }); ({ const Value t268630[] = {TX(1260), Value(1.8)}; invoke(t268629, NM(1066), SITE(177579), t268630, uint32_t(2)); }); }); ({ const Value t268632[] = {TX(1086), Value(2.4)}; invoke(t268631, NM(1066), SITE(177580), t268632, uint32_t(2)); }); }); invoke(t268633, NM(76), SITE(177581), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {({ const Value t268634[] = {g_108534, h4_108535}; call(G.longest_5385, undefined, t268634, uint32_t(2)); }), listed({listed({add(t0_108536, Value(0.3)), TX(4406), TX(16748)}), listed({add(t0_108536, Value(6.8)), TX(4406), TX(16749)})}), listed({listed({add(t0_108536, Value(5.9)), TX(16750), Value(0.0), Value(0.2), add(t0_108536, Value(10.0))})}), Value(function(w20068, "at", 1, {g_108534, t0_108536, t1_108537, Value(x_108533), P15_108532, h4_108535}, 0))});
}
// function 167475
Value w20086(const Call& c) { (void)c;     Value p2_108585 = c[0]; 
(void)({ const Value t268770 = p2_108585; ({ const Value t268771[] = {Value(0.2), Value(0.28), Value(0.5)}; invoke(t268770, NM(341), SITE(177673), t268771, uint32_t(3)); }); });
(void)({ const Value t268772 = p2_108585; ({ const Value t268773[] = {Value(0.0), Value(0.0), Value(0.4), Value(0.44), TX(16752), Value(1.0), Value(0.01)}; invoke(t268772, NM(158), SITE(177674), t268773, uint32_t(7)); }); });
{ double n3_108586 = 0.0;
for (; (n3_108586 < 3.0); (n3_108586 = (n3_108586 + 1.0))) {
(void)({ const Value t268775 = p2_108585; ({ const Value t268776[] = {Value(0.04), Value((0.06 + (n3_108586 * 0.13))), Value(0.32), Value(0.08), TX(16753), Value(0.0)}; invoke(t268775, NM(158), SITE(177675), t268776, uint32_t(6)); }); });
} }
return undefined;
}
// function 167504
Value w20095(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108606 = c[0]; 
const Value t268841 = c2_108606; needObject(t268841); Value P15_108607 = get(t268841, NM(794), SITE(177723)); Value w_108608 = ({ const Value t268842[] = {TX(2952), get(P15_108607, NM(476), SITE(177724))}; construct(G.Way2_5384, t268842, uint32_t(2)); }); double x_108609 = (num(get(P15_108607, NM(287), SITE(177725))) - 0.1); Value tube7_108610 = ({ const Value t268843[] = {get(P15_108607, NM(221), SITE(177726)), TX(4264)}; call(G.has9_5507, undefined, t268843, uint32_t(2)); });
(void)({ const Value t268850 = ({ const Value t268848 = ({ const Value t268846 = ({ const Value t268844 = w_108608; ({ const Value t268845[] = {TX(70), Value(1.4)}; invoke(t268844, NM(1066), SITE(177727), t268845, uint32_t(2)); }); }); ({ const Value t268847[] = {TX(361), Value(0.2)}; invoke(t268846, NM(1066), SITE(177728), t268847, uint32_t(2)); }); }); ({ const Value t268849[] = {Value(x_108609), Value(0.9)}; invoke(t268848, NM(1062), SITE(177729), t268849, uint32_t(2)); }); }); ({ const Value t268851[] = {Value(1.0)}; invoke(t268850, NM(801), SITE(177730), t268851, uint32_t(1)); }); });
Value t0_108611 = get(w_108608, NM(153), SITE(177731));
(void)({ const Value t268860 = ({ const Value t268858 = ({ const Value t268856 = ({ const Value t268854 = ({ const Value t268852 = w_108608; ({ const Value t268853[] = {TX(361), Value(3.0), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.08), Value(0.56)})})})}; invoke(t268852, NM(1066), SITE(177732), t268853, uint32_t(3)); }); }); ({ const Value t268855[] = {TX(70), Value(0.8)}; invoke(t268854, NM(1066), SITE(177733), t268855, uint32_t(2)); }); }); ({ const Value t268857[] = {get(P15_108607, NM(476), SITE(177734)), Value(1.0)}; invoke(t268856, NM(1062), SITE(177735), t268857, uint32_t(2)); }); }); ({ const Value t268859[] = {TX(1138), Value(1.0)}; invoke(t268858, NM(1066), SITE(177736), t268859, uint32_t(2)); }); }); invoke(t268860, NM(76), SITE(177737), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108608, NM(153), SITE(177738)), Value(array()), listed({listed({Value(1.2), TX(623), Value(2.0), Value(0.5)}), listed({add(t0_108611, Value(2.5)), TX(623), Value(2.0), Value(0.5)})}), Value(function(w20096, "at", 1, {w_108608, t0_108611, P15_108607}, 2))});
}
// at 167509
Value w20096(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108608 = c.fn->held_()[0]; const Value t0_108611 = c.fn->held_()[1]; const Value P15_108607 = c.fn->held_()[2];  Value t_108612 = c[0]; 
return made(SHAPE(2661), {({ const Value t268861 = w_108608; ({ const Value t268862[] = {t_108612}; invoke(t268861, NM(54), SITE(177739), t268862, uint32_t(1)); }); }), made(SHAPE(2687), {Value((truthy(({ const Value t268863[] = {t_108612, Value(1.6), add(t0_108611, Value(2.8))}; call(G.on5_5496, undefined, t268863, uint32_t(3)); })) ? 1.0 : 0.0)), ({ const Value t268866 = ({ const Value t268864[] = {t_108612, Value(1.2), Value(1.6)}; call(G.on5_5496, undefined, t268864, uint32_t(3)); }); truthy(t268866) ? t268866 : ({ const Value t268865[] = {t_108612, add(t0_108611, Value(2.5)), add(t0_108611, Value(2.8))}; call(G.on5_5496, undefined, t268865, uint32_t(3)); }); })}), (truthy(({ const Value t268867[] = {t_108612, add(t0_108611, Value(0.4)), add(t0_108611, Value(2.6))}; call(G.on5_5496, undefined, t268867, uint32_t(3)); })) ? listed({Value(function(w20097, "", 1, {P15_108607}, 2))}) : Value(array()))});
}
// S21 168874
Value w20254(const Call& c) { Globals& G = *now_; (void)c;     Value t_109038 = c[0]; Value a2_109039 = c[1]; Value b_109040 = c[2]; 
return ({ const Value t269932[] = {Value(({ double t269933 = (num(t_109038) - num(a2_109039)); (t269933 / (num(b_109040) - num(a2_109039))); }))}; call(G.ease18_5599, undefined, t269932, uint32_t(1)); });
}
// stream5 169169
Value w20261(const Call& c) { (void)c;     Value x_109060 = c[0]; Value X_109061 = c[1]; Value Y_109062 = c[2]; Value k_109063 = c[3]; Value t_109064 = c[4]; Value high4_109065 = c[5]; 
(void)({ const Value t269949 = TX(91); set(x_109060, NM(178), t269949, SITE(178378)); t269949; });
{ double i_109066 = 0.0;
for (; (i_109066 < 26.0); (i_109066 = (i_109066 + 1.0))) {
{
const Value t269951 = listOf(f62(t_109064, Value(5.0), Value(i_109066), Value(7.0))); Value u_109067 = element(t269951, 0.0); Value r_109068 = element(t269951, 1.0); double v_109069 = (1.1 + (1.5 * num(({ const Value t269952[] = {Value(1.0)}; call(r_109068, undefined, t269952, uint32_t(1)); })))); double h4_109070 = (0.1 + (0.5 * num(({ const Value t269953[] = {Value(2.0)}; call(r_109068, undefined, t269953, uint32_t(1)); })))); double a2_109071 = ((v_109069 * num(u_109067)) * 0.75); double b_109072 = ({ double t269954 = ((h4_109070 * num(u_109067)) * 0.6); (t269954 - (((1.1 * num(u_109067)) * num(u_109067)) * 0.5)); });
if ((b_109072 < (-num(high4_109065)))) {
continue;
}
(void)({ const Value t269955 = glue({TX(422), Value(double(i32((225.0 - (95.0 * num(u_109067)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_109067)))) | i32(0.0))), TX(1), Value((1.0 - num(u_109067))), TX(22)}); set(x_109060, NM(179), t269955, SITE(178379)); t269955; });
(void)({ const double t269956 = Jmax(1.0, (0.009 * num(k_109063))); set(x_109060, NM(183), Value(t269956), SITE(178380)); t269956; });
(void)({ const Value t269957 = x_109060; invoke(t269957, NM(180), SITE(178381), nullptr, uint32_t(0)); });
(void)({ const Value t269958 = x_109060; ({ const Value t269959[] = {add(X_109061, Value((a2_109071 * num(k_109063)))), Value((num(Y_109062) - (b_109072 * num(k_109063))))}; invoke(t269958, NM(187), SITE(178382), t269959, uint32_t(2)); }); });
(void)({ const Value t269960 = x_109060; ({ const Value t269961[] = {add(X_109061, Value(((a2_109071 + (0.09 * v_109069)) * num(k_109063)))), Value((num(Y_109062) - ((b_109072 + ((h4_109070 - (1.8 * num(u_109067))) * 0.05)) * num(k_109063))))}; invoke(t269960, NM(186), SITE(178383), t269961, uint32_t(2)); }); });
(void)({ const Value t269962 = x_109060; invoke(t269962, NM(184), SITE(178384), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// story2 170000
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value id_109441 = c[0]; Value c2_109442 = c[1]; 
return ({ Obj* t270782 = object(2); t270782->put(NM(50), id_109441); copyInto(t270782, ({ const Value t270783 = element(G.STORIES3_5632, id_109441); const Value t270784 = element(t270783, Value(1.0)); ({ const Value t270785[] = {c2_109442}; call(t270784, t270783, t270785, uint32_t(1)); }); })); Value{t270782}; });
}
// constructor 170374
Value w20448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_109534 = c[0]; Value t271104 = c[1]; if (t271104.undef()) t271104 = TX(16933); Value folder_109535 = t271104; 
(void)({ const Value t271105 = station5_109534; set(self, NM(152), t271105, SITE(179324)); t271105; });
(void)({ const Value t271106 = folder_109535; set(self, NM(4088), t271106, SITE(179325)); t271106; });
(void)({ const Value t271107 = null; set(self, NM(4089), t271107, SITE(179326)); t271107; });
(void)({ const Value t271108 = construct(global(NM(423), SITE(179327)), nullptr, uint32_t(0)); set(self, NM(4090), t271108, SITE(179328)); t271108; });
(void)({ const Value t271109 = construct(global(NM(483), SITE(179329)), nullptr, uint32_t(0)); set(self, NM(1396), t271109, SITE(179330)); t271109; });
(void)({ const Value t271110 = Value(object()); set(self, NM(1482), t271110, SITE(179331)); t271110; });
(void)({ const Value t271111 = TX(2956); set(self, NM(446), t271111, SITE(179332)); t271111; });
(void)({ const Value t271112 = Value(object()); set(self, NM(1311), t271112, SITE(179333)); t271112; });
(void)({ const Value t271113 = construct(global(NM(483), SITE(179334)), nullptr, uint32_t(0)); set(self, NM(554), t271113, SITE(179335)); t271113; });
(void)({ const Value t271114 = Value(array()); set(self, NM(2102), t271114, SITE(179336)); t271114; });
(void)({ const double t271115 = 0.0; set(self, NM(1069), Value(t271115), SITE(179337)); t271115; });
(void)({ const double t271116 = 0.0; set(self, NM(1595), Value(t271116), SITE(179338)); t271116; });
(void)({ const Value t271117 = get(global(NM(14), SITE(179339)), NM(1306), SITE(179340)); set(self, NM(1305), t271117, SITE(179341)); t271117; });
(void)({ Value t271119; t271119 = ({ const Value t271120 = get(global(NM(693), SITE(179342)), NM(5), SITE(179343)); if (t271120.none()) goto L271118; const Value t271121 = get(t271120, NM(2422), SITE(179344)); if (t271121.none()) goto L271118; ({ const Value t271122[] = {TX(6527), Value(function(w20449, "", 0, {self}, 2))}; call(t271121, t271120, t271122, uint32_t(2)); }); }); L271118: t271119; });
return self;
}
// function 171139
Value w20568(const Call& c) { (void)c;   const Value G17_109825 = c.fn->held_()[0]; const double up6_109833 = num(c.fn->held_()[1]);  Value p2_109885 = c[0]; 
return f5658(p2_109885, G17_109825, Value(up6_109833), Value(true));
}
// function 171405
Value w20623(const Call& c) { (void)c;   const Value c3_110043 = c.fn->held_()[0];  Value q2_110044 = c[0]; 
return Value(({ Value t272991 = get(q2_110044, NM(50), SITE(181203)); equal(t272991, get(c3_110043, NM(50), SITE(181204))); }));
}
// low9 171526
double f20646(double n3_110099, Value car3_110094) { Globals& G = *now_; 
return (Jround((num(({ const Value t273151[] = {Value(((n3_110099 - num(get(car3_110094, NM(6), SITE(181361)))) / n3_110099))}; call(G.clamp45_5683, undefined, t273151, uint32_t(1)); })) * 10.0)) / 10.0);
}
// function 171595
Value w20651(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110120 = c.fn->held_()[0]; const Value l_110121 = c.fn->held_()[1];  Value p2_110123 = c[0]; 
(void)({ const Value t273192 = p2_110123; ({ const Value t273193[] = {Value(((-num(w_110120)) / 2.0)), Value(0.0), w_110120, Value(0.3), TX(17002), G.INK15_5686, Value(0.01)}; invoke(t273192, NM(158), SITE(181405), t273193, uint32_t(7)); }); });
(void)({ const Value t273194 = l_110121; ({ const Value t273195[] = {Value(function(w20652, "", 2, {p2_110123}, 2))}; invoke(t273194, NM(21), SITE(181406), t273195, uint32_t(1)); }); });
return undefined;
}
// function 171689
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_110192 = c.fn->held_()[0]; const Value m3_110193 = c.fn->held_()[1]; const Value u_110195 = c.fn->held_()[2];  Value p_110196 = c[0]; 
return ({ const Value t273313[] = {p_110196, G17_110192, m3_110193, u_110195}; call(G.floor8_5691, undefined, t273313, uint32_t(4)); });
}
// hand7 173649
Value f20922(double u_111151, double l_111152, double w_111153, Value c2_111154, double b_111155, Value p2_111143) { Globals& G = *now_; if (missing(b_111155)) b_111155 = 0.0; 
return ({ const Value t275868 = p2_111143; ({ const Value t275869[] = {listed({listed({Value(((-std::sin((u_111151 * num(G.TAU82_5794)))) * b_111155)), Value(((-std::cos((u_111151 * num(G.TAU82_5794)))) * b_111155))}), listed({Value((std::sin((u_111151 * num(G.TAU82_5794))) * l_111152)), Value((std::cos((u_111151 * num(G.TAU82_5794))) * l_111152))})}), c2_111154, Value(w_111153)}; invoke(t275868, NM(204), SITE(183448), t275869, uint32_t(3)); }); });
}
// n0 173802
Value f20945(double s2_111274) { Globals& G = *now_; 
return (truthy(s2_111274) ? add(element(G.LOTTIME_5791, (s2_111274 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 174037
Value w20992(const Call& c) { (void)c;     Value a2_111405 = c[0]; Value b_111406 = c[1]; 
return Value(({ Value t276371 = element(a2_111405, 0.0); (num(t276371) - num(element(b_111406, 0.0))); }));
}
// back 175443
Value w21187(const Call& c) { Globals& G = *now_; (void)c;     Value p_112160 = c[0]; Value w_112161 = c[1]; Value h4_112162 = c[2]; 
return ({ const Value t278295[] = {p_112160, w_112161, h4_112162, made(SHAPE(2821), {listed({listed({Value(3.0), Value(2.6)})})})}; call(G.fore_5894, undefined, t278295, uint32_t(4)); });
}
// function 175492
Value w21197(const Call& c) { (void)c;   const Value x_112184 = c.fn->held_()[0]; const double r_112185 = num(c.fn->held_()[1]); const Value t_112183 = c.fn->held_()[2];  Value p2_112187 = c[0]; 
(void)({ const Value t278342 = p2_112187; ({ const Value t278343[] = {Value(0.0), Value(0.0), Value(function(w21198, "", 1, {}, 2)), Value(({ double t278344 = ((-num(x_112184)) / r_112185); (t278344 * (less(t_112183, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t278342, NM(458), SITE(184886), t278343, uint32_t(4)); }); });
return undefined;
}
// function 175531
Value w21204(const Call& c) { (void)c;     Value p2_112202 = c[0]; 
(void)({ const Value t278391 = p2_112202; ({ const Value t278392[] = {Value((-0.27)), Value(0.1), Value(0.12), TX(5255)}; invoke(t278391, NM(143), SITE(184900), t278392, uint32_t(4)); }); });
(void)({ const Value t278393 = p2_112202; ({ const Value t278394[] = {listed({listed({Value((-0.33)), Value(0.05)}), listed({Value((-0.4)), Value(1.2)})}), TX(7130), Value(0.035)}; invoke(t278393, NM(285), SITE(184901), t278394, uint32_t(3)); }); });
(void)({ const Value t278395 = p2_112202; ({ const Value t278396[] = {Value((-0.34)), Value(0.0), Value(0.5), Value(0.035), TX(7130)}; invoke(t278395, NM(158), SITE(184902), t278396, uint32_t(5)); }); });
(void)({ const Value t278397 = p2_112202; ({ const Value t278398[] = {Value((-0.3)), Value(0.03), Value(function(w21205, "", 1, {}, 2))}; invoke(t278397, NM(458), SITE(184903), t278398, uint32_t(3)); }); });
return undefined;
}
// function 175863
Value w21261(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112349 = c[0]; 
(void)({ const Value t278874 = p2_112349; ({ const Value t278875[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(17684), G.INK21_5868, Value(0.01)}; invoke(t278874, NM(158), SITE(185060), t278875, uint32_t(7)); }); });
(void)({ const Value t278876 = p2_112349; ({ const Value t278877[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4232), G.INK21_5868, Value(0.008)}; invoke(t278876, NM(158), SITE(185061), t278877, uint32_t(7)); }); });
return undefined;
}
// function 176650
Value w21358(const Call& c) { Globals& G = *now_; (void)c;     Value __112714 = c[0]; Value i_112715 = c[1]; 
return listed({Value(({ double t279669 = (3.05 + (0.012 * num(({ const Value t279668[] = {Value((num(i_112715) * 1.7))}; call(G.sin11_5926, undefined, t279668, uint32_t(1)); })))); (t279669 - (0.2 * Jpow((num(i_112715) / 60.0), 2.0))); })), Value((1.25 - (num(i_112715) * 0.021)))});
}
// function 176676
Value w21364(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112727 = c[0]; 
return ({ const Value t279719[] = {p2_112727}; call(G.pegboard_1799, undefined, t279719, uint32_t(1)); });
}
// hand5 176850
Value w21393(const Call& c) { (void)c;     Value p_112800 = c[0]; Value s2_112801 = c[1]; Value a2_112802 = c[2]; Value b_112803 = c[3]; Value size2_112804 = c[4]; Value t279919 = c[5]; if (t279919.undef()) t279919 = TX(17852); Value c2_112805 = t279919; Value t279920 = c[6]; if (t279920.undef()) t279920 = Value(0.0); Value rot_112806 = t279920; 
return ({ const Value t279921 = p_112800; ({ const Value t279922[] = {a2_112802, b_112803, Value(function(w21394, "", 1, {size2_112804, c2_112805, s2_112801}, 2)), rot_112806}; invoke(t279921, NM(458), SITE(185635), t279922, uint32_t(4)); }); });
}
// railbroke 177302
Value w21477(const Call& c) { (void)c;      
return f6355(0.0);
}
// over 177477
Value w21505(const Call& c) { (void)c;     Value p_113057 = c[0]; 
return ({ const Value t280802 = p_113057; ({ const Value t280803[] = {Value(0.2), Value(0.62), Value(0.7), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.5)}; invoke(t280802, NM(240), SITE(185997), t280803, uint32_t(5)); }); });
}
// function 177800
Value w21553(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_113201 = c.fn->held_()[0];  Value p2_113203 = c[0]; 
(void)({ const Value t281180 = p2_113203; ({ const Value t281181[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), G.INK22_5923, Value(0.022)}; invoke(t281180, NM(196), SITE(186175), t281181, uint32_t(7)); }); });
(void)({ const Value t281182 = p2_113203; ({ const Value t281183[] = {Value(0.055), Value(0.05), Value(0.03), Value((-1.5)), Value(1.5), c2_113201, Value(0.015)}; invoke(t281182, NM(196), SITE(186176), t281183, uint32_t(7)); }); });
(void)({ const Value t281184 = p2_113203; ({ const Value t281185[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.1), c2_113201, G.INK22_5923, Value(0.01), Value(0.003)}; invoke(t281184, NM(158), SITE(186177), t281185, uint32_t(8)); }); });
(void)({ const Value t281186 = p2_113203; ({ const Value t281187[] = {Value(0.0), Value(0.099), Value(0.05), Value(0.012), TX(18063), G.INK22_5923, Value(0.002)}; invoke(t281186, NM(247), SITE(186178), t281187, uint32_t(7)); }); });
(void)({ const Value t281188 = p2_113203; ({ const Value t281189[] = {Value((-0.042)), Value(0.01), Value(0.012), Value(0.07), TX(18064), Value(0.0)}; invoke(t281188, NM(158), SITE(186179), t281189, uint32_t(6)); }); });
return undefined;
}
// live 177828
Value w21560(const Call& c) { Globals& G = *now_; (void)c;     Value p_113223 = c[0]; Value t_113224 = c[1]; Value q3_113225 = c[2]; 
double y_113226 = (num(get(q3_113225, NM(221), SITE(186191))) * 0.36); double g_113227 = (equal(get(q3_113225, NM(1063), SITE(186192)), TX(8962)) ? (num(({ const Value t281216[] = {q3_113225, t_113224}; call(G.now3_5972, undefined, t281216, uint32_t(2)); })) - 1.0) : (Jmod(num(t_113224), 11.0) - 4.0)); bool turn6_113228 = (equal(get(q3_113225, NM(1063), SITE(186193)), TX(14647)) && less(({ const Value t281217[] = {q3_113225, t_113224}; call(G.now3_5972, undefined, t281217, uint32_t(2)); }), Value(0.5), 1));
if (((g_113227 > 0.0) && (g_113227 < 1.2))) {
(void)({ const Value t281218 = p_113223; ({ const Value t281219[] = {({ const Value t281220[] = {Value((-1.0)), Value(3.2), Value((g_113227 / 1.2))}; call(G.mix39_5925, undefined, t281220, uint32_t(3)); }), Value((y_113226 - 0.2)), Value(function(w21561, "", 1, {t_113224}, 2)), Value(0.0), Value(1.0)}; invoke(t281218, NM(458), SITE(186194), t281219, uint32_t(5)); }); });
}
(void)({ Value t281224 = ({ const Value t281221[] = {q3_113225, Value(1.25)}; call(G.pit2_5970, undefined, t281221, uint32_t(2)); }); f6342(p_113223, TX(2528), (turn6_113228 ? 0.8 : 0.62), t281224, 1.25, made(SHAPE(2906), {t_113224, TX(4760), Value((turn6_113228 ? (-1.0) : 1.0)), (turn6_113228 ? TX(4598) : TX(2)), Value((turn6_113228 ? 1.2 : 0.0)), ({ const Value t281222 = q3_113225; ({ const Value t281223[] = {TX(2528), t_113224}; invoke(t281222, NM(2357), SITE(186195), t281223, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t281225 = p_113223; ({ const Value t281226[] = {Value(0.0), Value(0.0), Value(function(w21562, "", 1, {}, 2))}; invoke(t281225, NM(458), SITE(186196), t281226, uint32_t(3)); }); });
return undefined;
}
// glass 177955
Value w21589(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113315 = c[0]; 
return ({ const Value t281440[] = {Value(0.98), Value(0.0), Value(function(w21590, "", 4, {}, 2)), made(SHAPE(2904), {(less(({ Value t281442; t281442 = ({ const Value t281443 = get(q2_113315, NM(329), SITE(186296)); if (t281443.none()) goto L281441; get(t281443, NM(146), SITE(186297)); }); L281441: t281442; }), Value(20.0), 1) ? listed({Value(238.0), Value(230.0), Value(214.0)}) : listed({Value(150.0), Value(146.0), Value(144.0)})), (less(({ Value t281445; t281445 = ({ const Value t281446 = get(q2_113315, NM(329), SITE(186298)); if (t281446.none()) goto L281444; get(t281446, NM(146), SITE(186299)); }); L281444: t281445; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.4), Value(0.6), Value(0.45), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.55)})})), listed({listed({Value(0.8), TX(4475), Value((-18.0)), Value(0.5)})}), Value(function(w21591, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281440, uint32_t(4)); });
}
// dotnear 178037
Value w21604(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113367 = c[0]; 
return ({ const Value t281606[] = {Value(1.7), Value(0.0), Value(function(w21605, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4470), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4660), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w21606, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281606, uint32_t(4)); });
}
// function 178386
Value w21680(const Call& c) { Globals& G = *now_; (void)c;     Value p_113604 = c[0]; Value w_113605 = c[1]; Value h4_113606 = c[2]; 
(void)({ const Value t282159[] = {p_113604, w_113605, h4_113606, TX(17834), TX(18228)}; call(G.night10_5887, undefined, t282159, uint32_t(5)); });
(void)({ const Value t282160 = p_113604; ({ const Value t282161[] = {Value(0.13), Value(((num(h4_113606) / 2.0) - 0.15)), Value(function(w21681, "", 1, {}, 2)), Value(0.03)}; invoke(t282160, NM(458), SITE(186638), t282161, uint32_t(4)); }); });
return undefined;
}
// function 178542
Value w21718(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113717 = c[0]; 
(void)({ const Value t282389 = p2_113717; ({ const Value t282390[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18110), G.INK22_5923, Value(0.002), Value(0.0016)}; invoke(t282389, NM(158), SITE(186746), t282390, uint32_t(8)); }); });
(void)({ const Value t282391 = p2_113717; ({ const Value t282392[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18265), Value(0.002)}; invoke(t282391, NM(204), SITE(186747), t282392, uint32_t(3)); }); });
(void)({ const Value t282393 = p2_113717; ({ const Value t282394[] = {TX(17832), Value((-0.01)), Value(0.045), Value(0.06), TX(5436)}; invoke(t282393, NM(153), SITE(186748), t282394, uint32_t(5)); }); });
(void)({ const Value t282395[] = {p2_113717, TX(18266), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1723)}; call(G.hand5_5967, undefined, t282395, uint32_t(6)); });
(void)({ const Value t282396 = p2_113717; ({ const Value t282397[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1723), Value(0.003)}; invoke(t282396, NM(204), SITE(186749), t282397, uint32_t(3)); }); });
return undefined;
}
// ricknear 178571
Value w21724(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113731 = c[0]; 
return ({ const Value t282428[] = {Value(1.7), Value(0.0), Value(function(w21725, "", 4, {}, 2)), made(SHAPE(2904), {listed({Value(238.0), Value(230.0), Value(212.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.3)})}), listed({listed({Value(1.2), TX(17826), Value((-16.0)), Value(0.2), Value(0.6)})}), Value(function(w21726, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t282428, uint32_t(4)); });
}
// function 179625
Value w21934(const Call& c) { (void)c;     Value q2_114195 = c[0]; 
return element(q2_114195, 0.0);
}
// function 179647
Value w21949(const Call& c) { (void)c;     Value c2_114226 = c[0]; 
return get(c2_114226, NM(2040), SITE(188827));
}
// stop 179775
Value w21997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
({ const Value t284720 = self; const Value t284722 = get(t284720, NM(391), SITE(189139)); const double t284723 = (num(t284722) + 1.0); set(t284720, NM(391), Value(t284723), SITE(189140)); t284723; });
(void)({ const Value t284724[] = {get(self, NM(526), SITE(189142))}; call(global(NM(1250), SITE(189141)), undefined, t284724, uint32_t(1)); });
(void)({ const Value t284725 = get(self, NM(188), SITE(189143)); invoke(t284725, NM(1085), SITE(189144), nullptr, uint32_t(0)); });
return undefined;
}
// tick 180039
Value w22025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(({ const bool t284851 = !truthy(get(self, NM(2785), SITE(189283))); t284851 ? Value(t284851) : get(global(NM(5), SITE(189284)), NM(1093), SITE(189285)); }))) {
return undefined;
}
Value t_114355 = get(G.host3_6020, NM(577), SITE(189286)); Value still12_114356 = ({ const bool t284853 = ((!less(get(t_114355, NM(2391), SITE(189287)), Value(0.0), 1) && !(std::fabs(num(get(t_114355, NM(1907), SITE(189288)))) > 1.0)) && !truthy(get(G.S36_6039, NM(1847), SITE(189289)))); !t284853 ? Value(t284853) : get(({ const Value t284852[] = {TX(18614)}; call(G.__6012, undefined, t284852, uint32_t(1)); }), NM(1093), SITE(189290)); });
if (truthy(({ const Value t284856 = still12_114356; !truthy(t284856) ? t284856 : Value(less(({ const Value t284855 = add(({ const Value t284854 = get(self, NM(915), SITE(189291)); truthy(t284854) ? t284854 : Value(0.0); }), Value(1.0)); set(self, NM(915), t284855, SITE(189292)); t284855; }), Value(2.0), 1)); }))) {
{
(void)f6380();
(void)({ const Value t284857 = global(NM(2651), SITE(189293)); invoke(t284857, NM(4170), SITE(189294), nullptr, uint32_t(0)); });
}
} else {
if (!truthy(still12_114356)) {
{
(void)({ const double t284858 = 0.0; set(self, NM(915), Value(t284858), SITE(189295)); t284858; });
if (truthy(({ const Value t284860 = ({ const bool t284859 = !truthy(get(self, NM(2409), SITE(189296))); !t284859 ? Value(t284859) : get(G.S36_6039, NM(2406), SITE(189297)); }); !truthy(t284860) ? t284860 : Value(!(std::fabs(num(get(t_114355, NM(1907), SITE(189298)))) > 1.0)); }))) {
{
(void)({ const bool t284861 = true; set(self, NM(2409), Value(t284861), SITE(189299)); t284861; });
(void)({ const Value t284862[] = {TX(18615), TX(2858), Value(5000.0)}; call(G.say4_7562, undefined, t284862, uint32_t(3)); });
}
}
}
}
}
return undefined;
}
// function 180452
Value w22053(const Call& c) { Globals& G = *now_; (void)c;     Value t_114395 = c[0]; Value k_114396 = c[1]; 
Value r_114397 = get(G.S36_6039, NM(362), SITE(189520));
if (truthy(({ const Value t285143 = ({ const Value t285142 = r_114397; !truthy(t285142) ? t285142 : Value(less(get(t_114395, NM(1820), SITE(189521)), Value(1.0), 3)); }); !truthy(t285143) ? t285143 : Value(less(get(t_114395, NM(1820), SITE(189522)), Value(3.0), 2)); }))) {
{
Value q2_114398 = ({ const Value t285145 = r_114397; Value t285144 = get(t285145, NM(4175), SITE(189523)); if (!truthy(t285144)) { t285144 = listed({({ const Value t285146[] = {get(r_114397, NM(1124), SITE(189525)), Value(10.0), Value(3.0)}; construct(G.Tape_4804, t285146, uint32_t(3)); }), ({ const Value t285147[] = {get(r_114397, NM(0), SITE(189526)), Value(20.0), Value(0.0)}; construct(G.Tape_4804, t285147, uint32_t(3)); }), ({ const Value t285148[] = {get(r_114397, NM(1943), SITE(189527)), Value(20.0), Value(2.0)}; construct(G.Tape_4804, t285148, uint32_t(3)); })}); set(t285145, NM(4175), t285144, SITE(189524)); } t285144; });
(void)({ const Value t285149 = element(q2_114398, 0.0); ({ const Value t285150[] = {get(t_114395, NM(72), SITE(189528)), get(t_114395, NM(1819), SITE(189529)), Value(1400.0)}; invoke(t285149, NM(241), SITE(189530), t285150, uint32_t(3)); }); });
(void)({ const Value t285151 = element(q2_114398, 1.0); ({ const Value t285152[] = {get(t_114395, NM(72), SITE(189531)), get(t_114395, NM(0), SITE(189532)), Value(2800.0)}; invoke(t285151, NM(241), SITE(189533), t285152, uint32_t(3)); }); });
(void)({ const Value t285153 = element(q2_114398, 2.0); ({ const Value t285154[] = {get(t_114395, NM(72), SITE(189534)), get(t_114395, NM(722), SITE(189535)), Value(2800.0)}; invoke(t285153, NM(241), SITE(189536), t285154, uint32_t(3)); }); });
}
}
return undefined;
}
// handDown 180904
Value w22102(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6054) {
return undefined;
}
(void)(G.handSelf_6134 = false);
(void)(G.handOff_6133 = G.handOn_6131);
if (!truthy(G.handOff_6133)) {
(void)({ const Value t285475[] = {call(G.keeps2_6143, undefined, nullptr, uint32_t(0))}; call(G.takes2_6144, undefined, t285475, uint32_t(1)); });
}
(void)({ const Value t285476[] = {Value(!truthy(G.handOn_6131))}; call(G.hand6_6135, undefined, t285476, uint32_t(1)); });
(void)(G.handAt_6132 = ({ const Value t285477 = global(NM(576), SITE(189885)); invoke(t285477, NM(577), SITE(189886), nullptr, uint32_t(0)); }));
(void)(G.pulled_6136 = !truthy(G.handOff_6133));
return undefined;
}
// lampStep 181033
Value w22122(const Call& c) { Globals& G = *now_; (void)c;     Value t_114483 = c[0]; Value dark5_114484 = c[1]; 
bool p_114485 = less(get(t_114483, NM(1434), SITE(189959)), Value(0.0), 1);
(void)({ Value t285579 = G.lamps2_6162; ({ const bool t285578 = !!truthy(dark5_114484); set(t285579, NM(224), Value(t285578), SITE(189960)); t285578; }); });
if (!p_114485) {
{
(void)({ const bool t285580 = true; set(G.lamps2_6162, NM(1409), Value(t285580), SITE(189961)); t285580; });
(void)call(G.lampUp_6165, undefined, nullptr, uint32_t(0));
}
}
(void)({ Value t285583 = G.lamps2_6162; ({ const double t285582 = (truthy(({ const bool t285581 = p_114485; !t285581 ? Value(t285581) : (truthy(get(G.lamps2_6162, NM(1409), SITE(189963))) ? dark5_114484 : get(G.lamps2_6162, NM(2384), SITE(189962))); })) ? 1.0 : 0.0); set(t285583, NM(479), Value(t285582), SITE(189964)); t285582; }); });
(void)({ Value t285585 = G.lamps2_6162; ({ const bool t285584 = (p_114485 && less(get(t_114483, NM(38), SITE(189965)), Value(0.0), 0)); set(t285585, NM(653), Value(t285584), SITE(189966)); t285584; }); });
(void)({ Value t285587 = G.lamps2_6162; ({ const double t285586 = (p_114485 ? Jmax((less(get(t_114483, NM(666), SITE(189968)), Value(0.05), 1) ? (0.4 + (0.6 * num(get(t_114483, NM(666), SITE(189967))))) : 0.0), 0.0) : 0.0); set(t285587, NM(666), Value(t285586), SITE(189969)); t285586; }); });
(void)({ Value t285589 = G.LAMP8_6167; ({ const bool t285588 = (!!truthy(get(get(G.S36_6039, NM(1072), SITE(189970)), NM(684), SITE(189971))) && !truthy(call(G.live2_6129, undefined, nullptr, uint32_t(0)))); set(t285589, NM(1093), Value(t285588), SITE(189972)); t285588; }); });
Value b_114486 = G.LIGHTS2_6168;
if (({ Value t285592 = ({ const Value t285590 = get(b_114486, NM(18), SITE(189973)); ({ const Value t285591[] = {TX(2490)}; invoke(t285590, NM(2414), SITE(189974), t285591, uint32_t(1)); }); }); !equal(t285592, Value(less(get(G.lamps2_6162, NM(479), SITE(189975)), Value(0.0), 1))); })) {
{
(void)({ const Value t285593 = get(b_114486, NM(18), SITE(189976)); ({ const Value t285594[] = {TX(2490), Value(less(get(G.lamps2_6162, NM(479), SITE(189977)), Value(0.0), 1))}; invoke(t285593, NM(19), SITE(189978), t285594, uint32_t(2)); }); });
(void)({ const Value t285595 = b_114486; ({ const Value t285596[] = {TX(4927), Value(less(get(G.lamps2_6162, NM(479), SITE(189979)), Value(0.0), 1))}; invoke(t285595, NM(81), SITE(189980), t285596, uint32_t(2)); }); });
}
}
return undefined;
}
// burnable 181129
Value w22135(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6039, NM(1158), SITE(190034)), TX(39)) && equal(call(G.phase_6203, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6182, undefined, nullptr, uint32_t(0)))));
}
// dn 181442
Value f22196(Value e_114538) { Globals& G = *now_; 
if (!equal(get(G.S36_6039, NM(348), SITE(190298)), TX(2859))) {
return ({ const Value t285897 = G.host3_6020; ({ const Value t285898[] = {TX(18723)}; invoke(t285897, NM(2387), SITE(190299), t285898, uint32_t(1)); }); });
}
(void)({ Value t285900; t285900 = ({ const Value t285901 = e_114538; if (t285901.none()) goto L285899; const Value t285902 = get(t285901, NM(2424), SITE(190300)); if (t285902.none()) goto L285899; call(t285902, t285901, nullptr, uint32_t(0)); }); L285899: t285900; });
(void)f6430();
return undefined;
}
// stepsOf 181616
Value w22233(const Call& c) { Globals& G = *now_; (void)c;     Value k_114593 = c[0]; 
return (truthy(element(G.BAND4_6269, k_114593)) ? ({ const Value t286015 = element(G.BAND4_6269, k_114593); ({ const Value t286016[] = {Value(function(w22234, "", 1, {}, 2))}; invoke(t286015, NM(501), SITE(190365), t286016, uint32_t(1)); }); }) : ({ const Value t286017 = get(element(G.OPT_6250, k_114593), NM(204), SITE(190366)); ({ const Value t286018[] = {Value(function(w22236, "", 1, {}, 2))}; invoke(t286017, NM(16), SITE(190367), t286018, uint32_t(1)); }); }));
}
// function 181717
Value w22289(const Call& c) { (void)c;     Value a2_114686 = c[0]; 
return listed({element(a2_114686, 0.0), element(a2_114686, 1.0)});
}
// sound 181869
Value w22346(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286698 = ({ const bool t286693 = (equal(get(G.S36_6039, NM(2399), SITE(190940)), Value(0.9)) && !truthy(get(G.S36_6039, NM(2405), SITE(190941)))); !t286693 ? Value(t286693) : ({ const Value t286691 = ({ const Value t286689 = global(NM(51), SITE(190942)); ({ const Value t286690[] = {G.TALKS_6038}; invoke(t286689, NM(469), SITE(190943), t286690, uint32_t(1)); }); }); ({ const Value t286692[] = {Value(function(w22347, "", 1, {}, 2))}; invoke(t286691, NM(331), SITE(190944), t286692, uint32_t(1)); }); }); }); !truthy(t286698) ? t286698 : ({ const Value t286696 = ({ const Value t286694 = global(NM(51), SITE(190945)); ({ const Value t286695[] = {G.MIX3_6035}; invoke(t286694, NM(469), SITE(190946), t286695, uint32_t(1)); }); }); ({ const Value t286697[] = {Value(function(w22348, "", 1, {}, 2))}; invoke(t286696, NM(331), SITE(190947), t286697, uint32_t(1)); }); }); });
}
// late 182316
Value w22395(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t287063 = (num(({ const Value t287061 = get(G.host3_6020, NM(3658), SITE(191269)); truthy(t287061) ? t287061 : Value(0.0); })) / 48.0); add(Value(t287063), ({ const Value t287062 = get(G.host3_6020, NM(4195), SITE(191270)); truthy(t287062) ? t287062 : Value(0.0); })); })) / 1000.0));
}
// tour 182410
Value w22412(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_6330;
}
// inMenu 182501
Value w22439(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287203 = ({ const Value t287202 = ({ const bool t287201 = (!!truthy(G.hello_6240) || !truthy(get(G.S36_6039, NM(2406), SITE(191390)))); t287201 ? Value(t287201) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }); truthy(t287202) ? t287202 : Value(!!truthy(G.sheet9_6243)); }); truthy(t287203) ? t287203 : call(G.open9_6341, undefined, nullptr, uint32_t(0)); });
}
void endOf0() {}
extern const Place PLACES0[] = {{(const void*)f32, "built.js:16 edges"},
{(const void*)w209, "germanyview.js:107 function"},
{(const void*)f283, "window.js:20 ink2"},
{(const void*)f303, "germanyland.js:117 chimney3"},
{(const void*)w521, "carforms.js:384 function"},
{(const void*)w524, "carforms.js:384 function"},
{(const void*)f582, "carart.js:1224 go4"},
{(const void*)f986, "nature.js:20 tame"}, {(const void*)w986, "nature.js:20 tame"},
{(const void*)w1005, "stationroom.js:15 function"},
{(const void*)w1111, "restplace.js:39 function"},
{(const void*)w1226, "stationlocal.js:93 function"},
{(const void*)w1335, "stationlocal.js:161 function"},
{(const void*)w1410, "stationwild.js:33 function"},
{(const void*)g1540, "stationrest.js:59 function"}, {(const void*)w1540, "stationrest.js:59 function"},
{(const void*)g1562, "stationrest.js:68 function"}, {(const void*)w1562, "stationrest.js:68 function"},
{(const void*)g1630, "stationplays.js:21 bring"}, {(const void*)w1630, "stationplays.js:21 bring"},
{(const void*)g1677, "stationmoon.js:21 function"}, {(const void*)w1677, "stationmoon.js:21 function"},
{(const void*)f1737, "stationway.js:44 hit3"},
{(const void*)f1835, "clouds.js:257 top3"},
{(const void*)f1887, "roadcut.js:17 band7"},
{(const void*)f1978, "roadpaint.js:66 some2"},
{(const void*)w1993, "roadpaint.js:73 function"},
{(const void*)w1999, "roadpaint.js:75 function"},
{(const void*)w2014, "roadpaint.js:86 function"},
{(const void*)f2082, "roadview.js:188 drawRoad"}, {(const void*)w2082, "roadview.js:188 drawRoad"},
{(const void*)f2132, "roadview.js:395 H6"},
{(const void*)w2198, "roadview.js:507 function"},
{(const void*)w2262, "roadview.js:616 function"},
{(const void*)f2265, "roadview.js:662 top3"},
{(const void*)f2353, "roadview.js:813 zOf2"},
{(const void*)w2420, "roadview.js:303 function"},
{(const void*)f2564, "nevadaview.js:111 faint"},
{(const void*)w2589, "nevadaview.js:310 function"},
{(const void*)w2659, "nevadaland.js:131 function"},
{(const void*)w2672, "nevadaland.js:162 function"},
{(const void*)f2698, "nevadacanyon.js:34 wall5"},
{(const void*)f2734, "nevadacity.js:160 hid"}, {(const void*)w2734, "nevadacity.js:160 hid"},
{(const void*)w2803, "africaview.js:133 function"},
{(const void*)w2885, "asiaview.js:142 function"},
{(const void*)w2899, "asiaview.js:162 function"},
{(const void*)w3068, "floridaview.js:305 function"},
{(const void*)f3208, "mooncity.js:45 edge5"},
{(const void*)w3242, "mooncity.js:100 function"},
{(const void*)w3284, "mooncity.js:129 function"},
{(const void*)f3315, "mooncity.js:177 r"},
{(const void*)w3354, "mooncity.js:212 function"},
{(const void*)w3387, "moonsky.js:16 function"},
{(const void*)w3431, "moonlockview.js:90 function"},
{(const void*)w3445, "moonlockview.js:108 tone"},
{(const void*)f3477, "dreamview.js:33 e"},
{(const void*)f3481, "dreamview.js:39 el2"},
{(const void*)f3509, "dreamview.js:170 mat5"}, {(const void*)w3509, "dreamview.js:170 mat5"},
{(const void*)w3859, "gorge.js:56 function"},
{(const void*)f3892, "bridges.js:19 rail3"},
{(const void*)w3900, "bridges.js:43 function"},
{(const void*)w3906, "bridges.js:48 function"},
{(const void*)w3975, "earth.js:86 function"},
{(const void*)w4023, "roofs.js:123 function"},
{(const void*)w4094, "borewall.js:36 function"},
{(const void*)f4116, "fans.js:31 h4"},
{(const void*)f4183, "mend.js:14 on13"},
{(const void*)w4265, "form3.js:31 function"},
{(const void*)w4298, "form3.js:102 function"},
{(const void*)f4339, "form3.js:116 nor"},
{(const void*)w4455, "houses.js:56 function"},
{(const void*)f4494, "storypeople.js:36 P15"},
{(const void*)f4608, "tokyo.js:34 low9"}, {(const void*)w4608, "tokyo.js:34 low9"},
{(const void*)w4612, "tokyo.js:35 function"},
{(const void*)w4807, "solid.js:76 function"},
{(const void*)w4850, "solid.js:102 function"},
{(const void*)f4973, "out.js:79 s2"},
{(const void*)f5048, "sides.js:15 V5"},
{(const void*)w5119, "ground.js:28 function"},
{(const void*)f5278, "builder.js:135 shelfGroup"}, {(const void*)w5278, "builder.js:135 shelfGroup"},
{(const void*)w5352, "career.js:283 function"},
{(const void*)f5489, "career.js:802 memory"},
{(const void*)w5510, "career.js:866 function"},
{(const void*)w5554, "career.js:926 function"},
{(const void*)w5555, "career.js:927 function"},
{(const void*)w5570, "career.js:942 function"},
{(const void*)w5934, "shopshed.js:128 at"},
{(const void*)w6033, "shopshed.js:254 function"},
{(const void*)w6103, "shoppaint.js:35 function"},
{(const void*)w6152, "shopacts.js:56 function"},
{(const void*)f6234, "shopvoice.js:78 go4"},
{(const void*)w6514, "draw.js:48 fit"},
{(const void*)w6535, "draw.js:115 channels"},
{(const void*)w6674, "draw.js:369 draw"},
{(const void*)w6826, "dials2.js:365 function"},
{(const void*)w6859, "dials2.js:438 live"},
{(const void*)w6909, "dials.js:86 chrome"},
{(const void*)w7052, "dials.js:378 back"},
{(const void*)w7152, "dials.js:533 function"},
{(const void*)w7186, "clocks.js:7 css"},
{(const void*)w7218, "clocks.js:70 on"},
{(const void*)w7230, "clocks.js:138 on"},
{(const void*)w7265, "clocks.js:223 function"},
{(const void*)w7294, "clocks.js:274 depth"},
{(const void*)w7427, "motion.js:75 metres"},
{(const void*)w7471, "peoples.js:19 sa"},
{(const void*)w7546, "germanykit.js:43 doyOf"},
{(const void*)w7704, "germanydom.js:20 function"},
{(const void*)w7719, "germanydom.js:46 sure"},
{(const void*)w7844, "germanystation.js:77 function"},
{(const void*)w7931, "alpsview.js:130 calves"},
{(const void*)w7965, "alpsview.js:161 climbers"},
{(const void*)w8130, "germanyland.js:139 church2"},
{(const void*)w8184, "germanylittles.js:10 function"},
{(const void*)w8428, "carart.js:1320 function"},
{(const void*)f8461, "carart.js:1344 t"}, {(const void*)w8461, "carart.js:1344 t"},
{(const void*)w8498, "roadcars.js:85 canoe"},
{(const void*)w8506, "roadhorn.js:7 useHorns"},
{(const void*)w8528, "roadhorn.js:66 function"},
{(const void*)f8559, "roadfast.js:29 W0"},
{(const void*)w8651, "roadroom.js:8 halfOf"},
{(const void*)w8738, "roadround.js:7 constructor"},
{(const void*)w8794, "traffic.js:94 near13"},
{(const void*)w8829, "figure.js:5 lim"},
{(const void*)w8890, "figure.js:68 clap"},
{(const void*)f8968, "fauna.js:13 f3"},
{(const void*)w9070, "roadside.js:99 free_"},
{(const void*)f9236, "roadstop.js:175 on13"},
{(const void*)w9249, "restplace.js:17 laneZ2"},
{(const void*)g9344, "stationplays.js:90 function"}, {(const void*)w9344, "stationplays.js:90 function"},
{(const void*)w9532, "stationlife.js:177 function"},
{(const void*)w9534, "stationlife.js:177 function"},
{(const void*)f9701, "roadherd.js:22 h4"},
{(const void*)w9721, "shopwrecks.js:1 field"},
{(const void*)w9862, "roadage.js:118 function"},
{(const void*)w9913, "cloudpaint.js:11 function"},
{(const void*)w10006, "weather.js:50 film"},
{(const void*)w10010, "weather.js:64 function"},
{(const void*)w10013, "weather.js:73 then"},
{(const void*)w10122, "wild.js:119 function"},
{(const void*)w10177, "weatherview.js:89 function"},
{(const void*)w10299, "shopthings.js:128 function"},
{(const void*)w10301, "shopthings.js:130 function"},
{(const void*)w10356, "shopwrecks.js:88 function"},
{(const void*)w10432, "light.js:32 sunFor"},
{(const void*)w10441, "light.js:148 S6"},
{(const void*)w10516, "roadview.js:147 scrub"},
{(const void*)w10694, "alpsland.js:34 function"},
{(const void*)w10781, "alpslittles.js:58 roped"},
{(const void*)w10831, "tow.js:17 hexed"},
{(const void*)w10887, "nevadaview.js:157 function"},
{(const void*)w10997, "nevadaland.js:4 sierra"},
{(const void*)w11116, "lap.js:4 lap"},
{(const void*)w11172, "nevadasights.js:57 function"},
{(const void*)w11221, "nevadasights.js:114 function"},
{(const void*)w11273, "nevadalittles.js:10 byWater"},
{(const void*)w11275, "nevadalittles.js:12 out5"},
{(const void*)w11353, "nevadalittles.js:109 oldwreck"},
{(const void*)w11360, "nevadalittles.js:117 snowshoes"},
{(const void*)w11561, "africaplants.js:32 tuft"},
{(const void*)w11669, "africalittles.js:82 boardgame"},
{(const void*)w11707, "africaview.js:27 function"},
{(const void*)f11710, "africaview.js:30 herd"},
{(const void*)w11862, "africamarket.js:40 spices"},
{(const void*)w11907, "asiaview.js:30 function"},
{(const void*)w12074, "asiaview.js:432 B3"},
{(const void*)w12103, "asiaplaces.js:159 function"},
{(const void*)f12149, "asiaplaces.js:203 at15"},
{(const void*)w12192, "africaplaces.js:7 shade6"},
{(const void*)w12401, "asiabazaar.js:23 function"},
{(const void*)w12439, "asiabazaar.js:63 P03"},
{(const void*)w12486, "asia.js:54 species"},
{(const void*)w12615, "floridaview.js:214 function"},
{(const void*)w12678, "floridaview.js:284 cranes"},
{(const void*)w12869, "floridaplaces.js:280 function"},
{(const void*)w12892, "floridacity.js:10 each3"},
{(const void*)w13115, "moontown.js:58 goal"},
{(const void*)w13140, "moontown.js:86 slide"},
{(const void*)w13198, "mooncity.js:24 function"},
{(const void*)w13226, "mooncity.js:127 b"},
{(const void*)w13388, "dreamview.js:99 blinker"},
{(const void*)w13430, "dreamview.js:159 bouldertrack"},
{(const void*)w13441, "dreamview.js:192 function"},
{(const void*)w13454, "dream.js:34 species"},
{(const void*)w13488, "japankit.js:44 windows2"},
{(const void*)w13525, "japankit.js:100 sasa"},
{(const void*)w13555, "japantokyo.js:18 function"},
{(const void*)w13634, "japanplaces.js:22 function"},
{(const void*)w13820, "japanlittles.js:123 catsharbour"},
{(const void*)w13849, "japanlittles.js:152 stopsign"},
{(const void*)w13913, "japan.js:73 species"},
{(const void*)w14089, "roofs.js:92 endWindow"},
{(const void*)f14156, "rails.js:76 side7"},
{(const void*)w14301, "sites.js:184 up"},
{(const void*)w14303, "sites.js:189 up"},
{(const void*)w14382, "backs.js:11 alps"},
{(const void*)f14487, "moon.js:78 pipe6"},
{(const void*)w14492, "moon.js:89 function"},
{(const void*)w14522, "moon.js:114 function"},
{(const void*)f14628, "moon.js:166 P15"},
{(const void*)w14801, "cast.js:15 constructor"},
{(const void*)w14823, "tokyo.js:12 cuts"},
{(const void*)w14845, "scene.js:14 mixc11"},
{(const void*)w15089, "scene.js:307 function"},
{(const void*)w15110, "scene.js:343 function"},
{(const void*)w15265, "solid.js:4 function"},
{(const void*)w15267, "solid.js:4 function"},
{(const void*)w15339, "traffic.js:140 face"},
{(const void*)w15406, "traffic.js:272 face"},
{(const void*)w15450, "traffic.js:350 deck3"},
{(const void*)w15534, "traffic.js:496 nose"},
{(const void*)w15655, "traffic.js:676 function"},
{(const void*)w15657, "eight.js:3 memo"},
{(const void*)w15786, "young.js:205 draw"},
{(const void*)w15801, "young.js:372 draw"},
{(const void*)w15857, "street.js:13 under9"},
{(const void*)w15952, "icons.js:227 bonnet"},
{(const void*)w16079, "cars2.js:182 function"},
{(const void*)w16242, "out.js:29 function"},
{(const void*)w16268, "out.js:65 function"},
{(const void*)w16358, "herd.js:25 function"},
{(const void*)w16436, "gl.js:64 THROW"},
{(const void*)w16461, "others.js:14 sure"},
{(const void*)f16520, "rear.js:39 wall5"},
{(const void*)w16524, "hall.js:9 function"},
{(const void*)w16570, "view.js:61 function"},
{(const void*)f16603, "view.js:95 all6"},
{(const void*)w16618, "view.js:139 loft_"},
{(const void*)w16639, "view.js:183 moths"},
{(const void*)w16756, "icons.js:66 door"},
{(const void*)w16764, "cars3.js:44 door"},
{(const void*)w16779, "cab.js:6 clamp15"},
{(const void*)w16782, "cab.js:7 hex10"},
{(const void*)w16855, "heat.js:3 ease8"},
{(const void*)f17134, "ride.js:67 tone3"}, {(const void*)w17134, "ride.js:67 tone3"},
{(const void*)w17374, "crowd.js:251 hush"},
{(const void*)w17440, "surroundlife.js:38 function"},
{(const void*)w17483, "surroundlife.js:84 function"},
{(const void*)w17625, "surroundlife.js:210 function"},
{(const void*)g17890, "station.js:87 live_"}, {(const void*)w17890, "station.js:87 live_"},
{(const void*)w18045, "announcer.js:70 function"},
{(const void*)w18094, "announcer.js:113 function"},
{(const void*)w18156, "stage.js:119 function"},
{(const void*)w18238, "venue.js:107 function"},
{(const void*)w18266, "venue.js:128 function"},
{(const void*)w18305, "venue.js:180 front"},
{(const void*)w18359, "tour.js:26 function"},
{(const void*)w18458, "tour.js:220 function"},
{(const void*)w18459, "tour.js:225 function"},
{(const void*)w18504, "jpg.js:42 wave"},
{(const void*)w18526, "hello.js:33 down5"},
{(const void*)f18557, "hello.js:73 X"},
{(const void*)w18580, "pad.js:32 raw"},
{(const void*)w18685, "story.js:132 ask"},
{(const void*)w18847, "story.js:415 none"},
{(const void*)w18857, "story.js:430 tease"},
{(const void*)w18925, "career.js:24 say3"},
{(const void*)w19037, "career.js:318 plain10"},
{(const void*)w19107, "career.js:489 text"},
{(const void*)w19257, "career.js:625 trial"},
{(const void*)w19268, "career.js:638 price"},
{(const void*)w19310, "career.js:735 gain"},
{(const void*)w19364, "career.js:966 function"},
{(const void*)w19550, "careerrun.js:96 title"},
{(const void*)w19592, "shoprudy.js:65 function"},
{(const void*)w19593, "shoprudy.js:65 function"},
{(const void*)w19646, "shopcar.js:55 sparks2"},
{(const void*)w19655, "shopmarta.js:35 function"},
{(const void*)w19724, "shopollie.js:1 still"},
{(const void*)w19754, "shopollie.js:33 function"},
{(const void*)w19765, "shopollie.js:77 cups"},
{(const void*)w19776, "shopollie.js:84 function"},
{(const void*)w20067, "shophome.js:130 function"},
{(const void*)w20086, "shophome.js:135 function"},
{(const void*)w20095, "shophome.js:138 function"},
{(const void*)w20096, "shophome.js:138 at"},
{(const void*)w20254, "shopacts.js:8 S21"},
{(const void*)w20261, "shopacts.js:127 stream5"},
{(const void*)w20417, "shoplife.js:81 story2"},
{(const void*)w20448, "shopsound.js:20 constructor"},
{(const void*)w20568, "shop.js:92 function"},
{(const void*)w20623, "shopview.js:34 function"},
{(const void*)f20646, "shopdeal.js:16 low9"},
{(const void*)w20651, "shopdeal.js:38 function"},
{(const void*)w20679, "shopdeal.js:60 function"},
{(const void*)f20922, "firstevening.js:145 hand7"},
{(const void*)f20945, "firstevening.js:175 n0"},
{(const void*)w20992, "tin.js:44 function"},
{(const void*)w21187, "weekcard.js:124 back"},
{(const void*)w21197, "weekcard.js:131 function"},
{(const void*)w21204, "weekcard.js:135 function"},
{(const void*)w21261, "weekcard.js:175 function"},
{(const void*)w21358, "storyart.js:56 function"},
{(const void*)w21364, "storyart.js:60 function"},
{(const void*)w21393, "storyart.js:85 hand5"},
{(const void*)w21477, "storyart.js:124 railbroke"},
{(const void*)w21505, "storyart.js:136 over"},
{(const void*)w21553, "storyart.js:168 function"},
{(const void*)w21560, "storyart.js:173 live"},
{(const void*)w21589, "storyart.js:187 glass"},
{(const void*)w21604, "storyart.js:190 dotnear"},
{(const void*)w21680, "storyart.js:216 function"},
{(const void*)w21718, "storyart.js:229 function"},
{(const void*)w21724, "storyart.js:231 ricknear"},
{(const void*)w21934, "careerview.js:237 function"},
{(const void*)w21949, "careerview.js:250 function"},
{(const void*)w21997, "storyvoice.js:29 stop"},
{(const void*)w22025, "main.js:84 tick"},
{(const void*)w22053, "main.js:167 function"},
{(const void*)w22102, "main.js:264 handDown"},
{(const void*)w22122, "main.js:276 lampStep"},
{(const void*)w22135, "main.js:288 burnable"},
{(const void*)f22196, "main.js:330 dn"},
{(const void*)w22233, "main.js:374 stepsOf"},
{(const void*)w22289, "main.js:413 function"},
{(const void*)w22346, "main.js:452 sound"},
{(const void*)w22395, "main.js:515 late"},
{(const void*)w22412, "main.js:528 tour"},
{(const void*)w22439, "main.js:540 inMenu"},
{(const void*)endOf0, nullptr}};
extern const size_t PLACED0 = sizeof PLACES0 / sizeof(Place);
