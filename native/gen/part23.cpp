#include "game.hpp"
// wire 11012
Value w119(const Call& c) { (void)c;   Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value only2_8465 = c.fn->held_()[1]; const Value Y_8464 = c.fn->held_()[2]; const Value X_8463 = c.fn->held_()[3]; const Value out10_8466 = c.fn->held_()[4];  Value c2_8494 = c[0]; Value l_8495 = c[1]; 
(void)(M7_8468->v = null);
if (truthy(({ const Value t1203 = only2_8465; !truthy(t1203) ? t1203 : Value(!equal(c2_8494, only2_8465)); }))) {
return undefined;
}
Value H6_8496 = ({ const Value t1204 = l_8495; ({ const Value t1205[] = {Value(function(w120, "", 1, {Y_8464, c2_8494, Value(reinterpret_cast<uint64_t>(M7_8468), 0)}, 2))}; invoke(t1204, NM(16), SITE(845), t1205, uint32_t(1)); }); });
if ((({ Value t1210 = ({ const Value t1206 = global(NM(14), SITE(846)); ({ Arr* t1207 = array(1); spread(t1207, H6_8496); const Value t1207r = invoke(t1206, NM(256), SITE(847), t1207->a, uint32_t(t1207->n)); keep(t1207); t1207r; }); }); (num(t1210) - num(({ const Value t1208 = global(NM(14), SITE(848)); ({ Arr* t1209 = array(1); spread(t1209, H6_8496); const Value t1209r = invoke(t1208, NM(257), SITE(849), t1209->a, uint32_t(t1209->n)); keep(t1209); t1209r; }); }))); }) > 0.05)) {
return undefined;
}
{ double i_8498 = 1.0;
for (; ({ double t1212 = i_8498; less(Value(t1212), lengthOf(l_8495, SITE(850)), 0); }); (i_8498 = (i_8498 + 1.0))) {
{
Value p_8499 = ({ Value t1213 = element(element(l_8495, (i_8498 - 1.0)), 0.0); f116(c2_8494, t1213, element(element(l_8495, (i_8498 - 1.0)), 1.0), M7_8468); }); Value q2_8500 = ({ Value t1214 = element(element(l_8495, i_8498), 0.0); f116(c2_8494, t1214, element(element(l_8495, i_8498), 1.0), M7_8468); }); Value a2_8501 = ({ const Value t1215[] = {element(p_8499, 0.0)}; call(X_8463, undefined, t1215, uint32_t(1)); }); Value b_8502 = ({ const Value t1216[] = {element(q2_8500, 0.0)}; call(X_8463, undefined, t1216, uint32_t(1)); }); Value y_8503 = ({ const Value t1217[] = {element(p_8499, 1.0)}; call(Y_8464, undefined, t1217, uint32_t(1)); });
if (((std::fabs((num(b_8502) - num(a2_8501))) > 2.0) && (std::fabs((num(({ const Value t1218[] = {element(q2_8500, 1.0)}; call(Y_8464, undefined, t1218, uint32_t(1)); })) - num(y_8503))) < 0.05))) {
(void)({ const Value t1221 = ({ const Value t1220 = out10_8466; Value t1219 = get(t1220, NM(258), SITE(851)); if (!truthy(t1219)) { t1219 = Value(array()); set(t1220, NM(258), t1219, SITE(852)); } t1219; }); ({ const Value t1222[] = {listed({Value(Jmin(num(a2_8501), num(b_8502))), Value(Jmax(num(a2_8501), num(b_8502))), y_8503})}; invoke(t1221, NM(2), SITE(853), t1222, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// beginPath 11044
Value w122(const Call& c) { (void)c; Value self = c.self;  Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told5_8471 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_8467 = c.fn->held_()[3];   
(void)(subs_8469->v = Value(array()));
(void)(cur_8470->v = null);
(void)(told5_8471->v = Value(false));
(void)({ const Value t1247 = get(own9_8467, NM(186), SITE(865)); ({ const Value t1248[] = {self}; invoke(t1247, NM(242), SITE(866), t1248, uint32_t(1)); }); });
return undefined;
}
// at15 12411
double f206(double b_9234, double H6_9219, double rise_9220, Value w_9216) { 
return ((b_9234 <= H6_9219) ? 0.0 : ((((b_9234 - H6_9219) / rise_9220) * num(w_9216)) / 2.0));
}
// function 20751
Value w372(const Call& c) { (void)c;   const double y_10469 = num(c.fn->held_()[0]);  Value t_10472 = c[0]; 
return Value((less(Value((y_10469 + 300.0)), element(t_10472, 0.0), 1) && less(Value((y_10469 - 300.0)), element(t_10472, 1.0), 0)));
}
// classOf2 20859
Value f441(Value c2_10671, Box* REG_10143, Box* seed2_10140) { Globals& G = *now_; 
Value R5_10672 = element(REG_10143->v, get(c2_10671, NM(128), SITE(3538)));
return (truthy(get(R5_10672, NM(446), SITE(3543))) ? TX(224) : ({ const Value t5497 = ({ const Value t5496[] = {seed2_10140->v, add(Value(100.0), get(c2_10671, NM(148), SITE(3539))), get(c2_10671, NM(387), SITE(3540))}; call(G.dice2_820, undefined, t5496, uint32_t(3)); }); ({ const Value t5498[] = {get(R5_10672, NM(444), SITE(3541))}; invoke(t5497, NM(334), SITE(3542), t5498, uint32_t(1)); }); }));
}
// bend3 25944
Value f580(Value s2_11783, double g_11784) { 
return (truthy(get(s2_11783, NM(623), SITE(4625))) ? ({ Value t7268 = get(s2_11783, NM(623), SITE(4622)); f578(s2_11783, t7268, ({ Value t7267 = get(s2_11783, NM(624), SITE(4623)); add(t7267, Value((g_11784 * num(get(s2_11783, NM(625), SITE(4624)))))); })); }) : null);
}
// follow2 30278
Value f743(Value T5_12938, Value o_12939, Value dt_12940) { Globals& G = *now_; 
Value p_12941 = ({ const Value t10567[] = {o_12939}; call(G.partsOf_1144, undefined, t10567, uint32_t(1)); }); double y_12942 = (-(num(({ const Value t10568 = get(T5_12938, NM(4), SITE(7150)); ({ const Value t10569[] = {get(o_12939, NM(78), SITE(7151)), get(o_12939, NM(54), SITE(7152)), get(o_12939, NM(152), SITE(7153))}; invoke(t10568, NM(146), SITE(7154), t10569, uint32_t(3)); }); })) - 30.0));
(void)({ Value t10579 = ({ const Value t10571 = o_12939; Value t10570 = get(t10571, NM(776), SITE(7155)); if (!truthy(t10570)) { t10570 = Value(object()); set(t10571, NM(776), t10570, SITE(7156)); } t10570; }); Value t10580 = get(o_12939, NM(78), SITE(7157)); Value t10581 = get(o_12939, NM(152), SITE(7158)); double t10582 = (0.28 * num((truthy(p_12941) ? get(element(p_12941, 0.0), NM(59), SITE(7159)) : get(o_12939, NM(59), SITE(7160))))); Value t10583 = ({ const Value t10572[] = {o_12939}; call(G.two2_864, undefined, t10572, uint32_t(1)); }); Value t10584 = ({ const Value t10576 = ({ Value t10574; t10574 = ({ const Value t10575 = p_12941; if (t10575.none()) goto L10573; element(t10575, 1.0); }); L10573: t10574; }); truthy(t10576) ? t10576 : null; }); f742(t10579, t10580, Value(y_12942), t10581, t10582, dt_12940, 0.0, Value(0.0), t10583, t10584, (truthy(({ const Value t10578[] = {o_12939}; call(G.two2_864, undefined, t10578, uint32_t(1)); })) ? ({ const Value t10577 = get(o_12939, NM(562), SITE(7161)); truthy(t10577) ? t10577 : Value(0.0); }) : null)); });
return get(o_12939, NM(776), SITE(7162));
}
// f3 30298
double f747(double s2_12961, Value q2_12954, Value p_12953) { 
return ({ Value t10615 = ({ Value t10612 = get(q2_12954, NM(8), SITE(7202)); add(t10612, Value(({ double t10611 = std::tan(num(get(q2_12954, NM(134), SITE(7203)))); (t10611 * (s2_12961 - num(get(q2_12954, NM(78), SITE(7204))))); }))); }); (num(t10615) - num(({ Value t10614 = get(p_12953, NM(8), SITE(7205)); add(t10614, Value(({ double t10613 = std::tan(num(get(p_12953, NM(134), SITE(7206)))); (t10613 * (s2_12961 - num(get(p_12953, NM(78), SITE(7207))))); }))); }))); });
}
// dipped 33041
double f760(double a2_13134, double b_13135, double v_13136, Value gap3_13137) { Globals& G = *now_; if (missing(gap3_13137)) gap3_13137 = Value(0.55); 
if ((a2_13134 < 0.1)) {
return 0.0;
}
double c2_13138 = (b_13135 - (0.05 * a2_13134)); Value w_13139 = add(add(gap3_13137, Value(0.55)), Value((((c2_13138 > 0.0) ? 0.2 : 0.15) * a2_13134))); Value k_13140 = add(add(gap3_13137, Value(1.3)), Value((0.42 * a2_13134))); double e_13141 = ({ double t10993 = (0.76 * std::exp((((-c2_13138) * c2_13138) / (num(w_13139) * num(w_13139))))); (t10993 + (0.24 * std::exp((((-b_13135) * b_13135) / (num(k_13140) * num(k_13140)))))); }); double u_13142 = ((v_13136 + (0.01 * a2_13134)) - (0.1 * num(({ const Value t10994[] = {Value((b_13135 - (0.02 * a2_13134))), Value(0.0), Value((0.1 * a2_13134))}; call(G.clamp4_256, undefined, t10994, uint32_t(3)); }))));
return ({ double t11001 = ({ double t10999 = (e_13141 * ({ double t10997 = (0.64 * num(({ const Value t10995[] = {Value(a2_13134), Value(0.0), Value(2.2)}; call(G.ease_259, undefined, t10995, uint32_t(3)); }))); (t10997 + (0.36 * num(({ const Value t10996[] = {Value(a2_13134), Value(3.0), Value(15.0)}; call(G.ease_259, undefined, t10996, uint32_t(3)); })))); })); (t10999 * std::exp(((-Jmax(0.0, (a2_13134 - 10.0))) / (30.0 + (14.0 * num(({ const Value t10998[] = {Value((b_13135 / a2_13134)), Value(0.0), Value(0.1)}; call(G.ease_259, undefined, t10998, uint32_t(3)); }))))))); }); (t11001 * (1.0 - num(({ const Value t11000[] = {Value(u_13142), Value((-0.03)), Value((0.12 + (0.012 * a2_13134)))}; call(G.ease_259, undefined, t11000, uint32_t(3)); })))); });
}
// draw 36211
Value w951(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_13990 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_13995 = num(c.fn->held_()[1]);  Value col_14010 = c[0]; Value w_14011 = c[1]; 
(void)({ const Value t14561 = col_14010; set(c2_13990->v, NM(185), t14561, SITE(9560)); t14561; });
(void)({ Value t14564 = c2_13990->v; ({ const Value t14563 = ({ const Value t14562[] = {w_14011, Value((0.6 / m3_13995))}; call(G.max4_1287, undefined, t14562, uint32_t(2)); }); set(t14564, NM(189), t14563, SITE(9561)); t14563; }); });
(void)({ const Value t14565 = c2_13990->v; invoke(t14565, NM(190), SITE(9562), nullptr, uint32_t(0)); });
return undefined;
}
// natural 37284
Value f983(Value o_14355, Value dry6_14356) { Globals& G = *now_; 
Value r_14357 = ({ const Value t15777[] = {element(o_14355, 0.0)}; call(G.lin_1331, undefined, t15777, uint32_t(1)); }); Value g_14358 = ({ const Value t15778[] = {element(o_14355, 1.0)}; call(G.lin_1331, undefined, t15778, uint32_t(1)); }); Value b_14359 = ({ const Value t15779[] = {element(o_14355, 2.0)}; call(G.lin_1331, undefined, t15779, uint32_t(1)); }); double l_14360 = Jcbrt(({ double t15781 = ({ double t15780 = (0.4122214708 * num(r_14357)); (t15780 + (0.5363325363 * num(g_14358))); }); (t15781 + (0.0514459929 * num(b_14359))); })); double m3_14361 = Jcbrt(({ double t15783 = ({ double t15782 = (0.2119034982 * num(r_14357)); (t15782 + (0.6806995451 * num(g_14358))); }); (t15783 + (0.1073969566 * num(b_14359))); })); double s2_14362 = Jcbrt(({ double t15785 = ({ double t15784 = (0.0883024619 * num(r_14357)); (t15784 + (0.2817188376 * num(g_14358))); }); (t15785 + (0.6299787005 * num(b_14359))); }));
double L3_14363 = (((0.2104542553 * l_14360) + (0.793617785 * m3_14361)) - (0.0040720468 * s2_14362)); double A3_14364 = (((1.9779984951 * l_14360) - (2.428592205 * m3_14361)) + (0.4505937099 * s2_14362)); double B13_14365 = (((0.0259040371 * l_14360) + (0.7827717662 * m3_14361)) - (0.808675766 * s2_14362)); double C6_14366 = Jhypot(A3_14364, B13_14365);
if (((L3_14363 < 0.05) || (C6_14366 < 0.004))) {
return o_14355;
}
double h4_14367 = (std::atan2(B13_14365, A3_14364) / G.DEG_1335);
if ((h4_14367 < 0.0)) {
(void)(h4_14367 = (h4_14367 + 360.0));
}
double green4_14368 = ({ Value t15788 = ({ const Value t15786[] = {Value(h4_14367), Value(102.0), Value(112.0)}; call(G.step_1333, undefined, t15786, uint32_t(3)); }); (num(t15788) * (1.0 - num(({ const Value t15787[] = {Value(h4_14367), Value(152.0), Value(170.0)}; call(G.step_1333, undefined, t15787, uint32_t(3)); })))); }); double wan_14369 = (truthy(dry6_14356) ? ({ Value t15791 = ({ const Value t15789[] = {Value(h4_14367), Value(66.0), Value(78.0)}; call(G.step_1333, undefined, t15789, uint32_t(3)); }); (num(t15791) * (1.0 - num(({ const Value t15790[] = {Value(h4_14367), Value(102.0), Value(112.0)}; call(G.step_1333, undefined, t15790, uint32_t(3)); })))); }) : 0.0);
if (((green4_14368 + wan_14369) < 0.002)) {
return o_14355;
}
double q2_14370 = (C6_14366 / L3_14363); double q22_14371 = ({ double t15794 = (q2_14370 + ((num(({ const Value t15792[] = {Value(q2_14370), Value(0.095), Value(0.42)}; call(G.knee_1334, undefined, t15792, uint32_t(3)); })) - q2_14370) * green4_14368)); (t15794 + ((num(({ const Value t15793[] = {Value(q2_14370), Value(0.075), Value(0.45)}; call(G.knee_1334, undefined, t15793, uint32_t(3)); })) - q2_14370) * wan_14369)); }); double h22_14372 = ((h4_14367 > 124.0) ? ({ double t15796 = h4_14367; (t15796 + (({ double t15795 = (124.0 + ((h4_14367 - 124.0) * 0.35)); (t15795 - h4_14367); }) * green4_14368)); }) : h4_14367); double a2_14373 = ((q22_14371 * L3_14363) * std::cos((h22_14372 * G.DEG_1335))); double e_14374 = ((q22_14371 * L3_14363) * std::sin((h22_14372 * G.DEG_1335)));
double l1_14375 = Jpow(((L3_14363 + (0.3963377774 * a2_14373)) + (0.2158037573 * e_14374)), 3.0); double m1_14376 = Jpow(((L3_14363 - (0.1055613458 * a2_14373)) - (0.0638541728 * e_14374)), 3.0); double s1_14377 = Jpow(((L3_14363 - (0.0894841775 * a2_14373)) - (1.291485548 * e_14374)), 3.0);
return listed({({ const Value t15797[] = {Value((((4.0767416621 * l1_14375) - (3.3077115913 * m1_14376)) + (0.2309699292 * s1_14377)))}; call(G.out2_1332, undefined, t15797, uint32_t(1)); }), ({ const Value t15798[] = {Value(((((-1.2684380046) * l1_14375) + (2.6097574011 * m1_14376)) - (0.3413193965 * s1_14377)))}; call(G.out2_1332, undefined, t15798, uint32_t(1)); }), ({ const Value t15799[] = {Value(((((-0.0041960863) * l1_14375) - (0.7034186147 * m1_14376)) + (1.707614701 * s1_14377)))}; call(G.out2_1332, undefined, t15799, uint32_t(1)); })});
}
// function 39018
Value w1074(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_14905 = c.fn->held_()[0];  const Value t17065 = listOf(c[0]); Value x_14934 = element(t17065, 0.0); Value y_14935 = element(t17065, 1.0); Value q2_14936 = c[1]; 
return ({ const Value t17066 = c2_14905; const Value t17067 = element(t17066, (truthy(q2_14936) ? TX(134) : TX(135))); ({ const Value t17068[] = {({ const Value t17069 = self; ({ const Value t17070[] = {x_14934}; invoke(t17069, NM(122), SITE(11137), t17070, uint32_t(1)); }); }), ({ const Value t17071 = self; ({ const Value t17072[] = {y_14935}; invoke(t17071, NM(276), SITE(11138), t17072, uint32_t(1)); }); })}; call(t17067, t17066, t17068, uint32_t(2)); }); });
}
// function 40391
Value w1170(const Call& c) { (void)c;   const Value S37_15392 = c.fn->held_()[0];  Value a2_15395 = c[0]; Value i_15396 = c[1]; 
return ({ const Value t18457 = a2_15395; ({ const Value t18458[] = {Value(({ Value t18459 = get(S37_15392, NM(7), SITE(11941)); (num(t18459) - (num(i_15396) * 0.9)); })), get(S37_15392, NM(146), SITE(11942)), made(SHAPE(229), {Value(1.7)})}; invoke(t18457, NM(1065), SITE(11943), t18458, uint32_t(3)); }); });
}
// function 40493
Value w1188(const Call& c) { (void)c;   const Value S37_15432 = c.fn->held_()[0];   
return ({ const Value t18683 = get(S37_15432, NM(210), SITE(12096)); ({ const Value t18684[] = {Value(function(w1189, "", 1, {}, 2))}; invoke(t18683, NM(336), SITE(12097), t18684, uint32_t(1)); }); });
}
// function 40951
Value w1271(const Call& c) { (void)c;   const Value S37_15597 = c.fn->held_()[0];  Value i_15602 = c[0]; 
return ({ const Value t19696 = S37_15597; ({ const Value t19697[] = {TX(1278), add(get(S37_15597, NM(7), SITE(12800)), Value(0.9)), Value(({ Value t19698 = get(S37_15597, NM(146), SITE(12801)); (num(t19698) - (0.02 * num(i_15602))); })), made(SHAPE(253), {Value((num(i_15602) * 0.36)), TX(1382)})}; invoke(t19696, NM(688), SITE(12802), t19697, uint32_t(4)); }); });
}
// function 40994
Value w1282(const Call& c) { (void)c;   const Value S37_15617 = c.fn->held_()[0];  Value a2_15620 = c[0]; Value i_15621 = c[1]; 
return ({ const Value t19765 = a2_15620; ({ const Value t19766[] = {Value(({ double t19767 = (num(get(S37_15617, NM(7), SITE(12841))) - 1.4); (t19767 + (num(i_15621) * 1.4)); })), get(S37_15617, NM(146), SITE(12842))}; invoke(t19765, NM(1065), SITE(12843), t19766, uint32_t(2)); }); });
}
// function 41339
static Sleeper g1341(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15746 = c[0]; 
Value l_15747 = ({ const Value t20561 = ({ const Value t20557 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t20558[] = {Value(0.0), ({ const Value t20559 = S37_15746; ({ const Value t20560[] = {Value(2.0), Value(3.0)}; invoke(t20559, NM(1066), SITE(13381), t20560, uint32_t(2)); }); })}; invoke(t20557, NM(237), SITE(13382), t20558, uint32_t(2)); }); }); ({ const Value t20562[] = {Value(function(w1342, "", 0, {S37_15746}, 2))}; invoke(t20561, NM(16), SITE(13383), t20562, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20563 = S37_15746; ({ Arr* t20564 = array(1); spread(t20564, ({ const Value t20565 = l_15747; ({ const Value t20566[] = {Value(function(w1343, "", 2, {S37_15746}, 2))}; invoke(t20565, NM(16), SITE(13384), t20566, uint32_t(1)); }); })); const Value t20564r = invoke(t20563, NM(305), SITE(13385), t20564->a, uint32_t(t20564->n)); keep(t20564); t20564r; }); })});
(void)({ const double t20567 = (-1.0); set(element(l_15747, 0.0), NM(152), Value(t20567), SITE(13386)); t20567; });
(void)({ const Value t20568 = S37_15746; ({ const Value t20569[] = {TX(1403), Value((-21.0)), element(l_15747, 0.0), Value(0.7)}; invoke(t20568, NM(1051), SITE(13387), t20569, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20570 = S37_15746; ({ Arr* t20571 = array(1); spread(t20571, ({ const Value t20572 = l_15747; ({ const Value t20573[] = {Value(function(w1344, "", 2, {S37_15746}, 2))}; invoke(t20572, NM(16), SITE(13388), t20573, uint32_t(1)); }); })); const Value t20571r = invoke(t20570, NM(305), SITE(13389), t20571->a, uint32_t(t20571->n)); keep(t20571); t20571r; }); })});
(void)({ const Value t20574 = S37_15746; ({ const Value t20575[] = {TX(1383), Value((-23.0)), element(l_15747, 0.0), Value(0.5)}; invoke(t20574, NM(1051), SITE(13390), t20575, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20576 = S37_15746; ({ Arr* t20577 = array(1); spread(t20577, ({ const Value t20578 = l_15747; ({ const Value t20579[] = {Value(function(w1345, "", 1, {}, 2))}; invoke(t20578, NM(16), SITE(13391), t20579, uint32_t(1)); }); })); const Value t20577r = invoke(t20576, NM(305), SITE(13392), t20577->a, uint32_t(t20577->n)); keep(t20577); t20577r; }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41667
Value w1388(const Call& c) { (void)c;     Value b_15850 = c[0]; 
return ({ const Value t21314 = b_15850; invoke(t21314, NM(585), SITE(13851), nullptr, uint32_t(0)); });
}
// function 41930
static Sleeper g1424(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15912 = c.fn->held_()[0]; const Value i_15937 = c.fn->held_()[1]; const Value a2_15936 = c.fn->held_()[2]; const Value D10_15914 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21977 = S37_15912; ({ const Value t21978[] = {Value((num(i_15937) * 0.5))}; invoke(t21977, NM(1004), SITE(14324), t21978, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21979 = a2_15936; ({ const Value t21980[] = {Value((num(D10_15914) - (num(i_15937) * 0.6))), get(G.Z_1512, NM(149), SITE(14325)), made(SHAPE(240), {Value(true)})}; invoke(t21979, NM(1065), SITE(14326), t21980, uint32_t(3)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42061
static Sleeper g1435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_15951 = c.fn->held_()[0]; const Value c2_15955 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22104 = a2_15951; ({ const Value t22105[] = {Value((num(get(c2_15955, NM(7), SITE(14416))) - 0.6)), get(c2_15955, NM(123), SITE(14417))}; invoke(t22104, NM(1065), SITE(14418), t22105, uint32_t(2)); }); })});
(void)({ const bool t22106 = true; set(a2_15951, NM(1073), Value(t22106), SITE(14419)); t22106; });
co_return undefined;
}
Value w1435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43511
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16385 = c[0]; 
Value T5_16386 = ({ const Value t25070 = get(S37_16385, NM(1018), SITE(16389)); ({ const Value t25071[] = {S37_16385, get(S37_16385, NM(7), SITE(16390))}; invoke(t25070, NM(1103), SITE(16391), t25071, uint32_t(2)); }); });
if (!truthy(T5_16386)) {
co_return undefined;
}
Value a2_16387 = ({ const Value t25072 = S37_16385; ({ const Value t25073[] = {({ const Value t25074 = S37_16385; ({ const Value t25075[] = {TX(1029), TX(1236), TX(1013), TX(1059), TX(40)}; invoke(t25074, NM(1066), SITE(16392), t25075, uint32_t(5)); }); }), ({ const Value t25076 = S37_16385; ({ const Value t25077[] = {TX(13), TX(9)}; invoke(t25076, NM(1066), SITE(16393), t25077, uint32_t(2)); }); })}; invoke(t25072, NM(1067), SITE(16394), t25073, uint32_t(2)); }); }); const Value t25079 = listOf(({ const Value t25078[] = {T5_16386}; call(G.seats_1500, undefined, t25078, uint32_t(1)); })); Value q2_16388 = element(t25079, 0.0);
(void)({ const Value t25080 = ({ 0.0; undefined; }); set(a2_16387, NM(58), t25080, SITE(16395)); t25080; });
(void)(co_await Each{({ const Value t25081 = a2_16387; ({ const Value t25082[] = {element(q2_16388, 0.0), element(q2_16388, 1.0), G.slow2_1506}; invoke(t25081, NM(1065), SITE(16396), t25082, uint32_t(3)); }); })});
(void)({ const Value t25083 = element(q2_16388, 2.0); set(a2_16387, NM(152), t25083, SITE(16397)); t25083; });
Value k_16389 = ({ const Value t25084 = S37_16385; ({ const Value t25085[] = {TX(1617), Value((num(get(T5_16386, NM(7), SITE(16398))) - 0.2)), Value((G.TZ_1466 - 0.06)), made(SHAPE(253), {Value(0.77), ({ const Value t25086 = S37_16385; ({ const Value t25087[] = {TX(1618), TX(1619), TX(1591)}; invoke(t25086, NM(1066), SITE(16399), t25087, uint32_t(3)); }); })})}; invoke(t25084, NM(688), SITE(16400), t25085, uint32_t(4)); }); });
(void)({ const Value t25089 = ({ const Value t25088 = TX(1214); set(a2_16387, NM(151), t25088, SITE(16401)); t25088; }); set(a2_16387, NM(492), t25089, SITE(16402)); t25089; });
{ double i_16390 = 0.0;
for (; ({ double t25093 = i_16390; less(Value(t25093), ({ const Value t25091 = S37_16385; ({ const Value t25092[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t25091, NM(1066), SITE(16403), t25092, uint32_t(3)); }); }), 0); }); (i_16390 = (i_16390 + 1.0))) {
{
Value p_16391 = ({ const Value t25094 = S37_16385; ({ const Value t25095[] = {TX(1514), TX(1358), TX(1214), TX(1359), ((i_16390 > 3.0) ? TX(1360) : TX(1214))}; invoke(t25094, NM(1066), SITE(16404), t25095, uint32_t(5)); }); });
(void)({ const bool t25096 = equal(p_16391, TX(1358)); set(k_16389, NM(1096), Value(t25096), SITE(16405)); t25096; });
(void)(co_await Each{({ const Value t25097 = a2_16387; ({ const Value t25098[] = {p_16391, (equal(p_16391, TX(1360)) ? ({ const Value t25099 = S37_16385; ({ const Value t25100[] = {Value(10.0), Value(20.0)}; invoke(t25099, NM(153), SITE(16406), t25100, uint32_t(2)); }); }) : ({ const Value t25101 = S37_16385; ({ const Value t25102[] = {Value(4.0), Value(9.0)}; invoke(t25101, NM(153), SITE(16407), t25102, uint32_t(2)); }); })), made(SHAPE(143), {(equal(p_16391, TX(1514)) ? TX(1017) : (equal(p_16391, TX(1358)) ? TX(1034) : (equal(p_16391, TX(1359)) ? TX(86) : ({ 0.0; undefined; })))), get(k_16389, NM(177), SITE(16408))})}; invoke(t25097, NM(1069), SITE(16409), t25098, uint32_t(3)); }); })});
(void)({ const bool t25103 = false; set(k_16389, NM(1096), Value(t25103), SITE(16410)); t25103; });
}
} }
(void)({ const double t25104 = 0.0; set(a2_16387, NM(492), Value(t25104), SITE(16411)); t25104; });
(void)({ const bool t25105 = true; set(k_16389, NM(1073), Value(t25105), SITE(16412)); t25105; });
(void)(co_await Each{({ const Value t25106 = a2_16387; ({ const Value t25107[] = {TX(1072), Value(3.0)}; invoke(t25106, NM(1069), SITE(16413), t25107, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25108 = a2_16387; ({ const Value t25109[] = {Value(0.0), G.slow2_1506}; invoke(t25108, NM(585), SITE(16414), t25109, uint32_t(2)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43606
static Sleeper g1599(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_16414 = c.fn->held_()[0]; const Value i_16415 = c.fn->held_()[1]; const Value l_16413 = c.fn->held_()[2]; const Value S37_16412 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t25280 = a2_16414; ({ const Value t25281[] = {Value(({ double t25282 = (num(get(G.WC_1467, NM(1008), SITE(16518))) - 1.1); (t25282 - (num(i_16415) * 0.8)); })), Value(24.2), G.slow2_1506}; invoke(t25280, NM(1065), SITE(16519), t25281, uint32_t(3)); }); })});
(void)({ const double t25283 = 1.0; set(a2_16414, NM(152), Value(t25283), SITE(16520)); t25283; });
while (truthy(({ const Value t25286 = ({ const Value t25284 = l_16413; ({ const Value t25285[] = {Value(0.0), i_16415}; invoke(t25284, NM(237), SITE(16521), t25285, uint32_t(2)); }); }); ({ const Value t25287[] = {Value(function(w1600, "", 1, {}, 2))}; invoke(t25286, NM(56), SITE(16522), t25287, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25288 = a2_16414; ({ const Value t25289[] = {({ const Value t25290 = S37_16412; ({ const Value t25291[] = {TX(87), TX(1290), TX(86), TX(1023)}; invoke(t25290, NM(1066), SITE(16523), t25291, uint32_t(4)); }); }), ({ const Value t25292 = S37_16412; ({ const Value t25293[] = {Value(2.0), Value(4.0)}; invoke(t25292, NM(153), SITE(16524), t25293, uint32_t(2)); }); })}; invoke(t25288, NM(1069), SITE(16525), t25289, uint32_t(2)); }); })});
}
if (truthy(i_16415)) {
(void)(co_await Each{({ const Value t25294 = a2_16414; ({ const Value t25295[] = {Value((num(get(G.WC_1467, NM(1008), SITE(16526))) - 1.1)), Value(24.2), G.slow2_1506}; invoke(t25294, NM(1065), SITE(16527), t25295, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t25296[] = {S37_16412, a2_16414, ({ const Value t25297 = S37_16412; ({ const Value t25298[] = {Value(9.0), Value(16.0)}; invoke(t25297, NM(153), SITE(16528), t25298, uint32_t(2)); }); })}; call(G.toilet_6643, undefined, t25296, uint32_t(3)); })});
(void)({ const bool t25299 = true; set(a2_16414, NM(1007), Value(t25299), SITE(16529)); t25299; });
(void)(co_await Each{({ const Value t25300 = a2_16414; ({ const Value t25301[] = {({ Value t25302 = add(get(G.WC_1467, NM(1008), SITE(16530)), Value(1.4)); add(t25302, Value((num(i_16415) * 0.2))); }), Value(23.7), G.slow2_1506}; invoke(t25300, NM(1065), SITE(16531), t25301, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25303 = a2_16414; ({ const Value t25304[] = {Value(1.0), G.slow2_1506}; invoke(t25303, NM(585), SITE(16532), t25304, uint32_t(2)); }); })});
co_return undefined;
}
Value w1599(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1599(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45359
static Sleeper g1677(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16667 = c[0]; 
const Value t26831 = listOf(({ const Value t26830[] = {S37_16667, TX(1020), Value(2.0), TX(13), Value(1.7)}; call(G.group5_1525, undefined, t26830, uint32_t(5)); })); Value a2_16668 = element(t26831, 0.0); Value b_16669 = element(t26831, 1.0); Value c2_16670 = ({ const Value t26832 = S37_16667; ({ const Value t26833[] = {TX(1013), TX(13)}; invoke(t26832, NM(1067), SITE(17511), t26833, uint32_t(2)); }); }); Value g_16671 = ({ const Value t26834 = S37_16667; ({ const Value t26835[] = {TX(1669), Value((num(get(a2_16668, NM(7), SITE(17512))) - 0.85)), get(S37_16667, NM(146), SITE(17513)), made(SHAPE(294), {Value(0.5)})}; invoke(t26834, NM(688), SITE(17514), t26835, uint32_t(4)); }); });
(void)({ const Value t26839 = ({ const Value t26838 = ({ const Value t26837 = ({ const Value t26836 = TX(1269); set(b_16669, NM(151), t26836, SITE(17515)); t26836; }); set(a2_16668, NM(151), t26837, SITE(17516)); t26837; }); set(b_16669, NM(492), t26838, SITE(17517)); t26838; }); set(a2_16668, NM(492), t26839, SITE(17518)); t26839; });
(void)({ const Value t26840 = c2_16670; const Value t26842 = get(t26840, NM(7), SITE(17519)); const double t26843 = (num(t26842) - 5.0); set(t26840, NM(7), Value(t26843), SITE(17520)); t26843; });
Value tie_16672 = ({ const Value t26844 = S37_16667; ({ const Value t26845[] = {({ const Value t26846 = Value(function(w1678, "", 0, {g_16671, a2_16668, b_16669}, 0)); call(t26846, undefined, nullptr, uint32_t(0)); })}; invoke(t26844, NM(348), SITE(17521), t26845, uint32_t(1)); }); });
(void)({ tie_16672; undefined; });
(void)(co_await Each{({ const Value t26847 = S37_16667; ({ const Value t26848[] = {({ const Value t26849 = a2_16668; ({ const Value t26850[] = {add(get(S37_16667, NM(7), SITE(17522)), Value(0.85)), get(S37_16667, NM(146), SITE(17523)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26849, NM(1065), SITE(17524), t26850, uint32_t(3)); }); }), ({ const Value t26851 = b_16669; ({ const Value t26852[] = {Value((num(get(S37_16667, NM(7), SITE(17525))) - 0.85)), get(S37_16667, NM(146), SITE(17526)), made(SHAPE(251), {Value(0.6), Value(true)})}; invoke(t26851, NM(1065), SITE(17527), t26852, uint32_t(3)); }); })}; invoke(t26847, NM(305), SITE(17528), t26848, uint32_t(2)); }); })});
(void)({ const double t26853 = 0.02; set(g_16671, NM(668), Value(t26853), SITE(17529)); t26853; });
(void)({ const double t26855 = ({ const double t26854 = 0.0; set(b_16669, NM(492), Value(t26854), SITE(17530)); t26854; }); set(a2_16668, NM(492), Value(t26855), SITE(17531)); t26855; });
(void)(co_await Each{({ const Value t26856 = S37_16667; ({ const Value t26857[] = {({ const Value t26858 = a2_16668; ({ const Value t26859[] = {TX(1402), Value(3.0)}; invoke(t26858, NM(1069), SITE(17532), t26859, uint32_t(2)); }); }), ({ const Value t26860 = b_16669; ({ const Value t26861[] = {TX(1023), Value(3.0)}; invoke(t26860, NM(1069), SITE(17533), t26861, uint32_t(2)); }); })}; invoke(t26856, NM(305), SITE(17534), t26857, uint32_t(2)); }); })});
(void)({ const Value t26862 = S37_16667; ({ const Value t26863[] = {({ const Value t26864 = c2_16670; ({ const Value t26865[] = {Value((num(get(S37_16667, NM(7), SITE(17535))) - 2.4)), get(S37_16667, NM(146), SITE(17536)), G.slow3_1524}; invoke(t26864, NM(1065), SITE(17537), t26865, uint32_t(3)); }); })}; invoke(t26862, NM(348), SITE(17538), t26863, uint32_t(1)); }); });
(void)({ const double t26866 = 1.0; set(g_16671, NM(231), Value(t26866), SITE(17539)); t26866; });
(void)({ const Value t26867 = S37_16667; ({ const Value t26868[] = {TX(1478), Value((-20.0)), g_16671}; invoke(t26867, NM(1051), SITE(17540), t26868, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26869 = S37_16667; ({ const Value t26870[] = {({ const Value t26871 = a2_16668; ({ const Value t26872[] = {TX(378), Value(1.6)}; invoke(t26871, NM(1069), SITE(17541), t26872, uint32_t(2)); }); }), ({ const Value t26873 = b_16669; ({ const Value t26874[] = {TX(378), Value(1.6)}; invoke(t26873, NM(1069), SITE(17542), t26874, uint32_t(2)); }); })}; invoke(t26869, NM(305), SITE(17543), t26870, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26875 = c2_16670; ({ const Value t26876[] = {TX(817), Value(2.0), made(SHAPE(231), {Value(1.0)})}; invoke(t26875, NM(1069), SITE(17544), t26876, uint32_t(3)); }); })});
(void)({ const double t26877 = 0.0; set(g_16671, NM(231), Value(t26877), SITE(17545)); t26877; });
(void)({ const double t26878 = 0.5; set(g_16671, NM(668), Value(t26878), SITE(17546)); t26878; });
(void)({ const Value t26880 = ({ const Value t26879 = TX(1269); set(b_16669, NM(492), t26879, SITE(17547)); t26879; }); set(a2_16668, NM(492), t26880, SITE(17548)); t26880; });
(void)(co_await Each{({ const Value t26881 = S37_16667; ({ const Value t26882[] = {({ const Value t26883 = a2_16668; ({ const Value t26884[] = {add(element(get(S37_16667, NM(353), SITE(17549)), 1.0), Value(4.0)), get(S37_16667, NM(146), SITE(17550)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26883, NM(1065), SITE(17551), t26884, uint32_t(3)); }); }), ({ const Value t26885 = b_16669; ({ const Value t26886[] = {add(element(get(S37_16667, NM(353), SITE(17552)), 1.0), Value(2.3)), get(S37_16667, NM(146), SITE(17553)), made(SHAPE(251), {Value(1.0), Value(true)})}; invoke(t26885, NM(1065), SITE(17554), t26886, uint32_t(3)); }); }), ({ const Value t26887 = Value(function(w1679, "", 0, {S37_16667, c2_16670}, 0)); call(t26887, undefined, nullptr, uint32_t(0)); })}; invoke(t26881, NM(305), SITE(17555), t26882, uint32_t(3)); }); })});
(void)({ const bool t26890 = ({ const bool t26889 = ({ const bool t26888 = true; set(b_16669, NM(1073), Value(t26888), SITE(17556)); t26888; }); set(a2_16668, NM(1073), Value(t26889), SITE(17557)); t26889; }); set(g_16671, NM(1073), Value(t26890), SITE(17558)); t26890; });
(void)(co_await Each{({ const Value t26891 = c2_16670; ({ const Value t26892[] = {Value(1.0), G.slow3_1524}; invoke(t26891, NM(585), SITE(17559), t26892, uint32_t(2)); }); })});
co_return undefined;
}
Value w1677(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1677(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45473
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16699 = c[0]; 
const Value t27100 = listOf(({ const Value t27099[] = {S37_16699, listed({TX(1293), TX(1062)}), Value(2.0)}; call(G.group5_1525, undefined, t27099, uint32_t(3)); })); Value a2_16700 = element(t27100, 0.0); Value b_16701 = element(t27100, 1.0);
(void)(co_await Each{({ const Value t27101 = S37_16699; ({ const Value t27102[] = {({ const Value t27103 = a2_16700; ({ const Value t27104[] = {Value((num(get(S37_16699, NM(7), SITE(17707))) - 2.4)), get(S37_16699, NM(146), SITE(17708))}; invoke(t27103, NM(1065), SITE(17709), t27104, uint32_t(2)); }); }), ({ const Value t27105 = b_16701; ({ const Value t27106[] = {add(get(S37_16699, NM(7), SITE(17710)), Value(2.4)), get(S37_16699, NM(146), SITE(17711))}; invoke(t27105, NM(1065), SITE(17712), t27106, uint32_t(2)); }); })}; invoke(t27101, NM(305), SITE(17713), t27102, uint32_t(2)); }); })});
(void)({ const double t27107 = 1.0; set(a2_16700, NM(152), Value(t27107), SITE(17714)); t27107; });
(void)({ const double t27108 = (-1.0); set(b_16701, NM(152), Value(t27108), SITE(17715)); t27108; });
Value p_16702 = ({ const Value t27109 = S37_16699; ({ const Value t27110[] = {TX(1674), add(get(a2_16700, NM(7), SITE(17716)), Value(0.3)), get(S37_16699, NM(146), SITE(17717)), made(SHAPE(294), {Value(0.9)})}; invoke(t27109, NM(688), SITE(17718), t27110, uint32_t(4)); }); });
Value from3_16703 = a2_16700; Value to2_16704 = b_16701;
{ double i_16705 = 0.0;
for (; ({ double t27114 = i_16705; less(Value(t27114), ({ const Value t27112 = S37_16699; ({ const Value t27113[] = {Value(4.0), Value(5.0), Value(6.0)}; invoke(t27112, NM(1066), SITE(17719), t27113, uint32_t(3)); }); }), 0); }); (i_16705 = (i_16705 + 1.0))) {
{
(void)({ const Value t27115 = get(from3_16703, NM(152), SITE(17720)); set(p_16702, NM(152), t27115, SITE(17721)); t27115; });
(void)(co_await Each{({ const Value t27116 = from3_16703; ({ const Value t27117[] = {TX(1284), Value(0.5)}; invoke(t27116, NM(1069), SITE(17722), t27117, uint32_t(2)); }); })});
Value x02_16706 = ({ Value t27118 = get(from3_16703, NM(7), SITE(17723)); add(t27118, Value((0.3 * num(get(from3_16703, NM(152), SITE(17724)))))); }); double x12_16707 = ({ Value t27119 = get(to2_16704, NM(7), SITE(17725)); (num(t27119) - (0.3 * num(get(from3_16703, NM(152), SITE(17726))))); }); double T5_16708 = 5.0;
double t_16709 = 0.0;
while ((t_16709 < 1.0)) {
{
(void)(t_16709 = Jmin(1.0, ({ double t27120 = t_16709; (t27120 + (num((co_await Rest{undefined})) / T5_16708)); })));
(void)({ const Value t27122 = add(x02_16706, Value(({ double t27121 = (x12_16707 - num(x02_16706)); (t27121 * t_16709); }))); set(p_16702, NM(7), t27122, SITE(17727)); t27122; });
(void)({ const double t27125 = ({ double t27124 = (0.9 + ({ double t27123 = (2.6 * t_16709); (t27123 * (1.0 - t_16709)); })); (t27124 + (0.12 * std::sin((t_16709 * 9.0)))); }); set(p_16702, NM(668), Value(t27125), SITE(17728)); t27125; });
}
}
(void)(co_await Each{({ const Value t27126 = to2_16704; ({ const Value t27127[] = {TX(1381), Value(0.6)}; invoke(t27126, NM(1069), SITE(17729), t27127, uint32_t(2)); }); })});
(void)({ const Value t27128 = listed({to2_16704, from3_16703}); const Value t27129 = listOf(t27128); from3_16703 = element(t27129, 0.0); to2_16704 = element(t27129, 1.0); t27128; });
}
} }
(void)({ const Value t27130 = S37_16699; ({ const Value t27131[] = {TX(1307), Value((-18.0)), a2_16700}; invoke(t27130, NM(1051), SITE(17730), t27131, uint32_t(3)); }); });
(void)({ const bool t27132 = true; set(p_16702, NM(1073), Value(t27132), SITE(17731)); t27132; });
(void)(co_await Each{({ const Value t27133 = S37_16699; ({ const Value t27134[] = {({ const Value t27135 = a2_16700; ({ const Value t27136[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27135, NM(585), SITE(17732), t27136, uint32_t(2)); }); }), ({ const Value t27137 = b_16701; ({ const Value t27138[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t27137, NM(585), SITE(17733), t27138, uint32_t(2)); }); })}; invoke(t27133, NM(305), SITE(17734), t27134, uint32_t(2)); }); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 45718
Value f1733(Value q2_16823) { Globals& G = *now_; 
return (less(q2_16823, Value((num(({ Value t27526 = get(G.H_1541, NM(134), SITE(17986)); add(t27526, get(G.H_1541, NM(135), SITE(17987))); })) / 2.0)), 0) ? get(G.H_1541, NM(134), SITE(17984)) : get(G.H_1541, NM(135), SITE(17985)));
}
// wild2 48227
Value f1757(Value c2_17009, Value name_17010, Value x_17011, Value y_17012, Value m0_17013, Value o_17014) { Globals& G = *now_; if (missing(o_17014)) o_17014 = Value(object()); 
Value q2_17015 = ({ const Value t27990[] = {element(G.WILD3_1591, name_17010)}; call(G.ready3_1592, undefined, t27990, uint32_t(1)); }); Value k_17016 = ({ const Value t27991 = get(o_17014, NM(87), SITE(18422)); truthy(t27991) ? t27991 : Value(1.0); }); double m3_17017 = (num(m0_17013) * num(k_17016)); Value C6_17018 = get(o_17014, NM(1139), SITE(18423)); double w_17019 = (num(({ const Value t27992 = get(o_17014, NM(4), SITE(18424)); truthy(t27992) ? t27992 : Value(0.8); })) / m3_17017); bool big4_17020 = (m3_17017 > 4.4); Value wag_17021 = ({ const Value t27993 = get(o_17014, NM(912), SITE(18425)); truthy(t27993) ? t27993 : Value(0.0); }); bool moving_17022 = (({ Value t27994 = get(o_17014, NM(149), SITE(18426)); !equal(t27994, ({ 0.0; undefined; })); }) && !truthy(get(q2_17015, NM(557), SITE(18427)))); Value run9_17023 = ({ const bool t27995 = moving_17022; !t27995 ? Value(t27995) : get(o_17014, NM(367), SITE(18428)); }); Value gait_17024 = (less(get(o_17014, NM(1141), SITE(18431)), Value(0.02), 1) ? TX(1687) : (truthy(run9_17023) ? ({ const Value t27996 = get(q2_17015, NM(367), SITE(18429)); truthy(t27996) ? t27996 : TX(801); }) : ({ const Value t27997 = get(q2_17015, NM(1140), SITE(18430)); truthy(t27997) ? t27997 : TX(89); }))); double S37_17025 = (num(({ Value t27998 = get(q2_17015, NM(1142), SITE(18432)); element(t27998, (truthy(run9_17023) ? 1.0 : 0.0)); })) * num(k_17016)); double ph_17026 = (moving_17022 ? (num(get(o_17014, NM(149), SITE(18433))) / S37_17025) : 0.0); Value duty_17027 = element(G.DUTY_1587, gait_17024); double bob_17028 = (moving_17022 ? (truthy(run9_17023) ? ({ double t27999 = (num(get(q2_17015, NM(460), SITE(18434))) * 0.035); (t27999 * std::sin(((ph_17026 * G.TAU22_1583) * 1.0))); }) : ({ double t28000 = (num(get(q2_17015, NM(460), SITE(18435))) * 0.008); (t28000 * std::sin(((ph_17026 * G.TAU22_1583) * 2.0))); })) : 0.0); Value lift6_17029 = ({ const Value t28001 = get(o_17014, NM(1141), SITE(18436)); truthy(t28001) ? t28001 : Value(0.0); });
(void)({ const Value t28002 = c2_17009; invoke(t28002, NM(35), SITE(18437), nullptr, uint32_t(0)); });
(void)({ const Value t28003 = c2_17009; ({ const Value t28004[] = {x_17011, y_17012}; invoke(t28003, NM(207), SITE(18438), t28004, uint32_t(2)); }); });
if (truthy(get(o_17014, NM(196), SITE(18439)))) {
(void)({ const Value t28005 = c2_17009; ({ const Value t28006[] = {Value((-num(get(o_17014, NM(196), SITE(18440)))))}; invoke(t28005, NM(654), SITE(18441), t28006, uint32_t(1)); }); });
}
(void)({ const Value t28007 = c2_17009; ({ const Value t28008[] = {Value((num(({ const Value t28009 = get(o_17014, NM(152), SITE(18442)); truthy(t28009) ? t28009 : Value(1.0); })) * m3_17017)), Value((-m3_17017))}; invoke(t28007, NM(182), SITE(18443), t28008, uint32_t(2)); }); });
(void)({ const Value t28011 = ({ const Value t28010 = TX(109); set(c2_17009, NM(184), t28010, SITE(18444)); t28010; }); set(c2_17009, NM(183), t28011, SITE(18445)); t28011; });
Value al_17030 = get(c2_17009, NM(30), SITE(18446));
Value legs_17031 = Value(array());
if (truthy(get(q2_17015, NM(107), SITE(18447)))) {
(void)({ const Value t28012 = get(q2_17015, NM(107), SITE(18448)); ({ const Value t28013[] = {Value(function(w1758, "", 2, {q2_17015, Value(ph_17026), Value(S37_17025), k_17016, duty_17027, Value(moving_17022), run9_17023, legs_17031, gait_17024, lift6_17029}, 2))}; invoke(t28012, NM(21), SITE(18449), t28013, uint32_t(1)); }); });
}

if (truthy(lift6_17029)) {
(void)({ const Value t28014 = c2_17009; ({ const Value t28015[] = {Value(0.0), Value((num(lift6_17029) / num(k_17016)))}; invoke(t28014, NM(207), SITE(18450), t28015, uint32_t(2)); }); });
}
if (truthy(({ const Value t28017 = ({ const Value t28016 = run9_17023; !truthy(t28016) ? t28016 : Value(!truthy(get(q2_17015, NM(1143), SITE(18451)))); }); !truthy(t28017) ? t28017 : Value(equal(gait_17024, TX(801))); }))) {
(void)({ const Value t28018 = c2_17009; ({ const Value t28019[] = {Value((0.07 * std::sin(((ph_17026 * G.TAU22_1583) + 1.0))))}; invoke(t28018, NM(654), SITE(18452), t28019, uint32_t(1)); }); });
}

double turn6_17034 = (truthy(get(q2_17015, NM(259), SITE(18456))) ? ({ double t28027 = ({ double t28025 = ({ double t28022 = (-num(({ const Value t28020 = get(o_17014, NM(919), SITE(18453)); truthy(t28020) ? t28020 : Value(0.0); }))); (t28022 * num(({ const Value t28021 = get(q2_17015, NM(919), SITE(18454)); truthy(t28021) ? t28021 : Value(0.0); }))); }); (t28025 + (moving_17022 ? ({ double t28024 = ({ double t28023 = std::sin((((ph_17026 * G.TAU22_1583) * 2.0) + 1.0)); (t28023 * (equal(name_17010, TX(1688)) ? 0.035 : 0.025)); }); (t28024 * (truthy(run9_17023) ? 2.0 : 1.0)); }) : 0.0)); }); (t28027 - (truthy(({ const Value t28026 = run9_17023; !truthy(t28026) ? t28026 : Value(!truthy(get(q2_17015, NM(1138), SITE(18455)))); })) ? 0.16 : 0.0)); }) : 0.0); double swing3_17036 = (std::sin((num(wag_17021) * 1.3)) * 0.5);




if (truthy(({ const bool t28028 = big4_17020; !t28028 ? Value(t28028) : get(C6_17018, NM(49), SITE(18457)); }))) {
{
(void)({ const Value t28029 = get(C6_17018, NM(49), SITE(18458)); set(c2_17009, NM(185), t28029, SITE(18459)); t28029; });
double W9_17095 = (w_17019 * 1.5);
(void)({ const double t28030 = (num(al_17030) * 0.75); set(c2_17009, NM(30), Value(t28030), SITE(18460)); t28030; });
for (Walk t28031(legs_17031); t28031.next();) { const Value t28032 = listOf(t28031.now()); Value l_17096 = element(t28032, 1.0);
{
(void)f1759(l_17096, c2_17009);
(void)({ const double t28033 = W9_17095; set(c2_17009, NM(189), Value(t28033), SITE(18461)); t28033; });
(void)({ const Value t28034 = c2_17009; invoke(t28034, NM(190), SITE(18462), nullptr, uint32_t(0)); });
}
}
(void)f1765(W9_17095, q2_17015, c2_17009, swing3_17036, run9_17023, moving_17022, o_17014);
(void)f1760(Value(function(w1767, "", 0, {Value(W9_17095), c2_17009, q2_17015}, 2)), c2_17009, bob_17028);
if (truthy(get(q2_17015, NM(1138), SITE(18463)))) {
(void)f1761(Value(function(w1768, "", 0, {q2_17015, Value(W9_17095), o_17014, c2_17009}, 2)), c2_17009, q2_17015, turn6_17034, bob_17028);
} else {
if (truthy(get(q2_17015, NM(209), SITE(18464)))) {
(void)f1761(Value(function(w1769, "", 0, {Value(W9_17095), c2_17009, q2_17015, o_17014, wag_17021, Value(moving_17022), Value(ph_17026)}, 2)), c2_17009, q2_17015, turn6_17034, bob_17028);
}
}
(void)({ const Value t28035 = al_17030; set(c2_17009, NM(30), t28035, SITE(18465)); t28035; });
}
}

(void)({ const Value t28036 = get(C6_17018, NM(346), SITE(18466)); set(c2_17009, NM(185), t28036, SITE(18467)); t28036; });
for (Walk t28037(legs_17031); t28037.next();) { const Value t28038 = listOf(t28037.now()); Value i_17103 = element(t28038, 0.0); Value l_17104 = element(t28038, 1.0);
if (!truthy(double(i32(num(i_17103)) & i32(1.0)))) {
(void)f1770(i_17103, l_17104, true, q2_17015, C6_17018, c2_17009, big4_17020);
}
}
(void)({ const Value t28040 = (truthy(({ const Value t28039 = get(q2_17015, NM(160), SITE(18470)); !truthy(t28039) ? t28039 : Value(less(element(get(q2_17015, NM(160), SITE(18471)), 5.0), Value(0.08), 1)); })) ? get(C6_17018, NM(253), SITE(18468)) : get(C6_17018, NM(208), SITE(18469))); set(c2_17009, NM(185), t28040, SITE(18472)); t28040; });
(void)f1765(0.0, q2_17015, c2_17009, swing3_17036, run9_17023, moving_17022, o_17014);
if (truthy(({ const Value t28042 = ({ const Value t28041 = get(q2_17015, NM(160), SITE(18473)); !truthy(t28041) ? t28041 : element(get(q2_17015, NM(160), SITE(18474)), 5.0); }); !truthy(t28042) ? t28042 : Value(!truthy(run9_17023)); }))) {
{
const Value t28043 = listOf(get(q2_17015, NM(160), SITE(18475))); Value X_17105 = element(t28043, 0.0); Value Y_17106 = element(t28043, 1.0); Value dx_17107 = element(t28043, 2.0); Value dy_17108 = element(t28043, 3.0); Value T5_17109 = element(t28043, 5.0);
(void)({ const Value t28044 = get(C6_17018, NM(253), SITE(18476)); set(c2_17009, NM(185), t28044, SITE(18477)); t28044; });
(void)({ const Value t28045 = T5_17109; set(c2_17009, NM(189), t28045, SITE(18478)); t28045; });
(void)({ const Value t28046 = c2_17009; invoke(t28046, NM(186), SITE(18479), nullptr, uint32_t(0)); });
Value ex_17110 = add(add(X_17105, dx_17107), Value(((swing3_17036 * 0.16) * std::fabs(num(dy_17108))))); Value up6_17111 = ({ const Value t28047 = get(q2_17015, NM(668), SITE(18480)); !truthy(t28047) ? t28047 : Value(moving_17022); });
if (truthy(up6_17111)) {
{
(void)({ const Value t28048 = c2_17009; ({ const Value t28049[] = {add(X_17105, element(get(q2_17015, NM(668), SITE(18481)), 0.0)), add(Y_17106, element(get(q2_17015, NM(668), SITE(18482)), 1.0))}; invoke(t28048, NM(193), SITE(18483), t28049, uint32_t(2)); }); });
(void)({ const Value t28050 = c2_17009; ({ const Value t28051[] = {add(add(X_17105, element(get(q2_17015, NM(668), SITE(18484)), 0.0)), Value(0.02)), add(add(Y_17106, element(get(q2_17015, NM(668), SITE(18485)), 1.0)), Value(0.06))}; invoke(t28050, NM(192), SITE(18486), t28051, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t28052 = c2_17009; ({ const Value t28053[] = {ex_17110, add(Y_17106, Value((num(dy_17108) * 0.82)))}; invoke(t28052, NM(193), SITE(18487), t28053, uint32_t(2)); }); });
(void)({ const Value t28054 = c2_17009; ({ const Value t28055[] = {ex_17110, add(Y_17106, dy_17108)}; invoke(t28054, NM(192), SITE(18488), t28055, uint32_t(2)); }); });
}
}
(void)({ const Value t28056 = c2_17009; invoke(t28056, NM(190), SITE(18489), nullptr, uint32_t(0)); });
}
}

if (truthy(get(q2_17015, NM(1138), SITE(18490)))) {
(void)f1761(Value(function(w1772, "", 0, {C6_17018, c2_17009, q2_17015, o_17014}, 2)), c2_17009, q2_17015, turn6_17034, bob_17028);
}
(void)f1760(Value(function(w1773, "", 0, {C6_17018, c2_17009, q2_17015}, 2)), c2_17009, bob_17028);
for (Walk t28057(legs_17031); t28057.next();) { const Value t28058 = listOf(t28057.now()); Value i_17118 = element(t28058, 0.0); Value l_17119 = element(t28058, 1.0);
if (truthy(double(i32(num(i_17118)) & i32(1.0)))) {
(void)f1770(i_17118, l_17119, false, q2_17015, C6_17018, c2_17009, big4_17020);
}
}
(void)f1760(Value(function(w1774, "", 0, {q2_17015, C6_17018, c2_17009, o_17014, Value(big4_17020), name_17010}, 2)), c2_17009, bob_17028);
if (truthy(get(q2_17015, NM(1138), SITE(18491)))) {
(void)f1761(Value(function(w1775, "", 0, {c2_17009, C6_17018, q2_17015, o_17014}, 2)), c2_17009, q2_17015, turn6_17034, bob_17028);
} else {
if (truthy(get(q2_17015, NM(209), SITE(18492)))) {
(void)f1761(Value(function(w1776, "", 0, {q2_17015, o_17014, Value(big4_17020), c2_17009, name_17010, C6_17018, Value(m3_17017), al_17030, Value(w_17019), wag_17021, Value(turn6_17034), Value(moving_17022), Value(ph_17026)}, 2)), c2_17009, q2_17015, turn6_17034, bob_17028);
}
}
if (truthy(({ const Value t28059 = get(q2_17015, NM(686), SITE(18493)); !truthy(t28059) ? t28059 : Value(big4_17020); }))) {
{
(void)({ const Value t28060 = get(C6_17018, NM(346), SITE(18494)); set(c2_17009, NM(185), t28060, SITE(18495)); t28060; });
(void)({ const double t28061 = (num(get(q2_17015, NM(460), SITE(18496))) * 0.1); set(c2_17009, NM(189), Value(t28061), SITE(18497)); t28061; });
(void)({ const Value t28062 = c2_17009; ({ const Value t28063[] = {get(q2_17015, NM(686), SITE(18498))}; invoke(t28062, NM(190), SITE(18499), t28063, uint32_t(1)); }); });
}
}
(void)({ const Value t28064 = c2_17009; invoke(t28064, NM(40), SITE(18500), nullptr, uint32_t(0)); });
return undefined;
}
// find2 52166
Value f1849(double a2_18237, double b_18238, Value world_18231, double day17_18232, double el2_18233) { 
if ((({ double t30254 = f1848(a2_18237, world_18231, day17_18232, el2_18233); (t30254 * f1848(b_18238, world_18231, day17_18232, el2_18233)); }) > 0.0)) {
return null;
}
bool up6_18239 = (f1848(b_18238, world_18231, day17_18232, el2_18233) > 0.0);
{ double i_18240 = 0.0;
for (; (i_18240 < 24.0); (i_18240 = (i_18240 + 1.0))) {
{
double m3_18241 = (({ double t30256 = a2_18237; (t30256 + b_18238); }) / 2.0);
if (((f1848(m3_18241, world_18231, day17_18232, el2_18233) > 0.0) == up6_18239)) {
(void)(b_18238 = m3_18241);
} else {
(void)(a2_18237 = m3_18241);
}
}
} }
return Value((({ double t30257 = a2_18237; (t30257 + b_18238); }) / 2.0));
}
// function 56438
Value w1989(const Call& c) { (void)c;     Value q2_19176 = c[0]; 
return Value(less(get(q2_19176, NM(214), SITE(20926)), Value(0.3), 1));
}
// on13 56559
bool f2029(Value i_19270, Value R5_19263) { 
return (less(get(element(get(R5_19263, NM(1194), SITE(20976)), i_19270), NM(214), SITE(20977)), Value(0.5), 2) && less(get(element(get(R5_19263, NM(1194), SITE(20978)), i_19270), NM(1347), SITE(20979)), Value(0.4), 1));
}
Value w2029(const Call& c) { (void)c; const Value R5_19263 = c.fn->held_()[0]; return Value(f2029(c[0], R5_19263)); }
// cone 57521
Value f2074(Value K_19860, Value x_19861, double y02_19862, double y12_19863, double w0_19864, double w1_19865, Value col_19866, double a2_19867) { 
if ((a2_19867 < 0.008)) {
return undefined;
}
const Value t33292 = K_19860; needObject(t33292); Value c2_19868 = get(t33292, NM(167), SITE(21454)); Value css12_19869 = get(t33292, NM(268), SITE(21455)); Value g_19870 = ({ const Value t33293 = c2_19868; ({ const Value t33294[] = {Value(0.0), Value(y02_19862), Value(0.0), Value(y12_19863)}; invoke(t33293, NM(300), SITE(21456), t33294, uint32_t(4)); }); });
double q2_19871 = ((a2_19867 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t33295 = g_19870; ({ const Value t33296[] = {Value(0.0), ({ const Value t33297[] = {col_19866, Value(((a2_19867 * 0.42) * q2_19871))}; call(css12_19869, undefined, t33297, uint32_t(2)); })}; invoke(t33295, NM(45), SITE(21457), t33296, uint32_t(2)); }); });
(void)({ const Value t33298 = g_19870; ({ const Value t33299[] = {Value(0.45), ({ const Value t33300[] = {col_19866, Value(((a2_19867 * 0.26) * q2_19871))}; call(css12_19869, undefined, t33300, uint32_t(2)); })}; invoke(t33298, NM(45), SITE(21458), t33299, uint32_t(2)); }); });
(void)({ const Value t33301 = g_19870; ({ const Value t33302[] = {Value(1.0), ({ const Value t33303[] = {col_19866, Value(((a2_19867 * 0.14) * q2_19871))}; call(css12_19869, undefined, t33303, uint32_t(2)); })}; invoke(t33301, NM(45), SITE(21459), t33302, uint32_t(2)); }); });
(void)({ const Value t33304 = g_19870; set(c2_19868, NM(27), t33304, SITE(21460)); t33304; });
double n3_19872 = ((a2_19867 > 0.04) ? 7.0 : 3.0);
{ double i_19873 = 1.0;
for (; (i_19873 <= n3_19872); (i_19873 = (i_19873 + 1.0))) {
{
double e_19874 = (i_19873 / n3_19872);
(void)({ const Value t33306 = c2_19868; invoke(t33306, NM(186), SITE(21461), nullptr, uint32_t(0)); });
(void)({ const Value t33307 = c2_19868; ({ const Value t33308[] = {Value((num(x_19861) - w0_19864)), Value(y02_19862)}; invoke(t33307, NM(193), SITE(21462), t33308, uint32_t(2)); }); });
(void)({ const Value t33309 = c2_19868; ({ const Value t33310[] = {add(x_19861, Value(w0_19864)), Value(y02_19862)}; invoke(t33309, NM(192), SITE(21463), t33310, uint32_t(2)); }); });
(void)({ const Value t33311 = c2_19868; ({ const Value t33312[] = {add(x_19861, Value((w1_19865 * e_19874))), Value(y12_19863)}; invoke(t33311, NM(192), SITE(21464), t33312, uint32_t(2)); }); });
(void)({ const Value t33313 = c2_19868; ({ const Value t33314[] = {Value((num(x_19861) - (w1_19865 * e_19874))), Value(y12_19863)}; invoke(t33313, NM(192), SITE(21465), t33314, uint32_t(2)); }); });
(void)({ const Value t33315 = c2_19868; invoke(t33315, NM(188), SITE(21466), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 58678
Value f2091(double q2_20283, Value world_19937, Box* i_20273, Box* j_20274) { Globals& G = *now_; 
return ({ const Value t34951[] = {get(world_19937, NM(144), SITE(22647)), Value((921.0 + q2_20283)), i_20273->v, j_20274->v}; call(G.hash_260, undefined, t34951, uint32_t(4)); });
}
// T6 59654
Value f2149(double i_20756, Box* B13_20096, Box* Y_20095, Value RIM3_20099, Value cap5_20753, Box* RG_19949, Box* ra_19987, Box* rb_19988, Value world_19937, double n3_20741, double i0_20744) { Globals& G = *now_; 
return ({ Value t35969 = ({ const Value t35957[] = {element(B13_20096->v, i_20756), element(Y_20095->v, i_20756), ({ const Value t35958[] = {element(RIM3_20099, i_20756), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35958, uint32_t(3)); })}; call(G.mix3_257, undefined, t35957, uint32_t(3)); }); add(t35969, Value(({ Value t35968 = ({ const Value t35959[] = {element(RIM3_20099, i_20756), Value(0.0), Value(26.0)}; call(G.ease_259, undefined, t35959, uint32_t(3)); }); (num(t35968) * ({ Value t35967 = add(cap5_20753, Value(({ double t35965 = ({ Value t35960 = element(B13_20096->v, i_20756); (num(t35960) - num(element(Y_20095->v, i_20756))); }); (t35965 * num(({ Value t35964 = ({ const Value t35962 = ({ const Value t35961 = get(element(RG_19949->v, ra_19987->v), NM(1453), SITE(23145)); truthy(t35961) ? t35961 : get(element(RG_19949->v, rb_19988->v), NM(1453), SITE(23146)); }); truthy(t35962) ? t35962 : Value(0.16); }); add(t35964, Value((0.12 * num(({ const Value t35963[] = {get(world_19937, NM(144), SITE(23147)), Value((742.0 + n3_20741)), Value(((i0_20744 + i_20756) / 5.0))}; call(G.noise_261, undefined, t35963, uint32_t(3)); }))))); }))); }))); Jmin(num(t35967), ({ Value t35966 = element(B13_20096->v, i_20756); (num(t35966) - num(element(Y_20095->v, i_20756))); })); })); }))); });
}
// function 59908
Value w2176(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36354 = c2_19935->v; invoke(t36354, NM(188), SITE(23352), nullptr, uint32_t(0)); });
}
// function 60257
Value w2206(const Call& c) { (void)c;     Value w2_21151 = c[0]; 
return get(w2_21151, NM(234), SITE(23682));
}
// track3 61546
Value f2280(Value q2_21725, Value world_19937, Box* land2_19953, Box* PX_19971, Box* PY_19972, Box* L3_19992, Box* ground5_20028, Box* c2_19935, Box* frost_20025, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* snowy7_20024, Box* white2_19986) { Globals& G = *now_; 
double z0_21726 = (num(f2409(get(q2_21725, NM(78), SITE(24692)), world_19937)) - 0.02); Value z1_21727 = add(get(q2_21725, NM(146), SITE(24693)), Value(1.5));
Value col_21729 = ({ const Value t38641[] = {({ const Value t38642 = L3_19992->v; ({ const Value t38643[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t38642, NM(302), SITE(24694), t38643, uint32_t(1)); }); }), ground5_20028->v, Value(0.45)}; call(G.mixc2_1916, undefined, t38641, uint32_t(3)); });
(void)f2282((-1.0), (-0.32), 0.85, c2_19935, z0_21726, z1_21727, frost_20025, col_21729, q2_21725, world_19937, land2_19953, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986);
(void)f2282(0.32, 1.0, 0.85, c2_19935, z0_21726, z1_21727, frost_20025, col_21729, q2_21725, world_19937, land2_19953, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986);
(void)f2282((-0.32), 0.32, 0.4, c2_19935, z0_21726, z1_21727, frost_20025, col_21729, q2_21725, world_19937, land2_19953, PX_19971, PY_19972, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965, snowy7_20024, white2_19986);
return undefined;
}
// curb2 62296
Value f2346(Value rested_20140, Box* X02_20070, Box* X12_20071, Box* near13_20079, Box* f3_19956, Box* dz_19948, Box* smear_20036, Box* PX_19971, Box* PY_19972, Value world_19937, Box* L3_19992, Box* line9_20031, Box* c2_19935, Value box10_19936, Box* glare2_20009, Box* land2_19953, Box* white2_19986, Box* here3_19963, Box* bare6_19983, Box* autumn2_19982, Box* sunEl_19975, Box* doy_19981, Box* rests_19939, Box* airy2_20033, Box* tone3_20035, Box* SOFT9_19995, Box* herd_20150, Box* time_19950, Box* dust2_20151, Box* veh_20192, Box* turn6_19952, Box* blinkOn_20152, Box* folk3_20146, Box* looks_20145, Box* RG_19949, Box* v_19945, Box* s2_19958, Box* frost_20025, Box* LEAFS2_20020, Box* stroll2_20147, Box* carX_19966, Box* yh_19968, Box* H0_19965, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* right_19970, Box* vel_19944, Box* k_19955, Box* bot_19969, Box* pale2_20030, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* ride6_20190, Box* lives_20142, Box* animal_20148, Box* headlamp_20194, Box* clearOf_20086, Box* kit__20042, Box* WX_19993, Box* note2_20040, Box* gone__19951, Box* snowy7_20024, Box* mo_19942, Box* need3_20000, Box* facing_19979, Box* w_19940) { Globals& G = *now_; 
for (Walk t39793(({ double t39794 = (num(X02_20070->v) - 20.0); f2230(Value(t39794), add(X12_20071->v, Value(20.0)), Value(1.0), land2_19953, L3_19992, white2_19986, here3_19963, bare6_19983, autumn2_19982, sunEl_19975, doy_19981); })); t39793.next();) { Value q2_22138 = t39793.now();
if (truthy(({ const bool t39796 = ({ Value t39795 = get(q2_22138, NM(710), SITE(25411)); equal(t39795, get(G.BAY_1337, NM(1503), SITE(25412))); }); !t39796 ? Value(t39796) : f2465(get(q2_22138, NM(78), SITE(25413)), near13_20079); }))) {
(void)f2236(({ Obj* t39797 = object(2); copyInto(t39797, q2_22138); t39797->put(NM(146), Value(({ Value t39798 = f2410(get(q2_22138, NM(78), SITE(25414)), world_19937); (num(t39798) - num(get(G.BAY_1337, NM(1503), SITE(25415)))); }))); Value{t39797}; }), rests_19939, f3_19956, dz_19948, PX_19971, PY_19972, world_19937, land2_19953, line9_20031, airy2_20033, tone3_20035, L3_19992, c2_19935, SOFT9_19995, herd_20150, time_19950, here3_19963, dust2_20151, veh_20192, turn6_19952, white2_19986, blinkOn_20152, folk3_20146, looks_20145, RG_19949, v_19945, s2_19958, frost_20025, LEAFS2_20020, stroll2_20147, st4_19938, carX_19966, yh_19968, H0_19965, keep4_20046, big4_20039, sunX_19977, view10_19973, along3_20153, inTunnel_20052, box10_19936, right_19970, vel_19944, k_19955, bot_19969, X02_20070, X12_20071, pale2_20030, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, lives_20142, animal_20148, headlamp_20194, near13_20079, clearOf_20086, kit__20042, WX_19993, note2_20040, gone__19951, snowy7_20024, mo_19942, need3_20000, facing_19979, w_19940);
}
}
for (Walk t39799(near13_20079->v); t39799.next();) { Value t_22139 = t39799.now();
if ((equal(get(t_22139, NM(57), SITE(25416)), TX(79)) && !truthy(get(t_22139, NM(133), SITE(25417))))) {
{ Box* X_22140 = box(Value((std::ceil((({ Value t39802 = ({ const Value t39801[] = {t_22139, near13_20079->v, Value(20.0)}; call(G.begins_395, undefined, t39801, uint32_t(3)); }); Jmax(num(t39802), (num(X02_20070->v) - 14.0)); }) / 70.0)) * 70.0)));
for (bool t39800 = false;; t39800 = true) { if (t39800) { X_22140 = box(X_22140->v); (void)(X_22140->v = add(X_22140->v, Value(70.0)));
 } if (!({ Value t39804 = X_22140->v; less(t39804, Value(({ double t39803 = (num(get(t_22139, NM(76), SITE(25418))) - 20.0); Jmin(t39803, num(add(X12_20071->v, Value(14.0)))); })), 0); })) break;
{
if (truthy(({ const Value t39805 = near13_20079->v; ({ const Value t39806[] = {Value(function(w2347, "", 1, {Value(reinterpret_cast<uint64_t>(X_22140), 0)}, 2))}; invoke(t39805, NM(56), SITE(25419), t39806, uint32_t(1)); }); }))) {
continue;
}
double z_22141 = (num(f2410(X_22140->v, world_19937)) - 1.3); double m3_22142 = (num(f3_19956->v) / num(add(Value(z_22141), dz_19948->v))); double soft9_22143 = ((num(smear_20036->v) * m3_22142) * 0.35); double q2_22144 = (1.0 / (1.0 + (soft9_22143 / 14.0))); Value x_22145 = f2365(X_22140->v, Value(z_22141), carX_19966, s2_19958, f3_19956, dz_19948); double y_22146 = f2366(({ const Value t39807 = world_19937; ({ const Value t39808[] = {X_22140->v}; invoke(t39807, NM(42), SITE(25420), t39808, uint32_t(1)); }); }), Value(z_22141), yh_19968, H0_19965, f3_19956, dz_19948); double top3_22147 = (y_22146 - (8.0 * m3_22142)); Value on13_22148 = ({ const Value t39809[] = {L3_19992->v, ({ const Value t39810[] = {get(world_19937, NM(144), SITE(25421)), Value(1400.0), Value(Jround((num(X_22140->v) / 35.0)))}; call(G.hash_260, undefined, t39810, uint32_t(3)); })}; call(G.street_1954, undefined, t39809, uint32_t(2)); });
(void)({ Value t39814 = c2_19935->v; ({ const Value t39813 = ({ const Value t39811[] = {({ const Value t39812[] = {line9_20031->v, G.WHITE9_1991, Value(0.1)}; call(G.mixc2_1916, undefined, t39812, uint32_t(3)); }), Value((0.85 * q2_22144))}; call(G.css2_1915, undefined, t39811, uint32_t(2)); }); set(t39814, NM(185), t39813, SITE(25422)); t39813; }); });
(void)({ const double t39815 = (Jmax(1.5, (0.13 * m3_22142)) + (soft9_22143 * 0.3)); set(c2_19935->v, NM(189), Value(t39815), SITE(25423)); t39815; });
(void)({ const Value t39816 = c2_19935->v; invoke(t39816, NM(186), SITE(25424), nullptr, uint32_t(0)); });
(void)({ const Value t39817 = c2_19935->v; ({ const Value t39818[] = {x_22145, Value(y_22146)}; invoke(t39817, NM(193), SITE(25425), t39818, uint32_t(2)); }); });
(void)({ const Value t39819 = c2_19935->v; ({ const Value t39820[] = {x_22145, Value((top3_22147 + 1.0))}; invoke(t39819, NM(192), SITE(25426), t39820, uint32_t(2)); }); });
(void)({ const Value t39821 = c2_19935->v; invoke(t39821, NM(190), SITE(25427), nullptr, uint32_t(0)); });
if ((top3_22147 < (num(get(box10_19936, NM(8), SITE(25428))) - 4.0))) {
continue;
}
(void)({ Value t39827 = c2_19935->v; ({ const Value t39826 = ({ const Value t39822[] = {({ const Value t39823[] = {line9_20031->v, ({ const Value t39824[] = {G.WARM10_1990, G.WHITE9_1991, Value(0.35)}; call(G.mixc2_1916, undefined, t39824, uint32_t(3)); }), on13_22148}; call(G.mixc2_1916, undefined, t39823, uint32_t(3)); }), ({ const Value t39825[] = {Value(q2_22144), Value((0.45 + (0.55 * q2_22144))), on13_22148}; call(G.mix3_257, undefined, t39825, uint32_t(3)); })}; call(G.css2_1915, undefined, t39822, uint32_t(2)); }); set(t39827, NM(27), t39826, SITE(25429)); t39826; }); });
(void)({ const Value t39828 = c2_19935->v; ({ const Value t39829[] = {Value(((num(x_22145) - (0.7 * m3_22142)) - (soft9_22143 / 2.0))), Value(top3_22147), Value(((1.4 * m3_22142) + soft9_22143)), Value(2.8)}; invoke(t39828, NM(46), SITE(25430), t39829, uint32_t(4)); }); });
if (less(on13_22148, Value(0.01), 1)) {
(void)({ Value t39831 = f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042); Value t39832 = G.WARM10_1990; f2073(t39831, x_22145, top3_22147, (7.0 * m3_22142), t39832, (({ double t39830 = (0.6 * num(on13_22148)); (t39830 * (0.12 + (0.88 * num(glare2_20009->v)))); }) * q2_22144)); });
}
}
} }
}
}
return undefined;
}
// function 63940
Value w2514(const Call& c) { (void)c;     Value p_23036 = c[0]; 
return element(p_23036, 0.0);
}
// suburbWall 68440
Value f2687(Value K_24171) { Globals& G = *now_; 
double z_24172 = 92.0; double m3_24173 = ({ Value t43690 = get(K_24171, NM(208), SITE(27855)); (num(t43690) / num(add(Value(z_24172), get(K_24171, NM(319), SITE(27856))))); }); Value sd_24174 = get(get(K_24171, NM(157), SITE(27857)), NM(144), SITE(27858)); double G17_24175 = 23.0; Value xl_24176 = ({ const Value t43691 = K_24171; ({ const Value t43692[] = {get(K_24171, NM(78), SITE(27859)), Value(z_24172)}; invoke(t43691, NM(328), SITE(27860), t43692, uint32_t(2)); }); }); double a2_24177 = (std::floor((({ Value t43693 = get(K_24171, NM(78), SITE(27861)); (num(t43693) - ((num(xl_24176) - num(get(get(K_24171, NM(84), SITE(27862)), NM(7), SITE(27863)))) / m3_24173)); }) / G17_24175)) - 1.0); double b_24178 = std::ceil((num(({ Value t43694 = get(K_24171, NM(78), SITE(27864)); add(t43694, Value(((num(get(K_24171, NM(332), SITE(27865))) - num(xl_24176)) / m3_24173))); })) / G17_24175)); Value on13_24179 = ({ const Value t43695[] = {K_24171, TX(2035)}; call(G.share3_2250, undefined, t43695, uint32_t(2)); });
{ Box* i_24180 = box(Value(a2_24177));
for (bool t43696 = false;; t43696 = true) { if (t43696) { i_24180 = box(i_24180->v); (i_24180->v = Value((num(i_24180->v) + 1.0)));
 } if (!less(i_24180->v, Value(b_24178), 2)) break;
{
double X_24181 = (num(i_24180->v) * G17_24175);
if (truthy(({ const bool t43704 = ((less(({ const Value t43697[] = {Value(X_24181)}; call(on13_24179, undefined, t43697, uint32_t(1)); }), Value(0.5), 0) || !truthy(({ const Value t43698 = get(K_24171, NM(224), SITE(27866)); ({ const Value t43699[] = {Value(function(w2688, "", 1, {Value(X_24181), Value(G17_24175)}, 2))}; invoke(t43698, NM(56), SITE(27867), t43699, uint32_t(1)); }); }))) || !truthy(({ const Value t43700 = K_24171; ({ const Value t43701[] = {Value(X_24181), Value(40.0)}; invoke(t43700, NM(337), SITE(27868), t43701, uint32_t(2)); }); }))); t43704 ? Value(t43704) : ({ const Value t43702 = get(K_24171, NM(224), SITE(27869)); ({ const Value t43703[] = {Value(function(w2689, "", 1, {Value(X_24181), Value(G17_24175)}, 2))}; invoke(t43702, NM(56), SITE(27870), t43703, uint32_t(1)); }); }); }))) {
continue;
}
Value r_24182 = Value(function(w2690, "r", 1, {sd_24174, Value(reinterpret_cast<uint64_t>(i_24180), 0)}, 2)); Value P16_24183 = ({ const Value t43705 = global(NM(51), SITE(27871)); ({ const Value t43706[] = {f140(K_24171, made(SHAPE(38), {({ const Value t43707 = K_24171; ({ const Value t43708[] = {Value(X_24181), Value(z_24172)}; invoke(t43707, NM(328), SITE(27872), t43708, uint32_t(2)); }); }), add(({ const Value t43709 = K_24171; ({ const Value t43710[] = {({ const Value t43711 = get(K_24171, NM(79), SITE(27873)); ({ const Value t43712[] = {Value((X_24181 + (G17_24175 / 2.0))), Value(z_24172)}; invoke(t43711, NM(54), SITE(27874), t43712, uint32_t(2)); }); }), Value(z_24172)}; invoke(t43709, NM(329), SITE(27875), t43710, uint32_t(2)); }); }), Value(2.0)), Value(m3_24173), ({ const Value t43713[] = {K_24171, Value(z_24172)}; call(G.near23_2115, undefined, t43713, uint32_t(2)); }), ({ const Value t43714 = K_24171; ({ const Value t43715[] = {get(K_24171, NM(49), SITE(27876)), Value(0.5)}; invoke(t43714, NM(268), SITE(27877), t43715, uint32_t(2)); }); }), r_24182}), undefined), made(SHAPE(449), {K_24171})}; invoke(t43705, NM(459), SITE(27878), t43706, uint32_t(2)); }); });
if (less(f2690(Value(0.0), sd_24174, i_24180), Value(0.84), 0)) {
(void)({ double t43716 = double(i32(num(i_24180->v)) & i32(1023.0)); f2678(P16_24183, 19.0, t43716, less(f2690(Value(2.0), sd_24174, i_24180), Value(0.5), 0)); });
} else {
(void)({ const Value t43717[] = {P16_24183, Value(10.0), Value(0.0), Value(9.0), Value(double(i32(num(i_24180->v)) & i32(15.0)))}; call(G.palm2_2062, undefined, t43717, uint32_t(5)); });
}
(void)({ const Value t43718 = P16_24183; ({ const Value t43719[] = {Value((-0.5)), Value((-0.6)), Value((G17_24175 + 1.0)), Value(1.9), listed({Value(194.0), Value(166.0), Value(136.0)})}; invoke(t43718, NM(84), SITE(27879), t43719, uint32_t(5)); }); });
}
} }
return undefined;
}
// door4 75369
Value f2780(double a2_24813, Value P16_24789, Value mat5_24791, Value col_24796) { 
return ({ const Value t45170 = P16_24789; ({ const Value t45171[] = {Value(a2_24813), Value(0.0), Value(1.0), Value(2.1), ({ const Value t45172[] = {(f2777(col_24796) ? listed({Value(226.0), Value(216.0), Value(190.0)}) : listed({Value(92.0), Value(74.0), Value(62.0)}))}; call(mat5_24791, undefined, t45172, uint32_t(1)); })}; invoke(t45170, NM(84), SITE(28762), t45171, uint32_t(5)); }); });
}
// sodalakes 81046
Value f2987(Value K_26526) { Globals& G = *now_; 
const Value t48756 = K_26526; needObject(t48756); Value c2_26527 = get(t48756, NM(167), SITE(30858)); Value css12_26528 = get(t48756, NM(268), SITE(30859)); Value mixc17_26529 = get(t48756, NM(269), SITE(30860)); Value L3_26530 = get(t48756, NM(198), SITE(30861)); Value PX_26531 = get(t48756, NM(328), SITE(30862)); Value PY_26532 = get(t48756, NM(329), SITE(30863)); Value world_26533 = get(t48756, NM(157), SITE(30864)); Value on13_26534 = ({ const Value t48757 = world_26533; ({ const Value t48758[] = {get(K_26526, NM(78), SITE(30865)), Value(function(w2988, "", 1, {}, 2))}; invoke(t48757, NM(334), SITE(30866), t48758, uint32_t(2)); }); });
if (less(on13_26534, Value(0.1), 0)) {
return undefined;
}
Value H6_26535 = ({ const Value t48759 = get(K_26526, NM(79), SITE(30867)); ({ const Value t48760[] = {get(K_26526, NM(78), SITE(30868)), Value(1300.0)}; invoke(t48759, NM(54), SITE(30869), t48760, uint32_t(2)); }); });
(void)({ const Value t48761 = c2_26527; invoke(t48761, NM(35), SITE(30870), nullptr, uint32_t(0)); });
(void)({ const Value t48762 = c2_26527; const Value t48764 = get(t48762, NM(30), SITE(30871)); const double t48765 = (num(t48764) * num(on13_26534)); set(t48762, NM(30), Value(t48765), SITE(30872)); t48765; });
for (Walk t48766(({ const Value t48768[] = {get(world_26533, NM(144), SITE(30873)), get(K_26526, NM(78), SITE(30874))}; call(G.lakes_2658, undefined, t48768, uint32_t(2)); })); t48766.next();) { const Value t48767 = listOf(t48766.now()); Value cx_26540 = element(t48767, 0.0); Value a2_26541 = element(t48767, 1.0); Value b_26542 = element(t48767, 2.0);
{
Value zc_26543 = add(Value(1000.0), b_26542);
if ((({ Value t48769 = element(f2989(add(cx_26540, Value((num(a2_26541) * 1.2))), zc_26543, PX_26531, PY_26532, H6_26535), 0.0); less(t48769, get(get(K_26526, NM(84), SITE(30875)), NM(7), SITE(30876)), 0); }) || ({ Value t48770 = element(f2989(Value((num(cx_26540) - (num(a2_26541) * 1.2))), zc_26543, PX_26531, PY_26532, H6_26535), 0.0); less(t48770, get(K_26526, NM(332), SITE(30877)), 1); }))) {
continue;
}
(void)f2990(1.07, c2_26527, world_26533, cx_26540, a2_26541, zc_26543, b_26542, PX_26531, PY_26532, H6_26535);
(void)({ const Value t48775 = ({ const Value t48771[] = {({ const Value t48772[] = {({ const Value t48773 = L3_26530; ({ const Value t48774[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t48773, NM(302), SITE(30878), t48774, uint32_t(1)); }); }), get(L3_26530, NM(79), SITE(30879)), Value((0.3 * (1.0 - num(get(L3_26530, NM(298), SITE(30880))))))}; call(mixc17_26529, undefined, t48772, uint32_t(3)); })}; call(css12_26528, undefined, t48771, uint32_t(1)); }); set(c2_26527, NM(27), t48775, SITE(30881)); t48775; });
(void)({ const Value t48776 = c2_26527; invoke(t48776, NM(188), SITE(30882), nullptr, uint32_t(0)); });
(void)f2990(1.0, c2_26527, world_26533, cx_26540, a2_26541, zc_26543, b_26542, PX_26531, PY_26532, H6_26535);
Value y02_26545 = element(f2989(cx_26540, add(zc_26543, b_26542), PX_26531, PY_26532, H6_26535), 1.0); Value y12_26546 = element(f2989(cx_26540, Value((num(zc_26543) - num(b_26542))), PX_26531, PY_26532, H6_26535), 1.0); Value g_26547 = ({ const Value t48777 = c2_26527; ({ const Value t48778[] = {Value(0.0), y02_26545, Value(0.0), y12_26546}; invoke(t48777, NM(300), SITE(30883), t48778, uint32_t(4)); }); });
(void)({ const Value t48779 = g_26547; ({ const Value t48780[] = {Value(0.0), ({ const Value t48781[] = {({ const Value t48782[] = {get(L3_26530, NM(308), SITE(30884)), get(L3_26530, NM(13), SITE(30885)), Value(0.3)}; call(mixc17_26529, undefined, t48782, uint32_t(3)); })}; call(css12_26528, undefined, t48781, uint32_t(1)); })}; invoke(t48779, NM(45), SITE(30886), t48780, uint32_t(2)); }); });
(void)({ const Value t48783 = g_26547; ({ const Value t48784[] = {Value(1.0), ({ const Value t48785[] = {({ const Value t48786[] = {({ const Value t48787[] = {get(L3_26530, NM(308), SITE(30887)), get(L3_26530, NM(13), SITE(30888)), Value(0.5)}; call(mixc17_26529, undefined, t48787, uint32_t(3)); }), ({ const Value t48788 = L3_26530; ({ const Value t48789[] = {listed({Value(120.0), Value(150.0), Value(150.0)})}; invoke(t48788, NM(302), SITE(30889), t48789, uint32_t(1)); }); }), Value(0.4)}; call(mixc17_26529, undefined, t48786, uint32_t(3)); })}; call(css12_26528, undefined, t48785, uint32_t(1)); })}; invoke(t48783, NM(45), SITE(30890), t48784, uint32_t(2)); }); });
(void)({ const Value t48790 = g_26547; set(c2_26527, NM(27), t48790, SITE(30891)); t48790; });
(void)({ const Value t48791 = c2_26527; invoke(t48791, NM(188), SITE(30892), nullptr, uint32_t(0)); });
Value pink_26548 = ({ const Value t48792[] = {({ const Value t48793 = L3_26530; ({ const Value t48794[] = {listed({Value(236.0), Value(140.0), Value(150.0)})}; invoke(t48793, NM(302), SITE(30893), t48794, uint32_t(1)); }); }), get(L3_26530, NM(79), SITE(30894)), Value((0.1 + (0.5 * (1.0 - num(get(L3_26530, NM(298), SITE(30895)))))))}; call(mixc17_26529, undefined, t48792, uint32_t(3)); });
{ double j_26555 = 0.0;
for (; (j_26555 < 3.0); (j_26555 = (j_26555 + 1.0))) {
{
(void)({ const Value t48796 = c2_26527; invoke(t48796, NM(186), SITE(30896), nullptr, uint32_t(0)); });
{ double e_26556 = 0.0;
for (; (e_26556 < 190.0); (e_26556 = (e_26556 + 1.0))) {
{
Value u_26557 = ({ const Value t48798[] = {Value(double(i32(num(cx_26540)) | i32(0.0))), Value(j_26555), Value(e_26556)}; call(G.hash_260, undefined, t48798, uint32_t(3)); }); double gz_26558 = ({ double t48800 = (M_PI * ((j_26555 == 2.0) ? (1.12 + (0.76 * num(u_26557))) : (0.1 + (0.8 * num(u_26557))))); (t48800 + (0.004 * std::sin(({ double t48799 = (num(get(K_26526, NM(161), SITE(30897))) * 0.13); (t48799 + e_26556); })))); }); double q2_26559 = ({ Value t48803 = ({ Value t48801 = listed({Value(0.97), Value(0.62), Value(0.97)}); element(t48801, j_26555); }); (num(t48803) - (0.06 * num(({ const Value t48802[] = {Value(e_26556), Value(j_26555), Value(3.0)}; call(G.hash_260, undefined, t48802, uint32_t(3)); })))); }); Value dens_26560 = ({ const Value t48804[] = {get(world_26533, NM(144), SITE(30898)), Value(2515.0), Value(({ double t48805 = (num(u_26557) * 9.0); (t48805 + j_26555); }))}; call(G.noise_261, undefined, t48804, uint32_t(3)); });
if (less(dens_26560, Value((-0.25)), 0)) {
continue;
}
const Value t48807 = listOf(({ Value t48806 = add(cx_26540, Value(((num(a2_26541) * q2_26559) * std::cos(gz_26558)))); f2989(t48806, add(zc_26543, Value(((num(b_26542) * q2_26559) * std::sin(gz_26558)))), PX_26531, PY_26532, H6_26535); })); Value x_26561 = element(t48807, 0.0); Value y_26562 = element(t48807, 1.0);
if ((less(x_26561, Value((num(get(get(K_26526, NM(84), SITE(30899)), NM(7), SITE(30900))) - 4.0)), 0) || less(x_26561, add(get(K_26526, NM(332), SITE(30901)), Value(4.0)), 1))) {
continue;
}
(void)({ const Value t48808 = c2_26527; ({ const Value t48809[] = {Value((num(x_26561) - 1.7)), Value((num(y_26562) - 1.6)), Value(3.4), Value(1.7)}; invoke(t48808, NM(250), SITE(30902), t48809, uint32_t(4)); }); });
}
} }
(void)({ const Value t48811 = ({ const Value t48810[] = {pink_26548, Value((0.9 - (0.2 * j_26555)))}; call(css12_26528, undefined, t48810, uint32_t(2)); }); set(c2_26527, NM(27), t48811, SITE(30903)); t48811; });
(void)({ const Value t48812 = c2_26527; invoke(t48812, NM(188), SITE(30904), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_26530, NM(356), SITE(30905)), Value(0.05), 1)) {
{
(void)f2990(0.98, c2_26527, world_26533, cx_26540, a2_26541, zc_26543, b_26542, PX_26531, PY_26532, H6_26535);
(void)({ const Value t48814 = ({ const Value t48813[] = {get(L3_26530, NM(49), SITE(30906)), Value((0.06 * num(get(L3_26530, NM(356), SITE(30907)))))}; call(css12_26528, undefined, t48813, uint32_t(2)); }); set(c2_26527, NM(27), t48814, SITE(30908)); t48814; });
(void)({ const Value t48815 = c2_26527; invoke(t48815, NM(188), SITE(30909), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t48816 = c2_26527; invoke(t48816, NM(40), SITE(30910), nullptr, uint32_t(0)); });
return undefined;
}
// ok2 87715
bool f3102(double X_27624, Value K_27602) { Globals& G = *now_; 
return less(({ const Value t50942[] = {K_27602, Value(X_27624), TX(2153)}; call(G.share6_2871, undefined, t50942, uint32_t(3)); }), Value(0.6), 1);
}
// rider6 88131
Value f3136(Value K_27944, Value X_27945, Value z_27946, Value seed2_27947, double dir_27948, double w_27949, Value T5_27950, bool crouch_27951) { Globals& G = *now_; 
const Value t51763 = listOf(({ const Value t51762[] = {K_27944, X_27945, z_27946}; call(G.foot4_2579, undefined, t51762, uint32_t(3)); })); Value x_27952 = element(t51763, 0.0); Value y_27953 = element(t51763, 1.0); Value m3_27954 = element(t51763, 2.0); Value P16_27955 = ({ const Value t51764[] = {K_27944, x_27952, Value((num(y_27953) - (crouch_27951 ? ((0.06 * std::sin((w_27949 * 2.0))) * num(m3_27954)) : 0.0))), m3_27954, ({ const Value t51765 = get(T5_27950, NM(49), SITE(32468)); truthy(t51765) ? t51765 : get(T5_27950, NM(274), SITE(32469)); }), Value(dir_27948)}; call(G.pen5_2532, undefined, t51764, uint32_t(6)); }); Value f3_27956 = ({ const Value t51766 = get(T5_27950, NM(275), SITE(32470)); truthy(t51766) ? t51766 : get(T5_27950, NM(188), SITE(32471)); }); Value q2_27957 = ({ Value t51767 = G.LOUD_2875; element(t51767, Jmod(double(i32(num(seed2_27947)) & i32(1023.0)), 8.0)); });
(void)({ const Value t51768 = K_27944; ({ const Value t51769[] = {TX(1326), X_27945, z_27946, made(SHAPE(481), {Value(dir_27948), Value(w_27949), Value(0.0), ({ Value t51770 = listed({TX(2180), TX(1328), TX(2181), TX(2182)}); element(t51770, Jmod(double(i32(num(seed2_27947)) & i32(1023.0)), 4.0)); }), TX(2183), add(Value((num(get(K_27944, NM(161), SITE(32472))) * 2.0)), seed2_27947)})}; invoke(t51768, NM(1090), SITE(32473), t51769, uint32_t(4)); }); });
(void)({ const Value t51771 = P16_27955; ({ const Value t51772[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t51773[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_27956, undefined, t51773, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_27954))))}; invoke(t51771, NM(281), SITE(32474), t51772, uint32_t(3)); }); });
(void)({ const Value t51774 = P16_27955; ({ const Value t51775[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t51776[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_27956, undefined, t51776, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_27954))))}; invoke(t51774, NM(281), SITE(32475), t51775, uint32_t(3)); }); });
(void)({ const Value t51777 = P16_27955; ({ const Value t51778[] = {(crouch_27951 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t51779[] = {q2_27957}; call(f3_27956, undefined, t51779, uint32_t(1)); })}; invoke(t51777, NM(280), SITE(32476), t51778, uint32_t(2)); }); });
const Value t51780 = listOf((crouch_27951 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_27958 = element(t51780, 0.0); Value b_27959 = element(t51780, 1.0);
(void)({ const Value t51781 = P16_27955; ({ const Value t51782[] = {a2_27958, b_27959, Value(0.13), ({ const Value t51783[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_27956, undefined, t51783, uint32_t(1)); })}; invoke(t51781, NM(267), SITE(32477), t51782, uint32_t(4)); }); });
(void)({ const Value t51784 = P16_27955; ({ const Value t51785[] = {listed({listed({Value((num(a2_27958) - 0.16)), add(b_27959, Value(0.02))}), listed({Value((num(a2_27958) - 0.1)), add(b_27959, Value(0.18))}), listed({add(a2_27958, Value(0.1)), add(b_27959, Value(0.18))}), listed({add(a2_27958, Value(0.15)), add(b_27959, Value(0.04))}), listed({add(a2_27958, Value(0.28)), add(b_27959, Value(0.02))})}), ({ const Value t51786[] = {({ Value t51787 = G.LOUD_2875; element(t51787, Jmod((double(i32(num(seed2_27947)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_27956, undefined, t51786, uint32_t(1)); })}; invoke(t51784, NM(280), SITE(32478), t51785, uint32_t(2)); }); });
(void)({ const Value t51788 = P16_27955; ({ const Value t51789[] = {listed({listed({listed({Value((num(a2_27958) - 0.3)), Value((num(b_27959) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t51790[] = {q2_27957}; call(f3_27956, undefined, t51790, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_27954))))}; invoke(t51788, NM(281), SITE(32479), t51789, uint32_t(3)); }); });
return undefined;
}
// works 93425
Value f3279(Value K_28892, Value Q6_28893, Value U2_28894) { 
const Value t54033 = K_28892; needObject(t54033); Value time_28895 = get(t54033, NM(161), SITE(33970)); Value out10_28896 = Value(array());
(void)({ const Value t54034 = U2_28894; ({ const Value t54035[] = {Value(56.0), Value(26.0), Value(function(w3280, "", 2, {U2_28894, out10_28896, K_28892, Q6_28893}, 2))}; invoke(t54034, NM(1650), SITE(33971), t54035, uint32_t(3)); }); });
(void)({ const Value t54036 = U2_28894; ({ const Value t54037[] = {Value(58.0), Value(34.0), Value(function(w3284, "", 2, {U2_28894, out10_28896, K_28892, Q6_28893}, 2))}; invoke(t54036, NM(1650), SITE(33972), t54037, uint32_t(3)); }); });
(void)({ const Value t54038 = out10_28896; ({ const Value t54039[] = {listed({Value(58.2), Value(function(w3286, "", 0, {K_28892, Q6_28893, U2_28894}, 2))}), listed({Value(48.0), Value(function(w3287, "", 0, {K_28892, Q6_28893}, 2))}), listed({Value(51.4), Value(function(w3288, "", 0, {K_28892, Q6_28893}, 2))})}; invoke(t54038, NM(2), SITE(33973), t54039, uint32_t(3)); }); });
return out10_28896;
}
Value w3279(const Call& c) { (void)c;  return Value(f3279(c[0], c[1], c[2])); }
// folk 95419
Value f3442(Value q2_30115, double i_30116) { 
(void)({ const Value t56851 = q2_30115; Value t56850 = get(t56851, NM(164), SITE(35653)); if (!truthy(t56850)) { t56850 = Value(array()); set(t56851, NM(164), t56850, SITE(35654)); } t56850; });
return ({ const Value t56853 = get(q2_30115, NM(164), SITE(35655)); const Value t56854 = Value(i_30116); Value t56852 = element(t56853, t56854); if (!truthy(t56852)) { t56852 = ({ const Value t56855 = Value(function(w3443, "", 0, {q2_30115, Value(i_30116)}, 2)); call(t56855, undefined, nullptr, uint32_t(0)); }); put(t56853, t56854, t56852); } t56852; });
}
// function 98376
Value w3544(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_30850 = c.fn->held_()[0]; const Value o_30875 = c.fn->held_()[1]; const Value H22_30841 = c.fn->held_()[2]; const Value Y_30828 = c.fn->held_()[3]; const Value c2_30829 = c.fn->held_()[4]; const Value x02_30825 = c.fn->held_()[5]; const Value SP_30827 = c.fn->held_()[6]; const Value sd_30838 = c.fn->held_()[7]; const Value n3_30821 = c.fn->held_()[8]; const Value i0_30823 = c.fn->held_()[9]; const Value dx_30826 = c.fn->held_()[10]; const Value z_30822 = c.fn->held_()[11]; const Value here3_30843 = c.fn->held_()[12];  Value l_30878 = c[0]; 
{ double r_30879 = 1.0;
for (; less(Value(r_30879), G17_30850, 0); (r_30879 = (r_30879 + 1.0))) {
{
bool pen__30880 = false;
{ double e_30881 = 0.0;
for (; ({ double t58454 = e_30881; less(Value(t58454), lengthOf(l_30878, SITE(36665)), 0); }); (e_30881 = (e_30881 + 1.0))) {
{
Value i_30882 = element(l_30878, e_30881); double v_30883 = (num(({ Value t58455 = add(Value(r_30879), o_30875); add(t58455, Value(f3543(i_30882, sd_30838, n3_30821, i0_30823, dx_30826, z_30822))); })) / num(G17_30850)); double k_30884 = (((v_30883 * v_30883) * 0.45) + (v_30883 * 0.55)); double g_30885 = (({ Value t58456 = element(H22_30841, i_30882); (num(t58456) - num(element(Y_30828, i_30882))); }) / num(G17_30850));
if (((v_30883 < 0.0) || (v_30883 > 1.0))) {
{
(void)(pen__30880 = false);
continue;
}
}
if ((g_30885 < 1.3)) {
{
if (pen__30880) {
{
Value q2_30886 = ({ double t58457 = (num(i_30882) - 1.0); f3541(Value(t58457), i_30882, (1.3 * num(G17_30850)), here3_30843, H22_30841, Y_30828, x02_30825, SP_30827); });
if (truthy(q2_30886)) {
(void)({ const Value t58458 = c2_30829; ({ const Value t58459[] = {element(q2_30886, 0.0), ({ const Value t58460[] = {element(q2_30886, 1.0), element(q2_30886, 2.0), Value(k_30884)}; call(G.mix3_257, undefined, t58460, uint32_t(3)); })}; invoke(t58458, NM(192), SITE(36666), t58459, uint32_t(2)); }); });
}
}
}
(void)(pen__30880 = false);
continue;
}
}
if (truthy(({ const bool t58461 = !pen__30880; !t58461 ? Value(t58461) : Value(e_30881); }))) {
{
Value q2_30887 = ({ double t58462 = (num(i_30882) - 1.0); f3541(i_30882, Value(t58462), (1.3 * num(G17_30850)), here3_30843, H22_30841, Y_30828, x02_30825, SP_30827); });
if (truthy(q2_30887)) {
{
(void)({ const Value t58463 = c2_30829; ({ const Value t58464[] = {element(q2_30887, 0.0), ({ const Value t58465[] = {element(q2_30887, 1.0), element(q2_30887, 2.0), Value(k_30884)}; call(G.mix3_257, undefined, t58465, uint32_t(3)); })}; invoke(t58463, NM(193), SITE(36667), t58464, uint32_t(2)); }); });
(void)(pen__30880 = true);
}
}
}
}
(void)({ const Value t58466 = c2_30829; const Value t58467 = element(t58466, (pen__30880 ? TX(134) : TX(135))); ({ const Value t58468[] = {add(x02_30825, Value((num(i_30882) * num(SP_30827)))), ({ const Value t58469[] = {element(Y_30828, i_30882), element(H22_30841, i_30882), Value(k_30884)}; call(G.mix3_257, undefined, t58469, uint32_t(3)); })}; call(t58467, t58466, t58468, uint32_t(2)); }); });
(void)(pen__30880 = true);
}
} }
}
} }
return undefined;
}
// put7 99102
Value f3607(Value K2_31420, Value P17_31421, double x_31410, double g_31382, Box* e_31415, double hh_31412, double SW_31391, Value s2_31373, bool white2_31416, Value q2_31417, Value on13_31387, bool tired2_31418) { Globals& G = *now_; 
return ({ const Value t59664[] = {K2_31420, P17_31421, Value(x_31410), Value(((g_31382 + 0.3) + (num(e_31415->v) * hh_31412))), Value(SW_31391), Value((hh_31412 - 0.14)), ({ const Value t59665[] = {get(G.WORD_3258, NM(584), SITE(37317)), ({ const Value t59666[] = {s2_31373, e_31415->v, Value(63.0)}; call(G.hash_260, undefined, t59666, uint32_t(3)); })}; call(G.pickOf3_3316, undefined, t59665, uint32_t(2)); }), (white2_31416 ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_31417), made(SHAPE(563), {Value(true), Value((num(on13_31387) * (tired2_31418 ? (0.4 + (0.6 * (less(({ const Value t59667[] = {Value(std::floor((num(get(K2_31420, NM(161), SITE(37318))) * 6.0))), s2_31373}; call(G.hash_260, undefined, t59667, uint32_t(2)); }), Value(0.3), 1) ? 1.0 : 0.0))) : 1.0))), (white2_31416 ? q2_31417 : null), Value((white2_31416 ? 0.0 : (truthy(double(i32(num(e_31415->v)) & i32(1.0))) ? 1.4 : 0.0)))})}; call(G.plate4_3267, undefined, t59664, uint32_t(9)); });
}
Value w3607(const Call& c) { (void)c; const double x_31410 = num(c.fn->held_()[0]); const double g_31382 = num(c.fn->held_()[1]); Box* e_31415 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double hh_31412 = num(c.fn->held_()[3]); const double SW_31391 = num(c.fn->held_()[4]); const Value s2_31373 = c.fn->held_()[5]; const bool white2_31416 = truthy(c.fn->held_()[6]); const Value q2_31417 = c.fn->held_()[7]; const Value on13_31387 = c.fn->held_()[8]; const bool tired2_31418 = truthy(c.fn->held_()[9]); return Value(f3607(c[0], c[1], x_31410, g_31382, e_31415, hh_31412, SW_31391, s2_31373, white2_31416, q2_31417, on13_31387, tired2_31418)); }
// function 99352
Value w3640(const Call& c) { (void)c;   const Value K_31569 = c.fn->held_()[0];  Value q2_31578 = c[0]; 
return ({ const Value t60118 = get(K_31569, NM(157), SITE(37496)); ({ const Value t60119[] = {q2_31578}; invoke(t60118, NM(42), SITE(37497), t60119, uint32_t(1)); }); });
}
// run9 101850
Value f3781(Value X_32658, double z_32659, double h4_32660, double w_32661, Value q2_32662, double a2_32663, Value PX_32646, double len2_32654, Value K_32642, Value PY_32647, Value c2_32643, Value css12_32645, Value f3_32649, Value dz_32650, Value world_32648) { 
Value x02_32664 = ({ const Value t63155[] = {Value((num(X_32658) - len2_32654)), Value(z_32659)}; call(PX_32646, undefined, t63155, uint32_t(2)); }); Value x12_32665 = ({ const Value t63156[] = {add(X_32658, Value(len2_32654)), Value(z_32659)}; call(PX_32646, undefined, t63156, uint32_t(2)); });
if ((less(x12_32665, get(get(K_32642, NM(84), SITE(38983)), NM(7), SITE(38984)), 0) || less(x02_32664, get(K_32642, NM(332), SITE(38985)), 1))) {
return undefined;
}
Value y02_32666 = ({ const Value t63157[] = {add(f3780(Value((num(X_32658) - len2_32654)), world_32648), Value(h4_32660)), Value(z_32659)}; call(PY_32647, undefined, t63157, uint32_t(2)); }); Value y12_32667 = ({ const Value t63158[] = {add(f3780(add(X_32658, Value(len2_32654)), world_32648), Value(h4_32660)), Value(z_32659)}; call(PY_32647, undefined, t63158, uint32_t(2)); }); Value g_32668 = ({ const Value t63159 = c2_32643; ({ const Value t63160[] = {x02_32664, Value(0.0), x12_32665, Value(0.0)}; invoke(t63159, NM(300), SITE(38986), t63160, uint32_t(4)); }); });
(void)({ const Value t63161 = g_32668; ({ const Value t63162[] = {Value(0.0), ({ const Value t63163[] = {q2_32662, Value(0.0)}; call(css12_32645, undefined, t63163, uint32_t(2)); })}; invoke(t63161, NM(45), SITE(38987), t63162, uint32_t(2)); }); });
(void)({ const Value t63164 = g_32668; ({ const Value t63165[] = {Value(0.5), ({ const Value t63166[] = {q2_32662, Value(a2_32663)}; call(css12_32645, undefined, t63166, uint32_t(2)); })}; invoke(t63164, NM(45), SITE(38988), t63165, uint32_t(2)); }); });
(void)({ const Value t63167 = g_32668; ({ const Value t63168[] = {Value(1.0), ({ const Value t63169[] = {q2_32662, Value(0.0)}; call(css12_32645, undefined, t63169, uint32_t(2)); })}; invoke(t63167, NM(45), SITE(38989), t63168, uint32_t(2)); }); });
(void)({ const Value t63170 = c2_32643; invoke(t63170, NM(186), SITE(38990), nullptr, uint32_t(0)); });
(void)({ const Value t63171 = c2_32643; ({ const Value t63172[] = {x02_32664, y02_32666}; invoke(t63171, NM(193), SITE(38991), t63172, uint32_t(2)); }); });
(void)({ const Value t63173 = c2_32643; ({ const Value t63174[] = {x12_32665, y12_32667}; invoke(t63173, NM(192), SITE(38992), t63174, uint32_t(2)); }); });
(void)({ const Value t63175 = g_32668; set(c2_32643, NM(185), t63175, SITE(38993)); t63175; });
(void)({ const double t63177 = ({ double t63176 = (w_32661 * num(f3_32649)); (t63176 / num(add(Value(z_32659), dz_32650))); }); set(c2_32643, NM(189), Value(t63177), SITE(38994)); t63177; });
(void)({ const Value t63178 = c2_32643; invoke(t63178, NM(190), SITE(38995), nullptr, uint32_t(0)); });
return undefined;
}
// function 104793
Value w3801(const Call& c) { (void)c;     Value q3_32871 = c[0]; 
return Value((truthy(get(q3_32871, NM(1590), SITE(39189))) ? 1.0 : 0.0));
}
// brush 105268
Value w3877(const Call& c) { Globals& G = *now_; (void)c;     Value sc_33533 = c[0]; Value out10_33534 = c[1]; Value S03_33535 = c[2]; Value S110_33536 = c[3]; Value all6_33537 = c[4]; const Value t64537 = c[5]; needObject(t64537); Value tun_33538 = get(t64537, NM(1712), SITE(39739)); Value bri_33539 = get(t64537, NM(1713), SITE(39740)); Value town2_33540 = get(t64537, NM(138), SITE(39741)); Value stops2_33541 = get(t64537, NM(1714), SITE(39742)); Value rl2_33542 = c[6]; 
Value w_33543 = get(sc_33533, NM(4), SITE(39743)); Value sd_33544 = get(w_33543, NM(144), SITE(39744)); Value was_33545 = ({ const Value t64538 = get(out10_33534, NM(1708), SITE(39745)); truthy(t64538) ? t64538 : Value(0.0); }); Value keep4_33546 = ({ const Value t64547 = ({ const Value t64541 = ({ const Value t64540 = out10_33534; Value t64539 = get(t64540, NM(677), SITE(39746)); if (!truthy(t64539)) { t64539 = construct(global(NM(428), SITE(39748)), nullptr, uint32_t(0)); set(t64540, NM(677), t64539, SITE(39747)); } t64539; }); ({ const Value t64542[] = {S03_33535}; invoke(t64541, NM(203), SITE(39749), t64542, uint32_t(1)); }); }); truthy(t64547) ? t64547 : ({ const Value t64545 = ({ const Value t64543 = get(out10_33534, NM(677), SITE(39750)); ({ const Value t64544[] = {S03_33535, f3864(sc_33533, S03_33535, S110_33536)}; invoke(t64543, NM(206), SITE(39751), t64544, uint32_t(2)); }); }); ({ const Value t64546[] = {S03_33535}; invoke(t64545, NM(203), SITE(39752), t64546, uint32_t(1)); }); }); }); Value look7_33547 = ({ Value t64549 = (less(get(sc_33533, NM(363), SITE(39753)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t64549, ({ const Value t64548 = get(get(sc_33533, NM(159), SITE(39754)), NM(1387), SITE(39755)); truthy(t64548) ? t64548 : TX(2); })); });
for (Walk t64550(bri_33539); t64550.next();) { Value b_33548 = t64550.now();
{
if (truthy(({ const Value t64553 = ({ const Value t64552 = ({ const Value t64551 = get(b_33548, NM(404), SITE(39756)); truthy(t64551) ? t64551 : Value(less(get(b_33548, NM(485), SITE(39757)), Value(7.0), 0)); }); truthy(t64552) ? t64552 : Value(less(S110_33536, Value((num(get(b_33548, NM(78), SITE(39758))) - 45.0)), 0)); }); truthy(t64553) ? t64553 : Value(less(S03_33535, add(get(b_33548, NM(76), SITE(39759)), Value(45.0)), 1)); }))) {
continue;
}
const Value t64557 = listOf(({ const Value t64554 = w_33543; ({ const Value t64555[] = {Value((num(({ Value t64556 = get(b_33548, NM(78), SITE(39760)); add(t64556, get(b_33548, NM(76), SITE(39761))); })) / 2.0))}; invoke(t64554, NM(432), SITE(39762), t64555, uint32_t(1)); }); })); Value ra_33549 = element(t64557, 0.0); Value rb_33550 = element(t64557, 1.0); Value rt_33551 = element(t64557, 2.0); Value L3_33552 = ({ Value t64560 = G.BRUSH_3539; element(t64560, (truthy(({ const bool t64559 = equal(get(get(w_33543, NM(79), SITE(39765)), NM(50), SITE(39766)), TX(97)); !t64559 ? Value(t64559) : get(({ Value t64558 = get(get(sc_33533, NM(79), SITE(39767)), NM(405), SITE(39768)); element(t64558, (less(rt_33551, Value(0.5), 0) ? ra_33549 : rb_33550)); }), NM(1593), SITE(39769)); })) ? TX(1183) : get(get(w_33543, NM(79), SITE(39763)), NM(50), SITE(39764)))); });
{ Box* j_33553 = box(Value(0.0)); double d_33554 = 3.6;
for (bool t64562 = false;; t64562 = true) { if (t64562) { j_33553 = box(j_33553->v); (j_33553->v = Value((num(j_33553->v) + 1.0)));
(void)(d_33554 = ({ double t64561 = d_33554; (t64561 + (1.8 + (d_33554 * 0.1))); }));
 } if (!(d_33554 < 27.0)) break;
for (Walk t64563(listed({Value((-1.0)), Value(1.0)})); t64563.next();) { Value side7_33555 = t64563.now();
{
double G17_33556 = (1.8 + (d_33554 * 0.07));
{ Box* i_33557 = box(Value(std::ceil((Jmax(num(S03_33535), (num(get(b_33548, NM(78), SITE(39770))) - 45.0)) / G17_33556))));
for (bool t64564 = false;; t64564 = true) { if (t64564) { i_33557 = box(i_33557->v); (i_33557->v = Value((num(i_33557->v) + 1.0)));
 } if (!({ double t64565 = (num(i_33557->v) * G17_33556); (t64565 < Jmin(num(S110_33536), num(add(get(b_33548, NM(76), SITE(39771)), Value(45.0))))); })) break;
{
if (((num(({ const Value t64566 = get(out10_33534, NM(1708), SITE(39772)); truthy(t64566) ? t64566 : Value(0.0); })) - num(was_33545)) > 1000.0)) {
return undefined;
}
Value r_33558 = Value(function(w3878, "r", 1, {sd_33544, Value(reinterpret_cast<uint64_t>(i_33557), 0), Value(reinterpret_cast<uint64_t>(j_33553), 0), side7_33555}, 2)); double X_33559 = ({ double t64568 = (num(S110_33536) - 0.01); Jmin(t64568, (num(({ Value t64567 = i_33557->v; add(t64567, Value((0.9 * num(f3878(Value(0.0), sd_33544, i_33557, j_33553, side7_33555))))); })) * G17_33556)); }); double D10_33560 = ({ double t64569 = d_33554; (t64569 + ((num(f3878(Value(1.0), sd_33544, i_33557, j_33553, side7_33555)) - 0.3) * 1.4)); }); double away3_33561 = ({ double t64570 = (num(get(b_33548, NM(78), SITE(39773))) - X_33559); Jmax(t64570, (X_33559 - num(get(b_33548, NM(76), SITE(39774))))); }); double z_33562 = ((less(side7_33555, Value(0.0), 0) ? 36.0 : 49.0) + D10_33560);
if (truthy(({ const Value t64587 = ({ const Value t64585 = ({ const Value t64582 = ({ const bool t64578 = (((away3_33561 < 1.5) && (D10_33560 < 7.0)) || ({ Value t64575 = f3878(Value(2.0), sd_33544, i_33557, j_33553, side7_33555); less(t64575, Value(({ double t64574 = (0.9 * (1.0 - num(({ const Value t64571[] = {Value(away3_33561), Value(25.0), Value(45.0)}; call(G.ease_259, undefined, t64571, uint32_t(3)); })))); (t64574 * num(({ const Value t64572[] = {({ const Value t64573[] = {sd_33544, Value(1731.0), Value((X_33559 / 13.0)), Value((z_33562 / 9.0))}; call(G.noise2_262, undefined, t64573, uint32_t(4)); }), Value((-1.1)), Value((-0.4))}; call(G.ease_259, undefined, t64572, uint32_t(3)); }))); })), 1); })); t64578 ? Value(t64578) : ({ const Value t64576 = tun_33538; ({ const Value t64577[] = {Value(function(w3879, "", 1, {Value(X_33559)}, 2))}; invoke(t64576, NM(56), SITE(39775), t64577, uint32_t(1)); }); }); }); truthy(t64582) ? t64582 : ({ const bool t64581 = less(side7_33555, Value(0.0), 1); !t64581 ? Value(t64581) : ({ const Value t64579 = stops2_33541; ({ const Value t64580[] = {Value(function(w3880, "", 1, {Value(X_33559)}, 2))}; invoke(t64579, NM(56), SITE(39776), t64580, uint32_t(1)); }); }); }); }); truthy(t64585) ? t64585 : ({ const Value t64583 = town2_33540; ({ const Value t64584[] = {Value(function(w3881, "", 1, {Value(X_33559)}, 2))}; invoke(t64583, NM(56), SITE(39777), t64584, uint32_t(1)); }); }); }); truthy(t64587) ? t64587 : ({ const Value t64586[] = {keep4_33546, Value(X_33559), Value(D10_33560), side7_33555}; call(G.held3_3538, undefined, t64586, uint32_t(4)); }); }))) {
continue;
}
Value p_33563 = ({ const Value t64588 = sc_33533; ({ const Value t64589[] = {Value(X_33559), out10_33534}; invoke(t64588, NM(200), SITE(39778), t64589, uint32_t(2)); }); }); Value o_33564 = add((less(side7_33555, Value(0.0), 0) ? get(p_33563, NM(1700), SITE(39779)) : get(p_33563, NM(1701), SITE(39780))), Value(D10_33560)); Value h4_33565 = ({ const Value t64590 = sc_33533; ({ const Value t64591[] = {p_33563, side7_33555, o_33564, Value(X_33559)}; invoke(t64590, NM(1206), SITE(39781), t64591, uint32_t(4)); }); }); double hx7_33566 = (num(({ const Value t64592 = sc_33533; ({ const Value t64593[] = {({ const Value t64594 = sc_33533; ({ const Value t64595[] = {Value((X_33559 + 2.0)), out10_33534}; invoke(t64594, NM(200), SITE(39782), t64595, uint32_t(2)); }); }), side7_33555, o_33564, Value((X_33559 + 2.0))}; invoke(t64592, NM(1206), SITE(39783), t64593, uint32_t(4)); }); })) - num(h4_33565)); double hd_33567 = (num(({ const Value t64596 = sc_33533; ({ const Value t64597[] = {p_33563, side7_33555, add(o_33564, Value(2.0)), Value(X_33559)}; invoke(t64596, NM(1206), SITE(39784), t64597, uint32_t(4)); }); })) - num(h4_33565)); Value at15_33568 = f3899(get(sc_33533, NM(79), SITE(39785)), b_33548, z_33562, side7_33555);
if (truthy(({ const Value t64610 = ({ const bool t64607 = (((Jhypot(hx7_33566, hd_33567) > 3.0) || ((!equal(at15_33568, null) && (std::fabs((X_33559 - num(at15_33568))) < 9.0)) && ({ double t64598 = (num(get(p_33563, NM(227), SITE(39786))) - num(h4_33565)); (t64598 > (num(get(b_33548, NM(485), SITE(39787))) * 0.5)); }))) || !equal(({ const Value t64599 = sc_33533; ({ const Value t64600[] = {Value(X_33559), ({ const Value t64601 = sc_33533; ({ const Value t64602[] = {p_33563, Value((num(side7_33555) * num(o_33564)))}; invoke(t64601, NM(1709), SITE(39788), t64602, uint32_t(2)); }); }), h4_33565}; invoke(t64599, NM(1511), SITE(39789), t64600, uint32_t(3)); }); }), null)); t64607 ? Value(t64607) : ({ const Value t64606 = ({ const bool t64603 = less(side7_33555, Value(0.0), 0); !t64603 ? Value(t64603) : lengthOf(rl2_33542, SITE(39790)); }); !truthy(t64606) ? t64606 : Value(less(({ const Value t64604 = get(sc_33533, NM(629), SITE(39791)); ({ const Value t64605[] = {rl2_33542, Value(X_33559), add(Value(30.0), o_33564)}; invoke(t64604, NM(205), SITE(39792), t64605, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t64610) ? t64610 : get(({ const Value t64608 = sc_33533; ({ const Value t64609[] = {Value(X_33559), Value(z_33562), h4_33565, side7_33555}; invoke(t64608, NM(1705), SITE(39793), t64609, uint32_t(4)); }); }), NM(317), SITE(39794)); }))) {
continue;
}
Value hb_33569 = ({ const Value t64611 = sc_33533; ({ const Value t64612[] = {p_33563, side7_33555, o_33564, Value(X_33559)}; invoke(t64611, NM(1711), SITE(39795), t64612, uint32_t(4)); }); });
if (equal(hb_33569, null)) {
continue;
}
Value u_33570 = f3878(Value(4.0), sd_33544, i_33557, j_33553, side7_33555); const Value t64615 = listOf(({ const Value t64613 = L3_33552; ({ const Value t64614[] = {Value(function(w3882, "", 1, {u_33570}, 2))}; invoke(t64613, NM(386), SITE(39796), t64614, uint32_t(1)); }); })); Value name_33571 = element(t64615, 0.0); Value low9_33572 = element(t64615, 2.0);
for (Walk t64616(((Jhypot(hx7_33566, hd_33567) < 1.1) ? listed({Value(0.0), Value(1.0)}) : listed({Value(0.0)}))); t64616.next();) { Value cross5_33578 = t64616.now();
(void)({ Value t64621 = get(sc_33533, NM(159), SITE(39797)); double t64622 = ({ double t64618 = (num(low9_33572) * (1.0 + (0.9 * num(f3878(Value(5.0), sd_33544, i_33557, j_33553, side7_33555))))); (t64618 * (0.75 + (0.5 * num(({ const Value t64617[] = {Value(D10_33560), Value(4.0), Value(14.0)}; call(G.ease_259, undefined, t64617, uint32_t(3)); }))))); }); double t64623 = (truthy(({ const Value t64619 = G.SHRUB_3532; ({ const Value t64620[] = {name_33571}; invoke(t64619, NM(58), SITE(39798), t64620, uint32_t(1)); }); })) ? 0.16 : (equal(name_33571, TX(2418)) ? 0.1 : 0.04)); f3868(out10_33534, all6_33537, t64621, p_33563, side7_33555, o_33564, Value(X_33559), hb_33569, (hx7_33566 * 1.5), (hd_33567 * 1.5), name_33571, t64622, Value(t64623), r_33558, num(i_33557->v), look7_33547, cross5_33578, undefined); });
}
}
} }
}
}
} }
}
}
return undefined;
}
// mid5 105419
Value f3902(Value z_33741, Value side7_33742, double c0_33734, Value sc_33724, Value b_33730, Value bend3_33735) { 
return ({ Value t64864 = add(Value(c0_33734), ({ const Value t64861 = get(sc_33724, NM(79), SITE(39939)); ({ const Value t64862[] = {b_33730, z_33741, side7_33742}; invoke(t64861, NM(621), SITE(39940), t64862, uint32_t(3)); }); })); add(t64864, ({ const Value t64863[] = {z_33741}; call(bend3_33735, undefined, t64863, uint32_t(1)); })); });
}
// old2 105469
Value f3914(Value sc_33792, Value L3_33793, Value out10_33794) { Globals& G = *now_; 
Value w_33795 = get(sc_33792, NM(4), SITE(39964));
if (truthy(({ const bool t64882 = !equal(get(get(w_33795, NM(79), SITE(39965)), NM(50), SITE(39966)), TX(34)); t64882 ? Value(t64882) : get(w_33795, NM(131), SITE(39967)); }))) {
return undefined;
}
double G17_33796 = 13.0; double deck4_33797 = 4.6; double O2_33798 = (-74.0); double half6_33799 = 3.0; Value col_33800 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C6_33801 = construct(global(NM(428), SITE(39968)), nullptr, uint32_t(0));
for (Walk t64883(({ const Value t64884 = w_33795; ({ const Value t64885[] = {get(out10_33794, NM(78), SITE(39969)), ({ Value t64886 = get(out10_33794, NM(78), SITE(39970)); add(t64886, get(out10_33794, NM(59), SITE(39971))); }), TX(83)}; invoke(t64884, NM(75), SITE(39972), t64885, uint32_t(3)); }); })); t64883.next();) { Value b_33814 = t64883.now();
{
if (((!truthy(get(b_33814, NM(404), SITE(39973))) || !less(get(b_33814, NM(59), SITE(39974)), Value(1450.0), 1)) || ({ Value t64887 = get(b_33814, NM(76), SITE(39975)); less(t64887, get(out10_33794, NM(78), SITE(39976)), 0); }))) {
continue;
}
Value gone2_33815 = ({ Value t64890 = get(b_33814, NM(78), SITE(39977)); add(t64890, Value(({ Value t64889 = get(b_33814, NM(59), SITE(39978)); (num(t64889) * (0.38 + (0.24 * num(({ const Value t64888[] = {Value(double(i32(num(get(b_33814, NM(78), SITE(39979)))) | i32(0.0))), Value(9.0)}; call(G.hash_260, undefined, t64888, uint32_t(2)); }))))); }))); });
{ double i_33818 = std::ceil((num(get(out10_33794, NM(78), SITE(39980))) / G17_33796));
for (; ({ double t64893 = (i_33818 * G17_33796); less(Value(t64893), ({ Value t64892 = get(out10_33794, NM(78), SITE(39981)); add(t64892, get(out10_33794, NM(59), SITE(39982))); }), 0); }); (i_33818 = (i_33818 + 1.0))) {
{
double X_33819 = (i_33818 * G17_33796);
if ((less(Value(X_33819), add(get(b_33814, NM(78), SITE(39983)), Value(40.0)), 0) || (X_33819 > (num(get(b_33814, NM(76), SITE(39984))) - 40.0)))) {
continue;
}
double top3_33820 = (f3917(X_33819, gone2_33815, G17_33796) ? 2.0 : (deck4_33797 - 0.9));
(void)({ Value t64894 = f3915(Value((X_33819 - 0.75)), Value((O2_33798 + half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64895 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 + half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64896 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); f3916(t64894, t64895, t64896, f3915(Value((X_33819 - 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794), Value(0.78), L3_33793, col_33800); });
(void)({ Value t64897 = f3915(Value((X_33819 - 0.75)), Value((O2_33798 - half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64898 = f3915(Value((X_33819 - 0.75)), Value((O2_33798 + half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64899 = f3915(Value((X_33819 - 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); f3916(t64897, t64898, t64899, f3915(Value((X_33819 - 0.75)), Value((O2_33798 - half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794), Value(0.66), L3_33793, col_33800); });
(void)({ Value t64900 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 - half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64901 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 + half6_33799)), Value((-2.0)), C6_33801, sc_33792, out10_33794); Value t64902 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); f3916(t64900, t64901, t64902, f3915(Value((X_33819 + 0.75)), Value((O2_33798 - half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794), Value(0.66), L3_33793, col_33800); });
(void)({ Value t64903 = f3915(Value((X_33819 - 0.75)), Value((O2_33798 - half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); Value t64904 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 - half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); Value t64905 = f3915(Value((X_33819 + 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794); f3916(t64903, t64904, t64905, f3915(Value((X_33819 - 0.75)), Value((O2_33798 + half6_33799)), Value(top3_33820), C6_33801, sc_33792, out10_33794), Value(0.95), L3_33793, col_33800); });
double a2_33821 = X_33819; double c2_33822 = (X_33819 + G17_33796);
if (((f3917(a2_33821, gone2_33815, G17_33796) || f3917(c2_33822, gone2_33815, G17_33796)) || (c2_33822 > (num(get(b_33814, NM(76), SITE(39985))) - 40.0)))) {
continue;
}
for (Walk t64906(listed({listed({Value(((O2_33798 + half6_33799) + 0.2)), Value(0.9)}), listed({Value(((O2_33798 - half6_33799) - 0.2)), Value(0.8)})})); t64906.next();) { const Value t64907 = listOf(t64906.now()); Value o_33823 = element(t64907, 0.0); Value k_33824 = element(t64907, 1.0);
(void)({ Value t64908 = f3915(Value(a2_33821), o_33823, Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794); Value t64909 = f3915(Value(c2_33822), o_33823, Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794); Value t64910 = f3915(Value(c2_33822), o_33823, Value(deck4_33797), C6_33801, sc_33792, out10_33794); f3916(t64908, t64909, t64910, f3915(Value(a2_33821), o_33823, Value(deck4_33797), C6_33801, sc_33792, out10_33794), k_33824, L3_33793, col_33800); });
}
(void)({ Value t64911 = f3915(Value(a2_33821), Value(((O2_33798 - half6_33799) - 0.2)), Value(deck4_33797), C6_33801, sc_33792, out10_33794); Value t64912 = f3915(Value(c2_33822), Value(((O2_33798 - half6_33799) - 0.2)), Value(deck4_33797), C6_33801, sc_33792, out10_33794); Value t64913 = f3915(Value(c2_33822), Value(((O2_33798 + half6_33799) + 0.2)), Value(deck4_33797), C6_33801, sc_33792, out10_33794); f3916(t64911, t64912, t64913, f3915(Value(a2_33821), Value(((O2_33798 + half6_33799) + 0.2)), Value(deck4_33797), C6_33801, sc_33792, out10_33794), Value(1.02), L3_33793, col_33800); });
(void)({ Value t64914 = f3915(Value(a2_33821), Value((O2_33798 - half6_33799)), Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794); Value t64915 = f3915(Value(c2_33822), Value((O2_33798 - half6_33799)), Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794); Value t64916 = f3915(Value(c2_33822), Value((O2_33798 + half6_33799)), Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794); f3916(t64914, t64915, t64916, f3915(Value(a2_33821), Value((O2_33798 + half6_33799)), Value((deck4_33797 - 1.0)), C6_33801, sc_33792, out10_33794), Value(0.5), L3_33793, col_33800); });
for (Walk t64917(listed({Value((O2_33798 + half6_33799)), Value((O2_33798 - half6_33799))})); t64917.next();) { Value o_33825 = t64917.now();
{
for (Walk t64918(listed({Value(0.55), Value(1.0)})); t64918.next();) { Value y_33826 = t64918.now();
(void)({ const Value t64919 = L3_33793; ({ const Value t64920[] = {f3915(Value(a2_33821), o_33825, Value((num(add(Value(deck4_33797), y_33826)) - 0.05)), C6_33801, sc_33792, out10_33794), f3915(Value(c2_33822), o_33825, Value((num(add(Value(deck4_33797), y_33826)) - 0.05)), C6_33801, sc_33792, out10_33794), f3915(Value(c2_33822), o_33825, add(add(Value(deck4_33797), y_33826), Value(0.04)), C6_33801, sc_33792, out10_33794), f3915(Value(a2_33821), o_33825, add(add(Value(deck4_33797), y_33826), Value(0.04)), C6_33801, sc_33792, out10_33794), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t64919, NM(1665), SITE(39986), t64920, uint32_t(6)); }); });
}
for (Walk t64921(listed({Value(a2_33821), Value((a2_33821 + (G17_33796 / 2.0)))})); t64921.next();) { Value X2_33827 = t64921.now();
(void)({ const Value t64922 = L3_33793; ({ const Value t64923[] = {f3915(Value((num(X2_33827) - 0.05)), o_33825, Value(deck4_33797), C6_33801, sc_33792, out10_33794), f3915(add(X2_33827, Value(0.05)), o_33825, Value(deck4_33797), C6_33801, sc_33792, out10_33794), f3915(add(X2_33827, Value(0.05)), o_33825, Value((deck4_33797 + 1.1)), C6_33801, sc_33792, out10_33794), f3915(Value((num(X2_33827) - 0.05)), o_33825, Value((deck4_33797 + 1.1)), C6_33801, sc_33792, out10_33794), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t64922, NM(1665), SITE(39987), t64923, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// function 105556
Value w3920(const Call& c) { (void)c;     Value b_33863 = c[0]; 
return Value((!truthy(get(b_33863, NM(404), SITE(40260))) && less(get(b_33863, NM(485), SITE(40261)), Value(7.0), 1)));
}
// put3 105668
Value f3934(Value L3_33965, Value l_33966, double kind3_33967, Value col_33968, Value W9_33969, Value second4_33970, Value share9_33971) { Globals& G = *now_; 
for (Walk t65315(G.T3_3578); t65315.next();) { Value t_33972 = t65315.now();
for (Walk t65316(t_33972); t65316.next();) { Value i_33973 = t65316.now();
{
Value e_33974 = element(l_33966, i_33973); Value w_33975 = ({ const Value t65317[] = {e_33974}; call(W9_33969, undefined, t65317, uint32_t(1)); });
(void)({ const Value t65318 = L3_33965; ({ const Value t65319[] = {get(e_33974, NM(259), SITE(40279)), ({ const Value t65320[] = {e_33974}; call(col_33968, undefined, t65320, uint32_t(1)); }), Value(kind3_33967), element(w_33975, 0.0), element(w_33975, 1.0), (truthy(second4_33970) ? ({ const Value t65321[] = {e_33974}; call(second4_33970, undefined, t65321, uint32_t(1)); }) : null), (truthy(second4_33970) ? ({ const Value t65322[] = {e_33974, i_33973}; call(share9_33971, undefined, t65322, uint32_t(2)); }) : Value(0.0))}; invoke(t65318, NM(482), SITE(40280), t65319, uint32_t(7)); }); });
}
}
}
return undefined;
}
// one9 107116
Value f4066(double x02_34714, Value x12_34715, double k0_34716, Value B13_34662, Value i_34710, Value at15_34668, Value y02_34708, Value y12_34709, Value wall5_34667, double sd_34666, Value L3_34656) { Globals& G = *now_; 
double n3_34717 = Jmax(1.0, Jround(({ double t66574 = std::fabs((num(x12_34715) - x02_34714)); (t66574 / num(get(B13_34662, NM(1041), SITE(41205)))); }))); Value cuts2_34718 = listed({Value(0.0)});
{ double k_34719 = (truthy(double(i32(num(i_34710)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34719 < n3_34717); (k_34719 = (k_34719 + 1.0))) {
(void)({ const Value t66576 = cuts2_34718; ({ const Value t66577[] = {Value((k_34719 / n3_34717))}; invoke(t66576, NM(2), SITE(41206), t66577, uint32_t(1)); }); });
} }
(void)({ const Value t66578 = cuts2_34718; ({ const Value t66579[] = {Value(1.0)}; invoke(t66578, NM(2), SITE(41207), t66579, uint32_t(1)); }); });
{ double k_34720 = 0.0;
for (; ({ double t66581 = (k_34720 + 1.0); less(Value(t66581), lengthOf(cuts2_34718, SITE(41208)), 0); }); (k_34720 = (k_34720 + 1.0))) {
(void)({ Value t66591 = ({ const Value t66582[] = {({ const Value t66583[] = {Value(x02_34714), x12_34715, element(cuts2_34718, k_34720)}; call(G.mix3_257, undefined, t66583, uint32_t(3)); }), y02_34708}; call(at15_34668, undefined, t66582, uint32_t(2)); }); Value t66592 = ({ const Value t66584[] = {({ const Value t66585[] = {Value(x02_34714), x12_34715, element(cuts2_34718, (k_34720 + 1.0))}; call(G.mix3_257, undefined, t66585, uint32_t(3)); }), y02_34708}; call(at15_34668, undefined, t66584, uint32_t(2)); }); Value t66593 = ({ const Value t66586[] = {({ const Value t66587[] = {Value(x02_34714), x12_34715, element(cuts2_34718, (k_34720 + 1.0))}; call(G.mix3_257, undefined, t66587, uint32_t(3)); }), y12_34709}; call(at15_34668, undefined, t66586, uint32_t(2)); }); Value t66594 = ({ const Value t66588[] = {({ const Value t66589[] = {Value(x02_34714), x12_34715, element(cuts2_34718, k_34720)}; call(G.mix3_257, undefined, t66589, uint32_t(3)); }), y12_34709}; call(at15_34668, undefined, t66588, uint32_t(2)); }); f4063(t66591, t66592, t66593, t66594, ({ double t66590 = (k_34720 + k0_34716); f4062(wall5_34667, i_34710, t66590, (num(add(y02_34708, y12_34709)) / 2.0), B13_34662, sd_34666); }), L3_34656); });
} }
return undefined;
}
// dim15 110511
Value f4239(Value c2_36156, double k_36157) { 
return listed({Value((num(element(c2_36156, 0.0)) * k_36157)), Value((num(element(c2_36156, 1.0)) * k_36157)), Value((num(element(c2_36156, 2.0)) * k_36157))});
}
// put42 113032
Value f4366(Value b0_36866, Value b1_36867, Value h0_36868, Value h1_36869, Value c2_36870, double up6_36871, Value x_36850, Value sx_36851, Value n3_36852, Value f3_36537, Value V5_36541, Box* at15_36565) { Globals& G = *now_; if (missing(up6_36871)) up6_36871 = 0.0; 
Value o_36872 = add(x_36850, Value((num(sx_36851) * (0.03 + (0.025 * up6_36871)))));
if (!truthy(({ double t70111 = (num(add(b0_36866, b1_36867)) / 2.0); f4364(t70111, (num(add(h0_36868, h1_36869)) / 2.0), f3_36537, x_36850); }))) {
(void)({ Value t70112 = listed({listed({o_36872, h0_36868, b0_36866}), listed({o_36872, h0_36868, b1_36867}), listed({o_36872, h1_36869, b1_36867}), listed({o_36872, h1_36869, b0_36866})}); f4343(t70112, G.PLAIN5_3836, c2_36870, n3_36852, undefined, undefined, V5_36541, at15_36565); });
}
return undefined;
}
// function 113149
Value w4393(const Call& c) { (void)c;   const Value p_36978 = c.fn->held_()[0];  const Value t70307 = listOf(c[0]); Value q2_36979 = element(t70307, 0.0); Value close3_36980 = element(t70307, 2.0); 
return ({ const Value t70309 = ({ const Value t70308 = close3_36980; !truthy(t70308) ? t70308 : get(q2_36979, NM(1254), SITE(43671)); }); !truthy(t70309) ? t70309 : Value((f4388(p_36978, q2_36979) < 0.7)); });
}
// loose 113201
Value f4396(Value c2_37008, Value card4_37009, Value f3_37010, Value sheet10_37011, Value hint3_37012) { Globals& G = *now_; if (missing(hint3_37012)) hint3_37012 = Value(object()); 
if (truthy(get(hint3_37012, NM(310), SITE(43675)))) {
return Value(array());
}
double W9_37013 = ({ Value t70311 = get(card4_37009, NM(261), SITE(43676)); (num(t70311) - num(get(card4_37009, NM(260), SITE(43677)))); }); double H6_37014 = ({ Value t70312 = get(card4_37009, NM(263), SITE(43678)); (num(t70312) - num(get(card4_37009, NM(262), SITE(43679)))); }); double k_37015 = Jmin(Jmin((420.0 / W9_37013), (320.0 / H6_37014)), 12.0); double w_37016 = std::ceil((W9_37013 * k_37015)); double h4_37017 = std::ceil((H6_37014 * k_37015)); Value g_37018 = ({ const Value t70313[] = {Value(w_37016), Value(h4_37017)}; call(sheet10_37011, undefined, t70313, uint32_t(2)); });
(void)({ const Value t70314 = g_37018; ({ const Value t70315[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t70314, NM(572), SITE(43680), t70315, uint32_t(6)); }); });
(void)({ const Value t70316 = TX(2510); set(g_37018, NM(243), t70316, SITE(43681)); t70316; });
(void)({ const Value t70317 = g_37018; ({ const Value t70318[] = {get(c2_37008, NM(1537), SITE(43682)), Value(0.0), Value(0.0), Value(w_37016), Value(h4_37017)}; invoke(t70317, NM(47), SITE(43683), t70318, uint32_t(5)); }); });
(void)({ const Value t70319 = TX(2511); set(g_37018, NM(243), t70319, SITE(43684)); t70319; });
(void)({ const double t70321 = Jmax(Jmax(4.5, (0.55 * k_37015)), ((3.0 / num(({ const Value t70320 = get(card4_37009, NM(1544), SITE(43685)); truthy(t70320) ? t70320 : Value(9.0); }))) * k_37015)); set(g_37018, NM(189), Value(t70321), SITE(43686)); t70321; });
(void)({ const Value t70322 = TX(109); set(g_37018, NM(183), t70322, SITE(43687)); t70322; });
(void)({ const Value t70324 = ({ const Value t70323 = TX(15); set(g_37018, NM(185), t70323, SITE(43688)); t70323; }); set(g_37018, NM(27), t70324, SITE(43689)); t70324; });
Value line9_37019 = get(g_37018, NM(189), SITE(43690));
for (Walk t70325(get(f3_37010, NM(210), SITE(43691))); t70325.next();) { Value s2_37031 = t70325.now();
for (Walk t70326(listed({listed({get(s2_37031, NM(259), SITE(43692)), get(s2_37031, NM(15), SITE(43693))}), listed({({ Value t70329; t70329 = ({ const Value t70330 = get(s2_37031, NM(284), SITE(43694)); if (t70330.none()) goto L70328; get(t70330, NM(259), SITE(43695)); }); L70328: t70329; }), ({ Value t70332; t70332 = ({ const Value t70333 = get(s2_37031, NM(284), SITE(43696)); if (t70333.none()) goto L70331; get(t70333, NM(15), SITE(43697)); }); L70331: t70332; })}), listed({({ Value t70335; t70335 = ({ const Value t70336 = get(s2_37031, NM(1208), SITE(43698)); if (t70336.none()) goto L70334; get(t70336, NM(259), SITE(43699)); }); L70334: t70335; }), ({ Value t70338; t70338 = ({ const Value t70339 = get(s2_37031, NM(1208), SITE(43700)); if (t70339.none()) goto L70337; get(t70339, NM(15), SITE(43701)); }); L70337: t70338; })})})); t70326.next();) { const Value t70327 = listOf(t70326.now()); Value p_37032 = element(t70327, 0.0); Value r_37033 = element(t70327, 1.0);
if (truthy(p_37032)) {
{
(void)({ const Value t70340 = (truthy(r_37033) ? Value(Jmax(num(line9_37019), ((0.06 * num(get(s2_37031, NM(4), SITE(43702)))) * k_37015))) : line9_37019); set(g_37018, NM(189), t70340, SITE(43703)); t70340; });
(void)({ const Value t70341 = g_37018; invoke(t70341, NM(186), SITE(43704), nullptr, uint32_t(0)); });
(void)({ const Value t70342 = p_37032; ({ const Value t70343[] = {Value(function(w4397, "", 2, {g_37018, card4_37009, Value(k_37015)}, 2))}; invoke(t70342, NM(21), SITE(43705), t70343, uint32_t(1)); }); });
(void)({ const Value t70344 = g_37018; invoke(t70344, NM(191), SITE(43706), nullptr, uint32_t(0)); });
(void)({ const Value t70345 = g_37018; invoke(t70345, NM(188), SITE(43707), nullptr, uint32_t(0)); });
(void)({ const Value t70346 = g_37018; invoke(t70346, NM(190), SITE(43708), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t70347 = TX(128); set(g_37018, NM(243), t70347, SITE(43709)); t70347; });
Value d_37020 = get(({ const Value t70348 = g_37018; ({ const Value t70349[] = {Value(0.0), Value(0.0), Value(w_37016), Value(h4_37017)}; invoke(t70348, NM(596), SITE(43710), t70349, uint32_t(4)); }); }), NM(591), SITE(43711)); double q2_37021 = 4.0; double nx_37022 = std::ceil((w_37016 / q2_37021)); double ny_37023 = std::ceil((h4_37017 / q2_37021)); Value on13_37024 = ({ const Value t70350[] = {Value((nx_37022 * ny_37023))}; construct(global(NM(1177), SITE(43712)), t70350, uint32_t(1)); });
{ double y_37037 = 0.0;
for (; (y_37037 < h4_37017); (y_37037 = (y_37037 + 1.0))) {
{ double x_37038 = 0.0;
for (; (x_37038 < w_37016); (x_37038 = (x_37038 + 1.0))) {
if (less(element(d_37020, ((({ double t70353 = (y_37037 * w_37016); (t70353 + x_37038); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t70355 = 1.0; put(on13_37024, Value(({ double t70354 = (double(i32((y_37037 / q2_37021)) | i32(0.0)) * nx_37022); (t70354 + double(i32((x_37038 / q2_37021)) | i32(0.0))); })), Value(t70355)); t70355; });
}
} }
} }
Value tr_37025 = ({ const Value t70356[] = {Value((nx_37022 * ny_37023))}; construct(global(NM(1177), SITE(43713)), t70356, uint32_t(1)); }); Value woods4_37026 = ({ const Value t70360 = ({ Value t70358; t70358 = ({ const Value t70359 = get(card4_37009, NM(1793), SITE(43714)); if (t70359.none()) goto L70357; get(t70359, NM(255), SITE(43715)); }); L70357: t70358; }); truthy(t70360) ? t70360 : Value(array()); });
(void)({ const Value t70361 = woods4_37026; ({ const Value t70362[] = {Value(function(w4398, "", 2, {card4_37009, Value(k_37015), Value(q2_37021), Value(ny_37023), Value(nx_37022), on13_37024, tr_37025}, 2))}; invoke(t70361, NM(21), SITE(43716), t70362, uint32_t(1)); }); });
Value id_37027 = ({ const Value t70363[] = {Value((nx_37022 * ny_37023))}; construct(global(NM(1328), SITE(43717)), t70363, uint32_t(1)); }); Value out10_37028 = Value(array()); Value lumps_37029 = Value(array());
double n3_37030 = 0.0;
{ double i_37050 = 0.0;
for (; ({ double t70365 = i_37050; less(Value(t70365), lengthOf(on13_37024, SITE(43718)), 0); }); (i_37050 = (i_37050 + 1.0))) {
{
if (truthy(({ const bool t70366 = !truthy(element(on13_37024, i_37050)); t70366 ? Value(t70366) : element(id_37027, i_37050); }))) {
continue;
}
Value st4_37051 = listed({Value(i_37050)}); Value l_37052 = Value(array());
(void)({ double t70368 = i_37050; ({ const double t70367 = (n3_37030 = (n3_37030 + 1.0)); put(id_37027, Value(t70368), Value(t70367)); t70367; }); });
while (truthy(lengthOf(st4_37051, SITE(43719)))) {
{
Value e_37074 = ({ const Value t70369 = st4_37051; invoke(t70369, NM(229), SITE(43720), nullptr, uint32_t(0)); }); double x_37075 = Jmod(num(e_37074), nx_37022); double y_37076 = double(i32((num(e_37074) / nx_37022)) | i32(0.0));
(void)({ const Value t70370 = l_37052; ({ const Value t70371[] = {e_37074}; invoke(t70370, NM(2), SITE(43721), t70371, uint32_t(1)); }); });
{ double dy_37077 = (-1.0);
for (; (dy_37077 < 2.0); (dy_37077 = (dy_37077 + 1.0))) {
{ double dx_37078 = (-1.0);
for (; (dx_37078 < 2.0); (dx_37078 = (dx_37078 + 1.0))) {
{
double X_37079 = (x_37075 + dx_37078); double Y2_37080 = (y_37076 + dy_37077);
if (((((X_37079 < 0.0) || (Y2_37080 < 0.0)) || (X_37079 >= nx_37022)) || (Y2_37080 >= ny_37023))) {
continue;
}
double o_37081 = ((Y2_37080 * nx_37022) + X_37079);
if (truthy(({ const Value t70376 = ({ const Value t70374 = element(on13_37024, o_37081); !truthy(t70374) ? t70374 : Value(!truthy(element(id_37027, o_37081))); }); !truthy(t70376) ? t70376 : Value(({ Value t70375 = element(tr_37025, o_37081); equal(t70375, element(tr_37025, i_37050)); })); }))) {
{
(void)({ const double t70377 = n3_37030; put(id_37027, Value(o_37081), Value(t70377)); t70377; });
(void)({ const Value t70378 = st4_37051; ({ const Value t70379[] = {Value(o_37081)}; invoke(t70378, NM(2), SITE(43722), t70379, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_37053 = box(Value(nx_37022)); Box* x12_37054 = box(Value(0.0)); Box* y02_37055 = box(Value(ny_37023)); Box* y12_37056 = box(Value(0.0));
for (Walk t70380(l_37052); t70380.next();) { Value e_37082 = t70380.now();
{
double x_37083 = Jmod(num(e_37082), nx_37022); double y_37084 = double(i32((num(e_37082) / nx_37022)) | i32(0.0));
(void)(x02_37053->v = Value(Jmin(num(x02_37053->v), x_37083)));
(void)(x12_37054->v = Value(Jmax(num(x12_37054->v), (x_37083 + 1.0))));
(void)(y02_37055->v = Value(Jmin(num(y02_37055->v), y_37084)));
(void)(y12_37056->v = Value(Jmax(num(y12_37056->v), (y_37084 + 1.0))));
}
}
double low9_37059 = f4402(num(y12_37056->v), card4_37009, q2_37021, k_37015); double top3_37060 = f4402(num(y02_37055->v), card4_37009, q2_37021, k_37015); double wide4_37061 = ({ Value t70381 = f4401(x12_37054->v, card4_37009, q2_37021, k_37015); (num(t70381) - num(f4401(x02_37053->v, card4_37009, q2_37021, k_37015))); });
if (((top3_37060 < 0.45) || ((((top3_37060 - low9_37059) * wide4_37061) < 0.12) && less(lengthOf(l_37052, SITE(43723)), Value(2.0), 0)))) {
continue;
}
Box* b_37062 = box(Value(0.0));
double mid5_37063 = (truthy(element(tr_37025, i_37050)) ? (num(({ Value t70382 = element(element(woods4_37026, (num(element(tr_37025, i_37050)) - 1.0)), 0.0); add(t70382, element(element(woods4_37026, (num(element(tr_37025, i_37050)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t70383 = f4401(x02_37053->v, card4_37009, q2_37021, k_37015); add(t70383, f4401(x12_37054->v, card4_37009, q2_37021, k_37015)); })) / 2.0));
if (less(Value(low9_37059), add((truthy(get(hint3_37012, NM(397), SITE(43725))) ? ({ const Value t70384 = hint3_37012; ({ const Value t70385[] = {Value(mid5_37063)}; invoke(t70384, NM(397), SITE(43724), t70385, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_37062->v = Value((num(({ const Value t70386 = global(NM(14), SITE(43726)); ({ Arr* t70387 = array(2); t70387->push(Value(0.0)); spread(t70387, ({ const Value t70390 = ({ const Value t70388 = get(f3_37010, NM(210), SITE(43727)); ({ const Value t70389[] = {Value(function(w4403, "", 1, {Value(reinterpret_cast<uint64_t>(x02_37053), 0), Value(reinterpret_cast<uint64_t>(x12_37054), 0), card4_37009, Value(q2_37021), Value(k_37015)}, 2))}; invoke(t70388, NM(53), SITE(43728), t70389, uint32_t(1)); }); }); ({ const Value t70391[] = {Value(function(w4404, "", 1, {}, 2))}; invoke(t70390, NM(16), SITE(43729), t70391, uint32_t(1)); }); })); const Value t70387r = invoke(t70386, NM(257), SITE(43730), t70387->a, uint32_t(t70387->n)); keep(t70387); t70387r; }); })) - 0.12)));
}
} else {
{
Value t_37089 = Value((-9.0));
for (Walk t70392(get(f3_37010, NM(210), SITE(43731))); t70392.next();) { Value s2_37090 = t70392.now();
{
Value y_37091 = (truthy(get(s2_37090, NM(284), SITE(43735))) ? get(get(s2_37090, NM(284), SITE(43732)), NM(263), SITE(43733)) : get(s2_37090, NM(263), SITE(43734)));
if (((((mid5_37063 > (num(get(s2_37090, NM(260), SITE(43736))) - 0.5)) && less(Value(mid5_37063), add(get(s2_37090, NM(261), SITE(43737)), Value(0.5)), 0)) && less(y_37091, t_37089, 1)) && less(Value(low9_37059), get(s2_37090, NM(262), SITE(43738)), 1))) {
{
(void)(t_37089 = y_37091);
(void)(b_37062->v = (((equal(get(s2_37090, NM(57), SITE(43741)), TX(2509)) || equal(get(s2_37090, NM(57), SITE(43742)), TX(1954))) || ((low9_37059 > (num(y_37091) - 0.7)) && !equal(get(s2_37090, NM(57), SITE(43743)), TX(974)))) ? ({ Value t70393 = get(s2_37090, NM(135), SITE(43739)); add(t70393, Value((num(get(s2_37090, NM(1009), SITE(43740))) / 2.0))); }) : Value((num(({ const Value t70394[] = {s2_37090, Value(low9_37059)}; call(G.lean2_3821, undefined, t70394, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_37064 = (truthy(get(hint3_37012, NM(397), SITE(43745))) ? ({ const Value t70395 = hint3_37012; ({ const Value t70396[] = {Value(mid5_37063)}; invoke(t70395, NM(397), SITE(43744), t70396, uint32_t(1)); }); }) : Value(0.0)); bool foot8_37065 = less(Value(low9_37059), add(soil_37064, Value(1.4)), 0); bool thick_37066 = (({ Value t70400 = lengthOf(l_37052, SITE(43746)); (num(t70400) / ({ double t70399 = ({ Value t70397 = x12_37054->v; (num(t70397) - num(x02_37053->v)); }); (t70399 * ({ Value t70398 = y12_37056->v; (num(t70398) - num(y02_37055->v)); })); })); }) > 0.42); Value plant5_37067 = ({ const Value t70401 = Value(function(w4405, "", 0, {Value(nx_37022), Value(reinterpret_cast<uint64_t>(y12_37056), 0), Value(reinterpret_cast<uint64_t>(y02_37055), 0), l_37052}, 2)); call(t70401, undefined, nullptr, uint32_t(0)); }); Value twin_37068 = ((((((((!truthy(get(hint3_37012, NM(1794), SITE(43747))) && !thick_37066) && !truthy(plant5_37067)) && (wide4_37061 > (0.42 * (top3_37060 - low9_37059)))) && (low9_37059 < 1.4)) && ((top3_37060 - low9_37059) > 9.0)) && (wide4_37061 > 5.0)) && (wide4_37061 < (6.0 * (top3_37060 - low9_37059)))) ? ({ const Value t70402[] = {Value((0.2 * wide4_37061)), Value(1.6), Value(9.0)}; call(G.clamp4_256, undefined, t70402, uint32_t(3)); }) : Value(0.0)); Value leafy_37069 = ({ const Value t70407 = ({ const Value t70406 = ({ const Value t70405 = ({ const Value t70404 = ({ const bool t70403 = thick_37066; t70403 ? Value(t70403) : plant5_37067; }); truthy(t70404) ? t70404 : element(tr_37025, i_37050); }); !truthy(t70405) ? t70405 : Value(foot8_37065); }); !truthy(t70406) ? t70406 : Value((wide4_37061 < 15.0)); }); !truthy(t70407) ? t70407 : Value(less(Value(top3_37060), add(soil_37064, Value(0.8)), 1)); }); bool turn6_37070 = (((!truthy(twin_37068) && !truthy(leafy_37069)) && ((top3_37060 - low9_37059) > 3.5)) && (wide4_37061 < (0.42 * (top3_37060 - low9_37059)))); Value row7_37071 = construct(global(NM(428), SITE(43748)), nullptr, uint32_t(0)); Value from3_37072 = lengthOf(out10_37028, SITE(43749));
for (Walk t70408(l_37052); t70408.next();) { Value e_37100 = t70408.now();
{
double y_37101 = double(i32((num(e_37100) / nx_37022)) | i32(0.0));
(void)({ const Value t70416 = ({ const Value t70415 = ({ const Value t70409 = row7_37071; ({ const Value t70410[] = {Value(y_37101)}; invoke(t70409, NM(203), SITE(43750), t70410, uint32_t(1)); }); }); truthy(t70415) ? t70415 : ({ const Value t70413 = ({ const Value t70411 = row7_37071; ({ const Value t70412[] = {Value(y_37101), Value(array())}; invoke(t70411, NM(206), SITE(43751), t70412, uint32_t(2)); }); }); ({ const Value t70414[] = {Value(y_37101)}; invoke(t70413, NM(203), SITE(43752), t70414, uint32_t(1)); }); }); }); ({ const Value t70417[] = {Value(Jmod(num(e_37100), nx_37022))}; invoke(t70416, NM(2), SITE(43753), t70417, uint32_t(1)); }); });
}
}
Value open11_37073 = Value(array());
{ double y_37102 = num(y02_37055->v);
for (; ({ double t70419 = y_37102; less(Value(t70419), y12_37056->v, 2); }); (y_37102 = (y_37102 + 1.0))) {
{
Value xs_37103 = ({ const Value t70423 = ({ const Value t70422 = ({ const Value t70420 = row7_37071; ({ const Value t70421[] = {Value(y_37102)}; invoke(t70420, NM(203), SITE(43754), t70421, uint32_t(1)); }); }); truthy(t70422) ? t70422 : Value(array()); }); ({ const Value t70424[] = {Value(function(w4406, "", 2, {}, 2))}; invoke(t70423, NM(68), SITE(43755), t70424, uint32_t(1)); }); }); Value runs5_37104 = Value(array());
for (Walk t70425(xs_37103); t70425.next();) { Value x_37108 = t70425.now();
{
Value r_37109 = element(runs5_37104, (num(lengthOf(runs5_37104, SITE(43756))) - 1.0));
if (truthy(({ const Value t70426 = r_37109; !truthy(t70426) ? t70426 : Value(less(x_37108, add(element(r_37109, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t70427 = add(x_37108, Value(1.0)); put(r_37109, Value(1.0), t70427); t70427; });
} else {
(void)({ const Value t70428 = runs5_37104; ({ const Value t70429[] = {listed({x_37108, add(x_37108, Value(1.0))})}; invoke(t70428, NM(2), SITE(43757), t70429, uint32_t(1)); }); });
}
}
}
Value next3_37105 = Value(array());
for (Walk t70430(runs5_37104); t70430.next();) { Value r_37110 = t70430.now();
{
Value i2_37111 = ({ const Value t70431 = open11_37073; ({ const Value t70432[] = {Value(function(w4407, "", 1, {r_37110}, 2))}; invoke(t70431, NM(476), SITE(43758), t70432, uint32_t(1)); }); });
if (less(i2_37111, Value(0.0), 3)) {
(void)({ const Value t70433 = next3_37105; ({ const Value t70434[] = {element(({ const Value t70435 = open11_37073; ({ const Value t70436[] = {i2_37111, Value(1.0)}; invoke(t70435, NM(349), SITE(43759), t70436, uint32_t(2)); }); }), 0.0)}; invoke(t70433, NM(2), SITE(43760), t70434, uint32_t(1)); }); });
} else {
(void)({ const Value t70437 = next3_37105; ({ const Value t70438[] = {listed({element(r_37110, 0.0), element(r_37110, 1.0), Value(y_37102)})}; invoke(t70437, NM(2), SITE(43761), t70438, uint32_t(1)); }); });
}
}
}
for (Walk t70439(open11_37073); t70439.next();) { Value o_37113 = t70439.now();
(void)({ const Value t70440 = out10_37028; ({ const Value t70441[] = {listed({f4401(element(o_37113, 0.0), card4_37009, q2_37021, k_37015), Value(f4402((y_37102 + 0.2), card4_37009, q2_37021, k_37015)), f4401(element(o_37113, 1.0), card4_37009, q2_37021, k_37015), Value(f4402((num(element(o_37113, 2.0)) - 0.2), card4_37009, q2_37021, k_37015)), b_37062->v, (truthy(({ const bool t70442 = turn6_37070; t70442 ? Value(t70442) : leafy_37069; })) ? Value(mid5_37063) : null), Value(foot8_37065), leafy_37069})}; invoke(t70440, NM(2), SITE(43762), t70441, uint32_t(1)); }); });
if (truthy(twin_37068)) { (void)({ const Value t70443 = out10_37028; ({ const Value t70444[] = {listed({f4401(element(o_37113, 0.0), card4_37009, q2_37021, k_37015), Value(f4402((y_37102 + 0.2), card4_37009, q2_37021, k_37015)), f4401(element(o_37113, 1.0), card4_37009, q2_37021, k_37015), Value(f4402((num(element(o_37113, 2.0)) - 0.2), card4_37009, q2_37021, k_37015)), add(b_37062->v, twin_37068), null, Value(true)})}; invoke(t70443, NM(2), SITE(43763), t70444, uint32_t(1)); }); });
 }
}
(void)(open11_37073 = next3_37105);
}
} }
if (truthy(({ const Value t70447 = leafy_37069; !truthy(t70447) ? t70447 : ({ const Value t70445 = get(f3_37010, NM(210), SITE(43764)); ({ const Value t70446[] = {Value(function(w4408, "", 1, {Value(reinterpret_cast<uint64_t>(b_37062), 0), Value(mid5_37063), Value(low9_37059)}, 2))}; invoke(t70445, NM(56), SITE(43765), t70446, uint32_t(1)); }); }); }))) {
{
(void)(b_37062->v = Value((num(b_37062->v) - Jmax(0.0, ((0.46 * wide4_37061) - 0.12)))));
{ Value e_37115 = from3_37072;
for (; ({ Value t70449 = e_37115; less(t70449, lengthOf(out10_37028, SITE(43766)), 0); }); (e_37115 = Value((num(e_37115) + 1.0)))) {
(void)({ Value t70451 = element(out10_37028, e_37115); ({ const Value t70450 = b_37062->v; put(t70451, Value(4.0), t70450); t70450; }); });
} }
}
}
(void)({ const Value t70452 = lumps_37029; ({ const Value t70453[] = {made(SHAPE(638), {({ const Value t70454 = out10_37028; ({ const Value t70455[] = {from3_37072}; invoke(t70454, NM(237), SITE(43767), t70455, uint32_t(1)); }); }), b_37062->v, Value(foot8_37065)})}; invoke(t70452, NM(2), SITE(43768), t70453, uint32_t(1)); }); });
}
} }
(void)f4375(f3_37010, lumps_37029, ((((num(line9_37019) / 2.0) / k_37015) + ((1.5 * q2_37021) / k_37015)) + 0.1), ((2.2 * q2_37021) / k_37015));
for (Walk t70456(({ const Value t70458 = get(f3_37010, NM(258), SITE(43769)); truthy(t70458) ? t70458 : Value(array()); })); t70456.next();) { const Value t70457 = listOf(t70456.now()); Value a2_37116 = element(t70457, 0.0); Value b_37117 = element(t70457, 1.0); Value y_37118 = element(t70457, 2.0);
{
Value s2_37119 = null; Value t_37120 = Value(0.0);
for (Walk t70459(get(f3_37010, NM(210), SITE(43770))); t70459.next();) { Value e_37121 = t70459.now();
{
Value v_37122 = ({ const Value t70460[] = {a2_37116, b_37117, Value((num(get(e_37121, NM(260), SITE(43771))) - 1.0)), add(get(e_37121, NM(261), SITE(43772)), Value(1.0))}; call(G.cross3_3815, undefined, t70460, uint32_t(4)); }); Value up6_37123 = (truthy(get(e_37121, NM(284), SITE(43776))) ? get(get(e_37121, NM(284), SITE(43773)), NM(263), SITE(43774)) : get(e_37121, NM(263), SITE(43775)));
if ((((less(v_37122, t_37120, 1) && less(v_37122, Value((0.5 * (num(b_37117) - num(a2_37116)))), 1)) && less(y_37118, get(e_37121, NM(262), SITE(43777)), 1)) && less(y_37118, add(up6_37123, Value(1.0)), 0))) {
{
(void)(t_37120 = v_37122);
(void)(s2_37119 = e_37121);
}
}
}
}
if (truthy(({ const bool t70464 = (!truthy(s2_37119) || (less(y_37118, Value((num(get(s2_37119, NM(263), SITE(43778))) - 0.1)), 0) && !truthy(({ const Value t70461 = get(s2_37119, NM(284), SITE(43779)); !truthy(t70461) ? t70461 : Value(less(y_37118, Value((num(get(get(s2_37119, NM(284), SITE(43780)), NM(262), SITE(43781))) - 0.1)), 1)); })))); t70464 ? Value(t70464) : ({ const Value t70462 = out10_37028; ({ const Value t70463[] = {Value(function(w4409, "", 1, {y_37118, a2_37116, b_37117}, 2))}; invoke(t70462, NM(56), SITE(43782), t70463, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t70465 = out10_37028; ({ const Value t70466[] = {listed({Value((num(a2_37116) - 0.1)), Value((num(y_37118) - 0.22)), add(b_37117, Value(0.1)), add(y_37118, Value(0.22)), Value((num(({ const Value t70467[] = {s2_37119, y_37118}; call(G.lean2_3821, undefined, t70467, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t70465, NM(2), SITE(43783), t70466, uint32_t(1)); }); });
}
}
return out10_37028;
}
// ring7 113591
Value f4450(double more8_37374, double y_37375, double n3_37362, double cx_37363, Value at15_37359, Value f3_37358, double cb_37364) { 
return ({ const Value t70799 = global(NM(181), SITE(44085)); ({ const Value t70800[] = {made(SHAPE(12), {Value(n3_37362)}), Value(function(w4451, "", 2, {Value(n3_37362), Value(more8_37374), Value(cx_37363), at15_37359, f3_37358, Value(y_37375), Value(cb_37364)}, 2))}; invoke(t70799, NM(139), SITE(44086), t70800, uint32_t(2)); }); });
}
// function 113614
Value w4454(const Call& c) { (void)c;   const Value at15_37397 = c.fn->held_()[0]; const Value x_37392 = c.fn->held_()[1]; const Value q2_37391 = c.fn->held_()[2];  const Value t70835 = listOf(c[0]); Value b_37408 = element(t70835, 0.0); Value h4_37409 = element(t70835, 1.0); 
return ({ const Value t70836[] = {add(x_37392, get(q2_37391, NM(146), SITE(44142))), h4_37409, b_37408}; call(at15_37397, undefined, t70836, uint32_t(3)); });
}
// function 114038
Value w4476(const Call& c) { (void)c;     Value a2_37564 = c[0]; Value b_37565 = c[1]; 
return Value(({ Value t71225 = element(b_37565, 0.0); (num(t71225) - num(element(a2_37564, 0.0))); }));
}
// col 114718
Value f4535(Value X_37875, Value cache2_37762, Value sc_37755, Value S03_37759, Value out10_37757) { 
Value p_37876 = ({ const Value t72060 = cache2_37762; ({ const Value t72061[] = {X_37875}; invoke(t72060, NM(203), SITE(44858), t72061, uint32_t(1)); }); });
if (!truthy(p_37876)) {
(void)({ const Value t72062 = cache2_37762; ({ const Value t72063[] = {X_37875, (p_37876 = ({ const Value t72064 = sc_37755; ({ const Value t72065[] = {add(S03_37759, X_37875), out10_37757}; invoke(t72064, NM(200), SITE(44859), t72065, uint32_t(2)); }); }))}; invoke(t72062, NM(206), SITE(44860), t72063, uint32_t(2)); }); });
}
return p_37876;
}
// dim15 115001
Value f4549(Value q2_38013, double f3_38014) { 
return ({ const Value t72151 = q2_38013; ({ const Value t72152[] = {Value(function(w4550, "", 1, {Value(f3_38014)}, 2))}; invoke(t72151, NM(16), SITE(44916), t72152, uint32_t(1)); }); });
}
// helper 115155
Value f4571(Value A3_38161, Value st4_38162, Value lit7_38163) { Globals& G = *now_; 
Value q2_38164 = get(st4_38162, NM(131), SITE(45136)); Value H6_38165 = ({ Value t72415; t72415 = ({ const Value t72416 = q2_38164; if (t72416.none()) goto L72414; get(t72416, NM(1833), SITE(45137)); }); L72414: t72415; });
if (!truthy(H6_38165)) {
return undefined;
}
Value gl_38166 = get(A3_38161, NM(344), SITE(45138)); Value g_38167 = get(gl_38166, NM(271), SITE(45139)); Value T5_38168 = ({ const Value t72418 = A3_38161; Value t72417 = get(t72418, NM(1834), SITE(45140)); if (!truthy(t72417)) { t72417 = ({ const Value t72419 = gl_38166; ({ const Value t72420[] = {Value(G.CW_3935), Value(G.CH_3936)}; invoke(t72419, NM(1361), SITE(45142), t72420, uint32_t(2)); }); }); set(t72418, NM(1834), t72417, SITE(45141)); } t72417; }); Value c2_38169 = ({ const Value t72422 = A3_38161; Value t72421 = get(t72422, NM(1835), SITE(45143)); if (!truthy(t72421)) { t72421 = ({ const Value t72427 = ({ const Value t72423 = global(NM(51), SITE(45145)); ({ const Value t72424[] = {({ const Value t72425 = global(NM(5), SITE(45146)); ({ const Value t72426[] = {TX(19)}; invoke(t72425, NM(41), SITE(45147), t72426, uint32_t(1)); }); }), made(SHAPE(658), {Value(G.CW_3935), Value(G.CH_3936)})}; invoke(t72423, NM(459), SITE(45148), t72424, uint32_t(2)); }); }); ({ const Value t72428[] = {TX(20), made(SHAPE(85), {Value(true)})}; invoke(t72427, NM(43), SITE(45149), t72428, uint32_t(2)); }); }); set(t72422, NM(1835), t72421, SITE(45144)); } t72421; }); double m3_38170 = ({ double t72429 = G.CH_3936; (t72429 / G.TALL7_3937); });
if ((!truthy(get(A3_38161, NM(1836), SITE(45150))) || (Jmod(({ const Value t72430 = A3_38161; const double t72432 = num(get(t72430, NM(1836), SITE(45151))); const double t72433 = (t72432 + 1.0); set(t72430, NM(1836), Value(t72433), SITE(45152)); t72432; }), 2.0) == 0.0))) {
{
(void)({ const Value t72435 = A3_38161; Value t72434 = get(t72435, NM(1836), SITE(45153)); if (!truthy(t72434)) { t72434 = Value(1.0); set(t72435, NM(1836), t72434, SITE(45154)); } t72434; });
(void)({ const Value t72436 = c2_38169; ({ const Value t72437[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t72436, NM(572), SITE(45155), t72437, uint32_t(6)); }); });
(void)({ const Value t72438 = c2_38169; ({ const Value t72439[] = {Value(0.0), Value(0.0), Value(G.CW_3935), Value(G.CH_3936)}; invoke(t72438, NM(1837), SITE(45156), t72439, uint32_t(4)); }); });
(void)({ const Value t72440 = c2_38169; ({ const Value t72441[] = {Value((G.CW_3935 / 2.0)), Value((G.CH_3936 - 6.0))}; invoke(t72440, NM(207), SITE(45157), t72441, uint32_t(2)); }); });
(void)f4469(c2_38169, m3_38170, H6_38165, undefined);
(void)({ const Value t72442 = gl_38166; ({ const Value t72443[] = {T5_38168, get(c2_38169, NM(1537), SITE(45158))}; invoke(t72442, NM(188), SITE(45159), t72443, uint32_t(2)); }); });
}
}
Value p_38171 = ({ const Value t72444 = get(A3_38161, NM(1474), SITE(45160)); ({ const Value t72445[] = {({ Value t72446 = get(get(get(A3_38161, NM(4), SITE(45161)), NM(131), SITE(45162)), NM(78), SITE(45163)); add(t72446, get(H6_38165, NM(78), SITE(45164))); }), get(H6_38165, NM(150), SITE(45165)), Value(0.0)}; invoke(t72444, NM(978), SITE(45166), t72445, uint32_t(3)); }); }); Value e_38172 = get(A3_38161, NM(957), SITE(45167)); Value X_38173 = get(A3_38161, NM(1510), SITE(45168)); double w_38174 = (({ double t72448 = ({ double t72447 = G.TALL7_3937; (t72447 * G.CW_3935); }); (t72448 / G.CH_3936); }) / 2.0); Value d_38176 = Value(array());
for (Walk t72449(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72449.next();) { const Value t72450 = listOf(t72449.now()); Value u_38182 = element(t72450, 0.0); Value v_38183 = element(t72450, 1.0);
(void)({ const Value t72451 = d_38176; ({ Arr* t72452 = array(1); spread(t72452, f4572(u_38182, v_38183, p_38171, e_38172, X_38173, w_38174, m3_38170)); const Value t72452r = invoke(t72451, NM(2), SITE(45169), t72452->a, uint32_t(t72452->n)); keep(t72452); t72452r; }); });
}
Value S37_38177 = ({ const Value t72454 = A3_38161; Value t72453 = get(t72454, NM(1838), SITE(45170)); if (!truthy(t72453)) { t72453 = ({ const Value t72455[] = {Value(54.0)}; construct(global(NM(544), SITE(45172)), t72455, uint32_t(1)); }); set(t72454, NM(1838), t72453, SITE(45171)); } t72453; }); Value k_38178 = listed({Value(({ Value t72456 = element(p_38171, 0.0); (num(t72456) - num(element(e_38172, 0.0))); })), Value((({ Value t72457 = element(p_38171, 1.0); (num(t72457) - num(element(e_38172, 1.0))); }) + 0.03)), Value(({ Value t72458 = element(p_38171, 2.0); (num(t72458) - num(element(e_38172, 2.0))); }))});
double j_38179 = 0.0;
for (Walk t72459(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72459.next();) { const Value t72460 = listOf(t72459.now()); Value u_38184 = element(t72460, 0.0); Value v_38185 = element(t72460, 1.0);
{
(void)({ double t72464 = ({ const double t72462 = j_38179; j_38179 = (t72462 + 1.0); t72462; }); ({ const Value t72463 = ({ Value t72461 = element(k_38178, 0.0); add(t72461, Value((num(u_38184) * 0.34))); }); put(S37_38177, Value(t72464), t72463); t72463; }); });
(void)({ double t72467 = ({ const double t72465 = j_38179; j_38179 = (t72465 + 1.0); t72465; }); ({ const Value t72466 = element(k_38178, 1.0); put(S37_38177, Value(t72467), t72466); t72466; }); });
(void)({ double t72471 = ({ const double t72469 = j_38179; j_38179 = (t72469 + 1.0); t72469; }); ({ const Value t72470 = ({ Value t72468 = element(k_38178, 2.0); add(t72468, Value((num(v_38185) * 0.34))); }); put(S37_38177, Value(t72471), t72470); t72470; }); });
(void)({ const Value t72473 = u_38184; put(S37_38177, Value(({ const double t72472 = j_38179; j_38179 = (t72472 + 1.0); t72472; })), t72473); t72473; });
(void)({ const Value t72475 = v_38185; put(S37_38177, Value(({ const double t72474 = j_38179; j_38179 = (t72474 + 1.0); t72474; })), t72475); t72475; });
(void)({ const double t72477 = 0.02; put(S37_38177, Value(({ const double t72476 = j_38179; j_38179 = (t72476 + 1.0); t72476; })), Value(t72477)); t72477; });
(void)({ const double t72479 = 0.02; put(S37_38177, Value(({ const double t72478 = j_38179; j_38179 = (t72478 + 1.0); t72478; })), Value(t72479)); t72479; });
(void)({ const double t72481 = 0.025; put(S37_38177, Value(({ const double t72480 = j_38179; j_38179 = (t72480 + 1.0); t72480; })), Value(t72481)); t72481; });
(void)({ const double t72483 = 0.5; put(S37_38177, Value(({ const double t72482 = j_38179; j_38179 = (t72482 + 1.0); t72482; })), Value(t72483)); t72483; });
}
}
(void)({ const Value t72484 = g_38167; ({ const Value t72485[] = {get(g_38167, NM(1738), SITE(45173))}; invoke(t72484, NM(1739), SITE(45174), t72485, uint32_t(1)); }); });
(void)({ const Value t72486 = g_38167; ({ const Value t72487[] = {Value(false)}; invoke(t72486, NM(1740), SITE(45175), t72487, uint32_t(1)); }); });
(void)({ const Value t72488 = gl_38166; ({ const Value t72489[] = {TX(2469)}; invoke(t72488, NM(763), SITE(45176), t72489, uint32_t(1)); }); });
(void)({ const Value t72490 = g_38167; ({ const Value t72491[] = {element(get(get(get(get(gl_38166, NM(259), SITE(45177)), NM(576), SITE(45178)), NM(573), SITE(45179)), NM(54), SITE(45180)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72490, NM(1741), SITE(45181), t72491, uint32_t(4)); }); });
(void)({ const Value t72492 = gl_38166; ({ const Value t72493[] = {TX(2469), S37_38177, Value(54.0)}; invoke(t72492, NM(945), SITE(45182), t72493, uint32_t(3)); }); });
(void)({ const Value t72494 = g_38167; ({ const Value t72495[] = {Value(true)}; invoke(t72494, NM(1740), SITE(45183), t72495, uint32_t(1)); }); });
(void)({ const Value t72496 = gl_38166; ({ const Value t72497[] = {TX(2512), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72498 = lit7_38163; ({ const Value t72499[] = {Value(function(w4573, "", 1, {A3_38161}, 2))}; invoke(t72498, NM(16), SITE(45184), t72499, uint32_t(1)); }); })})}; invoke(t72496, NM(763), SITE(45185), t72497, uint32_t(2)); }); });
(void)({ const Value t72500 = gl_38166; ({ const Value t72501[] = {T5_38168}; invoke(t72500, NM(1066), SITE(45186), t72501, uint32_t(1)); }); });
(void)({ const Value t72502 = g_38167; ({ const Value t72503[] = {element(get(get(get(get(gl_38166, NM(259), SITE(45187)), NM(1732), SITE(45188)), NM(573), SITE(45189)), NM(54), SITE(45190)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72502, NM(1741), SITE(45191), t72503, uint32_t(4)); }); });
(void)({ const Value t72504 = gl_38166; ({ const Value t72505[] = {TX(2512), ({ const Value t72506[] = {d_38176}; construct(global(NM(544), SITE(45192)), t72506, uint32_t(1)); }), Value(30.0)}; invoke(t72504, NM(945), SITE(45193), t72505, uint32_t(3)); }); });
return undefined;
}
Value w4571(const Call& c) { (void)c;  return Value(f4571(c[0], c[1], c[2])); }
// W9 115659
Value f4643(double a2_38616, Value h4_38617, double M7_38595, double wide4_38592, Value seed2_38594, double H6_38593) { 
return listed({Value(((((a2_38616 / M7_38595) * wide4_38592) * 4.0) + double(i32(num(seed2_38594)) & i32(63.0)))), Value(((num(h4_38617) * H6_38593) * 1.4))});
}
// function 118997
Value w4745(const Call& c) { (void)c;     Value v_39180 = c[0]; 
return Value((num(v_39180) * 0.5));
}
// lid7 119156
Value f4766(double z_39296, Value E2_39104, Value Ol_39124, Value len2_39116) { Globals& G = *now_; 
return (truthy(({ const Value t74664 = get(E2_39104, NM(1185), SITE(46471)); !truthy(t74664) ? t74664 : Value(less(Value(z_39296), element(({ const Value t74662 = get(E2_39104, NM(1185), SITE(46472)); ({ const Value t74663[] = {Value((-1.0))}; invoke(t74662, NM(54), SITE(46473), t74663, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t74661[] = {get(E2_39104, NM(1185), SITE(46470)), Value(z_39296)}; call(G.line4_4037, undefined, t74661, uint32_t(2)); }) : f4755(Value(z_39296), Ol_39124, len2_39116));
}
// W9 119203
Value f4774(Value y_39385, Value E2_39104) { Globals& G = *now_; 
Value s2_39386 = get(E2_39104, NM(1856), SITE(46478));
if (less(y_39385, element(element(s2_39386, 0.0), 1.0), 2)) {
return element(element(s2_39386, 0.0), 0.0);
}
{ double i_39387 = 1.0;
for (; ({ double t74676 = i_39387; less(Value(t74676), lengthOf(s2_39386, SITE(46479)), 0); }); (i_39387 = (i_39387 + 1.0))) {
if (less(y_39385, element(element(s2_39386, i_39387), 1.0), 2)) {
return ({ const Value t74677[] = {element(element(s2_39386, (i_39387 - 1.0)), 0.0), element(element(s2_39386, i_39387), 0.0), Value(({ double t74679 = (num(y_39385) - num(element(element(s2_39386, (i_39387 - 1.0)), 1.0))); (t74679 / Jmax(0.01, ({ Value t74678 = element(element(s2_39386, i_39387), 1.0); (num(t74678) - num(element(element(s2_39386, (i_39387 - 1.0)), 1.0))); }))); }))}; call(G.mix3_257, undefined, t74677, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4774(const Call& c) { (void)c; const Value E2_39104 = c.fn->held_()[0]; return Value(f4774(c[0], E2_39104)); }
// ink3 119566
bool f4862(double x_39859, double y_39860, Value d_39853, double sideY_39119, double kS_39118, double S37_39110) { 
return less(element(d_39853, ((((Jround(((sideY_39119 - 3.0) - (y_39860 * kS_39118))) * S37_39110) + Jround(((3.0 * kS_39118) + (x_39859 * kS_39118)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// quad2 119648
Value f4875(Value l2_39951, Value uv_39952, double k_39953, Value m4_39954, Value out__39382, Value put7_39156, Value V5_39155, Value len2_39116) { 
for (Walk t75117((truthy(({ const Value t75118[] = {element(l2_39951, 0.0), element(l2_39951, 1.0), element(l2_39951, 2.0), element(m4_39954, 0.0)}; call(out__39382, undefined, t75118, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t75117.next();) { Value i_39955 = t75117.now();
(void)({ Value t75119 = element(l2_39951, i_39955); Value t75120 = (truthy(uv_39952) ? element(uv_39952, i_39955) : listed({Value(0.0), Value(0.0)})); f4771(t75119, t75120, Value(k_39953), Value(0.0), element(m4_39954, i_39955), V5_39155, len2_39116); });
}
return undefined;
}
// lamps3 119739
Value f4891(Value l_40055, double dir_40056, Value V5_39155, Value len2_39116, Value E2_39104) { 
return ({ const Value t75164 = l_40055; ({ const Value t75165[] = {Value(function(w4892, "", 1, {Value(dir_40056), V5_39155, len2_39116, E2_39104}, 2))}; invoke(t75164, NM(16), SITE(46682), t75165, uint32_t(1)); }); });
}
// plate5 119906
Value w4915(const Call& c) { Globals& G = *now_; (void)c;     Value P16_40144 = c[0]; Value y_40145 = c[1]; Value t75282 = c[2]; if (t75282.undef()) t75282 = TX(2614); Value t_40146 = t75282; Value t75283 = c[3]; if (t75283.undef()) t75283 = Value(0.0); Value x_40147 = t75283; Value col_40148 = c[4]; 
const Value t75284 = listOf(element(G.plateOf_4062, t_40146)); Value w_40149 = element(t75284, 0.0); Value h4_40150 = element(t75284, 1.0);
(void)({ const Value t75285 = P16_40144; ({ const Value t75286[] = {x_40147, y_40145, w_40149, h4_40150}; invoke(t75285, NM(635), SITE(46741), t75286, uint32_t(4)); }); });
if (truthy(col_40148)) {
(void)({ const Value t75287 = P16_40144; ({ const Value t75288[] = {({ const Value t75289[] = {Value(((num(x_40147) - (num(w_40149) / 2.0)) + 0.6)), Value(((num(y_40145) - (num(h4_40150) / 2.0)) + 0.6)), Value((num(add(x_40147, Value((num(w_40149) / 2.0)))) - 0.6)), Value((num(add(y_40145, Value((num(h4_40150) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx2_4044, undefined, t75289, uint32_t(5)); }), col_40148}; invoke(t75287, NM(208), SITE(46742), t75288, uint32_t(2)); }); });
}
(void)({ const Value t75290 = P16_40144; ({ const Value t75291[] = {({ const Value t75292[] = {Value((num(x_40147) - (num(w_40149) / 2.0))), Value((num(y_40145) - (num(h4_40150) / 2.0))), add(x_40147, Value((num(w_40149) / 2.0))), add(y_40145, Value((num(h4_40150) / 2.0)))}; call(G.bx2_4044, undefined, t75292, uint32_t(4)); }), Value((num(y_40145) - (num(h4_40150) / 2.0))), add(y_40145, Value((num(h4_40150) / 2.0))), listed({listed({Value(0.0), TX(260), Value(0.16)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t75290, NM(271), SITE(46743), t75291, uint32_t(4)); }); });
return undefined;
}
// function 119927
Value w4917(const Call& c) { (void)c;     Value p_40159 = c[0]; 
return element(p_40159, 0.0);
}
// tail2 121946
Value f4934(Value P16_40215, double top3_40216, Value o_40217) { Globals& G = *now_; if (missing(o_40217)) o_40217 = Value(object()); 
Value fr_40218 = ({ const Value t75655[] = {Value((-num(({ const Value t75656 = get(o_40217, NM(4), SITE(46924)); !t75656.none() ? t75656 : Value(124.0); })))), Value((top3_40216 - 16.0)), ({ const Value t75657 = get(o_40217, NM(4), SITE(46925)); !t75657.none() ? t75657 : Value(124.0); }), Value(top3_40216), Value(2.0)}; call(G.bx2_4044, undefined, t75655, uint32_t(5)); }); double y_40219 = (top3_40216 - 34.0);
(void)({ const Value t75658 = P16_40215; ({ const Value t75659[] = {({ const Value t75660[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40216 - 16.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75660, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t75658, NM(135), SITE(46926), t75659, uint32_t(2)); }); });
(void)({ const Value t75661 = P16_40215; ({ const Value t75662[] = {({ const Value t75663[] = {Value(80.0), Value(22.0), Value(122.0), Value((top3_40216 - 16.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75663, uint32_t(5)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t75661, NM(574), SITE(46927), t75662, uint32_t(4)); }); });
(void)({ const Value t75664 = P16_40215; ({ const Value t75665[] = {({ const Value t75666[] = {Value(52.0), Value(46.0), Value(60.0), Value((top3_40216 - 14.0))}; call(G.bx2_4044, undefined, t75666, uint32_t(4)); }), TX(2598)}; invoke(t75664, NM(135), SITE(46928), t75665, uint32_t(2)); }); });
(void)({ const Value t75667 = P16_40215; ({ const Value t75668[] = {fr_40218, TX(2598)}; invoke(t75667, NM(208), SITE(46929), t75668, uint32_t(2)); }); });
(void)({ const Value t75669 = P16_40215; ({ const Value t75670[] = {fr_40218, Value((top3_40216 - 16.0)), Value(top3_40216), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.7), TX(281), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t75669, NM(271), SITE(46930), t75670, uint32_t(4)); }); });
(void)({ const Value t75671 = P16_40215; ({ const Value t75672[] = {({ const Value t75673[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4044, undefined, t75673, uint32_t(5)); }), TX(2620)}; invoke(t75671, NM(208), SITE(46931), t75672, uint32_t(2)); }); });
(void)({ const Value t75674 = P16_40215; ({ const Value t75675[] = {({ const Value t75676[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx2_4044, undefined, t75676, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t75674, NM(271), SITE(46932), t75675, uint32_t(4)); }); });
if (!equal(get(o_40217, NM(1198), SITE(46933)), Value(0.0))) {
{ double x_40220 = 4.0;
for (; (x_40220 < 110.0); (void)(x_40220 = (x_40220 + 26.0))) {
(void)({ const Value t75678 = P16_40215; ({ const Value t75679[] = {({ const Value t75680[] = {listed({Value(x_40220), Value(43.0)}), listed({Value((x_40220 + 12.0)), Value(43.0)}), listed({Value((x_40220 + 18.0)), Value(54.0)}), listed({Value((x_40220 + 6.0)), Value(54.0)})}; call(G.pp_4043, undefined, t75680, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t75678, NM(135), SITE(46934), t75679, uint32_t(3)); }); });
} }
}
(void)({ const Value t75681 = P16_40215; ({ const Value t75682[] = {({ const Value t75683[] = {Value(76.0), Value((y_40219 - 1.0)), Value(123.0), Value((y_40219 + 15.0)), Value(2.0)}; call(G.bx2_4044, undefined, t75683, uint32_t(5)); }), TX(2598)}; invoke(t75681, NM(135), SITE(46935), t75682, uint32_t(2)); }); });
(void)({ const Value t75684[] = {P16_40215, listed({listed({Value(79.0), Value((y_40219 + 1.0))}), listed({Value(121.0), Value((y_40219 + 1.0))}), listed({Value(121.0), Value((y_40219 + 13.0))}), listed({Value(79.0), Value((y_40219 + 13.0))})}), TX(2621), Value(false), Value(1.0), TX(2598)}; call(G.lam_7275, undefined, t75684, uint32_t(6)); });
(void)({ const Value t75685 = P16_40215; ({ const Value t75686[] = {({ const Value t75687[] = {listed({Value(108.0), Value((y_40219 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_40219 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_40219 - 1.0)), Value(1.0)})}; call(G.pp_4043, undefined, t75687, uint32_t(3)); }), TX(46)}; invoke(t75685, NM(135), SITE(46936), t75686, uint32_t(2)); }); });
(void)({ const Value t75688[] = {P16_40215, Value((y_40219 + 7.0)), ({ const Value t75689 = get(o_40217, NM(635), SITE(46937)); truthy(t75689) ? t75689 : TX(2614); }), ({ const Value t75690 = get(o_40217, NM(1883), SITE(46938)); !t75690.none() ? t75690 : Value((-44.0)); })}; call(G.plate5_7279, undefined, t75688, uint32_t(4)); });
(void)({ const Value t75691 = P16_40215; ({ const Value t75692[] = {({ const Value t75693[] = {Value(18.0), Value(y_40219), Value(46.0), Value((y_40219 + 14.0)), Value(1.0)}; call(G.bx2_4044, undefined, t75693, uint32_t(5)); }), TX(260), Value(0.5)}; invoke(t75691, NM(208), SITE(46939), t75692, uint32_t(3)); }); });
return undefined;
}
// function 139858
Value w5026(const Call& c) { (void)c;     Value n4_40882 = c[0]; 
return Value((num(n4_40882) * 0.5));
}
// P16 143545
Value w5051(const Call& c) { (void)c;   const Value B13_41055 = c.fn->held_()[0]; const double turn6_41059 = num(c.fn->held_()[1]); const Value cx_41058 = c.fn->held_()[2]; const Value f3_41056 = c.fn->held_()[3]; const Value box10_41053 = c.fn->held_()[4]; const Value hy2_41057 = c.fn->held_()[5];  Value X_41068 = c[0]; Value h4_41069 = c[1]; Value z_41070 = c[2]; 
double Z6_41071 = Jmax(0.12, num(z_41070)); Value a2_41072 = add(X_41068, Value(((num(z_41070) - (num(get(B13_41055, NM(54), SITE(48157))) * 0.55)) * turn6_41059)));
return listed({add(cx_41058, Value(((num(a2_41072) / Z6_41071) * num(f3_41056)))), ({ Value t77669 = add(get(box10_41053, NM(8), SITE(48158)), hy2_41057); add(t77669, Value((((num(get(B13_41055, NM(668), SITE(48159))) - num(h4_41069)) / Z6_41071) * num(f3_41056)))); })});
}
// function 148546
Value w5116(const Call& c) { (void)c;   const Value el2_41539 = c.fn->held_()[0]; const Value o_41541 = c.fn->held_()[1]; const Value i_41540 = c.fn->held_()[2];   
if (truthy(get(el2_41539, NM(1935), SITE(48740)))) {
(void)({ const Value t78581 = ({ const Value t78580 = get(o_41541, NM(1672), SITE(48741)); truthy(t78580) ? t78580 : Value(function(w5117, "", 0, {el2_41539, i_41540, o_41541}, 2)); }); call(t78581, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 148547
Value w5117(const Call& c) { (void)c;   const Value el2_41539 = c.fn->held_()[0]; const Value i_41540 = c.fn->held_()[1]; const Value o_41541 = c.fn->held_()[2];   
return f5115(el2_41539, i_41540, o_41541);
}
// knows 158356
Value f5215(Value s2_42061, Value k_42062, double v_42063) { if (missing(v_42063)) v_42063 = 1.0; 
(void)({ const double t79546 = v_42063; put(({ const Value t79545 = get(s2_42061, NM(2008), SITE(49611)); Value t79544 = get(t79545, NM(1958), SITE(49609)); if (!truthy(t79544)) { t79544 = Value(object()); set(t79545, NM(1958), t79544, SITE(49610)); } t79544; }), k_42062, Value(t79546)); t79546; });
return undefined;
}
// seen2 158729
Value f5273(Value s2_42198, Value c2_42199, Box* cond2_41834) { 
if ((!truthy(get(c2_42199, NM(435), SITE(49951))) || less(get(c2_42199, NM(1919), SITE(49952)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_42199, NM(435));
return glue({TX(3034), ({ const Value t79940[] = {get(c2_42199, NM(1919), SITE(49953))}; call(cond2_41834->v, undefined, t79940, uint32_t(1)); }), TX(2888)});
}
Value w5273(const Call& c) { (void)c; Box* cond2_41834 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5273(c[0], c[1], cond2_41834)); }
// stepOf 158802
Value w5285(const Call& c) { Globals& G = *now_; (void)c;     Value c2_42219 = c[0]; 
return ({ const Value t79994 = get(c2_42219, NM(483), SITE(50009)); !truthy(t79994) ? t79994 : ({ const Value t79992 = get(({ Value t79991 = G.KITS_122; element(t79991, get(get(c2_42219, NM(483), SITE(50010)), NM(87), SITE(50011))); }), NM(792), SITE(50012)); ({ const Value t79993[] = {Value(function(w5286, "", 1, {c2_42219}, 2))}; invoke(t79992, NM(386), SITE(50013), t79993, uint32_t(1)); }); }); });
}
// joining 159770
Value f5290(Value w_42256, Box* SPARE_42238, Box* TELL2_42237, Box* FIXED_42239) { Globals& G = *now_; 
{ double k_42257 = 0.0;
for (; ({ double t80024 = k_42257; less(Value(t80024), lengthOf(SPARE_42238->v, SITE(50047)), 2); }); (k_42257 = (k_42257 + 1.0))) {
{
Value gone2_42258 = ({ const Value t80027 = ({ const Value t80025 = SPARE_42238->v; ({ const Value t80026[] = {Value(0.0), Value(k_42257)}; invoke(t80025, NM(237), SITE(50048), t80026, uint32_t(2)); }); }); ({ const Value t80028[] = {Value(function(w5291, "", 1, {}, 2))}; invoke(t80027, NM(506), SITE(50049), t80028, uint32_t(1)); }); }); Value plan9_42259 = Value(object());
Value at15_42260 = w_42256; double room8_42261 = 2.0; bool ok2_42262 = true;
for (Walk t80029(G.ORDER2_5059); t80029.next();) { Value id_42264 = t80029.now();
{
Value c2_42265 = element(G.SCENES_5058, id_42264);
if (truthy(({ const bool t80032 = less(get(c2_42265, NM(153), SITE(50050)), Value(17.0), 1); t80032 ? Value(t80032) : ({ const Value t80030 = gone2_42258; ({ const Value t80031[] = {id_42264}; invoke(t80030, NM(311), SITE(50051), t80031, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_42264, TX(3063))) {
{
(void)({ const Value t80033 = get(plan9_42259, NM(1623), SITE(50052)); set(plan9_42259, NM(2073), t80033, SITE(50053)); t80033; });
continue;
}
}
if (truthy(({ const Value t80036 = ({ const Value t80034 = TELL2_42237->v; ({ const Value t80035[] = {id_42264}; invoke(t80034, NM(311), SITE(50054), t80035, uint32_t(1)); }); }); !truthy(t80036) ? t80036 : Value(!equal(id_42264, element(TELL2_42237->v, 0.0))); }))) {
{
(void)({ const Value t80037 = element(plan9_42259, element(TELL2_42237->v, 0.0)); put(plan9_42259, id_42264, t80037); t80037; });
continue;
}
}
if (!truthy(room8_42261)) {
{
(at15_42260 = Value((num(at15_42260) + 1.0)));
(void)(room8_42261 = 2.0);
}
}
if (({ Value t80038 = get(c2_42265, NM(153), SITE(50055)); less(t80038, at15_42260, 1); })) {
{
(void)(at15_42260 = get(c2_42265, NM(153), SITE(50056)));
(void)(room8_42261 = 2.0);
}
}
(room8_42261 = (room8_42261 - 1.0));
(void)({ const Value t80039 = at15_42260; put(plan9_42259, id_42264, t80039); t80039; });
if (truthy(({ const bool t80042 = less(at15_42260, Value(17.0), 1); t80042 ? Value(t80042) : ({ const Value t80041 = element(FIXED_42239->v, id_42264); !truthy(t80041) ? t80041 : Value(({ Value t80040 = at15_42260; !equal(t80040, element(FIXED_42239->v, id_42264)); })); }); }))) {
(void)(ok2_42262 = false);
}
}
}
if ((ok2_42262 && !({ Value t80043 = get(plan9_42259, NM(2074), SITE(50057)); less(t80043, Value((num(get(plan9_42259, NM(2075), SITE(50058))) - 3.0)), 1); }))) {
return made(SHAPE(780), {plan9_42259, gone2_42258});
}
}
} }
return null;
}
// function 160577
Value w5381(const Call& c) { (void)c;   const Value trip4_42552 = c.fn->held_()[0];  Value x_42583 = c[0]; 
return Value(({ Value t81074 = get(x_42583, NM(50), SITE(50968)); equal(t81074, Value(num(get(trip4_42552, NM(1997), SITE(50969))))); }));
}
// listing 160707
Value f5389(Value s2_42605, Value i_42606, Value wear5_42607) { Globals& G = *now_; 
Value w_42608 = ({ const Value t81083 = wear5_42607; !t81083.none() ? t81083 : ({ const Value t81082[] = {Value((0.15 + (0.7 * f5327(s2_42605))))}; call(G.clamp31_5074, undefined, t81082, uint32_t(1)); }); }); Value car3_42609 = f5341(s2_42605, i_42606, w_42608); double v_42610 = f5343(car3_42609); Value blind_42611 = ({ const Value t81084 = get(car3_42609, NM(1994), SITE(50974)); ({ const Value t81085[] = {Value(function(w5390, "", 2, {s2_42605, i_42606}, 2)), Value(0.0)}; invoke(t81084, NM(475), SITE(50975), t81085, uint32_t(2)); }); });
Value mood_42612 = ({ const Value t81086[] = {s2_42605, listed({TX(3247), TX(257), TX(257), TX(3129)})}; call(G.pick4_5083, undefined, t81086, uint32_t(2)); }); Value ask2_42613 = ({ const Value t81087[] = {Value(({ Value t81089 = add(Value(v_42610), blind_42611); (num(t81089) * num((equal(mood_42612, TX(3129)) ? Value(1.02) : ({ const Value t81088[] = {s2_42605, Value(1.06), Value(1.24)}; call(G.between5_5084, undefined, t81088, uint32_t(3)); })))); }))}; call(G.round52_5079, undefined, t81087, uint32_t(1)); });
return made(SHAPE(820), {Value(({ const Value t81090 = s2_42605; const double t81092 = num(get(t81090, NM(50), SITE(50976))); const double t81093 = (t81092 + 1.0); set(t81090, NM(50), Value(t81093), SITE(50977)); t81092; })), car3_42609, ask2_42613, mood_42612, ({ Value t81095 = add(({ const Value t81094[] = {s2_42605}; call(G.stamp2_5192, undefined, t81094, uint32_t(1)); }), Value(1.0)); add(t81095, Value(std::floor((f5327(s2_42605) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5392(s2_42605, i_42606, mood_42612)});
}
// sponsorTick 160857
Value f5418(Value s2_42694, Value what_42695, Value d_42696) { Globals& G = *now_; if (missing(d_42696)) d_42696 = Value(object()); 

for (Walk t81328(({ Arr* t81329 = array(1); spread(t81329, get(s2_42694, NM(2010), SITE(51176))); Value{t81329}; })); t81328.next();) { Value p_42700 = t81328.now();
{
Value was_42701 = get(p_42700, NM(581), SITE(51177));
if (((equal(get(p_42700, NM(271), SITE(51178)), what_42695) && (!equal(get(p_42700, NM(271), SITE(51179)), TX(3261)) || ({ Value t81330 = get(d_42696, NM(700), SITE(51180)); equal(t81330, get(p_42700, NM(700), SITE(51181))); }))) && (!equal(get(p_42700, NM(271), SITE(51182)), TX(3262)) || (({ Value t81331 = get(d_42696, NM(148), SITE(51183)); equal(t81331, get(p_42700, NM(148), SITE(51184))); }) && ({ Value t81332 = get(d_42696, NM(2132), SITE(51185)); less(t81332, get(p_42700, NM(2132), SITE(51186)), 2); }))))) {
({ const Value t81333 = p_42700; const Value t81335 = get(t81333, NM(581), SITE(51187)); const double t81336 = (num(t81335) + 1.0); set(t81333, NM(581), Value(t81336), SITE(51188)); t81336; });
}
if ((equal(get(p_42700, NM(271), SITE(51189)), TX(3258)) && equal(what_42695, TX(3263)))) {
(void)({ const double t81337 = 0.0; set(p_42700, NM(581), Value(t81337), SITE(51190)); t81337; });
}
Value lost2_42702 = ({ const Value t81338 = get(p_42700, NM(1481), SITE(51191)); !truthy(t81338) ? t81338 : Value(equal(what_42695, TX(1912))); });
if ((({ Value t81339 = get(p_42700, NM(581), SITE(51192)); less(t81339, get(p_42700, NM(1246), SITE(51193)), 3); }) && less(was_42701, get(p_42700, NM(1246), SITE(51194)), 0))) {
{
(void)({ const Value t81340 = get(s2_42694, NM(2010), SITE(51195)); ({ const Value t81341[] = {({ const Value t81342 = get(s2_42694, NM(2010), SITE(51196)); ({ const Value t81343[] = {p_42700}; invoke(t81342, NM(388), SITE(51197), t81343, uint32_t(1)); }); }), Value(1.0)}; invoke(t81340, NM(349), SITE(51198), t81341, uint32_t(2)); }); });
(void)f5340(s2_42694, Value(({ Value t81344 = get(p_42700, NM(1010), SITE(51199)); (num(t81344) - num(get(p_42700, NM(668), SITE(51200)))); })), TX(3264), Value(false));
(void)({ const Value t81345[] = {s2_42694, Value(1.5)}; call(G.known3_5159, undefined, t81345, uint32_t(2)); });
(void)f5419(({ const Value t81346[] = {s2_42694, TX(3265), listed({glue({({ const Value t81347[] = {get(p_42700, NM(1545), SITE(51201))}; call(G.cap3_5152, undefined, t81347, uint32_t(1)); }), TX(3266), ({ const Value t81348[] = {Value(({ Value t81349 = get(p_42700, NM(1010), SITE(51202)); (num(t81349) - num(get(p_42700, NM(668), SITE(51203)))); }))}; call(G.money_5078, undefined, t81348, uint32_t(1)); }), TX(3267)}), glue({TX(3268), get(p_42700, NM(1545), SITE(51204)), TX(3269), ({ const Value t81350[] = {Value(({ Value t81351 = get(p_42700, NM(1010), SITE(51205)); (num(t81351) - num(get(p_42700, NM(668), SITE(51206)))); }))}; call(G.money_5078, undefined, t81350, uint32_t(1)); }), TX(3270)}), glue({({ const Value t81352[] = {get(p_42700, NM(1545), SITE(51207))}; call(G.cap3_5152, undefined, t81352, uint32_t(1)); }), TX(3271), ({ const Value t81353[] = {Value(({ Value t81354 = get(p_42700, NM(1010), SITE(51208)); (num(t81354) - num(get(p_42700, NM(668), SITE(51209)))); }))}; call(G.money_5078, undefined, t81353, uint32_t(1)); }), TX(2888)})})}; call(G.say3_5087, undefined, t81346, uint32_t(3)); }), TX(2873), s2_42694);
}
} else {
if (truthy(({ const Value t81356 = lost2_42702; truthy(t81356) ? t81356 : Value((equal(what_42695, TX(2979)) && ({ Value t81355 = get(s2_42694, NM(1983), SITE(51210)); less(t81355, get(p_42700, NM(1016), SITE(51211)), 3); }))); }))) {
{
(void)({ const Value t81357 = get(s2_42694, NM(2010), SITE(51212)); ({ const Value t81358[] = {({ const Value t81359 = get(s2_42694, NM(2010), SITE(51213)); ({ const Value t81360[] = {p_42700}; invoke(t81359, NM(388), SITE(51214), t81360, uint32_t(1)); }); }), Value(1.0)}; invoke(t81357, NM(349), SITE(51215), t81358, uint32_t(2)); }); });
(void)({ const Value t81361[] = {s2_42694, Value((-6.0))}; call(G.known3_5159, undefined, t81361, uint32_t(2)); });
(void)({ const Value t81363 = add(({ const Value t81362[] = {s2_42694}; call(G.stamp2_5192, undefined, t81362, uint32_t(1)); }), Value(6.0)); set(s2_42694, NM(2114), t81363, SITE(51216)); t81363; });
(void)({ Value t81365 = get(s2_42694, NM(2008), SITE(51217)); ({ const double t81364 = 1.0; put(t81365, add(TX(2870), get(p_42700, NM(1545), SITE(51218))), Value(t81364)); t81364; }); });
(void)f5419(({ const Value t81366[] = {s2_42694, TX(3272), listed({glue({({ const Value t81367[] = {get(p_42700, NM(1545), SITE(51219))}; call(G.cap3_5152, undefined, t81367, uint32_t(1)); }), TX(3273)}), glue({TX(3274), get(p_42700, NM(1545), SITE(51220)), TX(3275)}), glue({({ const Value t81368[] = {get(p_42700, NM(1545), SITE(51221))}; call(G.cap3_5152, undefined, t81368, uint32_t(1)); }), TX(3276)})})}; call(G.say3_5087, undefined, t81366, uint32_t(3)); }), TX(2841), s2_42694);
}
}
}
}
}
return undefined;
}
// function 162609
Value w5500(const Call& c) { (void)c;     Value x_43029 = c[0]; 
return ({ const Value t82844 = regex(TX(3587), ""); ({ const Value t82845[] = {x_43029}; invoke(t82844, NM(88), SITE(52775), t82845, uint32_t(1)); }); });
}
// function 162810
Value w5525(const Call& c) { (void)c;   const Value s2_43095 = c.fn->held_()[0];  Value c2_43110 = c[0]; 
return ({ Value t83184 = get(s2_43095, NM(2111), SITE(53110)); ({ const Value t83183 = Value(object()); put(t83184, c2_43110, t83183); t83183; }); });
}
// function 163187
Value w5576(const Call& c) { (void)c;     Value l_43214 = c[0]; 
return get(l_43214, NM(1075), SITE(53477));
}
// put7 163836
Value f5600(Value id_43369, double x_43370, double y_43371, Value on13_43372, Value more8_43373, Value W9_43367) { Globals& G = *now_; 
const Value t83933 = listOf(({ const Value t83932 = ({ const Value t83931 = ({ Value t83924; t83924 = ({ const Value t83925 = more8_43373; if (t83925.none()) goto L83923; get(t83925, NM(204), SITE(53679)); }); L83923: t83924; }); truthy(t83931) ? t83931 : ({ Value t83930 = G.SIZE3_5367; element(t83930, ({ const Value t83929 = ({ Value t83927; t83927 = ({ const Value t83928 = more8_43373; if (t83928.none()) goto L83926; get(t83928, NM(2246), SITE(53680)); }); L83926: t83927; }); truthy(t83929) ? t83929 : id_43369; })); }); }); truthy(t83932) ? t83932 : listed({Value(0.3), Value(0.3)}); })); Value w_43374 = element(t83933, 0.0); Value h5_43375 = element(t83933, 1.0);
(void)({ const Value t83934 = W9_43367; ({ const Value t83935[] = {({ Obj* t83936 = object(7); t83936->put(NM(50), id_43369); t83936->put(NM(7), Value(x_43370)); t83936->put(NM(8), Value(y_43371)); t83936->put(NM(4), w_43374); t83936->put(NM(209), h5_43375); t83936->put(NM(81), on13_43372); copyInto(t83936, more8_43373); Value{t83936}; })}; invoke(t83934, NM(2), SITE(53681), t83935, uint32_t(1)); }); });
return undefined;
}
// still7 164535
Value f5666(Value x_43580, Value V5_43581, Value P16_43582, Value s2_43583, Value stage2_43584) { Globals& G = *now_; 
(void)({ const Value t84401 = stage2_43584; ({ const Value t84402[] = {x_43580, get(V5_43581, NM(4), SITE(53991)), get(V5_43581, NM(209), SITE(53992))}; invoke(t84401, NM(451), SITE(53993), t84402, uint32_t(3)); }); });
const Value t84403 = V5_43581; needObject(t84403); Value k_43585 = get(t84403, NM(87), SITE(53994)); Value X_43586 = get(t84403, NM(122), SITE(53995)); Value B13_43587 = get(V5_43581, NM(127), SITE(53996)); Value p_43588 = ({ const Value t84404[] = {x_43580, k_43585}; construct(G.Pen2_1783, t84404, uint32_t(2)); });
(void)({ const Value t84405 = p_43588; ({ const Value t84406[] = {({ const Value t84407[] = {get(P16_43582, NM(167), SITE(53997))}; call(X_43586, undefined, t84407, uint32_t(1)); }), get(V5_43581, NM(8), SITE(53998)), Value(function(w5668, "", 1, {V5_43581, k_43585}, 2))}; invoke(t84405, NM(54), SITE(53999), t84406, uint32_t(3)); }); });
(void)f5667(TX(3870), Value(function(w5669, "", 1, {P16_43582}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
(void)f5667(TX(3986), Value(function(w5670, "", 1, {P16_43582}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
(void)f5667(TX(3987), Value(function(w5671, "", 1, {s2_43583}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
(void)f5667(TX(3988), Value(function(w5672, "", 1, {s2_43583}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
(void)f5667(TX(88), Value(function(w5674, "", 1, {s2_43583}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
(void)f5667(TX(3989), Value(function(w5675, "", 1, {}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
if (less(get(s2_43583, NM(1917), SITE(54000)), Value(0.99), 1)) {
(void)f5667(TX(88), Value(function(w5676, "", 1, {}, 2)), P16_43582, p_43588, X_43586, B13_43587, k_43585);
}
return undefined;
}
Value w5666(const Call& c) { (void)c;  return Value(f5666(c[0], c[1], c[2], c[3], c[4])); }
// aim 164722
Value f5681(Value m3_43632, Value X_43633, Value Y_43634, Value o_43635) { Globals& G = *now_; if (missing(o_43635)) o_43635 = Value(object()); 
Value P16_43636 = ({ const Value t84518 = ({ const Value t84517 = ({ Value t84516 = G.POSES_1226; element(t84516, get(m3_43632, NM(151), SITE(54073))); }); truthy(t84517) ? t84517 : get(G.POSES_1226, NM(796), SITE(54074)); }); ({ const Value t84519[] = {({ const Value t84520 = get(m3_43632, NM(160), SITE(54075)); truthy(t84520) ? t84520 : Value(0.0); }), m3_43632}; call(t84518, undefined, t84519, uint32_t(2)); }); }); Value h4_43637 = ({ const Value t84521 = get(P16_43636, NM(209), SITE(54076)); !t84521.none() ? t84521 : Value(0.9); }); Value a2_43638 = ({ const Value t84522 = get(P16_43636, NM(621), SITE(54077)); truthy(t84522) ? t84522 : Value(0.0); }); double k_43639 = (equal(get(m3_43632, NM(700), SITE(54078)), TX(2973)) ? 0.98 : 1.0); Value sx_43640 = add(({ const Value t84523 = get(P16_43636, NM(7), SITE(54079)); truthy(t84523) ? t84523 : Value(0.0); }), Value((std::sin(num(a2_43638)) * 0.52))); Value sy_43641 = add(h4_43637, Value((std::cos(num(a2_43638)) * 0.52))); Value R5_43642 = listed({Value(((({ double t84525 = (num(X_43633) - num(get(m3_43632, NM(7), SITE(54080)))); (t84525 * num(({ const Value t84524 = get(m3_43632, NM(152), SITE(54081)); truthy(t84524) ? t84524 : Value(1.0); }))); }) / k_43639) - num(sx_43640))), Value((((num(Y_43634) - num(({ const Value t84526 = get(m3_43632, NM(8), SITE(54082)); truthy(t84526) ? t84526 : Value(0.0); }))) / k_43639) - num(sy_43641)))});
(void)({ const Value t84530 = ({ Obj* t84527 = object(3); copyInto(t84527, get(m3_43632, NM(797), SITE(54083))); t84527->put(NM(129), R5_43642); copyInto(t84527, (truthy(get(o_43635, NM(74), SITE(54085))) ? made(SHAPE(890), {listed({Value((num(element(R5_43642, 0.0)) - 0.05)), ({ Value t84529 = element(R5_43642, 1.0); add(t84529, ({ const Value t84528 = get(o_43635, NM(2265), SITE(54084)); !t84528.none() ? t84528 : Value((-0.05)); })); })})}) : Value(0.0))); Value{t84527}; }); set(m3_43632, NM(797), t84530, SITE(54086)); t84530; });
return m3_43632;
}
// function 165282
Value w5733(const Call& c) { (void)c;     Value p2_43839 = c[0]; 
(void)({ const Value t84904 = p2_43839; ({ const Value t84905[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4072)}; invoke(t84904, NM(165), SITE(54288), t84905, uint32_t(5)); }); });
(void)({ const Value t84906 = p2_43839; ({ const Value t84907[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4073)}; invoke(t84906, NM(165), SITE(54289), t84907, uint32_t(5)); }); });
return undefined;
}
// function 166968
Value w5860(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_44226 = c.fn->held_()[0]; Box* n3_44276 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p3_44278 = c[0]; 
return ({ const Value t86301[] = {p3_44278, Value(({ double t86302 = (num(get(H6_44226, NM(2117), SITE(55011))) - 1.0); (t86302 - num(n3_44276->v)); }))}; call(G.cup_5533, undefined, t86301, uint32_t(2)); });
}
// function 167648
Value w5924(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_44433 = c.fn->held_()[0]; const Value i_44440 = c.fn->held_()[1]; const Value j_44441 = c.fn->held_()[2];  Value q2_44443 = c[0]; Value k_44444 = c[1]; 
return (truthy(k_44444) ? ({ Value t86779 = ({ const Value t86778[] = {element(element(Q6_44433, i_44440), 1.0), element(element(Q6_44433, j_44441), 1.0), Value(0.3)}; call(G.mix25_5557, undefined, t86778, uint32_t(3)); }); add(t86779, Value((truthy(i_44440) ? 0.02 : 0.01))); }) : q2_44443);
}
// function 169000
Value w6151(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45190 = c.fn->held_()[0];  Value p2_45203 = c[0]; 
(void)({ const Value t88265 = p2_45203; ({ const Value t88266[] = {Value((-0.5)), Value(0.0), G.creeper_1798}; invoke(t88265, NM(463), SITE(56200), t88266, uint32_t(3)); }); });
(void)({ const Value t88267 = p2_45203; ({ const Value t88268[] = {Value(0.0), Value(0.1), Value(function(w6152, "", 1, {G17_45190}, 2)), Value(0.0), Value(0.72)}; invoke(t88267, NM(463), SITE(56201), t88268, uint32_t(5)); }); });
return undefined;
}
// talk2 170252
Value f6234(Value ctx_45543, Value st4_45544, Value id_45545) { Globals& G = *now_; 
Value q2_45546 = get(st4_45544, NM(2119), SITE(56508));
(void)({ const Value t88816[] = {G.soon_5670}; call(global(NM(1253), SITE(56509)), undefined, t88816, uint32_t(1)); });
if ((!truthy(q2_45546) || !truthy(ctx_45543))) {
return undefined;
}
(void)({ const Value t88817 = G.voice2_5668; ({ const Value t88818[] = {ctx_45543, get(st4_45544, NM(451), SITE(56510))}; invoke(t88817, NM(742), SITE(56511), t88818, uint32_t(2)); }); });
Value now4_45547 = call(G.clock3_5671, undefined, nullptr, uint32_t(0)); double rest5_45548 = (num(G.until_5669) - num(now4_45547)); double first3_45549 = Jmax(0.0, (-num(get(q2_45546, NM(160), SITE(56512)))));
if ((((rest5_45548 <= 0.0) || (rest5_45548 > 1.6)) || !truthy(get(get(G.voice2_5668, NM(81), SITE(56513)), NM(204), SITE(56514))))) {
(void)({ const Value t88819 = G.voice2_5668; invoke(t88819, NM(1088), SITE(56515), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t88820 = ((rest5_45548 > first3_45549) && (rest5_45548 <= 1.6)); !t88820 ? Value(t88820) : get(get(G.voice2_5668, NM(81), SITE(56516)), NM(204), SITE(56517)); }))) {
{
(void)({ const double t88821 = Jmin(num(get(q2_45546, NM(160), SITE(56518))), ((-rest5_45548) - 0.12)); set(q2_45546, NM(160), Value(t88821), SITE(56519)); t88821; });
(void)(G.soon_5670 = ({ const Value t88822[] = {Value(function(w6236, "", 0, {st4_45544, q2_45546, id_45545}, 2)), Value(((rest5_45548 + 0.12) * 1000.0))}; call(global(NM(583), SITE(56520)), undefined, t88822, uint32_t(2)); }));
}
} else {
(void)f6235(first3_45549, id_45545, st4_45544, q2_45546);
}
return undefined;
}
// setRival 180169
Value f6392() { Globals& G = *now_; 
Value b_46172 = ({ const Value t90261[] = {get(G.S36_6058, NM(148), SITE(57798))}; call(G.best_6088, undefined, t90261, uint32_t(1)); }); Value c2_46173 = ({ Value t90262 = G.cars5_6036; element(t90262, get(G.S36_6058, NM(148), SITE(57799))); }); Value tr_46174 = ({ const Value t90263[] = {get(G.S36_6058, NM(148), SITE(57800))}; call(G.track2_6063, undefined, t90263, uint32_t(1)); }); Value mine5_46175 = ({ const Value t90265 = ({ const bool t90264 = equal(get(G.S36_6058, NM(1823), SITE(57801)), TX(4831)); !t90264 ? Value(t90264) : b_46172; }); !truthy(t90265) ? t90265 : get(G.venue_6351, NM(381), SITE(57802)); });
(void)({ const Value t90266 = null; set(G.S36_6058, NM(2413), t90266, SITE(57803)); t90266; });
if ((!equal(get(G.S36_6058, NM(1161), SITE(57804)), TX(39)) || equal(get(G.S36_6058, NM(1823), SITE(57805)), TX(3320)))) {
{
(void)({ const Value t90267 = G.host3_6039; ({ const Value t90268[] = {TX(2889), made(SHAPE(1106), {Value((-1.0))})}; invoke(t90267, NM(2389), SITE(57806), t90268, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_6058, NM(1849), SITE(57807)))) {
{
Value r_46181 = ({ Value t90271 = G.S36_6058; ({ const Value t90270 = ({ const Value t90269 = G.runs4_6358; invoke(t90269, NM(1823), SITE(57808), nullptr, uint32_t(0)); }); set(t90271, NM(2413), t90270, SITE(57809)); t90270; }); });
if (truthy(r_46181)) {
{
(void)({ const Value t90273 = ({ const Value t90272[] = {get(r_46181, NM(148), SITE(57810))}; call(G.shape10_4765, undefined, t90272, uint32_t(1)); }); set(r_46181, NM(57), t90273, SITE(57811)); t90273; });
(void)({ const Value t90276 = ({ const Value t90274[] = {get(r_46181, NM(57), SITE(57812)), ({ const Value t90275[] = {get(r_46181, NM(65), SITE(57813))}; call(G.idOf_944, undefined, t90275, uint32_t(1)); }), null}; call(G.other_947, undefined, t90274, uint32_t(3)); }); set(r_46181, NM(1163), t90276, SITE(57814)); t90276; });
}
}
(void)({ const Value t90277 = G.host3_6039; ({ const Value t90278[] = {TX(2889), (truthy(r_46181) ? get(r_46181, NM(2389), SITE(57815)) : made(SHAPE(1106), {Value((-1.0))}))}; invoke(t90277, NM(2389), SITE(57816), t90278, uint32_t(2)); }); });
return undefined;
}
}
Value g_46176 = (truthy(mine5_46175) ? f5129(get(b_46172, NM(1127), SITE(57817)), MISSING) : ({ const Value t90279 = G.venue_6351; ({ const Value t90280[] = {({ const Value t90281[] = {f5129(get(c2_46173, NM(1127), SITE(57818)), MISSING), ({ Value t90282 = G.SKILL_6091; element(t90282, get(G.S36_6058, NM(2414), SITE(57819))); })}; call(G.paced_6092, undefined, t90281, uint32_t(2)); }), get(G.S36_6058, NM(148), SITE(57820))}; invoke(t90279, NM(1092), SITE(57821), t90280, uint32_t(2)); }); })); Value car3_46177 = f6372(get(G.S36_6058, NM(148), SITE(57822)), TX(39)); Value own9_46178 = (truthy(mine5_46175) ? car3_46177 : ({ Obj* t90283 = object(3); copyInto(t90283, car3_46177); t90283->put(NM(1944), get(get(c2_46173, NM(1208), SITE(57823)), NM(1944), SITE(57824))); t90283->put(NM(2378), get(c2_46173, NM(2378), SITE(57825))); Value{t90283}; })); Value pos_46179 = ({ Value t90285 = get(tr_46174, NM(1765), SITE(57826)); f5134(g_46176, t90285, ({ Value t90284 = get(tr_46174, NM(1765), SITE(57827)); add(t90284, get(tr_46174, NM(1942), SITE(57828))); })); }); Value v_46180 = (truthy(({ const Value t90288 = mine5_46175; !truthy(t90288) ? t90288 : get(b_46172, NM(0), SITE(57834)); })) ? made(SHAPE(726), {get(b_46172, NM(0), SITE(57829)), get(b_46172, NM(1945), SITE(57830))}) : ({ Value t90286 = get(own9_46178, NM(2378), SITE(57831)); Value t90287 = get(c2_46173, NM(2415), SITE(57832)); f5136(own9_46178, t90286, t90287, pos_46179, get(tr_46174, NM(1765), SITE(57833))); }));
(void)({ Value t90292 = G.S36_6058; ({ const Value t90291 = made(SHAPE(1107), {(truthy(mine5_46175) ? TX(4832) : TX(4833)), pos_46179, ({ const Value t90289[] = {get(G.S36_6058, NM(148), SITE(57835))}; call(G.shape10_4765, undefined, t90289, uint32_t(1)); }), ({ const Value t90290[] = {pos_46179, get(tr_46174, NM(1765), SITE(57836))}; call(G.crossing_4824, undefined, t90290, uint32_t(2)); })}); set(t90292, NM(2413), t90291, SITE(57837)); t90291; }); });
(void)({ const Value t90293 = G.host3_6039; ({ const Value t90294[] = {TX(2889), made(SHAPE(1108), {get(G.S36_6058, NM(148), SITE(57838)), ({ Value t90297 = get(own9_46178, NM(1943), SITE(57839)); add(t90297, Value(({ Value t90296 = get(c2_46173, NM(2415), SITE(57840)); (num(t90296) * ({ Value t90295 = get(own9_46178, NM(1924), SITE(57841)); (num(t90295) - num(get(own9_46178, NM(1943), SITE(57842)))); })); }))); }), pos_46179, get(v_46180, NM(0), SITE(57843)), get(v_46180, NM(1945), SITE(57844))})}; invoke(t90293, NM(2389), SITE(57845), t90294, uint32_t(2)); }); });
return undefined;
}
// el2 10
Value f6467(Value no_46450) { 
return made(SHAPE(1124), {Value(object()), made(SHAPE(1125), {Value(function(w6468, "contains", 0, {}, 2)), no_46450, no_46450}), Value(object()), no_46450, no_46450, no_46450, Value(function(w6469, "getContext", 0, {}, 2))});
}
Value w6467(const Call& c) { (void)c; const Value no_46450 = c.fn->held_()[0]; return Value(f6467(no_46450)); }
// chief 24
Value w6479(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_228;
}
// passOn 300
Value w6509(const Call& c) { (void)c;     Value F7_46514 = c[0]; 
for (Walk t92199(listed({TX(4890), TX(4891), TX(4892), TX(4893), TX(4489), TX(5127)})); t92199.next();) { Value k_46515 = t92199.now();
(void)({ const Value t92200 = get(F7_46514, NM(795), SITE(59892)); ({ const Value t92201[] = {k_46515, Value(function(w6510, "", 1, {F7_46514, k_46515}, 2))}; invoke(t92200, NM(2424), SITE(59893), t92201, uint32_t(2)); }); });
}
return undefined;
}
// function 919
Value w6604(const Call& c) { (void)c;     Value c2_46848 = c[0]; 
return listed({element(c2_46848, 0.0), c2_46848});
}
// function 1063
Value w6630(const Call& c) { (void)c;   const double dot3_46962 = num(c.fn->held_()[0]); const double minus_46963 = num(c.fn->held_()[1]); const double n3_46961 = num(c.fn->held_()[2]);  Value a2_46971 = c[0]; Value c2_46972 = c[1]; 
return add(a2_46971, Value((equal(c2_46972, TX(2888)) ? dot3_46962 : (equal(c2_46972, TX(324)) ? minus_46963 : n3_46961))));
}
// draw 1223
Value w6647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47081 = c[0]; 
Value x_47082 = ({ const Value t93453 = get(self, NM(78), SITE(61091)); invoke(t93453, NM(1227), SITE(61092), nullptr, uint32_t(0)); });
if ((!truthy(x_47082) || !truthy(get(self, NM(433), SITE(61093))))) {
return undefined;
}
const Value t93454 = get(self, NM(78), SITE(61094)); needObject(t93454); Value w_47083 = get(t93454, NM(4), SITE(61095)); Value h4_47084 = get(t93454, NM(209), SITE(61096)); double lh_47085 = (num(h4_47084) / num(lengthOf(get(self, NM(433), SITE(61097)), SITE(61098)))); double L3_47086 = 0.0; double R5_47087 = ((lh_47085 < 40.0) ? 84.0 : 62.0); double W9_47088 = (num(w_47083) - R5_47087);
(void)({ const Value t93455 = get(self, NM(78), SITE(61099)); ({ const Value t93456[] = {Value(function(w6648, "", 1, {Value(L3_47086), Value(lh_47085), w_47083, Value(R5_47087), Value(W9_47088), h4_47084, self}, 2))}; invoke(t93455, NM(2540), SITE(61100), t93456, uint32_t(1)); }); });
double cnt_47089 = ({ Value t93457 = get(self, NM(148), SITE(61101)); Jmin(num(t93457), num(get(self, NM(153), SITE(61102)))); }); double dx_47090 = (W9_47088 / (num(get(self, NM(153), SITE(61103))) - 1.0));
(void)({ const Value t93458 = get(self, NM(433), SITE(61104)); ({ const Value t93459[] = {Value(function(w6650, "", 2, {Value(lh_47085), x_47082, Value(cnt_47089), Value(W9_47088), Value(dx_47090), t_47081, w_47083, self}, 2))}; invoke(t93458, NM(21), SITE(61105), t93459, uint32_t(1)); }); });
return undefined;
}
// function 1280
Value w6654(const Call& c) { Globals& G = *now_; (void)c;   const double base10_47123 = num(c.fn->held_()[0]); const Value w_47118 = c.fn->held_()[1]; const bool two8_47120 = truthy(c.fn->held_()[2]); const Value h4_47119 = c.fn->held_()[3];  Value q2_47131 = c[0]; 
(void)({ const Value t93580 = get(G.C_30, NM(49), SITE(61182)); set(q2_47131, NM(27), t93580, SITE(61183)); t93580; });
(void)({ const Value t93581 = q2_47131; ({ const Value t93582[] = {Value(0.0), Value(base10_47123), w_47118, Value(1.0)}; invoke(t93581, NM(46), SITE(61184), t93582, uint32_t(4)); }); });
Value marks5_47132 = (two8_47120 ? listed({listed({Value(0.0), TX(2813)}), listed({Value(0.5), TX(270)}), listed({Value(1.0), TX(2813)})}) : listed({listed({Value(0.0), TX(2)}), listed({Value(0.25), TX(2)}), listed({Value(0.5), TX(2)}), listed({Value(0.75), TX(2)})}));
if (!two8_47120) {
(void)({ const Value t93583 = listed({TX(5223), TX(5224), TX(2759), TX(4015)}); ({ const Value t93584[] = {Value(function(w6655, "", 2, {q2_47131, w_47118, h4_47119}, 2))}; invoke(t93583, NM(21), SITE(61185), t93584, uint32_t(1)); }); });
}
for (Walk t93585(marks5_47132); t93585.next();) { const Value t93586 = listOf(t93585.now()); Value f3_47135 = element(t93586, 0.0); Value n4_47136 = element(t93586, 1.0);
{
(void)({ const Value t93587 = TX(445); set(q2_47131, NM(27), t93587, SITE(61186)); t93587; });
if (truthy(({ const Value t93588 = f3_47135; !truthy(t93588) ? t93588 : Value(less(f3_47135, Value(1.0), 0)); }))) {
(void)({ const Value t93589 = q2_47131; ({ const Value t93590[] = {Value((num(w_47118) * num(f3_47135))), Value(0.0), Value(1.0), Value(base10_47123)}; invoke(t93589, NM(46), SITE(61187), t93590, uint32_t(4)); }); });
}
(void)({ const Value t93591[] = {q2_47131, n4_47136, ({ const Value t93592[] = {Value(({ double t93593 = (num(f3_47135) * num(w_47118)); (t93593 + (truthy(f3_47135) ? 0.0 : 0.0)); })), Value(0.0), w_47118}; call(G.clamp_34, undefined, t93592, uint32_t(3)); }), Value((num(h4_47119) - 5.0)), Value(11.0), get(G.C_30, NM(285), SITE(61188)), (equal(f3_47135, Value(0.0)) ? TX(13) : (equal(f3_47135, Value(1.0)) ? TX(9) : TX(11)))}; call(G.label_55, undefined, t93591, uint32_t(7)); });
}
}
return undefined;
}
// live 2423
Value w6761(const Call& c) { (void)c;   const Value num22_47237 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value DIN3_47241 = c.fn->held_()[2]; const Value fuel2_47234 = c.fn->held_()[3]; const Value water5_47233 = c.fn->held_()[4]; const Value clamp54_47230 = c.fn->held_()[5]; const Value clk2_47228 = c.fn->held_()[6];  Value p_47785 = c[0]; Value S37_47786 = c[1]; Value D10_47787 = c[2]; Value v_47788 = c[3]; 
Value t_47789 = get(v_47788, NM(160), SITE(62180)); bool hot3_47790 = ({ Value t95180 = get(v_47788, NM(0), SITE(62181)); less(t95180, get(S37_47786, NM(24), SITE(62182)), 1); }); Value W9_47791 = TX(5609);
if (truthy(({ const Value t95181 = get(v_47788, NM(81), SITE(62183)); !truthy(t95181) ? t95181 : Value(less(get(v_47788, NM(0), SITE(62184)), Value(30.0), 1)); }))) {
(void)({ const Value t95182 = p_47785; ({ const Value t95183[] = {Value(38.0), Value(0.0), Value(84.0), Value(7.0), (hot3_47790 ? TX(5610) : TX(4568)), ({ const Value t95184 = p_47785; ({ const Value t95185[] = {S37_47786, Value(0.0)}; invoke(t95184, NM(1428), SITE(62185), t95185, uint32_t(2)); }); }), ({ const Value t95186 = p_47785; ({ const Value t95187[] = {S37_47786, Value(({ Value t95188 = get(v_47788, NM(0), SITE(62186)); Jmin(num(t95188), num(get(S37_47786, NM(256), SITE(62187)))); }))}; invoke(t95186, NM(1428), SITE(62188), t95187, uint32_t(2)); }); })}; invoke(t95182, NM(48), SITE(62189), t95183, uint32_t(7)); }); });
}
{
Value w_47792 = ({ const Value t95189 = p_47785; ({ const Value t95190[] = {S37_47786, Value(({ Value t95191 = get(v_47788, NM(0), SITE(62190)); Jmin(num(t95191), num(get(S37_47786, NM(256), SITE(62191)))); }))}; invoke(t95189, NM(1428), SITE(62192), t95190, uint32_t(2)); }); }); double c2_47793 = std::cos(num(w_47792)); double s2_47794 = std::sin(num(w_47792));
if (truthy(get(v_47788, NM(81), SITE(62193)))) {
(void)({ const Value t95192 = p_47785; ({ const Value t95193[] = {TX(5610), Value(3.2), Value((38.0 + (c2_47793 * 58.0))), Value((s2_47794 * 58.0)), Value((38.0 + (c2_47793 * 89.0))), Value((s2_47794 * 89.0))}; invoke(t95192, NM(49), SITE(62194), t95193, uint32_t(6)); }); });
}
}
if (truthy(get(v_47788, NM(81), SITE(62195)))) {
{
(void)({ const Value t95194[] = {p_47785, get(v_47788, NM(1048), SITE(62196)), Value(38.0), Value((-8.0)), Value(34.0), W9_47791, Value(82.0)}; call(num22_47237, undefined, t95194, uint32_t(7)); });
(void)({ const Value t95195 = p_47785; ({ const Value t95196[] = {get(U2_47239, NM(153), SITE(62197)), Value(38.0), Value(18.0), Value(8.6), TX(5606), made(SHAPE(144), {Value(5.0)})}; invoke(t95195, NM(118), SITE(62198), t95196, uint32_t(6)); }); });
(void)({ const Value t95197 = p_47785; ({ const Value t95198[] = {get(v_47788, NM(38), SITE(62199)), Value(38.0), Value(38.0), Value(17.0), ({ const Value t95199 = v_47788; ({ const Value t95200[] = {TX(5296), TX(3981)}; invoke(t95199, NM(274), SITE(62200), t95200, uint32_t(2)); }); }), ({ Obj* t95201 = object(2); copyInto(t95201, DIN3_47241); t95201->put(NM(2435), Value(24.0)); Value{t95201}; })}; invoke(t95197, NM(2584), SITE(62201), t95198, uint32_t(6)); }); });
(void)({ const Value t95204 = listed({listed({Value(4.0), ({ const Value t95202[] = {t_47789, D10_47787}; call(fuel2_47234, undefined, t95202, uint32_t(2)); }), Value(0.1), Value((-1.0))}), listed({Value(72.0), ({ const Value t95203[] = {t_47789}; call(water5_47233, undefined, t95203, uint32_t(1)); }), Value(0.9), Value(1.0)})}); ({ const Value t95205[] = {Value(function(w6762, "", 1, {p_47785, clamp54_47230, W9_47791}, 2))}; invoke(t95204, NM(21), SITE(62202), t95205, uint32_t(1)); }); });
}
}
{
Value w_47799 = ({ const Value t95206[] = {Value(((-125.0) + ((250.0 * num(add(({ const Value t95207[] = {({ const Value t95208 = get(t_47789, NM(1996), SITE(62203)); !t95208.none() ? t95208 : Value(0.0); }), Value((-1.0)), Value(2.0)}; call(clamp54_47230, undefined, t95207, uint32_t(3)); }), Value(1.0)))) / 3.0)))}; call(clk2_47228, undefined, t95206, uint32_t(1)); });
(void)({ const Value t95209 = p_47785; ({ const Value t95210[] = {Value((-100.0)), Value((-8.0)), w_47799, TX(5286), Value(27.0), Value(3.0), TX(5611), Value(6.0)}; invoke(t95209, NM(685), SITE(62204), t95210, uint32_t(8)); }); });
(void)({ const Value t95211 = p_47785; ({ const Value t95212[] = {Value((-100.0)), Value((-8.0)), Value(5.4), TX(493)}; invoke(t95211, NM(267), SITE(62205), t95212, uint32_t(4)); }); });
(void)({ const Value t95213 = p_47785; ({ const Value t95214[] = {Value((-100.0)), Value((-8.0)), Value(5.4), Value(0.8), TX(5404)}; invoke(t95213, NM(48), SITE(62206), t95214, uint32_t(5)); }); });
}
return undefined;
}
// live 2528
Value w6771(const Call& c) { (void)c;   const Value water5_47233 = c.fn->held_()[0]; const Value fuel2_47234 = c.fn->held_()[1]; const Value clamp54_47230 = c.fn->held_()[2]; const Value LEAN4_47244 = c.fn->held_()[3]; const Value num22_47237 = c.fn->held_()[4]; const Value U2_47239 = c.fn->held_()[5];  Value p_47861 = c[0]; Value S37_47862 = c[1]; Value D10_47863 = c[2]; Value v_47864 = c[3]; 
Value t_47865 = get(v_47864, NM(160), SITE(62275)); bool hot3_47866 = ({ Value t95336 = get(v_47864, NM(0), SITE(62276)); less(t95336, get(S37_47862, NM(24), SITE(62277)), 1); });
if (truthy(get(v_47864, NM(81), SITE(62278)))) {
{
(void)({ const Value t95341 = listed({listed({Value((-122.0)), ({ const Value t95337[] = {t_47865}; call(water5_47233, undefined, t95337, uint32_t(1)); }), Value(less(({ const Value t95338[] = {t_47865}; call(water5_47233, undefined, t95338, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t95339[] = {t_47865, D10_47863}; call(fuel2_47234, undefined, t95339, uint32_t(2)); }), Value(less(({ const Value t95340[] = {t_47865, D10_47863}; call(fuel2_47234, undefined, t95340, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t95342[] = {Value(function(w6772, "", 1, {clamp54_47230, p_47861}, 2))}; invoke(t95341, NM(21), SITE(62279), t95342, uint32_t(1)); }); });
if (hot3_47866) {
(void)({ const Value t95343 = p_47861; ({ const Value t95344[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5610)}; invoke(t95343, NM(48), SITE(62280), t95344, uint32_t(5)); }); });
}
}
}
(void)({ const Value t95345 = p_47861; ({ const Value t95346[] = {get(v_47864, NM(38), SITE(62281)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t95347 = v_47864; ({ const Value t95348[] = {(hot3_47866 ? TX(5296) : TX(400)), TX(5632)}; invoke(t95347, NM(274), SITE(62282), t95348, uint32_t(2)); }); }), ({ Obj* t95349 = object(2); copyInto(t95349, LEAN4_47244); t95349->put(NM(2435), Value(34.0)); Value{t95349}; })}; invoke(t95345, NM(2584), SITE(62283), t95346, uint32_t(6)); }); });
(void)({ const Value t95350[] = {p_47861, get(v_47864, NM(1048), SITE(62284)), Value(0.0), Value(24.0), Value(21.0), TX(4155), Value(56.0)}; call(num22_47237, undefined, t95350, uint32_t(7)); });
(void)({ const Value t95351 = p_47861; ({ const Value t95352[] = {get(U2_47239, NM(153), SITE(62285)), Value(0.0), Value(40.0), Value(7.4), TX(5630)}; invoke(t95351, NM(118), SITE(62286), t95352, uint32_t(5)); }); });
{
Value w_47871 = ({ const Value t95353 = p_47861; ({ const Value t95354[] = {S37_47862, Value(({ Value t95355 = get(v_47864, NM(0), SITE(62287)); Jmin(num(t95355), num(get(S37_47862, NM(256), SITE(62288)))); }))}; invoke(t95353, NM(1428), SITE(62289), t95354, uint32_t(2)); }); }); double c2_47872 = std::cos(num(w_47871)); double s2_47873 = std::sin(num(w_47871));
(void)({ const Value t95356 = p_47861; ({ const Value t95357[] = {TX(5403), Value(4.0), Value((c2_47872 * 47.0)), Value(((-2.0) + (s2_47873 * 47.0))), Value((c2_47872 * 84.0)), Value(((-2.0) + (s2_47873 * 84.0)))}; invoke(t95356, NM(49), SITE(62290), t95357, uint32_t(6)); }); });
}
return undefined;
}
// max 2652
Value w6780(const Call& c) { (void)c;      
return Value(10000.0);
}
// max 3305
Value w6839(const Call& c) { (void)c;     Value r_48352 = c[0]; 
return Value((std::ceil(((num(r_48352) * 1.05) / 1000.0)) * 1000.0));
}
// back 4875
Value w6965(const Call& c) { Globals& G = *now_; (void)c;     Value p_49084 = c[0]; Value S37_49085 = c[1]; 
(void)({ const Value t97865 = p_49084; ({ const Value t97866[] = {Value(0.0), Value(0.0), Value(100.0), TX(5892)}; invoke(t97865, NM(267), SITE(63825), t97866, uint32_t(4)); }); });
(void)({ const Value t97867 = p_49084; ({ const Value t97868[] = {Value(0.0), Value(0.0), Value(98.0), TX(3863), TX(5893)}; invoke(t97867, NM(841), SITE(63826), t97868, uint32_t(5)); }); });
(void)({ const Value t97869 = p_49084; ({ const Value t97870[] = {S37_49085, get(S37_49085, NM(24), SITE(63827)), get(S37_49085, NM(256), SITE(63828)), Value(93.0), Value(5.0), TX(408)}; invoke(t97869, NM(1050), SITE(63829), t97870, uint32_t(6)); }); });
(void)({ const Value t97871 = p_49084; ({ const Value t97872[] = {S37_49085, Value(95.0), made(SHAPE(921), {listed({TX(524), TX(5894), TX(5895)})})}; invoke(t97871, NM(2585), SITE(63830), t97872, uint32_t(3)); }); });
(void)({ const Value t97873 = p_49084; ({ const Value t97874[] = {S37_49085, Value(71.0), Value(13.0), TX(524), made(SHAPE(1166), {G.DIN_159, TX(408)})}; invoke(t97873, NM(2586), SITE(63831), t97874, uint32_t(5)); }); });
(void)({ const Value t97875 = p_49084; ({ const Value t97876[] = {add(TX(5544), get(S37_49085, NM(2587), SITE(63832))), Value(0.0), Value((-36.0)), Value(8.0), TX(5896)}; invoke(t97875, NM(118), SITE(63833), t97876, uint32_t(5)); }); });
return undefined;
}
// pos 5471
Value w7007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49310 = c[0]; Value r_49311 = c[1]; 
Value f3_49312 = ({ const Value t98817[] = {Value((num(r_49311) / num(get(S37_49310, NM(256), SITE(64416)))))}; call(G.clamp2_128, undefined, t98817, uint32_t(1)); });
return listed({({ const Value t98818 = self; ({ const Value t98819[] = {f3_49312}; invoke(t98818, NM(122), SITE(64417), t98819, uint32_t(1)); }); }), ({ Value t98823 = add(({ const Value t98820 = self; ({ const Value t98821[] = {f3_49312}; invoke(t98820, NM(13), SITE(64418), t98821, uint32_t(1)); }); }), Value(12.0)); add(t98823, Value((9.0 * num(({ const Value t98822[] = {Value((num(f3_49312) * 3.0))}; call(G.clamp2_128, undefined, t98822, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// back 5608
Value w7017(const Call& c) { Globals& G = *now_; (void)c;     Value p_49370 = c[0]; Value S37_49371 = c[1]; 
double q2_49372 = 97.0; double c2_49373 = 44.0; Value O2_49374 = listed({Value((-c2_49373)), Value((-q2_49372)), Value(c2_49373), Value((-q2_49372)), Value(q2_49372), Value((-c2_49373)), Value(q2_49372), Value(c2_49373), Value(c2_49373), Value(q2_49372), Value((-c2_49373)), Value(q2_49372), Value((-q2_49372)), Value(c2_49373), Value((-q2_49372)), Value((-c2_49373))});
(void)({ const Value t99037 = p_49370; ({ const Value t99038[] = {O2_49374, Value(7.0), TX(5572), TX(5777), Value(1.4)}; invoke(t99037, NM(312), SITE(64556), t99038, uint32_t(5)); }); });
(void)({ const Value t99039 = p_49370; ({ const Value t99040[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6131)}; invoke(t99039, NM(2594), SITE(64557), t99040, uint32_t(5)); }); });
for (Walk t99041(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99041.next();) { const Value t99042 = listOf(t99041.now()); Value a2_49375 = element(t99042, 0.0); Value b_49376 = element(t99042, 1.0);
{
(void)({ const Value t99043 = p_49370; ({ const Value t99044[] = {Value((num(a2_49375) * 68.0)), Value((num(b_49376) * 68.0)), Value(8.6), TX(6066)}; invoke(t99043, NM(267), SITE(64558), t99044, uint32_t(4)); }); });
(void)({ const Value t99045 = p_49370; ({ const Value t99046[] = {Value((num(a2_49375) * 68.0)), Value((num(b_49376) * 68.0)), Value(6.4), Value(((num(a2_49375) * num(b_49376)) * 0.8))}; invoke(t99045, NM(2596), SITE(64559), t99046, uint32_t(4)); }); });
}
}
(void)({ const Value t99047 = p_49370; ({ const Value t99048[] = {Value(0.0), Value(0.0), Value(87.0), TX(5265)}; invoke(t99047, NM(267), SITE(64560), t99048, uint32_t(4)); }); });
(void)({ const Value t99049 = p_49370; ({ const Value t99050[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5519)}; invoke(t99049, NM(48), SITE(64561), t99050, uint32_t(5)); }); });
(void)({ const Value t99051 = p_49370; ({ const Value t99052[] = {Value(0.0), Value(0.0), Value(83.0), TX(6132), TX(6133)}; invoke(t99051, NM(841), SITE(64562), t99052, uint32_t(5)); }); });
(void)({ const Value t99053 = p_49370; ({ const Value t99054[] = {S37_49371, Value(77.0), made(SHAPE(1221), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6134), Value(0.0), TX(6135)})})}; invoke(t99053, NM(2585), SITE(64563), t99054, uint32_t(3)); }); });
(void)({ const Value t99055 = p_49370; ({ const Value t99056[] = {S37_49371, Value(50.0), Value(18.0), TX(6134), made(SHAPE(1179), {G.AIR2_163})}; invoke(t99055, NM(2586), SITE(64564), t99056, uint32_t(5)); }); });
(void)({ const Value t99057 = p_49370; ({ const Value t99058[] = {TX(6136), Value((-4.0)), Value(27.0), Value(10.5), TX(6134), made(SHAPE(1209), {TX(5727), Value(700.0), Value(44.0)})}; invoke(t99057, NM(39), SITE(64565), t99058, uint32_t(6)); }); });
(void)({ const Value t99059 = p_49370; ({ const Value t99060[] = {(equal(get(S37_49371, NM(2587), SITE(64566)), Value(100.0)) ? TX(6137) : TX(6138)), Value((-5.0)), Value(38.5), Value(6.4), TX(6135), made(SHAPE(1228), {TX(5727), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t99059, NM(118), SITE(64567), t99060, uint32_t(6)); }); });
(void)({ const Value t99061 = p_49370; ({ const Value t99062[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4633), TX(6139)}; invoke(t99061, NM(84), SITE(64568), t99062, uint32_t(7)); }); });
return undefined;
}
// function 7699
Value w7234(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50411 = c.fn->held_()[0];  const Value t101730 = listOf(c[0]); Value k_50423 = element(t101730, 0.0); Value f3_50424 = element(t101730, 1.0); Value hot3_50425 = element(t101730, 2.0); Value m3_50426 = element(t101730, 3.0); 
double x_50427 = (num(m3_50426) * 13.6);
(void)({ const Value t101731 = p_50411; ({ const Value t101732[] = {k_50423, Value(x_50427), Value(6.6), Value(1.5), (truthy(hot3_50425) ? TX(6449) : TX(1768))}; invoke(t101731, NM(1542), SITE(66732), t101732, uint32_t(5)); }); });
(void)({ const Value t101733 = p_50411; ({ const Value t101734[] = {Value((x_50427 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2719)}; invoke(t101733, NM(250), SITE(66733), t101734, uint32_t(5)); }); });
(void)({ const Value t101735 = p_50411; ({ const Value t101736[] = {Value((x_50427 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t101737[] = {f3_50424}; call(G.clamp3_180, undefined, t101737, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t101738[] = {f3_50424}; call(G.clamp3_180, undefined, t101738, uint32_t(1)); })))), (truthy(hot3_50425) ? TX(6449) : TX(3842))}; invoke(t101735, NM(250), SITE(66734), t101736, uint32_t(5)); }); });
return undefined;
}
// whirlOf 9363
Value w7435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_51299 = c[0]; Value r_51300 = c[1]; 
return (truthy(get(self, NM(1498), SITE(68714))) ? ({ const Value t103922[] = {Value(({ double t103926 = (std::fabs(num(v_51299)) / num(({ const Value t103923 = r_51300; truthy(t103923) ? t103923 : Value(0.33); }))); (t103926 * num(({ const Value t103924[] = {({ const Value t103925 = get(self, NM(1102), SITE(68713)); truthy(t103925) ? t103925 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp4_256, undefined, t103924, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_259, undefined, t103922, uint32_t(3)); }) : Value(0.0));
}
// h4 12743
Value f7656(double q3_52389, Value world_52327, Box* i_52370, Value n3_52316) { Globals& G = *now_; 
return ({ const Value t105950[] = {get(world_52327, NM(144), SITE(70195)), Value((1400.0 + q3_52389)), i_52370->v, n3_52316}; call(G.hash_260, undefined, t105950, uint32_t(4)); });
}
// function 13092
Value w7682(const Call& c) { (void)c;     Value __52518 = c[0]; Value e_52519 = c[1]; 
return listed({Value((14.0 + (num(e_52519) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// over2 13557
Value w7719(const Call& c) { (void)c;     Value first3_52696 = c[0]; 
return Value(function(w7720, "", 9, {first3_52696}, 2));
}
// wet 13570
Value w7725(const Call& c) { (void)c;     Value K_52713 = c[0]; 
return ({ const Value t106710 = get(({ Value t106708 = get(K_52713, NM(405), SITE(70637)); element(t106708, get(K_52713, NM(406), SITE(70638))); }), NM(453), SITE(70639)); truthy(t106710) ? t106710 : get(({ Value t106709 = get(K_52713, NM(405), SITE(70640)); element(t106709, get(K_52713, NM(408), SITE(70641))); }), NM(453), SITE(70642)); });
}
// leg3 14125
Value w7806(const Call& c) { (void)c;   const Value c2_53038 = c.fn->held_()[0]; const Value F7_53032 = c.fn->held_()[1]; const Value K_53025 = c.fn->held_()[2]; const Value P16_53033 = c.fn->held_()[3];  Value x02_53048 = c[0]; Value y02_53049 = c[1]; Value x12_53050 = c[2]; Value y12_53051 = c[3]; Value w_53052 = c[4]; Value col_53053 = c[5]; 
(void)({ const Value t107589 = c2_53038; invoke(t107589, NM(186), SITE(71219), nullptr, uint32_t(0)); });
(void)({ const Value t107590 = c2_53038; ({ const Value t107591[] = {({ const Value t107592 = F7_53032; ({ const Value t107593[] = {x02_53048}; invoke(t107592, NM(122), SITE(71220), t107593, uint32_t(1)); }); }), ({ const Value t107594 = F7_53032; ({ const Value t107595[] = {y02_53049}; invoke(t107594, NM(276), SITE(71221), t107595, uint32_t(1)); }); })}; invoke(t107590, NM(193), SITE(71222), t107591, uint32_t(2)); }); });
(void)({ const Value t107596 = c2_53038; ({ const Value t107597[] = {({ const Value t107598 = F7_53032; ({ const Value t107599[] = {x12_53050}; invoke(t107598, NM(122), SITE(71223), t107599, uint32_t(1)); }); }), ({ const Value t107600 = F7_53032; ({ const Value t107601[] = {y12_53051}; invoke(t107600, NM(276), SITE(71224), t107601, uint32_t(1)); }); })}; invoke(t107596, NM(192), SITE(71225), t107597, uint32_t(2)); }); });
(void)({ const double t107602 = Jmax(1.4, (num(w_53052) * num(get(F7_53032, NM(270), SITE(71226))))); set(c2_53038, NM(189), Value(t107602), SITE(71227)); t107602; });
(void)({ const Value t107606 = ({ const Value t107603 = K_53025; ({ const Value t107604[] = {({ const Value t107605[] = {col_53053}; call(P16_53033, undefined, t107605, uint32_t(1)); })}; invoke(t107603, NM(268), SITE(71228), t107604, uint32_t(1)); }); }); set(c2_53038, NM(185), t107606, SITE(71229)); t107606; });
(void)({ const Value t107607 = c2_53038; invoke(t107607, NM(190), SITE(71230), nullptr, uint32_t(0)); });
return undefined;
}
// lit7 14332
Value f7834(double n3_53215, Value K_53202, Value P16_53206, Value L3_53213) { Globals& G = *now_; 
return ({ const Value t108113 = K_53202; ({ const Value t108114[] = {({ const Value t108115 = K_53202; ({ const Value t108116[] = {({ const Value t108117[] = {G.GLASS_683}; call(P16_53206, undefined, t108117, uint32_t(1)); }), G.WARM6_684, Value((0.85 * num(({ const Value t108118 = L3_53213; ({ const Value t108119[] = {Value((0.2 + (0.3 * n3_53215))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108118, NM(81), SITE(71515), t108119, uint32_t(4)); }); }))))}; invoke(t108115, NM(269), SITE(71516), t108116, uint32_t(3)); }); })}; invoke(t108113, NM(268), SITE(71517), t108114, uint32_t(1)); }); });
}
// function 15043
Value w7896(const Call& c) { (void)c;   const Value K_53521 = c.fn->held_()[0]; const Value i_53522 = c.fn->held_()[1]; const Value P16_53524 = c.fn->held_()[2];  Value q2_53554 = c[0]; 
return Value(({ Value t108990 = element(q2_53554, 1.0); less(t108990, Value((f7893(element(q2_53554, 0.0), K_53521, i_53522, P16_53524) + 24.0)), 1); }));
}
// cairn 16146
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     Value K_54064 = c[0]; Value q2_54065 = c[1]; Value T5_54066 = c[2]; 
const Value t110639 = K_54064; needObject(t110639); Value c2_54067 = get(t110639, NM(167), SITE(73342)); const Value t110640 = T5_54066; needObject(t110640); Value x_54068 = get(t110640, NM(7), SITE(73343)); Value y_54069 = get(t110640, NM(8), SITE(73344)); Value m3_54070 = get(t110640, NM(270), SITE(73345));
(void)({ const Value t110641 = T5_54066; ({ const Value t110642[] = {x_54068, y_54069, Value(0.6)}; invoke(t110641, NM(346), SITE(73346), t110642, uint32_t(3)); }); });
(void)({ const Value t110643 = get(T5_54066, NM(274), SITE(73347)); set(c2_54067, NM(185), t110643, SITE(73348)); t110643; });
(void)({ const double t110644 = 0.8; set(c2_54067, NM(189), Value(t110644), SITE(73349)); t110644; });
{ double e_54071 = 0.0;
for (; (e_54071 < 5.0); (e_54071 = (e_54071 + 1.0))) {
{
(void)({ const Value t110648 = ({ const Value t110646 = T5_54066; ({ const Value t110647[] = {listed({Value((124.0 + (e_54071 * 6.0))), Value((122.0 + (e_54071 * 5.0))), Value(118.0)})}; invoke(t110646, NM(188), SITE(73350), t110647, uint32_t(1)); }); }); set(c2_54067, NM(27), t110648, SITE(73351)); t110648; });
(void)({ const Value t110649 = c2_54067; invoke(t110649, NM(186), SITE(73352), nullptr, uint32_t(0)); });
(void)({ const Value t110650 = c2_54067; ({ const Value t110651[] = {add(x_54068, Value((((num(({ const Value t110652 = T5_54066; ({ const Value t110653[] = {Value(e_54071)}; invoke(t110652, NM(165), SITE(73353), t110653, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_54070)))), Value((num(y_54069) - ((0.16 + (e_54071 * 0.27)) * num(m3_54070)))), Value(((0.62 - (e_54071 * 0.1)) * num(m3_54070))), Value((0.16 * num(m3_54070))), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110650, NM(187), SITE(73354), t110651, uint32_t(7)); }); });
(void)({ const Value t110654 = c2_54067; invoke(t110654, NM(188), SITE(73355), nullptr, uint32_t(0)); });
(void)({ const Value t110655 = c2_54067; invoke(t110655, NM(190), SITE(73356), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// viewtower 17581
Value w8052(const Call& c) { (void)c;     Value K_54774 = c[0]; Value i_54775 = c[1]; Value T5_54776 = c[2]; 
Value P16_54777 = f140(K_54774, T5_54776, made(SHAPE(1297), {Value(0.2)})); double h4_54778 = (30.0 + (12.0 * num(({ const Value t112784 = T5_54776; ({ const Value t112785[] = {Value(1.0)}; invoke(t112784, NM(165), SITE(74680), t112785, uint32_t(1)); }); })))); Value q2_54779 = listed({Value(150.0), Value(116.0), Value(78.0)});
(void)({ const Value t112786 = P16_54777; ({ const Value t112787[] = {listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54778)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54778)})}), Value(8.0), q2_54779, Value(Jmax(1.0, (0.3 * num(get(T5_54776, NM(270), SITE(74681))))))}; invoke(t112786, NM(291), SITE(74682), t112787, uint32_t(5)); }); });
(void)({ const Value t112788 = P16_54777; ({ const Value t112789[] = {listed({listed({listed({Value((-4.6)), Value(0.0)}), listed({Value((-2.2)), Value(h4_54778)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(2.2), Value(h4_54778)})})}), q2_54779, Value(Jmax(1.2, (0.5 * num(get(T5_54776, NM(270), SITE(74683))))))}; invoke(t112788, NM(281), SITE(74684), t112789, uint32_t(3)); }); });
Value l_54780 = Value(array());
{ double e_54781 = 0.0;
for (; (e_54781 < 9.0); (e_54781 = (e_54781 + 1.0))) {
(void)({ const Value t112791 = l_54780; ({ const Value t112792[] = {listed({listed({Value(((-3.0) + (double(i32(e_54781) & i32(1.0)) * 6.0))), Value(((h4_54778 * e_54781) / 9.0))}), listed({Value((3.0 - (double(i32(e_54781) & i32(1.0)) * 6.0))), Value(((h4_54778 * (e_54781 + 1.0)) / 9.0))})})}; invoke(t112791, NM(2), SITE(74685), t112792, uint32_t(1)); }); });
} }
(void)({ const Value t112793 = P16_54777; ({ const Value t112794[] = {l_54780, listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t112793, NM(281), SITE(74686), t112794, uint32_t(3)); }); });
(void)({ const Value t112795 = P16_54777; ({ const Value t112796[] = {Value((-3.6)), Value(h4_54778), Value(7.2), Value(1.2), q2_54779}; invoke(t112795, NM(84), SITE(74687), t112796, uint32_t(5)); }); });
(void)({ const Value t112797 = P16_54777; ({ const Value t112798[] = {listed({listed({Value((-4.4)), Value((h4_54778 + 3.8))}), listed({Value(0.0), Value((h4_54778 + 6.4))}), listed({Value(4.4), Value((h4_54778 + 3.8))})}), ({ const Value t112799 = P16_54777; ({ const Value t112800[] = {listed({Value(96.0), Value(88.0), Value(80.0)})}; invoke(t112799, NM(284), SITE(74688), t112800, uint32_t(1)); }); })}; invoke(t112797, NM(280), SITE(74689), t112798, uint32_t(2)); }); });
(void)({ const Value t112801 = P16_54777; ({ const Value t112802[] = {listed({listed({listed({Value((-3.2)), Value((h4_54778 + 1.0))}), listed({Value((-3.2)), Value((h4_54778 + 3.8))})}), listed({listed({Value(3.2), Value((h4_54778 + 1.0))}), listed({Value(3.2), Value((h4_54778 + 3.8))})})}), q2_54779, Value(1.0)}; invoke(t112801, NM(281), SITE(74690), t112802, uint32_t(3)); }); });
if (less(get(get(K_54774, NM(198), SITE(74691)), NM(383), SITE(74692)), Value((-2.0)), 1)) {
for (Walk t112803(listed({Value((-1.6)), Value(0.8)})); t112803.next();) { Value a2_54782 = t112803.now();
(void)({ const Value t112804 = P16_54777; ({ const Value t112805[] = {a2_54782, Value((h4_54778 + 0.6)), Value(0.6), Value(1.5), ({ Value t112806 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)})}); element(t112806, (less(a2_54782, Value(0.0), 1) ? 1.0 : 0.0)); }), Value(false)}; invoke(t112804, NM(84), SITE(74693), t112805, uint32_t(6)); }); });
}
}
return undefined;
}
// avenue 17993
Value w8092(const Call& c) { Globals& G = *now_; (void)c;     Value K_55067 = c[0]; Value l_55068 = c[1]; Value T5_55069 = c[2]; 
const Value t113579 = K_55067; needObject(t113579); Value c2_55070 = get(t113579, NM(167), SITE(75132)); Value css12_55071 = get(t113579, NM(268), SITE(75133)); Value mixc17_55072 = get(t113579, NM(269), SITE(75134)); Value L3_55073 = get(t113579, NM(198), SITE(75135)); const Value t113580 = T5_55069; needObject(t113580); Value m3_55074 = get(t113580, NM(270), SITE(75136)); bool naked_55075 = less(get(K_55067, NM(310), SITE(75137)), Value(0.5), 1);
for (Walk t113581(l_55068); t113581.next();) { Value p_55076 = t113581.now();
{
double h4_55077 = ((13.0 + (4.0 * num(get(p_55076, NM(209), SITE(75138))))) * num(m3_55074)); Value sh3_55078 = ({ Value t113583 = get(get(K_55067, NM(309), SITE(75139)), NM(15), SITE(75140)); element(t113583, double(i32(({ double t113582 = (num(get(p_55076, NM(148), SITE(75141))) * 5.0); (t113582 + double(i32((num(get(p_55076, NM(209), SITE(75142))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_55075) {
{
(void)({ const Value t113590 = ({ const Value t113584[] = {({ const Value t113585[] = {({ const Value t113586 = K_55067; ({ const Value t113587[] = {get(T5_55069, NM(146), SITE(75143)), ({ const Value t113588 = L3_55073; ({ const Value t113589[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t113588, NM(302), SITE(75144), t113589, uint32_t(1)); }); })}; invoke(t113586, NM(318), SITE(75145), t113587, uint32_t(2)); }); }), get(L3_55073, NM(79), SITE(75146)), Value((0.4 * (1.0 - num(get(L3_55073, NM(298), SITE(75147))))))}; call(mixc17_55072, undefined, t113585, uint32_t(3)); })}; call(css12_55071, undefined, t113584, uint32_t(1)); }); set(c2_55070, NM(185), t113590, SITE(75148)); t113590; });
(void)({ const Value t113591 = TX(109); set(c2_55070, NM(184), t113591, SITE(75149)); t113591; });
for (Walk t113592(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t113592.next();) { const Value t113593 = listOf(t113592.now()); Value lo_55081 = element(t113593, 0.0); Value hi_55082 = element(t113593, 1.0); Value thick_55083 = element(t113593, 2.0);
{
(void)({ const Value t113594 = c2_55070; invoke(t113594, NM(186), SITE(75150), nullptr, uint32_t(0)); });
for (Walk t113595(({ Value t113597 = get(get(K_55067, NM(309), SITE(75151)), NM(310), SITE(75152)); element(t113597, Jmod((Jmod(num(get(p_55076, NM(148), SITE(75153))), 6.0) + 6.0), 6.0)); })); t113595.next();) { const Value t113596 = listOf(t113595.now()); Value a2_55084 = element(t113596, 0.0); Value b_55085 = element(t113596, 1.0); Value e_55086 = element(t113596, 2.0); Value g_55087 = element(t113596, 3.0); Value deep4_55088 = element(t113596, 4.0);
if ((less(deep4_55088, lo_55081, 3) && less(deep4_55088, hi_55082, 2))) {
{
(void)({ const Value t113598 = c2_55070; ({ const Value t113599[] = {({ Value t113600 = get(p_55076, NM(7), SITE(75154)); add(t113600, Value((num(a2_55084) * h4_55077))); }), Value(({ Value t113601 = get(p_55076, NM(8), SITE(75155)); (num(t113601) - (num(b_55085) * h4_55077)); }))}; invoke(t113598, NM(193), SITE(75156), t113599, uint32_t(2)); }); });
(void)({ const Value t113602 = c2_55070; ({ const Value t113603[] = {({ Value t113604 = get(p_55076, NM(7), SITE(75157)); add(t113604, Value((num(e_55086) * h4_55077))); }), Value(({ Value t113605 = get(p_55076, NM(8), SITE(75158)); (num(t113605) - (num(g_55087) * h4_55077)); }))}; invoke(t113602, NM(192), SITE(75159), t113603, uint32_t(2)); }); });
}
}
}
(void)({ const double t113606 = Jmax(1.0, (num(thick_55083) * num(m3_55074))); set(c2_55070, NM(189), Value(t113606), SITE(75160)); t113606; });
(void)({ const Value t113607 = c2_55070; invoke(t113607, NM(190), SITE(75161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113608 = TX(338); set(c2_55070, NM(184), t113608, SITE(75162)); t113608; });
}
} else {
{
(void)({ const Value t113609 = c2_55070; invoke(t113609, NM(186), SITE(75163), nullptr, uint32_t(0)); });
(void)({ const Value t113610 = K_55067; ({ const Value t113611[] = {c2_55070, sh3_55078, get(p_55076, NM(7), SITE(75164)), get(p_55076, NM(8), SITE(75165)), Value(h4_55077)}; invoke(t113610, NM(312), SITE(75166), t113611, uint32_t(5)); }); });
(void)({ const Value t113620 = ({ const Value t113612[] = {({ const Value t113613[] = {({ const Value t113614 = K_55067; ({ const Value t113615[] = {get(T5_55069, NM(146), SITE(75167)), ({ const Value t113616 = L3_55073; ({ const Value t113617[] = {({ const Value t113618[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t113619 = get(K_55067, NM(314), SITE(75168)); (num(t113619) * (0.5 + (0.5 * num(get(p_55076, NM(209), SITE(75169)))))); }))}; call(mixc17_55072, undefined, t113618, uint32_t(3)); })}; invoke(t113616, NM(302), SITE(75170), t113617, uint32_t(1)); }); })}; invoke(t113614, NM(318), SITE(75171), t113615, uint32_t(2)); }); }), get(L3_55073, NM(79), SITE(75172)), Value((0.45 * (1.0 - num(get(L3_55073, NM(298), SITE(75173))))))}; call(mixc17_55072, undefined, t113613, uint32_t(3)); })}; call(css12_55071, undefined, t113612, uint32_t(1)); }); set(c2_55070, NM(27), t113620, SITE(75174)); t113620; });
(void)({ const Value t113621 = c2_55070; invoke(t113621, NM(188), SITE(75175), nullptr, uint32_t(0)); });
(void)({ const Value t113622 = get(T5_55069, NM(274), SITE(75176)); set(c2_55070, NM(185), t113622, SITE(75177)); t113622; });
(void)({ const double t113623 = 0.7; set(c2_55070, NM(189), Value(t113623), SITE(75178)); t113623; });
(void)({ const Value t113624 = c2_55070; invoke(t113624, NM(35), SITE(75179), nullptr, uint32_t(0)); });
(void)({ const Value t113625 = c2_55070; const Value t113627 = get(t113625, NM(30), SITE(75180)); const double t113628 = (num(t113627) * 0.45); set(t113625, NM(30), Value(t113628), SITE(75181)); t113628; });
(void)({ const Value t113629 = c2_55070; invoke(t113629, NM(190), SITE(75182), nullptr, uint32_t(0)); });
(void)({ const Value t113630 = c2_55070; invoke(t113630, NM(40), SITE(75183), nullptr, uint32_t(0)); });
(void)({ const Value t113631 = c2_55070; invoke(t113631, NM(186), SITE(75184), nullptr, uint32_t(0)); });
(void)({ const Value t113632 = K_55067; ({ const Value t113633[] = {c2_55070, sh3_55078, Value((num(get(p_55076, NM(7), SITE(75185))) - (0.02 * h4_55077))), Value((num(get(p_55076, NM(8), SITE(75186))) - (0.26 * h4_55077))), Value((h4_55077 * 0.66))}; invoke(t113632, NM(312), SITE(75187), t113633, uint32_t(5)); }); });
(void)({ const Value t113635 = ({ const Value t113634[] = {G.WHITE2_478, Value((0.055 * num(get(L3_55073, NM(298), SITE(75188)))))}; call(css12_55071, undefined, t113634, uint32_t(2)); }); set(c2_55070, NM(27), t113635, SITE(75189)); t113635; });
(void)({ const Value t113636 = c2_55070; invoke(t113636, NM(188), SITE(75190), nullptr, uint32_t(0)); });
}
}
double w_55079 = (0.34 * num(m3_55074));
(void)({ const Value t113639 = ({ const Value t113637 = T5_55069; ({ const Value t113638[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t113637, NM(188), SITE(75191), t113638, uint32_t(1)); }); }); set(c2_55070, NM(27), t113639, SITE(75192)); t113639; });

(void)f8093(0.0, 4.2, w_55079, c2_55070, p_55076, m3_55074);
(void)({ const Value t113642 = ({ const Value t113640 = T5_55069; ({ const Value t113641[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t113640, NM(188), SITE(75193), t113641, uint32_t(1)); }); }); set(c2_55070, NM(27), t113642, SITE(75194)); t113642; });
(void)f8093(0.4, 1.9, w_55079, c2_55070, p_55076, m3_55074);
}
}
return undefined;
}
// slew 18102
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P16_55138 = c[0]; Value r_55139 = c[1]; Value s2_55140 = c[2]; 
for (Walk t113746(listed({Value((-30.0)), Value(6.0)})); t113746.next();) { Value a2_55141 = t113746.now();
{
double d_55142 = (less(({ const Value t113747[] = {s2_55140, a2_55141}; call(G.hash_260, undefined, t113747, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_55143 = ({ Value t113749 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t113749, double(i32((num(({ const Value t113748[] = {Value(2.0)}; call(r_55139, undefined, t113748, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_55144 = (0.9 + (0.25 * num(({ const Value t113750[] = {s2_55140, a2_55141, Value(1.0)}; call(G.hash_260, undefined, t113750, uint32_t(3)); }))));
(void)({ const Value t113751 = P16_55138; ({ const Value t113752[] = {listed({listed({listed({Value((num(a2_55141) - 4.0)), Value(0.0)}), listed({Value((num(a2_55141) - 2.0)), Value(14.0)})}), listed({listed({add(a2_55141, Value(4.0)), Value(0.0)}), listed({add(a2_55141, Value(2.0)), Value(14.0)})})}), q2_55143, Value(Jmax(1.2, (1.2 * num(get(P16_55138, NM(270), SITE(75235))))))}; invoke(t113751, NM(281), SITE(75236), t113752, uint32_t(3)); }); });
(void)({ const Value t113753 = P16_55138; ({ const Value t113754[] = {Value((num(a2_55141) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_55143}; invoke(t113753, NM(84), SITE(75237), t113754, uint32_t(5)); }); });
(void)({ const Value t113755 = P16_55138; ({ const Value t113756[] = {listed({listed({add(a2_55141, Value((d_55142 * 3.0))), Value(19.0)}), listed({add(a2_55141, Value((d_55142 * (3.0 + (30.0 * std::cos(u_55144)))))), Value((19.0 + (34.0 * std::sin(u_55144))))})}), listed({listed({add(a2_55141, Value((d_55142 * 5.0))), Value(17.0)}), listed({add(a2_55141, Value((d_55142 * (3.6 + (30.0 * std::cos(u_55144)))))), Value((18.0 + (34.0 * std::sin(u_55144))))})}), Value(7.0), q2_55143, Value(0.8)}; invoke(t113755, NM(291), SITE(75238), t113756, uint32_t(5)); }); });
(void)({ const Value t113757 = P16_55138; ({ const Value t113758[] = {listed({listed({listed({add(a2_55141, Value((d_55142 * (3.0 + (30.0 * std::cos(u_55144)))))), Value((19.0 + (34.0 * std::sin(u_55144))))}), listed({add(a2_55141, Value((d_55142 * (3.0 + (30.0 * std::cos(u_55144)))))), Value(11.0)})})}), get(P16_55138, NM(274), SITE(75239)), Value(0.8)}; invoke(t113757, NM(281), SITE(75240), t113758, uint32_t(3)); }); });
}
}
(void)({ const Value t113759 = P16_55138; ({ const Value t113760[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t113759, NM(105), SITE(75241), t113760, uint32_t(8)); }); });
(void)({ const Value t113761 = P16_55138; ({ const Value t113762[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_55140, made(SHAPE(460), {Value(0.5)})}; invoke(t113761, NM(289), SITE(75242), t113762, uint32_t(10)); }); });
return undefined;
}
// has 18189
Value w8122(const Call& c) { (void)c;     Value R5_55227 = c[0]; 
return get(R5_55227, NM(2740), SITE(75376));
}
// heartsOf 18519
Value w8137(const Call& c) { Globals& G = *now_; (void)c;     Value world_55309 = c[0]; Value t_55310 = c[1]; 
if (({ Value t114027 = get(t_55310, NM(2741), SITE(75414)); equal(t114027, ({ 0.0; undefined; })); })) {
(void)({ const Value t114029 = ({ const Value t114028[] = {world_55309, t_55310}; call(G.church2_778, undefined, t114028, uint32_t(2)); }); set(t_55310, NM(2741), t114029, SITE(75415)); t114029; });
}
return (truthy(get(t_55310, NM(2741), SITE(75417))) ? listed({get(t_55310, NM(2741), SITE(75416))}) : Value(array()));
}
// brassband 19472
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value K_55598 = c[0]; Value q2_55599 = c[1]; Value T5_55600 = c[2]; 
if ((!truthy(({ const Value t114701[] = {K_55598}; call(G.out_800, undefined, t114701, uint32_t(1)); })) || !truthy(({ const Value t114702[] = {K_55598}; call(G.warm3_801, undefined, t114702, uint32_t(1)); })))) {
return undefined;
}
Value P16_55601 = f140(K_55598, T5_55600, undefined);
(void)({ const Value t114703 = P16_55601; ({ const Value t114704[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.55), listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t114703, NM(84), SITE(75878), t114704, uint32_t(5)); }); });
{ double e_55602 = 0.0;
for (; (e_55602 < 7.0); (e_55602 = (e_55602 + 1.0))) {
{
double a2_55603 = ((-4.2) + (e_55602 * 1.4)); const Value t114708 = listOf(({ const Value t114706 = T5_55600; ({ const Value t114707[] = {add(get(q2_55599, NM(78), SITE(75879)), Value(a2_55603))}; invoke(t114706, NM(54), SITE(75880), t114707, uint32_t(1)); }); })); Value x_55604 = element(t114708, 0.0); Value y_55605 = element(t114708, 1.0);
(void)({ const Value t114709 = K_55598; ({ const Value t114710[] = {get(P16_55601, NM(167), SITE(75881)), x_55604, Value((num(y_55605) - (0.55 * num(get(T5_55600, NM(270), SITE(75882)))))), get(T5_55600, NM(270), SITE(75883)), ({ Obj* t114711 = object(9); copyInto(t114711, ({ const Value t114712 = K_55598; ({ const Value t114713[] = {({ Value t114714 = get(q2_55599, NM(148), SITE(75884)); add(t114714, Value(e_55602)); })}; invoke(t114712, NM(384), SITE(75885), t114713, uint32_t(1)); }); })); t114711->put(NM(101), ({ const Value t114715 = T5_55600; ({ const Value t114716[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t114715, NM(188), SITE(75886), t114716, uint32_t(1)); }); })); t114711->put(NM(107), ({ const Value t114717 = T5_55600; ({ const Value t114718[] = {listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t114717, NM(188), SITE(75887), t114718, uint32_t(1)); }); })); t114711->put(NM(99), ({ const Value t114719 = T5_55600; ({ const Value t114720[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t114719, NM(188), SITE(75888), t114720, uint32_t(1)); }); })); t114711->put(NM(113), Value(2.0)); t114711->put(NM(114), ({ const Value t114721 = T5_55600; ({ const Value t114722[] = {listed({Value(52.0), Value(72.0), Value(56.0)})}; invoke(t114721, NM(188), SITE(75889), t114722, uint32_t(1)); }); })); t114711->put(NM(58), TX(966)); t114711->put(NM(49), get(T5_55600, NM(274), SITE(75890))); t114711->put(NM(161), ({ Value t114723 = get(K_55598, NM(161), SITE(75891)); add(t114723, Value(e_55602)); })); Value{t114711}; })}; invoke(t114709, NM(1525), SITE(75892), t114710, uint32_t(5)); }); });
(void)({ const Value t114724 = P16_55601; ({ const Value t114725[] = {Value((a2_55603 + 0.45)), Value(1.95), Value(((e_55602 == 3.0) ? 0.5 : 0.26)), ((e_55602 == 3.0) ? listed({Value(190.0), Value(60.0), Value(50.0)}) : listed({Value(214.0), Value(176.0), Value(84.0)}))}; invoke(t114724, NM(267), SITE(75893), t114725, uint32_t(4)); }); });
}
} }
{ double e_55606 = 0.0;
for (; (e_55606 < 6.0); (e_55606 = (e_55606 + 1.0))) {
(void)({ const Value t114727[] = {P16_55601, Value(((-5.0) + (e_55606 * 1.7))), Value(0.0), Value(1.7), Value(0.0), Value(0.5), Value(4.0), listed({Value(70.0), Value(122.0), Value(178.0)}), listed({Value(230.0), Value(230.0), Value(224.0)})}; call(G.stripes_804, undefined, t114727, uint32_t(9)); });
} }
return undefined;
}
// countsDown 21082
Value w8284(const Call& c) { (void)c;     Value land2_55969 = c[0]; 
return Value(!truthy(({ const Value t115665 = listed({TX(35), TX(34), TX(97), TX(164)}); ({ const Value t115666[] = {get(land2_55969, NM(50), SITE(76451))}; invoke(t115665, NM(311), SITE(76452), t115666, uint32_t(1)); }); })));
}
// hole 21595
Value w8336(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56158 = c[0]; 
Value h4_56159 = ({ const Value t115958 = G.holes_893; ({ const Value t115959[] = {q2_56158}; invoke(t115958, NM(203), SITE(76548), t115959, uint32_t(1)); }); });
if (!truthy(h4_56159)) {
{
(void)(h4_56159 = construct(global(NM(402), SITE(76549)), nullptr, uint32_t(0)));
(void)({ const Value t115960 = h4_56159; ({ const Value t115961[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t115960, NM(250), SITE(76550), t115961, uint32_t(4)); }); });
(void)({ const Value t115962 = h4_56159; ({ const Value t115963[] = {q2_56158}; invoke(t115962, NM(2749), SITE(76551), t115963, uint32_t(1)); }); });
(void)({ const Value t115964 = G.holes_893; ({ const Value t115965[] = {q2_56158, h4_56159}; invoke(t115964, NM(206), SITE(76552), t115965, uint32_t(2)); }); });
}
}
return h4_56159;
}
// draw 22999
Value w8368(const Call& c) { (void)c;     Value x_56311 = c[0]; Value w_56312 = c[1]; Value h4_56313 = c[2]; Value r_56314 = c[3]; 
(void)({ const Value t116199 = TX(6826); set(x_56311, NM(27), t116199, SITE(76664)); t116199; });
(void)({ const Value t116200 = x_56311; ({ const Value t116201[] = {Value(0.0), Value(0.0), w_56312, h4_56313}; invoke(t116200, NM(46), SITE(76665), t116201, uint32_t(4)); }); });
for (Walk t116202(listed({listed({Value(1.0), TX(6827), TX(6828)}), listed({Value(0.82), TX(6829), TX(6830)}), listed({Value(0.6), TX(6831), TX(6832)})})); t116202.next();) { const Value t116203 = listOf(t116202.now()); Value s2_56315 = element(t116203, 0.0); Value a2_56316 = element(t116203, 1.0); Value b_56317 = element(t116203, 2.0);
{
Value g_56318 = ({ const Value t116204 = x_56311; ({ const Value t116205[] = {Value((num(w_56312) * 0.45)), Value(0.0), w_56312, Value(0.0)}; invoke(t116204, NM(300), SITE(76666), t116205, uint32_t(4)); }); });
(void)({ const Value t116206 = g_56318; ({ const Value t116207[] = {Value(0.0), a2_56316}; invoke(t116206, NM(45), SITE(76667), t116207, uint32_t(2)); }); });
(void)({ const Value t116208 = g_56318; ({ const Value t116209[] = {Value(1.0), b_56317}; invoke(t116208, NM(45), SITE(76668), t116209, uint32_t(2)); }); });
(void)({ const Value t116210 = g_56318; set(x_56311, NM(27), t116210, SITE(76669)); t116210; });
(void)({ const Value t116211 = x_56311; invoke(t116211, NM(186), SITE(76670), nullptr, uint32_t(0)); });
(void)({ const Value t116212 = x_56311; ({ const Value t116213[] = {w_56312, Value(0.0)}; invoke(t116212, NM(193), SITE(76671), t116213, uint32_t(2)); }); });
(void)({ const Value t116214 = x_56311; ({ const Value t116215[] = {w_56312, h4_56313}; invoke(t116214, NM(192), SITE(76672), t116215, uint32_t(2)); }); });
double n3_56319 = 7.0;
{ double i_56320 = 0.0;
for (; (i_56320 < n3_56319); (i_56320 = (i_56320 + 1.0))) {
{
double y12_56321 = (num(h4_56313) * (1.0 - (i_56320 / n3_56319))); double y02_56322 = (num(h4_56313) * (1.0 - ((i_56320 + 1.0) / n3_56319))); double L3_56323 = ((num(w_56312) * (0.2 + (0.36 * num(({ Value t116217 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t116217, i_56320); }))))) * num(s2_56315)); double X_56324 = (num(w_56312) - L3_56323); double ym_56325 = ((y02_56322 + y12_56321) / 2.0);
(void)({ const Value t116218 = x_56311; ({ const Value t116219[] = {Value((num(w_56312) - (L3_56323 * 0.35))), Value(y12_56321), Value((X_56324 + (L3_56323 * 0.3))), Value((ym_56325 + (num(h4_56313) * 0.06))), Value(X_56324), Value((ym_56325 - ({ double t116220 = (num(h4_56313) * 0.03); (t116220 * (truthy(Jmod(i_56320, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t116218, NM(249), SITE(76673), t116219, uint32_t(6)); }); });
(void)({ const Value t116221 = x_56311; ({ const Value t116222[] = {Value((X_56324 + (L3_56323 * 0.35))), Value((ym_56325 - (num(h4_56313) * 0.05))), Value((num(w_56312) - (L3_56323 * 0.3))), Value((y02_56322 + (num(h4_56313) * 0.03))), Value((num(w_56312) - ((num(w_56312) * 0.13) * num(s2_56315)))), Value(y02_56322)}; invoke(t116221, NM(249), SITE(76674), t116222, uint32_t(6)); }); });
}
} }
(void)({ const Value t116223 = x_56311; ({ const Value t116224[] = {w_56312, Value(0.0)}; invoke(t116223, NM(192), SITE(76675), t116224, uint32_t(2)); }); });
(void)({ const Value t116225 = x_56311; invoke(t116225, NM(188), SITE(76676), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tinted 26217
Value w8417(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_56531 = c[0]; Value c2_56532 = c[1]; 
(void)({ Value t116625 = G.dye_977; if (t116625.none()) { t116625 = ({ const Value t116626 = global(NM(5), SITE(76850)); ({ const Value t116627[] = {TX(19)}; invoke(t116626, NM(41), SITE(76851), t116627, uint32_t(1)); }); }); G.dye_977 = t116625; } t116625; });
(void)({ Value t116629 = G.dye_977; ({ const Value t116628 = get(pic4_56531, NM(29), SITE(76852)); set(t116629, NM(29), t116628, SITE(76853)); t116628; }); });
(void)({ Value t116631 = G.dye_977; ({ const Value t116630 = get(pic4_56531, NM(42), SITE(76854)); set(t116631, NM(42), t116630, SITE(76855)); t116630; }); });
Value x_56533 = ({ const Value t116632 = G.dye_977; ({ const Value t116633[] = {TX(20)}; invoke(t116632, NM(43), SITE(76856), t116633, uint32_t(1)); }); });
(void)({ const Value t116634 = x_56533; ({ const Value t116635[] = {pic4_56531, Value(0.0), Value(0.0)}; invoke(t116634, NM(47), SITE(76857), t116635, uint32_t(3)); }); });
(void)({ const Value t116636 = TX(6879); set(x_56533, NM(243), t116636, SITE(76858)); t116636; });
(void)({ const Value t116637 = c2_56532; set(x_56533, NM(27), t116637, SITE(76859)); t116637; });
(void)({ const Value t116638 = x_56533; ({ const Value t116639[] = {Value(0.0), Value(0.0), get(G.dye_977, NM(29), SITE(76860)), get(G.dye_977, NM(42), SITE(76861))}; invoke(t116638, NM(46), SITE(76862), t116639, uint32_t(4)); }); });
return G.dye_977;
}
// rnd 28825
Value w8516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t117161 = get(self, NM(566), SITE(77165)); invoke(t117161, NM(1308), SITE(77166), nullptr, uint32_t(0)); });
}
// put7 29547
Value f8568(Value k_57004, Value x_57005, Value prep_57006, Value T5_56980, double dir_56992, Value moto2_56988, Value st4_56979, Value L3_56997, Value V5_56991) { 
Value o_57007 = ({ const Value t117825 = T5_56980; ({ const Value t117826[] = {x_57005, Value(dir_56992), ({ const Value t117827 = get(T5_56980, NM(4), SITE(77868)); ({ const Value t117828[] = {x_57005, Value(0.0)}; invoke(t117827, NM(54), SITE(77869), t117828, uint32_t(2)); }); }), Value((truthy(moto2_56988) ? 1.0 : 0.0)), get(st4_56979, NM(1436), SITE(77870)), listed({k_57004, Value(1.0), Value(1.0)}), Value(function(w8569, "", 1, {prep_57006, L3_56997, V5_56991, moto2_56988}, 2))}; invoke(t117825, NM(246), SITE(77871), t117826, uint32_t(7)); }); });
if (truthy(o_57007)) {
(void)({ const Value t117829 = L3_56997; ({ const Value t117830[] = {o_57007}; invoke(t117829, NM(2), SITE(77872), t117830, uint32_t(1)); }); });
}
return o_57007;
}
// function 29726
Value w8597(const Call& c) { (void)c;   const Value S37_57101 = c.fn->held_()[0]; const Value M7_57102 = c.fn->held_()[1]; const Value T5_57100 = c.fn->held_()[2];  Value o_57110 = c[0]; 
return Value(((((!truthy(get(o_57110, NM(557), SITE(78185))) && !truthy(({ const Value t118139 = S37_57101; ({ const Value t118140[] = {o_57110}; invoke(t118139, NM(58), SITE(78186), t118140, uint32_t(1)); }); }))) && !truthy(({ const Value t118141 = M7_57102; ({ const Value t118142[] = {o_57110}; invoke(t118141, NM(58), SITE(78187), t118142, uint32_t(1)); }); }))) && !equal(get(o_57110, NM(87), SITE(78188)), TX(2065))) && (f8595(o_57110, T5_57100) < 450.0)));
}
// function 30668
Value w8686(const Call& c) { (void)c;   const Value z0_57606 = c.fn->held_()[0]; const Value to2_57609 = c.fn->held_()[1]; const Value h4_57605 = c.fn->held_()[2];  Value e_57612 = c[0]; 
return Value((({ Value t119278 = get(e_57612, NM(135), SITE(79366)); less(t119278, Value((Jmin(num(z0_57606), num(to2_57609)) - num(h4_57605))), 1); }) && ({ Value t119279 = get(e_57612, NM(134), SITE(79367)); less(t119279, add(Value(Jmax(num(z0_57606), num(to2_57609))), h4_57605), 0); })));
}
// gone 31009
Value w8717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_57780 = c[0]; Value half6_57781 = c[1]; Value rel_57782 = c[2]; 
return Value((less(d_57780, Value(0.0), 0) && (less(d_57780, Value((-num(half6_57781))), 0) || (less(rel_57782, Value(0.5), 1) && ((num(add(d_57780, half6_57781)) / num(rel_57782)) < 0.5)))));
}
// way 31134
Value w8731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57844 = c[0]; Value t_57845 = c[1]; Value me_57846 = c[2]; Value W9_57847 = c[3]; Value t119907 = c[4]; if (t119907.undef()) t119907 = Value(false); Value ask2_57848 = t119907; 
Value S37_57849 = get(self, NM(769), SITE(80033));
(void)({ const Value t119908 = (less(get(o_57844, NM(152), SITE(80034)), Value(0.0), 1) ? o_57844 : null); set(S37_57849, NM(327), t119908, SITE(80035)); t119908; });
Value r_57850 = ({ const Value t119909 = self; ({ const Value t119910[] = {o_57844, t_57845, me_57846, W9_57847, ask2_57848}; invoke(t119909, NM(2851), SITE(80036), t119910, uint32_t(5)); }); });
(void)({ const Value t119911 = null; set(S37_57849, NM(327), t119911, SITE(80037)); t119911; });
return r_57850;
}
// mid2 33103
Value w8838(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58600 = c[0]; Value b_58601 = c[1]; Value u_58602 = c[2]; 
return listed({({ const Value t122556[] = {element(a2_58600, 0.0), element(b_58601, 0.0), u_58602}; call(G.mix5_1220, undefined, t122556, uint32_t(3)); }), ({ const Value t122557[] = {element(a2_58600, 1.0), element(b_58601, 1.0), u_58602}; call(G.mix5_1220, undefined, t122557, uint32_t(3)); })});
}
// cry 33231
Value w8898(const Call& c) { Globals& G = *now_; (void)c;     Value t_58684 = c[0]; 
return made(SHAPE(1456), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t122716[] = {Value((num(t_58684) * 8.0))}; call(G.sin2_1211, undefined, t122716, uint32_t(1)); }))))), Value(0.35)});
}
// lin 37273
Value w9024(const Call& c) { (void)c;     Value v_59033 = c[0]; 
(void)(v_59033 = Value((num(v_59033) / 255.0)));
return Value((less(v_59033, Value(0.04045), 2) ? (num(v_59033) / 12.92) : Jpow((num(add(v_59033, Value(0.055))) / 1.055), 2.4)));
}
// at15 39389
Value f9223(Value q2_59865, Value i_59848) { Globals& G = *now_; 
return ({ const Value t125677[] = {i_59848, q2_59865}; call(G.dockAt_838, undefined, t125677, uint32_t(2)); });
}
// function 39401
Value w9229(const Call& c) { (void)c;     Value g2_59886 = c[0]; 
return Value(equal(get(g2_59886, NM(553), SITE(84963)), TX(1281)));
}
// function 45138
Value w9414(const Call& c) { (void)c;     Value a2_60471 = c[0]; 
return ({ const Value t128954 = a2_60471; ({ const Value t128955[] = {Value(1.0)}; invoke(t128954, NM(585), SITE(87459), t128955, uint32_t(1)); }); });
}
// balls 47209
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_61379 = c[0]; Value a2_61380 = c[1]; Value x_61381 = c[2]; Value y_61382 = c[3]; Value m3_61383 = c[4]; Value t_61384 = c[5]; 
Value P16_61385 = ({ const Value t131180[] = {K_61379, a2_61380, x_61381, y_61382, m3_61383}; call(G.pen2_1573, undefined, t131180, uint32_t(5)); });
{ double i_61386 = 0.0;
for (; (i_61386 < 9.0); (i_61386 = (i_61386 + 1.0))) {
(void)({ const Value t131182 = P16_61385; ({ const Value t131183[] = {Value(({ double t131186 = (Jmod((i_61386 * 0.37), 1.0) - 0.5); (t131186 + (({ Value t131185 = ({ const Value t131184[] = {Value((num(get(a2_61380, NM(160), SITE(89308))) / 2.0))}; call(G.clamp7_1555, undefined, t131184, uint32_t(1)); }); (num(t131185) * (i_61386 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t131188 = ({ const Value t131187[] = {Value(0.0), Value((0.5 - num(get(a2_61380, NM(160), SITE(89309)))))}; call(G.max8_1550, undefined, t131187, uint32_t(2)); }); (num(t131188) * i_61386); }) * 0.1))), Value(0.05), ({ const Value t131189[] = {({ Value t131190 = listed({TX(754), TX(778), TX(786)}); element(t131190, Jmod(i_61386, 3.0)); })}; call(t_61384, undefined, t131189, uint32_t(1)); }), Value(false)}; invoke(t131182, NM(267), SITE(89310), t131183, uint32_t(5)); }); });
} }
return undefined;
}
// bars2 47902
Value w9690(const Call& c) { (void)c;     Value l_61756 = c[0]; 
return ({ const Value t132227 = ({ const Value t132225 = l_61756; ({ const Value t132226[] = {Value(function(w9691, "", 1, {}, 2))}; invoke(t132225, NM(16), SITE(90019), t132226, uint32_t(1)); }); }); ({ const Value t132228[] = {TX(2)}; invoke(t132227, NM(17), SITE(90020), t132228, uint32_t(1)); }); });
}
// drum 49040
Value w9761(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1822;
}
// function 49257
Value w9833(const Call& c) { Globals& G = *now_; (void)c;   const Value w_62003 = c.fn->held_()[0];  Value X_62030 = c[0]; 
return Value(({ Value t132788 = ({ const Value t132785[] = {({ const Value t132786 = w_62003; ({ const Value t132787[] = {X_62030}; invoke(t132786, NM(154), SITE(90542), t132787, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t132785, uint32_t(1)); }); (num(t132788) - G.OURS_265); }));
}
// tileRow 49702
Value w9919(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(G.G7_1644)) {
(void)({ const Value t133592 = ({ Value t133591 = G.going_1648; if (!truthy(t133591)) { t133591 = call(G.tiles_6686, undefined, nullptr, uint32_t(0)); G.going_1648 = t133591; } t133591; }); invoke(t133592, NM(531), SITE(90825), nullptr, uint32_t(0)); });
}
return undefined;
}
// con 50153
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62856 = c[0]; Value seed2_62857 = c[1]; Value ph_62858 = c[2]; 
Value r_62859 = ({ const Value t134078[] = {seed2_62857, Value(22.0)}; call(G.dice3_1657, undefined, t134078, uint32_t(2)); }); Value a2_62860 = ({ const Value t134079[] = {Value((-0.13)), Value(0.13)}; call(r_62859, undefined, t134079, uint32_t(2)); }); Value w_62861 = ({ const Value t134080[] = {Value(0.05), Value(0.13)}; call(r_62859, undefined, t134080, uint32_t(2)); }); Value s2_62862 = ({ const Value t134081[] = {Value(0.0), Value(9.0)}; call(r_62859, undefined, t134081, uint32_t(2)); }); Value old3_62863 = ({ const Value t134082[] = {Value(0.3), Value(1.0)}; call(r_62859, undefined, t134082, uint32_t(2)); });
return Value(function(w9952, "", 2, {W9_62856, a2_62860, s2_62862, w_62861, ph_62858, old3_62863}, 2));
}
// when 52262
Value w10061(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63518 = c[0]; 
return Value(({ Value t135870 = ({ const Value t135868[] = {get(q2_63518, NM(159), SITE(92341)), Value(0.3), Value(0.8)}; call(G.ease_259, undefined, t135868, uint32_t(3)); }); (num(t135870) * num(({ const Value t135869[] = {get(q2_63518, NM(141), SITE(92342)), Value(0.05), Value(0.3)}; call(G.ease_259, undefined, t135869, uint32_t(3)); }))); }));
}
// function 52800
Value w10114(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const bool west_63714 = truthy(c.fn->held_()[0]); const Value c2_63705 = c.fn->held_()[1]; const double blow3_63716 = num(c.fn->held_()[2]); const Value time_63708 = c.fn->held_()[3]; const Value P16_63710 = c.fn->held_()[4]; const Value here3_63706 = c.fn->held_()[5];   
if (west_63714) {
{
for (Walk t136695(listed({Value(0.0), Value(0.8)})); t136695.next();) { Value X_63746 = t136695.now();
{
(void)({ const Value t136696 = c2_63705; invoke(t136696, NM(35), SITE(92955), nullptr, uint32_t(0)); });
(void)({ const Value t136697 = c2_63705; ({ const Value t136698[] = {X_63746, Value(0.0)}; invoke(t136697, NM(207), SITE(92956), t136698, uint32_t(2)); }); });
(void)({ const Value t136699 = c2_63705; ({ const Value t136700[] = {Value(({ Value t136702 = ({ const Value t136701[] = {Value((blow3_63716 * 0.5)), Value((-0.6)), Value(0.6)}; call(G.clamp4_256, undefined, t136701, uint32_t(3)); }); (num(t136702) * std::fabs(std::sin(num(add(Value((num(time_63708) * 3.0)), X_63746))))); }))}; invoke(t136699, NM(654), SITE(92957), t136700, uint32_t(1)); }); });
(void)({ const Value t136704 = ({ const Value t136703[] = {listed({Value(214.0), Value(118.0), Value(138.0)})}; call(P16_63710, undefined, t136703, uint32_t(1)); }); set(c2_63705, NM(27), t136704, SITE(92958)); t136704; });
(void)({ const Value t136705 = c2_63705; invoke(t136705, NM(186), SITE(92959), nullptr, uint32_t(0)); });
(void)({ const Value t136706 = c2_63705; ({ const Value t136707[] = {Value(0.02), Value(0.0)}; invoke(t136706, NM(193), SITE(92960), t136707, uint32_t(2)); }); });
(void)({ const Value t136708 = c2_63705; ({ const Value t136709[] = {Value(0.0), Value(0.5)}; invoke(t136708, NM(192), SITE(92961), t136709, uint32_t(2)); }); });
(void)({ const Value t136710 = c2_63705; invoke(t136710, NM(190), SITE(92962), nullptr, uint32_t(0)); });
(void)({ const Value t136711 = c2_63705; invoke(t136711, NM(186), SITE(92963), nullptr, uint32_t(0)); });
(void)({ const Value t136712 = c2_63705; ({ const Value t136713[] = {Value(0.0), Value(0.66), Value(0.26), Value(0.15), Value(0.15), Value(0.0), Value(G.TAU27_1758)}; invoke(t136712, NM(187), SITE(92964), t136713, uint32_t(7)); }); });
(void)({ const Value t136714 = c2_63705; invoke(t136714, NM(188), SITE(92965), nullptr, uint32_t(0)); });
(void)({ const Value t136715 = c2_63705; invoke(t136715, NM(190), SITE(92966), nullptr, uint32_t(0)); });
(void)({ const Value t136716 = c2_63705; invoke(t136716, NM(186), SITE(92967), nullptr, uint32_t(0)); });
(void)({ const Value t136717 = c2_63705; ({ const Value t136718[] = {Value(0.18), Value(0.7)}; invoke(t136717, NM(193), SITE(92968), t136718, uint32_t(2)); }); });
(void)({ const Value t136719 = c2_63705; ({ const Value t136720[] = {Value(0.42), Value(0.8), Value(0.28), Value(1.02)}; invoke(t136719, NM(248), SITE(92969), t136720, uint32_t(4)); }); });
(void)({ const Value t136721 = c2_63705; ({ const Value t136722[] = {Value(0.2), Value(1.12), Value(0.34), Value(1.08)}; invoke(t136721, NM(248), SITE(92970), t136722, uint32_t(4)); }); });
(void)({ const Value t136723 = c2_63705; invoke(t136723, NM(190), SITE(92971), nullptr, uint32_t(0)); });
(void)({ const Value t136724 = c2_63705; invoke(t136724, NM(40), SITE(92972), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t136725 = self; ({ const Value t136726[] = {c2_63705, P16_63710, Value(0.0), Value(0.9)}; invoke(t136725, NM(3006), SITE(92973), t136726, uint32_t(4)); }); });
if (less(get(here3_63706, NM(2976), SITE(92974)), Value(1.0), 1)) {
{
(void)({ const Value t136729 = ({ const Value t136727[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), ({ const Value t136728[] = {get(here3_63706, NM(2976), SITE(92975)), Value(1.0), Value(2.2)}; call(G.ease_259, undefined, t136728, uint32_t(3)); })}; call(P16_63710, undefined, t136727, uint32_t(2)); }); set(c2_63705, NM(27), t136729, SITE(92976)); t136729; });
(void)({ const Value t136730 = c2_63705; invoke(t136730, NM(186), SITE(92977), nullptr, uint32_t(0)); });
(void)({ const Value t136731 = c2_63705; ({ const Value t136732[] = {Value((-0.05)), Value(0.55), Value(0.13), Value(0.0), Value(M_PI)}; invoke(t136731, NM(202), SITE(92978), t136732, uint32_t(5)); }); });
(void)({ const Value t136733 = c2_63705; invoke(t136733, NM(188), SITE(92979), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// wallfan 54841
Value w10283(const Call& c) { Globals& G = *now_; (void)c;     Value p_65131 = c[0]; Value s2_65132 = c[1]; 
(void)({ const Value t139614 = p_65131; ({ const Value t139615[] = {listed({listed({Value(0.0), Value((-0.24))}), listed({Value(0.0), Value((-0.12))})}), TX(1740), Value(0.03)}; invoke(t139614, NM(210), SITE(95254), t139615, uint32_t(3)); }); });
(void)({ const Value t139616 = p_65131; ({ const Value t139617[] = {Value(0.0), Value(0.0), Value(0.21), TX(7241), TX(7179), Value(0.012)}; invoke(t139616, NM(150), SITE(95255), t139617, uint32_t(6)); }); });
(void)({ const Value t139618 = p_65131; ({ const Value t139619[] = {Value(0.0), Value(0.0), Value(function(w10284, "", 1, {}, 2)), ({ const Value t139620 = get(s2_65132, NM(134), SITE(95256)); truthy(t139620) ? t139620 : Value(0.0); })}; invoke(t139618, NM(463), SITE(95257), t139619, uint32_t(4)); }); });
for (Walk t139621(listed({Value(0.07), Value(0.14)})); t139621.next();) { Value r_65137 = t139621.now();
(void)({ const Value t139622 = p_65131; ({ const Value t139623[] = {Value(0.0), Value(0.0), r_65137, Value(0.0), Value(G.TAU29_1775), TX(7242), Value(0.006)}; invoke(t139622, NM(202), SITE(95258), t139623, uint32_t(7)); }); });
}
(void)({ const Value t139624 = p_65131; ({ const Value t139625[] = {Value(0.0), Value(0.0), Value(0.035), TX(1740)}; invoke(t139624, NM(150), SITE(95259), t139625, uint32_t(4)); }); });
Value u_65133 = ({ const Value t139626 = get(s2_65132, NM(160), SITE(95260)); truthy(t139626) ? t139626 : Value(0.0); });
(void)({ const Value t139627 = get(p_65131, NM(7), SITE(95261)); invoke(t139627, NM(186), SITE(95262), nullptr, uint32_t(0)); });
(void)({ const Value t139628 = get(p_65131, NM(7), SITE(95263)); ({ const Value t139629[] = {Value(0.04), Value((-0.17))}; invoke(t139628, NM(193), SITE(95264), t139629, uint32_t(2)); }); });
{ double n3_65138 = 1.0;
for (; (n3_65138 < 6.0); (n3_65138 = (n3_65138 + 1.0))) {
(void)({ const Value t139631 = get(p_65131, NM(7), SITE(95265)); ({ const Value t139632[] = {Value((0.04 + (n3_65138 * 0.045))), Value(({ double t139635 = ((-0.17) - (n3_65138 * 0.012)); (t139635 + (({ double t139634 = (std::sin(({ double t139633 = (num(u_65133) * 13.0); (t139633 - (n3_65138 * 1.3)); })) * 0.012); (t139634 * n3_65138); }) * 0.5)); }))}; invoke(t139631, NM(192), SITE(95266), t139632, uint32_t(2)); }); });
} }
(void)({ const Value t139636 = p_65131; ({ const Value t139637[] = {TX(7243), Value(0.014)}; invoke(t139636, NM(274), SITE(95267), t139637, uint32_t(2)); }); });
return undefined;
}
// function 54909
Value w10297(const Call& c) { (void)c;     Value p2_65179 = c[0]; 
(void)({ const Value t139769 = p2_65179; ({ const Value t139770[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7209), Value(1.0)}; invoke(t139769, NM(165), SITE(95336), t139770, uint32_t(6)); }); });
(void)({ const Value t139771 = p2_65179; ({ const Value t139772[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4755), TX(4084), Value(0.01), Value(0.012)}; invoke(t139771, NM(165), SITE(95337), t139772, uint32_t(8)); }); });
(void)({ const Value t139773 = p2_65179; ({ const Value t139774[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7270), Value(0.0)}; invoke(t139773, NM(252), SITE(95338), t139774, uint32_t(6)); }); });
return undefined;
}
// function 55042
Value w10329(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65245 = c.fn->held_()[0]; const Value r_65242 = c.fn->held_()[1];  Value p2_65246 = c[0]; 
if (equal(n3_65245, Value(0.0))) {
(void)({ const Value t139952 = p2_65246; ({ const Value t139953[] = {({ const Value t139954[] = {r_65242}; call(G.hex2_1855, undefined, t139954, uint32_t(1)); }), TX(1764), G.INK5_1848, Value(0.003)}; invoke(t139952, NM(259), SITE(95441), t139953, uint32_t(4)); }); });
}
if (equal(n3_65245, Value(1.0))) {
{
(void)({ const Value t139955 = p2_65246; ({ const Value t139956[] = {Value(0.0), Value(0.0), r_65242, TX(1739), G.INK5_1848, Value(0.003)}; invoke(t139955, NM(150), SITE(95442), t139956, uint32_t(6)); }); });
(void)({ const Value t139957 = p2_65246; ({ const Value t139958[] = {({ const Value t139959[] = {Value((num(r_65242) * 0.48))}; call(G.hex2_1855, undefined, t139959, uint32_t(1)); }), TX(4430), Value(0.0)}; invoke(t139957, NM(259), SITE(95443), t139958, uint32_t(3)); }); });
}
}
if (equal(n3_65245, Value(2.0))) {
{
(void)({ const Value t139960 = p2_65246; ({ const Value t139961[] = {Value(0.0), Value(0.0), r_65242, TX(1763), G.INK5_1848, Value(0.003)}; invoke(t139960, NM(150), SITE(95444), t139961, uint32_t(6)); }); });
(void)({ const Value t139962 = p2_65246; ({ const Value t139963[] = {listed({listed({Value(((-num(r_65242)) * 0.7)), Value(((-num(r_65242)) * 0.3))}), listed({Value((num(r_65242) * 0.7)), Value((num(r_65242) * 0.3))})}), TX(4433), Value((num(r_65242) * 0.34))}; invoke(t139962, NM(210), SITE(95445), t139963, uint32_t(3)); }); });
}
}
if (equal(n3_65245, Value(3.0))) {
{
(void)({ const Value t139964 = p2_65246; ({ const Value t139965[] = {Value(0.0), Value(0.0), Value((num(r_65242) * 0.6)), TX(4431), G.INK5_1848, Value(0.003)}; invoke(t139964, NM(150), SITE(95446), t139965, uint32_t(6)); }); });
for (Walk t139966(listed({Value((-1.0)), Value(1.0)})); t139966.next();) { Value d_65247 = t139966.now();
(void)({ const Value t139967 = p2_65246; ({ const Value t139968[] = {Value(((num(d_65247) * num(r_65242)) * 1.12)), Value((num(r_65242) * 0.3)), Value((num(r_65242) * 0.7)), Value((num(r_65242) * 0.45)), TX(4432), G.INK5_1848, Value(0.003)}; invoke(t139967, NM(252), SITE(95447), t139968, uint32_t(7)); }); });
}
}
}
return undefined;
}
// at15 55408
Value f10373(double y_65391, Value x_65386, Value push_65387, double y12_65389, Value near13_65388) { Globals& G = *now_; 
return ({ Value t140269 = add(x_65386, Value((num(push_65387) * Jpow(std::sin((M_PI * num(({ const Value t140268[] = {Value((y_65391 / y12_65389))}; call(G.clamp9_1846, undefined, t140268, uint32_t(1)); })))), 0.7)))); add(t140269, Value((truthy(near13_65388) ? (-0.05) : 0.12))); });
}
// function 56799
Value w10434(const Call& c) { Globals& G = *now_; (void)c;     Value __65726 = c[0]; Value i_65727 = c[1]; 
double e_65728 = ((-18.0) + (num(i_65727) * 0.5));
double q2_65729 = 0.0;
Value at15_65730 = ({ const Value t140821[] = {G.SE_1907, Value(e_65728), G.W4_1930}; call(G.near4_1929, undefined, t140821, uint32_t(3)); });
{ double k_65732 = 0.0;
for (; (k_65732 < 4.0); (k_65732 = (k_65732 + 1.0))) {
if (truthy(({ Value t140823 = G.W4_1930; element(t140823, k_65732); }))) {
{
double j_65733 = ({ double t140824 = (num(at15_65730) - 1.0); (t140824 + k_65732); });
(void)(q2_65729 = ({ double t140829 = q2_65729; (t140829 + ({ Value t140828 = ({ Value t140825 = G.W4_1930; element(t140825, k_65732); }); (num(t140828) * ({ double t140827 = (0.55 * num(element(G.LUX_1913, (j_65733 * 3.0)))); (t140827 + (0.45 * num(({ Value t140826 = G.LUX_1913; element(t140826, (num(add(G.NS_1919, Value(j_65733))) * 3.0)); })))); })); })); }));
}
}
} }
double s2_65731 = 0.0;
{ double k_65734 = 0.0;
for (; (k_65734 < 4.0); (k_65734 = (k_65734 + 1.0))) {
if (truthy(({ Value t140831 = G.W4_1930; element(t140831, k_65734); }))) {
(void)(s2_65731 = ({ double t140840 = s2_65731; (t140840 + ({ Value t140839 = ({ Value t140832 = G.W4_1930; element(t140832, k_65734); }); (num(t140839) * ({ double t140838 = (0.55 * num(({ Value t140834 = G.SUN_1912; element(t140834, (({ double t140833 = (num(at15_65730) - 1.0); (t140833 + k_65734); }) * 12.0)); }))); (t140838 + (0.45 * num(({ Value t140837 = G.SUN_1912; element(t140837, (({ double t140836 = (num(G.NS_1919) * 4.0); (t140836 + (({ double t140835 = (num(at15_65730) - 1.0); (t140835 + k_65734); }) * 4.0)); }) * 3.0)); })))); })); })); }));
}
} }
return Value(std::log10(({ double t140842 = Jpow(10.0, q2_65729); (t140842 + ({ double t140841 = Jpow(10.0, s2_65731); (t140841 * Jmax(0.0, std::sin((e_65728 * G.RAD6_1918)))); })); })));
}
// palm2 62990
Value w10553(const Call& c) { Globals& G = *now_; (void)c;     Value P16_66384 = c[0]; Value a2_66385 = c[1]; Value b_66386 = c[2]; Value h4_66387 = c[3]; Value t142210 = c[4]; if (t142210.undef()) t142210 = Value(0.0); Value n3_66388 = t142210; 
double lean5_66389 = ((num(({ const Value t142211[] = {n3_66388, Value(71.0)}; call(G.hash_260, undefined, t142211, uint32_t(2)); })) - 0.5) * 0.5); Value X_66390 = add(a2_66385, Value(lean5_66389)); Value Y_66391 = add(b_66386, h4_66387); bool near13_66392 = less(get(P16_66384, NM(270), SITE(96848)), Value(3.0), 1); Value bark2_66393 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t142212 = P16_66384; ({ const Value t142213[] = {listed({listed({Value((num(a2_66385) - 0.27)), b_66386}), listed({Value((num(add(a2_66385, Value((lean5_66389 * 0.5)))) - 0.19)), add(b_66386, Value((num(h4_66387) * 0.5)))}), listed({Value((num(X_66390) - 0.17)), Y_66391}), listed({add(X_66390, Value(0.17)), Y_66391}), listed({add(add(a2_66385, Value((lean5_66389 * 0.5))), Value(0.19)), add(b_66386, Value((num(h4_66387) * 0.5)))}), listed({add(a2_66385, Value(0.27)), b_66386})}), bark2_66393, Value(near13_66392)}; invoke(t142212, NM(280), SITE(96849), t142213, uint32_t(3)); }); });
if (less(get(P16_66384, NM(270), SITE(96850)), Value(9.0), 1)) {
(void)({ const Value t142214 = P16_66384; ({ const Value t142215[] = {({ const Value t142216 = global(NM(181), SITE(96851)); ({ const Value t142217[] = {made(SHAPE(12), {Value(double(i32((num(h4_66387) * 2.2)) | i32(0.0)))}), Value(function(w10554, "", 2, {h4_66387, a2_66385, Value(lean5_66389), b_66386}, 2))}; invoke(t142216, NM(139), SITE(96852), t142217, uint32_t(2)); }); }), ({ const Value t142218 = get(P16_66384, NM(1133), SITE(96853)); ({ const Value t142219[] = {G.BLACK2_480, Value(0.28)}; invoke(t142218, NM(268), SITE(96854), t142219, uint32_t(2)); }); }), Value(0.8)}; invoke(t142214, NM(281), SITE(96855), t142215, uint32_t(3)); }); });
}

{ double e_66411 = 0.0;
for (; (e_66411 < 8.0); (e_66411 = (e_66411 + 1.0))) {
(void)({ double t142224 = ((-0.2) + ((1.4 * ({ double t142222 = e_66411; (t142222 + (0.5 * num(({ const Value t142221[] = {n3_66388, Value(e_66411), Value(3.0)}; call(G.hash_260, undefined, t142221, uint32_t(3)); })))); })) / 7.5)); double t142225 = (1.7 + (0.35 * num(({ const Value t142223[] = {n3_66388, Value(e_66411)}; call(G.hash_260, undefined, t142223, uint32_t(2)); })))); f10555(t142224, t142225, listed({Value(58.0), Value(84.0), Value(50.0)}), X_66390, Y_66391, P16_66384); });
} }
(void)({ const Value t142226 = P16_66384; ({ const Value t142227[] = {listed({listed({Value((num(X_66390) - 0.18)), Value((num(Y_66391) - 1.05))}), listed({Value((num(X_66390) - 0.42)), Value((num(Y_66391) - 0.3))}), listed({Value((num(X_66390) - 0.3)), add(Y_66391, Value(0.12))}), listed({add(X_66390, Value(0.3)), add(Y_66391, Value(0.12))}), listed({add(X_66390, Value(0.42)), Value((num(Y_66391) - 0.3))}), listed({add(X_66390, Value(0.18)), Value((num(Y_66391) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_66392)}; invoke(t142226, NM(280), SITE(96856), t142227, uint32_t(3)); }); });
{ double e_66412 = 0.0;
for (; (e_66412 < 9.0); (e_66412 = (e_66412 + 1.0))) {
(void)({ double t142232 = ((-0.12) + ((1.24 * ({ double t142230 = e_66412; (t142230 + (0.5 * num(({ const Value t142229[] = {n3_66388, Value(e_66412), Value(4.0)}; call(G.hash_260, undefined, t142229, uint32_t(3)); })))); })) / 8.5)); double t142233 = (1.9 + (0.4 * num(({ const Value t142231[] = {n3_66388, Value(e_66412), Value(1.0)}; call(G.hash_260, undefined, t142231, uint32_t(3)); })))); f10555(t142232, t142233, listed({Value(78.0), Value(108.0), Value(62.0)}), X_66390, Y_66391, P16_66384); });
} }
return undefined;
}
// function 63414
Value w10587(const Call& c) { (void)c;     const Value t143079 = listOf(c[0]); Value x_66684 = element(t143079, 0.0); Value y_66685 = element(t143079, 1.0); 
return listed({x_66684, y_66685});
}
// penstock 63473
Value w10590(const Call& c) { Globals& G = *now_; (void)c;     Value K_66711 = c[0]; Value i_66712 = c[1]; Value T5_66713 = c[2]; 
Value g_66714 = ({ const Value t143110 = K_66711; ({ const Value t143111[] = {Value(0.45), get(T5_66713, NM(270), SITE(97352))}; invoke(t143110, NM(34), SITE(97353), t143111, uint32_t(2)); }); }); Value P16_66715 = f140(K_66711, T5_66713, made(SHAPE(1333), {g_66714, Value((less(({ const Value t143112 = T5_66713; ({ const Value t143113[] = {Value(1.0)}; invoke(t143112, NM(165), SITE(97354), t143113, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_66716 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_66717 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R5_66718 = ({ const Value t143116 = get(({ Value t143114 = get(K_66711, NM(405), SITE(97355)); element(t143114, get(K_66711, NM(406), SITE(97356))); }), NM(2961), SITE(97357)); truthy(t143116) ? t143116 : get(({ Value t143115 = get(K_66711, NM(405), SITE(97358)); element(t143115, get(K_66711, NM(408), SITE(97359))); }), NM(2961), SITE(97360)); });
(void)({ const Value t143117 = ups_66716; ({ const Value t143118[] = {Value(function(w10591, "", 2, {hill2_66717, i_66712, ups_66716}, 2))}; invoke(t143117, NM(21), SITE(97361), t143118, uint32_t(1)); }); });
(void)({ const Value t143119 = P16_66715; ({ const Value t143120[] = {hill2_66717, ({ const Value t143121[] = {K_66711, get(i_66712, NM(146), SITE(97362)), (truthy(R5_66718) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__709, undefined, t143121, uint32_t(4)); })}; invoke(t143119, NM(280), SITE(97363), t143120, uint32_t(2)); }); });
(void)({ const Value t143122 = P16_66715; ({ const Value t143123[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t143122, NM(285), SITE(97364), t143123, uint32_t(2)); }); });
(void)({ const Value t143124 = P16_66715; ({ const Value t143125[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t143124, NM(285), SITE(97365), t143125, uint32_t(2)); }); });
if (!truthy(R5_66718)) {
{ double e_66724 = 0.0;
for (; (e_66724 < 26.0); (e_66724 = (e_66724 + 1.0))) {
{
Value u_66725 = ({ const Value t143127[] = {get(i_66712, NM(144), SITE(97366)), Value((80.0 + e_66724))}; call(G.hash_260, undefined, t143127, uint32_t(2)); }); double a2_66726 = (40.0 + (620.0 * num(u_66725))); double b_66727 = (((((a2_66726 < 236.0) ? ((a2_66726 - 10.0) * 0.6) : ((a2_66726 > 450.0) ? (150.0 - ((a2_66726 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t143128[] = {get(i_66712, NM(144), SITE(97367)), Value((110.0 + e_66724))}; call(G.hash_260, undefined, t143128, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_66726 > (130.0 - (b_66727 * 0.2))) || (b_66727 < ((a2_66726 * 0.55) - 14.0)))) {
(void)({ const Value t143129 = P16_66715; ({ const Value t143130[] = {Value(a2_66726), Value(b_66727), Value((15.0 + (7.0 * num(({ const Value t143131[] = {get(i_66712, NM(144), SITE(97368)), Value((140.0 + e_66724))}; call(G.hash_260, undefined, t143131, uint32_t(2)); }))))), TX(137), Value(e_66724)}; invoke(t143129, NM(296), SITE(97369), t143130, uint32_t(5)); }); });
}
}
} }
}
for (Walk t143132(listed({Value(0.0), Value(7.0)})); t143132.next();) { Value d_66728 = t143132.now();
{
(void)({ const Value t143133 = P16_66715; ({ const Value t143134[] = {listed({listed({listed({d_66728, Value(8.0)}), listed({add(Value(34.0), d_66728), Value(44.0)}), listed({add(Value(60.0), d_66728), Value(92.0)}), listed({add(Value(106.0), d_66728), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P16_66715, NM(270), SITE(97370))))))}; invoke(t143133, NM(281), SITE(97371), t143134, uint32_t(3)); }); });
(void)({ const Value t143135 = P16_66715; ({ const Value t143136[] = {listed({listed({listed({Value((num(d_66728) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_66728), Value(44.0)}), listed({add(Value(59.0), d_66728), Value(92.0)}), listed({add(Value(105.0), d_66728), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t143135, NM(281), SITE(97372), t143136, uint32_t(3)); }); });
}
}
for (Walk t143137(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t143137.next();) { const Value t143138 = listOf(t143137.now()); Value a2_66729 = element(t143138, 0.0); Value b_66730 = element(t143138, 1.0);
(void)({ const Value t143139 = P16_66715; ({ const Value t143140[] = {Value((num(a2_66729) - 3.0)), Value((num(b_66730) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143139, NM(84), SITE(97373), t143140, uint32_t(5)); }); });
}
(void)({ const Value t143141 = P16_66715; ({ const Value t143142[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t143141, NM(84), SITE(97374), t143142, uint32_t(5)); }); });
(void)({ const Value t143143 = P16_66715; ({ const Value t143144[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t143143, NM(105), SITE(97375), t143144, uint32_t(8)); }); });
(void)({ const Value t143145 = P16_66715; ({ const Value t143146[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_66712, NM(144), SITE(97376)), made(SHAPE(452), {Value(1.0), Value(0.7)})}; invoke(t143145, NM(289), SITE(97377), t143146, uint32_t(10)); }); });
(void)({ const Value t143147 = P16_66715; ({ const Value t143148[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t143147, NM(84), SITE(97378), t143148, uint32_t(5)); }); });
(void)({ const Value t143149 = P16_66715; ({ const Value t143150[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P16_66715, NM(274), SITE(97379)), Value(1.0)}; invoke(t143149, NM(281), SITE(97380), t143150, uint32_t(3)); }); });
return undefined;
}
// lake2 64213
Value w10674(const Call& c) { (void)c;     Value V5_67157 = c[0]; Value low9_67158 = c[1]; Value more8_67159 = c[2]; Value soft9_67160 = c[3]; 
return Value(function(w10675, "", 6, {V5_67157, soft9_67160, low9_67158, more8_67159}, 2));
}
// mat5 64254
Value f10682(Value q2_67215, Value a2_67216, Value css12_67210, Value mixc17_67211, Value K_67208, Value z_67209, Value L3_67212, double dark5_67213) { if (missing(a2_67216)) a2_67216 = Value(1.0); 
return ({ const Value t144406[] = {({ const Value t144407[] = {({ const Value t144408 = K_67208; ({ const Value t144409[] = {z_67209, ({ const Value t144410 = L3_67212; ({ const Value t144411[] = {q2_67215}; invoke(t144410, NM(302), SITE(98154), t144411, uint32_t(1)); }); })}; invoke(t144408, NM(318), SITE(98155), t144409, uint32_t(2)); }); }), get(L3_67212, NM(79), SITE(98156)), Value(dark5_67213)}; call(mixc17_67211, undefined, t144407, uint32_t(3)); }), a2_67216}; call(css12_67210, undefined, t144406, uint32_t(2)); });
}
Value w10682(const Call& c) { (void)c; const Value css12_67210 = c.fn->held_()[0]; const Value mixc17_67211 = c.fn->held_()[1]; const Value K_67208 = c.fn->held_()[2]; const Value z_67209 = c.fn->held_()[3]; const Value L3_67212 = c.fn->held_()[4]; const double dark5_67213 = num(c.fn->held_()[5]); return Value(f10682(c[0], c[1], css12_67210, mixc17_67211, K_67208, z_67209, L3_67212, dark5_67213)); }
// function 64301
Value w10694(const Call& c) { (void)c;     Value R5_67263 = c[0]; 
return Value((truthy(get(R5_67263, NM(2961), SITE(98287))) ? 1.0 : 0.0));
}
// function 64824
Value w10745(const Call& c) { (void)c;     Value e_67434 = c[0]; 
return Value(less(get(e_67434, NM(363), SITE(98450)), Value(0.5), 1));
}
// warm6 64851
Value w10749(const Call& c) { (void)c;     Value K_67438 = c[0]; 
return Value(less(get(get(K_67438, NM(158), SITE(98457)), NM(142), SITE(98458)), Value(11.0), 1));
}
// watertrough 65040
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value K_67561 = c[0]; Value q2_67562 = c[1]; Value T5_67563 = c[2]; 
Value P16_67564 = f140(K_67561, T5_67563, undefined); double t_67565 = (num(get(K_67561, NM(161), SITE(98592))) * 1.6);
Value l_67566 = Value(array());
{ double e_67567 = 0.0;
for (; (e_67567 < 8.0); (e_67567 = (e_67567 + 1.0))) {
(void)({ const Value t145057 = l_67566; ({ const Value t145058[] = {listed({listed({Value(((-10.0) + (e_67567 * 2.8))), Value(0.0)}), listed({Value(((-10.0) + (e_67567 * 2.8))), Value((1.5 - (e_67567 * 0.09)))})})}; invoke(t145057, NM(2), SITE(98593), t145058, uint32_t(1)); }); });
} }
(void)({ const Value t145059 = P16_67564; ({ const Value t145060[] = {l_67566, listed({Value(112.0), Value(88.0), Value(66.0)}), Value(1.2)}; invoke(t145059, NM(281), SITE(98594), t145060, uint32_t(3)); }); });
(void)({ const Value t145061 = P16_67564; ({ const Value t145062[] = {listed({listed({Value((-11.0)), Value(1.75)}), listed({Value(10.4), Value(1.1)}), listed({Value(10.4), Value(0.8)}), listed({Value((-11.0)), Value(1.45)})}), listed({Value(138.0), Value(108.0), Value(78.0)})}; invoke(t145061, NM(280), SITE(98595), t145062, uint32_t(2)); }); });
if (less(get(get(K_67561, NM(158), SITE(98596)), NM(142), SITE(98597)), Value(1.0), 1)) {
{
(void)({ const Value t145063 = P16_67564; ({ const Value t145064[] = {listed({listed({listed({Value((-11.0)), Value(1.7)}), listed({Value(10.4), Value(1.05)})})}), ({ const Value t145065 = K_67561; ({ const Value t145066[] = {({ const Value t145067 = K_67561; ({ const Value t145068[] = {get(get(K_67561, NM(198), SITE(98598)), NM(308), SITE(98599)), G.WHITE2_478, Value(0.5)}; invoke(t145067, NM(269), SITE(98600), t145068, uint32_t(3)); }); }), Value(0.85)}; invoke(t145065, NM(268), SITE(98601), t145066, uint32_t(2)); }); }), Value(1.3)}; invoke(t145063, NM(281), SITE(98602), t145064, uint32_t(3)); }); });
(void)({ const Value t145069 = P16_67564; ({ const Value t145070[] = {listed({listed({listed({Value(10.4), Value(1.0)}), listed({Value(11.0), Value(0.4)}), listed({Value(11.1), Value(0.0)})})}), ({ const Value t145071 = K_67561; ({ const Value t145072[] = {({ const Value t145073 = K_67561; ({ const Value t145074[] = {get(get(K_67561, NM(198), SITE(98603)), NM(308), SITE(98604)), G.WHITE2_478, Value(0.5)}; invoke(t145073, NM(269), SITE(98605), t145074, uint32_t(3)); }); }), Value(0.85)}; invoke(t145071, NM(268), SITE(98606), t145072, uint32_t(2)); }); }), Value(1.4)}; invoke(t145069, NM(281), SITE(98607), t145070, uint32_t(3)); }); });
}
}
(void)({ const Value t145075 = P16_67564; ({ const Value t145076[] = {Value(3.0), Value(1.5), Value(0.75), null}; invoke(t145075, NM(267), SITE(98608), t145076, uint32_t(4)); }); });
(void)({ const Value t145077 = P16_67564; ({ const Value t145078[] = {({ const Value t145079 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145080[] = {Value(function(w10771, "", 1, {Value(t_67565)}, 2))}; invoke(t145079, NM(16), SITE(98609), t145080, uint32_t(1)); }); }), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(1.0)}; invoke(t145077, NM(281), SITE(98610), t145078, uint32_t(3)); }); });
if (truthy(({ const Value t145081[] = {K_67561}; call(G.out4_2148, undefined, t145081, uint32_t(1)); }))) {
(void)({ const Value t145082 = K_67561; ({ const Value t145083[] = {({ Obj* t145084 = object(2); copyInto(t145084, q2_67562); t145084->put(NM(78), Value((num(get(q2_67562, NM(78), SITE(98611))) - 4.0))); Value{t145084}; }), Value(14.0), Value(1.1), ({ Obj* t145085 = object(2); copyInto(t145085, ({ const Value t145086 = K_67561; ({ const Value t145087[] = {get(q2_67562, NM(148), SITE(98612))}; invoke(t145086, NM(384), SITE(98613), t145087, uint32_t(1)); }); })); t145085->put(NM(58), TX(99)); Value{t145085}; })}; invoke(t145082, NM(1517), SITE(98614), t145083, uint32_t(4)); }); });
}
return undefined;
}
// function 65228
Value w10791(const Call& c) { (void)c;   const Value K_67670 = c.fn->held_()[0]; const Value q2_67671 = c.fn->held_()[1];  Value X_67673 = c[0]; 
return ({ const Value t145291 = get(K_67670, NM(79), SITE(98737)); ({ const Value t145292[] = {X_67673, get(q2_67671, NM(146), SITE(98738))}; invoke(t145291, NM(54), SITE(98739), t145292, uint32_t(2)); }); });
}
// crater 66550
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_68139 = c[0]; Value i_68140 = c[1]; Value T5_68141 = c[2]; 
const Value t146382 = T5_68141; needObject(t146382); Value r_68142 = get(t146382, NM(165), SITE(99346)); const Value t146383 = K_68139; needObject(t146383); Value c2_68143 = get(t146383, NM(167), SITE(99347)); Value css12_68144 = get(t146383, NM(268), SITE(99348)); Value mixc17_68145 = get(t146383, NM(269), SITE(99349)); Value L3_68146 = get(t146383, NM(198), SITE(99350)); double m3_68147 = (num(get(T5_68141, NM(270), SITE(99351))) * 1.7); Value P16_68148 = ({ const Value t146384[] = {K_68139, get(T5_68141, NM(122), SITE(99352)), add(get(T5_68141, NM(8), SITE(99353)), Value(2.0)), Value(m3_68147), get(T5_68141, NM(49), SITE(99354))}; call(G.pen4_2184, undefined, t146384, uint32_t(5)); }); double w_68149 = 230.0; double h4_68150 = 78.0; Value col_68151 = ({ const Value t146385[] = {({ const Value t146386[] = {({ const Value t146387 = K_68139; ({ const Value t146388[] = {get(i_68140, NM(146), SITE(99355)), ({ const Value t146389 = L3_68146; ({ const Value t146390[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t146389, NM(302), SITE(99356), t146390, uint32_t(1)); }); })}; invoke(t146387, NM(318), SITE(99357), t146388, uint32_t(2)); }); }), get(L3_68146, NM(79), SITE(99358)), Value(0.2)}; call(mixc17_68145, undefined, t146386, uint32_t(3)); })}; call(css12_68144, undefined, t146385, uint32_t(1)); });
(void)({ const Value t146391 = P16_68148; ({ const Value t146392[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t146393[] = {({ const Value t146394[] = {({ const Value t146395 = K_68139; ({ const Value t146396[] = {get(i_68140, NM(146), SITE(99359)), ({ const Value t146397 = L3_68146; ({ const Value t146398[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t146397, NM(302), SITE(99360), t146398, uint32_t(1)); }); })}; invoke(t146395, NM(318), SITE(99361), t146396, uint32_t(2)); }); }), get(L3_68146, NM(79), SITE(99362)), Value(0.2)}; call(mixc17_68145, undefined, t146394, uint32_t(3)); })}; call(css12_68144, undefined, t146393, uint32_t(1)); }), Value(false)}; invoke(t146391, NM(280), SITE(99363), t146392, uint32_t(3)); }); });
(void)({ const Value t146399 = P16_68148; ({ const Value t146400[] = {listed({listed({Value((-w_68149)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_68150 - 6.0))}), listed({Value((-70.0)), Value(h4_68150)}), listed({Value((-30.0)), Value((h4_68150 - 9.0))}), listed({Value(24.0), Value((h4_68150 - 12.0))}), listed({Value(66.0), Value((h4_68150 - 3.0))}), listed({Value(80.0), Value((h4_68150 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_68149), Value(4.0)})}), col_68151}; invoke(t146399, NM(280), SITE(99364), t146400, uint32_t(2)); }); });
(void)({ const Value t146401 = P16_68148; ({ const Value t146402[] = {listed({listed({Value((-70.0)), Value(h4_68150)}), listed({Value((-30.0)), Value((h4_68150 - 9.0))}), listed({Value(24.0), Value((h4_68150 - 12.0))}), listed({Value(66.0), Value((h4_68150 - 3.0))}), listed({Value(30.0), Value((h4_68150 - 20.0))}), listed({Value((-34.0)), Value((h4_68150 - 17.0))})}), ({ const Value t146403[] = {G.BLACK8_2179, Value(0.35)}; call(css12_68144, undefined, t146403, uint32_t(2)); }), Value(false)}; invoke(t146401, NM(280), SITE(99365), t146402, uint32_t(3)); }); });
Value d_68152 = ({ const Value t146404[] = {K_68139}; call(G.sunSide_2210, undefined, t146404, uint32_t(1)); }); Value l_68153 = Value(array());
{ double e_68154 = 0.0;
for (; (e_68154 < 9.0); (e_68154 = (e_68154 + 1.0))) {
{
double a2_68155 = ((-1.0) + (e_68154 / 4.0));
(void)({ const Value t146406 = l_68153; ({ const Value t146407[] = {listed({listed({Value((a2_68155 * 66.0)), Value((h4_68150 - 12.0))}), listed({Value((a2_68155 * (120.0 + (20.0 * num(({ const Value t146408[] = {Value(e_68154)}; call(r_68142, undefined, t146408, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_68155 * (170.0 + (30.0 * num(({ const Value t146409[] = {Value((e_68154 + 9.0))}; call(r_68142, undefined, t146409, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t146406, NM(2), SITE(99366), t146407, uint32_t(1)); }); });
}
} }
(void)({ const Value t146410 = P16_68148; ({ const Value t146411[] = {l_68153, ({ const Value t146412[] = {G.BLACK8_2179, Value(0.22)}; call(css12_68144, undefined, t146412, uint32_t(2)); }), Value(0.8)}; invoke(t146410, NM(281), SITE(99367), t146411, uint32_t(3)); }); });
(void)({ const Value t146413 = P16_68148; ({ const Value t146414[] = {listed({listed({Value((num(d_68152) * (-6.0))), Value((h4_68150 - 13.0))}), listed({Value((num(d_68152) * (-70.0))), Value((h4_68150 - 4.0))}), listed({Value((num(d_68152) * (-84.0))), Value((h4_68150 - 6.0))}), listed({Value((num(d_68152) * (-150.0))), Value(26.0)}), listed({Value((num(d_68152) * (-w_68149))), Value(4.0)}), listed({Value((num(d_68152) * (-40.0))), Value(6.0)}), listed({Value((num(d_68152) * (-30.0))), Value(40.0)})}), ({ const Value t146415[] = {G.BLACK8_2179, Value((0.26 * num(add(Value(0.3), get(L3_68146, NM(297), SITE(99368))))))}; call(css12_68144, undefined, t146415, uint32_t(2)); }), Value(false)}; invoke(t146413, NM(280), SITE(99369), t146414, uint32_t(3)); }); });
return undefined;
}
// dino 67217
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value K_68617 = c[0]; Value q2_68618 = c[1]; Value T5_68619 = c[2]; 
Value P16_68620 = ({ const Value t147981[] = {K_68617, q2_68618, T5_68619}; call(G.straight_2221, undefined, t147981, uint32_t(3)); }); Value g_68621 = ({ const Value t147982 = T5_68619; ({ const Value t147983[] = {listed({Value(125.0), Value(141.0), Value(97.0)})}; invoke(t147982, NM(188), SITE(100429), t147983, uint32_t(1)); }); }); Value d_68622 = ({ const Value t147984 = T5_68619; ({ const Value t147985[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t147984, NM(188), SITE(100430), t147985, uint32_t(1)); }); });
(void)({ const Value t147986 = T5_68619; ({ const Value t147987[] = {get(T5_68619, NM(7), SITE(100431)), get(T5_68619, NM(8), SITE(100432)), Value(5.0)}; invoke(t147986, NM(346), SITE(100433), t147987, uint32_t(3)); }); });
(void)({ const Value t147988 = P16_68620; ({ const Value t147989[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_68622}; invoke(t147988, NM(280), SITE(100434), t147989, uint32_t(2)); }); });
(void)({ const Value t147990 = P16_68620; ({ const Value t147991[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_68622}; invoke(t147990, NM(280), SITE(100435), t147991, uint32_t(2)); }); });
(void)({ const Value t147992 = P16_68620; ({ const Value t147993[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_68621}; invoke(t147992, NM(280), SITE(100436), t147993, uint32_t(2)); }); });
(void)({ const Value t147994 = P16_68620; ({ const Value t147995[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_68621}; invoke(t147994, NM(280), SITE(100437), t147995, uint32_t(2)); }); });
(void)({ const Value t147996 = P16_68620; ({ const Value t147997[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_68621}; invoke(t147996, NM(280), SITE(100438), t147997, uint32_t(2)); }); });
(void)({ const Value t147998 = P16_68620; ({ const Value t147999[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t148000 = K_68617; ({ const Value t148001[] = {G.BLACK8_2179, Value(0.9)}; invoke(t148000, NM(268), SITE(100439), t148001, uint32_t(2)); }); })}; invoke(t147998, NM(267), SITE(100440), t147999, uint32_t(4)); }); });
(void)({ const Value t148002 = P16_68620; ({ const Value t148003[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t148004 = K_68617; ({ const Value t148005[] = {G.BLACK8_2179, Value(0.4)}; invoke(t148004, NM(268), SITE(100441), t148005, uint32_t(2)); }); }), Value(0.9)}; invoke(t148002, NM(281), SITE(100442), t148003, uint32_t(3)); }); });
(void)({ const Value t148006 = P16_68620; ({ const Value t148007[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_68622}; invoke(t148006, NM(84), SITE(100443), t148007, uint32_t(5)); }); });
(void)({ const Value t148008 = P16_68620; ({ const Value t148009[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t148010 = T5_68619; ({ const Value t148011[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t148010, NM(188), SITE(100444), t148011, uint32_t(1)); }); })}; invoke(t148008, NM(84), SITE(100445), t148009, uint32_t(5)); }); });
(void)({ const Value t148012 = P16_68620; ({ const Value t148013[] = {TX(7677), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t148014 = K_68617; ({ const Value t148015[] = {G.BLACK8_2179, Value(0.8)}; invoke(t148014, NM(268), SITE(100446), t148015, uint32_t(2)); }); })}; invoke(t148012, NM(39), SITE(100447), t148013, uint32_t(5)); }); });
(void)({ const Value t148016 = K_68617; ({ const Value t148017[] = {add(get(q2_68618, NM(78), SITE(100448)), Value(7.6)), Value((num(get(q2_68618, NM(146), SITE(100449))) - 1.0)), ({ Obj* t148018 = object(3); copyInto(t148018, ({ const Value t148019 = K_68617; ({ const Value t148020[] = {get(q2_68618, NM(148), SITE(100450))}; invoke(t148019, NM(384), SITE(100451), t148020, uint32_t(1)); }); })); t148018->put(NM(151), TX(1308)); t148018->put(NM(152), Value((-1.0))); Value{t148018}; })}; invoke(t148016, NM(164), SITE(100452), t148017, uint32_t(3)); }); });
return undefined;
}
// function 68261
Value w11062(const Call& c) { (void)c;   const double X_69026 = num(c.fn->held_()[0]); const Value G17_69016 = c.fn->held_()[1];  Value q2_69032 = c[0]; 
return Value((((equal(get(q2_69032, NM(57), SITE(100862)), TX(222)) && less(get(q2_69032, NM(146), SITE(100863)), Value(135.0), 0)) && ({ Value t148759 = add(Value(X_69026), G17_69016); less(t148759, Value((num(get(q2_69032, NM(78), SITE(100864))) - 34.0)), 1); })) && less(Value(X_69026), add(get(q2_69032, NM(78), SITE(100865)), Value(40.0)), 0)));
}
// dry2 69219
Value w11112(const Call& c) { Globals& G = *now_; (void)c;     Value e_69138 = c[0]; 
return ({ const Value t148913 = ({ const Value t148912[] = {e_69138}; call(G.day5_2318, undefined, t148912, uint32_t(1)); }); !truthy(t148913) ? t148913 : Value(less(get(get(e_69138, NM(158), SITE(100943)), NM(141), SITE(100944)), Value(0.1), 0)); });
}
// tint4 69900
Value f11180(Value e_69543, Value K_69524, Value water5_69532, Value d_69529) { Globals& G = *now_; 
return ({ const Value t149847 = K_69524; ({ const Value t149848[] = {water5_69532, ({ const Value t149849 = K_69524; ({ const Value t149850[] = {({ const Value t149851[] = {K_69524, add(e_69543, Value(1.0)), Value(15.0)}; call(G.hue2_2270, undefined, t149851, uint32_t(3)); }), G.WHITE2_478, Value(0.16)}; invoke(t149849, NM(269), SITE(101480), t149850, uint32_t(3)); }); }), Value((0.86 * num(d_69529)))}; invoke(t149847, NM(269), SITE(101481), t149848, uint32_t(3)); }); });
}
// beaverpond 70256
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K_69733 = c[0]; Value i_69734 = c[1]; Value T5_69735 = c[2]; 
Value P16_69736 = ({ const Value t150434[] = {K_69733, T5_69735}; call(G.kit3_2336, undefined, t150434, uint32_t(2)); }); Value sky2_69737 = ({ const Value t150435 = K_69733; ({ const Value t150436[] = {({ const Value t150437 = K_69733; ({ const Value t150438[] = {get(get(K_69733, NM(198), SITE(101855)), NM(308), SITE(101856)), get(get(K_69733, NM(198), SITE(101857)), NM(79), SITE(101858)), Value(0.4)}; invoke(t150437, NM(269), SITE(101859), t150438, uint32_t(3)); }); })}; invoke(t150435, NM(268), SITE(101860), t150436, uint32_t(1)); }); });
(void)({ const Value t150439 = P16_69736; ({ const Value t150440[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky2_69737}; invoke(t150439, NM(280), SITE(101861), t150440, uint32_t(2)); }); });
(void)({ const Value t150441 = P16_69736; ({ const Value t150442[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t150443 = K_69733; ({ const Value t150444[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t150443, NM(315), SITE(101862), t150444, uint32_t(1)); }); }), Value(1.6)}; invoke(t150441, NM(281), SITE(101863), t150442, uint32_t(3)); }); });
{ double e_69738 = 0.0;
for (; (e_69738 < 26.0); (e_69738 = (e_69738 + 1.0))) {
{
double a2_69739 = ((-33.0) + (e_69738 * 2.5));
(void)({ const Value t150446 = P16_69736; ({ const Value t150447[] = {listed({listed({listed({Value((a2_69739 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t150448[] = {Value(e_69738), Value(3.0)}; call(G.hash_260, undefined, t150448, uint32_t(2)); })))))}), listed({Value((a2_69739 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t150449[] = {Value(e_69738), Value(4.0)}; call(G.hash_260, undefined, t150449, uint32_t(2)); })))))})})}), (truthy(double(i32(e_69738) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P16_69736, NM(270), SITE(101864))))))}; invoke(t150446, NM(281), SITE(101865), t150447, uint32_t(3)); }); });
}
} }
(void)({ const Value t150450 = P16_69736; ({ const Value t150451[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t150450, NM(280), SITE(101866), t150451, uint32_t(2)); }); });
(void)({ const Value t150452 = P16_69736; ({ const Value t150453[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t150452, NM(281), SITE(101867), t150453, uint32_t(3)); }); });
for (Walk t150454(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t150454.next();) { const Value t150455 = listOf(t150454.now()); Value a2_69740 = element(t150455, 0.0); Value h4_69741 = element(t150455, 1.0);
(void)({ const Value t150456 = P16_69736; ({ const Value t150457[] = {listed({listed({listed({a2_69740, Value(0.3)}), listed({add(a2_69740, Value(0.2)), h4_69741})}), listed({listed({add(a2_69740, Value(0.1)), Value((num(h4_69741) * 0.6))}), listed({add(a2_69740, Value(1.0)), Value((num(h4_69741) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t150456, NM(281), SITE(101868), t150457, uint32_t(3)); }); });
}
if ((less(get(get(K_69733, NM(198), SITE(101869)), NM(383), SITE(101870)), Value((-8.0)), 1) && less(get(K_69733, NM(363), SITE(101871)), Value(0.4), 0))) {
{
Value q2_69742 = ({ const Value t150458[] = {K_69733, Value(7.0), Value(0.5), ({ const Value t150459 = T5_69735; ({ const Value t150460[] = {Value(3.0)}; invoke(t150459, NM(165), SITE(101872), t150460, uint32_t(1)); }); })}; call(G.toFro_486, undefined, t150458, uint32_t(4)); }); Value a2_69743 = add(get(q2_69742, NM(7), SITE(101873)), Value(3.0));
(void)({ const Value t150461 = P16_69736; ({ const Value t150462[] = {listed({listed({Value((num(a2_69743) - 0.5)), Value(0.9)}), listed({Value((num(a2_69743) - 0.2)), Value(1.15)}), listed({add(a2_69743, Value(0.4)), Value(1.12)}), listed({add(a2_69743, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t150461, NM(280), SITE(101874), t150462, uint32_t(3)); }); });
(void)({ const Value t150463 = P16_69736; ({ const Value t150464[] = {listed({listed({listed({Value((num(a2_69743) - (0.5 * num(get(q2_69742, NM(152), SITE(101875)))))), Value(0.9)}), listed({Value((num(a2_69743) - (4.0 * num(get(q2_69742, NM(152), SITE(101876)))))), Value(0.8)})})}), ({ const Value t150465 = K_69733; ({ const Value t150466[] = {({ const Value t150467 = K_69733; ({ const Value t150468[] = {get(get(K_69733, NM(198), SITE(101877)), NM(79), SITE(101878)), G.WHITE2_478, Value((0.5 * num(get(get(K_69733, NM(198), SITE(101879)), NM(298), SITE(101880)))))}; invoke(t150467, NM(269), SITE(101881), t150468, uint32_t(3)); }); }), Value(0.4)}; invoke(t150465, NM(268), SITE(101882), t150466, uint32_t(2)); }); }), Value(1.0)}; invoke(t150463, NM(281), SITE(101883), t150464, uint32_t(3)); }); });
}
}
return undefined;
}
// boulders 71135
Value w11308(const Call& c) { Globals& G = *now_; (void)c;     Value K_70314 = c[0]; Value q2_70315 = c[1]; Value T5_70316 = c[2]; 
Value P16_70317 = f140(K_70314, T5_70316, undefined); double n3_70318 = (3.0 + double(i32((num(({ const Value t151989 = T5_70316; ({ const Value t151990[] = {Value(1.0)}; invoke(t151989, NM(165), SITE(102837), t151990, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value g_70319 = ({ Value t151992; t151992 = ({ const Value t151993 = get(K_70314, NM(58), SITE(102838)); if (t151993.none()) goto L151991; get(t151993, NM(3086), SITE(102839)); }); L151991: t151992; }); Value c2_70320 = (truthy(g_70319) ? listed({Value(206.0), Value(172.0), Value(140.0)}) : ({ const Value t151994 = K_70314; ({ const Value t151995[] = {({ const Value t151996 = get(K_70314, NM(198), SITE(102840)); ({ const Value t151997[] = {({ const Value t152002 = ({ Value t151999; t151999 = ({ const Value t152001 = ({ Value t152000 = get(K_70314, NM(405), SITE(102841)); element(t152000, get(get(K_70314, NM(158), SITE(102842)), NM(409), SITE(102843))); }); if (t152001.none()) goto L151998; get(t152001, NM(370), SITE(102844)); }); L151998: t151999; }); truthy(t152002) ? t152002 : listed({Value(190.0), Value(150.0), Value(120.0)}); })}; invoke(t151996, NM(302), SITE(102845), t151997, uint32_t(1)); }); }), Value(0.2)}; invoke(t151994, NM(315), SITE(102846), t151995, uint32_t(2)); }); }));
(void)({ const Value t152003 = T5_70316; ({ const Value t152004[] = {get(T5_70316, NM(7), SITE(102847)), get(T5_70316, NM(8), SITE(102848)), Value(3.4)}; invoke(t152003, NM(346), SITE(102849), t152004, uint32_t(3)); }); });
{ double e_70321 = 0.0;
for (; (e_70321 < n3_70318); (e_70321 = (e_70321 + 1.0))) {
(void)({ const Value t152006[] = {P16_70317, ({ double t152009 = (((e_70321 - (n3_70318 / 2.0)) + 0.5) * 2.0); add(Value(t152009), ({ const Value t152007 = T5_70316; ({ const Value t152008[] = {Value((e_70321 + 3.0))}; invoke(t152007, NM(165), SITE(102850), t152008, uint32_t(1)); }); })); }), Value((truthy(Jmod(e_70321, 2.0)) ? (-0.2) : (-0.15))), Value((1.6 + (1.8 * num(({ const Value t152010 = T5_70316; ({ const Value t152011[] = {Value((e_70321 + 9.0))}; invoke(t152010, NM(165), SITE(102851), t152011, uint32_t(1)); }); }))))), Value((1.1 + (1.5 * num(({ const Value t152012 = T5_70316; ({ const Value t152013[] = {Value((e_70321 + 15.0))}; invoke(t152012, NM(165), SITE(102852), t152013, uint32_t(1)); }); }))))), ({ Value t152014 = get(q2_70315, NM(148), SITE(102853)); add(t152014, Value(e_70321)); }), c2_70320}; call(G.rockOf_2373, undefined, t152006, uint32_t(7)); });
} }
(void)({ const Value t152015[] = {P16_70317, Value(0.3), Value((1.0 + (0.4 * num(({ const Value t152016 = T5_70316; ({ const Value t152017[] = {Value(30.0)}; invoke(t152016, NM(165), SITE(102854), t152017, uint32_t(1)); }); }))))), Value(1.7), Value(1.2), add(get(q2_70315, NM(148), SITE(102855)), Value(40.0)), c2_70320}; call(G.rockOf_2373, undefined, t152015, uint32_t(7)); });
return undefined;
}
// yoga 71177
Value w11313(const Call& c) { Globals& G = *now_; (void)c;     Value K_70343 = c[0]; Value q2_70344 = c[1]; Value T5_70345 = c[2]; 
if ((less(get(get(K_70343, NM(158), SITE(102881)), NM(141), SITE(102882)), Value(0.1), 1) || !truthy(({ const Value t152061[] = {K_70343}; call(G.day7_2361, undefined, t152061, uint32_t(1)); })))) {
return undefined;
}
Value P16_70346 = f140(K_70343, T5_70345, undefined);
{ double e_70347 = 0.0;
for (; (e_70347 < 3.0); (e_70347 = (e_70347 + 1.0))) {
{
(void)({ const Value t152063 = P16_70346; ({ const Value t152064[] = {Value(((-3.6) + (e_70347 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t152065 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t152065, e_70347); }), Value(false)}; invoke(t152063, NM(84), SITE(102883), t152064, uint32_t(6)); }); });
(void)({ const Value t152066[] = {K_70343, q2_70344, Value(((-2.7) + (e_70347 * 2.6))), made(SHAPE(4), {({ Value t152068 = listed({TX(1384), TX(589), TX(7968)}); element(t152068, Jmod(({ double t152067 = e_70347; (t152067 + std::fabs(num(get(q2_70344, NM(148), SITE(102884))))); }), 3.0)); }), Value(1.0)}), Value(e_70347)}; call(G.doer_2364, undefined, t152066, uint32_t(5)); });
}
} }
return undefined;
}
// function 71216
Value w11318(const Call& c) { (void)c;     Value a2_70368 = c[0]; 
return listed({listed({a2_70368, Value(0.3)}), listed({a2_70368, Value(2.2)})});
}
// muledeer 71603
Value w11359(const Call& c) { Globals& G = *now_; (void)c;     Value K_70587 = c[0]; Value q2_70588 = c[1]; Value T5_70589 = c[2]; 
(void)({ const Value t152656[] = {K_70587, q2_70588, (less(({ const Value t152657 = T5_70589; ({ const Value t152658[] = {Value(2.0)}; invoke(t152657, NM(165), SITE(103233), t152658, uint32_t(1)); }); }), Value(0.4), 0) ? TX(1928) : TX(1927)), Value((2.0 + double(i32((num(({ const Value t152659 = T5_70589; ({ const Value t152660[] = {Value(1.0)}; invoke(t152659, NM(165), SITE(103234), t152660, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(9.0), made(SHAPE(1750), {TX(1927), listed({TX(7967), TX(7998)}), Value(0.86)})}; call(G.flock_2372, undefined, t152656, uint32_t(6)); });
return undefined;
}
// straight2 73965
Value w11585(const Call& c) { Globals& G = *now_; (void)c;     Value K_71770 = c[0]; Value q2_71771 = c[1]; Value T5_71772 = c[2]; 
return ({ const Value t155282[] = {K_71770, get(T5_71772, NM(7), SITE(104708)), get(T5_71772, NM(8), SITE(104709)), get(T5_71772, NM(270), SITE(104710)), get(T5_71772, NM(274), SITE(104711))}; call(G.pen4_2184, undefined, t155282, uint32_t(5)); });
}
// each 74052
Value w11603(const Call& c) { (void)c;   const Value K_71839 = c.fn->held_()[0];  Value j_71847 = c[0]; 
return made(SHAPE(1781), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_71839, NM(161), SITE(104760))) * 0.7)), j_71847))))))});
}
// bathing 75004
Value w11742(const Call& c) { Globals& G = *now_; (void)c;     Value K_72547 = c[0]; Value i_72548 = c[1]; Value T5_72549 = c[2]; 
if (!truthy(({ const Value t157407[] = {K_72547, i_72548, Value((-20.0)), Value(20.0)}; call(G.wide2_2476, undefined, t157407, uint32_t(4)); }))) {
return undefined;
}
Value y_72550 = ({ const Value t157408 = K_72547; ({ const Value t157409[] = {Value(G.RIVER2_2484), get(i_72548, NM(146), SITE(106114))}; invoke(t157408, NM(329), SITE(106115), t157409, uint32_t(2)); }); }); Value P16_72551 = ({ const Value t157410[] = {K_72547, get(T5_72549, NM(122), SITE(106116)), y_72550, get(T5_72549, NM(270), SITE(106117)), get(T5_72549, NM(49), SITE(106118))}; call(G.pen4_2184, undefined, t157410, uint32_t(5)); });
Value lit7_72552 = ({ const Value t157411[] = {K_72547, get(i_72548, NM(144), SITE(106119)), Value((-1.0))}; call(G.day10_2438, undefined, t157411, uint32_t(3)); });
(void)({ const Value t157412[] = {K_72547, Value((1.0 - num(lit7_72552))), Value(function(w11743, "", 0, {K_72547, i_72548, T5_72549}, 2))}; call(G.show_2440, undefined, t157412, uint32_t(3)); });
(void)({ const Value t157413[] = {K_72547, lit7_72552, Value(function(w11744, "", 0, {i_72548, K_72547, y_72550, T5_72549, P16_72551}, 2))}; call(G.show_2440, undefined, t157413, uint32_t(3)); });
return undefined;
}
// waterfall 75133
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_72623 = c[0]; Value i_72624 = c[1]; Value T5_72625 = c[2]; 
if (!truthy(({ const Value t157659[] = {K_72623, i_72624, Value((-130.0)), Value(130.0)}; call(G.wide2_2476, undefined, t157659, uint32_t(4)); }))) {
return undefined;
}
const Value t157660 = K_72623; needObject(t157660); Value c2_72626 = get(t157660, NM(167), SITE(106316)); Value L3_72627 = get(t157660, NM(198), SITE(106317)); Value css12_72628 = get(t157660, NM(268), SITE(106318)); const Value t157661 = T5_72625; needObject(t157661); Value m3_72629 = get(t157661, NM(270), SITE(106319)); Value X_72630 = get(t157661, NM(122), SITE(106320)); Value r_72631 = get(t157661, NM(165), SITE(106321)); double y_72632 = ({ Value t157665 = get(T5_72625, NM(8), SITE(106322)); Jmin(num(t157665), num(({ const Value t157662 = K_72623; ({ const Value t157663[] = {Value(({ Value t157664 = get(K_72623, NM(780), SITE(106323)); (num(t157664) - (0.11 * num(get(i_72624, NM(146), SITE(106324))))); })), get(i_72624, NM(146), SITE(106325))}; invoke(t157662, NM(329), SITE(106326), t157663, uint32_t(2)); }); }))); }); double h4_72633 = (70.0 + (70.0 * num(({ const Value t157666[] = {Value(1.0)}; call(r_72631, undefined, t157666, uint32_t(1)); })))); double w_72634 = (90.0 + (50.0 * num(({ const Value t157667[] = {Value(2.0)}; call(r_72631, undefined, t157667, uint32_t(1)); })))); double full_72635 = (0.4 + (0.6 * num(({ const Value t157668[] = {K_72623}; call(G.green_2485, undefined, t157668, uint32_t(1)); })))); double n3_72637 = 18.0;
(void)({ const Value t157669 = c2_72626; invoke(t157669, NM(186), SITE(106327), nullptr, uint32_t(0)); });
{ double e_72642 = 0.0;
for (; (e_72642 <= n3_72637); (e_72642 = (e_72642 + 1.0))) {
{
double a2_72643 = (((e_72642 / n3_72637) * 2.0) - 1.0);
(void)({ const Value t157671 = c2_72626; ({ const Value t157672[] = {add(X_72630, Value((((a2_72643 * w_72634) * ((std::fabs(a2_72643) > 0.98) ? 1.22 : 1.0)) * num(m3_72629)))), Value((y_72632 - (((std::fabs(a2_72643) > 0.98) ? 0.0 : f11755(a2_72643, h4_72633, i_72624)) * num(m3_72629))))}; invoke(t157671, NM(192), SITE(106328), t157672, uint32_t(2)); }); });
}
} }
(void)({ const Value t157673 = c2_72626; ({ const Value t157674[] = {add(X_72630, Value(((w_72634 * 1.5) * num(m3_72629)))), Value((y_72632 + (40.0 * num(m3_72629))))}; invoke(t157673, NM(192), SITE(106329), t157674, uint32_t(2)); }); });
(void)({ const Value t157675 = c2_72626; ({ const Value t157676[] = {Value((num(X_72630) - ((w_72634 * 1.5) * num(m3_72629)))), Value((y_72632 + (40.0 * num(m3_72629))))}; invoke(t157675, NM(192), SITE(106330), t157676, uint32_t(2)); }); });
(void)({ const Value t157677 = c2_72626; invoke(t157677, NM(191), SITE(106331), nullptr, uint32_t(0)); });
(void)({ const Value t157683 = ({ const Value t157678 = T5_72625; ({ const Value t157679[] = {({ const Value t157680 = K_72623; ({ const Value t157681[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t157682[] = {K_72623}; call(G.green_2485, undefined, t157682, uint32_t(1)); }))))}; invoke(t157680, NM(269), SITE(106332), t157681, uint32_t(3)); }); })}; invoke(t157678, NM(275), SITE(106333), t157679, uint32_t(1)); }); }); set(c2_72626, NM(27), t157683, SITE(106334)); t157683; });
(void)({ const Value t157684 = c2_72626; invoke(t157684, NM(188), SITE(106335), nullptr, uint32_t(0)); });
(void)({ const Value t157685 = c2_72626; invoke(t157685, NM(35), SITE(106336), nullptr, uint32_t(0)); });
(void)({ const Value t157686 = c2_72626; invoke(t157686, NM(322), SITE(106337), nullptr, uint32_t(0)); });
{ double q2_72644 = 0.0;
for (; (q2_72644 < 5.0); (q2_72644 = (q2_72644 + 1.0))) {
{
(void)({ const Value t157688 = c2_72626; invoke(t157688, NM(186), SITE(106338), nullptr, uint32_t(0)); });
double b_72645 = (0.16 + (q2_72644 * 0.2));
{ double e_72646 = 0.0;
for (; (e_72646 <= n3_72637); (e_72646 = (e_72646 + 1.0))) {
{
double a2_72647 = (((e_72646 / n3_72637) * 2.0) - 1.0);
(void)({ const Value t157690 = c2_72626; const Value t157691 = element(t157690, (truthy(e_72646) ? TX(134) : TX(135))); ({ const Value t157692[] = {add(X_72630, Value((((a2_72647 * w_72634) * 1.3) * num(m3_72629)))), Value((y_72632 - (({ double t157695 = (f11755(a2_72647, h4_72633, i_72624) * b_72645); (t157695 + (2.0 * num(({ const Value t157693[] = {({ Value t157694 = get(i_72624, NM(144), SITE(106339)); add(t157694, Value(q2_72644)); }), Value(9.0), Value((a2_72647 * 8.0))}; call(G.noise_261, undefined, t157693, uint32_t(3)); })))); }) * num(m3_72629))))}; call(t157691, t157690, t157692, uint32_t(2)); }); });
}
} }
(void)({ const Value t157697 = ({ const Value t157696[] = {G.BLACK9_2445, Value(0.16)}; call(css12_72628, undefined, t157696, uint32_t(2)); }); set(c2_72626, NM(185), t157697, SITE(106340)); t157697; });
(void)({ const double t157698 = (((truthy(double(i32(q2_72644) & i32(1.0))) ? 3.0 : 7.0) * num(m3_72629)) + 0.5); set(c2_72626, NM(189), Value(t157698), SITE(106341)); t157698; });
(void)({ const Value t157699 = c2_72626; invoke(t157699, NM(190), SITE(106342), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t157700 = c2_72626; invoke(t157700, NM(40), SITE(106343), nullptr, uint32_t(0)); });
(void)({ const Value t157701 = c2_72626; invoke(t157701, NM(186), SITE(106344), nullptr, uint32_t(0)); });
{ double e_72648 = 0.0;
for (; (e_72648 <= 26.0); (e_72648 = (e_72648 + 1.0))) {
{
double a2_72649 = (((e_72648 / 26.0) * 2.0) - 1.0);
(void)({ const Value t157703 = c2_72626; ({ const Value t157704[] = {add(X_72630, Value((((a2_72649 * w_72634) * 1.5) * num(m3_72629)))), Value((y_72632 - (((18.0 + (9.0 * num(({ const Value t157705[] = {get(i_72624, NM(144), SITE(106345)), Value(e_72648)}; call(G.hash_260, undefined, t157705, uint32_t(2)); })))) * (1.0 - (a2_72649 * a2_72649))) * num(m3_72629))))}; invoke(t157703, NM(192), SITE(106346), t157704, uint32_t(2)); }); });
}
} }
(void)({ const Value t157706 = c2_72626; ({ const Value t157707[] = {add(X_72630, Value(((w_72634 * 3.4) * num(m3_72629)))), Value((y_72632 + (40.0 * num(m3_72629))))}; invoke(t157706, NM(192), SITE(106347), t157707, uint32_t(2)); }); });
(void)({ const Value t157708 = c2_72626; ({ const Value t157709[] = {add(X_72630, Value(((w_72634 * 5.0) * num(m3_72629)))), Value((y_72632 + (90.0 * num(m3_72629))))}; invoke(t157708, NM(192), SITE(106348), t157709, uint32_t(2)); }); });
(void)({ const Value t157710 = c2_72626; ({ const Value t157711[] = {Value((num(X_72630) - ((w_72634 * 5.0) * num(m3_72629)))), Value((y_72632 + (90.0 * num(m3_72629))))}; invoke(t157710, NM(192), SITE(106349), t157711, uint32_t(2)); }); });
(void)({ const Value t157712 = c2_72626; ({ const Value t157713[] = {Value((num(X_72630) - ((w_72634 * 3.4) * num(m3_72629)))), Value((y_72632 + (40.0 * num(m3_72629))))}; invoke(t157712, NM(192), SITE(106350), t157713, uint32_t(2)); }); });
(void)({ const Value t157714 = c2_72626; invoke(t157714, NM(191), SITE(106351), nullptr, uint32_t(0)); });
(void)({ const Value t157720 = ({ const Value t157715 = T5_72625; ({ const Value t157716[] = {({ const Value t157717 = K_72623; ({ const Value t157718[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t157719[] = {K_72623}; call(G.green_2485, undefined, t157719, uint32_t(1)); })))))}; invoke(t157717, NM(269), SITE(106352), t157718, uint32_t(3)); }); })}; invoke(t157715, NM(275), SITE(106353), t157716, uint32_t(1)); }); }); set(c2_72626, NM(27), t157720, SITE(106354)); t157720; });
(void)({ const Value t157721 = c2_72626; invoke(t157721, NM(188), SITE(106355), nullptr, uint32_t(0)); });
double H6_72638 = f11755(0.0, h4_72633, i_72624); Value white2_72639 = ({ const Value t157722[] = {({ const Value t157723 = K_72623; ({ const Value t157724[] = {({ const Value t157725 = K_72623; ({ const Value t157726[] = {get(L3_72627, NM(308), SITE(106356)), get(L3_72627, NM(79), SITE(106357)), Value(0.4)}; invoke(t157725, NM(269), SITE(106358), t157726, uint32_t(3)); }); }), G.WHITE11_2443, Value((0.06 + (0.81 * num(get(L3_72627, NM(298), SITE(106359))))))}; invoke(t157723, NM(269), SITE(106360), t157724, uint32_t(3)); }); }), Value(0.92)}; call(css12_72628, undefined, t157722, uint32_t(2)); }); double W9_72640 = Jmax(1.3, ((4.0 * num(m3_72629)) * full_72635));
(void)({ const Value t157727 = TX(109); set(c2_72626, NM(184), t157727, SITE(106361)); t157727; });
(void)({ const Value t157728 = white2_72639; set(c2_72626, NM(185), t157728, SITE(106362)); t157728; });
(void)({ const double t157729 = W9_72640; set(c2_72626, NM(189), Value(t157729), SITE(106363)); t157729; });
(void)({ const Value t157730 = c2_72626; invoke(t157730, NM(186), SITE(106364), nullptr, uint32_t(0)); });
(void)({ const Value t157731 = c2_72626; ({ const Value t157732[] = {X_72630, Value((y_72632 - (H6_72638 * num(m3_72629))))}; invoke(t157731, NM(193), SITE(106365), t157732, uint32_t(2)); }); });
(void)({ const Value t157733 = c2_72626; ({ const Value t157734[] = {add(X_72630, Value((0.8 * num(m3_72629)))), Value((y_72632 - (14.0 * num(m3_72629))))}; invoke(t157733, NM(192), SITE(106366), t157734, uint32_t(2)); }); });
(void)({ const Value t157735 = c2_72626; invoke(t157735, NM(190), SITE(106367), nullptr, uint32_t(0)); });
(void)({ const double t157736 = (W9_72640 * 0.45); set(c2_72626, NM(189), Value(t157736), SITE(106368)); t157736; });
(void)({ const Value t157740 = ({ const Value t157737[] = {({ const Value t157738 = K_72623; ({ const Value t157739[] = {get(L3_72627, NM(308), SITE(106369)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t157738, NM(269), SITE(106370), t157739, uint32_t(3)); }); }), Value(0.7)}; call(css12_72628, undefined, t157737, uint32_t(2)); }); set(c2_72626, NM(185), t157740, SITE(106371)); t157740; });
(void)({ const Value t157741 = c2_72626; ({ const Value t157742[] = {listed({Value(4.0), Value(6.0)})}; invoke(t157741, NM(712), SITE(106372), t157742, uint32_t(1)); }); });
(void)({ const double t157743 = ((-num(get(K_72623, NM(161), SITE(106373)))) * 22.0); set(c2_72626, NM(3103), Value(t157743), SITE(106374)); t157743; });
(void)({ const Value t157744 = c2_72626; invoke(t157744, NM(186), SITE(106375), nullptr, uint32_t(0)); });
(void)({ const Value t157745 = c2_72626; ({ const Value t157746[] = {X_72630, Value((y_72632 - (H6_72638 * num(m3_72629))))}; invoke(t157745, NM(193), SITE(106376), t157746, uint32_t(2)); }); });
(void)({ const Value t157747 = c2_72626; ({ const Value t157748[] = {add(X_72630, Value((0.8 * num(m3_72629)))), Value((y_72632 - (14.0 * num(m3_72629))))}; invoke(t157747, NM(192), SITE(106377), t157748, uint32_t(2)); }); });
(void)({ const Value t157749 = c2_72626; invoke(t157749, NM(190), SITE(106378), nullptr, uint32_t(0)); });
(void)({ const Value t157750 = c2_72626; ({ const Value t157751[] = {Value(array())}; invoke(t157750, NM(712), SITE(106379), t157751, uint32_t(1)); }); });
(void)({ const Value t157752 = TX(338); set(c2_72626, NM(184), t157752, SITE(106380)); t157752; });
{ double e_72650 = 0.0;
for (; (e_72650 < 7.0); (e_72650 = (e_72650 + 1.0))) {
{
Value u_72651 = ({ Value t157754 = get(K_72623, NM(161), SITE(106381)); f62(t157754, 0.12, e_72650, Value(7.0), undefined); });
(void)({ const Value t157758 = ({ const Value t157755[] = {({ const Value t157756 = K_72623; ({ const Value t157757[] = {get(L3_72627, NM(308), SITE(106382)), G.WHITE11_2443, Value((0.06 + (0.54 * num(get(L3_72627, NM(298), SITE(106383))))))}; invoke(t157756, NM(269), SITE(106384), t157757, uint32_t(3)); }); }), Value(((0.22 * full_72635) * (1.0 - num(u_72651))))}; call(css12_72628, undefined, t157755, uint32_t(2)); }); set(c2_72626, NM(27), t157758, SITE(106385)); t157758; });
(void)({ const Value t157759 = c2_72626; invoke(t157759, NM(186), SITE(106386), nullptr, uint32_t(0)); });
(void)({ const Value t157760 = c2_72626; ({ const Value t157761[] = {add(X_72630, Value((((e_72650 - 3.0) * 4.0) * num(m3_72629)))), Value((y_72632 - ((12.0 + (num(u_72651) * 24.0)) * num(m3_72629)))), Value(((5.0 + (8.0 * num(u_72651))) * num(m3_72629))), Value(0.0), Value(G.TAU38_2442)}; invoke(t157760, NM(202), SITE(106387), t157761, uint32_t(5)); }); });
(void)({ const Value t157762 = c2_72626; invoke(t157762, NM(188), SITE(106388), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 75902
Value w11811(const Call& c) { (void)c;   const Value X_72919 = c.fn->held_()[0]; const Value z_72920 = c.fn->held_()[1]; const Value n3_72918 = c.fn->held_()[2]; const Value o_72921 = c.fn->held_()[3];  Value K2_72922 = c[0]; 
return f11806(K2_72922, X_72919, z_72920, Value(function(w11812, "", 0, {K2_72922, n3_72918, X_72919, z_72920, o_72921}, 2)));
}
// ohi 76904
Value w11950(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159841[] = {Value(5.0), ({ const Value t159842[] = {G.ohi_2559}; call(G.mid3_2561, undefined, t159842, uint32_t(1)); })}; call(G.set7_2540, undefined, t159841, uint32_t(2)); });
}
// boat 77565
Value w11970(const Call& c) { (void)c;     Value K_73537 = c[0]; Value P16_73538 = c[1]; Value a2_73539 = c[2]; Value len2_73540 = c[3]; Value q2_73541 = c[4]; Value t160000 = c[5]; if (t160000.undef()) t160000 = Value(object()); Value o_73542 = t160000; 
Value h4_73543 = ({ const Value t160001 = get(o_73542, NM(460), SITE(107662)); truthy(t160001) ? t160001 : Value(0.5); });
(void)({ const Value t160002 = P16_73538; ({ const Value t160003[] = {listed({listed({Value((num(a2_73539) - (num(len2_73540) / 2.0))), Value((num(h4_73543) * 1.5))}), listed({Value((num(a2_73539) - (num(len2_73540) * 0.38))), Value((-0.05)), a2_73539, Value((-0.1))}), listed({add(a2_73539, Value((num(len2_73540) * 0.38))), Value((-0.05)), add(a2_73539, Value((num(len2_73540) / 2.0))), Value((num(h4_73543) * 1.7))}), listed({add(a2_73539, Value((num(len2_73540) * 0.36))), Value((num(h4_73543) * 0.75)), a2_73539, Value((num(h4_73543) * 0.7))}), listed({Value((num(a2_73539) - (num(len2_73540) * 0.36))), Value((num(h4_73543) * 0.7)), Value((num(a2_73539) - (num(len2_73540) / 2.0))), Value((num(h4_73543) * 1.5))})}), q2_73541}; invoke(t160002, NM(518), SITE(107663), t160003, uint32_t(2)); }); });
return undefined;
}
// glow 78576
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_74292 = c[0]; Value q2_74293 = c[1]; Value T5_74294 = c[2]; 
const Value t162346 = K_74292; needObject(t162346); Value c2_74295 = get(t162346, NM(167), SITE(109217)); Value css12_74296 = get(t162346, NM(268), SITE(109218)); Value L3_74297 = get(t162346, NM(198), SITE(109219)); Value time_74298 = get(t162346, NM(161), SITE(109220));
if (less(get(get(K_74292, NM(158), SITE(109221)), NM(141), SITE(109222)), Value(0.3), 1)) {
return undefined;
}
{ double j_74299 = 0.0;
for (; (j_74299 < 26.0); (j_74299 = (j_74299 + 1.0))) {
{
double p_74300 = Jpow(Jmax(0.0, std::sin(({ double t162351 = ({ double t162348 = (num(time_74298) * 1.9); (t162348 + (truthy(Jmod(j_74299, 5.0)) ? 0.0 : 1.6)); }); (t162351 + (0.3 * num(({ const Value t162349 = T5_74294; ({ const Value t162350[] = {Value((60.0 + j_74299))}; invoke(t162349, NM(165), SITE(109223), t162350, uint32_t(1)); }); })))); }))), 3.0);
if ((p_74300 < 0.05)) {
continue;
}
const Value t162359 = listOf(({ const Value t162352 = T5_74294; ({ const Value t162353[] = {({ Value t162358 = ({ Value t162356 = get(q2_74293, NM(78), SITE(109224)); add(t162356, Value(((num(({ const Value t162354 = T5_74294; ({ const Value t162355[] = {Value((3.0 + j_74299))}; invoke(t162354, NM(165), SITE(109225), t162355, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t162358, Value((0.8 * std::sin(({ double t162357 = (num(time_74298) * 0.3); (t162357 + j_74299); }))))); })}; invoke(t162352, NM(54), SITE(109226), t162353, uint32_t(1)); }); })); Value x_74301 = element(t162359, 0.0); Value y_74302 = element(t162359, 1.0); double h4_74303 = ({ double t162364 = ({ double t162362 = (0.6 + (5.5 * num(({ const Value t162360 = T5_74294; ({ const Value t162361[] = {Value((30.0 + j_74299))}; invoke(t162360, NM(165), SITE(109227), t162361, uint32_t(1)); }); })))); (t162362 * num(get(T5_74294, NM(270), SITE(109228)))); }); (t162364 + (std::sin(({ double t162363 = (num(time_74298) * 0.5); (t162363 + (j_74299 * 2.0)); })) * 2.0)); });
(void)({ const Value t162366 = ({ const Value t162365[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_74300) * num(get(L3_74297, NM(230), SITE(109229)))))}; call(css12_74296, undefined, t162365, uint32_t(2)); }); set(c2_74295, NM(27), t162366, SITE(109230)); t162366; });
(void)({ const Value t162367 = c2_74295; invoke(t162367, NM(186), SITE(109231), nullptr, uint32_t(0)); });
(void)({ const Value t162368 = c2_74295; ({ const Value t162369[] = {x_74301, Value((num(y_74302) - h4_74303)), Value(2.8), Value(0.0), Value(G.TAU40_2521)}; invoke(t162368, NM(202), SITE(109232), t162369, uint32_t(5)); }); });
(void)({ const Value t162370 = c2_74295; invoke(t162370, NM(188), SITE(109233), nullptr, uint32_t(0)); });
(void)({ const Value t162372 = ({ const Value t162371[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_74300) * num(get(L3_74297, NM(230), SITE(109234)))))}; call(css12_74296, undefined, t162371, uint32_t(2)); }); set(c2_74295, NM(27), t162372, SITE(109235)); t162372; });
(void)({ const Value t162373 = c2_74295; ({ const Value t162374[] = {Value((num(x_74301) - 0.7)), Value(((num(y_74302) - h4_74303) - 0.7)), Value(1.4), Value(1.4)}; invoke(t162373, NM(46), SITE(109236), t162374, uint32_t(4)); }); });
}
} }
return undefined;
}
// scooterpark 80823
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value K_75361 = c[0]; Value q2_75362 = c[1]; Value T5_75363 = c[2]; 
{ Box* j_75365 = box(Value(1.0));
for (bool t165423 = false;; t165423 = true) { if (t165423) { j_75365 = box(j_75365->v); (j_75365->v = Value((num(j_75365->v) - 1.0)));
 } if (!less(j_75365->v, Value(0.0), 3)) break;
{
const Value t165426 = listOf(({ const Value t165424[] = {K_75361, get(q2_75362, NM(78), SITE(111137)), ({ Value t165425 = get(q2_75362, NM(146), SITE(111138)); add(t165425, Value((num(j_75365->v) * 1.9))); })}; call(G.foot4_2579, undefined, t165424, uint32_t(3)); })); Value x02_75366 = element(t165426, 0.0); Value y02_75367 = element(t165426, 1.0); Value m0_75368 = element(t165426, 2.0);
(void)({ const Value t165427[] = {K_75361, glue({TX(7453), Value(Jround(num(get(q2_75362, NM(78), SITE(111139))))), TX(147), j_75365->v}), x02_75366, y02_75367, m0_75368, listed({Value(6.0), Value(2.6), Value(7.0), Value(1.2)}), Value(function(w12183, "", 1, {T5_75363, Value(reinterpret_cast<uint64_t>(j_75365), 0), q2_75362}, 2)), Value(function(w12184, "", 0, {}, 2))}; call(G.kept4_1971, undefined, t165427, uint32_t(8)); });
}
} }
(void)({ const Value t165428 = K_75361; ({ const Value t165429[] = {Value((num(get(q2_75362, NM(78), SITE(111140))) - 6.8)), get(q2_75362, NM(146), SITE(111141)), ({ Obj* t165430 = object(5); copyInto(t165430, ({ const Value t165431 = K_75361; ({ const Value t165432[] = {get(q2_75362, NM(148), SITE(111142))}; invoke(t165431, NM(384), SITE(111143), t165432, uint32_t(1)); }); })); t165430->put(NM(101), TX(1561)); t165430->put(NM(152), Value(1.0)); t165430->put(NM(113), Value(1.0)); t165430->put(NM(114), TX(8270)); Value{t165430}; })}; invoke(t165428, NM(164), SITE(111144), t165429, uint32_t(3)); }); });
Value P16_75364 = ({ const Value t165433[] = {K_75361, Value(({ Value t165434 = get(T5_75363, NM(7), SITE(111145)); (num(t165434) - (7.6 * num(get(T5_75363, NM(270), SITE(111146))))); })), get(T5_75363, NM(8), SITE(111147)), get(T5_75363, NM(270), SITE(111148)), get(T5_75363, NM(274), SITE(111149))}; call(G.pen5_2532, undefined, t165433, uint32_t(5)); });
(void)({ const Value t165435 = P16_75364; ({ const Value t165436[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(T5_75363, NM(274), SITE(111150)), Value(1.2)}; invoke(t165435, NM(281), SITE(111151), t165436, uint32_t(3)); }); });
(void)({ const Value t165437 = P16_75364; ({ const Value t165438[] = {listed({listed({Value((-1.3)), Value(2.2)}), listed({Value(0.0), Value(2.9)}), listed({Value(1.3), Value(2.2)})}), ({ const Value t165439 = T5_75363; ({ const Value t165440[] = {listed({Value(206.0), Value(74.0), Value(62.0)})}; invoke(t165439, NM(188), SITE(111152), t165440, uint32_t(1)); }); })}; invoke(t165437, NM(280), SITE(111153), t165438, uint32_t(2)); }); });
return undefined;
}
// shadow2 80990
Value w12197(const Call& c) { Globals& G = *now_; (void)c;     Value K_75461 = c[0]; Value P16_75462 = c[1]; Value l_75463 = c[2]; Value t165674 = c[3]; if (t165674.undef()) t165674 = Value(0.13); Value a2_75464 = t165674; 
if (less(get(get(K_75461, NM(198), SITE(111315)), NM(297), SITE(111316)), Value(0.05), 1)) {
(void)({ const Value t165675 = P16_75462; ({ const Value t165676[] = {({ const Value t165677 = l_75463; ({ const Value t165678[] = {Value(function(w12198, "", 1, {K_75461, P16_75462}, 2))}; invoke(t165677, NM(16), SITE(111317), t165678, uint32_t(1)); }); }), ({ const Value t165679[] = {K_75461, Value((num(a2_75464) * num(get(get(K_75461, NM(198), SITE(111318)), NM(297), SITE(111319)))))}; call(G.shade6_2648, undefined, t165679, uint32_t(2)); }), Value(false)}; invoke(t165675, NM(280), SITE(111320), t165676, uint32_t(3)); }); });
}
return undefined;
}
// hotsprings 81658
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_75701 = c[0]; Value i_75702 = c[1]; Value T5_75703 = c[2]; 
Value P16_75704 = ({ const Value t166218[] = {K_75701, T5_75703, Value(1.0), Value(2.0)}; call(G.P02_2646, undefined, t166218, uint32_t(4)); }); const Value t166219 = K_75701; needObject(t166219); Value c2_75705 = get(t166219, NM(167), SITE(111584)); Value L3_75706 = get(t166219, NM(198), SITE(111585)); Value time_75707 = get(t166219, NM(161), SITE(111586)); const Value t166220 = T5_75703; needObject(t166220); Value r_75708 = get(t166220, NM(165), SITE(111587));
(void)({ const Value t166221 = P16_75704; ({ const Value t166222[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t166223 = T5_75703; ({ const Value t166224[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t166223, NM(275), SITE(111588), t166224, uint32_t(1)); }); })}; invoke(t166221, NM(280), SITE(111589), t166222, uint32_t(2)); }); });
{ double e_75709 = 0.0;
for (; (e_75709 < 5.0); (e_75709 = (e_75709 + 1.0))) {
(void)({ const Value t166226 = P16_75704; ({ const Value t166227[] = {listed({listed({Value(((-26.0) + (e_75709 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75709 * 12.0))), Value(1.0), Value(((-18.0) + (e_75709 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_75709 * 12.0))), Value(0.3), Value(((-26.0) + (e_75709 * 12.0))), Value(0.5)})}), ({ const Value t166228 = K_75701; ({ const Value t166229[] = {({ const Value t166230 = K_75701; ({ const Value t166231[] = {get(L3_75706, NM(308), SITE(111590)), ({ const Value t166232 = L3_75706; ({ const Value t166233[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t166232, NM(302), SITE(111591), t166233, uint32_t(1)); }); }), Value(0.6)}; invoke(t166230, NM(269), SITE(111592), t166231, uint32_t(3)); }); })}; invoke(t166228, NM(268), SITE(111593), t166229, uint32_t(1)); }); })}; invoke(t166226, NM(518), SITE(111594), t166227, uint32_t(2)); }); });
} }
{ double j_75710 = 0.0;
for (; (j_75710 < 3.0); (j_75710 = (j_75710 + 1.0))) {
{
double x_75711 = ({ double t166236 = ((-20.0) + (j_75710 * 19.0)); (t166236 + (5.0 * num(({ const Value t166235[] = {Value(j_75710)}; call(r_75708, undefined, t166235, uint32_t(1)); })))); }); double p_75712 = (0.55 + (0.45 * std::sin(({ double t166237 = (num(time_75707) * (0.5 + (0.1 * j_75710))); (t166237 + (j_75710 * 2.0)); })))); double h4_75713 = ((2.4 + (3.4 * num(({ const Value t166238[] = {Value((j_75710 + 5.0))}; call(r_75708, undefined, t166238, uint32_t(1)); })))) * (0.5 + p_75712));
{ double e_75714 = 0.0;
for (; (e_75714 < 7.0); (e_75714 = (e_75714 + 1.0))) {
(void)({ const Value t166240 = P16_75704; ({ const Value t166241[] = {listed({listed({listed({Value(x_75711), Value(1.0)}), listed({Value((x_75711 + ((e_75714 - 3.0) * 0.22))), Value((h4_75713 * (1.0 - (std::fabs((e_75714 - 3.0)) * 0.13))))}), listed({Value((x_75711 + ((e_75714 - 3.0) * 0.42))), Value((h4_75713 * 0.5))})})}), ({ const Value t166242 = K_75701; ({ const Value t166243[] = {G.WHITE15_2641, Value(((0.5 * num(get(L3_75706, NM(298), SITE(111595)))) + 0.16))}; invoke(t166242, NM(268), SITE(111596), t166243, uint32_t(2)); }); }), Value(1.1)}; invoke(t166240, NM(281), SITE(111597), t166241, uint32_t(3)); }); });
} }
{ double e_75715 = 0.0;
for (; (e_75715 < 8.0); (e_75715 = (e_75715 + 1.0))) {
{
Value u_75716 = ({ double t166245 = e_75715; f62(time_75707, 0.11, t166245, Value(8.0), Value((j_75710 * 0.2))); });
(void)({ Value t166255 = ({ const Value t166246 = P16_75704; ({ const Value t166247[] = {Value((x_75711 + ((11.0 * num(u_75716)) * num(u_75716))))}; invoke(t166246, NM(122), SITE(111598), t166247, uint32_t(1)); }); }); Value t166256 = ({ const Value t166248 = P16_75704; ({ const Value t166249[] = {Value(((h4_75713 * 0.7) + (13.0 * num(u_75716))))}; invoke(t166248, NM(276), SITE(111599), t166249, uint32_t(1)); }); }); double t166257 = ({ double t166250 = (1.0 + (4.6 * num(u_75716))); (t166250 * num(get(T5_75703, NM(270), SITE(111600)))); }); Value t166258 = ({ const Value t166251 = K_75701; ({ const Value t166252[] = {get(L3_75706, NM(308), SITE(111601)), G.WHITE15_2641, Value((0.3 + (0.4 * num(get(L3_75706, NM(298), SITE(111602))))))}; invoke(t166251, NM(269), SITE(111603), t166252, uint32_t(3)); }); }); double t166259 = ({ double t166254 = (0.6 * (1.0 - num(u_75716))); (t166254 * num(({ const Value t166253[] = {u_75716, Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t166253, uint32_t(3)); }))); }); f70(c2_75705, t166255, t166256, t166257, t166258, Value(t166259), Value(e_75715)); });
}
} }
}
} }
if ((less(({ const Value t166260[] = {K_75701, get(i_75702, NM(144), SITE(111604))}; call(G.day10_2438, undefined, t166260, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_75703, NM(270), SITE(111605)), Value(2.0), 1))) {
{
(void)({ const Value t166261 = K_75701; ({ const Value t166262[] = {Value((num(get(i_75702, NM(78), SITE(111606))) - 29.0)), Value((num(get(i_75702, NM(146), SITE(111607))) - 1.5)), ({ Obj* t166263 = object(3); copyInto(t166263, ({ const Value t166264 = K_75701; ({ const Value t166265[] = {get(i_75702, NM(144), SITE(111608))}; invoke(t166264, NM(384), SITE(111609), t166265, uint32_t(1)); }); })); t166263->put(NM(58), TX(967)); t166263->put(NM(152), Value(1.0)); Value{t166263}; })}; invoke(t166261, NM(164), SITE(111610), t166262, uint32_t(3)); }); });
(void)({ const Value t166266 = K_75701; ({ const Value t166267[] = {Value((num(get(i_75702, NM(78), SITE(111611))) - 30.6)), Value((num(get(i_75702, NM(146), SITE(111612))) - 1.5)), ({ Obj* t166268 = object(2); copyInto(t166268, ({ const Value t166269 = K_75701; ({ const Value t166270[] = {add(get(i_75702, NM(144), SITE(111613)), Value(3.0))}; invoke(t166269, NM(384), SITE(111614), t166270, uint32_t(1)); }); })); t166268->put(NM(152), Value(1.0)); Value{t166268}; })}; invoke(t166266, NM(164), SITE(111615), t166267, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81690
Value w12239(const Call& c) { (void)c;     Value __75731 = c[0]; Value e_75732 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_75732) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_75732) * 8.0))), Value(2.6)})});
}
// boma 81716
Value w12242(const Call& c) { Globals& G = *now_; (void)c;     Value K_75745 = c[0]; Value i_75746 = c[1]; Value T5_75747 = c[2]; 
const Value t166390 = T5_75747; needObject(t166390); Value r_75748 = get(t166390, NM(165), SITE(111686)); Value P16_75749 = ({ const Value t166391[] = {K_75745, T5_75747}; call(G.P02_2646, undefined, t166391, uint32_t(2)); }); Value mud_75750 = ({ const Value t166392 = T5_75747; ({ const Value t166393[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t166392, NM(275), SITE(111687), t166393, uint32_t(1)); }); });
{ double e_75753 = 0.0;
for (; (e_75753 < 5.0); (e_75753 = (e_75753 + 1.0))) {
{
double a2_75754 = ({ double t166396 = ((-24.0) + (e_75753 * 11.0)); (t166396 + (2.0 * num(({ const Value t166395[] = {Value(e_75753)}; call(r_75748, undefined, t166395, uint32_t(1)); })))); });
(void)({ const Value t166397 = P16_75749; ({ const Value t166398[] = {listed({listed({Value(a2_75754), Value(0.0)}), listed({Value(a2_75754), Value(1.2), Value((a2_75754 + 0.8)), Value(1.5)}), listed({Value((a2_75754 + 3.0)), Value(1.9), Value((a2_75754 + 5.6)), Value(1.5)}), listed({Value((a2_75754 + 6.4)), Value(1.2), Value((a2_75754 + 6.4)), Value(0.0)})}), mud_75750}; invoke(t166397, NM(518), SITE(111688), t166398, uint32_t(2)); }); });
(void)({ const Value t166399 = P16_75749; ({ const Value t166400[] = {listed({listed({Value((a2_75754 + 2.4)), Value(0.0)}), listed({Value((a2_75754 + 2.4)), Value(1.1)}), listed({Value((a2_75754 + 3.2)), Value(1.1)}), listed({Value((a2_75754 + 3.2)), Value(0.0)})}), ({ const Value t166401[] = {K_75745, Value(0.6)}; call(G.shade6_2648, undefined, t166401, uint32_t(2)); })}; invoke(t166399, NM(280), SITE(111689), t166400, uint32_t(2)); }); });
if (less(get(T5_75747, NM(270), SITE(111690)), Value(3.0), 1)) {
(void)({ const Value t166402 = P16_75749; ({ const Value t166403[] = {listed({listed({listed({Value((a2_75754 + 0.4)), Value(0.7)}), listed({Value((a2_75754 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_75754 + 1.0)), Value(1.2)}), listed({Value((a2_75754 + 5.6)), Value(1.2)})})}), ({ const Value t166404[] = {K_75745, Value(0.12)}; call(G.shade6_2648, undefined, t166404, uint32_t(2)); }), Value(0.7)}; invoke(t166402, NM(281), SITE(111691), t166403, uint32_t(3)); }); });
}
}
} }
Value d_75751 = ({ const Value t166405[] = {K_75745, get(i_75746, NM(144), SITE(111692))}; call(G.day10_2438, undefined, t166405, uint32_t(2)); }); Value l_75752 = Value(array());
{ double e_75755 = 0.0;
for (; (e_75755 < 5.0); (e_75755 = (e_75755 + 1.0))) {
(void)({ const Value t166407 = K_75745; ({ const Value t166408[] = {((e_75755 == 3.0) ? TX(1036) : TX(1505)), Value(({ double t166409 = (num(get(i_75746, NM(78), SITE(111693))) - 14.0); (t166409 + (e_75755 * 6.4)); })), Value((num(get(i_75746, NM(146), SITE(111694))) - 1.0)), made(SHAPE(1855), {Value((truthy(double(i32(e_75755) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_75755) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t166410 = get(K_75745, NM(161), SITE(111695)); add(t166410, Value(e_75755)); }), TX(7600), Value(double(i32(e_75755) & i32(3.0)))})}; invoke(t166407, NM(1090), SITE(111696), t166408, uint32_t(4)); }); });
} }
{ double e_75756 = 0.0;
for (; (e_75756 < 40.0); (e_75756 = (e_75756 + 1.0))) {
{
double a2_75757 = ((-31.0) + (e_75756 * 1.6));
(void)({ const Value t166412 = l_75752; ({ const Value t166413[] = {listed({listed({Value(a2_75757), Value(0.0)}), listed({Value((a2_75757 + (1.3 * (num(({ const Value t166414[] = {get(i_75746, NM(144), SITE(111697)), Value(e_75756)}; call(G.hash_260, undefined, t166414, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t166415[] = {Value(e_75756), get(i_75746, NM(144), SITE(111698))}; call(G.hash_260, undefined, t166415, uint32_t(2)); })))))})}), listed({listed({Value((a2_75757 + 0.6)), Value(0.0)}), listed({Value((a2_75757 - 0.5)), Value(0.9)})})}; invoke(t166412, NM(2), SITE(111699), t166413, uint32_t(2)); }); });
}
} }
(void)({ const Value t166416 = P16_75749; ({ const Value t166417[] = {l_75752, ({ const Value t166418 = T5_75747; ({ const Value t166419[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t166418, NM(275), SITE(111700), t166419, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75747, NM(270), SITE(111701))))))}; invoke(t166416, NM(281), SITE(111702), t166417, uint32_t(3)); }); });
(void)({ const Value t166420[] = {K_75745, d_75751, Value(function(w12243, "", 0, {K_75745, i_75746}, 2))}; call(G.show_2440, undefined, t166420, uint32_t(3)); });
if (less(get(get(K_75745, NM(198), SITE(111703)), NM(230), SITE(111704)), Value(0.01), 1)) {
(void)({ const Value t166421[] = {K_75745, Value((1.0 - num(d_75751))), Value(function(w12244, "", 0, {K_75745, P16_75749}, 2))}; call(G.show_2440, undefined, t166421, uint32_t(3)); });
}
return undefined;
}
// berghouse 82114
Value w12281(const Call& c) { Globals& G = *now_; (void)c;     Value K_76042 = c[0]; Value i_76043 = c[1]; Value T5_76044 = c[2]; 
Value P16_76045 = ({ const Value t167375[] = {K_76042, T5_76044, ({ const Value t167376[] = {T5_76044}; call(G.flip_2649, undefined, t167376, uint32_t(1)); })}; call(G.P02_2646, undefined, t167375, uint32_t(3)); }); const Value t167377 = T5_76044; needObject(t167377); Value r_76046 = get(t167377, NM(165), SITE(112248)); Value st4_76047 = ({ const Value t167378 = T5_76044; ({ const Value t167379[] = {listed({Value(200.0), Value(170.0), Value(126.0)})}; invoke(t167378, NM(275), SITE(112249), t167379, uint32_t(1)); }); }); Value roof5_76048 = ({ const Value t167380 = T5_76044; ({ const Value t167381[] = {({ Value t167383 = listed({listed({Value(142.0), Value(80.0), Value(66.0)}), listed({Value(104.0), Value(118.0), Value(110.0)})}); element(t167383, double(i32((num(({ const Value t167382[] = {Value(2.0)}; call(r_76046, undefined, t167382, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t167380, NM(275), SITE(112250), t167381, uint32_t(1)); }); });
(void)({ const Value t167384 = P16_76045; ({ const Value t167385[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(3.4), st4_76047}; invoke(t167384, NM(84), SITE(112251), t167385, uint32_t(5)); }); });
(void)({ const Value t167386 = P16_76045; ({ const Value t167387[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(12.0), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), roof5_76048}; invoke(t167386, NM(280), SITE(112252), t167387, uint32_t(2)); }); });
for (Walk t167388(listed({Value((-7.5)), Value(7.5)})); t167388.next();) { Value a2_76049 = t167388.now();
{
(void)({ const Value t167389 = P16_76045; ({ const Value t167390[] = {listed({listed({Value((num(a2_76049) - 3.0)), Value(0.0)}), listed({Value((num(a2_76049) - 3.0)), Value(3.6)}), listed({a2_76049, Value(6.6)}), listed({add(a2_76049, Value(3.0)), Value(3.6)}), listed({add(a2_76049, Value(3.0)), Value(0.0)})}), st4_76047}; invoke(t167389, NM(280), SITE(112253), t167390, uint32_t(2)); }); });
(void)({ const Value t167391 = P16_76045; ({ const Value t167392[] = {listed({listed({listed({Value((num(a2_76049) - 3.5)), Value(3.2)}), listed({a2_76049, Value(6.9)}), listed({add(a2_76049, Value(3.5)), Value(3.2)})})}), roof5_76048, Value(Jmax(1.4, (0.4 * num(get(T5_76044, NM(270), SITE(112254))))))}; invoke(t167391, NM(281), SITE(112255), t167392, uint32_t(3)); }); });
(void)({ const Value t167393 = P16_76045; ({ const Value t167394[] = {Value((num(a2_76049) - 1.0)), Value(1.0), Value(2.0), Value(1.4), ({ const Value t167395[] = {K_76042, ({ const Value t167396[] = {add(a2_76049, Value(20.0))}; call(r_76046, undefined, t167396, uint32_t(1)); })}; call(G.pane3_2531, undefined, t167395, uint32_t(2)); })}; invoke(t167393, NM(84), SITE(112256), t167394, uint32_t(5)); }); });
}
}
(void)({ const Value t167397 = P16_76045; ({ const Value t167398[] = {listed({listed({Value((-4.6)), Value(2.4)}), listed({Value((-4.4)), Value(3.2)}), listed({Value(4.4), Value(3.2)}), listed({Value(4.6), Value(2.4)})}), roof5_76048}; invoke(t167397, NM(280), SITE(112257), t167398, uint32_t(2)); }); });
(void)({ const Value t167399 = P16_76045; ({ const Value t167400[] = {({ const Value t167401 = listed({Value((-4.2)), Value((-1.4)), Value(1.4), Value(4.2)}); ({ const Value t167402[] = {Value(function(w12282, "", 1, {}, 2))}; invoke(t167401, NM(16), SITE(112258), t167402, uint32_t(1)); }); }), ({ const Value t167403 = T5_76044; ({ const Value t167404[] = {listed({Value(234.0), Value(230.0), Value(216.0)})}; invoke(t167403, NM(275), SITE(112259), t167404, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T5_76044, NM(270), SITE(112260))))))}; invoke(t167399, NM(281), SITE(112261), t167400, uint32_t(3)); }); });
(void)({ const Value t167405 = P16_76045; ({ const Value t167406[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.1), ({ const Value t167407 = T5_76044; ({ const Value t167408[] = {listed({Value(92.0), Value(66.0), Value(52.0)})}; invoke(t167407, NM(275), SITE(112262), t167408, uint32_t(1)); }); })}; invoke(t167405, NM(84), SITE(112263), t167406, uint32_t(5)); }); });
(void)({ const Value t167409 = P16_76045; ({ const Value t167410[] = {Value(1.6), Value(0.9), Value(1.6), Value(1.2), ({ const Value t167411[] = {K_76042, ({ const Value t167412[] = {Value(5.0)}; call(r_76046, undefined, t167412, uint32_t(1)); })}; call(G.pane3_2531, undefined, t167411, uint32_t(2)); })}; invoke(t167409, NM(84), SITE(112264), t167410, uint32_t(5)); }); });
(void)({ const Value t167413 = P16_76045; ({ const Value t167414[] = {Value(3.0), Value(5.6), Value(1.2), Value(2.6), st4_76047}; invoke(t167413, NM(84), SITE(112265), t167414, uint32_t(5)); }); });
(void)({ const Value t167415[] = {K_76042, P16_76045, Value(3.6), Value(8.3), Value(7.0), Value(0.2)}; call(G.smoke2_2451, undefined, t167415, uint32_t(6)); });
for (Walk t167416(listed({Value((-19.0)), Value((-16.4)), Value(17.0), Value(20.0)})); t167416.next();) { Value a2_76051 = t167416.now();
(void)({ Value t167419 = ({ Value t167417 = get(i_76043, NM(78), SITE(112266)); add(t167417, Value((num(get(P16_76045, NM(152), SITE(112267))) * num(a2_76051)))); }); Value t167420 = add(get(i_76043, NM(146), SITE(112268)), Value(1.0)); double t167421 = (12.0 + (3.0 * num(({ const Value t167418[] = {add(a2_76051, Value(60.0))}; call(r_76046, undefined, t167418, uint32_t(1)); })))); double t167422 = double(i32(num(a2_76051)) & i32(7.0)); f2758(K_76042, TX(8167), t167419, t167420, Value(t167421), Value(t167422), get(T5_76044, NM(275), SITE(112269)), undefined, undefined); });
}
if (less(get(get(K_76042, NM(198), SITE(112270)), NM(230), SITE(112271)), Value(0.01), 1)) {
(void)({ const Value t167423[] = {K_76042, P16_76045, listed({listed({Value(0.0), Value(2.7)})}), G.WARM16_2642, Value(1.0), Value(3.4)}; call(G.lampRow_2588, undefined, t167423, uint32_t(6)); });
}
return undefined;
}
// function 82437
Value w12321(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_76286 = c.fn->held_()[0]; const Value wet7_76287 = c.fn->held_()[1]; const Value most2_76288 = c.fn->held_()[2];  Value d_76289 = c[0]; 
return ({ const Value t168020[] = {dry6_76286, wet7_76287, Value((num(({ const Value t168021[] = {d_76289}; call(G.green2_2680, undefined, t168021, uint32_t(1)); })) * num(most2_76288)))}; call(G.rgb6_2681, undefined, t168020, uint32_t(3)); });
}
// mesas 82459
Value w12332(const Call& c) { Globals& G = *now_; (void)c;     Value X_76324 = c[0]; Value z_76325 = c[1]; Value base10_76326 = c[2]; Value k_76327 = c[3]; Value sd_76328 = c[4]; 
Value n3_76329 = ({ const Value t168058[] = {sd_76328, k_76327, X_76324, z_76325}; call(G.roll2_2689, undefined, t168058, uint32_t(4)); }); double off3_76330 = Jmax(0.0, (num(z_76325) - 45.0)); Value low9_76331 = add(add(base10_76326, Value(({ double t168060 = (num(({ const Value t168059[] = {Value(off3_76330), Value(10.0), Value(200.0)}; call(G.ease_259, undefined, t168059, uint32_t(3)); })) * 1.8); (t168060 * (num(n3_76329) - 0.1)); }))), Value((Jmin(off3_76330, 5000.0) * 0.004)));
if (less(z_76325, Value(1200.0), 0)) {
return low9_76331;
}
Value q2_76332 = ({ Value t168063 = ({ const Value t168061[] = {sd_76328, add(k_76327, Value(300.0)), Value((num(X_76324) / ((num(z_76325) * 0.17) + 520.0)))}; call(G.noise_261, undefined, t168061, uint32_t(3)); }); add(t168063, Value((0.1 * num(({ const Value t168062[] = {sd_76328, add(k_76327, Value(310.0)), Value((num(X_76324) / ((num(z_76325) * 0.03) + 90.0)))}; call(G.noise_261, undefined, t168062, uint32_t(3)); }))))); }); double sheet10_76333 = (less(z_76325, Value(2600.0), 0) ? 120.0 : (less(z_76325, Value(5000.0), 0) ? 190.0 : (less(z_76325, Value(9000.0), 0) ? 330.0 : (less(z_76325, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_76334 = ({ double t168066 = (0.6 * num(({ const Value t168064[] = {q2_76332, Value(0.02), Value(0.3)}; call(G.ease_259, undefined, t168064, uint32_t(3)); }))); (t168066 + (0.4 * num(({ const Value t168065[] = {q2_76332, Value(0.27), Value(0.315)}; call(G.ease_259, undefined, t168065, uint32_t(3)); })))); }); Value butte_76335 = ({ const Value t168067[] = {sd_76328, add(k_76327, Value(330.0)), Value((num(X_76324) / ((num(z_76325) * 0.05) + 160.0)))}; call(G.noise_261, undefined, t168067, uint32_t(3)); }); double b2_76336 = ({ double t168070 = (0.52 * num(({ const Value t168068[] = {butte_76335, Value(0.34), Value(0.6)}; call(G.ease_259, undefined, t168068, uint32_t(3)); }))); (t168070 + (0.3 * num(({ const Value t168069[] = {butte_76335, Value(0.58), Value(0.63)}; call(G.ease_259, undefined, t168069, uint32_t(3)); })))); });
return ({ Value t168071 = add(low9_76331, Value((sheet10_76333 * Jmax(step4_76334, (b2_76336 * 0.8))))); add(t168071, Value(((step4_76334 > 0.98) ? (3.0 * num(n3_76329)) : 0.0))); });
}
// dry 82500
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value d_76400 = c[0]; 
return Value((0.34 * (num(({ const Value t168142[] = {d_76400}; call(G.green2_2680, undefined, t168142, uint32_t(1)); })) - 0.72)));
}
// species 82863
Value w12357(const Call& c) { (void)c;     Value r_76413 = c[0]; 
return (less(r_76413, Value(0.26), 0) ? listed({TX(8157), Value(1.6), Value(3.4)}) : (less(r_76413, Value(0.5), 0) ? listed({TX(8300), Value(1.0), Value(2.4)}) : (less(r_76413, Value(0.74), 0) ? listed({TX(8294), Value(1.6), Value(3.4)}) : (less(r_76413, Value(0.86), 0) ? listed({TX(8156), Value(4.0), Value(8.0)}) : listed({TX(142), Value(0.7), Value(2.6)})))));
}
// dry 83467
Value w12376(const Call& c) { Globals& G = *now_; (void)c;     Value d_76434 = c[0]; 
return Value(((0.2 * num(({ const Value t168153[] = {d_76434}; call(G.rainNorth_2701, undefined, t168153, uint32_t(1)); }))) - 0.4));
}
// minigolf 89224
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value K_79068 = c[0]; Value i_79069 = c[1]; Value T5_79070 = c[2]; 
Value P16_79071 = ({ const Value t175773[] = {K_79068, T5_79070}; call(G.P04_2841, undefined, t175773, uint32_t(2)); }); const Value t175774 = T5_79070; needObject(t175774); Value mat5_79072 = get(t175774, NM(275), SITE(117115)); Value r_79073 = get(t175774, NM(165), SITE(117116)); Value rock3_79074 = ({ const Value t175775[] = {listed({Value(156.0), Value(124.0), Value(102.0)})}; call(mat5_79072, undefined, t175775, uint32_t(1)); }); double up6_79075 = Jmod(num(({ Value t175776 = get(K_79068, NM(161), SITE(117117)); add(t175776, Value(Jmod(num(get(i_79069, NM(144), SITE(117118))), 20.0))); })), 20.0);
(void)({ const Value t175777 = P16_79071; ({ const Value t175778[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-15.0)), Value(5.0)}), listed({Value((-12.0)), Value(5.6)}), listed({Value((-9.0)), Value(10.4)}), listed({Value((-6.4)), Value(13.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)})}), rock3_79074}; invoke(t175777, NM(280), SITE(117119), t175778, uint32_t(2)); }); });
(void)({ const Value t175779 = P16_79071; ({ const Value t175780[] = {listed({listed({Value((-3.0)), Value(13.0)}), listed({Value(0.0), Value(9.6)}), listed({Value(3.0), Value(8.8)}), listed({Value(6.0), Value(4.0)}), listed({Value(11.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value((-1.0)), Value(6.0)})}), ({ const Value t175781[] = {K_79068, Value(0.12)}; call(G.dark2_2843, undefined, t175781, uint32_t(2)); }), Value(false)}; invoke(t175779, NM(280), SITE(117120), t175780, uint32_t(3)); }); });
Value wtr_79076 = ({ const Value t175782[] = {listed({Value(72.0), Value(172.0), Value(198.0)})}; call(mat5_79072, undefined, t175782, uint32_t(1)); });
(void)({ const Value t175783 = P16_79071; ({ const Value t175784[] = {listed({listed({Value((-5.8)), Value(13.0)}), listed({Value((-4.0)), Value(13.0)}), listed({Value((-4.6)), Value(8.4)}), listed({Value((-2.6)), Value(5.0)}), listed({Value((-3.4)), Value(0.0)}), listed({Value((-7.6)), Value(0.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-7.0)), Value(8.6)})}), wtr_79076, Value(false)}; invoke(t175783, NM(280), SITE(117121), t175784, uint32_t(3)); }); });
(void)({ const Value t175785 = P16_79071; ({ const Value t175786[] = {listed({listed({listed({Value((-5.2)), Value(12.4)}), listed({Value((-5.8)), Value(8.0)}), listed({Value((-4.6)), Value(4.0)}), listed({Value((-5.2)), Value(0.4)})}), listed({listed({Value((-4.4)), Value(12.0)}), listed({Value((-5.0)), Value(8.6)}), listed({Value((-3.8)), Value(4.4)}), listed({Value((-4.4)), Value(0.4)})})}), ({ const Value t175787 = K_79068; ({ const Value t175788[] = {({ const Value t175789 = K_79068; ({ const Value t175790[] = {get(get(K_79068, NM(198), SITE(117122)), NM(308), SITE(117123)), G.WHITE17_2833, Value(0.6)}; invoke(t175789, NM(269), SITE(117124), t175790, uint32_t(3)); }); }), Value(0.7)}; invoke(t175787, NM(268), SITE(117125), t175788, uint32_t(2)); }); }), Value(1.0)}; invoke(t175785, NM(281), SITE(117126), t175786, uint32_t(3)); }); });
if ((up6_79075 < 4.0)) {
{
{ double e_79079 = 0.0;
for (; (e_79079 < 7.0); (e_79079 = (e_79079 + 1.0))) {
{
Value u_79080 = ({ Value t175792 = get(K_79068, NM(161), SITE(117127)); f62(t175792, 1.2, e_79079, Value(7.0), undefined); });
(void)({ Value t175803 = get(K_79068, NM(167), SITE(117128)); Value t175804 = ({ const Value t175793 = P16_79071; ({ const Value t175794[] = {Value(((-4.7) + (((e_79079 - 3.0) * num(u_79080)) * 1.2)))}; invoke(t175793, NM(122), SITE(117129), t175794, uint32_t(1)); }); }); Value t175805 = ({ const Value t175795 = P16_79071; ({ const Value t175796[] = {Value(({ double t175797 = (13.0 + (7.0 * num(u_79080))); (t175797 - ((5.0 * num(u_79080)) * num(u_79080))); }))}; invoke(t175795, NM(276), SITE(117130), t175796, uint32_t(1)); }); }); double t175806 = ({ double t175798 = (0.5 + (1.3 * num(u_79080))); (t175798 * num(get(P16_79071, NM(270), SITE(117131)))); }); Value t175807 = ({ const Value t175799 = K_79068; ({ const Value t175800[] = {get(get(K_79068, NM(198), SITE(117132)), NM(308), SITE(117133)), G.WHITE17_2833, Value(0.7)}; invoke(t175799, NM(269), SITE(117134), t175800, uint32_t(3)); }); }); double t175808 = ({ double t175802 = (0.5 * (1.0 - num(u_79080))); (t175802 * num(({ const Value t175801[] = {Value(Jmin(up6_79075, (4.0 - up6_79075))), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t175801, uint32_t(3)); }))); }); f70(t175803, t175804, t175805, t175806, t175807, Value(t175808), Value(e_79079)); });
}
} }
}
}
(void)({ const Value t175809 = P16_79071; ({ const Value t175810[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(0.5), ({ const Value t175811[] = {listed({Value(121.0), Value(150.0), Value(94.0)})}; call(mat5_79072, undefined, t175811, uint32_t(1)); })}; invoke(t175809, NM(84), SITE(117135), t175810, uint32_t(5)); }); });
for (Walk t175812(listed({listed({Value((-22.0)), listed({Value(206.0), Value(62.0), Value(56.0)})}), listed({Value(13.0), listed({Value(240.0), Value(200.0), Value(80.0)})}), listed({Value(23.0), listed({Value(72.0), Value(140.0), Value(158.0)})})})); t175812.next();) { const Value t175813 = listOf(t175812.now()); Value x_79081 = element(t175813, 0.0); Value q2_79082 = element(t175813, 1.0);
{
(void)({ const Value t175814 = P16_79071; ({ const Value t175815[] = {listed({listed({listed({x_79081, Value(0.4)}), listed({x_79081, Value(2.6)})})}), ({ const Value t175816[] = {G.CREAM5_2840}; call(mat5_79072, undefined, t175816, uint32_t(1)); }), Value(1.2)}; invoke(t175814, NM(281), SITE(117136), t175815, uint32_t(3)); }); });
(void)({ const Value t175817 = P16_79071; ({ const Value t175818[] = {listed({listed({x_79081, Value(2.6)}), listed({add(x_79081, Value(1.1)), Value(2.2)}), listed({x_79081, Value(1.8)})}), ({ const Value t175819[] = {q2_79082}; call(mat5_79072, undefined, t175819, uint32_t(1)); })}; invoke(t175817, NM(280), SITE(117137), t175818, uint32_t(2)); }); });
}
}
Value h4_79077 = ({ const Value t175820[] = {listed({Value(112.0), Value(76.0), Value(56.0)})}; call(mat5_79072, undefined, t175820, uint32_t(1)); });
(void)({ const Value t175821 = P16_79071; ({ const Value t175822[] = {listed({listed({Value(12.0), Value(0.5)}), listed({Value(10.6), Value(4.4), Value(13.0), Value(3.8)}), listed({Value(19.0), Value(3.2)}), listed({Value(23.0), Value(4.0), Value(22.0), Value(0.5)})}), h4_79077}; invoke(t175821, NM(518), SITE(117138), t175822, uint32_t(2)); }); });
(void)({ const Value t175823 = P16_79071; ({ const Value t175824[] = {listed({listed({listed({Value(16.0), Value(3.0)}), listed({Value(17.4), Value(9.6)})}), listed({listed({Value(14.0), Value(7.0)}), listed({Value(19.6), Value(6.2)})})}), h4_79077, Value(Jmax(1.4, (0.34 * num(get(P16_79071, NM(270), SITE(117139))))))}; invoke(t175823, NM(281), SITE(117140), t175824, uint32_t(3)); }); });
(void)({ const Value t175825 = P16_79071; ({ const Value t175826[] = {listed({listed({Value(14.2), Value(6.8)}), listed({Value(19.4), Value(6.0)}), listed({Value(19.0), Value(3.6)}), listed({Value(16.0), Value(4.6)}), listed({Value(14.8), Value(3.8)})}), ({ const Value t175827[] = {listed({Value(222.0), Value(212.0), Value(188.0)})}; call(mat5_79072, undefined, t175827, uint32_t(1)); })}; invoke(t175825, NM(280), SITE(117141), t175826, uint32_t(2)); }); });
Value b_79078 = ({ const Value t175828[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_79072, undefined, t175828, uint32_t(1)); });
(void)({ const Value t175829 = P16_79071; ({ const Value t175830[] = {listed({listed({Value((-13.6)), Value(0.5)}), listed({Value((-14.4)), Value(3.0), Value((-13.0)), Value(3.6)}), listed({Value((-12.0)), Value(4.4), Value((-11.0)), Value(3.6)}), listed({Value((-9.8)), Value(3.0), Value((-10.4)), Value(0.5)})}), b_79078}; invoke(t175829, NM(518), SITE(117142), t175830, uint32_t(2)); }); });
(void)({ const Value t175831 = P16_79071; ({ const Value t175832[] = {Value((-12.0)), Value(4.4), Value(0.8), b_79078}; invoke(t175831, NM(267), SITE(117143), t175832, uint32_t(4)); }); });
(void)({ const Value t175833 = P16_79071; ({ const Value t175834[] = {listed({listed({Value((-12.4)), Value(4.1)}), listed({Value((-12.0)), Value(3.7), Value((-11.6)), Value(4.1)})}), ({ const Value t175835[] = {listed({Value(196.0), Value(160.0), Value(130.0)})}; call(mat5_79072, undefined, t175835, uint32_t(1)); }), Value(false)}; invoke(t175833, NM(518), SITE(117144), t175834, uint32_t(3)); }); });
(void)({ const Value t175836 = P16_79071; ({ const Value t175837[] = {listed({listed({listed({Value((-10.6)), Value(3.4)}), listed({Value((-9.4)), Value(5.2)})})}), b_79078, Value(Jmax(1.8, (0.5 * num(get(P16_79071, NM(270), SITE(117145))))))}; invoke(t175836, NM(281), SITE(117146), t175837, uint32_t(3)); }); });
(void)({ const Value t175838 = P16_79071; ({ const Value t175839[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-22.0)), Value(7.0)})}), listed({listed({Value((-12.4)), Value(0.0)}), listed({Value((-12.4)), Value(7.0)})})}), ({ const Value t175840[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_79072, undefined, t175840, uint32_t(1)); }), Value(1.5)}; invoke(t175838, NM(281), SITE(117147), t175839, uint32_t(3)); }); });
(void)({ const Value t175841 = P16_79071; ({ const Value t175842[] = {Value((-23.4)), Value(5.4), Value(12.4), Value(2.1), ({ const Value t175843[] = {listed({Value(240.0), Value(232.0), Value(206.0)})}; call(mat5_79072, undefined, t175843, uint32_t(1)); })}; invoke(t175841, NM(84), SITE(117148), t175842, uint32_t(5)); }); });
(void)({ const Value t175844 = P16_79071; ({ const Value t175845[] = {({ Value t175846 = listed({TX(8569), TX(8570), TX(8571)}); element(t175846, Jmod(num(get(i_79069, NM(144), SITE(117149))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), ({ const Value t175847[] = {listed({Value(200.0), Value(66.0), Value(56.0)})}; call(mat5_79072, undefined, t175847, uint32_t(1)); })}; invoke(t175844, NM(39), SITE(117150), t175845, uint32_t(5)); }); });
(void)({ const Value t175848[] = {K_79068, P16_79071, ({ Value t175849 = listed({TX(8569), TX(8570), TX(8571)}); element(t175849, Jmod(num(get(i_79069, NM(144), SITE(117151))), 3.0)); }), Value((-17.2)), Value(6.0), Value(1.02), get(G.NEON3_2527, NM(24), SITE(117152)), Value((less(get(get(K_79068, NM(198), SITE(117153)), NM(230), SITE(117154)), Value(0.02), 1) ? 1.0 : 0.0))}; call(G.neonText2_2535, undefined, t175848, uint32_t(8)); });
if (less(get(get(K_79068, NM(159), SITE(117155)), NM(160), SITE(117156)), Value(9.0), 1)) {
{ double e_79083 = 0.0;
for (; (e_79083 < 4.0); (e_79083 = (e_79083 + 1.0))) {
(void)({ const Value t175851 = K_79068; ({ const Value t175852[] = {Value(({ double t175853 = (num(get(i_79069, NM(78), SITE(117157))) - 24.0); (t175853 + (e_79083 * 13.0)); })), Value((num(get(i_79069, NM(146), SITE(117158))) - 1.0)), ({ Obj* t175854 = object(4); copyInto(t175854, ({ const Value t175855 = K_79068; ({ const Value t175856[] = {({ Value t175857 = get(i_79069, NM(144), SITE(117159)); add(t175857, Value(e_79083)); })}; invoke(t175855, NM(384), SITE(117160), t175856, uint32_t(1)); }); })); t175854->put(NM(151), (truthy(double(i32(e_79083) & i32(1.0))) ? TX(968) : TX(88))); t175854->put(NM(152), Value((truthy(double(i32(e_79083) & i32(1.0))) ? 1.0 : (-1.0)))); t175854->put(NM(87), Value(((e_79083 == 2.0) ? 0.7 : 1.0))); Value{t175854}; })}; invoke(t175851, NM(164), SITE(117161), t175852, uint32_t(3)); }); });
} }
}
for (Walk t175858(listed({Value((-24.0)), Value(8.6), Value(25.0)})); t175858.next();) { Value x_79084 = t175858.now();
(void)({ double t175861 = (7.0 + (3.0 * num(({ const Value t175859[] = {add(x_79084, Value(30.0))}; call(r_79073, undefined, t175859, uint32_t(1)); })))); double t175862 = double(i32(num(add(get(i_79069, NM(144), SITE(117162)), x_79084))) & i32(1023.0)); f3062(K_79068, P16_79071, x_79084, Value(t175861), Value(t175862), ({ const Value t175860[] = {G.LEAF2_2837}; call(mat5_79072, undefined, t175860, uint32_t(1)); }), undefined); });
}
(void)({ const Value t175863[] = {K_79068, P16_79071, listed({listed({Value((-20.0)), Value(3.0)}), listed({Value((-8.0)), Value(3.0)}), listed({Value(6.0), Value(3.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM18_2834, Value(1.0), Value(3.0)}; call(G.lampRow_2588, undefined, t175863, uint32_t(6)); });
if (less(get(get(K_79068, NM(198), SITE(117163)), NM(230), SITE(117164)), Value(0.01), 1)) {
(void)({ const Value t175864[] = {K_79068, ({ const Value t175865 = P16_79071; ({ const Value t175866[] = {Value((-5.0))}; invoke(t175865, NM(122), SITE(117165), t175866, uint32_t(1)); }); }), ({ const Value t175867 = P16_79071; ({ const Value t175868[] = {Value(7.0)}; invoke(t175867, NM(276), SITE(117166), t175868, uint32_t(1)); }); }), Value((11.0 * num(get(P16_79071, NM(270), SITE(117167))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.4 * num(get(get(K_79068, NM(198), SITE(117168)), NM(230), SITE(117169)))))}; call(G.glow3_2533, undefined, t175864, uint32_t(6)); });
}
return undefined;
}
// function 90042
Value w12931(const Call& c) { (void)c;     Value e_79545 = c[0]; 
return Value((less(get(e_79545, NM(364), SITE(117829)), Value(90.0), 1) && less(get(e_79545, NM(364), SITE(117830)), Value(300.0), 0)));
}
// airNow 91300
Value w13020(const Call& c) { Globals& G = *now_; (void)c;     Value w_79731 = c[0]; Value s2_79732 = c[1]; 
return f3149(w_79731, s2_79732, G.airAt_2967);
}
// constructor 91364
Value w13030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_79777 = c[0]; Value n3_79778 = c[1]; Value px3_79779 = c[2]; 
(void)({ const Value t177357 = c2_79777; set(self, NM(167), t177357, SITE(118107)); t177357; });
(void)({ const Value t177358 = n3_79778; set(self, NM(153), t177358, SITE(118108)); t177358; });
(void)({ const Value t177359 = px3_79779; set(self, NM(1883), t177359, SITE(118109)); t177359; });
(void)({ const Value t177360 = TX(109); set(c2_79777, NM(183), t177360, SITE(118110)); t177360; });
(void)({ const double t177361 = (0.8 * num(px3_79779)); set(c2_79777, NM(189), Value(t177361), SITE(118111)); t177361; });
return self;
}
// path 91382
Value w13034(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79786 = c[0]; 
const Value t177373 = self; needObject(t177373); Value c2_79787 = get(t177373, NM(167), SITE(118120));
(void)({ const Value t177374 = c2_79787; invoke(t177374, NM(186), SITE(118121), nullptr, uint32_t(0)); });
for (Walk t177375(l_79786); t177375.next();) { Value p_79788 = t177375.now();
if (less(lengthOf(p_79788, SITE(118122)), Value(2.0), 1)) { (void)({ const Value t177376 = c2_79787; ({ const Value t177377[] = {element(p_79788, 0.0), element(p_79788, 1.0), element(p_79788, 2.0), element(p_79788, 3.0)}; invoke(t177376, NM(248), SITE(118123), t177377, uint32_t(4)); }); });
 } else { (void)({ const Value t177378 = c2_79787; ({ const Value t177379[] = {element(p_79788, 0.0), element(p_79788, 1.0)}; invoke(t177378, NM(192), SITE(118124), t177379, uint32_t(2)); }); });
 }
}
return undefined;
}
// clock 92170
Value w13123(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80301 = c[0]; Value w_80302 = c[1]; Value h4_80303 = c[2]; 
(void)({ const Value t178433 = B13_80301; ({ const Value t178434[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_80303, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t178433, NM(84), SITE(118572), t178434, uint32_t(5)); }); });
(void)({ const Value t178435 = B13_80301; ({ const Value t178436[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178435, NM(84), SITE(118573), t178436, uint32_t(5)); }); });
(void)({ const Value t178437 = B13_80301; ({ const Value t178438[] = {Value((-1.8)), h4_80303, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t178437, NM(84), SITE(118574), t178438, uint32_t(5)); }); });
(void)({ const Value t178439[] = {B13_80301, listed({listed({Value((-1.9)), add(h4_80303, Value(0.5))}), listed({Value(0.0), add(h4_80303, Value(5.0))}), listed({Value(1.9), add(h4_80303, Value(0.5))})}), element(G.ROOFS4_3012, 0.0)}; call(G.tiles2_3010, undefined, t178439, uint32_t(3)); });
(void)({ const Value t178440 = B13_80301; ({ const Value t178441[] = {listed({listed({Value(0.0), add(h4_80303, Value(5.0))}), listed({Value(0.0), add(h4_80303, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t178440, NM(49), SITE(118575), t178441, uint32_t(3)); }); });
(void)({ const Value t178442 = B13_80301; ({ const Value t178443[] = {Value(0.0), add(h4_80303, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t178442, NM(267), SITE(118576), t178443, uint32_t(4)); }); });
(void)({ const Value t178444 = B13_80301; ({ const Value t178445[] = {Value(0.0), Value((num(h4_80303) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t178444, NM(267), SITE(118577), t178445, uint32_t(4)); }); });
(void)({ const Value t178446 = B13_80301; ({ const Value t178447[] = {Value(0.0), Value((num(h4_80303) - 1.8)), Value(1.0), ({ const Value t178448 = B13_80301; ({ const Value t178449[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t178448, NM(81), SITE(118578), t178449, uint32_t(3)); }); })}; invoke(t178446, NM(267), SITE(118579), t178447, uint32_t(4)); }); });
{ double i_80304 = 0.0;
for (; (i_80304 < 12.0); (i_80304 = (i_80304 + 1.0))) {
{
double a2_80305 = ({ double t178451 = (i_80304 / 12.0); (t178451 * G.TAU47_2999); });
(void)({ const Value t178452 = B13_80301; ({ const Value t178453[] = {listed({listed({Value((std::cos(a2_80305) * 0.78)), Value(((num(h4_80303) - 1.8) + (std::sin(a2_80305) * 0.78)))}), listed({Value((std::cos(a2_80305) * 0.92)), Value(((num(h4_80303) - 1.8) + (std::sin(a2_80305) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t178452, NM(49), SITE(118580), t178453, uint32_t(3)); }); });
}
} }
{ double y_80306 = 2.4;
for (; ({ double t178455 = y_80306; (t178455 < (num(h4_80303) - 4.0)); }); (void)(y_80306 = (y_80306 + 3.0))) {
(void)({ const Value t178456[] = {B13_80301, Value((-0.45)), Value(y_80306), Value(0.9), Value(1.4), G.WARM20_2981, Value(1.0), Value(0.0)}; call(G.win2_3008, undefined, t178456, uint32_t(8)); });
} }
(void)({ const Value t178457 = B13_80301; ({ const Value t178458[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t178457, NM(280), SITE(118581), t178458, uint32_t(3)); }); });
return undefined;
}
// lamp5 92242
Value w13133(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80340 = c[0]; Value x_80341 = c[1]; Value y_80342 = c[2]; Value t178534 = c[3]; if (t178534.undef()) t178534 = Value(2.2); Value r_80343 = t178534; Value t178535 = c[4]; if (t178535.undef()) t178535 = Value(0.5); Value a2_80344 = t178535; 
if (less(get(get(get(E2_80340, NM(1133), SITE(118612)), NM(198), SITE(118613)), NM(230), SITE(118614)), Value(0.03), 1)) {
(void)({ const Value t178536[] = {get(E2_80340, NM(1133), SITE(118615)), ({ const Value t178537 = get(E2_80340, NM(797), SITE(118616)); ({ const Value t178538[] = {x_80341}; invoke(t178537, NM(122), SITE(118617), t178538, uint32_t(1)); }); }), ({ const Value t178539 = get(E2_80340, NM(797), SITE(118618)); ({ const Value t178540[] = {y_80342}; invoke(t178539, NM(276), SITE(118619), t178540, uint32_t(1)); }); }), Value((num(r_80343) * num(get(E2_80340, NM(270), SITE(118620))))), G.WARM20_2981, Value((num(a2_80344) * num(get(get(get(E2_80340, NM(1133), SITE(118621)), NM(198), SITE(118622)), NM(230), SITE(118623)))))}; call(G.glow3_2533, undefined, t178536, uint32_t(6)); });
}
return undefined;
}
// cloth2 92245
Value w13134(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80345 = c[0]; Value w_80346 = c[1]; 
const Value t178541 = E2_80345; needObject(t178541); Value K_80347 = get(t178541, NM(1133), SITE(118624)); Value P16_80348 = get(t178541, NM(797), SITE(118625)); Value t_80349 = get(t178541, NM(160), SITE(118626)); Value C6_80350 = listed({listed({Value(232.0), Value(228.0), Value(216.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(130.0)})});
{ double i_80351 = 0.0;
for (; ({ double t178543 = i_80351; (t178543 < ((num(w_80346) / 0.75) - 1.0)); }); (i_80351 = (i_80351 + 1.0))) {
{
double x_80352 = ({ double t178544 = (((-num(w_80346)) / 2.0) + 0.5); (t178544 + (i_80351 * 0.75)); }); double s2_80353 = (0.06 * std::sin(({ double t178545 = (num(t_80349) * 1.1); (t178545 + (i_80351 * 0.8)); }))); double h4_80354 = (0.7 + (0.5 * num(({ const Value t178546[] = {Value(i_80351), Value(5.0)}; call(G.hash_260, undefined, t178546, uint32_t(2)); })))); double y_80355 = (1.98 - (0.1 * (1.0 - Jpow(((2.0 * x_80352) / num(w_80346)), 2.0))));
(void)({ const Value t178547 = P16_80348; ({ const Value t178548[] = {listed({listed({Value(x_80352), Value(y_80355)}), listed({Value((x_80352 + 0.56)), Value(y_80355)}), listed({Value(((x_80352 + 0.54) + s2_80353)), Value((y_80355 - h4_80354))}), listed({Value(((x_80352 + 0.02) + s2_80353)), Value((y_80355 - h4_80354))})}), ({ const Value t178549 = E2_80345; ({ const Value t178550[] = {element(C6_80350, ((Jmod(num(({ double t178552 = (i_80351 * 3.0); add(Value(t178552), get(E2_80345, NM(148), SITE(118628))); })), 5.0) < 0.0) ? 0.0 : Jmod(std::fabs(num(({ double t178551 = (i_80351 * 3.0); add(Value(t178551), get(E2_80345, NM(148), SITE(118627))); }))), 5.0)))}; invoke(t178549, NM(200), SITE(118629), t178550, uint32_t(1)); }); }), Value(true)}; invoke(t178547, NM(280), SITE(118630), t178548, uint32_t(3)); }); });
}
} }
return undefined;
}
// more 93388
Value w13217(const Call& c) { (void)c;     Value K_80630 = c[0]; Value Q6_80631 = c[1]; Value U2_80632 = c[2]; 
return f3277(K_80630, Q6_80631, 52.0, U2_80632);
}
// space 94361
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value y_80703 = c[0]; 
return ({ const Value t179283[] = {G.LOW7_3086, G.TOP3_3085, ({ const Value t179284[] = {y_80703, Value(0.0), Value(0.3)}; call(G.ease_259, undefined, t179284, uint32_t(3)); })}; call(G.mixc2_1916, undefined, t179283, uint32_t(3)); });
}
// H6 96149
double f13350(Value u_81256) { 
return (5.1 + (0.7 * num(u_81256)));
}
Value w13350(const Call& c) { (void)c;  return Value(f13350(c[0])); }
// post2 97889
Value f13507(double d_82061, Value P210_82059, Value x_82048, double s2_82055, double w_82056, double y_82058, Value col_82053) { 
return ({ const Value t182694 = P210_82059; ({ const Value t182695[] = {listed({listed({Value((num(add(x_82048, Value((d_82061 * s2_82055)))) - w_82056)), Value(0.0)}), listed({Value((num(add(x_82048, Value(((d_82061 * s2_82055) * 0.95)))) - (w_82056 * 0.84))), Value(y_82058)}), listed({add(add(x_82048, Value(((d_82061 * s2_82055) * 0.95))), Value((w_82056 * 0.84))), Value(y_82058)}), listed({add(add(x_82048, Value((d_82061 * s2_82055))), Value(w_82056)), Value(0.0)})}), col_82053}; invoke(t182694, NM(280), SITE(121132), t182695, uint32_t(2)); }); });
}
// noren 97929
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value K_82091 = c[0]; Value P16_82092 = c[1]; Value o_82093 = restArgs(c, 2); 
return ({ const Value t182756[] = {K_82091, P16_82092, Value(function(w13512, "", 2, {o_82093}, 2))}; call(G.alive_1969, undefined, t182756, uint32_t(3)); });
}
// sw 97931
double f13514(double i_82107, Value K_82096, Value a2_82098) { 
return (0.05 * std::sin(num(add(Value(((num(get(K_82096, NM(161), SITE(121168))) * 1.3) + (i_82107 * 0.8))), a2_82098))));
}
// whole 98600
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value n3_82346 = c[0]; Value f3_82347 = c[1]; Value K_82348 = c[2]; Value P16_82349 = c[3]; Value a2_82350 = c[4]; Value w_82351 = c[5]; Value s2_82352 = c[6]; Value X_82353 = c[7]; Value o_82354 = restArgs(c, 8); 
return ({ const Value t183196[] = {K_82348, glue({n3_82346, s2_82352, TX(147), Value(Jround(num(add(X_82353, a2_82350))))}), ({ const Value t183197 = P16_82349; ({ const Value t183198[] = {Value(0.0)}; invoke(t183197, NM(122), SITE(121325), t183198, uint32_t(1)); }); }), ({ const Value t183199 = P16_82349; ({ const Value t183200[] = {Value(0.0)}; invoke(t183199, NM(276), SITE(121326), t183200, uint32_t(1)); }); }), get(P16_82349, NM(270), SITE(121327)), listed({Value((num(a2_82350) - 5.0)), Value(90.0), add(add(a2_82350, w_82351), Value(5.0)), Value(2.0)}), Value(function(w13558, "", 2, {f3_82347, a2_82350, w_82351, s2_82352, X_82353, o_82354}, 2)), Value(function(w13559, "", 1, {P16_82349}, 2))}; call(G.kept4_1971, undefined, t183196, uint32_t(8)); });
}
// trawlers 101374
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K_83173 = c[0]; Value i_83174 = c[1]; Value T5_83175 = c[2]; 
{ double e_83176 = 0.0;
for (; (e_83176 < 3.0); (e_83176 = (e_83176 + 1.0))) {
{
const Value t185105 = listOf((truthy(get(K_83173, NM(557), SITE(122310))) ? listed({Value(((e_83176 * 46.0) - 46.0)), Value(((-60.0) * e_83176)), Value((truthy(double(i32(e_83176) & i32(1.0))) ? (-1.0) : 1.0))}) : ({ const Value t185100[] = {({ Value t185104 = ({ Value t185101 = get(K_83173, NM(161), SITE(122308)); add(t185101, Value((260.0 * e_83176))); }); add(t185104, Value((300.0 * num(({ const Value t185102 = T5_83175; ({ const Value t185103[] = {Value(e_83176)}; invoke(t185102, NM(165), SITE(122309), t185103, uint32_t(1)); }); }))))); }), Value((3.0 + e_83176)), Value(600.0), Value(60.0)}; call(G.lap_2330, undefined, t185100, uint32_t(4)); }))); Value u_83177 = element(t185105, 0.0); Value off3_83178 = element(t185105, 1.0); Value h4_83179 = element(t185105, 2.0); Value z_83180 = add(({ Value t185106 = get(i_83174, NM(146), SITE(122311)); add(t185106, Value((60.0 * e_83176))); }), off3_83178); Value P16_83181 = ({ const Value t185107[] = {K_83173, ({ const Value t185108 = K_83173; ({ const Value t185109[] = {add(get(i_83174, NM(78), SITE(122312)), u_83177), z_83180}; invoke(t185108, NM(328), SITE(122313), t185109, uint32_t(2)); }); }), Value(({ Value t185114 = ({ const Value t185110 = K_83173; ({ const Value t185111[] = {Value(0.0), z_83180}; invoke(t185110, NM(329), SITE(122314), t185111, uint32_t(2)); }); }); (num(t185114) - ({ double t185113 = (0.3 * std::sin(({ double t185112 = (num(get(K_83173, NM(161), SITE(122315))) * 0.7); (t185112 + e_83176); }))); (t185113 * num(get(T5_83175, NM(270), SITE(122316)))); })); })), Value((({ Value t185115 = get(K_83173, NM(208), SITE(122317)); (num(t185115) / num(add(z_83180, get(K_83173, NM(319), SITE(122318))))); }) * 1.5)), get(T5_83175, NM(49), SITE(122319)), ({ const Value t185116[] = {h4_83179, Value(0.3)}; call(G.broad_2332, undefined, t185116, uint32_t(2)); })}; call(G.pen6_3252, undefined, t185107, uint32_t(6)); });
(void)({ const Value t185117[] = {K_83173, P16_83181, ({ double t185118 = e_83176; add(Value(t185118), get(i_83174, NM(144), SITE(122320))); }), get(T5_83175, NM(275), SITE(122321))}; call(G.boat3_3388, undefined, t185117, uint32_t(4)); });
}
} }
return undefined;
}
// tetra 101672
Value w13709(const Call& c) { (void)c;     Value P16_83370 = c[0]; Value a2_83371 = c[1]; Value b_83372 = c[2]; Value q2_83373 = c[3]; Value t185761 = c[4]; if (t185761.undef()) t185761 = Value(1.0); Value k_83374 = t185761; 
(void)({ const Value t185762 = P16_83370; ({ const Value t185763[] = {listed({listed({Value((num(a2_83371) - (1.0 * num(k_83374)))), b_83372}), listed({Value((num(a2_83371) - (0.55 * num(k_83374)))), add(b_83372, Value((0.15 * num(k_83374))))}), listed({Value((num(a2_83371) - (0.25 * num(k_83374)))), add(b_83372, Value((0.8 * num(k_83374))))}), listed({Value((num(a2_83371) - (0.28 * num(k_83374)))), add(b_83372, Value((1.6 * num(k_83374))))}), listed({add(a2_83371, Value((0.28 * num(k_83374)))), add(b_83372, Value((1.6 * num(k_83374))))}), listed({add(a2_83371, Value((0.25 * num(k_83374)))), add(b_83372, Value((0.8 * num(k_83374))))}), listed({add(a2_83371, Value((0.55 * num(k_83374)))), add(b_83372, Value((0.15 * num(k_83374))))}), listed({add(a2_83371, Value((1.0 * num(k_83374)))), b_83372}), listed({add(a2_83371, Value((0.8 * num(k_83374)))), Value((num(b_83372) - (0.4 * num(k_83374))))}), listed({a2_83371, add(b_83372, Value((0.1 * num(k_83374))))}), listed({Value((num(a2_83371) - (0.8 * num(k_83374)))), Value((num(b_83372) - (0.4 * num(k_83374))))})}), q2_83373}; invoke(t185762, NM(280), SITE(122629), t185763, uint32_t(2)); }); });
return undefined;
}
// snowpoles 102911
Value w13846(const Call& c) { Globals& G = *now_; (void)c;     Value K_84233 = c[0]; Value q2_84234 = c[1]; Value T5_84235 = c[2]; 
Value P16_84236 = ({ const Value t188144[] = {K_84233, T5_84235}; call(G.at8_3407, undefined, t188144, uint32_t(2)); }); Value f3_84237 = ({ const Value t188145[] = {K_84233}; call(G.near6_2529, undefined, t188145, uint32_t(1)); });
for (Walk t188146(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t188146.next();) { Value a2_84238 = t188146.now();
{
(void)({ const Value t188147 = P16_84236; ({ const Value t188148[] = {listed({listed({listed({a2_84238, Value(0.0)}), listed({a2_84238, Value(4.6)})}), listed({listed({a2_84238, Value(4.5)}), listed({add(a2_84238, Value(0.7)), Value(4.5)})})}), ({ const Value t188149[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_84237, undefined, t188149, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P16_84236, NM(270), SITE(123987))))))}; invoke(t188147, NM(281), SITE(123988), t188148, uint32_t(3)); }); });
for (Walk t188150(listed({Value(0.8), Value(2.0), Value(3.2)})); t188150.next();) { Value y_84239 = t188150.now();
(void)({ const Value t188151 = P16_84236; ({ const Value t188152[] = {Value((num(a2_84238) - 0.06)), y_84239, Value(0.12), Value(0.6), ({ const Value t188153[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_84237, undefined, t188153, uint32_t(1)); }), Value(false)}; invoke(t188151, NM(84), SITE(123989), t188152, uint32_t(6)); }); });
}
(void)({ const Value t188154 = P16_84236; ({ const Value t188155[] = {listed({listed({add(a2_84238, Value(0.42)), Value(4.5)}), listed({add(a2_84238, Value(1.0)), Value(4.5)}), listed({add(a2_84238, Value(0.71)), Value(3.9)})}), ({ const Value t188156[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_84237, undefined, t188156, uint32_t(1)); })}; invoke(t188154, NM(280), SITE(123990), t188155, uint32_t(2)); }); });
}
}
return undefined;
}
// function 104362
Value w13953(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_84659 = c[0]; 
(void)({ const Value t188974 = ({ const Value t188973[] = {get(self, NM(4), SITE(124454))}; call(G.heavenOf_1713, undefined, t188973, uint32_t(1)); }); ({ const Value t188975[] = {K_84659}; invoke(t188974, NM(1227), SITE(124455), t188975, uint32_t(1)); }); });
return Value(1.0);
}
// below2 105153
Value w14013(const Call& c) { Globals& G = *now_; (void)c;     Value name_84904 = c[0]; Value d_84905 = c[1]; 
return (truthy(({ const Value t189367 = G.SHRUB_3532; ({ const Value t189368[] = {name_84904}; invoke(t189367, NM(58), SITE(124805), t189368, uint32_t(1)); }); })) ? Value(0.16) : element(G.SINK_3529, name_84904));
}
// e 105932
Value f14048(Value x_85018, Value u_85019, Value o_85020, double y_85021, Value a2_85012) { 
return ({ const Value t189522[] = {add(element(x_85018, 0.0), u_85019), add(element(x_85018, 1.0), o_85020), add(element(x_85018, 2.0), Value(y_85021))}; call(a2_85012, undefined, t189522, uint32_t(3)); });
}
// family 106292
Value w14102(const Call& c) { Globals& G = *now_; (void)c;     Value l_85413 = c[0]; Value i_85414 = c[1]; 
const Value t190108 = ({ const Value t190107[] = {i_85414}; call(G.familyOf_646, undefined, t190107, uint32_t(1)); }); needObject(t190108); Value alp2_85415 = get(t190108, NM(783), SITE(125197)); Value c2_85416 = get(t190108, NM(372), SITE(125198)); Value ridge8_85417 = get(t190108, NM(628), SITE(125199)); double s2_85418 = (-5.12); double f3_85419 = 27.4; double D10_85420 = (truthy(alp2_85415) ? 6.95 : 10.5); Value glass3_85421 = listed({Value(74.0), Value(86.0), Value(94.0)});
(void)({ const Value t190109[] = {l_85413, Value(s2_85418), Value(f3_85419), Value(0.0), Value(D10_85420), Value(5.95), c2_85416, Value(0.0)}; call(G.onEnd_3596, undefined, t190109, uint32_t(8)); });
(void)({ const Value t190110 = l_85413; ({ const Value t190111[] = {made(SHAPE(2003), {Value(s2_85418), Value(f3_85419), Value(5.95), Value(D10_85420), Value((num(ridge8_85417) - 6.15)), c2_85416, Value(0.0), Value(1.0)})}; invoke(t190110, NM(2), SITE(125200), t190111, uint32_t(1)); }); });
for (Walk t190112((truthy(alp2_85415) ? listed({Value(28.6), Value(31.6)}) : listed({Value(29.4), Value(34.3)}))); t190112.next();) { Value o_85422 = t190112.now();
{
(void)({ const Value t190113[] = {l_85413, Value(s2_85418), Value((num(o_85422) - 0.5)), Value(4.75), Value(2.3), Value(1.0), listed({Value(70.0), Value(99.0), Value(122.0)}), Value(0.02)}; call(G.onEnd_3596, undefined, t190113, uint32_t(8)); });
(void)({ const Value t190114[] = {l_85413, Value(s2_85418), o_85422, Value(4.75), Value(1.3), Value(1.0), glass3_85421, Value(0.04)}; call(G.onEnd_3596, undefined, t190114, uint32_t(8)); });
}
}
if (!truthy(alp2_85415)) {
(void)({ const Value t190115[] = {l_85413, Value(s2_85418), Value(((f3_85419 + (D10_85420 / 2.0)) - 0.35)), Value(7.3), Value(0.7), Value(0.7), glass3_85421, Value(0.02)}; call(G.onEnd_3596, undefined, t190115, uint32_t(8)); });
}
return undefined;
}
// mix33 106803
Value w14144(const Call& c) { (void)c;     Value a2_85630 = c[0]; Value b_85631 = c[1]; Value t_85632 = c[2]; 
return ({ const Value t190447 = a2_85630; ({ const Value t190448[] = {Value(function(w14145, "", 2, {b_85631, t_85632}, 2))}; invoke(t190447, NM(16), SITE(125419), t190448, uint32_t(1)); }); });
}
// h4 107566
Value f14177(Value v_85846) { Globals& G = *now_; 
return ({ const Value t190665 = element(G.HUE3_3678, v_85846); truthy(t190665) ? t190665 : get(G.HUE3_3678, NM(1747), SITE(125579)); });
}
// up 108889
Value w14302(const Call& c) { (void)c;     Value X_86694 = c[0]; 
return (less(X_86694, Value(100.0), 0) ? TX(8954) : TX(2492));
}
// function 111474
Value w14524(const Call& c) { (void)c;   const Value r0_87761 = c.fn->held_()[0];  Value f3_87780 = c[0]; 
return add(f14515(f3_87780), Value(0.06));
}
// function 111733
Value w14598(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0];  Value f3_88162 = c[0]; 
return add(({ const Value t195319[] = {f3_88162}; call(o_88152, undefined, t195319, uint32_t(1)); }), Value(0.7));
}
// free 111927
Value w14650(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_88409 = c.fn->held_()[0];   
return ({ const Value t195613 = get(self, NM(344), SITE(128374)); ({ const Value t195614[] = {t_88409}; invoke(t195613, NM(1073), SITE(128375), t195614, uint32_t(1)); }); });
}
// function 112162
Value w14672(const Call& c) { (void)c;     Value e_88528 = c[0]; 
return Value(({ Value t195907 = get(get(e_88528, NM(253), SITE(128702)), NM(7), SITE(128703)); !equal(t195907, ({ 0.0; undefined; })); }));
}
// function 113353
Value w14741(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_88836 = c.fn->held_()[0];  Value c2_88837 = c[0]; 
Value f3_88838 = f4256(get(c2_88837, NM(1793), SITE(129021)), H6_88836);
if ((!truthy(lengthOf(get(f3_88838, NM(210), SITE(129022)), SITE(129023))) || !truthy(({ const Value t196311 = get(f3_88838, NM(210), SITE(129024)); ({ const Value t196312[] = {Value(function(w14742, "", 1, {}, 2))}; invoke(t196311, NM(56), SITE(129025), t196312, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t196313 = get(get(c2_88837, NM(1793), SITE(129026)), NM(266), SITE(129027)); set(f3_88838, NM(266), t196313, SITE(129028)); t196313; });
(void)({ const Value t196314 = get(get(c2_88837, NM(1793), SITE(129029)), NM(258), SITE(129030)); set(f3_88838, NM(258), t196314, SITE(129031)); t196314; });
(void)({ const Value t196316 = ({ Value t196315 = get(c2_88837, NM(1206), SITE(129032)); f4396(t196315, c2_88837, f3_88838, G.sheet4_3844, H6_88836); }); set(f3_88838, NM(1451), t196316, SITE(129033)); t196316; });
if (truthy(({ const Value t196317 = get(f3_88838, NM(210), SITE(129034)); ({ const Value t196318[] = {Value(function(w14743, "", 1, {}, 2))}; invoke(t196317, NM(56), SITE(129035), t196318, uint32_t(1)); }); }))) {
{

(void)({ const Value t196321 = ({ const Value t196319 = get(f3_88838, NM(210), SITE(129036)); ({ const Value t196320[] = {Value(function(w14745, "", 1, {}, 2))}; invoke(t196319, NM(53), SITE(129037), t196320, uint32_t(1)); }); }); set(f3_88838, NM(210), t196321, SITE(129038)); t196321; });
if (!truthy(({ const Value t196322 = get(f3_88838, NM(210), SITE(129039)); ({ const Value t196323[] = {Value(function(w14746, "", 1, {}, 2))}; invoke(t196322, NM(56), SITE(129040), t196323, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t196325 = ({ Value t196324 = get(c2_88837, NM(1206), SITE(129041)); f4396(t196324, c2_88837, f3_88838, G.sheet4_3844, H6_88836); }); set(f3_88838, NM(1451), t196325, SITE(129042)); t196325; });
}
}
for (Walk t196326(get(f3_88838, NM(210), SITE(129043))); t196326.next();) { Value s2_88845 = t196326.now();
for (Walk t196327(listed({s2_88845, get(s2_88845, NM(284), SITE(129044)), get(s2_88845, NM(1208), SITE(129045))})); t196327.next();) { Value q2_88846 = t196327.now();
if (truthy(q2_88846)) {
(void)({ const Value t196328 = get(q2_88846, NM(167), SITE(129046)); set(q2_88846, NM(1796), t196328, SITE(129047)); t196328; });
}
}
}
return f3_88838;
}
// ease6 113699
Value w14771(const Call& c) { Globals& G = *now_; (void)c;     Value x_88854 = c[0]; 
(void)(x_88854 = ({ const Value t196332[] = {x_88854}; call(G.clamp12_3850, undefined, t196332, uint32_t(1)); }));
return Value(({ double t196334 = ({ Value t196333 = x_88854; (num(t196333) * num(x_88854)); }); (t196334 * (3.0 - (2.0 * num(x_88854)))); }));
}
// function 116413
Value w14947(const Call& c) { (void)c;   const Value s2_89738 = c.fn->held_()[0];  Value i_89739 = c[0]; 
return Value((less(s2_89738, get(i_89739, NM(78), SITE(130822)), 1) && less(s2_89738, get(i_89739, NM(76), SITE(130823)), 0)));
}
// function 117140
Value w15087(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0]; const Value z_90389 = c.fn->held_()[1];  Value q3_90424 = c[0]; 
return Value(((less(X_90399, Value((num(get(q3_90424, NM(78), SITE(131753))) - 6.0)), 1) && less(X_90399, add(get(q3_90424, NM(76), SITE(131754)), Value(6.0)), 0)) && less(z_90389, Value(300.0), 0)));
}
// function 117147
Value w15091(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value X_90399 = c.fn->held_()[0]; const Value out10_90360 = c.fn->held_()[1]; const Value p_90400 = c.fn->held_()[2]; const Value side7_90386 = c.fn->held_()[3]; const Value lat2_90403 = c.fn->held_()[4]; const Value h4_90405 = c.fn->held_()[5]; const Value w_90366 = c.fn->held_()[6];  const Value t199683 = listOf(c[0]); Value a3_90428 = element(t199683, 0.0); Value b2_90429 = element(t199683, 1.0); 
return Value(({ double t199688 = std::fabs((num(({ const Value t199684 = self; ({ const Value t199685[] = {(truthy(b2_90429) ? ({ const Value t199686 = self; ({ const Value t199687[] = {add(X_90399, b2_90429), out10_90360}; invoke(t199686, NM(200), SITE(131762), t199687, uint32_t(2)); }); }) : p_90400), side7_90386, add(Value(std::fabs(num(lat2_90403))), a3_90428), add(X_90399, b2_90429)}; invoke(t199684, NM(1206), SITE(131763), t199685, uint32_t(4)); }); })) - num(h4_90405))); (t199688 > (equal(get(get(w_90366, NM(79), SITE(131764)), NM(50), SITE(131765)), TX(35)) ? 4.0 : 7.0)); }));
}
// function 117205
Value w15097(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value S03_90487 = c.fn->held_()[0]; const Value S110_90488 = c.fn->held_()[1]; const Value side7_90494 = c.fn->held_()[2]; const Value sd_90493 = c.fn->held_()[3]; const Value tun_90489 = c.fn->held_()[4]; const Value out10_90486 = c.fn->held_()[5]; const Value st4_90492 = c.fn->held_()[6]; const Value all6_90490 = c.fn->held_()[7];  Value z0_90495 = c[0]; Value e_90496 = c[1]; 
double G17_90497 = (9.0 + (num(e_90496) * 1.5));
{ double i_90498 = std::ceil((num(S03_90487) / G17_90497));
for (; less(Value((i_90498 * G17_90497)), S110_90488, 0); (i_90498 = (i_90498 + 1.0))) {
{
Value j_90499 = ({ Value t199755 = add(Value((i_90498 * 9.0)), e_90496); add(t199755, Value((less(side7_90494, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_90500 = ({ double t199758 = (num(S110_90488) - 0.01); Jmin(t199758, (({ double t199757 = i_90498; (t199757 + (0.8 * num(({ const Value t199756[] = {sd_90493, Value(86.0), j_90499}; call(G.hash_260, undefined, t199756, uint32_t(3)); })))); }) * G17_90497)); });
if (truthy(({ const Value t199762 = ({ const Value t199759 = tun_90489; ({ const Value t199760[] = {Value(function(w15098, "", 1, {Value(X_90500)}, 2))}; invoke(t199759, NM(56), SITE(131831), t199760, uint32_t(1)); }); }); truthy(t199762) ? t199762 : Value(less(({ const Value t199761 = get(out10_90486, NM(1708), SITE(131832)); truthy(t199761) ? t199761 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_90501 = (num(z0_90495) * (1.0 + (0.12 * num(({ const Value t199763[] = {sd_90493, Value(87.0), j_90499}; call(G.hash_260, undefined, t199763, uint32_t(3)); }))))); Value p_90502 = ({ const Value t199764 = self; ({ const Value t199765[] = {Value(X_90500), out10_90486}; invoke(t199764, NM(200), SITE(131833), t199765, uint32_t(2)); }); }); double lat2_90503 = (less(side7_90494, Value(0.0), 0) ? (30.0 - z_90501) : (num(add(get(p_90502, NM(1701), SITE(131834)), Value(z_90501))) - 47.5)); Value h4_90504 = ({ const Value t199766 = self; ({ const Value t199767[] = {p_90502, side7_90494, Value(std::fabs(lat2_90503)), Value(X_90500)}; invoke(t199766, NM(1711), SITE(131835), t199767, uint32_t(4)); }); });
if (((equal(h4_90504, null) || (f3807(self, Value(X_90500), Value(z_90501), h4_90504, side7_90494) < 0.5)) || (less(side7_90494, Value(0.0), 0) && !equal(({ const Value t199768 = self; ({ const Value t199769[] = {Value(X_90500), Value(z_90501), h4_90504}; invoke(t199768, NM(1511), SITE(131836), t199769, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_90505 = ({ const Value t199770[] = {Value(z_90501)}; call(G.rowOf2_3508, undefined, t199770, uint32_t(1)); }); double x__90506 = (X_90500 + (less(side7_90494, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_90507 = less(({ Value t199775 = ({ Value t199773 = ({ const Value t199771[] = {sd_90493, add(Value(3585.0), n3_90505), Value((x__90506 / 130.0))}; call(G.noise_261, undefined, t199771, uint32_t(3)); }); add(t199773, Value((0.3 * num(({ const Value t199772[] = {sd_90493, add(Value(3586.0), n3_90505), Value((x__90506 / 40.0))}; call(G.noise_261, undefined, t199772, uint32_t(3)); }))))); }); add(t199775, Value((0.4 * (num(({ const Value t199774[] = {sd_90493, Value(88.0), j_90499}; call(G.hash_260, undefined, t199774, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_90508 = ({ const Value t199776[] = {sd_90493, Value(89.0), j_90499}; call(G.hash_260, undefined, t199776, uint32_t(3)); }); Value q2_90509 = ({ const Value t199777 = st4_90492; ({ const Value t199778[] = {(leafy_90507 ? (less(k_90508, Value(0.7), 0) ? TX(8753) : TX(2349)) : TX(2418)), Value(std::floor((num(k_90508) * 4.0))), Value(double(i32(i_90498) & i32(1.0))), ({ Value t199780 = (less(get(self, NM(363), SITE(131837)), Value(0.25), 1) ? TX(2192) : TX(2)); add(t199780, ({ const Value t199779 = get(st4_90492, NM(1387), SITE(131838)); truthy(t199779) ? t199779 : TX(2); })); })}; invoke(t199777, NM(296), SITE(131839), t199778, uint32_t(4)); }); }); double T5_90510 = ({ double t199781 = (leafy_90507 ? (11.0 + (6.0 * num(k_90508))) : (17.0 + (9.0 * num(k_90508)))); (t199781 * (1.0 + (0.05 * num(e_90496)))); }); double half6_90511 = ((T5_90510 * 0.5) / num(get(q2_90509, NM(204), SITE(131840)))); Value lb_90512 = ({ const Value t199782[] = {p_90502, Value(lat2_90503)}; call(G.bow2_3494, undefined, t199782, uint32_t(2)); }); Value x_90513 = ({ Value t199783 = get(p_90502, NM(7), SITE(131841)); add(t199783, Value((num(get(p_90502, NM(167), SITE(131842))) * num(lb_90512)))); }); Value zq_90514 = ({ Value t199784 = get(p_90502, NM(146), SITE(131843)); add(t199784, Value((num(get(p_90502, NM(153), SITE(131844))) * num(lb_90512)))); }); double y02_90515 = (({ double t199785 = (num(h4_90504) - num(get(out10_90486, NM(8), SITE(131845)))); (t199785 - ((T5_90510 * 0.06) / num(get(q2_90509, NM(204), SITE(131846))))); }) - 0.3); double y12_90516 = (y02_90515 + (T5_90510 / num(get(q2_90509, NM(204), SITE(131847))))); Value a2_90517 = listed({Value((num(x_90513) - (num(get(p_90502, NM(167), SITE(131848))) * half6_90511))), Value(y02_90515), Value((num(zq_90514) - (num(get(p_90502, NM(153), SITE(131849))) * half6_90511)))}); Value b_90518 = listed({add(x_90513, Value((num(get(p_90502, NM(167), SITE(131850))) * half6_90511))), Value(y02_90515), add(zq_90514, Value((num(get(p_90502, NM(153), SITE(131851))) * half6_90511)))}); Value u0_90519 = add(get(q2_90509, NM(573), SITE(131852)), Value(0.001)); Value u1_90520 = add(get(q2_90509, NM(573), SITE(131853)), Value(0.124)); Value v0_90521 = add(get(q2_90509, NM(194), SITE(131854)), Value(0.124)); Value v1_90522 = add(get(q2_90509, NM(194), SITE(131855)), Value(0.001));
(void)({ const Value t199787 = add(({ const Value t199786 = get(out10_90486, NM(1708), SITE(131856)); truthy(t199786) ? t199786 : Value(0.0); }), Value(1.0)); set(out10_90486, NM(1708), t199787, SITE(131857)); t199787; });
(void)({ const Value t199788 = all6_90490; ({ const Value t199789[] = {listed({Value(X_90500), ({ Arr* t199790 = array(24); spread(t199790, a2_90517); t199790->push(u0_90519); t199790->push(v0_90521); spread(t199790, b_90518); t199790->push(u1_90520); t199790->push(v0_90521); t199790->push(element(b_90518, 0.0)); t199790->push(Value(y12_90516)); t199790->push(element(b_90518, 2.0)); t199790->push(u1_90520); t199790->push(v1_90522); spread(t199790, a2_90517); t199790->push(u0_90519); t199790->push(v0_90521); t199790->push(element(b_90518, 0.0)); t199790->push(Value(y12_90516)); t199790->push(element(b_90518, 2.0)); t199790->push(u1_90520); t199790->push(v1_90522); t199790->push(element(a2_90517, 0.0)); t199790->push(Value(y12_90516)); t199790->push(element(a2_90517, 2.0)); t199790->push(u0_90519); t199790->push(v1_90522); Value{t199790}; })})}; invoke(t199788, NM(2), SITE(131858), t199789, uint32_t(1)); }); });
}
} }
return undefined;
}
// back3 117756
Value w15163(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_90964 = c[0]; Value out10_90965 = c[1]; Value H6_90966 = c[2]; Value solid3_90967 = c[3]; 
Value c2_90968 = get(i_90964, NM(1732), SITE(133107)); Value V5_90969 = Value(array()); Value S37_90970 = Value(array()); Value sg_90971 = get(i_90964, NM(123), SITE(133108)); double lat2_90972 = (num(sg_90971) * (num(get(i_90964, NM(146), SITE(133109))) - 30.0)); Value hs_90973 = construct(global(NM(428), SITE(133110)), nullptr, uint32_t(0)); Value rise_90974 = Value(function(w15164, "rise", 1, {hs_90973, out10_90965, Value(lat2_90972), sg_90971, i_90964, self}, 2)); Value r0_90975 = ({ const Value t200825[] = {get(i_90964, NM(122), SITE(133111))}; call(rise_90974, undefined, t200825, uint32_t(1)); }); Value r12_90976 = ({ const Value t200826[] = {({ Value t200827 = get(i_90964, NM(122), SITE(133112)); add(t200827, get(i_90964, NM(927), SITE(133113))); })}; call(rise_90974, undefined, t200826, uint32_t(1)); }); bool level2_90977 = ((std::fabs((num(r12_90976) - num(r0_90975))) < 0.8) && (std::fabs((num(({ const Value t200828[] = {({ Value t200829 = get(i_90964, NM(122), SITE(133114)); add(t200829, Value((num(get(i_90964, NM(927), SITE(133115))) / 2.0))); })}; call(rise_90974, undefined, t200828, uint32_t(1)); })) - num(r0_90975))) < 0.8)); double n3_90978 = (level2_90977 ? std::ceil((num(get(i_90964, NM(927), SITE(133116))) / 50.0)) : std::ceil((num(get(i_90964, NM(927), SITE(133117))) / 10.0))); Value up6_90979 = (level2_90977 ? Value(function(w15165, "", 0, {r0_90975}, 2)) : rise_90974); double Y02_90980 = (num(H6_90966) - num(get(out10_90965, NM(8), SITE(133118)))); Value u_90981 = Value(function(w15166, "u", 1, {c2_90968}, 2)); Value at15_90982 = Value(function(w15167, "at15", 2, {out10_90965, Value(Y02_90980), up6_90979, self}, 2));
if (!truthy(solid3_90967)) {
{
{ double j_91002 = 0.0;
for (; (j_91002 < n3_90978); (j_91002 = (j_91002 + 1.0))) {
{
double ma_91003 = ({ double t200832 = ((-num(get(i_90964, NM(927), SITE(133119)))) / 2.0); (t200832 + (({ Value t200831 = get(i_90964, NM(927), SITE(133120)); (num(t200831) * j_91002); }) / n3_90978)); }); double mb_91004 = ({ double t200834 = ((-num(get(i_90964, NM(927), SITE(133121)))) / 2.0); (t200834 + (({ Value t200833 = get(i_90964, NM(927), SITE(133122)); (num(t200833) * (j_91002 + 1.0)); }) / n3_90978)); });
(void)({ Value t200841 = ({ const Value t200835[] = {({ Value t200837 = get(i_90964, NM(122), SITE(133123)); add(t200837, Value((({ Value t200836 = get(i_90964, NM(927), SITE(133124)); (num(t200836) * j_91002); }) / n3_90978))); }), Value(lat2_90972)}; call(at15_90982, undefined, t200835, uint32_t(2)); }); Value t200842 = ({ const Value t200838[] = {({ Value t200840 = get(i_90964, NM(122), SITE(133125)); add(t200840, Value((({ Value t200839 = get(i_90964, NM(927), SITE(133126)); (num(t200839) * (j_91002 + 1.0)); }) / n3_90978))); }), Value(lat2_90972)}; call(at15_90982, undefined, t200838, uint32_t(2)); }); Value t200843 = get(c2_90968, NM(262), SITE(133127)); Value t200844 = get(c2_90968, NM(263), SITE(133128)); double t200845 = f15166(Value((less(sg_90971, Value(0.0), 0) ? ma_91003 : (-ma_91003))), c2_90968); f15168(V5_90969, t200841, t200842, t200843, t200844, t200845, f15166(Value((less(sg_90971, Value(0.0), 0) ? mb_91004 : (-mb_91004))), c2_90968), c2_90968); });
}
} }
for (Walk t200846(({ const Value t200848 = get(c2_90968, NM(372), SITE(133129)); truthy(t200848) ? t200848 : Value(array()); })); t200846.next();) { const Value t200847 = listOf(t200846.now()); Value m3_91005 = element(t200847, 0.0); Value h4_91006 = element(t200847, 1.0); Value s2_91007 = element(t200847, 3.0);
{
if ((((num(s2_91007) * (-num(sg_90971))) < 0.0) || less(h4_91006, Value(5.0), 0))) {
continue;
}
double X_91008 = ({ Value t200850 = ({ Value t200849 = get(i_90964, NM(122), SITE(133130)); add(t200849, Value((num(get(i_90964, NM(927), SITE(133131))) / 2.0))); }); (num(t200850) - (num(sg_90971) * num(m3_91005))); }); double deep4_91009 = Jmin(24.0, (6.0 + (num(h4_91006) * 0.4)));
if ((less(Value(X_91008), get(i_90964, NM(122), SITE(133132)), 0) || less(Value(X_91008), ({ Value t200851 = get(i_90964, NM(122), SITE(133133)); add(t200851, get(i_90964, NM(927), SITE(133134))); }), 1))) {
continue;
}
(void)({ Value t200855 = ({ const Value t200852[] = {Value(X_91008), Value(lat2_90972)}; call(at15_90982, undefined, t200852, uint32_t(2)); }); Value t200856 = ({ const Value t200853[] = {Value(X_91008), Value((lat2_90972 + (num(sg_90971) * deep4_91009)))}; call(at15_90982, undefined, t200853, uint32_t(2)); }); double t200857 = Jmax(num(get(c2_90968, NM(262), SITE(133135))), (-3.0)); double t200858 = ({ Value t200854 = get(c2_90968, NM(263), SITE(133136)); Jmin(num(t200854), num(add(h4_91006, Value(0.4)))); }); double t200859 = f15166(add(m3_91005, Value((num(s2_91007) * 0.3))), c2_90968); f15168(S37_90970, t200855, t200856, Value(t200857), Value(t200858), t200859, f15166(add(m3_91005, Value(((num(s2_91007) * deep4_91009) * 0.7))), c2_90968), c2_90968); });
}
}
(void)({ const Value t200863 = ({ const Value t200860 = get(self, NM(344), SITE(133137)); ({ const Value t200861[] = {TX(2512), ({ const Value t200862[] = {V5_90969}; construct(global(NM(544), SITE(133138)), t200862, uint32_t(1)); })}; invoke(t200860, NM(1799), SITE(133139), t200861, uint32_t(2)); }); }); set(i_90964, NM(270), t200863, SITE(133140)); t200863; });
if (truthy(lengthOf(S37_90970, SITE(133141)))) {
(void)({ const Value t200867 = ({ const Value t200864 = get(self, NM(344), SITE(133142)); ({ const Value t200865[] = {TX(2512), ({ const Value t200866[] = {S37_90970}; construct(global(NM(544), SITE(133143)), t200866, uint32_t(1)); })}; invoke(t200864, NM(1799), SITE(133144), t200865, uint32_t(2)); }); }); set(i_90964, NM(288), t200867, SITE(133145)); t200867; });
}
(void)({ const bool t200868 = true; set(i_90964, NM(3303), Value(t200868), SITE(133146)); t200868; });
}
}
if ((less(get(i_90964, NM(146), SITE(133147)), Value(260.0), 0) && !truthy(solid3_90967))) {
(void)({ const Value t200869 = self; ({ const Value t200870[] = {i_90964, Value(function(w15169, "", 2, {at15_90982, i_90964, sg_90971, Value(lat2_90972)}, 2)), Value((num(get(i_90964, NM(927), SITE(133148))) / 2.0)), listed({Value(0.0), Value(0.0)}), Value(14.0), u_90981}; invoke(t200869, NM(3304), SITE(133149), t200870, uint32_t(6)); }); });
}
return undefined;
}
// paint 118038
Value w15200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91228 = c[0]; 
Value m3_91229 = ({ const Value t201355 = self; ({ const Value t201356[] = {q2_91228}; invoke(t201355, NM(3308), SITE(133613), t201356, uint32_t(1)); }); });
Value r_91230 = undefined;
do {
(void)(r_91230 = ({ const Value t201357 = m3_91229; invoke(t201357, NM(531), SITE(133614), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_91230, NM(1007), SITE(133615))));
return get(r_91230, NM(532), SITE(133616));
}
// mix10 118419
Value w15228(const Call& c) { (void)c;     Value a2_91389 = c[0]; Value b_91390 = c[1]; Value t_91391 = c[2]; 
return add(a2_91389, Value(((num(b_91390) - num(a2_91389)) * num(t_91391))));
}
// function 118420
Value w15230(const Call& c) { Globals& G = *now_; (void)c;   const Value b_91393 = c.fn->held_()[0]; const Value t_91394 = c.fn->held_()[1];  Value q2_91395 = c[0]; Value i_91396 = c[1]; 
return ({ const Value t201916[] = {q2_91395, element(b_91393, i_91396), t_91394}; call(G.mix10_4024, undefined, t201916, uint32_t(3)); });
}
// line4 118831
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value l_91539 = c[0]; Value x_91540 = c[1]; 
if (less(x_91540, element(element(l_91539, 0.0), 0.0), 2)) {
return element(element(l_91539, 0.0), 1.0);
}
{ double i_91541 = 1.0;
for (; ({ double t202193 = i_91541; less(Value(t202193), lengthOf(l_91539, SITE(134408)), 0); }); (i_91541 = (i_91541 + 1.0))) {
if (less(x_91540, element(element(l_91539, i_91541), 0.0), 2)) {
return ({ const Value t202194[] = {element(element(l_91539, (i_91541 - 1.0)), 1.0), element(element(l_91539, i_91541), 1.0), Value(({ double t202196 = (num(x_91540) - num(element(element(l_91539, (i_91541 - 1.0)), 0.0))); (t202196 / Jmax(0.000001, ({ Value t202195 = element(element(l_91539, i_91541), 0.0); (num(t202195) - num(element(element(l_91539, (i_91541 - 1.0)), 0.0))); }))); }))}; call(G.mix3_257, undefined, t202194, uint32_t(3)); });
}
} }
return element(({ const Value t202197 = l_91539; ({ const Value t202198[] = {Value((-1.0))}; invoke(t202197, NM(54), SITE(134409), t202198, uint32_t(1)); }); }), 1.0);
}
// c2 119792
Value f15286(Value a2_91615, Value b_91616, double t_91617) { Globals& G = *now_; 
return ({ const Value t202268[] = {({ const Value t202269[] = {a2_91615, b_91616, Value(t_91617)}; call(G.I_4042, undefined, t202269, uint32_t(3)); })}; call(G.N4_4041, undefined, t202268, uint32_t(1)); });
}
// lid 120355
Value w15328(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91737 = c[0]; 
(void)({ const Value t202698 = P16_91737; ({ const Value t202699[] = {({ const Value t202700[] = {Value(92.0), Value(87.0), Value(102.0), Value(76.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4046, undefined, t202700, uint32_t(7)); }), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.4), TX(307), Value(0.6)}), listed({Value(1.0), TX(307), Value(0.15)})})}; invoke(t202698, NM(271), SITE(134563), t202699, uint32_t(4)); }); });
return undefined;
}
// nose 121352
Value w15401(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91909 = c[0]; 
Value d_91910 = ({ const Value t203798[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx2_4044, undefined, t203798, uint32_t(5)); });
(void)({ const Value t203799[] = {P16_91909, d_91910, Value(74.0), Value(92.0)}; call(G.hole2_4069, undefined, t203799, uint32_t(4)); });
(void)({ const Value t203800[] = {P16_91909, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2620), Value(0.8), Value(1.2)}; call(G.slats_4068, undefined, t203800, uint32_t(9)); });
(void)({ const Value t203801 = P16_91909; ({ const Value t203802[] = {d_91910, Value(1.0), TX(2636), Value(0.7)}; invoke(t203801, NM(210), SITE(134879), t203802, uint32_t(4)); }); });
(void)({ const Value t203803 = P16_91909; ({ const Value t203804[] = {TX(230), ({ const Value t203805[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4044, undefined, t203805, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t203803, NM(292), SITE(134880), t203804, uint32_t(3)); }); });
(void)({ const Value t203806 = P16_91909; ({ const Value t203807[] = {({ const Value t203808[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx2_4044, undefined, t203808, uint32_t(5)); }), Value(1.0), TX(2598), Value(0.9)}; invoke(t203806, NM(574), SITE(134881), t203807, uint32_t(4)); }); });
(void)({ const Value t203809 = P16_91909; ({ const Value t203810[] = {TX(1954), ({ const Value t203811[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx2_4044, undefined, t203811, uint32_t(5)); })}; invoke(t203809, NM(292), SITE(134882), t203810, uint32_t(2)); }); });
for (Walk t203812(listed({Value(70.0), Value(84.0), Value(97.0)})); t203812.next();) { Value y_91911 = t203812.now();
(void)({ const Value t203813 = P16_91909; ({ const Value t203814[] = {glue({TX(9139), y_91911, TX(9140), y_91911}), Value(3.0), TX(2598), Value(1.0)}; invoke(t203813, NM(210), SITE(134883), t203814, uint32_t(4)); }); });
}
for (Walk t203815(listed({Value(50.0), Value(26.0)})); t203815.next();) { Value x_91912 = t203815.now();
(void)({ const Value t203816 = P16_91909; ({ const Value t203817[] = {glue({TX(278), x_91912, TX(9141), x_91912, TX(9142)}), Value(3.2), TX(2598), Value(1.0)}; invoke(t203816, NM(574), SITE(134884), t203817, uint32_t(4)); }); });
}
for (Walk t203818(listed({Value(70.6), Value(84.6), Value(97.6)})); t203818.next();) { Value y_91913 = t203818.now();
(void)({ const Value t203819 = P16_91909; ({ const Value t203820[] = {glue({TX(9139), y_91913, TX(9140), y_91913}), Value(0.6), TX(2620), Value(0.6)}; invoke(t203819, NM(210), SITE(134885), t203820, uint32_t(4)); }); });
}
return undefined;
}
// nose 122543
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92114 = c[0]; 
(void)f4946(P16_92114, made(SHAPE(2135), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2636), listed({Value(50.0), Value(88.0), TX(380)}), Value(function(w15489, "lamps", 1, {}, 0)), TX(40), Value(1.0)}));
(void)({ const Value t204992 = P16_92114; ({ const Value t204993[] = {({ const Value t204994[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4044, undefined, t204994, uint32_t(5)); }), TX(2649)}; invoke(t204992, NM(208), SITE(135227), t204993, uint32_t(2)); }); });
(void)({ const Value t204995 = P16_92114; ({ const Value t204996[] = {({ const Value t204997[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx2_4044, undefined, t204997, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t204995, NM(271), SITE(135228), t204996, uint32_t(4)); }); });
(void)({ const Value t204998 = P16_92114; ({ const Value t204999[] = {({ const Value t205000[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx2_4044, undefined, t205000, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t204998, NM(208), SITE(135229), t204999, uint32_t(2)); }); });
{ double x_92117 = 12.0;
for (; (x_92117 < 96.0); (void)(x_92117 = (x_92117 + 21.0))) {
(void)({ const Value t205002 = P16_92114; ({ const Value t205003[] = {({ const Value t205004[] = {Value(x_92117), Value(308.0), Value(3.0)}; call(G.ov2_4045, undefined, t205004, uint32_t(3)); }), (truthy(Jmod(x_92117, 2.0)) ? TX(382) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t205002, NM(135), SITE(135230), t205003, uint32_t(2)); }); });
} }
(void)({ const Value t205005 = P16_92114; ({ const Value t205006[] = {({ const Value t205007[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx2_4044, undefined, t205007, uint32_t(5)); }), TX(2649), Value(0.9)}; invoke(t205005, NM(208), SITE(135231), t205006, uint32_t(3)); }); });
return undefined;
}
// nose 122969
Value w15526(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92206 = c[0]; 
(void)({ const Value t205406 = P16_92206; ({ const Value t205407[] = {({ const Value t205408[] = {Value((-127.5)), Value(128.0), Value(127.5), Value(405.0)}; call(G.bx2_4044, undefined, t205408, uint32_t(4)); }), TX(260), Value(0.3)}; invoke(t205406, NM(208), SITE(135358), t205407, uint32_t(3)); }); });
(void)f4946(P16_92206, made(SHAPE(2143), {Value(124.0), Value(42.0), Value(386.0), TX(9), TX(2649), listed({Value(220.0), Value(110.0), Value(326.0), Value(106.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(120.0), Value(196.0), Value(74.0), Value(84.0), Value(6.0)}), TX(2620), listed({Value(42.0), Value(106.0), TX(2620)}), ({ const Value t205409[] = {Value(70.0), Value(116.0), Value(66.0), Value(90.0), Value(3.0)}; call(G.pair2_4129, undefined, t205409, uint32_t(5)); }), Value(1.0)}));
for (Walk t205410(listed({Value(30.0), Value(60.0), Value(90.0)})); t205410.next();) { Value x_92207 = t205410.now();
(void)({ const Value t205411 = P16_92206; ({ const Value t205412[] = {({ const Value t205413[] = {Value((num(x_92207) - 5.0)), Value(374.0), add(x_92207, Value(5.0)), Value(378.0), Value(1.4)}; call(G.bx2_4044, undefined, t205413, uint32_t(5)); }), TX(382)}; invoke(t205411, NM(135), SITE(135359), t205412, uint32_t(2)); }); });
}
return undefined;
}
// nose 124172
Value w15606(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92442 = c[0]; 
(void)({ Value t206975 = listed({Value(100.0), Value(64.0), Value(142.0), Value(38.0), Value(14.0), Value((-3.0)), Value(2.0)}); f4931(P16_92442, t206975, made(SHAPE(702), {Value(0.0), Value(2.4)})); });
(void)({ const Value t206976 = P16_92442; ({ const Value t206977[] = {({ const Value t206978[] = {listed({Value(20.0), Value(64.0), Value(4.0)}), listed({Value(86.0), Value(74.0), Value(8.0)}), listed({Value(84.0), Value(86.0), Value(6.0)}), listed({Value(40.0), Value(90.0), Value(8.0)})}; call(G.pp_4043, undefined, t206978, uint32_t(4)); }), Value(64.0), Value(90.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(260), Value(0.05)})})}; invoke(t206976, NM(1871), SITE(135934), t206977, uint32_t(4)); }); });
(void)({ const Value t206979[] = {P16_92442, TX(230), ({ const Value t206980[] = {listed({Value(50.0), Value(70.0), Value(2.0)}), listed({Value(88.0), Value(76.0), Value(3.0)}), listed({Value(86.0), Value(82.0), Value(3.0)}), listed({Value(52.0), Value(77.0), Value(2.0)})}; call(G.pp_4043, undefined, t206980, uint32_t(4)); })}; call(G.strip2_4163, undefined, t206979, uint32_t(3)); });
(void)({ const Value t206981[] = {P16_92442, TX(1954), ({ const Value t206982[] = {Value(88.0), Value(82.6), Value(94.0), Value(86.0), Value(1.4)}; call(G.bx2_4044, undefined, t206982, uint32_t(5)); })}; call(G.strip2_4163, undefined, t206981, uint32_t(3)); });
(void)({ const Value t206983 = P16_92442; ({ const Value t206984[] = {({ const Value t206985[] = {Value((-14.0)), Value(80.0), Value(14.0), Value(84.0), Value(2.0)}; call(G.bx2_4044, undefined, t206985, uint32_t(5)); }), TX(2649)}; invoke(t206983, NM(208), SITE(135935), t206984, uint32_t(2)); }); });
return undefined;
}
// CHROME 127085
Value w15774(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93279 = c[0]; Value x_93280 = c[1]; Value y_93281 = c[2]; Value w_93282 = c[3]; Value h4_93283 = c[4]; 
(void)({ const Value t212256 = P16_93279; ({ const Value t212257[] = {({ const Value t212258[] = {x_93280, y_93281, w_93282, h4_93283}; call(G.box6_4205, undefined, t212258, uint32_t(4)); }), x_93280, add(x_93280, w_93282), G.SHINE_4223}; invoke(t212256, NM(1870), SITE(137732), t212257, uint32_t(4)); }); });
(void)({ const Value t212259 = P16_93279; ({ const Value t212260[] = {({ const Value t212261[] = {Value(((-num(x_93280)) - num(w_93282))), y_93281, w_93282, h4_93283}; call(G.box6_4205, undefined, t212261, uint32_t(4)); }), Value(((-num(x_93280)) - num(w_93282))), Value((-num(x_93280))), G.SHINE_4223}; invoke(t212259, NM(1870), SITE(137733), t212260, uint32_t(4)); }); });
return undefined;
}
// rear 127144
Value w15779(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93306 = c[0]; 
(void)({ const Value t212298 = P16_93306; ({ const Value t212299[] = {({ const Value t212300[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(22.0)}; call(G.box6_4205, undefined, t212300, uint32_t(4)); }), TX(260)}; invoke(t212298, NM(208), SITE(137749), t212299, uint32_t(2)); }); });
(void)({ const Value t212301 = P16_93306; ({ const Value t212302[] = {Value(70.2), Value(30.4), Value(21.5)}; invoke(t212301, NM(723), SITE(137750), t212302, uint32_t(3)); }); });
(void)({ const Value t212303[] = {P16_93306, ({ const Value t212304[] = {G.E41r_4229}; call(G.half2_4200, undefined, t212304, uint32_t(1)); }), Value(164.7), Value(19.0), Value(147.2), Value(98.0)}; call(G.paint2_4207, undefined, t212303, uint32_t(6)); });
(void)({ const Value t212305 = P16_93306; ({ const Value t212306[] = {({ const Value t212307[] = {TX(10271)}; call(G.run4_4203, undefined, t212307, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t212305, NM(574), SITE(137751), t212306, uint32_t(4)); }); });
(void)({ const Value t212308 = P16_93306; ({ const Value t212309[] = {({ const Value t212310[] = {TX(10272)}; call(G.half2_4200, undefined, t212310, uint32_t(1)); }), TX(260)}; invoke(t212308, NM(208), SITE(137752), t212309, uint32_t(2)); }); });
(void)({ const Value t212311 = P16_93306; ({ const Value t212312[] = {({ const Value t212313[] = {TX(10273)}; call(G.half2_4200, undefined, t212313, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(366)}), listed({Value(1.0), listed({Value(16.0), Value(20.0), Value(23.0)})})})}; invoke(t212311, NM(271), SITE(137753), t212312, uint32_t(4)); }); });
Value S37_93307 = ({ const Value t212314[] = {TX(10274)}; call(G.half2_4200, undefined, t212314, uint32_t(1)); });
(void)({ const Value t212315 = P16_93306; ({ const Value t212316[] = {({ const Value t212317[] = {TX(10275)}; call(G.half2_4200, undefined, t212317, uint32_t(1)); }), TX(260), Value(0.8)}; invoke(t212315, NM(208), SITE(137754), t212316, uint32_t(3)); }); });
(void)({ const Value t212318 = P16_93306; ({ const Value t212319[] = {S37_93307}; invoke(t212318, NM(208), SITE(137755), t212319, uint32_t(1)); }); });
(void)({ const Value t212320 = P16_93306; ({ const Value t212321[] = {S37_93307, Value(128.0), Value(143.6), listed({listed({Value(0.0), TX(1867), Value(0.62)}), listed({Value(0.3), TX(373), Value(0.3)}), listed({Value(0.55), TX(307), Value(0.12)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t212320, NM(271), SITE(137756), t212321, uint32_t(4)); }); });
(void)({ const Value t212322 = P16_93306; ({ const Value t212323[] = {({ const Value t212324[] = {TX(10276)}; call(G.arch2_4201, undefined, t212324, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t212322, NM(210), SITE(137757), t212323, uint32_t(4)); }); });
(void)({ const Value t212325 = P16_93306; ({ const Value t212326[] = {({ const Value t212327[] = {TX(10277)}; call(G.run4_4203, undefined, t212327, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.35)}; invoke(t212325, NM(574), SITE(137758), t212326, uint32_t(4)); }); });
(void)({ const Value t212328 = P16_93306; ({ const Value t212329[] = {({ const Value t212330[] = {Value((-7.0)), Value(134.6), Value(14.0), Value(1.6), Value(0.7)}; call(G.box6_4205, undefined, t212330, uint32_t(5)); }), TX(260), Value(0.7)}; invoke(t212328, NM(208), SITE(137759), t212329, uint32_t(3)); }); });
(void)({ const Value t212331 = P16_93306; ({ const Value t212332[] = {TX(379), ({ const Value t212333[] = {Value((-6.4)), Value(134.8), Value(12.8), Value(1.2), Value(0.5)}; call(G.box6_4205, undefined, t212333, uint32_t(5)); }), TX(9022)}; invoke(t212331, NM(292), SITE(137760), t212332, uint32_t(3)); }); });
(void)({ const Value t212334 = P16_93306; ({ const Value t212335[] = {({ const Value t212336[] = {TX(10278)}; call(G.half2_4200, undefined, t212336, uint32_t(1)); }), Value(93.0), Value(107.0), listed({listed({Value(0.0), TX(307), Value(0.22)}), listed({Value(1.0), TX(307), Value(0.02)})})}; invoke(t212334, NM(271), SITE(137761), t212335, uint32_t(4)); }); });
(void)({ const Value t212337 = P16_93306; ({ const Value t212338[] = {({ const Value t212339[] = {TX(10279)}; call(G.arch2_4201, undefined, t212339, uint32_t(1)); }), Value(0.35), TX(307), Value(0.4)}; invoke(t212337, NM(210), SITE(137762), t212338, uint32_t(4)); }); });
(void)({ const Value t212340 = P16_93306; ({ const Value t212341[] = {({ const Value t212342[] = {TX(10280)}; call(G.run4_4203, undefined, t212342, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t212340, NM(574), SITE(137763), t212341, uint32_t(4)); }); });
(void)({ const Value t212343 = P16_93306; ({ const Value t212344[] = {({ const Value t212345[] = {TX(10281)}; call(G.run4_4203, undefined, t212345, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.85)}; invoke(t212343, NM(574), SITE(137764), t212344, uint32_t(4)); }); });
Value H6_93308 = ({ const Value t212346[] = {TX(10282)}; call(G.half2_4200, undefined, t212346, uint32_t(1)); });
(void)({ const Value t212347 = P16_93306; ({ const Value t212348[] = {H6_93308, Value(71.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.1)}), listed({Value(0.6), TX(373), Value(0.4)}), listed({Value(1.0), TX(1867), Value(0.5)})})}; invoke(t212347, NM(271), SITE(137765), t212348, uint32_t(4)); }); });
(void)({ const Value t212349 = P16_93306; ({ const Value t212350[] = {H6_93308, Value(0.35), TX(2593), Value(0.35)}; invoke(t212349, NM(210), SITE(137766), t212350, uint32_t(4)); }); });
(void)({ const Value t212351 = P16_93306; ({ const Value t212352[] = {({ const Value t212353[] = {TX(10283)}; call(G.arch2_4201, undefined, t212353, uint32_t(1)); }), Value(0.5), TX(307), Value(0.4)}; invoke(t212351, NM(210), SITE(137767), t212352, uint32_t(4)); }); });
(void)({ const Value t212354 = P16_93306; ({ const Value t212355[] = {Value(0.0), Value(78.4), Value(52.0), Value(11.0)}; invoke(t212354, NM(635), SITE(137768), t212355, uint32_t(4)); }); });
Value G17_93309 = ({ const Value t212356[] = {TX(10284)}; call(G.half2_4200, undefined, t212356, uint32_t(1)); });
(void)({ const Value t212357 = P16_93306; ({ const Value t212358[] = {G17_93309}; invoke(t212357, NM(208), SITE(137769), t212358, uint32_t(1)); }); });
(void)({ const Value t212359 = P16_93306; ({ const Value t212360[] = {G17_93309, Value(85.0), Value(91.0), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(0.5), TX(307), Value(0.25)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t212359, NM(271), SITE(137770), t212360, uint32_t(4)); }); });
(void)({ const Value t212361 = P16_93306; ({ const Value t212362[] = {({ const Value t212363[] = {TX(10285)}; call(G.arch2_4201, undefined, t212363, uint32_t(1)); }), Value(0.5), TX(260), Value(0.7)}; invoke(t212361, NM(210), SITE(137771), t212362, uint32_t(4)); }); });
Value L3_93310 = TX(10286);
(void)({ const Value t212364 = P16_93306; ({ const Value t212365[] = {({ const Value t212366[] = {TX(10287)}; call(G.shut_4202, undefined, t212366, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212364, NM(135), SITE(137772), t212365, uint32_t(2)); }); });
(void)({ const Value t212367 = P16_93306; ({ const Value t212368[] = {({ const Value t212369[] = {L3_93310}; call(G.shut_4202, undefined, t212369, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t212367, NM(135), SITE(137773), t212368, uint32_t(2)); }); });
(void)({ const Value t212370 = P16_93306; ({ const Value t212371[] = {({ const Value t212372[] = {L3_93310}; call(G.shut_4202, undefined, t212372, uint32_t(1)); }), Value(71.0), Value(95.0), listed({listed({Value(0.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.05)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.5)})})}; invoke(t212370, NM(1871), SITE(137774), t212371, uint32_t(4)); }); });
for (Walk t212373(listed({Value(80.6), Value(83.0), Value(85.4), Value(87.8), Value(90.2)})); t212373.next();) { Value y_93313 = t212373.now();
(void)({ const Value t212374 = P16_93306; ({ const Value t212375[] = {glue({TX(10288), y_93313, TX(10289)}), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t212374, NM(574), SITE(137775), t212375, uint32_t(4)); }); });
}
(void)({ const Value t212376 = P16_93306; ({ const Value t212377[] = {TX(47), ({ const Value t212378[] = {TX(10290)}; call(G.shut_4202, undefined, t212378, uint32_t(1)); }), listed({Value(164.0), Value(20.0), Value(24.0)})}; invoke(t212376, NM(292), SITE(137776), t212377, uint32_t(3)); }); });
(void)({ const Value t212379 = P16_93306; ({ const Value t212380[] = {TX(1954), ({ const Value t212381[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4204, undefined, t212381, uint32_t(3)); }), listed({Value(186.0), Value(142.0), Value(138.0)})}; invoke(t212379, NM(292), SITE(137777), t212380, uint32_t(3)); }); });
(void)({ const Value t212382 = P16_93306; ({ const Value t212383[] = {({ const Value t212384[] = {Value(53.2), Value(76.2), Value(3.7)}; call(G.ov3_4204, undefined, t212384, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(96.0), Value(96.0)}), Value(0.8)}; invoke(t212382, NM(574), SITE(137778), t212383, uint32_t(4)); }); });
(void)({ const Value t212385 = P16_93306; ({ const Value t212386[] = {({ const Value t212387[] = {Value(61.4), Value(81.6), Value(4.9), Value(5.3)}; call(G.ov3_4204, undefined, t212387, uint32_t(4)); }), Value(0.5), listed({Value(96.0), Value(10.0), Value(14.0)}), Value(0.85)}; invoke(t212385, NM(574), SITE(137779), t212386, uint32_t(4)); }); });
(void)({ const Value t212388 = P16_93306; ({ const Value t212389[] = {({ const Value t212390[] = {Value(61.4), Value(81.6), Value(3.0)}; call(G.ov3_4204, undefined, t212390, uint32_t(3)); }), Value(0.3), listed({Value(214.0), Value(70.0), Value(66.0)}), Value(0.7)}; invoke(t212388, NM(574), SITE(137780), t212389, uint32_t(4)); }); });
(void)({ const Value t212391 = P16_93306; ({ const Value t212392[] = {({ const Value t212393[] = {TX(10291)}; call(G.shut_4202, undefined, t212393, uint32_t(1)); }), listed({Value(128.0), Value(14.0), Value(18.0)})}; invoke(t212391, NM(135), SITE(137781), t212392, uint32_t(2)); }); });
(void)({ const Value t212394 = P16_93306; ({ const Value t212395[] = {({ const Value t212396[] = {L3_93310}; call(G.shut_4202, undefined, t212396, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t212394, NM(1871), SITE(137782), t212395, uint32_t(4)); }); });
(void)({ const Value t212397 = P16_93306; ({ const Value t212398[] = {({ const Value t212399[] = {TX(10292)}; call(G.run4_4203, undefined, t212399, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.75)}; invoke(t212397, NM(574), SITE(137783), t212398, uint32_t(4)); }); });
(void)({ const Value t212400 = P16_93306; ({ const Value t212401[] = {({ const Value t212402[] = {TX(10293)}; call(G.half2_4200, undefined, t212402, uint32_t(1)); }), Value(56.0), Value(70.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.7), TX(307), Value(0.3)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t212400, NM(271), SITE(137784), t212401, uint32_t(4)); }); });
(void)({ const Value t212403 = P16_93306; ({ const Value t212404[] = {({ const Value t212405[] = {TX(10294)}; call(G.half2_4200, undefined, t212405, uint32_t(1)); }), Value(40.0), Value(55.0), listed({listed({Value(0.0), TX(373), Value(0.36)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t212403, NM(271), SITE(137785), t212404, uint32_t(4)); }); });
(void)({ const Value t212406 = P16_93306; ({ const Value t212407[] = {({ const Value t212408[] = {TX(10295)}; call(G.shut_4202, undefined, t212408, uint32_t(1)); }), TX(260)}; invoke(t212406, NM(135), SITE(137786), t212407, uint32_t(2)); }); });
(void)({ const Value t212409 = P16_93306; ({ const Value t212410[] = {({ const Value t212411[] = {TX(10295)}; call(G.shut_4202, undefined, t212411, uint32_t(1)); }), Value(34.0), Value(54.0), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.7)}), listed({Value(1.0), TX(260), Value(0.0)})})}; invoke(t212409, NM(1871), SITE(137787), t212410, uint32_t(4)); }); });
(void)({ const Value t212412 = P16_93306; ({ const Value t212413[] = {({ const Value t212414[] = {TX(10296)}; call(G.run4_4203, undefined, t212414, uint32_t(1)); }), Value(0.5), TX(307), Value(0.4)}; invoke(t212412, NM(574), SITE(137788), t212413, uint32_t(4)); }); });
Value D10_93311 = ({ const Value t212415[] = {TX(10297)}; call(G.half2_4200, undefined, t212415, uint32_t(1)); });
(void)({ const Value t212416 = P16_93306; ({ const Value t212417[] = {D10_93311, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t212416, NM(208), SITE(137789), t212417, uint32_t(2)); }); });
(void)({ const Value t212418 = P16_93306; ({ const Value t212419[] = {D10_93311, Value(17.0), Value(39.0), listed({listed({Value(0.0), TX(260), Value(0.72)}), listed({Value(0.55), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t212418, NM(271), SITE(137790), t212419, uint32_t(4)); }); });
(void)({ const Value t212420 = P16_93306; ({ const Value t212421[] = {({ const Value t212422[] = {TX(10298)}; call(G.arch2_4201, undefined, t212422, uint32_t(1)); }), Value(0.6), TX(2593), Value(0.8)}; invoke(t212420, NM(210), SITE(137791), t212421, uint32_t(4)); }); });
(void)({ const Value t212423 = P16_93306; ({ const Value t212424[] = {({ const Value t212425[] = {TX(10299)}; call(G.half2_4200, undefined, t212425, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t212423, NM(208), SITE(137792), t212424, uint32_t(2)); }); });
(void)({ const Value t212426 = P16_93306; ({ const Value t212427[] = {({ const Value t212428[] = {TX(10300)}; call(G.arch2_4201, undefined, t212428, uint32_t(1)); }), Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.9)}; invoke(t212426, NM(210), SITE(137793), t212427, uint32_t(4)); }); });
(void)({ const Value t212429 = P16_93306; ({ const Value t212430[] = {({ const Value t212431[] = {TX(10301)}; call(G.half2_4200, undefined, t212431, uint32_t(1)); }), Value(19.0), Value(34.0), listed({listed({Value(0.0), TX(260), Value(0.9)}), listed({Value(1.0), TX(260), Value(0.15)})})}; invoke(t212429, NM(271), SITE(137794), t212430, uint32_t(4)); }); });
Value T5_93312 = ({ const Value t212432[] = {TX(10302)}; call(G.half2_4200, undefined, t212432, uint32_t(1)); });
(void)({ const Value t212433 = P16_93306; ({ const Value t212434[] = {T5_93312, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t212433, NM(208), SITE(137795), t212434, uint32_t(2)); }); });
(void)({ const Value t212435 = P16_93306; ({ const Value t212436[] = {T5_93312, Value(0.4), TX(260), Value(0.8)}; invoke(t212435, NM(210), SITE(137796), t212436, uint32_t(4)); }); });
(void)({ const Value t212437 = P16_93306; ({ const Value t212438[] = {({ const Value t212439[] = {TX(10303)}; call(G.half2_4200, undefined, t212439, uint32_t(1)); }), TX(260)}; invoke(t212437, NM(208), SITE(137797), t212438, uint32_t(2)); }); });
{ double y_93314 = 20.0;
for (; (y_93314 < 31.0); (void)(y_93314 = (y_93314 + 1.5))) {
(void)({ const Value t212441 = P16_93306; ({ const Value t212442[] = {glue({TX(278), ({ const Value t212443[] = {Value(((-16.4) - ((y_93314 - 20.0) * 0.3)))}; call(G.R_4196, undefined, t212443, uint32_t(1)); }), TX(1), Value(y_93314), TX(9447), ({ const Value t212444[] = {Value((16.4 + ((y_93314 - 20.0) * 0.3)))}; call(G.R_4196, undefined, t212444, uint32_t(1)); })}), Value(0.3), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t212441, NM(210), SITE(137798), t212442, uint32_t(4)); }); });
} }
{ double x_93315 = (-15.0);
for (; (x_93315 <= 15.0); (void)(x_93315 = (x_93315 + 1.9))) {
(void)({ const Value t212446 = P16_93306; ({ const Value t212447[] = {glue({TX(278), Value(x_93315), TX(10304)}), Value(0.25), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.6)}; invoke(t212446, NM(210), SITE(137799), t212447, uint32_t(4)); }); });
} }
(void)({ const Value t212448 = P16_93306; ({ const Value t212449[] = {({ const Value t212450[] = {TX(10305)}; call(G.shut_4202, undefined, t212450, uint32_t(1)); }), listed({Value(72.0), Value(77.0), Value(81.0)})}; invoke(t212448, NM(135), SITE(137800), t212449, uint32_t(2)); }); });
for (Walk t212451(listed({Value((-1.0)), Value(1.0)})); t212451.next();) { Value s2_93316 = t212451.now();
{
(void)({ const Value t212452 = P16_93306; ({ const Value t212453[] = {({ const Value t212454[] = {Value((num(s2_93316) * 46.0)), Value(23.8), Value(6.7)}; call(G.ov3_4204, undefined, t212454, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t212452, NM(208), SITE(137801), t212453, uint32_t(3)); }); });
(void)({ const Value t212455 = P16_93306; ({ const Value t212456[] = {Value((num(s2_93316) * 46.0)), Value(23.6), Value(5.4), Value(5.4), Value(false)}; invoke(t212455, NM(901), SITE(137802), t212456, uint32_t(5)); }); });
(void)({ const Value t212457 = P16_93306; ({ const Value t212458[] = {({ const Value t212459[] = {Value((num(s2_93316) * 46.0)), Value(23.6), Value(5.3)}; call(G.ov3_4204, undefined, t212459, uint32_t(3)); }), Value(0.8), listed({Value(196.0), Value(186.0), Value(164.0)}), Value(0.95)}; invoke(t212457, NM(210), SITE(137803), t212458, uint32_t(4)); }); });
}
}
(void)({ const Value t212460 = P16_93306; ({ const Value t212461[] = {({ const Value t212462[] = {TX(10306)}; call(G.run4_4203, undefined, t212462, uint32_t(1)); }), Value(0.55), TX(2593), Value(0.7)}; invoke(t212460, NM(574), SITE(137804), t212461, uint32_t(4)); }); });
return undefined;
}
// front 130554
Value w15906(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93972 = c[0]; 
Value D10_93973 = ({ const Value t218814[] = {G.F11_4276}; call(G.sym_4251, undefined, t218814, uint32_t(1)); }); Value up6_93974 = ({ const Value t218819 = ({ const Value t218815 = get(get(P16_93972, NM(150), SITE(140044)), NM(512), SITE(140045)); truthy(t218815) ? t218815 : Value(equal(get(get(P16_93972, NM(150), SITE(140046)), NM(231), SITE(140047)), TX(9025))); }); truthy(t218819) ? t218819 : Value(less(({ Value t218817; t218817 = ({ const Value t218818 = get(get(P16_93972, NM(150), SITE(140048)), NM(231), SITE(140049)); if (t218818.none()) goto L218816; get(t218818, NM(484), SITE(140050)); }); L218816: t218817; }), Value(0.0), 1)); });
(void)({ const Value t218820 = P16_93972; ({ const Value t218821[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t218820, NM(723), SITE(140051), t218821, uint32_t(3)); }); });
(void)({ const Value t218822 = P16_93972; ({ const Value t218823[] = {D10_93973}; invoke(t218822, NM(208), SITE(140052), t218823, uint32_t(1)); }); });
(void)({ const Value t218824[] = {P16_93972, D10_93973, Value(84.5), Value(18.0), Value(126.8)}; call(G.round13_4255, undefined, t218824, uint32_t(5)); });
Value W9_93975 = TX(11580);
(void)({ const Value t218825[] = {P16_93972, W9_93975, TX(11581), Value(87.0), Value(120.0)}; call(G.pane7_4258, undefined, t218825, uint32_t(5)); });
(void)({ const Value t218826 = P16_93972; ({ const Value t218827[] = {TX(11582), Value(0.9), TX(260), Value(1.0)}; invoke(t218826, NM(210), SITE(140053), t218827, uint32_t(4)); }); });
(void)({ const Value t218828 = P16_93972; ({ const Value t218829[] = {TX(11583), Value(0.9), TX(260), Value(1.0)}; invoke(t218828, NM(210), SITE(140054), t218829, uint32_t(4)); }); });
Value N8_93976 = TX(11584);
(void)({ const Value t218830 = P16_93972; ({ const Value t218831[] = {N8_93976, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.55)}), listed({Value(0.4), TX(307), Value(0.28)}), listed({Value(1.0), TX(373), Value(0.2)})})}; invoke(t218830, NM(271), SITE(140055), t218831, uint32_t(4)); }); });
(void)({ const Value t218832 = P16_93972; ({ const Value t218833[] = {TX(11585), Value(0.5), TX(2593), Value(0.8)}; invoke(t218832, NM(574), SITE(140056), t218833, uint32_t(4)); }); });
(void)({ const Value t218834 = P16_93972; ({ const Value t218835[] = {TX(11586), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t218834, NM(1871), SITE(140057), t218835, uint32_t(4)); }); });
(void)({ const Value t218836 = P16_93972; ({ const Value t218837[] = {TX(11587), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(404), Value(0.6)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t218836, NM(271), SITE(140058), t218837, uint32_t(4)); }); });
(void)({ const Value t218838 = P16_93972; ({ const Value t218839[] = {TX(11588), TX(260)}; invoke(t218838, NM(208), SITE(140059), t218839, uint32_t(2)); }); });
(void)({ const Value t218840 = P16_93972; ({ const Value t218841[] = {TX(11589), Value(0.4), TX(2593), Value(0.6)}; invoke(t218840, NM(210), SITE(140060), t218841, uint32_t(4)); }); });
(void)({ const Value t218842 = P16_93972; ({ const Value t218843[] = {TX(11590), Value(0.55), TX(2593), Value(0.85)}; invoke(t218842, NM(210), SITE(140061), t218843, uint32_t(4)); }); });
(void)({ const Value t218844 = P16_93972; ({ const Value t218845[] = {TX(11591), Value(0.45), TX(2593), Value(0.8)}; invoke(t218844, NM(574), SITE(140062), t218845, uint32_t(4)); }); });
if (truthy(up6_93974)) {
{
(void)({ const Value t218846 = P16_93972; ({ const Value t218847[] = {TX(11592), TX(260)}; invoke(t218846, NM(135), SITE(140063), t218847, uint32_t(2)); }); });
(void)({ const Value t218848 = P16_93972; ({ const Value t218849[] = {TX(11593)}; invoke(t218848, NM(135), SITE(140064), t218849, uint32_t(1)); }); });
(void)({ const Value t218850 = P16_93972; ({ const Value t218851[] = {({ const Value t218852[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_4254, undefined, t218852, uint32_t(5)); }), TX(2636)}; invoke(t218850, NM(135), SITE(140065), t218851, uint32_t(2)); }); });
(void)({ const Value t218853 = P16_93972; ({ const Value t218854[] = {TX(230), ({ const Value t218855[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_4254, undefined, t218855, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t218853, NM(292), SITE(140066), t218854, uint32_t(3)); }); });
{ double x_93980 = 50.6;
for (; (x_93980 < 67.0); (void)(x_93980 = (x_93980 + 1.9))) {
(void)({ const Value t218857 = P16_93972; ({ const Value t218858[] = {glue({TX(278), Value(x_93980), TX(11594)}), Value(0.22), TX(2620), Value(0.5)}; invoke(t218857, NM(574), SITE(140067), t218858, uint32_t(4)); }); });
} }
}
}
Value L3_93977 = TX(11595);
(void)({ const Value t218859 = P16_93972; ({ const Value t218860[] = {L3_93977, TX(260)}; invoke(t218859, NM(135), SITE(140068), t218860, uint32_t(2)); }); });
(void)({ const Value t218861 = P16_93972; ({ const Value t218862[] = {TX(9024), TX(11596), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t218861, NM(292), SITE(140069), t218862, uint32_t(3)); }); });
for (Walk t218863(listed({Value(52.8), Value(53.9)})); t218863.next();) { Value y_93981 = t218863.now();
(void)({ const Value t218864 = P16_93972; ({ const Value t218865[] = {glue({TX(11597), add(y_93981, Value(0.4)), TX(11598), Value((num(y_93981) - 0.1))}), Value(0.25), TX(2620), Value(0.7)}; invoke(t218864, NM(574), SITE(140070), t218865, uint32_t(4)); }); });
}
Value S37_93978 = TX(11599);
(void)({ const Value t218866 = P16_93972; ({ const Value t218867[] = {S37_93978, TX(2598)}; invoke(t218866, NM(208), SITE(140071), t218867, uint32_t(2)); }); });
(void)({ const Value t218868 = P16_93972; ({ const Value t218869[] = {S37_93978, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t218868, NM(271), SITE(140072), t218869, uint32_t(4)); }); });
(void)({ const Value t218870 = P16_93972; ({ const Value t218871[] = {TX(11600), Value(0.5), TX(260), Value(0.8)}; invoke(t218870, NM(210), SITE(140073), t218871, uint32_t(4)); }); });
(void)({ const Value t218872 = P16_93972; ({ const Value t218873[] = {TX(11601), Value(0.5), TX(260), Value(0.8)}; invoke(t218872, NM(210), SITE(140074), t218873, uint32_t(4)); }); });
(void)({ const Value t218874 = P16_93972; ({ const Value t218875[] = {S37_93978, Value(0.4), TX(2593), Value(0.7)}; invoke(t218874, NM(210), SITE(140075), t218875, uint32_t(4)); }); });
(void)({ const Value t218876 = P16_93972; ({ const Value t218877[] = {TX(1954), ({ const Value t218878[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_4254, undefined, t218878, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t218876, NM(292), SITE(140076), t218877, uint32_t(3)); }); });
{ double x_93982 = 48.0;
for (; (x_93982 < 66.0); (void)(x_93982 = (x_93982 + 2.0))) {
(void)({ const Value t218880 = P16_93972; ({ const Value t218881[] = {glue({TX(278), Value(x_93982), TX(11602)}), Value(0.22), TX(2593), Value(0.28)}; invoke(t218880, NM(574), SITE(140077), t218881, uint32_t(4)); }); });
} }
(void)({ const Value t218882 = P16_93972; ({ const Value t218883[] = {TX(11603), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1867), Value(0.0)}), listed({Value(1.0), TX(1867), Value(0.45)})})}; invoke(t218882, NM(1871), SITE(140078), t218883, uint32_t(4)); }); });
Value M7_93979 = TX(11604);
(void)({ const Value t218884 = P16_93972; ({ const Value t218885[] = {M7_93979, TX(260)}; invoke(t218884, NM(208), SITE(140079), t218885, uint32_t(2)); }); });
for (Walk t218886(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t218886.next();) { Value x_93983 = t218886.now();
(void)({ const Value t218887 = P16_93972; ({ const Value t218888[] = {glue({TX(278), x_93983, TX(11605)}), Value(0.8), TX(2598), Value(1.0)}; invoke(t218887, NM(210), SITE(140080), t218888, uint32_t(4)); }); });
}
(void)({ const Value t218889 = P16_93972; ({ const Value t218890[] = {TX(11606), TX(404)}; invoke(t218889, NM(208), SITE(140081), t218890, uint32_t(2)); }); });
(void)({ const Value t218891 = P16_93972; ({ const Value t218892[] = {TX(11606), TX(373), Value(0.55)}; invoke(t218891, NM(208), SITE(140082), t218892, uint32_t(3)); }); });
(void)({ const Value t218893 = P16_93972; ({ const Value t218894[] = {M7_93979, Value(0.45), TX(2593), Value(0.7)}; invoke(t218893, NM(210), SITE(140083), t218894, uint32_t(4)); }); });
(void)({ const Value t218895 = P16_93972; ({ const Value t218896[] = {TX(11607), TX(260)}; invoke(t218895, NM(135), SITE(140084), t218896, uint32_t(2)); }); });
(void)({ const Value t218897 = P16_93972; ({ const Value t218898[] = {({ const Value t218899[] = {TX(11608)}; call(G.sym_4251, undefined, t218899, uint32_t(1)); }), TX(260)}; invoke(t218897, NM(208), SITE(140085), t218898, uint32_t(2)); }); });
(void)({ const Value t218900 = P16_93972; ({ const Value t218901[] = {({ const Value t218902[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_4254, undefined, t218902, uint32_t(5)); }), TX(260)}; invoke(t218900, NM(208), SITE(140086), t218901, uint32_t(2)); }); });
(void)({ const Value t218903 = P16_93972; ({ const Value t218904[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t218903, NM(635), SITE(140087), t218904, uint32_t(4)); }); });
return undefined;
}
// draw 132428
Value w15993(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94476 = c[0]; 
Value s2_94477 = TX(12216);
(void)({ const Value t222084 = P16_94476; ({ const Value t222085[] = {s2_94477, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t222084, NM(135), SITE(141323), t222085, uint32_t(2)); }); });
(void)({ const Value t222086 = P16_94476; ({ const Value t222087[] = {s2_94477, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t222086, NM(1871), SITE(141324), t222087, uint32_t(4)); }); });
(void)({ const Value t222088 = P16_94476; ({ const Value t222089[] = {s2_94477, Value(0.35), TX(260), Value(0.8)}; invoke(t222088, NM(574), SITE(141325), t222089, uint32_t(4)); }); });
(void)({ const Value t222090 = P16_94476; ({ const Value t222091[] = {({ const Value t222092[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4285, undefined, t222092, uint32_t(5)); }), TX(260)}; invoke(t222090, NM(135), SITE(141326), t222091, uint32_t(2)); }); });
(void)({ const Value t222093 = P16_94476; ({ const Value t222094[] = {({ const Value t222095[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_4285, undefined, t222095, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t222093, NM(574), SITE(141327), t222094, uint32_t(4)); }); });
(void)({ const Value t222096 = P16_94476; ({ const Value t222097[] = {TX(12217), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t222096, NM(208), SITE(141328), t222097, uint32_t(2)); }); });
(void)({ const Value t222098 = P16_94476; ({ const Value t222099[] = {TX(12218), TX(260)}; invoke(t222098, NM(208), SITE(141329), t222099, uint32_t(2)); }); });
Value r_94478 = TX(12219);
(void)({ const Value t222100 = P16_94476; ({ const Value t222101[] = {r_94478, Value(3.5), TX(260), Value(1.0)}; invoke(t222100, NM(210), SITE(141330), t222101, uint32_t(4)); }); });
(void)({ const Value t222102 = P16_94476; ({ const Value t222103[] = {r_94478, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t222102, NM(210), SITE(141331), t222103, uint32_t(4)); }); });
(void)({ const Value t222104 = P16_94476; ({ const Value t222105[] = {TX(12220), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t222104, NM(210), SITE(141332), t222105, uint32_t(4)); }); });
(void)({ const Value t222106 = P16_94476; ({ const Value t222107[] = {({ const Value t222108[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_4286, undefined, t222108, uint32_t(3)); }), TX(260)}; invoke(t222106, NM(208), SITE(141333), t222107, uint32_t(2)); }); });
(void)({ const Value t222109 = P16_94476; ({ const Value t222110[] = {({ const Value t222111[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4286, undefined, t222111, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t222109, NM(208), SITE(141334), t222110, uint32_t(2)); }); });
(void)({ const Value t222112 = P16_94476; ({ const Value t222113[] = {({ const Value t222114[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_4286, undefined, t222114, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t222112, NM(271), SITE(141335), t222113, uint32_t(4)); }); });
(void)({ const Value t222115 = P16_94476; ({ const Value t222116[] = {({ const Value t222117[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4286, undefined, t222117, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t222115, NM(208), SITE(141336), t222116, uint32_t(2)); }); });
(void)({ const Value t222118 = P16_94476; ({ const Value t222119[] = {({ const Value t222120[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_4286, undefined, t222120, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t222118, NM(210), SITE(141337), t222119, uint32_t(4)); }); });
return undefined;
}
// dash 133289
Value w16033(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94738 = c[0]; 
Value T5_94739 = TX(12516);
(void)({ const Value t223486 = P16_94738; ({ const Value t223487[] = {T5_94739, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t223486, NM(208), SITE(141875), t223487, uint32_t(2)); }); });
(void)({ const Value t223488 = P16_94738; ({ const Value t223489[] = {TX(12517), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t223488, NM(271), SITE(141876), t223489, uint32_t(4)); }); });
(void)({ const Value t223490 = P16_94738; ({ const Value t223491[] = {TX(12518), Value(0.35), TX(260), Value(0.8)}; invoke(t223490, NM(210), SITE(141877), t223491, uint32_t(4)); }); });
(void)({ const Value t223492 = P16_94738; ({ const Value t223493[] = {TX(12519), TX(2636)}; invoke(t223492, NM(208), SITE(141878), t223493, uint32_t(2)); }); });
for (Walk t223494(listed({Value((-1.0)), Value(1.0)})); t223494.next();) { Value s2_94742 = t223494.now();
(void)({ const Value t223495 = P16_94738; ({ const Value t223496[] = {glue({TX(278), Value((num(s2_94742) * 2.2)), TX(12520), Value((num(s2_94742) * 5.4)), TX(12521), Value((num(s2_94742) * 2.2)), TX(12522)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t223495, NM(208), SITE(141879), t223496, uint32_t(2)); }); });
}
for (Walk t223497(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t223497.next();) { const Value t223498 = listOf(t223497.now()); Value x_94743 = element(t223498, 0.0); Value y_94744 = element(t223498, 1.0); Value c2_94745 = element(t223498, 2.0);
{
(void)({ const Value t223499 = P16_94738; ({ const Value t223500[] = {({ const Value t223501[] = {x_94743, y_94744, Value(1.9)}; call(G.ell_4253, undefined, t223501, uint32_t(3)); }), TX(260)}; invoke(t223499, NM(208), SITE(141880), t223500, uint32_t(2)); }); });
(void)({ const Value t223502 = P16_94738; ({ const Value t223503[] = {({ const Value t223504[] = {x_94743, y_94744, Value(1.6)}; call(G.ell_4253, undefined, t223504, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.9)}; invoke(t223502, NM(210), SITE(141881), t223503, uint32_t(4)); }); });
(void)({ const Value t223505 = P16_94738; ({ const Value t223506[] = {({ const Value t223507[] = {x_94743, y_94744, Value(1.0)}; call(G.ell_4253, undefined, t223507, uint32_t(3)); }), c2_94745}; invoke(t223505, NM(208), SITE(141882), t223506, uint32_t(2)); }); });
}
}
Value A3_94740 = TX(12523);
(void)({ const Value t223508 = P16_94738; ({ const Value t223509[] = {A3_94740, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t223508, NM(271), SITE(141883), t223509, uint32_t(4)); }); });
{
Value c2_94746 = get(P16_94738, NM(167), SITE(141884));
(void)({ const Value t223510 = c2_94746; invoke(t223510, NM(35), SITE(141885), nullptr, uint32_t(0)); });
(void)({ const Value t223511 = c2_94746; ({ const Value t223512[] = {({ const Value t223513[] = {A3_94740}; construct(global(NM(402), SITE(141886)), t223513, uint32_t(1)); })}; invoke(t223511, NM(322), SITE(141887), t223512, uint32_t(1)); }); });
{ double y_94747 = (-36.6); double i_94748 = 0.0;
for (; (y_94747 < (-21.0)); (void)(y_94747 = (y_94747 + 0.8)), (i_94748 = (i_94748 + 1.0))) {
(void)({ const Value t223515 = P16_94738; ({ const Value t223516[] = {glue({TX(12524), Value(y_94747), TX(12525), Value(y_94747)}), Value(0.22), (truthy(Jmod(i_94748, 2.0)) ? TX(281) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t223515, NM(210), SITE(141888), t223516, uint32_t(4)); }); });
} }
{ double x_94749 = 18.6;
for (; (x_94749 < 53.0); (void)(x_94749 = (x_94749 + 0.8))) {
(void)({ const Value t223518 = P16_94738; ({ const Value t223519[] = {glue({TX(278), Value(x_94749), TX(12526), Value(x_94749), TX(12527)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t223518, NM(210), SITE(141889), t223519, uint32_t(4)); }); });
} }
(void)({ const Value t223520 = c2_94746; invoke(t223520, NM(40), SITE(141890), nullptr, uint32_t(0)); });
}
(void)({ const Value t223521 = P16_94738; ({ const Value t223522[] = {A3_94740, Value(0.4), TX(260), Value(0.8)}; invoke(t223521, NM(210), SITE(141891), t223522, uint32_t(4)); }); });
(void)({ const Value t223523 = P16_94738; ({ const Value t223524[] = {({ const Value t223525[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_4253, undefined, t223525, uint32_t(3)); }), TX(260)}; invoke(t223523, NM(208), SITE(141892), t223524, uint32_t(2)); }); });
(void)({ const Value t223526 = P16_94738; ({ const Value t223527[] = {({ const Value t223528[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_4253, undefined, t223528, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.7)}; invoke(t223526, NM(210), SITE(141893), t223527, uint32_t(4)); }); });
(void)({ const Value t223529 = P16_94738; ({ const Value t223530[] = {({ const Value t223531[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_4253, undefined, t223531, uint32_t(3)); }), TX(2636)}; invoke(t223529, NM(208), SITE(141894), t223530, uint32_t(2)); }); });
(void)({ const Value t223532 = P16_94738; ({ const Value t223533[] = {TX(12528), Value(0.9), TX(2636), Value(1.0)}; invoke(t223532, NM(210), SITE(141895), t223533, uint32_t(4)); }); });
(void)({ const Value t223534 = P16_94738; ({ const Value t223535[] = {TX(12529), Value(0.25), TX(281), Value(0.8)}; invoke(t223534, NM(210), SITE(141896), t223535, uint32_t(4)); }); });
for (Walk t223536(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t223536.next();) { Value x_94750 = t223536.now();
{
(void)({ const Value t223537 = P16_94738; ({ const Value t223538[] = {({ const Value t223539[] = {x_94750, Value((-32.2)), Value(1.05)}; call(G.ell_4253, undefined, t223539, uint32_t(3)); }), TX(2636)}; invoke(t223537, NM(208), SITE(141897), t223538, uint32_t(2)); }); });
(void)({ const Value t223540 = P16_94738; ({ const Value t223541[] = {({ const Value t223542[] = {x_94750, Value((-32.2)), Value(1.05)}; call(G.ell_4253, undefined, t223542, uint32_t(3)); }), Value(0.25), TX(2593), Value(0.8)}; invoke(t223540, NM(210), SITE(141898), t223541, uint32_t(4)); }); });
(void)({ const Value t223543 = P16_94738; ({ const Value t223544[] = {glue({TX(278), Value((num(x_94750) - 0.5)), TX(12530), add(x_94750, Value(0.5)), TX(12530), add(x_94750, Value(0.9)), TX(12531), Value((num(x_94750) - 0.9)), TX(12532)}), TX(260)}; invoke(t223543, NM(208), SITE(141899), t223544, uint32_t(2)); }); });
(void)({ const Value t223545 = P16_94738; ({ const Value t223546[] = {glue({TX(278), Value((num(x_94750) - 0.3)), TX(12533), Value((num(x_94750) - 0.5)), TX(12534)}), Value(0.2), TX(2620), Value(0.8)}; invoke(t223545, NM(210), SITE(141900), t223546, uint32_t(4)); }); });
}
}
(void)({ const Value t223547 = P16_94738; ({ const Value t223548[] = {({ const Value t223549[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4253, undefined, t223549, uint32_t(3)); }), TX(260)}; invoke(t223547, NM(208), SITE(141901), t223548, uint32_t(2)); }); });
(void)({ const Value t223550 = P16_94738; ({ const Value t223551[] = {({ const Value t223552[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_4253, undefined, t223552, uint32_t(3)); }), Value(0.25), TX(2636), Value(0.9)}; invoke(t223550, NM(210), SITE(141902), t223551, uint32_t(4)); }); });
(void)({ const Value t223553 = P16_94738; ({ const Value t223554[] = {({ const Value t223555[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4253, undefined, t223555, uint32_t(3)); }), TX(260)}; invoke(t223553, NM(208), SITE(141903), t223554, uint32_t(2)); }); });
(void)({ const Value t223556 = P16_94738; ({ const Value t223557[] = {({ const Value t223558[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_4253, undefined, t223558, uint32_t(3)); }), Value(0.3), TX(2636), Value(0.9)}; invoke(t223556, NM(210), SITE(141904), t223557, uint32_t(4)); }); });
(void)({ const Value t223559 = P16_94738; ({ const Value t223560[] = {({ const Value t223561[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4253, undefined, t223561, uint32_t(3)); }), TX(2636)}; invoke(t223559, NM(208), SITE(141905), t223560, uint32_t(2)); }); });
(void)({ const Value t223562 = P16_94738; ({ const Value t223563[] = {({ const Value t223564[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_4253, undefined, t223564, uint32_t(3)); }), Value(0.25), TX(2593), Value(0.8)}; invoke(t223562, NM(210), SITE(141906), t223563, uint32_t(4)); }); });
(void)({ const Value t223565 = P16_94738; ({ const Value t223566[] = {TX(12535), Value(0.35), TX(260), Value(0.9)}; invoke(t223565, NM(210), SITE(141907), t223566, uint32_t(4)); }); });
(void)({ const Value t223567 = P16_94738; ({ const Value t223568[] = {TX(12536), TX(260)}; invoke(t223567, NM(208), SITE(141908), t223568, uint32_t(2)); }); });
(void)({ const Value t223569 = P16_94738; ({ const Value t223570[] = {({ const Value t223571[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4254, undefined, t223571, uint32_t(5)); }), TX(2636)}; invoke(t223569, NM(208), SITE(141909), t223570, uint32_t(2)); }); });
(void)({ const Value t223572 = P16_94738; ({ const Value t223573[] = {({ const Value t223574[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box7_4254, undefined, t223574, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.8)}; invoke(t223572, NM(210), SITE(141910), t223573, uint32_t(4)); }); });
(void)({ const Value t223575 = P16_94738; ({ const Value t223576[] = {({ const Value t223577[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box7_4254, undefined, t223577, uint32_t(5)); }), TX(260)}; invoke(t223575, NM(208), SITE(141911), t223576, uint32_t(2)); }); });
(void)({ const Value t223578 = P16_94738; ({ const Value t223579[] = {({ const Value t223580[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box7_4254, undefined, t223580, uint32_t(5)); }), TX(380)}; invoke(t223578, NM(208), SITE(141912), t223579, uint32_t(2)); }); });
(void)({ const Value t223581 = P16_94738; ({ const Value t223582[] = {({ const Value t223583[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_4253, undefined, t223583, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t223581, NM(208), SITE(141913), t223582, uint32_t(2)); }); });
Value G17_94741 = TX(12537);
(void)({ const Value t223584 = P16_94738; ({ const Value t223585[] = {G17_94741, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t223584, NM(271), SITE(141914), t223585, uint32_t(4)); }); });
(void)({ const Value t223586 = P16_94738; ({ const Value t223587[] = {G17_94741, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t223586, NM(210), SITE(141915), t223587, uint32_t(4)); }); });
(void)({ const Value t223588 = P16_94738; ({ const Value t223589[] = {TX(12538), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t223588, NM(208), SITE(141916), t223589, uint32_t(2)); }); });
(void)({ const Value t223590 = P16_94738; ({ const Value t223591[] = {TX(12538), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t223590, NM(271), SITE(141917), t223591, uint32_t(4)); }); });
(void)({ const Value t223592 = P16_94738; ({ const Value t223593[] = {({ const Value t223594[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4254, undefined, t223594, uint32_t(5)); }), TX(380)}; invoke(t223592, NM(208), SITE(141918), t223593, uint32_t(2)); }); });
(void)({ const Value t223595 = P16_94738; ({ const Value t223596[] = {({ const Value t223597[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box7_4254, undefined, t223597, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.8)}; invoke(t223595, NM(210), SITE(141919), t223596, uint32_t(4)); }); });
(void)({ const Value t223598 = P16_94738; ({ const Value t223599[] = {({ const Value t223600[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4254, undefined, t223600, uint32_t(5)); }), TX(260)}; invoke(t223598, NM(208), SITE(141920), t223599, uint32_t(2)); }); });
(void)({ const Value t223601 = P16_94738; ({ const Value t223602[] = {({ const Value t223603[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box7_4254, undefined, t223603, uint32_t(5)); }), Value(0.4), TX(2636), Value(0.9)}; invoke(t223601, NM(210), SITE(141921), t223602, uint32_t(4)); }); });
(void)({ const Value t223604 = P16_94738; ({ const Value t223605[] = {({ const Value t223606[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box7_4254, undefined, t223606, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t223604, NM(208), SITE(141922), t223605, uint32_t(2)); }); });
for (Walk t223607(listed({Value(28.6), Value(42.2)})); t223607.next();) { Value x_94751 = t223607.now();
(void)({ const Value t223608 = P16_94738; ({ const Value t223609[] = {({ const Value t223610[] = {x_94751, Value((-48.8)), Value(1.3)}; call(G.ell_4253, undefined, t223610, uint32_t(3)); }), TX(2636)}; invoke(t223608, NM(208), SITE(141923), t223609, uint32_t(2)); }); });
}
(void)({ const Value t223611[] = {P16_94738, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_4259, undefined, t223611, uint32_t(5)); });
return undefined;
}
// draw 134033
Value w16054(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94949 = c[0]; 
(void)({ const Value t224811 = P16_94949; ({ const Value t224812[] = {({ const Value t224813[] = {Value(0.0), Value(0.0), Value(16.3)}; call(G.ell_4253, undefined, t224813, uint32_t(3)); }), Value(3.1), listed({Value(22.0), Value(23.0), Value(24.0)}), Value(1.0)}; invoke(t224811, NM(210), SITE(142398), t224812, uint32_t(4)); }); });
(void)({ const Value t224814 = P16_94949; ({ const Value t224815[] = {({ const Value t224816[] = {Value(0.0), Value(0.0), Value(17.2)}; call(G.ell_4253, undefined, t224816, uint32_t(3)); }), Value(0.7), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.55)}; invoke(t224814, NM(210), SITE(142399), t224815, uint32_t(4)); }); });
(void)({ const Value t224817 = P16_94949; ({ const Value t224818[] = {({ const Value t224819[] = {Value(0.0), Value(0.0), Value(15.0)}; call(G.ell_4253, undefined, t224819, uint32_t(3)); }), Value(0.5), TX(260), Value(0.9)}; invoke(t224817, NM(210), SITE(142400), t224818, uint32_t(4)); }); });
{ double i_94950 = 0.0;
for (; (i_94950 < 52.0); (i_94950 = (i_94950 + 1.0))) {
{
double a2_94951 = (i_94950 * 0.1208);
(void)({ const Value t224821 = P16_94949; ({ const Value t224822[] = {glue({TX(278), ({ const Value t224823 = Value((14.9 * std::cos(a2_94951))); ({ const Value t224824[] = {Value(2.0)}; invoke(t224823, NM(201), SITE(142401), t224824, uint32_t(1)); }); }), TX(1), ({ const Value t224825 = Value((14.9 * std::sin(a2_94951))); ({ const Value t224826[] = {Value(2.0)}; invoke(t224825, NM(201), SITE(142402), t224826, uint32_t(1)); }); }), TX(259), ({ const Value t224827 = Value((15.5 * std::cos(a2_94951))); ({ const Value t224828[] = {Value(2.0)}; invoke(t224827, NM(201), SITE(142403), t224828, uint32_t(1)); }); }), TX(1), ({ const Value t224829 = Value((15.5 * std::sin(a2_94951))); ({ const Value t224830[] = {Value(2.0)}; invoke(t224829, NM(201), SITE(142404), t224830, uint32_t(1)); }); })}), Value(0.2), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)}; invoke(t224821, NM(210), SITE(142405), t224822, uint32_t(4)); }); });
}
} }
for (Walk t224831(listed({Value(4.0), Value(176.0), Value(270.0)})); t224831.next();) { Value a2_94952 = t224831.now();
{
double c2_94953 = std::cos(((num(a2_94952) * M_PI) / 180.0)); double s2_94954 = std::sin(((num(a2_94952) * M_PI) / 180.0)); Value S37_94956 = glue({TX(278), f16055(4.0, 3.4, c2_94953, s2_94954), TX(259), f16055(10.0, 2.3, c2_94953, s2_94954), TX(259), f16055(15.0, 2.8, c2_94953, s2_94954), TX(259), f16055(15.0, (-2.8), c2_94953, s2_94954), TX(259), f16055(10.0, (-2.3), c2_94953, s2_94954), TX(259), f16055(4.0, (-3.4), c2_94953, s2_94954), TX(280)});
(void)({ const Value t224832 = P16_94949; ({ const Value t224833[] = {S37_94956, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t224832, NM(208), SITE(142406), t224833, uint32_t(2)); }); });
(void)({ const Value t224834 = P16_94949; ({ const Value t224835[] = {S37_94956, Value(0.3), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.7)}; invoke(t224834, NM(210), SITE(142407), t224835, uint32_t(4)); }); });
(void)({ const Value t224836 = P16_94949; ({ const Value t224837[] = {glue({TX(278), f16055(8.0, 1.0, c2_94953, s2_94954), TX(259), f16055(13.4, 1.3, c2_94953, s2_94954), TX(259), f16055(13.4, (-1.3), c2_94953, s2_94954), TX(259), f16055(8.0, (-1.0), c2_94953, s2_94954), TX(280)}), TX(260)}; invoke(t224836, NM(208), SITE(142408), t224837, uint32_t(2)); }); });
}
}
(void)({ const Value t224838 = P16_94949; ({ const Value t224839[] = {({ const Value t224840[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4253, undefined, t224840, uint32_t(3)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224838, NM(208), SITE(142409), t224839, uint32_t(2)); }); });
(void)({ const Value t224841 = P16_94949; ({ const Value t224842[] = {({ const Value t224843[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4253, undefined, t224843, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.5)})})}; invoke(t224841, NM(271), SITE(142410), t224842, uint32_t(4)); }); });
(void)({ const Value t224844 = P16_94949; ({ const Value t224845[] = {({ const Value t224846[] = {Value(0.0), Value(0.0), Value(5.9)}; call(G.ell_4253, undefined, t224846, uint32_t(3)); }), Value(0.4), TX(260), Value(0.9)}; invoke(t224844, NM(210), SITE(142411), t224845, uint32_t(4)); }); });
(void)({ const Value t224847 = P16_94949; ({ const Value t224848[] = {({ const Value t224849[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4254, undefined, t224849, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t224847, NM(208), SITE(142412), t224848, uint32_t(2)); }); });
(void)({ const Value t224850 = P16_94949; ({ const Value t224851[] = {({ const Value t224852[] = {Value(0.0), Value(0.0), Value(6.6), Value(1.7), Value(0.4)}; call(G.box7_4254, undefined, t224852, uint32_t(5)); }), Value(0.2), TX(2636), Value(0.7)}; invoke(t224850, NM(210), SITE(142413), t224851, uint32_t(4)); }); });
return undefined;
}
// hump 136889
Value w16252(const Call& c) { (void)c;     Value s2_96014 = c[0]; const Value t230020 = c[1]; needObject(t230020); Value top3_96015 = get(t230020, NM(13), SITE(144119)); Value tail3_96016 = c[2]; 
Value Z6_96017 = ({ const Value t230021 = listed({Value(1.84), Value(1.9), Value(1.98), Value(2.17), Value(2.25), Value(2.33)}); ({ const Value t230022[] = {Value(function(w16253, "", 1, {tail3_96016}, 2))}; invoke(t230021, NM(16), SITE(144120), t230022, uint32_t(1)); }); }); Value H6_96018 = listed({Value(1.0), Value(8.5), Value(9.6), Value(10.4), Value(9.6), Value(1.0)}); Value W9_96019 = listed({Value(31.0), Value(30.5), Value(30.0), Value(28.5), Value(27.5), Value(27.0)});
(void)({ const Value t230023 = s2_96014; ({ const Value t230024[] = {({ const Value t230025 = Z6_96017; ({ const Value t230026[] = {Value(function(w16254, "", 2, {W9_96019, top3_96015, H6_96018}, 2))}; invoke(t230025, NM(16), SITE(144121), t230026, uint32_t(1)); }); }), TX(13525)}; invoke(t230023, NM(3347), SITE(144122), t230024, uint32_t(2)); }); });
for (Walk t230027(listed({Value((-15.0)), Value(0.0), Value(15.0)})); t230027.next();) { Value x_96023 = t230027.now();
(void)({ const Value t230028 = s2_96014; ({ const Value t230029[] = {Value((num(x_96023) - 5.0)), add(x_96023, Value(5.0)), add(({ const Value t230030[] = {element(Z6_96017, 3.0)}; call(top3_96015, undefined, t230030, uint32_t(1)); }), Value(9.0)), add(({ const Value t230031[] = {element(Z6_96017, 3.0)}; call(top3_96015, undefined, t230031, uint32_t(1)); }), Value(11.2)), add(element(Z6_96017, 2.0), Value(2.0)), Value((num(element(Z6_96017, 3.0)) - 1.0)), TX(260)}; invoke(t230028, NM(84), SITE(144123), t230029, uint32_t(7)); }); });
}
return undefined;
}
// ring7 136899
Value f16259(Value z_96044, double k_96045, Value d_96034, double C6_96035, double S37_96036) { 
return ({ const Value t230075 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t230076[] = {Value(function(w16260, "", 1, {Value(k_96045), z_96044, d_96034, Value(C6_96035), Value(S37_96036)}, 2))}; invoke(t230075, NM(16), SITE(144134), t230076, uint32_t(1)); }); });
}
// P16 137853
Value f16374(Value u_96476, Value T5_96447, Value side7_96455, Value z_96461, Value w_96440, Value off3_96466, Value E2_96448, Value H6_96462) { Globals& G = *now_; 
Value p_96477 = ({ const Value t231181 = T5_96447; ({ const Value t231182[] = {u_96476, Value(object())}; invoke(t231181, NM(54), SITE(145214), t231182, uint32_t(2)); }); }); Value o_96478 = ({ const Value t231183[] = {({ Obj* t231184 = object(2); copyInto(t231184, p_96477); copyInto(t231184, ({ const Value t231185 = T5_96447; ({ const Value t231186[] = {u_96476, Value(object())}; invoke(t231185, NM(1126), SITE(145215), t231186, uint32_t(2)); }); })); Value{t231184}; }), add(Value((less(side7_96455, Value(0.0), 0) ? (30.0 - num(z_96461)) : (num(add(Value((30.0 - num(({ const Value t231187[] = {({ const Value t231188 = w_96440; ({ const Value t231189[] = {u_96476}; invoke(t231188, NM(154), SITE(145216), t231189, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t231187, uint32_t(1)); })))), z_96461)) - 35.6))), off3_96466)}; call(G.bow2_3494, undefined, t231183, uint32_t(2)); });
return listed({Value(({ Value t231191 = ({ Value t231190 = get(p_96477, NM(7), SITE(145217)); add(t231190, Value((std::cos(num(get(p_96477, NM(134), SITE(145218)))) * num(o_96478)))); }); (num(t231191) - num(element(E2_96448, 0.0))); })), Value(({ Value t231194 = add(({ const Value t231192 = w_96440; ({ const Value t231193[] = {u_96476}; invoke(t231192, NM(42), SITE(145219), t231193, uint32_t(1)); }); }), H6_96462); (num(t231194) - num(element(E2_96448, 1.0))); })), Value(({ Value t231196 = ({ Value t231195 = get(p_96477, NM(146), SITE(145220)); add(t231195, Value((std::sin(num(get(p_96477, NM(134), SITE(145221)))) * num(o_96478)))); }); (num(t231196) - num(element(E2_96448, 2.0))); }))});
}
// at15 138895
Value f16443(Value q2_97037, Value e_97031) { 
return listed({Value(({ Value t232563 = get(q2_97037, NM(7), SITE(146344)); (num(t232563) - num(element(e_97031, 0.0))); })), Value(({ Value t232564 = get(q2_97037, NM(8), SITE(146345)); (num(t232564) - num(element(e_97031, 1.0))); })), Value(({ Value t232565 = get(q2_97037, NM(146), SITE(146346)); (num(t232565) - num(element(e_97031, 2.0))); }))});
}
// function 140173
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4565;
}
// canAhead 140201
Value w16536(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4574, null)) {
{
(void)({ const Value t233827 = G.GL2_4478; invoke(t233827, NM(542), SITE(147442), nullptr, uint32_t(0)); });
(void)(G.can4_4574 = Value(!!truthy(get(G.GL2_4478, NM(739), SITE(147443)))));
}
}
return G.can4_4574;
}
// function 140494
Value w16567(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_97681 = c.fn->held_()[0]; const Value back5_97693 = c.fn->held_()[1];  Value q2_97766 = c[0]; 
return Value(({ Value t234855 = ({ Value t234854 = get(q2_97766, NM(78), SITE(148373)); add(t234854, Value(G.PIECE_3969)); }); less(t234855, Value(((num(s2_97681) - num(back5_97693)) - 4.0)), 1); }));
}
// door 142097
Value w16730(const Call& c) { (void)c;     Value D10_98598 = c[0]; 
Value T5_98599 = TX(13723);
(void)({ const Value t237046 = D10_98598; ({ const Value t237047[] = {T5_98599, listed({Value(168.0), Value(108.0), Value(66.0)})}; invoke(t237046, NM(208), SITE(149810), t237047, uint32_t(2)); }); });
(void)({ const Value t237048 = D10_98598; ({ const Value t237049[] = {T5_98599, listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.55), TX(260), Value(0.42)}), listed({Value(1.0), TX(260), Value(0.06)})})}; invoke(t237048, NM(271), SITE(149811), t237049, uint32_t(2)); }); });
(void)({ const Value t237050 = D10_98598; ({ const Value t237051[] = {TX(13724), Value(0.45), TX(260), Value(0.8)}; invoke(t237050, NM(210), SITE(149812), t237051, uint32_t(4)); }); });
(void)({ const Value t237052 = D10_98598; ({ const Value t237053[] = {TX(13704), Value(0.3), listed({Value(160.0), Value(104.0), Value(66.0)}), Value(0.8)}; invoke(t237052, NM(210), SITE(149813), t237053, uint32_t(4)); }); });
(void)({ const Value t237054 = D10_98598; ({ const Value t237055[] = {({ const Value t237056 = D10_98598; ({ const Value t237057[] = {Value(9.0), Value(8.8), Value(20.0), Value(13.4), Value(2.0)}; invoke(t237056, NM(84), SITE(149814), t237057, uint32_t(5)); }); }), TX(260)}; invoke(t237054, NM(208), SITE(149815), t237055, uint32_t(2)); }); });
(void)({ const Value t237058 = D10_98598; ({ const Value t237059[] = {TX(13725), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(115.0)})}), listed({Value(1.0), listed({Value(178.0), Value(184.0), Value(188.0)})})}), Value(1.4)}; invoke(t237058, NM(271), SITE(149816), t237059, uint32_t(3)); }); });
(void)({ const Value t237060 = D10_98598; ({ const Value t237061[] = {TX(13726), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(4.0)}; invoke(t237060, NM(208), SITE(149817), t237061, uint32_t(4)); }); });
(void)({ const Value t237062 = D10_98598; ({ const Value t237063[] = {TX(13727), Value(0.6), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6), Value(4.0)}; invoke(t237062, NM(210), SITE(149818), t237063, uint32_t(5)); }); });
return undefined;
}
// function 143005
Value w16789(const Call& c) { (void)c;     Value q2_98802 = c[0]; 
return Value((({ Value t238187 = element(q2_98802, 1.0); (num(t238187) - num(element(q2_98802, 0.0))); }) < 16.0));
}
// draw 143219
Value w16820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_98846 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_98913 = c[0]; Value box10_98914 = c[1]; Box* q2_98915 = box(c[2]); 
Value E2_98916 = ({ Value t238406 = G.ENDS2_4389; element(t238406, get(q2_98915->v, NM(1075), SITE(150566))); }); Value C6_98917 = ({ Value t238408; t238408 = ({ const Value t238409 = E2_98916; if (t238409.none()) goto L238407; get(t238409, NM(1491), SITE(150567)); }); L238407: t238408; });
if (!truthy(C6_98917)) {
return Value(false);
}
Value D10_98918 = ({ const Value t238410[] = {get(q2_98915->v, NM(1075), SITE(150568)), C6_98917}; call(G.chief_228, undefined, t238410, uint32_t(2)); });
(void)({ const double t238411 = 0.0; set(self, NM(704), Value(t238411), SITE(150569)); t238411; });
{
Value up6_98956 = ({ double t238431 = ({ Value t238423 = ({ const Value t238412 = get(C6_98917, NM(668), SITE(150570)); truthy(t238412) ? t238412 : Value(0.0); }); Value t238424 = (truthy(({ const Value t238418[] = {box10_98914}; call(G.upright3_4616, undefined, t238418, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238417 = ({ Value t238414; t238414 = ({ const Value t238416 = ({ Value t238415 = G.LIFT_4627; element(t238415, get(q2_98915->v, NM(1075), SITE(150571))); }); if (t238416.none()) goto L238413; element(t238416, (truthy(get(q2_98915->v, NM(1366), SITE(150572))) ? 0.0 : 1.0)); }); L238413: t238414; }); truthy(t238417) ? t238417 : Value(0.0); })); Jmax(Jmax(num(t238423), num(t238424)), ((({ Value t238422 = get(q2_98915->v, NM(484), SITE(150577)); !equal(t238422, ({ 0.0; undefined; })); }) && !truthy(get(E2_98916, NM(577), SITE(150578)))) ? Jmin(8.0, ({ Value t238421 = ({ double t238420 = ({ Value t238419 = get(q2_98915->v, NM(775), SITE(150573)); (num(t238419) - num(get(box10_98914, NM(8), SITE(150574)))); }); add(Value(t238420), get(q2_98915->v, NM(484), SITE(150575))); }); (num(t238421) / num(get(q2_98915->v, NM(87), SITE(150576)))); })) : 0.0)); }); add(Value(t238431), (truthy(({ const Value t238430[] = {box10_98914}; call(G.upright3_4616, undefined, t238430, uint32_t(1)); })) ? Value(0.0) : ({ const Value t238429 = ({ Value t238426; t238426 = ({ const Value t238428 = ({ Value t238427 = G.MORE4_4628; element(t238427, get(q2_98915->v, NM(1075), SITE(150579))); }); if (t238428.none()) goto L238425; element(t238428, (truthy(get(q2_98915->v, NM(1366), SITE(150580))) ? 0.0 : 1.0)); }); L238425: t238426; }); truthy(t238429) ? t238429 : Value(0.0); }))); });
if (less(up6_98956, Value(0.0), 1)) {
{
double u_98957 = ({ double t238432 = (Jround((num(up6_98956) * 4.0)) / 4.0); (t238432 * num(get(q2_98915->v, NM(87), SITE(150581)))); });
if (({ Value t238433 = get(C6_98917, NM(2728), SITE(150582)); !equal(t238433, ({ 0.0; undefined; })); })) {
(void)({ const double t238435 = Jmax(0.0, ({ double t238434 = (u_98957 / num(get(q2_98915->v, NM(87), SITE(150583)))); (t238434 - num(get(C6_98917, NM(2728), SITE(150584)))); })); set(self, NM(704), Value(t238435), SITE(150585)); t238435; });
}
(void)(q2_98915->v = ({ Obj* t238436 = object(3); copyInto(t238436, q2_98915->v); t238436->put(NM(775), Value((num(get(q2_98915->v, NM(775), SITE(150586))) - u_98957))); t238436->put(NM(195), ({ const Value t238439 = get(q2_98915->v, NM(195), SITE(150587)); !truthy(t238439) ? t238439 : ({ const Value t238437 = get(q2_98915->v, NM(195), SITE(150588)); ({ const Value t238438[] = {Value(function(w16821, "", 1, {Value(u_98957)}, 2))}; invoke(t238437, NM(16), SITE(150589), t238438, uint32_t(1)); }); }); })); Value{t238436}; }));
}
}
}
(void)({ const Value t238440 = get(q2_98915->v, NM(775), SITE(150590)); set(self, NM(775), t238440, SITE(150591)); t238440; });
double mid5_98919 = ({ double t238443 = (num(get(box10_98914, NM(4), SITE(150592))) / 2.0); (t238443 - ({ Value t238442 = ({ const Value t238441[] = {get(q2_98915->v, NM(1075), SITE(150593)), box10_98914, get(q2_98915->v, NM(87), SITE(150594))}; call(G.aside4_4617, undefined, t238441, uint32_t(3)); }); (num(t238442) * num(get(q2_98915->v, NM(87), SITE(150595)))); })); }); Value d_98920 = get(q2_98915->v, NM(2663), SITE(150596)); double W9_98921 = Jround((num(get(box10_98914, NM(4), SITE(150597))) * num(d_98920))); Value at15_98922 = (truthy(get(q2_98915->v, NM(195), SITE(150600))) ? element(get(q2_98915->v, NM(195), SITE(150598)), 1.0) : get(q2_98915->v, NM(775), SITE(150599))); Value tall2_98923 = (truthy(get(q2_98915->v, NM(195), SITE(150605))) ? Value(({ Value t238445 = ({ Value t238444 = get(box10_98914, NM(209), SITE(150601)); add(t238444, element(get(q2_98915->v, NM(195), SITE(150602)), 1.0)); }); (num(t238445) - num(element(get(q2_98915->v, NM(195), SITE(150603)), 0.0))); })) : get(box10_98914, NM(209), SITE(150604))); double H6_98924 = Jround((num(tall2_98923) * num(d_98920))); double k_98925 = (num(get(q2_98915->v, NM(87), SITE(150606))) * num(d_98920)); double hy2_98926 = (num(at15_98922) * num(d_98920)); Value l_98927 = ({ const Value t238446 = get(q2_98915->v, NM(247), SITE(150607)); ({ const Value t238447[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t238446, NM(302), SITE(150608), t238447, uint32_t(1)); }); }); Value now4_98928 = ({ const Value t238448 = global(NM(580), SITE(150609)); invoke(t238448, NM(581), SITE(150610), nullptr, uint32_t(0)); }); double glow4_98929 = ({ Value t238452 = ({ const Value t238449 = get(q2_98915->v, NM(293), SITE(150611)); truthy(t238449) ? t238449 : Value(0.0); }); (num(t238452) * num(({ const Value t238450[] = {Value((num(({ const Value t238451 = get(get(q2_98915->v, NM(247), SITE(150612)), NM(230), SITE(150613)); truthy(t238451) ? t238451 : Value(0.0); })) * 1.5))}; call(G.clamp15_4611, undefined, t238450, uint32_t(1)); }))); }); double burn2_98930 = (truthy(get(q2_98915->v, NM(293), SITE(150614))) ? 1.0 : 0.0); double glow22_98931 = (truthy(({ const Value t238453 = get(q2_98915->v, NM(293), SITE(150615)); truthy(t238453) ? t238453 : get(get(G.SEEN_170, NM(292), SITE(150616)), NM(1412), SITE(150617)); })) ? 0.85 : 0.0); Value O2_98932 = get(self, NM(2210), SITE(150618));
(void)({ const Value t238454 = O2_98932; ({ const Value t238455[] = {get(q2_98915->v, NM(1075), SITE(150619)), get(q2_98915->v, NM(2287), SITE(150620)), ({ const Value t238456 = get(q2_98915->v, NM(1925), SITE(150621)); truthy(t238456) ? t238456 : Value(1.0); }), C6_98917}; invoke(t238454, NM(206), SITE(150622), t238455, uint32_t(4)); }); });
Value tight2_98933 = ({ const Value t238459 = ({ const Value t238458 = get(q2_98915->v, NM(1366), SITE(150623)); !truthy(t238458) ? t238458 : Value(!truthy(({ const Value t238457[] = {box10_98914}; call(G.upright3_4616, undefined, t238457, uint32_t(1)); }))); }); !truthy(t238459) ? t238459 : Value(!truthy(get(E2_98916, NM(577), SITE(150624)))); }); Value hid_98934 = (truthy(tight2_98933) ? Value(function(w16822, "", 1, {Value(reinterpret_cast<uint64_t>(q2_98915), 0), box10_98914, C6_98917, Value(mid5_98919)}, 2)) : null); Value base10_98935 = ({ const Value t238466 = listed({tight2_98933, get(self, NM(704), SITE(150625)), get(q2_98915->v, NM(1075), SITE(150626)), get(q2_98915->v, NM(1074), SITE(150627)), Value(W9_98921), Value(H6_98924), Value(Jround(hy2_98926)), ({ const Value t238460 = Value(k_98925); ({ const Value t238461[] = {Value(2.0)}; invoke(t238460, NM(201), SITE(150628), t238461, uint32_t(1)); }); }), get(get(q2_98915->v, NM(302), SITE(150629)), NM(167), SITE(150630)), ({ const Value t238463 = ({ const Value t238462 = get(get(q2_98915->v, NM(302), SITE(150631)), NM(13), SITE(150632)); truthy(t238462) ? t238462 : get(get(q2_98915->v, NM(302), SITE(150633)), NM(534), SITE(150634)); }); truthy(t238463) ? t238463 : TX(2); }), get(O2_98932, NM(220), SITE(150635)), ({ const Value t238464 = O2_98932; ({ const Value t238465[] = {get(q2_98915->v, NM(160), SITE(150636)), Value(0.0)}; invoke(t238464, NM(915), SITE(150637), t238465, uint32_t(2)); }); })}); invoke(t238466, NM(17), SITE(150638), nullptr, uint32_t(0)); }); Value key7_98936 = add(base10_98935, Value(Jround((glow4_98929 * 8.0)))); Value key22_98937 = ({ Value t238471 = add(add(add(base10_98935, TX(50)), Value(glow22_98931)), TX(50)); add(t238471, ({ const Value t238470 = ({ Value t238468; t238468 = ({ const Value t238469 = get(q2_98915->v, NM(3503), SITE(150639)); if (t238469.none()) goto L238467; get(t238469, NM(2191), SITE(150640)); }); L238467: t238468; }); truthy(t238470) ? t238470 : Value(0.0); })); }); bool far7_98938 = (!truthy(get(self, NM(210), SITE(150641))) || (({ double t238476 = ({ double t238474 = std::fabs(({ Value t238472 = element(l_98927, 0.0); (num(t238472) - num(element(get(self, NM(210), SITE(150642)), 0.0))); })); (t238474 + std::fabs(({ Value t238473 = element(l_98927, 1.0); (num(t238473) - num(element(get(self, NM(210), SITE(150643)), 1.0))); }))); }); (t238476 + std::fabs(({ Value t238475 = element(l_98927, 2.0); (num(t238475) - num(element(get(self, NM(210), SITE(150644)), 2.0))); }))); }) > 5.0)); Value other2_98939 = ({ const Value t238480 = get(q2_98915->v, NM(1425), SITE(150645)); !truthy(t238480) ? t238480 : ({ const bool t238479 = !truthy(get(self, NM(3501), SITE(150646))); t238479 ? Value(t238479) : ({ const bool t238478 = ((((num(now4_98928) - num(get(self, NM(54), SITE(150647)))) > 1500.0) && less(get(self, NM(1129), SITE(150648)), Value(1.0), 3)) && !less(get(q2_98915->v, NM(1022), SITE(150649)), Value(0.004), 1)); !t238478 ? Value(t238478) : ({ const Value t238477[] = {get(q2_98915->v, NM(1425), SITE(150650)), get(self, NM(3501), SITE(150651))}; call(G.unlike_4630, undefined, t238477, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t238483 = (!equal(get(self, NM(1358), SITE(150652)), Value(burn2_98930)) && equal(get(self, NM(127), SITE(150653)), base10_98935)); !t238483 ? Value(t238483) : ({ const bool t238482 = !equal(key7_98936, get(self, NM(1238), SITE(150654))); t238482 ? Value(t238482) : ({ const Value t238481 = get(self, NM(3500), SITE(150655)); !truthy(t238481) ? t238481 : Value(!equal(key22_98937, get(self, NM(3500), SITE(150656)))); }); }); }))) {
{
(void)({ const Value t238484 = self; ({ const Value t238485[] = {get(self, NM(96), SITE(150657)), get(self, NM(657), SITE(150658)), get(self, NM(3497), SITE(150659)), ({ const Value t238486[] = {({ const Value t238487 = get(q2_98915->v, NM(1022), SITE(150660)); truthy(t238487) ? t238487 : Value(0.0); })}; call(G.clamp15_4611, undefined, t238486, uint32_t(1)); })}; invoke(t238484, NM(677), SITE(150661), t238485, uint32_t(4)); }); });
(void)({ const Value t238488 = self; ({ const Value t238489[] = {get(self, NM(3499), SITE(150662)), get(self, NM(233), SITE(150663)), get(self, NM(3498), SITE(150664)), ({ const Value t238490[] = {({ const Value t238491 = get(q2_98915->v, NM(1022), SITE(150665)); truthy(t238491) ? t238491 : Value(0.0); })}; call(G.clamp15_4611, undefined, t238490, uint32_t(1)); })}; invoke(t238488, NM(677), SITE(150666), t238489, uint32_t(4)); }); });
(void)({ const double t238492 = 0.0; set(self, NM(1129), Value(t238492), SITE(150667)); t238492; });
(void)({ const Value t238494 = ({ const Value t238493 = O2_98932; invoke(t238493, NM(3504), SITE(150668), nullptr, uint32_t(0)); }); set(self, NM(3505), t238494, SITE(150669)); t238494; });
}
}
(void)({ const double t238495 = burn2_98930; set(self, NM(1358), Value(t238495), SITE(150670)); t238495; });
(void)({ const Value t238496 = base10_98935; set(self, NM(127), t238496, SITE(150671)); t238496; });
double fresh4_98940 = 0.0;
if (truthy(({ const Value t238498 = ({ const bool t238497 = !equal(key7_98936, get(self, NM(1238), SITE(150672))); t238497 ? Value(t238497) : other2_98939; }); truthy(t238498) ? t238498 : Value((far7_98938 && ((num(now4_98928) - num(get(self, NM(54), SITE(150673)))) > 90.0))); }))) {
{
(void)({ const Value t238499 = key7_98936; set(self, NM(1238), t238499, SITE(150674)); t238499; });
(void)({ const Value t238500 = get(q2_98915->v, NM(1425), SITE(150675)); set(self, NM(3501), t238500, SITE(150676)); t238500; });
(void)({ const Value t238501 = l_98927; set(self, NM(210), t238501, SITE(150677)); t238501; });
(void)({ const Value t238502 = now4_98928; set(self, NM(54), t238502, SITE(150678)); t238502; });
(void)(fresh4_98940 = 1.0);
(void)({ const Value t238503 = self; ({ const Value t238504[] = {Value(W9_98921), Value(H6_98924), Value(k_98925), Value(hy2_98926), get(q2_98915->v, NM(1075), SITE(150679)), get(q2_98915->v, NM(302), SITE(150680)), get(q2_98915->v, NM(247), SITE(150681)), made(SHAPE(2251), {get(q2_98915->v, NM(1074), SITE(150682)), Value(glow4_98929), Value(double((({ Value t238505 = get(get(q2_98915->v, NM(160), SITE(150683)), NM(1437), SITE(150684)); equal(t238505, ({ 0.0; undefined; })); }) || less(get(get(q2_98915->v, NM(160), SITE(150685)), NM(1437), SITE(150686)), Value(0.0), 1)))), get(q2_98915->v, NM(87), SITE(150687)), hid_98934}), Value((mid5_98919 * num(d_98920)))}; invoke(t238503, NM(3506), SITE(150688), t238504, uint32_t(9)); }); });
(void)({ const Value t238507 = ({ const Value t238506 = O2_98932; invoke(t238506, NM(3504), SITE(150689), nullptr, uint32_t(0)); }); set(self, NM(3507), t238507, SITE(150690)); t238507; });
}
}
Value under__98941 = (truthy(get(q2_98915->v, NM(2677), SITE(150692))) ? ({ const Value t238508[] = {({ const Value t238509 = get(q2_98915->v, NM(1022), SITE(150691)); truthy(t238509) ? t238509 : Value(0.0); })}; call(G.clamp15_4611, undefined, t238508, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t238512 = ({ const Value t238510 = get(q2_98915->v, NM(2677), SITE(150693)); !truthy(t238510) ? t238510 : Value(!equal(get(self, NM(3500), SITE(150694)), key22_98937)); }); !truthy(t238512) ? t238512 : Value(!truthy(({ const double t238511 = fresh4_98940; !truthy(t238511) ? Value(t238511) : Value(less(get(self, NM(1129), SITE(150695)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t238513 = key22_98937; set(self, NM(3500), t238513, SITE(150696)); t238513; });
(void)({ const Value t238514 = self; ({ const Value t238515[] = {Value(W9_98921), Value(H6_98924), Value(k_98925), Value(hy2_98926), get(q2_98915->v, NM(1075), SITE(150697)), get(q2_98915->v, NM(302), SITE(150698)), get(q2_98915->v, NM(3503), SITE(150699)), made(SHAPE(2251), {get(q2_98915->v, NM(1074), SITE(150700)), Value(glow22_98931), Value(double((({ Value t238516 = get(get(q2_98915->v, NM(160), SITE(150701)), NM(1437), SITE(150702)); equal(t238516, ({ 0.0; undefined; })); }) || less(get(get(q2_98915->v, NM(160), SITE(150703)), NM(1437), SITE(150704)), Value(0.0), 1)))), get(q2_98915->v, NM(87), SITE(150705)), hid_98934}), Value((mid5_98919 * num(d_98920))), get(self, NM(3497), SITE(150706)), get(self, NM(3498), SITE(150707)), ({ const Value t238517 = get(q2_98915->v, NM(1425), SITE(150708)); !truthy(t238517) ? t238517 : G.UNDER3_4629; })}; invoke(t238514, NM(3506), SITE(150709), t238515, uint32_t(12)); }); });
(void)({ const Value t238519 = ({ const Value t238518 = O2_98932; invoke(t238518, NM(3504), SITE(150710), nullptr, uint32_t(0)); }); set(self, NM(3508), t238519, SITE(150711)); t238519; });
}
} else {
if (truthy(({ const bool t238520 = !truthy(get(q2_98915->v, NM(2677), SITE(150712))); !t238520 ? Value(t238520) : get(self, NM(3500), SITE(150713)); }))) {
{
(void)({ const Value t238521 = TX(2); set(self, NM(3500), t238521, SITE(150714)); t238521; });
(void)({ Value t238528 = get(self, NM(3497), SITE(150721)); ({ const double t238527 = ({ Value t238526 = get(self, NM(3497), SITE(150719)); ({ const double t238525 = ({ Value t238524 = get(self, NM(3498), SITE(150717)); ({ const double t238523 = ({ const double t238522 = 1.0; set(get(self, NM(3498), SITE(150715)), NM(42), Value(t238522), SITE(150716)); t238522; }); set(t238524, NM(29), Value(t238523), SITE(150718)); t238523; }); }); set(t238526, NM(42), Value(t238525), SITE(150720)); t238525; }); }); set(t238528, NM(29), Value(t238527), SITE(150722)); t238527; }); });
}
}
}
bool two8_98942 = (less(under__98941, Value(0.004), 1) && equal(get(self, NM(3500), SITE(150723)), key22_98937)); bool ready7_98943 = (!less(under__98941, Value(0.004), 1) || two8_98942);
if ((less(get(self, NM(1129), SITE(150724)), Value(1.0), 0) && ready7_98943)) {
{
(void)({ const double t238530 = Jmin(1.0, num(({ Value t238529 = get(self, NM(1129), SITE(150725)); add(t238529, Value((Jmax(num(get(q2_98915->v, NM(2483), SITE(150726))), 0.004) / 0.3))); }))); set(self, NM(1129), Value(t238530), SITE(150727)); t238530; });
if (less(get(self, NM(1129), SITE(150728)), Value(1.0), 3)) {
(void)({ Value t238537 = get(self, NM(96), SITE(150735)); ({ const double t238536 = ({ Value t238535 = get(self, NM(96), SITE(150733)); ({ const double t238534 = ({ Value t238533 = get(self, NM(3499), SITE(150731)); ({ const double t238532 = ({ const double t238531 = 1.0; set(get(self, NM(3499), SITE(150729)), NM(42), Value(t238531), SITE(150730)); t238531; }); set(t238533, NM(29), Value(t238532), SITE(150732)); t238532; }); }); set(t238535, NM(42), Value(t238534), SITE(150734)); t238534; }); }); set(t238537, NM(29), Value(t238536), SITE(150736)); t238536; }); });
}
}
}
Value f__98944 = get(self, NM(1129), SITE(150737)); Value all6_98945 = ({ const Value t238538 = get(q2_98915->v, NM(652), SITE(150738)); !t238538.none() ? t238538 : Value(1.0); });
if (truthy(get(self, NM(3507), SITE(150739)))) {
{
(void)({ const Value t238539 = O2_98932; ({ const Value t238540[] = {get(self, NM(3507), SITE(150740)), (two8_98942 ? get(self, NM(3508), SITE(150741)) : null), under__98941}; invoke(t238539, NM(323), SITE(150742), t238540, uint32_t(3)); }); });
if (truthy(({ const bool t238541 = less(f__98944, Value(1.0), 0); !t238541 ? Value(t238541) : get(self, NM(3505), SITE(150743)); }))) {
(void)({ const Value t238542 = O2_98932; ({ const Value t238543[] = {get(self, NM(3505), SITE(150744)), ({ const Value t238544 = O2_98932; invoke(t238544, NM(3504), SITE(150745), nullptr, uint32_t(0)); }), f__98944}; invoke(t238542, NM(323), SITE(150746), t238543, uint32_t(3)); }); });
}
}
}
Value K_98946 = get(self, NM(2079), SITE(150747));
(void)({ const Value t238545 = get(D10_98918, NM(2035), SITE(150748)); set(K_98946, NM(577), t238545, SITE(150749)); t238545; });
if (({ Value t238550 = get(self, NM(57), SITE(150750)); !equal(t238550, ({ Value t238549 = add(get(q2_98915->v, NM(1075), SITE(150751)), TX(50)); add(t238549, ({ Value t238547; t238547 = ({ const Value t238548 = get(q2_98915->v, NM(2287), SITE(150752)); if (t238548.none()) goto L238546; get(t238548, NM(1924), SITE(150753)); }); L238546: t238547; })); })); })) {
{
(void)({ const Value t238555 = ({ Value t238554 = add(get(q2_98915->v, NM(1075), SITE(150754)), TX(50)); add(t238554, ({ Value t238552; t238552 = ({ const Value t238553 = get(q2_98915->v, NM(2287), SITE(150755)); if (t238553.none()) goto L238551; get(t238553, NM(1924), SITE(150756)); }); L238551: t238552; })); }); set(self, NM(57), t238555, SITE(150757)); t238555; });
(void)({ const Value t238556 = K_98946; ({ const Value t238557[] = {get(q2_98915->v, NM(2287), SITE(150758)), ({ const Value t238558 = get(q2_98915->v, NM(1925), SITE(150759)); truthy(t238558) ? t238558 : Value(1.0); })}; invoke(t238556, NM(2387), SITE(150760), t238557, uint32_t(2)); }); });
}
}
double wide4_98947 = ({ double t238559 = (num(get(D10_98918, NM(165), SITE(150761))) * 2.0); (t238559 * num(get(q2_98915->v, NM(87), SITE(150762)))); }); double over23_98948 = (equal(get(K_98946, NM(15), SITE(150763)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t238560 = K_98946; ({ const Value t238561[] = {Value(Jmin(520.0, ((wide4_98947 * over23_98948) * Jmin(3.0, (num(d_98920) * 1.25)))))}; invoke(t238560, NM(204), SITE(150764), t238561, uint32_t(1)); }); });
(void)({ const Value t238562 = get(G.SEEN_170, NM(739), SITE(150765)); set(K_98946, NM(739), t238562, SITE(150766)); t238562; });
(void)({ const Value t238563 = get(G.SEEN_170, NM(145), SITE(150767)); set(K_98946, NM(145), t238563, SITE(150768)); t238563; });
(void)({ const Value t238564 = null; set(K_98946, NM(85), t238564, SITE(150769)); t238564; });
(void)({ const Value t238565 = K_98946; ({ const Value t238566[] = {get(q2_98915->v, NM(160), SITE(150770)), G.SEEN_170, get(q2_98915->v, NM(2483), SITE(150771))}; invoke(t238565, NM(339), SITE(150772), t238566, uint32_t(3)); }); });
(void)({ const Value t238567 = x_98913; invoke(t238567, NM(35), SITE(150773), nullptr, uint32_t(0)); });
(void)({ const Value t238569 = ({ const Value t238568 = get(q2_98915->v, NM(652), SITE(150774)); !t238568.none() ? t238568 : Value(1.0); }); set(x_98913, NM(30), t238569, SITE(150775)); t238569; });
(void)({ const bool t238570 = true; set(x_98913, NM(1195), Value(t238570), SITE(150776)); t238570; });
(void)({ const Value t238571 = x_98913; invoke(t238571, NM(186), SITE(150777), nullptr, uint32_t(0)); });
(void)({ const Value t238572 = x_98913; ({ const Value t238573[] = {get(box10_98914, NM(7), SITE(150778)), get(box10_98914, NM(8), SITE(150779)), get(box10_98914, NM(4), SITE(150780)), get(box10_98914, NM(209), SITE(150781))}; invoke(t238572, NM(250), SITE(150782), t238573, uint32_t(4)); }); });
(void)({ const Value t238574 = x_98913; invoke(t238574, NM(322), SITE(150783), nullptr, uint32_t(0)); });

(void)({ Value t238576 = get(self, NM(657), SITE(150784)); Value t238577 = get(self, NM(3497), SITE(150785)); Value t238578 = get(self, NM(96), SITE(150786)); Value t238579 = get(box10_98914, NM(7), SITE(150787)); double t238580 = (num(({ Value t238575 = get(box10_98914, NM(8), SITE(150788)); add(t238575, get(q2_98915->v, NM(775), SITE(150789))); })) - num(at15_98922)); f16823(t238576, t238577, t238578, t238579, t238580, get(box10_98914, NM(4), SITE(150790)), tall2_98923, f__98944, x_98913, all6_98945, two8_98942, under__98941); });
if (truthy(({ const Value t238588 = ({ const Value t238587 = ({ Value t238582; t238582 = ({ const Value t238583 = get(q2_98915->v, NM(1425), SITE(150791)); if (t238583.none()) goto L238581; get(t238583, NM(945), SITE(150792)); }); L238581: t238582; }); !truthy(t238587) ? t238587 : ({ Value t238585; t238585 = ({ const Value t238586 = get(self, NM(2362), SITE(150793)); if (t238586.none()) goto L238584; lengthOf(t238586, SITE(150794)); }); L238584: t238585; }); }); !truthy(t238588) ? t238588 : Value(equal(all6_98945, Value(1.0))); }))) {
{
double t_98967 = (truthy(get(C6_98917, NM(3502), SITE(150795))) ? (-1.0) : 1.0);
(void)({ const Value t238589 = x_98913; invoke(t238589, NM(35), SITE(150796), nullptr, uint32_t(0)); });
(void)({ const Value t238590 = x_98913; ({ const Value t238591[] = {add(get(box10_98914, NM(7), SITE(150797)), Value(mid5_98919)), ({ Value t238592 = get(box10_98914, NM(8), SITE(150798)); add(t238592, get(q2_98915->v, NM(775), SITE(150799))); })}; invoke(t238590, NM(207), SITE(150800), t238591, uint32_t(2)); }); });
(void)({ const Value t238593 = x_98913; ({ const Value t238594[] = {Value((num(get(q2_98915->v, NM(87), SITE(150801))) * t_98967)), Value((-num(get(q2_98915->v, NM(87), SITE(150802)))))}; invoke(t238593, NM(182), SITE(150803), t238594, uint32_t(2)); }); });
(void)({ const Value t238595 = x_98913; ({ const Value t238596[] = {Value(0.0), Value((-num(get(self, NM(704), SITE(150804)))))}; invoke(t238595, NM(207), SITE(150805), t238596, uint32_t(2)); }); });
(void)({ Value t238599 = ({ const Value t238597 = get(self, NM(2362), SITE(150806)); ({ const Value t238598[] = {Value(function(w16824, "", 1, {}, 2))}; invoke(t238597, NM(53), SITE(150807), t238598, uint32_t(1)); }); }); Value t238600 = get(get(q2_98915->v, NM(1425), SITE(150808)), NM(945), SITE(150809)); f5032(x_98913, t238599, t238600, (less(get(q2_98915->v, NM(1022), SITE(150811)), Value(0.5), 1) ? G.UNDER3_4629 : get(q2_98915->v, NM(1425), SITE(150810))), t_98967); });
(void)({ const Value t238601 = x_98913; invoke(t238601, NM(40), SITE(150812), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_98917, NM(2192), SITE(150813)))) {
{
(void)({ const Value t238602 = x_98913; invoke(t238602, NM(35), SITE(150814), nullptr, uint32_t(0)); });
(void)({ const Value t238603 = x_98913; ({ const Value t238604[] = {add(get(box10_98914, NM(7), SITE(150815)), Value(mid5_98919)), ({ Value t238605 = get(box10_98914, NM(8), SITE(150816)); add(t238605, get(q2_98915->v, NM(775), SITE(150817))); })}; invoke(t238603, NM(207), SITE(150818), t238604, uint32_t(2)); }); });
(void)({ const Value t238606 = x_98913; ({ const Value t238607[] = {get(q2_98915->v, NM(87), SITE(150819)), get(q2_98915->v, NM(87), SITE(150820))}; invoke(t238606, NM(182), SITE(150821), t238607, uint32_t(2)); }); });
(void)({ Value t238608 = get(C6_98917, NM(2192), SITE(150822)); Value t238609 = get(q2_98915->v, NM(160), SITE(150823)); bool t238610 = less(get(K_98946, NM(776), SITE(150824)), Value(0.3), 1); f4969(x_98913, t238608, t238609, t238610, get(q2_98915->v, NM(293), SITE(150825))); });
(void)({ const Value t238611 = x_98913; invoke(t238611, NM(40), SITE(150826), nullptr, uint32_t(0)); });
}
}
Value own9_98950 = made(SHAPE(2252), {get(q2_98915->v, NM(140), SITE(150827)), get(q2_98915->v, NM(87), SITE(150828)), Value(k_98925), hid_98934});
(void)({ const Value t238612 = x_98913; invoke(t238612, NM(35), SITE(150829), nullptr, uint32_t(0)); });
(void)({ const Value t238613 = x_98913; ({ const Value t238614[] = {add(get(box10_98914, NM(7), SITE(150830)), Value(mid5_98919)), ({ Value t238615 = get(box10_98914, NM(8), SITE(150831)); add(t238615, get(q2_98915->v, NM(775), SITE(150832))); })}; invoke(t238613, NM(207), SITE(150833), t238614, uint32_t(2)); }); });
(void)({ const Value t238616 = x_98913; ({ const Value t238617[] = {get(q2_98915->v, NM(87), SITE(150834)), get(q2_98915->v, NM(87), SITE(150835))}; invoke(t238616, NM(182), SITE(150836), t238617, uint32_t(2)); }); });
(void)({ const Value t238618 = O2_98932; ({ const Value t238619[] = {x_98913, get(q2_98915->v, NM(160), SITE(150837)), get(q2_98915->v, NM(2483), SITE(150838)), own9_98950}; invoke(t238618, NM(945), SITE(150839), t238619, uint32_t(4)); }); });
(void)({ const Value t238620 = x_98913; invoke(t238620, NM(40), SITE(150840), nullptr, uint32_t(0)); });
Value cx_98951 = ({ Value t238622 = add(get(box10_98914, NM(7), SITE(150841)), Value(mid5_98919)); add(t238622, Value(({ Value t238621 = get(D10_98918, NM(7), SITE(150842)); (num(t238621) * num(get(q2_98915->v, NM(87), SITE(150843)))); }))); }); double cy_98952 = ({ Value t238625 = ({ Value t238623 = get(box10_98914, NM(8), SITE(150844)); add(t238623, get(q2_98915->v, NM(775), SITE(150845))); }); (num(t238625) - ({ Value t238624 = get(D10_98918, NM(8), SITE(150846)); (num(t238624) * num(get(q2_98915->v, NM(87), SITE(150847)))); })); }); double r_98953 = (wide4_98947 / 2.0);
(void)({ const Value t238632 = ({ Arr* t238626 = array(2); spread(t238626, (equal(get(q2_98915->v, NM(1075), SITE(150849)), Value(13.0)) ? ({ const Value t238627 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t238628[] = {Value(function(w16825, "", 1, {cx_98951, Value(reinterpret_cast<uint64_t>(q2_98915), 0), Value(cy_98952)}, 2))}; invoke(t238627, NM(16), SITE(150848), t238628, uint32_t(1)); }); }) : listed({listed({cx_98951, Value(cy_98952), Value(r_98953)})}))); spread(t238626, ({ const Value t238630 = ({ const Value t238629[] = {get(q2_98915->v, NM(1075), SITE(150850))}; call(G.large_219, undefined, t238629, uint32_t(1)); }); ({ const Value t238631[] = {Value(function(w16826, "", 1, {cx_98951, D10_98918, Value(reinterpret_cast<uint64_t>(q2_98915), 0), Value(cy_98952)}, 2))}; invoke(t238630, NM(16), SITE(150851), t238631, uint32_t(1)); }); })); Value{t238626}; }); set(self, NM(954), t238632, SITE(150852)); t238632; });
(void)({ const Value t238638 = ({ const Value t238636 = (truthy(({ const Value t238635[] = {box10_98914}; call(G.upright3_4616, undefined, t238635, uint32_t(1)); })) ? Value(array()) : ({ const Value t238634 = ({ Value t238633 = G.KNOBS_4631; element(t238633, get(q2_98915->v, NM(1075), SITE(150853))); }); truthy(t238634) ? t238634 : Value(array()); })); ({ const Value t238637[] = {Value(function(w16827, "", 1, {cx_98951, D10_98918, Value(reinterpret_cast<uint64_t>(q2_98915), 0), Value(cy_98952)}, 2))}; invoke(t238636, NM(16), SITE(150854), t238637, uint32_t(1)); }); }); set(self, NM(3509), t238638, SITE(150855)); t238638; });
(void)({ const Value t238642 = ({ const Value t238640 = ({ const Value t238639[] = {get(q2_98915->v, NM(1075), SITE(150856)), C6_98917}; call(G.small_223, undefined, t238639, uint32_t(2)); }); ({ const Value t238641[] = {Value(function(w16828, "", 1, {box10_98914, Value(mid5_98919), Value(reinterpret_cast<uint64_t>(q2_98915), 0)}, 2))}; invoke(t238640, NM(16), SITE(150857), t238641, uint32_t(1)); }); }); set(self, NM(3510), t238642, SITE(150858)); t238642; });
{
Value f3_98979 = ({ const Value t238643[] = {get(q2_98915->v, NM(1075), SITE(150859)), C6_98917}; call(G.tank_225, undefined, t238643, uint32_t(2)); });
(void)({ const bool t238647 = ((!!truthy(f3_98979) && ((mid5_98919 + ({ Value t238644 = element(f3_98979, 0.0); (num(t238644) * num(get(q2_98915->v, NM(87), SITE(150860)))); })) > (-2.0))) && ({ double t238646 = (mid5_98919 + ({ Value t238645 = element(f3_98979, 1.0); (num(t238645) * num(get(q2_98915->v, NM(87), SITE(150861)))); })); less(Value(t238646), add(get(box10_98914, NM(4), SITE(150862)), Value(2.0)), 0); })); set(self, NM(473), Value(t238647), SITE(150863)); t238647; });
}
if (!truthy(get(D10_98918, NM(723), SITE(150864)))) {
(void)({ const Value t238648 = self; ({ const Value t238649[] = {x_98913, K_98946, cx_98951, Value(cy_98952), Value(r_98953), Value(over23_98948)}; invoke(t238648, NM(2134), SITE(150865), t238649, uint32_t(6)); }); });
}
if (truthy(({ const bool t238650 = equal(get(q2_98915->v, NM(1075), SITE(150866)), Value(1.0)); !t238650 ? Value(t238650) : get(D10_98918, NM(165), SITE(150867)); }))) {
{
double s2_98980 = (r_98953 / 77.2);
(void)({ const Value t238651 = x_98913; invoke(t238651, NM(35), SITE(150868), nullptr, uint32_t(0)); });
(void)({ const Value t238652 = x_98913; ({ const Value t238653[] = {cx_98951, Value((cy_98952 + (20.0 * s2_98980)))}; invoke(t238652, NM(207), SITE(150869), t238653, uint32_t(2)); }); });
(void)({ const Value t238654 = x_98913; ({ const Value t238655[] = {Value(s2_98980), Value(s2_98980)}; invoke(t238654, NM(182), SITE(150870), t238655, uint32_t(2)); }); });
Value p_98981 = ({ const Value t238656[] = {x_98913, Value(s2_98980)}; construct(G.Pen_139, t238656, uint32_t(2)); });
(void)({ const Value t238660 = ({ const Value t238659 = get(G.SEEN_170, NM(292), SITE(150871)); !truthy(t238659) ? t238659 : Value(less(({ const Value t238657 = global(NM(14), SITE(150872)); ({ Arr* t238658 = array(1); spread(t238658, get(get(G.SEEN_170, NM(292), SITE(150873)), NM(527), SITE(150874))); const Value t238658r = invoke(t238657, NM(256), SITE(150875), t238658->a, uint32_t(t238658->n)); keep(t238658); t238658r; }); }), Value(0.5), 0)); }); set(p_98981, NM(357), t238660, SITE(150876)); t238660; });
(void)({ const Value t238661 = p_98981; ({ const Value t238662[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t238663 = p_98981; ({ const Value t238664[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t238663, NM(1760), SITE(150877), t238664, uint32_t(3)); }); }), TX(5268)}; invoke(t238661, NM(312), SITE(150878), t238662, uint32_t(4)); }); });
(void)({ const Value t238665 = p_98981; ({ const Value t238666[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5925), get(K_98946, NM(277), SITE(150879)), TX(5607)}; invoke(t238665, NM(292), SITE(150880), t238666, uint32_t(6)); }); });
(void)({ const Value t238667 = x_98913; invoke(t238667, NM(40), SITE(150881), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_98915->v, NM(1075), SITE(150882)), Value(12.0))) {
{
(void)({ const Value t238668 = x_98913; invoke(t238668, NM(35), SITE(150883), nullptr, uint32_t(0)); });
(void)({ const Value t238669 = x_98913; ({ const Value t238670[] = {cx_98951, Value(cy_98952)}; invoke(t238669, NM(207), SITE(150884), t238670, uint32_t(2)); }); });
double s2_98982 = (r_98953 / 100.0); Value p_98983 = ({ const Value t238671[] = {x_98913, Value(s2_98982)}; construct(G.Pen_139, t238671, uint32_t(2)); }); Value t_98984 = ({ const Value t238672 = get(q2_98915->v, NM(160), SITE(150885)); truthy(t238672) ? t238672 : Value(object()); }); bool go4_98985 = !!truthy(get(t_98984, NM(1437), SITE(150886))); bool all7_98986 = less(get(K_98946, NM(776), SITE(150887)), Value(0.0), 1);
(void)({ const Value t238673 = x_98913; ({ const Value t238674[] = {Value(s2_98982), Value(s2_98982)}; invoke(t238673, NM(182), SITE(150888), t238674, uint32_t(2)); }); });
(void)({ const Value t238678 = ({ const Value t238677 = get(G.SEEN_170, NM(292), SITE(150889)); !truthy(t238677) ? t238677 : Value(less(({ const Value t238675 = global(NM(14), SITE(150890)); ({ Arr* t238676 = array(1); spread(t238676, get(get(G.SEEN_170, NM(292), SITE(150891)), NM(527), SITE(150892))); const Value t238676r = invoke(t238675, NM(256), SITE(150893), t238676->a, uint32_t(t238676->n)); keep(t238676); t238676r; }); }), Value(0.5), 0)); }); set(p_98983, NM(357), t238678, SITE(150894)); t238678; });
bool oil3_98987 = (go4_98985 && less(({ const Value t238679 = get(t_98984, NM(2543), SITE(150895)); truthy(t238679) ? t238679 : Value(0.0); }), Value(0.7), 0)); bool dry6_98988 = (go4_98985 && !!truthy(get(t_98984, NM(2544), SITE(150896))));
for (Walk t238680(listed({listed({Value((-89.0)), Value((-64.0)), TX(6089), Value(oil3_98987)}), listed({Value(105.0), Value(38.0), TX(5306), Value(dry6_98988)}), listed({Value(89.0), Value((-64.0)), TX(6090), Value((go4_98985 && !truthy(get(t_98984, NM(38), SITE(150897)))))})})); t238680.next();) { const Value t238681 = listOf(t238680.now()); Value X_98989 = element(t238681, 0.0); Value Y_98990 = element(t238681, 1.0); Value c2_98991 = element(t238681, 2.0); Value on13_98992 = element(t238681, 3.0);
if (truthy(({ const Value t238682 = on13_98992; truthy(t238682) ? t238682 : Value((go4_98985 && all7_98986)); }))) {
(void)({ const Value t238683 = p_98983; ({ const Value t238684[] = {Value((({ double t238685 = (num(X_98989) * 10.0); (t238685 * num(get(q2_98915->v, NM(87), SITE(150898)))); }) / r_98953)), Value((({ double t238686 = (num(Y_98990) * 10.0); (t238686 * num(get(q2_98915->v, NM(87), SITE(150899)))); }) / r_98953)), Value(((90.0 * num(get(q2_98915->v, NM(87), SITE(150900)))) / r_98953)), c2_98991, ({ const bool t238687 = (go4_98985 && all7_98986); t238687 ? Value(t238687) : on13_98992; }), TX(4191)}; invoke(t238683, NM(292), SITE(150901), t238684, uint32_t(6)); }); });
}
}
(void)({ const Value t238688 = x_98913; invoke(t238688, NM(40), SITE(150902), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_98946, NM(85), SITE(150903)))) {
(void)({ const Value t238689 = get(get(G.Tach_178, NM(240), SITE(150904)), NM(73), SITE(150905)); ({ Arr* t238690 = array(4); t238690->push(K_98946); t238690->push(x_98913); t238690->push(made(SHAPE(2253), {cx_98951, Value(0.0), Value((52.0 + (r_98953 * 0.8))), Value((r_98953 * 1.6)), Value(((cy_98952 - r_98953) - 15.0))})); spread(t238690, get(K_98946, NM(85), SITE(150906))); const Value t238690r = invoke(t238689, NM(242), SITE(150907), t238690->a, uint32_t(t238690->n)); keep(t238690); t238690r; }); });
}
Value w_98954 = get(C6_98917, NM(723), SITE(150908)); double R5_98955 = (num(get(self, NM(129), SITE(150909))) / num(d_98920));
(void)({ const Value t238691 = x_98913; invoke(t238691, NM(35), SITE(150910), nullptr, uint32_t(0)); });
(void)({ const Value t238692 = x_98913; ({ const Value t238693[] = {({ Value t238695 = add(get(box10_98914, NM(7), SITE(150911)), Value(mid5_98919)); add(t238695, Value(({ Value t238694 = get(w_98954, NM(7), SITE(150912)); (num(t238694) * num(get(q2_98915->v, NM(87), SITE(150913)))); }))); }), Value(({ Value t238700 = ({ Value t238696 = get(box10_98914, NM(8), SITE(150914)); add(t238696, get(q2_98915->v, NM(775), SITE(150915))); }); (num(t238700) - ({ Value t238699 = ({ const Value t238697 = _Cab_98846->v; ({ const Value t238698[] = {get(q2_98915->v, NM(1075), SITE(150916))}; invoke(t238697, NM(3492), SITE(150917), t238698, uint32_t(1)); }); }); (num(t238699) * num(get(q2_98915->v, NM(87), SITE(150918)))); })); }))}; invoke(t238692, NM(207), SITE(150919), t238693, uint32_t(2)); }); });
(void)({ const Value t238701 = x_98913; ({ const Value t238702[] = {Value(1.0), ({ const Value t238703 = get(w_98954, NM(1168), SITE(150920)); truthy(t238703) ? t238703 : Value(1.0); })}; invoke(t238701, NM(182), SITE(150921), t238702, uint32_t(2)); }); });
(void)({ const Value t238704 = x_98913; ({ const Value t238705[] = {(truthy(get(E2_98916, NM(577), SITE(150924))) ? ({ const Value t238706[] = {Value((num(get(q2_98915->v, NM(396), SITE(150922))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4611, undefined, t238706, uint32_t(3)); }) : get(q2_98915->v, NM(396), SITE(150923)))}; invoke(t238704, NM(654), SITE(150925), t238705, uint32_t(1)); }); });
(void)({ Value t238707 = get(self, NM(233), SITE(150926)); Value t238708 = get(self, NM(3498), SITE(150927)); f16823(t238707, t238708, get(self, NM(3499), SITE(150928)), Value((-R5_98955)), (-R5_98955), Value((2.0 * R5_98955)), Value((2.0 * R5_98955)), f__98944, x_98913, all6_98945, two8_98942, under__98941); });
if (truthy(({ const Value t238717 = ({ const Value t238712 = ({ Value t238710; t238710 = ({ const Value t238711 = get(q2_98915->v, NM(1425), SITE(150929)); if (t238711.none()) goto L238709; get(t238711, NM(945), SITE(150930)); }); L238709: t238710; }); !truthy(t238712) ? t238712 : Value(equal(all6_98945, Value(1.0))); }); !truthy(t238717) ? t238717 : ({ Value t238714; t238714 = ({ const Value t238715 = get(self, NM(2362), SITE(150931)); if (t238715.none()) goto L238713; ({ const Value t238716[] = {Value(function(w16829, "", 1, {}, 2))}; invoke(t238715, NM(56), SITE(150932), t238716, uint32_t(1)); }); }); L238713: t238714; }); }))) {
{
(void)({ const Value t238718 = x_98913; invoke(t238718, NM(35), SITE(150933), nullptr, uint32_t(0)); });
(void)({ const Value t238719 = x_98913; ({ const Value t238720[] = {get(q2_98915->v, NM(87), SITE(150934)), Value((-num(get(q2_98915->v, NM(87), SITE(150935)))))}; invoke(t238719, NM(182), SITE(150936), t238720, uint32_t(2)); }); });
(void)({ Value t238723 = ({ const Value t238721 = get(self, NM(2362), SITE(150937)); ({ const Value t238722[] = {Value(function(w16830, "", 1, {}, 2))}; invoke(t238721, NM(53), SITE(150938), t238722, uint32_t(1)); }); }); Value t238724 = get(get(q2_98915->v, NM(1425), SITE(150939)), NM(945), SITE(150940)); f5032(x_98913, t238723, t238724, (less(get(q2_98915->v, NM(1022), SITE(150942)), Value(0.5), 1) ? G.UNDER3_4629 : get(q2_98915->v, NM(1425), SITE(150941))), MISSING); });
(void)({ const Value t238725 = x_98913; invoke(t238725, NM(40), SITE(150943), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t238726 = get(O2_98932, NM(198), SITE(150944)); ({ const Value t238727[] = {Value(function(w16831, "", 1, {}, 2))}; invoke(t238726, NM(56), SITE(150945), t238727, uint32_t(1)); }); }))) {
{
(void)({ const Value t238728 = x_98913; ({ const Value t238729[] = {get(q2_98915->v, NM(87), SITE(150946)), get(q2_98915->v, NM(87), SITE(150947))}; invoke(t238728, NM(182), SITE(150948), t238729, uint32_t(2)); }); });
(void)({ const Value t238730 = O2_98932; ({ const Value t238731[] = {x_98913, get(q2_98915->v, NM(160), SITE(150949)), Value(0.0), ({ Obj* t238732 = object(2); copyInto(t238732, own9_98950); t238732->put(NM(327), Value(1.0)); Value{t238732}; })}; invoke(t238730, NM(945), SITE(150950), t238731, uint32_t(4)); }); });
}
}
(void)({ const Value t238733 = x_98913; invoke(t238733, NM(40), SITE(150951), nullptr, uint32_t(0)); });
if (truthy(get(D10_98918, NM(723), SITE(150952)))) {
(void)({ const Value t238734 = self; ({ const Value t238735[] = {x_98913, K_98946, cx_98951, Value(cy_98952), Value(r_98953), Value(over23_98948)}; invoke(t238734, NM(2134), SITE(150953), t238735, uint32_t(6)); }); });
}
(void)({ const Value t238736 = x_98913; invoke(t238736, NM(40), SITE(150954), nullptr, uint32_t(0)); });
return Value(true);
}
// canopy 145500
Value w16991(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99790 = c[0]; Value dt_99791 = c[1]; Value v_99792 = c[2]; 
Value c2_99793 = get(self, NM(1839), SITE(152751));
if (!truthy(c2_99793)) {
return undefined;
}
(void)({ const Value t241171 = c2_99793; const Value t241173 = get(t241171, NM(160), SITE(152752)); const Value t241174 = add(t241173, dt_99791); set(t241171, NM(160), t241174, SITE(152753)); t241174; });
if (truthy(get(c2_99793, NM(2169), SITE(152754)))) {
{
(void)({ const Value t241175 = c2_99793; const Value t241177 = get(t241175, NM(2718), SITE(152755)); const double t241178 = (num(t241177) - ({ Value t241179 = get(c2_99793, NM(2718), SITE(152756)); (num(t241179) * Jmin(1.0, (num(dt_99791) * 1.6))); })); set(t241175, NM(2718), Value(t241178), SITE(152757)); t241178; });
(void)({ const Value t241180 = c2_99793; const Value t241182 = get(t241180, NM(773), SITE(152758)); const Value t241183 = add(t241182, Value((({ double t241184 = ((-G.G14_4663) * 0.22); (t241184 - (num(get(c2_99793, NM(773), SITE(152759))) * 0.9)); }) * num(dt_99791)))); set(t241180, NM(773), t241183, SITE(152760)); t241183; });
(void)({ const Value t241185 = c2_99793; const Value t241187 = get(t241185, NM(7), SITE(152761)); const Value t241188 = add(t241187, Value((num(({ Value t241189 = get(c2_99793, NM(2718), SITE(152762)); add(t241189, Value((num(get(self, NM(307), SITE(152763))) * 0.6))); })) * num(dt_99791)))); set(t241185, NM(7), t241188, SITE(152764)); t241188; });
(void)({ const double t241191 = Jmax(0.12, num(({ Value t241190 = get(c2_99793, NM(8), SITE(152765)); add(t241190, Value((num(get(c2_99793, NM(773), SITE(152766))) * num(dt_99791)))); }))); set(c2_99793, NM(8), Value(t241191), SITE(152767)); t241191; });
(void)({ const Value t241192 = c2_99793; const Value t241194 = get(t241192, NM(134), SITE(152768)); const Value t241195 = add(t241194, Value((num(dt_99791) * (less(get(c2_99793, NM(8), SITE(152769)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t241192, NM(134), t241195, SITE(152770)); t241195; });
return undefined;
}
}
double want_99794 = (truthy(get(self, NM(2062), SITE(152772))) ? 0.0 : ({ Value t241198 = ({ const Value t241196[] = {Value((num(get(c2_99793, NM(160), SITE(152771))) / 0.55))}; call(G.ease9_4668, undefined, t241196, uint32_t(1)); }); (num(t241198) * num(({ const Value t241197[] = {Value(((num(v_99792) - 4.0) / 7.0))}; call(G.clamp19_4666, undefined, t241197, uint32_t(1)); }))); })); double W9_99795 = 2.3; double size2_99796 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t241199 = get(get(self, NM(3527), SITE(152773)), NM(2512), SITE(152774)); truthy(t241199) ? t241199 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_99797 = add(get(get(get(self, NM(3238), SITE(152775)), NM(1839), SITE(152776)), NM(8), SITE(152777)), Value(0.1));
(void)({ const Value t241200 = c2_99793; const Value t241202 = get(t241200, NM(558), SITE(152778)); const Value t241203 = add(t241202, Value(({ double t241204 = (want_99794 - num(get(c2_99793, NM(558), SITE(152779)))); (t241204 * Jmin(1.0, (num(dt_99791) * (less(Value(want_99794), get(c2_99793, NM(558), SITE(152780)), 1) ? 14.0 : 2.2)))); }))); set(t241200, NM(558), t241203, SITE(152781)); t241203; });
(void)({ const Value t241205 = c2_99793; const Value t241207 = get(t241205, NM(3552), SITE(152782)); const Value t241208 = add(t241207, Value((({ double t241213 = ({ double t241209 = (((-num(get(c2_99793, NM(134), SITE(152783)))) * W9_99795) * W9_99795); (t241209 - (num(get(c2_99793, NM(3552), SITE(152784))) * 0.35)); }); (t241213 + ({ double t241212 = ({ double t241211 = (num(call(G.bi_3874, undefined, nullptr, uint32_t(0))) * 7.0); (t241211 * num(({ const Value t241210[] = {Value((num(v_99792) / 30.0))}; call(G.clamp19_4666, undefined, t241210, uint32_t(1)); }))); }); (t241212 * num(get(c2_99793, NM(558), SITE(152785)))); })); }) * num(dt_99791)))); set(t241205, NM(3552), t241208, SITE(152786)); t241208; });
(void)({ const Value t241216 = ({ const Value t241214[] = {({ Value t241215 = get(c2_99793, NM(134), SITE(152787)); add(t241215, Value((num(get(c2_99793, NM(3552), SITE(152788))) * num(dt_99791)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp19_4666, undefined, t241214, uint32_t(3)); }); set(c2_99793, NM(134), t241216, SITE(152789)); t241216; });
(void)({ const double t241217 = (size2_99796 / 2.0); set(c2_99793, NM(165), Value(t241217), SITE(152790)); t241217; });
bool down5_99798 = (less(get(c2_99793, NM(558), SITE(152791)), Value(0.35), 0) && less(get(c2_99793, NM(160), SITE(152792)), Value(0.6), 1));
(void)({ const double t241219 = Jmin((3.2 + (size2_99796 * 2.2)), (0.5 + ({ Value t241218 = get(c2_99793, NM(160), SITE(152793)); (num(t241218) * Jmax(8.0, (num(v_99792) * 0.7))); }))); set(c2_99793, NM(253), Value(t241219), SITE(152794)); t241219; });
(void)({ const double t241226 = (down5_99798 ? Jmax(0.1, ({ Value t241220 = get(c2_99793, NM(209), SITE(152795)); (num(t241220) - (num(dt_99791) * 1.1)); })) : ({ double t241225 = ((({ Value t241221 = get(c2_99793, NM(165), SITE(152796)); (num(t241221) * num(get(c2_99793, NM(558), SITE(152797)))); }) * 0.9) + 0.05); Jmax(t241225, num(({ const Value t241222[] = {get(c2_99793, NM(209), SITE(152798)), ({ Value t241224 = add(y02_99797, Value(0.25)); add(t241224, Value(({ double t241223 = std::sin(num(get(c2_99793, NM(134), SITE(152799)))); (t241223 * num(get(c2_99793, NM(253), SITE(152800)))); }))); }), Value(Jmin(1.0, (num(dt_99791) * 9.0)))}; call(G.mix13_4667, undefined, t241222, uint32_t(3)); }))); })); set(c2_99793, NM(209), Value(t241226), SITE(152801)); t241226; });
return undefined;
}
// wall 145671
Value w16998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99857 = c[0]; Value v_99858 = c[1]; Value p_99859 = c[2]; 
Value k_99860 = get(v_99858, NM(87), SITE(152973)); Value y_99861 = get(v_99858, NM(8), SITE(152974)); Value c2_99862 = get(self, NM(2062), SITE(152975)); bool soft9_99863 = (equal(get(self, NM(57), SITE(152976)), TX(1572)) || equal(get(self, NM(57), SITE(152977)), TX(3972))); Value push_99864 = (truthy(c2_99862) ? get(c2_99862, NM(271), SITE(152978)) : Value(0.0)); double deep4_99865 = (soft9_99863 ? 2.6 : 3.7); double most2_99866 = (soft9_99863 ? 0.9 : 0.55); double squeeze2_99867 = Jmin(num(push_99864), (deep4_99865 * most2_99866)); double slide4_99868 = (num(push_99864) - squeeze2_99867); Value X02_99869 = add(p_99859, Value((num(push_99864) * num(k_99860)))); Value X12_99870 = add(p_99859, Value(((deep4_99865 + slide4_99868) * num(k_99860)))); Value Tn_99871 = ({ const Value t241380 = get(self, NM(318), SITE(152979)); truthy(t241380) ? t241380 : Value(function(w16999, "", 1, {}, 2)); });
(void)({ const double t241381 = 1.0; set(x_99857, NM(189), Value(t241381), SITE(152980)); t241381; });
(void)({ const Value t241382 = x_99857; invoke(t241382, NM(35), SITE(152981), nullptr, uint32_t(0)); });
if (soft9_99863) {
{
double h4_99873 = (1.25 * num(k_99860)); double after_99874 = (truthy(c2_99862) ? ({ Value t241383 = get(c2_99862, NM(160), SITE(152982)); (num(t241383) - num(get(c2_99862, NM(566), SITE(152983)))); }) : 0.0); double dent_99875 = (truthy(c2_99862) ? ((num(add(push_99864, Value((0.25 * num(({ const Value t241384[] = {Value((num(get(c2_99862, NM(194), SITE(152984))) / 15.0))}; call(G.clamp19_4666, undefined, t241384, uint32_t(1)); })))))) * num(k_99860)) * ((after_99874 < 0.0) ? 1.0 : Jmax(0.12, std::exp(((-after_99874) * 2.2))))) : 0.0); double wob_99876 = (truthy(c2_99862) ? ((({ double t241385 = std::sin((num(get(c2_99862, NM(160), SITE(152985))) * 21.0)); (t241385 * std::exp(((-num(get(c2_99862, NM(160), SITE(152986)))) * 2.4))); }) * 0.07) * num(k_99860)) : 0.0);
(void)({ const Value t241387 = ({ const Value t241386[] = {TX(3993)}; call(Tn_99871, undefined, t241386, uint32_t(1)); }); set(x_99857, NM(27), t241387, SITE(152987)); t241387; });
(void)({ const Value t241389 = ({ const Value t241388 = get(self, NM(2620), SITE(152988)); truthy(t241388) ? t241388 : G.EDGE4_4704; }); set(x_99857, NM(185), t241389, SITE(152989)); t241389; });
(void)({ const double t241390 = 1.2; set(x_99857, NM(189), Value(t241390), SITE(152990)); t241390; });
(void)({ const Value t241391 = x_99857; invoke(t241391, NM(186), SITE(152991), nullptr, uint32_t(0)); });
(void)({ const Value t241392 = x_99857; ({ const Value t241393[] = {p_99859, y_99861}; invoke(t241392, NM(193), SITE(152992), t241393, uint32_t(2)); }); });
(void)({ const Value t241394 = x_99857; ({ const Value t241395[] = {Value(({ Value t241396 = add(p_99859, Value((dent_99875 * 0.7))); (num(t241396) - (0.1 * num(k_99860))); })), Value((num(y_99861) - (h4_99873 * 0.25))), add(p_99859, Value(dent_99875)), Value((num(y_99861) - (h4_99873 * 0.4))), add(p_99859, Value((dent_99875 * 0.85))), Value((num(y_99861) - (h4_99873 * 0.62)))}; invoke(t241394, NM(249), SITE(152993), t241395, uint32_t(6)); }); });
(void)({ const Value t241397 = x_99857; ({ const Value t241398[] = {add(p_99859, Value((dent_99875 * 0.2))), Value(((num(y_99861) - (h4_99873 * 1.04)) - wob_99876)), add(add(p_99859, Value((0.3 * num(k_99860)))), Value((dent_99875 * 0.1))), Value(((num(y_99861) - h4_99873) - wob_99876))}; invoke(t241397, NM(248), SITE(152994), t241398, uint32_t(4)); }); });
(void)({ const Value t241399 = x_99857; ({ const Value t241400[] = {add(p_99859, Value((deep4_99865 * num(k_99860)))), Value(((num(y_99861) - h4_99873) + wob_99876))}; invoke(t241399, NM(192), SITE(152995), t241400, uint32_t(2)); }); });
(void)({ const Value t241401 = x_99857; ({ const Value t241402[] = {add(p_99859, Value((deep4_99865 * num(k_99860)))), y_99861}; invoke(t241401, NM(192), SITE(152996), t241402, uint32_t(2)); }); });
(void)({ const Value t241403 = x_99857; invoke(t241403, NM(191), SITE(152997), nullptr, uint32_t(0)); });
(void)({ const Value t241404 = x_99857; invoke(t241404, NM(188), SITE(152998), nullptr, uint32_t(0)); });
(void)({ const Value t241405 = x_99857; invoke(t241405, NM(190), SITE(152999), nullptr, uint32_t(0)); });
(void)({ const double t241406 = 0.45; set(x_99857, NM(30), Value(t241406), SITE(153000)); t241406; });
(void)({ const Value t241407 = x_99857; invoke(t241407, NM(186), SITE(153001), nullptr, uint32_t(0)); });
{ double n3_99877 = 1.0;
for (; (n3_99877 < 4.0); (n3_99877 = (n3_99877 + 1.0))) {
{
Value q2_99878 = ({ Value t241410 = add(p_99859, Value((({ double t241409 = (deep4_99865 * num(k_99860)); (t241409 * n3_99877); }) / 4.0))); add(t241410, Value((dent_99875 * (1.0 - (n3_99877 / 4.0))))); });
(void)({ const Value t241411 = x_99857; ({ const Value t241412[] = {q2_99878, y_99861}; invoke(t241411, NM(193), SITE(153002), t241412, uint32_t(2)); }); });
(void)({ const Value t241413 = x_99857; ({ const Value t241414[] = {add(add(q2_99878, Value((0.05 * num(k_99860)))), Value(wob_99876)), Value((num(y_99861) - (h4_99873 * 0.5))), q2_99878, Value(((num(y_99861) - h4_99873) + (wob_99876 * 0.5)))}; invoke(t241413, NM(248), SITE(153003), t241414, uint32_t(4)); }); });
}
} }
(void)({ const Value t241415 = x_99857; invoke(t241415, NM(190), SITE(153004), nullptr, uint32_t(0)); });
}
} else {
{
double rows4_99879 = 6.0; double cw_99880 = ((num(X12_99870) - num(X02_99869)) / rows4_99879); double th2_99881 = (0.205 * num(k_99860)); double bulge_99882 = (1.0 + ((0.25 * squeeze2_99867) / (deep4_99865 * most2_99866))); Value ink2_99883 = ({ const Value t241416 = get(self, NM(2620), SITE(153005)); truthy(t241416) ? t241416 : G.EDGE4_4704; }); Value PAINT4_99884 = listed({({ const Value t241417[] = {TX(13891)}; call(Tn_99871, undefined, t241417, uint32_t(1)); }), ({ const Value t241418[] = {TX(3993)}; call(Tn_99871, undefined, t241418, uint32_t(1)); })}); Value BLACK22_99885 = listed({({ const Value t241419[] = {TX(481)}; call(Tn_99871, undefined, t241419, uint32_t(1)); }), ({ const Value t241420[] = {TX(2713)}; call(Tn_99871, undefined, t241420, uint32_t(1)); }), ({ const Value t241421[] = {TX(6092)}; call(Tn_99871, undefined, t241421, uint32_t(1)); })});

(void)({ const Value t241422 = ink2_99883; set(x_99857, NM(185), t241422, SITE(153006)); t241422; });
(void)({ const double t241423 = (less(k_99860, Value(17.0), 1) ? 0.9 : 0.6); set(x_99857, NM(189), Value(t241423), SITE(153007)); t241423; });
{ double r_99891 = 0.0;
for (; (r_99891 < rows4_99879); (r_99891 = (r_99891 + 1.0))) {
{ double n3_99892 = 0.0;
for (; (n3_99892 < 5.0); (n3_99892 = (n3_99892 + 1.0))) {
{
if (truthy(({ double t241426 = r_99891; f17000(t241426, n3_99892, c2_99862); }))) {
continue;
}
double s2_99893 = (truthy(c2_99862) ? (((std::sin(({ double t241427 = (r_99891 * 2.1); (t241427 + (n3_99892 * 1.7)); })) * 0.05) * squeeze2_99867) * num(k_99860)) : 0.0); Value a2_99894 = add(add(add(X02_99869, Value((r_99891 * cw_99880))), Value(s2_99893)), Value(0.5)); double b_99895 = (num(y_99861) - (((n3_99892 + 1.0) * th2_99881) * bulge_99882)); double w_99896 = Jmax(2.0, (cw_99880 - 1.0)); double h4_99897 = Jmax(1.0, (th2_99881 * bulge_99882));
if ((less(a2_99894, get(v_99858, NM(4), SITE(153008)), 1) || less(add(a2_99894, Value(w_99896)), Value(0.0), 0))) {
continue;
}
(void)({ const Value t241429 = (truthy(r_99891) ? element(BLACK22_99885, Jmod(({ double t241428 = (r_99891 * 5.0); (t241428 + (n3_99892 * 7.0)); }), 3.0)) : element(PAINT4_99884, double(i32(n3_99892) & i32(1.0)))); set(x_99857, NM(27), t241429, SITE(153009)); t241429; });
(void)({ const Value t241430 = x_99857; invoke(t241430, NM(186), SITE(153010), nullptr, uint32_t(0)); });
if (less(k_99860, Value(12.0), 1)) {
(void)({ const Value t241431 = x_99857; ({ const Value t241432[] = {a2_99894, Value((b_99895 + 0.4)), Value(w_99896), Value((h4_99897 - 0.6)), Value((h4_99897 * 0.42))}; invoke(t241431, NM(1546), SITE(153011), t241432, uint32_t(5)); }); });
} else {
(void)({ const Value t241433 = x_99857; ({ const Value t241434[] = {a2_99894, Value(b_99895), Value(w_99896), Value((h4_99897 - 0.5))}; invoke(t241433, NM(250), SITE(153012), t241434, uint32_t(4)); }); });
}
(void)({ const Value t241435 = x_99857; invoke(t241435, NM(188), SITE(153013), nullptr, uint32_t(0)); });
(void)({ const Value t241436 = x_99857; invoke(t241436, NM(190), SITE(153014), nullptr, uint32_t(0)); });
if (less(k_99860, Value(17.0), 1)) {
{
(void)({ const Value t241437 = (truthy(r_99891) ? TX(13892) : TX(13893)); set(x_99857, NM(27), t241437, SITE(153015)); t241437; });
(void)({ const Value t241438 = x_99857; ({ const Value t241439[] = {add(a2_99894, Value((h4_99897 * 0.4))), Value((b_99895 + (h4_99897 * 0.18))), Value((w_99896 - (h4_99897 * 0.8))), Value(Jmax(0.7, (h4_99897 * 0.12)))}; invoke(t241438, NM(46), SITE(153016), t241439, uint32_t(4)); }); });
(void)({ const Value t241440 = (truthy(r_99891) ? TX(7151) : TX(4214)); set(x_99857, NM(185), t241440, SITE(153017)); t241440; });
(void)({ const Value t241441 = x_99857; invoke(t241441, NM(186), SITE(153018), nullptr, uint32_t(0)); });
{ double q2_99898 = 1.0;
for (; (q2_99898 < 7.0); (q2_99898 = (q2_99898 + 1.0))) {
{
Value u_99899 = add(a2_99894, Value(((w_99896 * q2_99898) / 7.0)));
(void)({ const Value t241443 = x_99857; ({ const Value t241444[] = {u_99899, Value((b_99895 + (h4_99897 * 0.3)))}; invoke(t241443, NM(193), SITE(153019), t241444, uint32_t(2)); }); });
(void)({ const Value t241445 = x_99857; ({ const Value t241446[] = {add(u_99899, Value((((truthy(double(i32(q2_99898) & i32(1.0))) ? 1.0 : (-1.0)) * h4_99897) * 0.12))), Value((b_99895 + (h4_99897 * 0.72)))}; invoke(t241445, NM(192), SITE(153020), t241446, uint32_t(2)); }); });
}
} }
(void)({ const Value t241447 = x_99857; invoke(t241447, NM(190), SITE(153021), nullptr, uint32_t(0)); });
(void)({ const Value t241448 = ink2_99883; set(x_99857, NM(185), t241448, SITE(153022)); t241448; });
}
}
}
} }
} }
double bend3_99887 = (truthy(c2_99862) ? (num(({ const Value t241449[] = {({ Value t241450 = get(c2_99862, NM(1908), SITE(153023)); add(t241450, Value((num(push_99864) * 0.3))); }), Value(0.0), Value(0.35)}; call(G.clamp19_4666, undefined, t241449, uint32_t(3)); })) * num(k_99860)) : 0.0);
(void)({ const Value t241452 = ({ const Value t241451 = TX(109); set(x_99857, NM(184), t241451, SITE(153024)); t241451; }); set(x_99857, NM(183), t241452, SITE(153025)); t241452; });
for (Walk t241453(listed({listed({ink2_99883, Value(Jmax(3.0, (0.085 * num(k_99860))))}), listed({({ const Value t241455[] = {TX(3977)}; call(Tn_99871, undefined, t241455, uint32_t(1)); }), Value(Jmax(1.6, (0.05 * num(k_99860))))})})); t241453.next();) { const Value t241454 = listOf(t241453.now()); Value col_99901 = element(t241454, 0.0); Value lw_99902 = element(t241454, 1.0);
{
(void)({ const Value t241456 = col_99901; set(x_99857, NM(185), t241456, SITE(153026)); t241456; });
(void)({ const Value t241457 = lw_99902; set(x_99857, NM(189), t241457, SITE(153027)); t241457; });
(void)({ const Value t241458 = x_99857; invoke(t241458, NM(186), SITE(153028), nullptr, uint32_t(0)); });
(void)({ const Value t241459 = x_99857; ({ const Value t241460[] = {Value((num(X02_99869) - (0.01 * num(k_99860)))), y_99861}; invoke(t241459, NM(193), SITE(153029), t241460, uint32_t(2)); }); });
(void)({ const Value t241461 = x_99857; ({ const Value t241462[] = {Value(f17001(4.0, X02_99869, k_99860, bend3_99887)), Value((num(y_99861) - (1.12 * num(k_99860))))}; invoke(t241461, NM(192), SITE(153030), t241462, uint32_t(2)); }); });
(void)({ const Value t241463 = x_99857; invoke(t241463, NM(190), SITE(153031), nullptr, uint32_t(0)); });
}
}
for (Walk t241464(listed({listed({ink2_99883, Value(Jmax(3.0, (0.075 * num(k_99860))))}), listed({({ const Value t241466[] = {TX(13894)}; call(Tn_99871, undefined, t241466, uint32_t(1)); }), Value(Jmax(1.6, (0.042 * num(k_99860))))})})); t241464.next();) { const Value t241465 = listOf(t241464.now()); Value col_99903 = element(t241465, 0.0); Value lw_99904 = element(t241465, 1.0);
{
(void)({ const Value t241467 = col_99903; set(x_99857, NM(185), t241467, SITE(153032)); t241467; });
(void)({ const Value t241468 = lw_99904; set(x_99857, NM(189), t241468, SITE(153033)); t241468; });
(void)({ const Value t241469 = x_99857; invoke(t241469, NM(186), SITE(153034), nullptr, uint32_t(0)); });
{ double i_99905 = 0.0;
for (; (i_99905 < 6.0); (void)(i_99905 = (i_99905 + 2.0))) {
{
double q2_99906 = ({ double t241471 = f17001(i_99905, X02_99869, k_99860, bend3_99887); (t241471 - (0.04 * num(k_99860))); }); double b_99907 = (num(y_99861) - (num(({ Value t241472 = G.RAILS_4731; element(t241472, i_99905); })) * num(k_99860))); double s2_99908 = (0.145 * num(k_99860));
(void)({ const Value t241473 = x_99857; ({ const Value t241474[] = {Value(q2_99906), Value((b_99907 + s2_99908))}; invoke(t241473, NM(193), SITE(153035), t241474, uint32_t(2)); }); });
(void)({ const Value t241475 = x_99857; ({ const Value t241476[] = {Value((q2_99906 - (0.075 * num(k_99860)))), Value((b_99907 + (s2_99908 * 0.55)))}; invoke(t241475, NM(192), SITE(153036), t241476, uint32_t(2)); }); });
(void)({ const Value t241477 = x_99857; ({ const Value t241478[] = {Value(q2_99906), Value(b_99907)}; invoke(t241477, NM(192), SITE(153037), t241478, uint32_t(2)); }); });
(void)({ const Value t241479 = x_99857; ({ const Value t241480[] = {Value((q2_99906 - (0.075 * num(k_99860)))), Value((b_99907 - (s2_99908 * 0.55)))}; invoke(t241479, NM(192), SITE(153038), t241480, uint32_t(2)); }); });
(void)({ const Value t241481 = x_99857; ({ const Value t241482[] = {Value(q2_99906), Value((b_99907 - s2_99908))}; invoke(t241481, NM(192), SITE(153039), t241482, uint32_t(2)); }); });
}
} }
(void)({ const Value t241483 = x_99857; invoke(t241483, NM(190), SITE(153040), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241484 = TX(338); set(x_99857, NM(184), t241484, SITE(153041)); t241484; });
(void)({ const Value t241485 = ink2_99883; set(x_99857, NM(185), t241485, SITE(153042)); t241485; });
(void)({ const double t241486 = 1.1; set(x_99857, NM(189), Value(t241486), SITE(153043)); t241486; });
(void)({ const Value t241488 = ({ const Value t241487[] = {TX(518)}; call(Tn_99871, undefined, t241487, uint32_t(1)); }); set(x_99857, NM(27), t241488, SITE(153044)); t241488; });
(void)({ const Value t241489 = x_99857; invoke(t241489, NM(186), SITE(153045), nullptr, uint32_t(0)); });
(void)({ const Value t241490 = x_99857; ({ const Value t241491[] = {X12_99870, y_99861}; invoke(t241490, NM(193), SITE(153046), t241491, uint32_t(2)); }); });
(void)({ const Value t241492 = x_99857; ({ const Value t241493[] = {add(X12_99870, Value((0.08 * num(k_99860)))), Value((num(y_99861) - (1.05 * num(k_99860))))}; invoke(t241492, NM(192), SITE(153047), t241493, uint32_t(2)); }); });
(void)({ const Value t241494 = x_99857; ({ const Value t241495[] = {add(X12_99870, Value((0.52 * num(k_99860)))), Value((num(y_99861) - (1.05 * num(k_99860))))}; invoke(t241494, NM(192), SITE(153048), t241495, uint32_t(2)); }); });
(void)({ const Value t241496 = x_99857; ({ const Value t241497[] = {add(X12_99870, Value((0.6 * num(k_99860)))), y_99861}; invoke(t241496, NM(192), SITE(153049), t241497, uint32_t(2)); }); });
(void)({ const Value t241498 = x_99857; invoke(t241498, NM(191), SITE(153050), nullptr, uint32_t(0)); });
(void)({ const Value t241499 = x_99857; invoke(t241499, NM(188), SITE(153051), nullptr, uint32_t(0)); });
(void)({ const Value t241500 = x_99857; invoke(t241500, NM(190), SITE(153052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t241501 = x_99857; invoke(t241501, NM(40), SITE(153053), nullptr, uint32_t(0)); });
return undefined;
}
// thrown 146938
Value w17076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_100533 = c[0]; Value e_100534 = c[1]; Value X_100535 = c[2]; 
Value a2_100536 = ({ Value t243193; t243193 = ({ const Value t243194 = get(self, NM(543), SITE(154634)); if (t243194.none()) goto L243192; get(t243194, NM(1694), SITE(154635)); }); L243192: t243193; }); Value s2_100537 = ({ Value t243196; t243196 = ({ const Value t243197 = a2_100536; if (t243197.none()) goto L243195; get(t243197, NM(78), SITE(154636)); }); L243195: t243196; });
if ((!truthy(s2_100537) || !equal(get(self, NM(57), SITE(154637)), TX(2723)))) {
return o_100533;
}
Value n3_100538 = ({ const Value t243198[] = {Value((num(get(self, NM(160), SITE(154638))) / 0.08))}; call(G.clamp20_4739, undefined, t243198, uint32_t(1)); }); Value lean5_100539 = element(s2_100537, 1.0); Value y_100540 = add(({ Value t243200 = element(s2_100537, 0.0); add(t243200, ({ const Value t243199 = get(a2_100536, NM(8), SITE(154639)); truthy(t243199) ? t243199 : Value(0.0); })); }), Value((std::cos(num(lean5_100539)) * 0.62))); double x_100541 = ((({ Value t243202 = get(a2_100536, NM(7), SITE(154640)); Jmin(num(t243202), num(({ const Value t243201 = self; invoke(t243201, NM(1088), SITE(154641), nullptr, uint32_t(0)); }))); }) - num(X_100535)) + (std::sin(num(lean5_100539)) * 0.3));
(void)({ const Value t243204 = ({ const Value t243203[] = {get(o_100533, NM(208), SITE(154642)), Value((x_100541 - num(element(e_100534, 2.0)))), n3_100538}; call(G.mix14_4740, undefined, t243203, uint32_t(3)); }); set(o_100533, NM(208), t243204, SITE(154643)); t243204; });
(void)({ const Value t243206 = ({ const Value t243205[] = {get(o_100533, NM(573), SITE(154644)), Value((Jmax(0.35, num(y_100540)) - num(element(e_100534, 1.0)))), n3_100538}; call(G.mix14_4740, undefined, t243205, uint32_t(3)); }); set(o_100533, NM(573), t243206, SITE(154645)); t243206; });
(void)({ const Value t243207 = o_100533; const Value t243209 = get(t243207, NM(165), SITE(154646)); const double t243210 = (num(t243209) * (1.0 - num(n3_100538))); set(t243207, NM(165), Value(t243210), SITE(154647)); t243210; });
(void)({ const double t243213 = (num(({ const Value t243211[] = {Value(({ double t243212 = ((-(num(lean5_100539) - 0.2)) * 0.6); (t243212 - (Jmax(0.0, num(element(s2_100537, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4739, undefined, t243211, uint32_t(3)); })) * num(n3_100538)); set(o_100533, NM(196), Value(t243213), SITE(154648)); t243213; });
(void)({ const double t243216 = ({ double t243215 = (num(element(get(self, NM(144), SITE(154649)), 2.0)) * 0.22); (t243215 * num(({ const Value t243214[] = {Value((num(get(self, NM(160), SITE(154650))) / 0.5))}; call(G.ease10_4741, undefined, t243214, uint32_t(1)); }))); }); set(o_100533, NM(569), Value(t243216), SITE(154651)); t243216; });
(void)({ const double t243219 = ({ double t243218 = (num(element(get(self, NM(144), SITE(154652)), 1.0)) * 0.18); (t243218 * num(({ const Value t243217[] = {Value((num(get(self, NM(160), SITE(154653))) / 0.6))}; call(G.ease10_4741, undefined, t243217, uint32_t(1)); }))); }); set(o_100533, NM(770), Value(t243219), SITE(154654)); t243219; });
(void)({ const Value t243220 = n3_100538; set(o_100533, NM(1073), t243220, SITE(154655)); t243220; });
return o_100533;
}
// function 148368
Value w17195(const Call& c) { (void)c;     Value c2_101253 = c[0]; 
return Value(equal(get(get(c2_101253, NM(1208), SITE(156719)), NM(3648), SITE(156720)), Value(2.0)));
}
// get 148413
Value w17215(const Call& c) { Globals& G = *now_; (void)c;     Value k_101277 = c[0]; Value d_101278 = c[1]; 
return ({ const Value t245346[] = {add(({ const Value t245347[] = {get(G.D8_4796, NM(581), SITE(156756))}; call(G.pre_4792, undefined, t245347, uint32_t(1)); }), k_101277), d_101278}; call(G.read4_4789, undefined, t245346, uint32_t(2)); });
}
// function 150271
Value w17497(const Call& c) { Globals& G = *now_; (void)c;     Value e_101922 = c[0]; 
return Value((({ Value t248205 = ({ Value t248202 = ({ const Value t248200[] = {e_101922, TX(14180), TX(8162)}; call(G.at13_4849, undefined, t248200, uint32_t(3)); }); add(t248202, Value((0.4 * num(({ const Value t248201[] = {e_101922, TX(8158), TX(14185), TX(14181)}; call(G.at13_4849, undefined, t248201, uint32_t(4)); }))))); }); (num(t248205) * num(({ Value t248204 = ({ double t248203 = (0.6 * num(get(e_101922, NM(298), SITE(159251)))); add(Value(t248203), get(e_101922, NM(3775), SITE(159252))); }); add(t248204, Value((0.5 * num(get(e_101922, NM(357), SITE(159253)))))); }))); }) * 0.7));
}
// function 150280
Value w17505(const Call& c) { Globals& G = *now_; (void)c;     Value e_101930 = c[0]; 
return Value((({ Value t248248 = ({ const Value t248245[] = {e_101930, TX(14180), TX(1999), TX(8158), TX(225)}; call(G.at13_4849, undefined, t248245, uint32_t(5)); }); (num(t248248) * num(({ const Value t248246 = e_101930; ({ const Value t248247[] = {Value((-3.0)), Value(2.0)}; invoke(t248246, NM(410), SITE(159279), t248247, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150300
Value w17523(const Call& c) { (void)c;     Value e_101948 = c[0]; 
return Value((({ double t248355 = ({ Value t248352 = ({ const Value t248347 = e_101948; ({ const Value t248348[] = {TX(1951), TX(84)}; invoke(t248347, NM(54), SITE(159331), t248348, uint32_t(2)); }); }); (num(t248352) * num(({ Value t248351 = ({ double t248350 = ({ double t248349 = (num(get(e_101948, NM(3774), SITE(159332))) * 1.4); (t248349 + (0.6 * num(get(e_101948, NM(298), SITE(159333))))); }); add(Value(t248350), get(e_101948, NM(3775), SITE(159334))); }); add(t248351, Value((0.4 * num(get(e_101948, NM(357), SITE(159335)))))); }))); }); (t248355 * num(({ const Value t248353 = e_101948; ({ const Value t248354[] = {Value(138.0), Value(206.0), Value(7.0)}; invoke(t248353, NM(427), SITE(159336), t248354, uint32_t(3)); }); }))); }) * 0.9));
}
// function 150308
Value w17530(const Call& c) { (void)c;     Value e_101955 = c[0]; 
return Value((({ Value t248411 = ({ const Value t248407 = e_101955; ({ const Value t248408[] = {TX(79), TX(232), TX(3419)}; invoke(t248407, NM(54), SITE(159361), t248408, uint32_t(3)); }); }); (num(t248411) * num(({ const Value t248409 = e_101955; ({ const Value t248410[] = {Value((-1.0)), Value(3.0)}; invoke(t248409, NM(410), SITE(159362), t248410, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150338
Value w17558(const Call& c) { Globals& G = *now_; (void)c;     Value e_101983 = c[0]; 
return Value(({ double t248673 = ({ double t248671 = ({ Value t248668 = ({ const Value t248665 = e_101983; ({ const Value t248666[] = {TX(3419)}; invoke(t248665, NM(54), SITE(159462), t248666, uint32_t(1)); }); }); (num(t248668) * num(({ Value t248667 = get(e_101983, NM(3774), SITE(159463)); add(t248667, get(e_101983, NM(298), SITE(159464))); }))); }); (t248671 * (equal(get(e_101983, NM(79), SITE(159466)), TX(164)) ? (0.4 * num(({ const Value t248669 = e_101983; ({ const Value t248670[] = {Value(95.0), Value(300.0)}; invoke(t248669, NM(427), SITE(159465), t248670, uint32_t(2)); }); }))) : 0.8)); }); (t248673 * num(({ const Value t248672[] = {e_101983, Value(5.8), Value(17.8)}; call(G.hours_4850, undefined, t248672, uint32_t(3)); }))); }));
}
// function 150361
Value w17580(const Call& c) { Globals& G = *now_; (void)c;     Value e_102005 = c[0]; 
return Value(({ double t248838 = ({ double t248835 = ({ double t248834 = ({ Value t248832 = (equal(get(e_102005, NM(79), SITE(159535)), TX(43)) ? Value(1.0) : ({ const Value t248829[] = {e_102005, TX(6650), TX(14214), TX(225), TX(6718)}; call(G.at13_4849, undefined, t248829, uint32_t(5)); })); (num(t248832) * num(({ const Value t248830 = e_102005; ({ const Value t248831[] = {Value(2000.0)}; invoke(t248830, NM(224), SITE(159536), t248831, uint32_t(1)); }); }))); }); (t248834 * num(({ const Value t248833[] = {e_102005, Value(19.4), Value(21.6)}; call(G.hours_4850, undefined, t248833, uint32_t(3)); }))); }); (t248835 * (((equal(get(e_102005, NM(1983), SITE(159537)), Value(2.0)) || equal(get(e_102005, NM(1983), SITE(159538)), Value(5.0))) || equal(get(e_102005, NM(1983), SITE(159539)), Value(6.0))) ? 1.0 : 0.0)); }); (t248838 * num(({ const Value t248836 = e_102005; ({ const Value t248837[] = {Value(60.0), Value(330.0)}; invoke(t248836, NM(427), SITE(159540), t248837, uint32_t(2)); }); }))); }));
}
// function 150365
Value w17584(const Call& c) { Globals& G = *now_; (void)c;     Value e_102009 = c[0]; 
return Value(({ double t248879 = ({ Value t248876 = ({ const Value t248873 = e_102009; ({ const Value t248874[] = {TX(232), TX(3419)}; invoke(t248873, NM(54), SITE(159558), t248874, uint32_t(2)); }); }); (num(t248876) * num(({ const Value t248875[] = {e_102009, Value(18.6), Value(21.0)}; call(G.hours_4850, undefined, t248875, uint32_t(3)); }))); }); (t248879 * num(({ const Value t248877 = e_102009; ({ const Value t248878[] = {Value(186.0), Value(236.0)}; invoke(t248877, NM(427), SITE(159559), t248878, uint32_t(2)); }); }))); }));
}
// function 150523
Value w17682(const Call& c) { (void)c;     Value e_102115 = c[0]; 
return Value((({ Value t249393 = ({ Value t249390 = ({ const Value t249386 = e_102115; ({ const Value t249387[] = {TX(1929), TX(240), TX(1862), TX(14169)}; invoke(t249386, NM(54), SITE(159817), t249387, uint32_t(4)); }); }); add(t249390, Value((0.3 * num(({ const Value t249388 = e_102115; ({ const Value t249389[] = {TX(2139)}; invoke(t249388, NM(54), SITE(159818), t249389, uint32_t(1)); }); }))))); }); (num(t249393) * num(({ const Value t249391 = e_102115; ({ const Value t249392[] = {Value(12.0), Value(22.0)}; invoke(t249391, NM(410), SITE(159819), t249392, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150531
Value w17688(const Call& c) { (void)c;     Value e_102121 = c[0]; 
return Value(({ double t249433 = ({ double t249432 = ({ Value t249429 = ({ const Value t249425 = e_102121; ({ const Value t249426[] = {TX(115), TX(8162), TX(1899), TX(232), TX(1999), TX(1848), TX(79)}; invoke(t249425, NM(54), SITE(159842), t249426, uint32_t(7)); }); }); (num(t249429) * (truthy(({ const Value t249427 = e_102121; ({ const Value t249428[] = {TX(1845)}; invoke(t249427, NM(54), SITE(159843), t249428, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249432 * num(({ const Value t249430 = e_102121; ({ const Value t249431[] = {Value((-3.0)), Value(2.0)}; invoke(t249430, NM(410), SITE(159844), t249431, uint32_t(2)); }); }))); }); (t249433 * (truthy(get(e_102121, NM(1796), SITE(159845))) ? 0.5 : 1.4)); }));
}
// function 150549
Value w17706(const Call& c) { (void)c;     Value e_102139 = c[0]; 
return Value((({ double t249538 = ({ double t249536 = (num(({ const Value t249532 = e_102139; ({ const Value t249533[] = {TX(1862)}; invoke(t249532, NM(54), SITE(159900), t249533, uint32_t(1)); }); })) * 1.3); (t249536 + (0.3 * num(({ const Value t249534 = e_102139; ({ const Value t249535[] = {TX(1999), TX(115)}; invoke(t249534, NM(54), SITE(159901), t249535, uint32_t(2)); }); })))); }); (t249538 * num(({ Value t249537 = get(e_102139, NM(298), SITE(159902)); add(t249537, get(e_102139, NM(3775), SITE(159903))); }))); }) * 0.7));
}
// clock 151005
Value w17835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102399 = c[0]; 
Value e_102400 = get(self, NM(252), SITE(160894)); Value h4_102401 = get(o_102399, NM(140), SITE(160895));
if ((looseEqual(h4_102401, null) || !(equal(get(e_102400, NM(79), SITE(160896)), TX(36)) || equal(get(e_102400, NM(79), SITE(160897)), TX(43))))) {
return undefined;
}
double q2_102402 = std::floor(((num(h4_102401) * 4.0) + 0.000001));
if ((equal(get(self, NM(1682), SITE(160898)), null) || (std::fabs((q2_102402 - num(get(self, NM(1682), SITE(160899))))) > 1.0))) {
{
(void)({ const double t250809 = q2_102402; set(self, NM(1682), Value(t250809), SITE(160900)); t250809; });
return undefined;
}
}
if (equal(Value(q2_102402), get(self, NM(1682), SITE(160901)))) {
return undefined;
}
(void)({ const double t250810 = q2_102402; set(self, NM(1682), Value(t250810), SITE(160902)); t250810; });
if (truthy(({ const Value t250815 = ({ const bool t250812 = ({ Value t250811 = get(self, NM(160), SITE(160903)); less(t250811, get(self, NM(1378), SITE(160904)), 0); }); t250812 ? Value(t250812) : get(e_102400, NM(487), SITE(160905)); }); truthy(t250815) ? t250815 : Value(!truthy(lengthOf(({ const Value t250813 = self; ({ const Value t250814[] = {TX(4710)}; invoke(t250813, NM(3802), SITE(160906), t250814, uint32_t(1)); }); }), SITE(160907)))); }))) {
return undefined;
}
Value C6_102403 = element(({ const Value t250818 = ({ const Value t250816 = get(self, NM(125), SITE(160908)); ({ const Value t250817[] = {Value(function(w17836, "", 1, {self}, 2))}; invoke(t250816, NM(53), SITE(160909), t250817, uint32_t(1)); }); }); ({ const Value t250819[] = {Value(function(w17837, "", 2, {self}, 2))}; invoke(t250818, NM(68), SITE(160910), t250819, uint32_t(1)); }); }), 0.0);
if (!truthy(C6_102403)) {
return undefined;
}
double H6_102404 = Jmod((Jmod(std::floor((q2_102402 / 4.0)), 24.0) + 24.0), 24.0); double n3_102405 = Jmod((Jmod(q2_102402, 4.0) + 4.0), 4.0); bool sleep_102406 = (((H6_102404 >= 22.0) || (H6_102404 < 6.0)) && less(({ const Value t250820[] = {get(C6_102403, NM(144), SITE(160911)), Value(41.0)}; call(G.hash_260, undefined, t250820, uint32_t(2)); }), Value(0.55), 0));
if (sleep_102406) {
return undefined;
}
double pitch_102407 = (0.86 + (0.3 * num(({ const Value t250821[] = {get(C6_102403, NM(144), SITE(160912)), Value(40.0)}; call(G.hash_260, undefined, t250821, uint32_t(2)); })))); double hour_102408 = (truthy(n3_102405) ? 0.0 : ({ const double t250822 = Jmod(H6_102404, 12.0); truthy(t250822) ? t250822 : 12.0; })); double small11_102409 = ({ const double t250824 = n3_102405; truthy(t250824) ? t250824 : (less(({ const Value t250823[] = {get(C6_102403, NM(144), SITE(160913)), Value(42.0)}; call(G.hash_260, undefined, t250823, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_102410 = Value(function(w17838, "ring7", 4, {C6_102403, self}, 2)); Value own9_102411 = Value(function(w17840, "own9", 2, {C6_102403, self}, 2)); Value low9_102412 = ({ const Value t250825[] = {TX(4710), Value(46.0)}; call(own9_102411, undefined, t250825, uint32_t(2)); }); Value high4_102413 = ({ const Value t250827 = ({ const Value t250826[] = {TX(14221), Value(47.0)}; call(own9_102411, undefined, t250826, uint32_t(2)); }); truthy(t250827) ? t250827 : low9_102412; });
double w_102414 = 0.4;
{ double i_102428 = 0.0;
for (; (i_102428 < small11_102409); (i_102428 = (i_102428 + 1.0)), (void)(w_102414 = (w_102414 + 1.55))) {
(void)({ const Value t250829[] = {high4_102413, Value(w_102414), Value((pitch_102407 * 1.12)), Value(106.0)}; call(ring7_102410, undefined, t250829, uint32_t(4)); });
} }
if (truthy(small11_102409)) {
(void)(w_102414 = (w_102414 + 1.3));
}
double beat3_102415 = (2.1 + (0.7 * num(({ const Value t250830[] = {get(C6_102403, NM(144), SITE(160914)), Value(43.0)}; call(G.hash_260, undefined, t250830, uint32_t(2)); }))));
{ double i_102429 = 0.0;
for (; (i_102429 < hour_102408); (i_102429 = (i_102429 + 1.0)), (void)(w_102414 = ({ double t250832 = w_102414; (t250832 + (beat3_102415 + (0.02 * num(({ const Value t250831 = self; invoke(t250831, NM(1308), SITE(160915), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t250834[] = {low9_102412, Value(w_102414), Value(pitch_102407), Value(111.0)}; call(ring7_102410, undefined, t250834, uint32_t(4)); });
} }
(void)({ Value t250836; t250836 = ({ const Value t250837 = self; const Value t250838 = get(t250837, NM(1995), SITE(160916)); if (t250838.none()) goto L250835; ({ const Value t250839[] = {made(SHAPE(2371), {get(self, NM(160), SITE(160917)), Value(hour_102408), Value(small11_102409), h4_102401})}; call(t250838, t250837, t250839, uint32_t(1)); }); }); L250835: t250836; });
Value P16_102416 = ({ const Value t250840 = self; ({ const Value t250841[] = {TX(14222)}; invoke(t250840, NM(3802), SITE(160918), t250841, uint32_t(1)); }); }); Value feast_102417 = ({ const bool t250845 = !truthy(n3_102405); !t250845 ? Value(t250845) : ({ const bool t250844 = (((H6_102404 == 18.0) || (H6_102404 == 12.0)) && less(({ const Value t250842[] = {get(C6_102403, NM(144), SITE(160919)), Value(44.0)}; call(G.hash_260, undefined, t250842, uint32_t(2)); }), Value(0.75), 0)); t250844 ? Value(t250844) : ({ const Value t250843 = get(e_102400, NM(3777), SITE(160920)); !truthy(t250843) ? t250843 : Value((H6_102404 == 10.0)); }); }); });
if (truthy(({ const Value t250846 = lengthOf(P16_102416, SITE(160921)); !truthy(t250846) ? t250846 : feast_102417; }))) {
{
(void)(w_102414 = (w_102414 + 4.0));
{ double i_102430 = 0.0;
for (; (i_102430 < 3.0); (i_102430 = (i_102430 + 1.0))) {
{
Value k_102431 = element(P16_102416, ({ double t250850 = double(i32(({ Value t250849 = ({ const Value t250848[] = {get(C6_102403, NM(144), SITE(160922)), Value(45.0)}; call(G.hash_260, undefined, t250848, uint32_t(2)); }); (num(t250849) * num(lengthOf(P16_102416, SITE(160923)))); })) | i32(0.0)); Jmod(t250850, num(lengthOf(P16_102416, SITE(160924)))); }));
(void)({ const Value t250851[] = {k_102431, Value(w_102414), Value(pitch_102407), Value(108.0)}; call(ring7_102410, undefined, t250851, uint32_t(4)); });
(void)(w_102414 = ({ double t250854 = w_102414; (t250854 + ((num(({ const Value t250852 = get(self, NM(150), SITE(160925)); ({ const Value t250853[] = {k_102431}; invoke(t250852, NM(105), SITE(160926), t250853, uint32_t(1)); }); })) / pitch_102407) - 1.6)); }));
}
} }
}
}
(void)({ const Value t250856 = add(({ Value t250855 = get(self, NM(160), SITE(160927)); add(t250855, Value(w_102414)); }), Value(45.0)); set(self, NM(1378), t250856, SITE(160928)); t250856; });
return undefined;
}
// constructor 151316
Value w17863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_102542 = c[0]; Value t251274 = c[1]; if (t251274.undef()) t251274 = Value(object()); const Value t251275 = t251274; needObject(t251275); Value t251276 = get(t251275, NM(1309), SITE(161352)); if (t251276.undef()) t251276 = get(global(NM(14), SITE(161353)), NM(1309), SITE(161354)); Value random_102543 = t251276; Value t251277 = get(t251275, NM(1995), SITE(161355)); if (t251277.undef()) t251277 = null; Value log_102544 = t251277; 
(void)({ const Value t251278 = host4_102542; set(self, NM(209), t251278, SITE(161356)); t251278; });
(void)({ const Value t251279 = random_102543; set(self, NM(1308), t251279, SITE(161357)); t251279; });
(void)({ const Value t251280 = log_102544; set(self, NM(1995), t251280, SITE(161358)); t251280; });
(void)({ const Value t251281 = Value(object()); set(self, NM(3688), t251281, SITE(161359)); t251281; });
(void)({ const Value t251282 = Value(object()); set(self, NM(3817), t251282, SITE(161360)); t251282; });
(void)({ const Value t251283 = construct(global(NM(428), SITE(161361)), nullptr, uint32_t(0)); set(self, NM(3037), t251283, SITE(161362)); t251283; });
(void)({ const Value t251284 = null; set(self, NM(79), t251284, SITE(161363)); t251284; });
(void)({ const double t251285 = 0.8; set(self, NM(2402), Value(t251285), SITE(161364)); t251285; });
(void)({ const double t251286 = 0.8; set(self, NM(157), Value(t251286), SITE(161365)); t251286; });
(void)({ const double t251287 = 1.0; set(self, NM(2400), Value(t251287), SITE(161366)); t251287; });
(void)({ const double t251288 = 0.0; set(self, NM(884), Value(t251288), SITE(161367)); t251288; });
(void)({ const double t251289 = 0.0; set(self, NM(160), Value(t251289), SITE(161368)); t251289; });
(void)({ const Value t251290 = null; set(self, NM(1314), t251290, SITE(161369)); t251290; });
(void)({ const Value t251291 = Value(array()); set(self, NM(1399), t251291, SITE(161370)); t251291; });
(void)({ const Value t251292 = Value(array()); set(self, NM(479), t251292, SITE(161371)); t251292; });
(void)({ const Value t251293 = Value(object()); set(self, NM(321), t251293, SITE(161372)); t251293; });
(void)({ const Value t251294 = Value(object()); set(self, NM(492), t251294, SITE(161373)); t251294; });
(void)({ const double t251295 = 0.0; set(self, NM(224), Value(t251295), SITE(161374)); t251295; });
(void)({ const double t251296 = 0.0; set(self, NM(1909), Value(t251296), SITE(161375)); t251296; });
(void)({ const double t251297 = 0.0; set(self, NM(141), Value(t251297), SITE(161376)); t251297; });
(void)({ const double t251298 = (-9.0); set(self, NM(3018), Value(t251298), SITE(161377)); t251298; });
(void)({ const Value t251299 = Value(array()); set(self, NM(3818), t251299, SITE(161378)); t251299; });
(void)({ const Value t251300 = construct(global(NM(428), SITE(161379)), nullptr, uint32_t(0)); set(self, NM(1434), t251300, SITE(161380)); t251300; });
(void)({ const Value t251301 = null; set(self, NM(3819), t251301, SITE(161381)); t251301; });
(void)({ const Value t251302 = null; set(self, NM(581), t251302, SITE(161382)); t251302; });
(void)({ const Value t251303 = construct(global(NM(428), SITE(161383)), nullptr, uint32_t(0)); set(self, NM(3820), t251303, SITE(161384)); t251303; });
(void)({ const Value t251306 = ({ const Value t251304[] = {made(SHAPE(2390), {Value(function(w17864, "takes", 1, {self}, 2)), Value(function(w17865, "long", 1, {self}, 2)), Value(function(w17866, "sounding", 0, {self}, 2)), Value(function(w17869, "play", 1, {self}, 2)), Value(function(w17870, "stop", 2, {self}, 2)), Value(function(w17871, "warm", 1, {self}, 2)), Value(function(w17872, "cue", 3, {self}, 2))}), made(SHAPE(2391), {random_102543, ({ const Value t251305 = log_102544; !truthy(t251305) ? t251305 : Value(function(w17873, "", 1, {log_102544}, 2)); })})}; construct(G.Surround_4880, t251304, uint32_t(2)); }); set(self, NM(3821), t251306, SITE(161385)); t251306; });
return self;
}
// function 152776
Value w18033(const Call& c) { (void)c;   const Value files_103191 = c.fn->held_()[0]; const Value n3_103198 = c.fn->held_()[1];  Value e_103199 = c[0]; 
return ({ const Value t253566 = global(NM(2354), SITE(163496)); ({ const Value t253567[] = {TX(14279), element(files_103191, n3_103198), e_103199}; invoke(t253566, NM(32), SITE(163497), t253567, uint32_t(3)); }); });
}
// pick 152845
Value w18052(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_103247 = c[0]; Box* g_103248 = box(c[1]); 
if (truthy(({ Value t253664; t253664 = ({ const Value t253665 = get(self, NM(797), SITE(163558)); if (t253665.none()) goto L253663; get(t253665, NM(133), SITE(163559)); }); L253663: t253664; }))) {
return ({ const Value t253675 = ({ const Value t253666 = self; ({ const Value t253667[] = {g_103248->v}; invoke(t253666, NM(3359), SITE(163560), t253667, uint32_t(1)); }); }); truthy(t253675) ? t253675 : (truthy(({ const Value t253674 = ({ Value t253671 = G.ELSE_4915; element(t253671, g_103248->v); }); !truthy(t253674) ? t253674 : Value(!truthy(({ const Value t253672 = G.NOELSE_4921; ({ const Value t253673[] = {g_103248->v}; invoke(t253672, NM(58), SITE(163562), t253673, uint32_t(1)); }); }))); })) ? ({ const Value t253668 = self; ({ const Value t253669[] = {({ Value t253670 = G.ELSE_4915; element(t253670, g_103248->v); })}; invoke(t253668, NM(3359), SITE(163561), t253669, uint32_t(1)); }); }) : null); });
}
Value V5_103249 = element(get(self, NM(194), SITE(163563)), who3_103247);
if (!truthy(V5_103249)) {
return null;
}
if (truthy(({ const Value t253676 = g_103248->v; ({ const Value t253677[] = {TX(2888)}; invoke(t253676, NM(311), SITE(163564), t253677, uint32_t(1)); }); }))) {
{
const Value t253680 = listOf(({ const Value t253678 = g_103248->v; ({ const Value t253679[] = {TX(2888)}; invoke(t253678, NM(20), SITE(163565), t253679, uint32_t(1)); }); })); Value grp_103264 = element(t253680, 0.0); Value c2_103265 = ({ Value t253682; t253682 = ({ const Value t253683 = element(V5_103249, grp_103264); if (t253683.none()) goto L253681; ({ const Value t253684[] = {Value(function(w18053, "", 1, {Value(reinterpret_cast<uint64_t>(g_103248), 0)}, 2))}; invoke(t253683, NM(386), SITE(163566), t253684, uint32_t(1)); }); }); L253681: t253682; });
if (truthy(c2_103265)) {
return c2_103265;
}
(void)(g_103248->v = grp_103264);
}
}
Value l_103250 = element(V5_103249, g_103248->v);
if (!truthy(l_103250)) {
return (truthy(({ Value t253688 = G.ELSE_4915; element(t253688, g_103248->v); })) ? ({ const Value t253685 = self; ({ const Value t253686[] = {who3_103247, ({ Value t253687 = G.ELSE_4915; element(t253687, g_103248->v); })}; invoke(t253685, NM(1066), SITE(163567), t253686, uint32_t(2)); }); }) : null);
}
{
Value q2_103267 = ({ const Value t253689 = l_103250; ({ const Value t253690[] = {Value(function(w18054, "", 1, {who3_103247, self}, 2))}; invoke(t253689, NM(53), SITE(163568), t253690, uint32_t(1)); }); });
if (truthy(lengthOf(q2_103267, SITE(163569)))) {
(void)(l_103250 = q2_103267);
}
}
Value lim9_103251 = ({ Value t253691 = G.LIMIT_4914; element(t253691, get(get(self, NM(206), SITE(163570)), NM(599), SITE(163571))); }); Value tame2_103252 = ({ const Value t253692 = l_103250; ({ const Value t253693[] = {Value(function(w18055, "", 1, {lim9_103251}, 2))}; invoke(t253692, NM(53), SITE(163572), t253693, uint32_t(1)); }); }); double low9_103253 = num(({ const Value t253694 = global(NM(14), SITE(163573)); ({ Arr* t253695 = array(1); spread(t253695, ({ const Value t253696 = l_103250; ({ const Value t253697[] = {Value(function(w18056, "", 1, {}, 2))}; invoke(t253696, NM(16), SITE(163574), t253697, uint32_t(1)); }); })); const Value t253695r = invoke(t253694, NM(257), SITE(163575), t253695->a, uint32_t(t253695->n)); keep(t253695); t253695r; }); }));
(void)(l_103250 = (truthy(lengthOf(tame2_103252, SITE(163577))) ? tame2_103252 : ({ const Value t253698 = l_103250; ({ const Value t253699[] = {Value(function(w18057, "", 1, {Value(low9_103253)}, 2))}; invoke(t253698, NM(53), SITE(163576), t253699, uint32_t(1)); }); })));
Value past_103254 = ({ const Value t253701 = get(self, NM(2833), SITE(163578)); const Value t253702 = add(who3_103247, g_103248->v); Value t253700 = element(t253701, t253702); if (!truthy(t253700)) { t253700 = Value(array()); put(t253701, t253702, t253700); } t253700; }); double rare4_103255 = Jmin(1.0, ({ Value t253709 = lengthOf(l_103250, SITE(163579)); (num(t253709) / num(({ const Value t253708 = ({ Value t253704; t253704 = lengthOf(({ const Value t253706 = ({ const Value t253705 = get(self, NM(305), SITE(163580)); if (t253705.none()) goto L253703; element(t253705, add(who3_103247, g_103248->v)); }); if (t253706.none()) goto L253703; ({ const Value t253707[] = {Value(function(w18058, "", 1, {lim9_103251}, 2))}; invoke(t253706, NM(53), SITE(163581), t253707, uint32_t(1)); }); }), SITE(163582)); L253703: t253704; }); truthy(t253708) ? t253708 : Value(1.0); }))); })); Value ago_103256 = Value(function(w18059, "ago", 1, {past_103254, Value(rare4_103255)}, 2)); Value old3_103257 = ({ Value t253714 = ({ const Value t253712 = ({ const Value t253710 = l_103250; ({ const Value t253711[] = {ago_103256}; invoke(t253710, NM(16), SITE(163583), t253711, uint32_t(1)); }); }); ({ const Value t253713[] = {Value(function(w18060, "", 2, {}, 2))}; invoke(t253712, NM(68), SITE(163584), t253713, uint32_t(1)); }); }); element(t253714, Jmax(0.0, (std::ceil((num(lengthOf(l_103250, SITE(163585))) * 0.3)) - 1.0))); }); Value pool4_103258 = ({ const Value t253715 = l_103250; ({ const Value t253716[] = {Value(function(w18061, "", 1, {ago_103256, old3_103257, past_103254, Value(rare4_103255)}, 2))}; invoke(t253715, NM(53), SITE(163586), t253716, uint32_t(1)); }); }); Value w_103259 = ({ const Value t253717 = pool4_103258; ({ const Value t253718[] = {Value(function(w18062, "", 1, {self}, 2))}; invoke(t253717, NM(16), SITE(163587), t253718, uint32_t(1)); }); });
double r_103260 = ({ Value t253722 = ({ const Value t253719 = self; invoke(t253719, NM(1308), SITE(163588), nullptr, uint32_t(0)); }); (num(t253722) * num(({ const Value t253720 = w_103259; ({ const Value t253721[] = {Value(function(w18063, "", 2, {}, 2)), Value(0.0)}; invoke(t253720, NM(475), SITE(163589), t253721, uint32_t(2)); }); }))); }); double k_103261 = 0.0;
while ((({ double t253723 = k_103261; (t253723 < (num(lengthOf(pool4_103258, SITE(163590))) - 1.0)); }) && ((r_103260 = ({ double t253724 = r_103260; (t253724 - num(element(w_103259, k_103261))); })) > 0.0))) {
(k_103261 = (k_103261 + 1.0));
}
Value id_103262 = get(element(pool4_103258, k_103261), NM(50), SITE(163591)); Value n3_103263 = ({ const Value t253725 = past_103254; ({ const Value t253726[] = {id_103262}; invoke(t253725, NM(388), SITE(163592), t253726, uint32_t(1)); }); });
if (less(n3_103263, Value(0.0), 3)) {
(void)({ const Value t253727 = past_103254; ({ const Value t253728[] = {n3_103263, Value(1.0)}; invoke(t253727, NM(349), SITE(163593), t253728, uint32_t(2)); }); });
}
(void)({ const Value t253729 = past_103254; ({ const Value t253730[] = {id_103262}; invoke(t253729, NM(1119), SITE(163594), t253730, uint32_t(1)); }); });
(void)({ const double t253731 = Jmin(num(lengthOf(past_103254, SITE(163595))), 40.0); set(past_103254, NM(55), Value(t253731), SITE(163596)); t253731; });
(void)({ const Value t253732 = self; invoke(t253732, NM(677), SITE(163597), nullptr, uint32_t(0)); });
return element(pool4_103258, k_103261);
}
// function 152908
Value w18072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_103293 = c.fn->held_()[0];  Value q2_103305 = c[0]; 
return lengthOf(({ const Value t253869 = self; ({ const Value t253870[] = {q2_103305, fig_103293}; invoke(t253869, NM(120), SITE(163704), t253870, uint32_t(2)); }); }), SITE(163705));
}
// grade 154441
Value w18220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t255958 = (num(({ const Value t255952 = ({ const Value t255950 = global(NM(51), SITE(165469)); ({ const Value t255951[] = {G.GROUNDS_4810}; invoke(t255950, NM(1336), SITE(165470), t255951, uint32_t(1)); }); }); ({ const Value t255953[] = {get(self, NM(397), SITE(165471))}; invoke(t255952, NM(388), SITE(165472), t255953, uint32_t(1)); }); })) * 10000.0); (t255958 + (truthy(get(self, NM(381), SITE(165476))) ? 0.0 : ({ double t255957 = (1.0 + Jround((num(({ const Value t255954 = self; ({ const Value t255955[] = {Value(12.0)}; invoke(t255954, NM(61), SITE(165473), t255955, uint32_t(1)); }); })) * 12.0))); (t255957 + (100.0 * Jround((num(({ const Value t255956 = get(get(self, NM(158), SITE(165474)), NM(307), SITE(165475)); truthy(t255956) ? t255956 : Value(0.0); })) / 3.0)))); }))); }));
}
// q2 154743
Value f18262(Value d_104261, Value L3_104208, Value S37_104213, Value lit7_104211, Value cover3_104221, Value snow2_104214, Value hz_104220, Value here3_104209) { Globals& G = *now_; 
Value p_104262 = ({ const Value t256683[] = {({ const Value t256684 = L3_104208; ({ const Value t256685[] = {get(S37_104213, NM(814), SITE(166086))}; invoke(t256684, NM(302), SITE(166087), t256685, uint32_t(1)); }); }), get(S37_104213, NM(814), SITE(166088)), Value((0.4 * num(lit7_104211)))}; call(G.mixc2_1916, undefined, t256683, uint32_t(3)); });
return ({ const Value t256686[] = {({ const Value t256687[] = {(less(cover3_104221, Value(0.02), 1) ? ({ const Value t256688[] = {p_104262, snow2_104214, Value((0.9 * num(cover3_104221)))}; call(G.mixc2_1916, undefined, t256688, uint32_t(3)); }) : p_104262), get(L3_104208, NM(308), SITE(166089)), f18258(d_104261, here3_104209)}; call(G.mixc2_1916, undefined, t256687, uint32_t(3)); })}; call(G.css2_1915, undefined, t256686, uint32_t(1)); });
}
// function 155011
Value w18297(const Call& c) { (void)c;   const Value base10_104486 = c.fn->held_()[0]; const double m4_104483 = num(c.fn->held_()[1]); const Value f3_104485 = c.fn->held_()[2]; const Value c2_104454 = c.fn->held_()[3]; const Value box10_104455 = c.fn->held_()[4]; const Value K_104453 = c.fn->held_()[5]; const Value s2_104457 = c.fn->held_()[6]; const Value k_104452 = c.fn->held_()[7];  const Value t257057 = listOf(c[0]); Value a2_104488 = element(t257057, 0.0); Value h4_104489 = element(t257057, 1.0); Value d_104490 = element(t257057, 2.0); Value i_104491 = c[1]; 
Value x_104492 = f18292(a2_104488, box10_104455, K_104453, s2_104457, k_104452); double y_104493 = ({ double t257058 = (num(base10_104486) - (num(h4_104489) * m4_104483)); (t257058 + (((num(element(get(f3_104485, NM(271), SITE(166413)), 1.0)) - num(d_104490)) * m4_104483) * 0.25)); });
if (truthy(i_104491)) { (void)({ const Value t257059 = c2_104454; ({ const Value t257060[] = {x_104492, Value(y_104493)}; invoke(t257059, NM(192), SITE(166414), t257060, uint32_t(2)); }); });
 } else { (void)({ const Value t257061 = c2_104454; ({ const Value t257062[] = {x_104492, Value(y_104493)}; invoke(t257061, NM(193), SITE(166415), t257062, uint32_t(2)); }); });
 }
return undefined;
}
// function 155202
Value w18324(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104585 = c.fn->held_()[0];  Value q2_104619 = c[0]; 
return Value(({ double t257406 = std::fabs((num(s2_104585) - num(get(q2_104619, NM(78), SITE(166773))))); less(Value(t257406), add(get(G.STOP_832, NM(139), SITE(166774)), Value(5.0)), 2); }));
}
// draw 156519
Value w18429(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105059 = c[0]; 
(void)({ const Value t259057 = get(self, NM(78), SITE(168719)); ({ const Value t259058[] = {Value(!truthy(({ const Value t259062 = get(self, NM(1762), SITE(168720)); !truthy(t259062) ? t259062 : ({ Value t259060; t259060 = ({ const Value t259061 = get(self, NM(1514), SITE(168721)); if (t259061.none()) goto L259059; get(t259061, NM(558), SITE(168722)); }); L259059: t259060; }); })))}; invoke(t259057, NM(2484), SITE(168723), t259058, uint32_t(1)); }); });
{ Finally fin_259063([&] {
(void)({ const Value t259064 = get(self, NM(78), SITE(168724)); invoke(t259064, NM(76), SITE(168725), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t259065 = self; ({ const Value t259066[] = {t_105059}; invoke(t259065, NM(302), SITE(168726), t259066, uint32_t(1)); }); });
}
}
return undefined;
}
// peak3 156680
Value f18454(Value X_105220, Value y2_105221, Value x_105061, Value soft9_105086) { 
(void)f18452(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_105220, y2_105221, x_105061, soft9_105086);
(void)f18452(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_105220, y2_105221, x_105061, soft9_105086);
return undefined;
}
Value w18454(const Call& c) { (void)c; const Value x_105061 = c.fn->held_()[0]; const Value soft9_105086 = c.fn->held_()[1]; return Value(f18454(c[0], c[1], x_105061, soft9_105086)); }
// function 156835
Value w18477(const Call& c) { (void)c;   const double air_105294 = num(c.fn->held_()[0]); const Value x_105061 = c.fn->held_()[1];  Value s2_105300 = c[0]; Value q2_105301 = c[1]; 
return add(add(s2_105300, f18475(q2_105301, x_105061)), Value(air_105294));
}
// log 159647
Value w18869(const Call& c) { (void)c;      
return TX(15555);
}
// worded 160127
Value w18947(const Call& c) { Globals& G = *now_; (void)c;     Value x_106222 = c[0]; Value i_106223 = c[1]; 
return ({ const Value t261643 = x_106222; !truthy(t261643) ? t261643 : ({ Obj* t261636 = object(2); copyInto(t261636, x_106222); copyInto(t261636, ({ const Value t261642 = element(x_106222, ({ const Value t261637[] = {i_106223}; call(G.kindOf7_5102, undefined, t261637, uint32_t(1)); })); truthy(t261642) ? t261642 : (truthy(({ const Value t261641 = get(x_106222, NM(2869), SITE(171360)); !truthy(t261641) ? t261641 : ({ const Value t261638 = G.TWIN_5119; ({ const Value t261639[] = {({ const Value t261640[] = {i_106223}; call(G.bodyOf_119, undefined, t261640, uint32_t(1)); })}; invoke(t261638, NM(311), SITE(171361), t261639, uint32_t(1)); }); }); })) ? get(x_106222, NM(2869), SITE(171359)) : Value(object())); })); Value{t261636}; }); });
}
// function 160263
Value w18967(const Call& c) { (void)c;   const Value f3_106254 = c.fn->held_()[0];  Value x_106255 = c[0]; 
return Value(equal(get(x_106255, NM(208), SITE(171391)), f3_106254));
}
// function 160902
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106493 = c.fn->held_()[0];  Value c2_106494 = c[0]; 
return ({ const Value t262129 = ({ const Value t262128[] = {s2_106493, c2_106494}; call(G.fit2_5257, undefined, t262128, uint32_t(2)); }); !truthy(t262129) ? t262129 : Value((f5343(c2_106494) > 1200.0)); });
}
// ok 160908
Value w19120(const Call& c) { (void)c;     Value s2_106499 = c[0]; 
return ({ const Value t262138 = get(s2_106499, NM(1434), SITE(171727)); ({ const Value t262139[] = {Value(function(w19121, "", 1, {s2_106499}, 2))}; invoke(t262138, NM(56), SITE(171728), t262139, uint32_t(1)); }); });
}
// function 162893
Value w19331(const Call& c) { (void)c;     Value c2_106947 = c[0]; 
return get(c2_106947, NM(148), SITE(172897));
}
// function 163063
Value w19389(const Call& c) { (void)c;     Value x_107084 = c[0]; 
return Value(!truthy(get(x_107084, NM(710), SITE(173603))));
}
// function 163069
Value w19398(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107092 = c.fn->held_()[0];  Value x_107094 = c[0]; 
return ({ const Value t264309 = get(({ Value t264308 = G.FAULTS_5111; element(t264308, get(x_107094, NM(208), SITE(173613))); }), NM(1055), SITE(173614)); ({ const Value t264310[] = {k_107092}; invoke(t264309, NM(311), SITE(173615), t264310, uint32_t(1)); }); });
}
// function 163100
Value w19430(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value t_107151 = c[0]; Value n3_107152 = c[1]; 
return ({ const Value t264711[] = {glue({({ const Value t264712[] = {get(c2_107124, NM(148), SITE(173993)), get(t_107151, NM(57), SITE(173994))}; call(G.tyreName_5109, undefined, t264712, uint32_t(2)); }), TX(16258)}), listed({TX(2829), get(c2_107124, NM(50), SITE(173995)), n3_107152}), made(SHAPE(753), {glue({Value(Jround(num(get(t_107151, NM(12), SITE(173996))))), TX(16259)})})}; call(G.ch_5335, undefined, t264711, uint32_t(3)); });
}
// function 163218
Value w19504(const Call& c) { Globals& G = *now_; (void)c;     Value m3_107277 = c[0]; 
return (G.LANDS8_5348 = ({ const Value t265091 = get(m3_107277, NM(4024), SITE(174404)); truthy(t265091) ? t265091 : Value(array()); }));
}
// function 163254
Value w19516(const Call& c) { (void)c;   const Value S37_107298 = c.fn->held_()[0];  Value k_107302 = c[0]; 
return listed({k_107302, element(get(S37_107298, NM(2398), SITE(174483)), k_107302)});
}
// rival 163487
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265490 = get(self, NM(3637), SITE(174903)); needObject(t265490); Value S37_107390 = get(t265490, NM(769), SITE(174904)); Value cars6_107391 = get(t265490, NM(1434), SITE(174905)); Value track3_107392 = get(t265490, NM(1474), SITE(174906)); Value describe2_107393 = get(t265490, NM(3666), SITE(174907)); Value run9_107394 = get(get(S37_107390, NM(1849), SITE(174908)), NM(367), SITE(174909)); Value t_107395 = ({ Value t265492; t265492 = ({ const Value t265493 = run9_107394; if (t265493.none()) goto L265491; get(t265493, NM(2063), SITE(174910)); }); L265491: t265492; });
if (!truthy(t_107395)) {
return null;
}
Value c2_107396 = element(cars6_107391, get(t_107395, NM(148), SITE(174911))); Value tr_107397 = ({ const Value t265494[] = {get(t_107395, NM(148), SITE(174912))}; call(track3_107392, undefined, t265494, uint32_t(1)); }); Value car3_107398 = ({ Obj* t265495 = object(1); copyInto(t265495, ({ const Value t265496[] = {get(t_107395, NM(148), SITE(174913)), TX(39)}; call(describe2_107393, undefined, t265496, uint32_t(2)); })); Value{t265495}; }); Value g_107399 = f5129(get(c2_107396, NM(1127), SITE(174914)), MISSING); Value end_107400 = ({ Value t265497 = get(tr_107397, NM(1765), SITE(174915)); add(t265497, get(tr_107397, NM(1942), SITE(174916))); }); Value go4_107401 = ({ const Value t265498 = g_107399; ({ const Value t265499[] = {Value(function(w19549, "", 1, {}, 2))}; invoke(t265498, NM(476), SITE(174917), t265499, uint32_t(1)); }); }); double t0_107402 = (less(go4_107401, Value(0.0), 1) ? ((num(go4_107401) - ({ double t265501 = (num(element(g_107399, go4_107401)) - 0.305); (t265501 / Jmax(0.000001, ({ Value t265500 = element(g_107399, go4_107401); (num(t265500) - num(element(g_107399, (num(go4_107401) - 1.0)))); }))); })) / 10.0) : 0.0); double base10_107403 = (num(({ const Value t265502[] = {g_107399, get(tr_107397, NM(1765), SITE(174918))}; call(G.crossing_4824, undefined, t265502, uint32_t(2)); })) - t0_107402); Value et_107404 = ({ const Value t265504 = ({ const Value t265503 = get(t_107395, NM(2132), SITE(174919)); !t265503.none() ? t265503 : get(t_107395, NM(2134), SITE(174920)); }); !t265504.none() ? t265504 : Value(base10_107403); }); double k_107405 = (base10_107403 / num(et_107404)); Value pos_107406 = Value(array());
{ double n3_107413 = 0.0;
for (; (n3_107413 < 1800.0); (n3_107413 = (n3_107413 + 1.0))) {
{
Value p_107414 = ({ const Value t265506[] = {g_107399, Value((Jmax(0.0, (t0_107402 + (({ double t265507 = (n3_107413 / 10.0); (t265507 - num(get(t_107395, NM(1510), SITE(174921)))); }) * k_107405))) * 10.0))}; call(G.along2_4822, undefined, t265506, uint32_t(2)); });
(void)({ const Value t265508 = pos_107406; ({ const Value t265509[] = {p_107414}; invoke(t265508, NM(2), SITE(174922), t265509, uint32_t(1)); }); });
if (less(p_107414, (looseEqual(get(t_107395, NM(2132), SITE(174925)), null) ? Value((num(get(tr_107397, NM(1765), SITE(174923))) * 0.4)) : get(tr_107397, NM(1765), SITE(174924))), 3)) {
break;
}
}
} }
Value all6_107407 = (looseEqual(get(t_107395, NM(2132), SITE(174928)), null) ? f5134(pos_107406, Value((num(get(tr_107397, NM(1765), SITE(174926))) * 0.4)), end_107400) : f5134(pos_107406, get(tr_107397, NM(1765), SITE(174927)), end_107400)); Value own9_107408 = ({ Obj* t265510 = object(3); copyInto(t265510, car3_107398); t265510->put(NM(1944), get(get(c2_107396, NM(1208), SITE(174929)), NM(1944), SITE(174930))); t265510->put(NM(2378), get(c2_107396, NM(2378), SITE(174931))); Value{t265510}; }); Value v_107409 = ({ Value t265511 = get(own9_107408, NM(2378), SITE(174932)); Value t265512 = get(c2_107396, NM(2415), SITE(174933)); f5136(own9_107408, t265511, t265512, all6_107407, get(tr_107397, NM(1765), SITE(174934))); }); Value d_107410 = ({ const Value t265513 = self; ({ const Value t265514[] = {run9_107394}; invoke(t265513, NM(1004), SITE(174935), t265514, uint32_t(1)); }); }); Value x_107411 = (looseEqual(get(t_107395, NM(2132), SITE(174937)), null) ? null : add(({ const Value t265515[] = {all6_107407, get(tr_107397, NM(1765), SITE(174936))}; call(G.crossing_4824, undefined, t265515, uint32_t(2)); }), d_107410));
return made(SHAPE(2641), {get(t_107395, NM(65), SITE(174938)), all6_107407, get(t_107395, NM(148), SITE(174939)), d_107410, x_107411, (looseEqual(get(t_107395, NM(2132), SITE(174941)), null) ? Value((num(get(tr_107397, NM(1765), SITE(174940))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2642), {get(t_107395, NM(148), SITE(174942)), ({ Value t265518 = get(own9_107408, NM(1943), SITE(174943)); add(t265518, Value(({ Value t265517 = get(c2_107396, NM(2415), SITE(174944)); (num(t265517) * ({ Value t265516 = get(own9_107408, NM(1924), SITE(174945)); (num(t265516) - num(get(own9_107408, NM(1943), SITE(174946)))); })); }))); }), all6_107407, get(v_107409, NM(0), SITE(174947)), get(v_107409, NM(1945), SITE(174948)), d_107410})});
}
// still 163587
Value w19572(const Call& c) { Globals& G = *now_; (void)c;      
return G.still6_7448;
}
// function 164346
Value w19635(const Call& c) { (void)c;   const Value B13_107606 = c.fn->held_()[0];  Value a2_107608 = c[0]; Value b_107609 = c[1]; Value i_107610 = c[2]; 
return (({ double t266086 = ({ double t266082 = ({ Value t266080 = element(b_107609, 2.0); (num(t266080) - num(element(b_107609, 0.0))); }); (t266082 * ({ Value t266081 = element(b_107609, 3.0); (num(t266081) - num(element(b_107609, 1.0))); })); }); (t266086 > ({ double t266085 = ({ Value t266083 = element(element(B13_107606, a2_107608), 2.0); (num(t266083) - num(element(element(B13_107606, a2_107608), 0.0))); }); (t266085 * ({ Value t266084 = element(element(B13_107606, a2_107608), 3.0); (num(t266084) - num(element(element(B13_107606, a2_107608), 1.0))); })); })); }) ? i_107610 : a2_107608);
}
// function 164628
Value w19659(const Call& c) { (void)c;   const Value c2_107693 = c.fn->held_()[0];  Value p_107694 = c[0]; 
(void)({ const Value t266264 = p_107694; ({ const Value t266265[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2719), Value(1.0), Value(0.01)}; invoke(t266264, NM(165), SITE(175748), t266265, uint32_t(7)); }); });
(void)({ const Value t266266 = p_107694; ({ const Value t266267[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_107693, NM(160), SITE(175749))), 1.6) < 0.8) ? TX(3995) : TX(16479)), Value(0.0)}; invoke(t266266, NM(150), SITE(175750), t266267, uint32_t(5)); }); });
(void)({ const Value t266268 = p_107694; ({ const Value t266269[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3863), Value(0.012)}; invoke(t266268, NM(210), SITE(175751), t266269, uint32_t(3)); }); });
(void)({ const Value t266270 = p_107694; ({ const Value t266271[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14312), Value(1.0), Value(0.01)}; invoke(t266270, NM(165), SITE(175752), t266271, uint32_t(7)); }); });
return undefined;
}
// function 164673
Value w19673(const Call& c) { (void)c;   const Value c2_107720 = c.fn->held_()[0];  Value p_107721 = c[0]; 
(void)({ const Value t266336 = p_107721; ({ const Value t266337[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1838), Value(1.0), Value(0.02)}; invoke(t266336, NM(165), SITE(175849), t266337, uint32_t(7)); }); });
(void)({ const Value t266338 = p_107721; ({ const Value t266339[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1838), Value(0.02)}; invoke(t266338, NM(290), SITE(175850), t266339, uint32_t(3)); }); });
double u_107722 = Jmod(num(get(c2_107720, NM(160), SITE(175851))), 6.0);
if ((u_107722 < 0.5)) {
(void)({ const Value t266340 = p_107721; ({ const Value t266341[] = {Value(0.2), Value((0.15 - ((u_107722 * u_107722) * 0.6))), Value(0.006), Value(0.01), TX(3811), Value(0.0)}; invoke(t266340, NM(252), SITE(175852), t266341, uint32_t(6)); }); });
}
return undefined;
}
// parked 165421
Value w19770(const Call& c) { (void)c;     Value p_107901 = c[0]; Value V5_107902 = c[1]; Value P16_107903 = c[2]; 
return ({ const Value t266771 = p_107901; ({ const Value t266772[] = {({ const Value t266773 = V5_107902; ({ const Value t266774[] = {get(P16_107903, NM(167), SITE(176100))}; invoke(t266773, NM(122), SITE(176101), t266774, uint32_t(1)); }); }), Value(({ Value t266775 = get(V5_107902, NM(8), SITE(176102)); (num(t266775) - (0.32 * num(get(V5_107902, NM(87), SITE(176103))))); })), Value(function(w19771, "", 1, {P16_107903}, 2))}; invoke(t266771, NM(54), SITE(176104), t266772, uint32_t(3)); }); });
}
// function 165597
Value w19802(const Call& c) { (void)c;     Value c2_107985 = c[0]; 
Value q2_107986 = get(get(get(c2_107985, NM(797), SITE(176259)), NM(54), SITE(176260)), NM(4053), SITE(176261));
if (less(({ const Value t266998 = get(get(c2_107985, NM(78), SITE(176262)), NM(3237), SITE(176263)); !t266998.none() ? t266998 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t266999 = get(c2_107985, NM(259), SITE(176264)); ({ const Value t267000[] = {({ const Value t267001 = c2_107985; ({ const Value t267002[] = {Value((num(get(q2_107986, NM(7), SITE(176265))) - 0.01))}; invoke(t267001, NM(122), SITE(176266), t267002, uint32_t(1)); }); }), Value(({ Value t267003 = get(get(c2_107985, NM(565), SITE(176267)), NM(127), SITE(176268)); (num(t267003) - (0.735 * num(get(get(c2_107985, NM(565), SITE(176269)), NM(87), SITE(176270))))); })), Value(function(w19803, "", 1, {c2_107985}, 2))}; invoke(t266999, NM(54), SITE(176271), t267000, uint32_t(3)); }); });
return undefined;
}
// side5 165783
Value w19833(const Call& c) { (void)c;     Value G17_108093 = c[0]; 
return Value((truthy(get(G17_108093, NM(731), SITE(176469))) ? (-1.0) : 1.0));
}
// function 165932
Value w19867(const Call& c) { (void)c;   const double x_108164 = num(c.fn->held_()[0]);  Value p_108168 = c[0]; 
return ({ const Value t267403 = p_108168; ({ const Value t267404[] = {listed({listed({Value((x_108164 + 0.18)), Value(1.86)}), listed({Value((x_108164 + 0.34)), Value(3.35)})}), TX(4129), Value(0.026)}; invoke(t267403, NM(290), SITE(176591), t267404, uint32_t(3)); }); });
}
// function 167457
Value w20079(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108594 = c[0]; 
const Value t268653 = c2_108594; needObject(t268653); Value P16_108595 = get(t268653, NM(797), SITE(177533)); Value w_108596 = ({ const Value t268654[] = {TX(2967), get(P16_108595, NM(481), SITE(177534))}; construct(G.Way2_5403, t268654, uint32_t(2)); });
(void)({ const Value t268669 = ({ const Value t268667 = ({ const Value t268665 = ({ const Value t268663 = ({ const Value t268661 = ({ const Value t268659 = ({ const Value t268657 = ({ const Value t268655 = w_108596; ({ const Value t268656[] = {Value(1.0)}; invoke(t268655, NM(804), SITE(177535), t268656, uint32_t(1)); }); }); ({ const Value t268658[] = {TX(1275), Value(3.4), made(SHAPE(143), {TX(4396), TX(4152)})}; invoke(t268657, NM(1069), SITE(177536), t268658, uint32_t(3)); }); }); ({ const Value t268660[] = {TX(1337), Value(1.6)}; invoke(t268659, NM(1069), SITE(177537), t268660, uint32_t(2)); }); }); ({ const Value t268662[] = {TX(1275), Value(2.6), made(SHAPE(2685), {TX(4396), TX(4152), made(SHAPE(951), {Value(0.6)})})}; invoke(t268661, NM(1069), SITE(177538), t268662, uint32_t(3)); }); }); ({ const Value t268664[] = {TX(1276), Value(1.4)}; invoke(t268663, NM(1069), SITE(177539), t268664, uint32_t(2)); }); }); ({ const Value t268666[] = {TX(1275), Value(2.4), made(SHAPE(143), {TX(4396), TX(4152)})}; invoke(t268665, NM(1069), SITE(177540), t268666, uint32_t(3)); }); }); ({ const Value t268668[] = {TX(1155), Value(1.4)}; invoke(t268667, NM(1069), SITE(177541), t268668, uint32_t(2)); }); }); invoke(t268669, NM(76), SITE(177542), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108596, NM(160), SITE(177543)), Value(array()), Value(array()), Value(function(w20080, "at", 1, {w_108596, P16_108595}, 2))});
}
// function 168064
Value w20185(const Call& c) { (void)c;     Value q2_108895 = c[0]; 
return ({ const Value t269567 = ({ const Value t269565 = ({ Arr* t269562 = array(1); spread(t269562, ({ const Value t269563 = Value(toStr(q2_108895)); ({ const Value t269564[] = {regex(TX(4637), "g")}; invoke(t269563, NM(2344), SITE(178073), t269564, uint32_t(1)); }); })); Value{t269562}; }); ({ const Value t269566[] = {Value(function(w20186, "", 1, {}, 2))}; invoke(t269565, NM(16), SITE(178074), t269566, uint32_t(1)); }); }); ({ const Value t269568[] = {Value(function(w20187, "", 1, {}, 2))}; invoke(t269567, NM(53), SITE(178075), t269568, uint32_t(1)); }); });
}
// function 168287
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108984 = c[0]; 
(void)({ const Value t269740 = p2_108984; ({ const Value t269741[] = {Value((-0.8)), Value((-0.4)), Value(1.6), Value(0.74), TX(16897), G.INK14_5561, Value(0.08)}; invoke(t269740, NM(165), SITE(178177), t269741, uint32_t(7)); }); });
{ double a2_108985 = (-0.76);
for (; (a2_108985 < 0.8); (void)(a2_108985 = (a2_108985 + 0.09))) {
(void)({ const Value t269743 = p2_108984; ({ const Value t269744[] = {listed({listed({Value(a2_108985), Value((-0.38))}), listed({Value(a2_108985), Value(0.32)})}), TX(16898), Value(0.02)}; invoke(t269743, NM(210), SITE(178178), t269744, uint32_t(3)); }); });
} }
(void)({ const Value t269745 = p2_108984; ({ const Value t269746[] = {Value((-0.02)), Value((-0.02)), Value(function(w20234, "", 1, {}, 2)), Value(0.06)}; invoke(t269745, NM(463), SITE(178179), t269746, uint32_t(4)); }); });
(void)({ const Value t269747 = p2_108984; ({ const Value t269748[] = {Value((-0.72)), Value((-0.5)), Value(0.2), Value(0.12), TX(4524), G.INK14_5561, Value(0.02)}; invoke(t269747, NM(165), SITE(178180), t269748, uint32_t(7)); }); });
return undefined;
}
// glitter 168297
Value w20235(const Call& c) { (void)c;     Value p_108988 = c[0]; Value x_108989 = c[1]; Value u_108990 = c[2]; Value t_108991 = c[3]; 
(void)({ const Value t269754 = p_108988; ({ const Value t269755[] = {glue({TX(278), Value((num(x_108989) - (0.16 * num(u_108990)))), TX(16888), x_108989, TX(249), Value(0.03), TX(249), add(x_108989, Value((0.2 * num(u_108990)))), TX(16888), add(x_108989, Value(0.05)), TX(16902), Value((num(x_108989) - (0.16 * num(u_108990)))), TX(16890)}), TX(4481), Value(0.0)}; invoke(t269754, NM(253), SITE(178183), t269755, uint32_t(3)); }); });
{ double n3_108992 = 0.0;
for (; (n3_108992 < 16.0); (n3_108992 = (n3_108992 + 1.0))) {
{
Value a2_108993 = add(x_108989, Value(((((Jmod((n3_108992 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_108990))));
if ((std::sin(({ double t269757 = (num(t_108991) * 3.0); (t269757 + (n3_108992 * 2.0)); })) > (-0.2))) {
(void)({ const Value t269758 = p_108988; ({ const Value t269759[] = {a2_108993, Value((0.012 + ((Jmod((n3_108992 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_108992) & i32(1.0))) ? TX(16903) : TX(3842)), Value(0.0)}; invoke(t269758, NM(150), SITE(178184), t269759, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// at 169800
Value w20353(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_109323 = c.fn->held_()[0]; const Value w_109324 = c.fn->held_()[1];  Value t_109325 = c[0]; 
Value x02_109326 = add(get(P16_109323, NM(481), SITE(178677)), Value(0.95)); Value hit3_109327 = add(get(P16_109323, NM(481), SITE(178678)), Value(0.3)); Value u_109328 = (less(t_109325, Value(3.0), 0) ? ({ const Value t270391[] = {add(x02_109326, Value(0.4)), hit3_109327, ({ const Value t270392[] = {Value((num(t_109325) / 3.0))}; call(G.clamp43_5643, undefined, t270392, uint32_t(1)); })}; call(G.mix28_5644, undefined, t270391, uint32_t(3)); }) : (less(t_109325, Value(3.5), 0) ? add(hit3_109327, Value(((num(t_109325) - 3.0) * 0.16))) : (less(t_109325, Value(4.4), 0) ? ({ const Value t270393[] = {add(hit3_109327, Value(0.08)), hit3_109327, Value(((num(t_109325) - 3.5) / 0.9))}; call(G.mix28_5644, undefined, t270393, uint32_t(3)); }) : (less(t_109325, Value(5.0), 0) ? add(hit3_109327, Value(((num(t_109325) - 4.4) * 0.2))) : ({ const Value t270394[] = {add(hit3_109327, Value(0.12)), add(x02_109326, Value(0.6)), ({ const Value t270395[] = {Value(((num(t_109325) - 5.0) / 4.0))}; call(G.clamp43_5643, undefined, t270395, uint32_t(1)); })}; call(G.mix28_5644, undefined, t270394, uint32_t(3)); })))));
return made(SHAPE(2661), {({ const Value t270396 = w_109324; ({ const Value t270397[] = {t_109325}; invoke(t270396, NM(54), SITE(178679), t270397, uint32_t(1)); }); }), made(SHAPE(2721), {Value(1.0)}), listed({Value(function(w20354, "", 1, {u_109328, t_109325}, 2))})});
}
// function 169826
Value w20363(const Call& c) { Globals& G = *now_; (void)c;     Value c2_109351 = c[0]; 
const Value t270458 = c2_109351; needObject(t270458); Value P16_109352 = get(t270458, NM(797), SITE(178724)); Value k_109353 = ({ const Value t270459[] = {TX(1293), Value((num(get(P16_109352, NM(12), SITE(178725))) - 0.5))}; construct(G.Way2_5403, t270459, uint32_t(2)); }); Value h4_109354 = ({ const Value t270460[] = {TX(2973), get(P16_109352, NM(481), SITE(178726))}; construct(G.Way2_5403, t270460, uint32_t(2)); }); Value x_109355 = add(get(P16_109352, NM(2260), SITE(178727)), Value(0.45));
(void)({ const Value t270469 = ({ const Value t270467 = ({ const Value t270465 = ({ const Value t270463 = ({ const Value t270461 = k_109353; ({ const Value t270462[] = {add(x_109355, Value(0.25)), Value(1.1)}; invoke(t270461, NM(1065), SITE(178728), t270462, uint32_t(2)); }); }); ({ const Value t270464[] = {Value((-1.0))}; invoke(t270463, NM(804), SITE(178729), t270464, uint32_t(1)); }); }); ({ const Value t270466[] = {TX(4166), Value(1.4), made(SHAPE(927), {made(SHAPE(976), {listed({Value(0.34), Value(0.18)})})})}; invoke(t270465, NM(1069), SITE(178730), t270466, uint32_t(3)); }); }); ({ const Value t270468[] = {get(P16_109352, NM(4078), SITE(178731)), Value(1.1), made(SHAPE(143), {TX(966), TX(3993)})}; invoke(t270467, NM(1065), SITE(178732), t270468, uint32_t(3)); }); }); ({ const Value t270470[] = {Value(1.0)}; invoke(t270469, NM(804), SITE(178733), t270470, uint32_t(1)); }); });
Value t0_109356 = get(k_109353, NM(160), SITE(178734));
(void)({ const Value t270477 = ({ const Value t270475 = ({ const Value t270473 = ({ const Value t270471 = k_109353; ({ const Value t270472[] = {TX(4018), Value(3.2), made(SHAPE(2685), {TX(966), TX(3993), made(SHAPE(2723), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t270471, NM(1069), SITE(178735), t270472, uint32_t(3)); }); }); ({ const Value t270474[] = {add(x_109355, Value(0.25)), Value(1.2), made(SHAPE(143), {TX(966), TX(3993)})}; invoke(t270473, NM(1065), SITE(178736), t270474, uint32_t(3)); }); }); ({ const Value t270476[] = {Value((num(get(P16_109352, NM(12), SITE(178737))) - 0.5)), Value(1.2)}; invoke(t270475, NM(1065), SITE(178738), t270476, uint32_t(2)); }); }); ({ const Value t270478[] = {Value(1.0)}; invoke(t270477, NM(76), SITE(178739), t270478, uint32_t(1)); }); });
(void)({ const Value t270485 = ({ const Value t270483 = ({ const Value t270481 = ({ const Value t270479 = h4_109354; ({ const Value t270480[] = {Value((num(t0_109356) - 0.4))}; invoke(t270479, NM(1080), SITE(178740), t270480, uint32_t(1)); }); }); ({ const Value t270482[] = {Value((-1.0))}; invoke(t270481, NM(804), SITE(178741), t270482, uint32_t(1)); }); }); ({ const Value t270484[] = {TX(1103), Value(3.8)}; invoke(t270483, NM(1069), SITE(178742), t270484, uint32_t(2)); }); }); invoke(t270485, NM(76), SITE(178743), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(k_109353, NM(160), SITE(178744)), listed({listed({Value((num(t0_109356) - 0.2)), TX(1293), TX(16940)}), listed({add(t0_109356, Value(2.0)), TX(2973), TX(16941)})}), Value(array()), Value(function(w20364, "at", 1, {h4_109354, k_109353}, 2))});
}
// at 169909
Value w20384(const Call& c) { (void)c;   const Value w_109417 = c.fn->held_()[0];  Value t_109418 = c[0]; 
return made(SHAPE(2665), {({ const Value t270644 = w_109417; ({ const Value t270645[] = {t_109418}; invoke(t270644, NM(54), SITE(178875), t270645, uint32_t(1)); }); })});
}
// at 169926
Value w20392(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109437 = c.fn->held_()[0]; const double x_109436 = num(c.fn->held_()[1]); const Value t0_109439 = c.fn->held_()[2];  Value t_109443 = c[0]; 
Value m3_109444 = ({ const Value t270693 = k_109437; ({ const Value t270694[] = {t_109443}; invoke(t270693, NM(54), SITE(178917), t270694, uint32_t(1)); }); });
if (equal(({ Value t270696; t270696 = ({ const Value t270697 = m3_109444; if (t270697.none()) goto L270695; get(t270697, NM(151), SITE(178918)); }); L270695: t270696; }), TX(4166))) {
(void)f5681(m3_109444, Value((x_109436 + 0.5)), Value((1.0 + (0.045 * num(((Jmod(std::floor(({ double t270699 = ((num(t_109443) - num(t0_109439)) - 0.1); (t270699 / (num(G.TAU77_5646) / 9.0)); })), 3.0) < 2.0) ? ({ const Value t270698[] = {t_109443, add(t0_109439, Value(0.1))}; call(G.swing2_5397, undefined, t270698, uint32_t(2)); }) : Value((-1.0))))))), undefined);
}
return made(SHAPE(1072), {listed({m3_109444})});
}
// function 169945
Value w20405(const Call& c) { (void)c;      
return Value(1.0);
}
// lim8 170279
Value w20444(const Call& c) { (void)c;     Value v_109550 = c[0]; Value t271013 = c[1]; if (t271013.undef()) t271013 = Value(0.0); Value a2_109551 = t271013; Value t271014 = c[2]; if (t271014.undef()) t271014 = Value(1.0); Value b_109552 = t271014; 
return (less(v_109550, a2_109551, 0) ? a2_109551 : (less(v_109550, b_109552, 1) ? b_109552 : v_109550));
}
// takes 170365
Value w20445(const Call& c) { Globals& G = *now_; (void)c;     Value I2_109553 = c[0]; Value k_109554 = c[1]; 
return (truthy(element(G.NAMES13_5680, k_109554)) ? ({ const Value t271015 = element(G.NAMES13_5680, k_109554); ({ const Value t271016[] = {Value(function(w20446, "", 1, {I2_109553}, 2))}; invoke(t271015, NM(53), SITE(179206), t271016, uint32_t(1)); }); }) : ({ const Value t271019 = ({ const Value t271017 = global(NM(51), SITE(179207)); ({ const Value t271018[] = {I2_109553}; invoke(t271017, NM(474), SITE(179208), t271018, uint32_t(1)); }); }); ({ const Value t271020[] = {Value(function(w20447, "", 1, {k_109554}, 2))}; invoke(t271019, NM(53), SITE(179209), t271020, uint32_t(1)); }); }));
}
// answer 170980
Value w20539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109797 = c[0]; 
Value t_109798 = get(self, NM(1366), SITE(180223)); Value S37_109799 = Value(function(w20540, "S37", 1, {self}, 2));
(void)({ const Value t272037 = made(SHAPE(2747), {get(self, NM(160), SITE(180224)), add(({ const Value t272036 = ({ Value t272034; t272034 = ({ const Value t272035 = element(t_109798, id_109797); if (t272035.none()) goto L272033; get(t272035, NM(153), SITE(180225)); }); L272033: t272034; }); truthy(t272036) ? t272036 : Value(0.0); }), Value(1.0))}); put(t_109798, id_109797, t272037); t272037; });
if (truthy(({ Value t272039; t272039 = ({ const Value t272041 = ({ Value t272040 = G.PLACE5_5603; element(t272040, get(self, NM(451), SITE(180226))); }); if (t272041.none()) goto L272038; const Value t272042 = get(t272041, NM(1984), SITE(180227)); if (t272042.none()) goto L272038; ({ const Value t272043[] = {self, id_109797, get(element(t_109798, id_109797), NM(153), SITE(180228)), S37_109799}; call(t272042, t272041, t272043, uint32_t(4)); }); }); L272038: t272039; }))) {
return undefined;
}
if ((equal(id_109797, TX(3881)) || equal(id_109797, TX(858)))) {
{
(void)({ const Value t272044[] = {TX(6995)}; call(S37_109799, undefined, t272044, uint32_t(1)); });
if ((equal(get(element(t_109798, id_109797), NM(153), SITE(180229)), Value(3.0)) && !truthy(get(self, NM(2119), SITE(180230))))) {
(void)({ const Value t272045 = self; ({ const Value t272046[] = {TX(2971), TX(16967), Value(0.6)}; invoke(t272045, NM(4061), SITE(180231), t272046, uint32_t(3)); }); });
}
}
}
if (equal(id_109797, TX(1260))) {
(void)({ const Value t272047[] = {TX(7009)}; call(S37_109799, undefined, t272047, uint32_t(1)); });
}
if (equal(id_109797, TX(3866))) {
(void)({ const Value t272048[] = {TX(1415)}; call(S37_109799, undefined, t272048, uint32_t(1)); });
}
if (equal(id_109797, TX(3877))) {
{
(void)({ const Value t272049[] = {TX(4021), Value((-6.0))}; call(S37_109799, undefined, t272049, uint32_t(2)); });
(void)({ const Value t272050[] = {TX(16916), Value(0.0), Value(function(w20542, "", 0, {}, 2))}; call(S37_109799, undefined, t272050, uint32_t(3)); });
}
}
if (truthy(({ const Value t272053 = ({ const Value t272051 = id_109797; ({ const Value t272052[] = {TX(2206)}; invoke(t272051, NM(385), SITE(180232), t272052, uint32_t(1)); }); }); truthy(t272053) ? t272053 : Value(equal(id_109797, TX(16965))); }))) {
(void)({ const Value t272054[] = {TX(640)}; call(S37_109799, undefined, t272054, uint32_t(1)); });
}
return undefined;
}
// function 171118
Value w20560(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109898 = c[0]; 
return ({ const Value t272477 = p2_109898; ({ const Value t272478[] = {get(G17_109848, NM(1998), SITE(180636)), Value(0.0), Value(function(w20561, "", 1, {Value(up6_109856), G17_109848}, 2))}; invoke(t272477, NM(463), SITE(180637), t272478, uint32_t(3)); }); });
}
// function 171409
Value w20626(const Call& c) { (void)c;   const Value id_110059 = c.fn->held_()[0];  Value q2_110070 = c[0]; 
return Value(({ Value t272918 = get(q2_110070, NM(50), SITE(181097)); equal(t272918, Value(num(id_110059))); }));
}
// function 171637
Value w20665(const Call& c) { (void)c;     Value p2_110175 = c[0]; 
(void)({ const Value t273174 = p2_110175; ({ const Value t273175[] = {TX(17036), TX(17037)}; invoke(t273174, NM(253), SITE(181327), t273175, uint32_t(2)); }); });
for (Walk t273176(listed({listed({Value(0.42), Value(0.84), Value(0.3), Value(0.1)}), listed({Value(1.1), Value(1.24), Value(1.0), Value(0.1)}), listed({Value(1.92), Value(0.9), Value(2.0), Value(0.1)}), listed({Value(0.7), Value(0.8), Value(0.8), Value(0.06)})})); t273176.next();) { const Value t273177 = listOf(t273176.now()); Value a2_110176 = element(t273177, 0.0); Value b_110177 = element(t273177, 1.0); Value c2_110178 = element(t273177, 2.0); Value d_110179 = element(t273177, 3.0);
(void)({ const Value t273178 = p2_110175; ({ const Value t273179[] = {listed({listed({a2_110176, b_110177}), listed({c2_110178, d_110179})}), TX(16515), Value(0.02)}; invoke(t273178, NM(210), SITE(181328), t273179, uint32_t(3)); }); });
}
(void)({ const Value t273180 = p2_110175; ({ const Value t273181[] = {Value(0.42), Value(0.1), Value(0.2), TX(1813)}; invoke(t273180, NM(150), SITE(181329), t273181, uint32_t(4)); }); });
(void)({ const Value t273182 = p2_110175; ({ const Value t273183[] = {Value(0.42), Value(0.1), Value(0.1), TX(1764)}; invoke(t273182, NM(150), SITE(181330), t273183, uint32_t(4)); }); });
return undefined;
}
// ends 172112
Value w20734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t273502 = get(self, NM(367), SITE(181591)); invoke(t273502, NM(1065), SITE(181592), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 172588
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110620 = c[0]; 
Value L3_110621 = ({ const Value t274183 = G.barn_5795; ({ const Value t274184[] = {c2_110620}; invoke(t274183, NM(247), SITE(181972), t274184, uint32_t(1)); }); }); double o_110622 = (truthy(get(c2_110620, NM(81), SITE(181973))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM26_5767, Value((1.25 * num(L3_110621)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM26_5767, Value((0.5 * num(L3_110621)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM26_5767, Value((0.62 * num(L3_110621)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5768, Value((0.75 * o_110622))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5768, Value((0.5 * o_110622))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_110622))})});
}
// hand3 173012
Value w20867(const Call& c) { (void)c;     Value p_110875 = c[0]; Value s2_110876 = c[1]; Value a2_110877 = c[2]; Value b_110878 = c[3]; Value z_110879 = c[4]; Value col_110880 = c[5]; Value w_110881 = c[6]; 
return ({ const Value t274833 = ({ Arr* t274832 = array(1); spread(t274832, s2_110876); Value{t274832}; }); ({ const Value t274834[] = {Value(function(w20868, "", 2, {p_110875, a2_110877, z_110879, b_110878, col_110880, w_110881}, 2))}; invoke(t274833, NM(21), SITE(182368), t274834, uint32_t(1)); }); });
}
// face5 173820
Value w20951(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_111291 = num(c.fn->held_()[0]); const double h4_111292 = num(c.fn->held_()[1]); const double rot_111293 = num(c.fn->held_()[2]);  Value z_111315 = c[0]; Value col_111316 = c[1]; Value t276117 = c[2]; if (t276117.undef()) t276117 = Value(1.0); Value line9_111317 = t276117; 
return ({ const Value t276118 = self; ({ const Value t276119[] = {Value(1.0), z_111315, Value(function(w20952, "", 1, {Value(w_111291), Value(h4_111292), col_111316, line9_111317, Value(rot_111293)}, 2))}; invoke(t276118, NM(1232), SITE(183535), t276119, uint32_t(3)); }); });
}
// wall 174102
Value w21000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111447 = c[0]; Value b_111448 = c[1]; Value d_111449 = c[2]; 
Value k_111450 = get(self, NM(87), SITE(183729));
(void)({ const Value t276373 = TX(17284); set(x_111447, NM(27), t276373, SITE(183730)); t276373; });
(void)({ const Value t276374 = x_111447; ({ const Value t276375[] = {Value(0.0), Value(0.0), get(b_111448, NM(29), SITE(183731)), get(b_111448, NM(42), SITE(183732))}; invoke(t276374, NM(46), SITE(183733), t276375, uint32_t(4)); }); });
{ double a2_111451 = 0.0;
for (; (a2_111451 < 1.0); (void)(a2_111451 = (a2_111451 + 0.06))) {
{
(void)({ const Value t276377 = TX(17396); set(x_111447, NM(27), t276377, SITE(183734)); t276377; });
(void)({ const Value t276378 = x_111447; ({ const Value t276379[] = {Value((a2_111451 * num(k_111450))), Value(0.0), Value((0.028 * num(k_111450))), get(b_111448, NM(42), SITE(183735))}; invoke(t276378, NM(46), SITE(183736), t276379, uint32_t(4)); }); });
}
} }
{ double i_111452 = 0.0;
for (; (i_111452 < 260.0); (i_111452 = (i_111452 + 1.0))) {
{
(void)({ const Value t276381 = (truthy(Jmod(i_111452, 2.0)) ? TX(17397) : TX(17398)); set(x_111447, NM(27), t276381, SITE(183737)); t276381; });
(void)({ const Value t276382 = x_111447; ({ const Value t276383[] = {Value(({ Value t276385 = ({ const Value t276384[] = {Value(1.0), Value(i_111452)}; call(G.hash_260, undefined, t276384, uint32_t(2)); }); (num(t276385) * num(get(b_111448, NM(29), SITE(183738)))); })), Value(({ Value t276387 = ({ const Value t276386[] = {Value(2.0), Value(i_111452)}; call(G.hash_260, undefined, t276386, uint32_t(2)); }); (num(t276387) * num(get(b_111448, NM(42), SITE(183739)))); })), Value(((2.0 + (4.0 * num(({ const Value t276388[] = {Value(3.0), Value(i_111452)}; call(G.hash_260, undefined, t276388, uint32_t(2)); })))) * num(d_111449))), Value((1.1 * num(d_111449)))}; invoke(t276382, NM(46), SITE(183740), t276383, uint32_t(4)); }); });
}
} }
return undefined;
}
// cell2 174411
Value w21044(const Call& c) { Globals& G = *now_; (void)c;     Value n3_111606 = c[0]; 
const Value t276853 = listOf(G.CAL_5873); Value x_111607 = element(t276853, 0.0); Value w_111608 = element(t276853, 2.0); double W9_111609 = ((0.92 / 4.0) * num(w_111608)); double H6_111610 = ((1.06 / 5.0) * num(w_111608));
return listed({({ Value t276854 = add(x_111607, Value((0.04 * num(w_111608)))); add(t276854, Value(((Jmod(num(n3_111606), 4.0) + 0.5) * W9_111609))); }), Value(({ double t276857 = ({ Value t276856 = ({ Value t276855 = element(G.CAL_5873, 1.0); add(t276855, Value((1.42 * num(w_111608)))); }); (num(t276856) - (0.32 * num(w_111608))); }); (t276857 - ((double(i32((num(n3_111606) / 4.0)) | i32(0.0)) + 0.5) * H6_111610)); })), Value(W9_111609), Value(H6_111610)});
}
// function 174598
Value w21066(const Call& c) { (void)c;   const Value t_111698 = c.fn->held_()[0]; const Value P16_111699 = c.fn->held_()[1];  Value q2_111736 = c[0]; 
return listed({Value(({ double t277205 = (num(t_111698) - num(get(P16_111699, NM(1244), SITE(184289)))); (t277205 - num(element(q2_111736, 0.0))); })), q2_111736});
}
// function 174802
Value w21093(const Call& c) { (void)c;   const Value n3_111863 = c.fn->held_()[0]; const Value t_111860 = c.fn->held_()[1]; const Value rate_111864 = c.fn->held_()[2]; const Value seed2_111870 = c.fn->held_()[3]; const Value way3_111868 = c.fn->held_()[4]; const Value up6_111869 = c.fn->held_()[5]; const Value size2_111865 = c.fn->held_()[6]; const Value col_111866 = c.fn->held_()[7]; const Value al_111867 = c.fn->held_()[8];  Value x_111871 = c[0]; Value k_111872 = c[1]; 
{ double i_111873 = 0.0;
for (; less(Value(i_111873), n3_111863, 0); (i_111873 = (i_111873 + 1.0))) {
{
const Value t277400 = listOf(f63(t_111860, rate_111864, Value(i_111873), seed2_111870)); Value u_111874 = element(t277400, 0.0); Value r_111875 = element(t277400, 1.0);
(void)({ double t277404 = (({ double t277402 = (num(way3_111868) * num(u_111874)); (t277402 + (0.12 * (num(({ const Value t277401[] = {Value(1.0)}; call(r_111875, undefined, t277401, uint32_t(1)); })) - 0.5))); }) * num(k_111872)); double t277405 = ((-(num(up6_111869) * num(u_111874))) * num(k_111872)); double t277406 = ((num(size2_111865) * num(add(Value(0.35), u_111874))) * num(k_111872)); double t277407 = ({ double t277403 = (num(al_111867) * Jmin(1.0, (num(u_111874) * 6.0))); (t277403 * (1.0 - num(u_111874))); }); f70(x_111871, Value(t277404), Value(t277405), t277406, col_111866, Value(t277407), Value(i_111873)); });
}
} }
return undefined;
}
// function 174937
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111977 = c.fn->held_()[0];  Value p2_111989 = c[0]; 
return ({ const Value t277678 = p2_111989; ({ const Value t277679[] = {get(q2_111977, NM(148), SITE(184525)), Value(((-num(({ const Value t277680[] = {q2_111977}; call(G.mid4_5900, undefined, t277680, uint32_t(1)); }))) * 1.05)), Value((-0.04)), Value(1.06), made(SHAPE(872), {Value(0.0), Value(1.0)})}; invoke(t277678, NM(1075), SITE(184526), t277679, uint32_t(5)); }); });
}
// cash 175270
Value w21162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_112109 = c[0]; 
return made(SHAPE(2820), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER5_5914, listed({listed({Value(0.6), TX(4497), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4497), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1033), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1033), Value((-2.0)), Value(0.4)})}), Value(function(w21163, "back", 3, {}, 2)), Value(function(w21164, "live", 2, {q2_112109}, 2))});
}
// live 175607
Value w21216(const Call& c) { (void)c;      
return Value(0.0);
}
// live 175642
Value w21222(const Call& c) { Globals& G = *now_; (void)c;     Value p_112274 = c[0]; Value t_112275 = c[1]; 
(void)({ const Value t278458 = p_112274; ({ const Value t278459[] = {Value(0.55), Value(0.02), Value(function(w21223, "", 1, {}, 2))}; invoke(t278458, NM(463), SITE(184843), t278459, uint32_t(3)); }); });
Value u_112276 = ({ const Value t278460[] = {t_112275, Value(3.9), Value(4.9)}; call(G.st3_5844, undefined, t278460, uint32_t(3)); }); double x_112277 = 3.35;
(void)({ const Value t278461 = p_112274; ({ const Value t278462[] = {Value(x_112277), Value(0.02), Value(function(w21224, "", 1, {u_112276}, 2))}; invoke(t278461, NM(463), SITE(184844), t278462, uint32_t(3)); }); });
(void)({ const Value t278463[] = {p_112274, t_112275, TX(17653), listed({listed({Value(0.0), Value(6.1)}), listed({Value(1.0), Value(6.1)}), listed({Value(2.6), Value(5.05)}), listed({Value(9.0), Value(5.05)})}), (less(t_112275, Value(1.5), 0) ? made(SHAPE(1347), {Value((-1.0)), TX(1290)}) : made(SHAPE(2834), {Value((-1.0)), made(SHAPE(1456), {listed({({ const Value t278464[] = {Value(0.3), Value(0.2), u_112276}; call(G.mix38_5889, undefined, t278464, uint32_t(3)); }), ({ Value t278466 = ({ const Value t278465[] = {Value((-0.5)), Value((-0.56)), u_112276}; call(G.mix38_5889, undefined, t278465, uint32_t(3)); }); add(t278466, Value((less(t_112275, Value(3.0), 0) ? 0.1 : 0.0))); })}), listed({Value(0.16), Value((-0.5))}), ({ const Value t278467[] = {Value(0.3), Value((-0.02)), u_112276}; call(G.mix38_5889, undefined, t278467, uint32_t(3)); }), Value(0.15)})}))}; call(G.walk4_5898, undefined, t278463, uint32_t(5)); });
return undefined;
}
// photo 176002
Value w21284(const Call& c) { (void)c;     Value q2_112425 = c[0]; 
return made(SHAPE(2843), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(17724)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(17724)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(17724)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(17724)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(17724)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(17724)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(17724)})}), listed({listed({Value(1.1), TX(1033), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1033), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4601), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4484), Value((-11.0)), Value(0.1)})}), Value(function(w21285, "back", 1, {}, 2)), Value(function(w21287, "live", 2, {}, 2))});
}
// left 176022
Value f21288(Value p2_112441, double W9_112432, double H6_112433) { Globals& G = *now_; 
return ({ const Value t279005[] = {p2_112441, Value(W9_112432), Value(H6_112433), Value(10.0), Value(function(w21289, "", 1, {Value(W9_112432), Value(H6_112433)}, 2))}; call(G.page3_5920, undefined, t279005, uint32_t(5)); });
}
Value w21288(const Call& c) { (void)c; const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]); return Value(f21288(c[0], W9_112432, H6_112433)); }
// flagline 176500
Value w21332(const Call& c) { Globals& G = *now_; (void)c;     Value p_112610 = c[0]; Value a2_112611 = c[1]; Value y02_112612 = c[2]; Value y12_112613 = c[3]; 
{ double i_112614 = 0.0;
for (; (i_112614 < 6.0); (i_112614 = (i_112614 + 1.0))) {
(void)({ const Value t279328 = p_112610; ({ const Value t279329[] = {listed({listed({add(a2_112611, Value((truthy(double(i32(i_112614) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279330[] = {y02_112612, y12_112613, Value((i_112614 / 6.0))}; call(G.mix39_5944, undefined, t279330, uint32_t(3)); })}), listed({({ Value t279331 = add(a2_112611, Value(0.09)); add(t279331, Value((truthy(double(i32(i_112614) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279332[] = {y02_112612, y12_112613, Value((i_112614 / 6.0))}; call(G.mix39_5944, undefined, t279332, uint32_t(3)); })}), listed({({ Value t279333 = add(a2_112611, Value(0.09)); add(t279333, Value((truthy(double(i32(i_112614) & i32(1.0))) ? 0.0 : 0.09))); }), ({ const Value t279334[] = {y02_112612, y12_112613, Value(((i_112614 + 1.0) / 6.0))}; call(G.mix39_5944, undefined, t279334, uint32_t(3)); })}), listed({add(a2_112611, Value((truthy(double(i32(i_112614) & i32(1.0))) ? 0.0 : 0.09))), ({ const Value t279335[] = {y02_112612, y12_112613, Value(((i_112614 + 1.0) / 6.0))}; call(G.mix39_5944, undefined, t279335, uint32_t(3)); })})}), TX(17795), Value(0.0)}; invoke(t279328, NM(259), SITE(185259), t279329, uint32_t(3)); }); });
} }
return undefined;
}
// function 176808
Value w21386(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112808 = c[0]; 
(void)({ const Value t279806 = p2_112808; ({ const Value t279807[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17581), G.INK22_5942, Value(0.01)}; invoke(t279806, NM(165), SITE(185504), t279807, uint32_t(7)); }); });
(void)({ const Value t279808 = p2_112808; ({ const Value t279809[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6226), G.INK22_5942, Value(0.02)}; invoke(t279808, NM(165), SITE(185505), t279809, uint32_t(7)); }); });
(void)({ const Value t279810 = p2_112808; ({ const Value t279811[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17869), G.INK22_5942, Value(0.02)}; invoke(t279810, NM(165), SITE(185506), t279811, uint32_t(7)); }); });
(void)({ const Value t279812 = p2_112808; ({ const Value t279813[] = {TX(17870), Value(0.25), Value(0.25), Value(0.11), TX(17588), TX(11), Value(600.0)}; invoke(t279812, NM(160), SITE(185507), t279813, uint32_t(7)); }); });
return undefined;
}
// function 177620
Value w21530(const Call& c) { (void)c;   const Value p_113135 = c.fn->held_()[0]; const Value C6_113140 = c.fn->held_()[1]; const Value q3_113137 = c.fn->held_()[2]; const Value t_113136 = c.fn->held_()[3]; const Value back5_113138 = c.fn->held_()[4];  Value who3_113143 = c[0]; Value i_113144 = c[1]; 
(void)({ const Value t280959 = p_113135; ({ const Value t280960[] = {Value((num(f21529(i_113144, back5_113138)) - 0.03)), Value(0.16), Value(function(w21531, "", 1, {i_113144, C6_113140}, 2))}; invoke(t280959, NM(463), SITE(185990), t280960, uint32_t(3)); }); });
(void)({ const Value t280961 = q3_113137; ({ const Value t280962[] = {p_113135, t_113136, who3_113143, f21529(i_113144, back5_113138), ({ Obj* t280963 = object(6); t280963->put(NM(152), Value((truthy(Jmod(num(i_113144), 2.0)) ? (-1.0) : 1.0))); t280963->put(NM(722), Value(1.0)); t280963->put(NM(151), ({ Value t280964 = listed({TX(1358), TX(1514), TX(1359)}); element(t280964, Jmod(num(i_113144), 3.0)); })); copyInto(t280963, (truthy(Jmod(num(i_113144), 3.0)) ? Value(object()) : made(SHAPE(140), {TX(966)}))); t280963->put(NM(1745), Value(1.0)); t280963->put(NM(346), Value(0.0)); Value{t280963}; }), Value(0.16)}; invoke(t280961, NM(2057), SITE(185991), t280962, uint32_t(6)); }); });
return undefined;
}
// function 177899
Value w21582(const Call& c) { Globals& G = *now_; (void)c;     Value p_113307 = c[0]; Value w_113308 = c[1]; Value h4_113309 = c[2]; 
(void)({ const Value t281281[] = {p_113307, w_113308, h4_113309, TX(18131)}; call(G.boards10_5997, undefined, t281281, uint32_t(4)); });
(void)({ const Value t281282 = p_113307; ({ const Value t281283[] = {Value(0.23), Value((num(h4_113309) / 2.0)), Value(function(w21583, "", 1, {}, 2)), Value((-0.03))}; invoke(t281282, NM(463), SITE(186149), t281283, uint32_t(4)); }); });
return undefined;
}
// function 178114
Value w21625(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113456 = c[0]; 
(void)({ const Value t281669 = p2_113456; ({ const Value t281670[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.1), TX(18190), G.INK22_5942, Value(0.0), Value(0.003)}; invoke(t281669, NM(165), SITE(186318), t281670, uint32_t(8)); }); });
(void)({ const Value t281671 = p2_113456; ({ const Value t281672[] = {Value(0.1), Value(0.05), Value(0.05), Value(0.02), TX(18194), Value(0.0)}; invoke(t281671, NM(252), SITE(186319), t281672, uint32_t(6)); }); });
return undefined;
}
// live 178318
Value w21668(const Call& c) { Globals& G = *now_; (void)c;     Value p_113584 = c[0]; Value t_113585 = c[1]; Value q3_113586 = c[2]; 
double y_113587 = (num(get(q3_113586, NM(227), SITE(186475))) / 2.0); double d_113588 = (0.005 * num(({ const Value t281978[] = {Value((num(t_113585) * 1.1))}; call(G.sin11_5945, undefined, t281978, uint32_t(1)); }))); double out10_113589 = (equal(get(q3_113586, NM(1066), SITE(186476)), TX(2870)) ? (num(({ const Value t281979[] = {({ const Value t281980[] = {q3_113586, t_113585}; call(G.now3_5991, undefined, t281980, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st3_5844, undefined, t281979, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6351(p_113584, TX(817), Value((0.1 - out10_113589)), Value(((y_113587 - 0.08) + d_113588)), Value(0.3), 1.0, get(G.CUFF_5994, NM(2083), SITE(186477)));
(void)f6351(p_113584, TX(212), Value((0.78 + out10_113589)), Value((y_113587 + 0.1)), Value(0.25), 0.95, ({ Obj* t281981 = object(2); copyInto(t281981, get(G.CUFF_5994, NM(4141), SITE(186478))); t281981->put(NM(152), Value((-1.0))); Value{t281981}; }));
(void)f6351(p_113584, TX(4761), Value((0.76 + out10_113589)), Value((y_113587 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t281982 = object(2); copyInto(t281982, get(G.CUFF_5994, NM(2337), SITE(186479))); t281982->put(NM(152), Value((-1.0))); Value{t281982}; }));
(void)({ const Value t281983[] = {p_113584, Value((0.665 + (out10_113589 * 0.8))), Value((y_113587 - 0.24)), TX(3940), Value(0.8)}; call(G.MUG_6002, undefined, t281983, uint32_t(5)); });
(void)({ const Value t281984 = p_113584; ({ const Value t281985[] = {Value((0.4 + (0.11 * num(({ const Value t281986[] = {Value((num(t_113585) * 1.7))}; call(G.cos10_5946, undefined, t281986, uint32_t(1)); }))))), Value((y_113587 + (0.1 * num(({ const Value t281987[] = {Value((num(t_113585) * 2.3))}; call(G.sin11_5945, undefined, t281987, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18238), Value(0.0)}; invoke(t281984, NM(252), SITE(186480), t281985, uint32_t(6)); }); });
(void)({ const Value t281988[] = {p_113584, t_113585, Value(0.42), Value((y_113587 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_5939, undefined, t281988, uint32_t(6)); });
return undefined;
}
// laughnear 178458
Value w21698(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113677 = c[0]; 
return ({ const Value t282195[] = {Value(1.7), Value(0.0), Value(function(w21699, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4808), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w21700, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282195, uint32_t(4)); });
}
// function 178620
Value w21732(const Call& c) { (void)c;     Value q2_113776 = c[0]; 
return element(q2_113776, 1.0);
}
// do 179156
Value w21817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113942 = c[0]; 
Value next3_113943 = undefined;
{ try {
(void)(next3_113943 = ({ Arr* t283149 = array(2); t283149->push(get(self, NM(78), SITE(187461))); spread(t283149, a2_113942); const Value t283149r = call(G.act2_7404, undefined, t283149->a, uint32_t(t283149->n)); keep(t283149); t283149r; }));
}
 catch (Thrown& t283148) { (void)t283148; Value e_113948 = t283148.v;
(void)({ const Value t283150 = get(e_113948, NM(2669), SITE(187462)); set(self, NM(1554), t283150, SITE(187463)); t283150; });
return ({ const Value t283151 = self; ({ const Value t283152[] = {Value(true)}; invoke(t283151, NM(339), SITE(187464), t283152, uint32_t(1)); }); });
} }
Value was_113944 = get(self, NM(78), SITE(187465));
(void)({ const Value t283153 = next3_113943; set(self, NM(78), t283153, SITE(187466)); t283153; });
(void)({ const Value t283154 = self; invoke(t283154, NM(35), SITE(187467), nullptr, uint32_t(0)); });
(void)({ const Value t283155 = self; ({ const Value t283156[] = {was_113944}; invoke(t283155, NM(2192), SITE(187468), t283156, uint32_t(1)); }); });
Value show4_113945 = ({ const Value t283157 = get(self, NM(393), SITE(187469)); ({ const Value t283158[] = {a2_113942, was_113944, next3_113943}; invoke(t283157, NM(1997), SITE(187470), t283158, uint32_t(3)); }); });
if (truthy(lengthOf(({ const Value t283159 = self; ({ const Value t283160[] = {element(a2_113942, 0.0), was_113944, next3_113943, show4_113945}; invoke(t283159, NM(713), SITE(187471), t283160, uint32_t(4)); }); }), SITE(187472)))) {
(void)(show4_113945 = null);
}
(void)({ const Value t283161 = null; set(self, NM(1554), t283161, SITE(187473)); t283161; });
(void)({ const Value t283162 = null; set(self, NM(333), t283162, SITE(187474)); t283162; });
(void)({ const Value t283163 = null; set(self, NM(4152), t283163, SITE(187475)); t283163; });
Value n3_113946 = element(a2_113942, 0.0); double id_113947 = num(element(a2_113942, 1.0));
if (truthy(({ const Value t283164 = listed({TX(4667), TX(4668)}); ({ const Value t283165[] = {n3_113946}; invoke(t283164, NM(311), SITE(187476), t283165, uint32_t(1)); }); }))) {
return ({ const Value t283166 = self; ({ const Value t283167[] = {TX(2979)}; invoke(t283166, NM(4148), SITE(187477), t283167, uint32_t(1)); }); });
}
if (truthy(({ const bool t283169 = equal(n3_113946, TX(3423)); !t283169 ? Value(t283169) : ({ const Value t283168 = self; invoke(t283168, NM(1958), SITE(187478), nullptr, uint32_t(0)); }); }))) {
return ({ const Value t283170 = self; invoke(t283170, NM(1849), SITE(187479), nullptr, uint32_t(0)); });
}
if (truthy(({ const bool t283174 = (equal(n3_113946, TX(2979)) && !truthy(get(next3_113943, NM(516), SITE(187480)))); !t283174 ? Value(t283174) : ({ Value t283172; t283172 = ({ const Value t283173 = get(next3_113943, NM(2127), SITE(187481)); if (t283173.none()) goto L283171; lengthOf(t283173, SITE(187482)); }); L283171: t283172; }); }))) {
(void)({ const Value t283175 = made(SHAPE(2947), {glue({TX(3738), get(next3_113943, NM(427), SITE(187483)), TX(249), get(next3_113943, NM(1983), SITE(187484)), TX(249), get(next3_113943, NM(144), SITE(187485))}), get(next3_113943, NM(2127), SITE(187486)), get(next3_113943, NM(1983), SITE(187487))}); set(self, NM(4152), t283175, SITE(187488)); t283175; });
}
if (truthy(({ const Value t283176 = listed({TX(4669), TX(2979), TX(15986), TX(3420), TX(2507), TX(4146), TX(3375), TX(2870), TX(3045), TX(16283)}); ({ const Value t283177[] = {n3_113946}; invoke(t283176, NM(311), SITE(187489), t283177, uint32_t(1)); }); }))) {
return ({ const Value t283178 = self; ({ const Value t283179[] = {TX(2979)}; invoke(t283178, NM(4148), SITE(187490), t283179, uint32_t(1)); }); });
}
if ((equal(n3_113946, TX(4665)) && !truthy(({ const Value t283180 = get(next3_113943, NM(1795), SITE(187491)); ({ const Value t283181[] = {Value(function(w21818, "", 1, {Value(id_113947)}, 2))}; invoke(t283180, NM(56), SITE(187492), t283181, uint32_t(1)); }); })))) {
{
(void)({ const Value t283182 = self; ({ const Value t283183[] = {TX(3718)}; invoke(t283182, NM(4148), SITE(187493), t283183, uint32_t(1)); }); });
(void)({ const Value t283186 = get(({ const Value t283184 = get(next3_113943, NM(2116), SITE(187494)); ({ const Value t283185[] = {Value((-1.0))}; invoke(t283184, NM(54), SITE(187495), t283185, uint32_t(1)); }); }), NM(160), SITE(187496)); set(self, NM(1554), t283186, SITE(187497)); t283186; });
return ({ const Value t283187 = self; ({ const Value t283188[] = {Value(true)}; invoke(t283187, NM(339), SITE(187498), t283188, uint32_t(1)); }); });
}
}
if (equal(n3_113946, TX(4665))) {
{
double x_113950 = ({ Value t283193 = get(({ const Value t283189 = get(was_113944, NM(1795), SITE(187499)); ({ const Value t283190[] = {Value(function(w21819, "", 1, {Value(id_113947)}, 2))}; invoke(t283189, NM(386), SITE(187500), t283190, uint32_t(1)); }); }), NM(551), SITE(187501)); (num(t283193) - num(get(({ const Value t283191 = get(next3_113943, NM(1795), SITE(187502)); ({ const Value t283192[] = {Value(function(w21820, "", 1, {Value(id_113947)}, 2))}; invoke(t283191, NM(386), SITE(187503), t283192, uint32_t(1)); }); }), NM(551), SITE(187504)))); });
(void)({ const Value t283195 = ((x_113950 > 0.0) ? glue({({ const Value t283194[] = {Value(x_113950)}; call(G.___6019, undefined, t283194, uint32_t(1)); }), TX(18356)}) : TX(18357)); set(self, NM(1554), t283195, SITE(187505)); t283195; });
}
}
if ((equal(n3_113946, TX(14519)) && ({ Value t283196 = lengthOf(get(next3_113943, NM(2016), SITE(187506)), SITE(187507)); less(t283196, lengthOf(get(was_113944, NM(2016), SITE(187508)), SITE(187509)), 0); }))) {
{
(void)({ const Value t283197 = self; ({ const Value t283198[] = {TX(2979)}; invoke(t283197, NM(4148), SITE(187510), t283198, uint32_t(1)); }); });
(void)({ const Value t283201 = get(({ const Value t283199 = get(next3_113943, NM(2116), SITE(187511)); ({ const Value t283200[] = {Value((-1.0))}; invoke(t283199, NM(54), SITE(187512), t283200, uint32_t(1)); }); }), NM(160), SITE(187513)); set(self, NM(1554), t283201, SITE(187514)); t283201; });
return ({ const Value t283202 = self; ({ const Value t283203[] = {Value(true)}; invoke(t283202, NM(339), SITE(187515), t283203, uint32_t(1)); }); });
}
}
if ((((equal(n3_113946, TX(2942)) || equal(n3_113946, TX(2909))) || equal(n3_113946, TX(209))) || equal(n3_113946, TX(42)))) {
(void)({ const Value t283204 = listed({TX(1458), Value(toStr(Value(id_113947)))}); set(self, NM(54), t283204, SITE(187516)); t283204; });
}
if (equal(n3_113946, TX(1458))) {
(void)({ const Value t283205 = listed({TX(1458), glue({Value(id_113947), TX(147), element(a2_113942, 2.0)})}); set(self, NM(54), t283205, SITE(187517)); t283205; });
}
if (truthy(({ const bool t283206 = equal(n3_113946, TX(1214)); !t283206 ? Value(t283206) : get(next3_113943, NM(598), SITE(187518)); }))) {
{
(void)({ const Value t283207 = listed({TX(2979)}); set(self, NM(54), t283207, SITE(187519)); t283207; });
}
}
if (truthy(({ const Value t283218 = ({ const Value t283216 = ({ const Value t283208 = listed({TX(228), TX(2475), TX(2820), TX(968), TX(2952), TX(1107), TX(2924), TX(1458), TX(2942), TX(209), TX(42), TX(2909), TX(3041), TX(82), TX(2991)}); ({ const Value t283209[] = {n3_113946}; invoke(t283208, NM(311), SITE(187520), t283209, uint32_t(1)); }); }); truthy(t283216) ? t283216 : ({ const bool t283215 = (equal(n3_113946, TX(1214)) && !truthy(get(next3_113943, NM(598), SITE(187521)))); !t283215 ? Value(t283215) : ({ const Value t283210 = regex(TX(18358), ""); ({ const Value t283211[] = {({ Value t283213; t283213 = ({ const Value t283214 = get(was_113944, NM(598), SITE(187522)); if (t283214.none()) goto L283212; get(t283214, NM(87), SITE(187523)); }); L283212: t283213; })}; invoke(t283210, NM(88), SITE(187524), t283211, uint32_t(1)); }); }); }); }); !truthy(t283218) ? t283218 : Value(({ Value t283217 = lengthOf(get(next3_113943, NM(2116), SITE(187525)), SITE(187526)); less(t283217, lengthOf(get(was_113944, NM(2116), SITE(187527)), SITE(187528)), 1); })); }))) {
(void)({ const Value t283221 = get(({ const Value t283219 = get(next3_113943, NM(2116), SITE(187529)); ({ const Value t283220[] = {Value((-1.0))}; invoke(t283219, NM(54), SITE(187530), t283220, uint32_t(1)); }); }), NM(160), SITE(187531)); set(self, NM(1554), t283221, SITE(187532)); t283221; });
} else {
if (equal(n3_113946, TX(228))) {
(void)({ const Value t283222 = TX(18359); set(self, NM(1554), t283222, SITE(187533)); t283222; });
}
}
if ((equal(n3_113946, TX(1214)) && equal(({ Value t283224; t283224 = ({ const Value t283225 = get(was_113944, NM(598), SITE(187534)); if (t283225.none()) goto L283223; get(t283225, NM(87), SITE(187535)); }); L283223: t283224; }), TX(2869)))) {
(void)({ const Value t283232 = ({ const Value t283230 = ({ const Value t283228 = ({ const Value t283226 = get(next3_113943, NM(2116), SITE(187536)); ({ const Value t283227[] = {lengthOf(get(was_113944, NM(2116), SITE(187537)), SITE(187538))}; invoke(t283226, NM(237), SITE(187539), t283227, uint32_t(1)); }); }); ({ const Value t283229[] = {Value(function(w21821, "", 1, {}, 2))}; invoke(t283228, NM(16), SITE(187540), t283229, uint32_t(1)); }); }); ({ const Value t283231[] = {TX(249)}; invoke(t283230, NM(17), SITE(187541), t283231, uint32_t(1)); }); }); set(self, NM(1554), t283232, SITE(187542)); t283232; });
}
if (equal(n3_113946, TX(16316))) {
(void)({ const Value t283233 = TX(18360); set(self, NM(1554), t283233, SITE(187543)); t283233; });
}
if (equal(n3_113946, TX(1107))) {
(void)({ const Value t283234 = listed({TX(241), Value(toStr(Value(id_113947)))}); set(self, NM(54), t283234, SITE(187544)); t283234; });
}
(void)({ const Value t283235 = self; ({ const Value t283236[] = {Value(!equal(n3_113946, TX(1107)))}; invoke(t283235, NM(339), SITE(187545), t283236, uint32_t(1)); }); });
if (truthy(get(get(get(self, NM(393), SITE(187546)), NM(84), SITE(187547)), NM(1935), SITE(187548)))) {
(void)({ Value t283238; t283238 = ({ const Value t283239 = show4_113945; if (t283239.none()) goto L283237; call(t283239, undefined, nullptr, uint32_t(0)); }); L283237: t283238; });
}
return undefined;
}
// function 179184
Value w21820(const Call& c) { (void)c;   const double id_113947 = num(c.fn->held_()[0]);  Value l_113952 = c[0]; 
return Value(equal(get(l_113952, NM(50), SITE(187551)), Value(id_113947)));
}
// function 179518
Value w21892(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114108 = c[0]; 
return ({ const Value t283916 = self; ({ const Value t283917[] = {c2_114108}; invoke(t283916, NM(1420), SITE(188329), t283917, uint32_t(1)); }); });
}
// function 180675
Value w22075(const Call& c) { (void)c;   Box* id_114455 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value can5_114454 = c.fn->held_()[1]; Box* gone2_114457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r_114456 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value el2_114450 = c.fn->held_()[4]; const Value out10_114453 = c.fn->held_()[5];  Value e_114461 = c[0]; 
if ((({ Value t285230 = get(e_114461, NM(2427), SITE(189560)); !equal(t285230, id_114455->v); }) || !truthy(call(can5_114454, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
double m3_114462 = (truthy(gone2_114457->v) ? 4.0 : 18.0); bool off3_114464 = (((({ double t285232 = ({ Value t285231 = get(r_114456->v, NM(12), SITE(189561)); (num(t285231) - num(get(e_114461, NM(2422), SITE(189562)))); }); f22076(t285232, get(r_114456->v, NM(12), SITE(189563)), m3_114462); }) || ({ double t285235 = ({ Value t285233 = get(e_114461, NM(2422), SITE(189564)); (num(t285233) - num(get(r_114456->v, NM(332), SITE(189565)))); }); f22076(t285235, Value(({ Value t285234 = global(NM(9), SITE(189566)); (num(t285234) - num(get(r_114456->v, NM(332), SITE(189567)))); })), m3_114462); })) || ({ double t285237 = ({ Value t285236 = get(r_114456->v, NM(13), SITE(189568)); (num(t285236) - num(get(e_114461, NM(2423), SITE(189569)))); }); f22076(t285237, get(r_114456->v, NM(13), SITE(189570)), m3_114462); })) || ({ double t285240 = ({ Value t285238 = get(e_114461, NM(2423), SITE(189571)); (num(t285238) - num(get(r_114456->v, NM(1951), SITE(189572)))); }); f22076(t285240, Value(({ Value t285239 = global(NM(10), SITE(189573)); (num(t285239) - num(get(r_114456->v, NM(1951), SITE(189574)))); })), m3_114462); }));
if (!equal(Value(off3_114464), gone2_114457->v)) {
(void)f22073(off3_114464, gone2_114457, el2_114450, out10_114453);
}
return undefined;
}
// function 181609
Value w22234(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_114621 = c.fn->held_()[0];  Value n3_114623 = c[0]; 
return ({ const Value t285944[] = {n3_114623, on13_114621}; call(G.isOn_6277, undefined, t285944, uint32_t(2)); });
}
// function 181619
Value w22246(const Call& c) { (void)c;   const Value q2_114629 = c.fn->held_()[0];  Value n3_114643 = c[0]; 
return ({ const Value t285990 = element(f22240(n3_114643, q2_114629), 1.0); invoke(t285990, NM(2060), SITE(190281), nullptr, uint32_t(0)); });
}
// worth2 181932
Value w22366(const Call& c) { (void)c;     Value i_114806 = c[0]; 
return Value((!equal(get(get(i_114806, NM(86), SITE(190930)), NM(78), SITE(190931)), TX(1086)) ? num(get(i_114806, NM(532), SITE(190926))) : (less(get(i_114806, NM(532), SITE(190929)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t286736 = Value(Jpow(2.0, num(get(i_114806, NM(532), SITE(190927))))); ({ const Value t286737[] = {Value(3.0)}; invoke(t286736, NM(201), SITE(190928), t286737, uint32_t(1)); }); })))));
}
// function 181936
Value w22369(const Call& c) { Globals& G = *now_; (void)c;     Value e_114808 = c[0]; 
Value k_114809 = get(get(get(e_114808, NM(3659), SITE(190950)), NM(86), SITE(190951)), NM(78), SITE(190952));
if (!truthy(k_114809)) {
return undefined;
}
Value v_114810 = ({ const Value t286755[] = {get(e_114808, NM(3659), SITE(190953))}; call(G.worth2_6347, undefined, t286755, uint32_t(1)); });
if (truthy(({ const Value t286756 = k_114809; ({ const Value t286757[] = {TX(19172)}; invoke(t286756, NM(385), SITE(190954), t286757, uint32_t(1)); }); }))) {
{
if (equal(k_114809, TX(18927))) {
(void)({ Value t286760 = G.tour_6350; ({ const Value t286759 = add(Value((std::floor((num(({ const Value t286758 = get(G.tour_6350, NM(140), SITE(190955)); truthy(t286758) ? t286758 : Value(0.0); })) / 24.0)) * 24.0)), v_114810); set(t286760, NM(140), t286759, SITE(190956)); t286759; }); });
} else {
(void)({ const Value t286761 = G.tour_6350; ({ const Value t286762[] = {({ const Value t286763 = k_114809; ({ const Value t286764[] = {Value(4.0)}; invoke(t286763, NM(237), SITE(190957), t286764, uint32_t(1)); }); }), v_114810}; invoke(t286761, NM(482), SITE(190958), t286762, uint32_t(2)); }); });
}
return call(G.labels_6348, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_114809, TX(5075))) {
{
(void)({ const Value t286765 = v_114810; set(G.S36_6058, NM(2401), t286765, SITE(190959)); t286765; });
(void)({ const Value t286766 = G.store4_4797; ({ const Value t286767[] = {TX(5075), v_114810}; invoke(t286766, NM(206), SITE(190960), t286767, uint32_t(2)); }); });
}
} else {
if (equal(k_114809, TX(41))) {
{
(void)({ const Value t286768 = G.store4_4797; ({ const Value t286769[] = {add(TX(14102), get(G.S36_6058, NM(148), SITE(190961))), ({ Obj* t286770 = object(2); copyInto(t286770, ({ const Value t286771 = G.store4_4797; ({ const Value t286772[] = {add(TX(14102), get(G.S36_6058, NM(148), SITE(190962))), Value(object())}; invoke(t286771, NM(203), SITE(190963), t286772, uint32_t(2)); }); })); t286770->put(NM(473), Value(Jmax(0.1, num(v_114810)))); Value{t286770}; })}; invoke(t286768, NM(206), SITE(190964), t286769, uint32_t(2)); }); });
(void)({ const double t286773 = Jmax(0.1, num(v_114810)); set(get(get(G.S36_6058, NM(1075), SITE(190965)), NM(2197), SITE(190966)), NM(473), Value(t286773), SITE(190967)); t286773; });
(void)({ const Value t286774 = G.host3_6039; ({ const Value t286775[] = {TX(66), made(SHAPE(1096), {Value(13.0), Value(Jmax(0.1, num(v_114810)))})}; invoke(t286774, NM(2389), SITE(190968), t286775, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t286776 = v_114810; put(get(G.S36_6058, NM(753), SITE(190969)), k_114809, t286776); t286776; });
(void)({ const Value t286777 = G.store4_4797; ({ const Value t286778[] = {TX(2463), get(G.S36_6058, NM(753), SITE(190970))}; invoke(t286777, NM(206), SITE(190971), t286778, uint32_t(2)); }); });
}
}
}
if (!equal(k_114809, TX(41))) {
(void)f6383();
}
(void)call(G.labels_6348, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 182208
Value w22390(const Call& c) { Globals& G = *now_; (void)c;     Value e_114838 = c[0]; 
if (truthy(get(get(get(e_114838, NM(3659), SITE(191137)), NM(86), SITE(191138)), NM(2442), SITE(191139)))) {
{
(void)({ Value t286995 = G.S36_6058; ({ const Value t286994 = get(get(get(e_114838, NM(3659), SITE(191140)), NM(86), SITE(191141)), NM(2442), SITE(191142)); set(t286995, NM(2442), t286994, SITE(191143)); t286994; }); });
(void)({ const Value t286996 = G.store4_4797; ({ const Value t286997[] = {TX(19199), get(G.S36_6058, NM(2442), SITE(191144))}; invoke(t286996, NM(206), SITE(191145), t286997, uint32_t(2)); }); });
(void)f6423();
}
}
return undefined;
}
// gauges 182311
Value w22399(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_6058;
}
// function 183437
Value w22529(const Call& c) { (void)c;     Value w_114957 = c[0]; 
return ({ const Value t287484 = get(global(NM(5), SITE(191590)), NM(4113), SITE(191591)); ({ const Value t287485[] = {add(w_114957, TX(19260))}; invoke(t287484, NM(742), SITE(191592), t287485, uint32_t(1)); }); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w119, "mould.js:31 wire"},
{(const void*)w122, "mould.js:34 beginPath"},
{(const void*)f206, "germanyview.js:13 at15"},
{(const void*)w372, "road.js:143 function"},
{(const void*)f441, "road.js:181 classOf2"},
{(const void*)f580, "carart.js:1220 bend3"},
{(const void*)f743, "roadsolid.js:19 follow2"},
{(const void*)f747, "roadsolid.js:26 f3"},
{(const void*)f760, "lampmap.js:6 dipped"},
{(const void*)w951, "wildkin.js:18 draw"},
{(const void*)f983, "nature.js:8 natural"},
{(const void*)w1074, "roadstop.js:36 function"},
{(const void*)w1170, "stationlocal.js:58 function"},
{(const void*)w1188, "stationlocal.js:65 function"},
{(const void*)w1271, "stationlocal.js:124 function"},
{(const void*)w1282, "stationlocal.js:126 function"},
{(const void*)g1341, "stationlocal.js:163 function"}, {(const void*)w1341, "stationlocal.js:163 function"},
{(const void*)w1388, "stationwild.js:24 function"},
{(const void*)g1424, "stationwild.js:39 function"}, {(const void*)w1424, "stationwild.js:39 function"},
{(const void*)g1435, "stationwild.js:47 function"}, {(const void*)w1435, "stationwild.js:47 function"},
{(const void*)g1592, "stationmoonrest.js:22 function"}, {(const void*)w1592, "stationmoonrest.js:22 function"},
{(const void*)g1599, "stationmoonrest.js:30 function"}, {(const void*)w1599, "stationmoonrest.js:30 function"},
{(const void*)g1677, "stationmoon.js:21 function"}, {(const void*)w1677, "stationmoon.js:21 function"},
{(const void*)g1691, "stationmoon.js:29 function"}, {(const void*)w1691, "stationmoon.js:29 function"},
{(const void*)f1733, "stationway.js:30 side7"},
{(const void*)f1757, "africabeasts.js:83 wild2"},
{(const void*)f1849, "weather.js:250 find2"},
{(const void*)w1989, "roadpaint.js:70 function"},
{(const void*)f2029, "roadpaint.js:95 on13"}, {(const void*)w2029, "roadpaint.js:95 on13"},
{(const void*)f2074, "lightview.js:28 cone"},
{(const void*)f2091, "roadview.js:259 r"},
{(const void*)f2149, "roadview.js:420 T6"},
{(const void*)w2176, "roadview.js:458 function"},
{(const void*)w2206, "roadview.js:508 function"},
{(const void*)f2280, "roadview.js:676 track3"},
{(const void*)f2346, "roadview.js:801 curb2"},
{(const void*)w2514, "alpsvillage.js:34 function"},
{(const void*)f2687, "nevadaland.js:181 suburbWall"},
{(const void*)f2780, "africaview.js:87 door4"},
{(const void*)f2987, "africaplaces.js:34 sodalakes"},
{(const void*)f3102, "floridaplaces.js:62 ok2"},
{(const void*)f3136, "floridaplaces.js:138 rider6"},
{(const void*)f3279, "mooncity.js:128 works"}, {(const void*)w3279, "mooncity.js:128 works"},
{(const void*)f3442, "moonlockview.js:107 folk"},
{(const void*)w3544, "japankit.js:158 function"},
{(const void*)f3607, "japantokyo.js:128 put7"}, {(const void*)w3607, "japantokyo.js:128 put7"},
{(const void*)w3640, "japantokyo.js:167 function"},
{(const void*)f3781, "japanroad.js:24 run9"},
{(const void*)w3801, "coarse.js:13 function"},
{(const void*)w3877, "gorge.js:78 brush"},
{(const void*)f3902, "bridges.js:43 mid5"},
{(const void*)f3914, "bridges.js:52 old2"},
{(const void*)w3920, "earth.js:39 function"},
{(const void*)f3934, "earth.js:55 put3"},
{(const void*)f4066, "portal.js:37 one9"},
{(const void*)f4239, "stop.js:35 dim15"},
{(const void*)f4366, "form3.js:136 put42"},
{(const void*)w4393, "form3.js:179 function"},
{(const void*)f4396, "form3.js:194 loose"},
{(const void*)f4450, "houses.js:47 ring7"},
{(const void*)w4454, "houses.js:52 function"},
{(const void*)w4476, "loose.js:34 function"},
{(const void*)f4535, "meet.js:17 col"},
{(const void*)f4549, "meet.js:82 dim15"},
{(const void*)f4571, "meet.js:118 helper"}, {(const void*)w4571, "meet.js:118 helper"},
{(const void*)f4643, "wetland.js:24 W9"},
{(const void*)w4745, "solid.js:37 function"},
{(const void*)f4766, "solid.js:53 lid7"},
{(const void*)f4774, "solid.js:62 W9"}, {(const void*)w4774, "solid.js:62 W9"},
{(const void*)f4862, "solid.js:121 ink3"},
{(const void*)f4875, "solid.js:134 quad2"},
{(const void*)f4891, "solid.js:150 lamps3"},
{(const void*)w4915, "traffic.js:42 plate5"},
{(const void*)w4917, "traffic.js:47 function"},
{(const void*)f4934, "traffic.js:335 tail2"},
{(const void*)w5026, "rear.js:27 function"},
{(const void*)w5051, "fork.js:13 P16"},
{(const void*)w5116, "garage.js:12 function"},
{(const void*)w5117, "garage.js:12 function"},
{(const void*)f5215, "builder.js:14 knows"},
{(const void*)f5273, "builder.js:95 seen2"}, {(const void*)w5273, "builder.js:95 seen2"},
{(const void*)w5285, "builder.js:136 stepOf"},
{(const void*)f5290, "story.js:541 joining"},
{(const void*)w5381, "career.js:368 function"},
{(const void*)f5389, "career.js:396 listing"},
{(const void*)f5418, "career.js:470 sponsorTick"},
{(const void*)w5500, "career.js:840 function"},
{(const void*)w5525, "career.js:887 function"},
{(const void*)w5576, "career.js:1058 function"},
{(const void*)f5600, "shoprudy.js:10 put7"},
{(const void*)f5666, "shopmarta.js:15 still7"}, {(const void*)w5666, "shopmarta.js:15 still7"},
{(const void*)f5681, "shopway.js:9 aim"},
{(const void*)w5733, "shopollie.js:65 function"},
{(const void*)w5860, "shophome.js:56 function"},
{(const void*)w5924, "shopshed.js:31 function"},
{(const void*)w6151, "shopacts.js:56 function"},
{(const void*)f6234, "shopvoice.js:76 talk2"},
{(const void*)f6392, "main.js:112 setRival"},
{(const void*)f6467, "shim.js:2 el2"}, {(const void*)w6467, "shim.js:2 el2"},
{(const void*)w6479, "clocks.js:1 chief"},
{(const void*)w6509, "draw.js:39 passOn"},
{(const void*)w6604, "draw.js:247 function"},
{(const void*)w6630, "draw.js:283 function"},
{(const void*)w6647, "draw.js:312 draw"},
{(const void*)w6654, "draw.js:332 function"},
{(const void*)w6761, "dials2.js:206 live"},
{(const void*)w6771, "dials2.js:230 live"},
{(const void*)w6780, "dials2.js:257 max"},
{(const void*)w6839, "dials2.js:392 max"},
{(const void*)w6965, "dials.js:161 back"},
{(const void*)w7007, "dials.js:276 pos"},
{(const void*)w7017, "dials.js:300 back"},
{(const void*)w7234, "clocks.js:154 function"},
{(const void*)w7435, "motion.js:102 whirlOf"},
{(const void*)f7656, "germanyview.js:92 h4"},
{(const void*)w7682, "germanchurches.js:23 function"},
{(const void*)w7719, "germanydom.js:43 over2"},
{(const void*)w7725, "germanydom.js:51 wet"},
{(const void*)w7806, "pumproofs.js:65 leg3"},
{(const void*)f7834, "germanystation.js:58 lit7"},
{(const void*)w7896, "alpsview.js:61 function"},
{(const void*)w7972, "alpsview.js:163 cairn"},
{(const void*)w8052, "germanysights.js:135 viewtower"},
{(const void*)w8092, "germanyland.js:36 avenue"},
{(const void*)w8101, "germanyland.js:47 slew"},
{(const void*)w8122, "germanyland.js:69 has"},
{(const void*)w8137, "germanyland.js:140 heartsOf"},
{(const void*)w8212, "germanylittles.js:56 brassband"},
{(const void*)w8284, "road.js:256 countsDown"},
{(const void*)w8336, "edgelight.js:3 hole"},
{(const void*)w8368, "paint.js:78 draw"},
{(const void*)w8417, "carart.js:1283 tinted"},
{(const void*)w8516, "roadhorn.js:16 rnd"},
{(const void*)f8568, "roadfast.js:49 put7"},
{(const void*)w8597, "roadfast.js:82 function"},
{(const void*)w8686, "roadroom.js:62 function"},
{(const void*)w8717, "roadhand.js:63 gone"},
{(const void*)w8731, "roadhand.js:94 way"},
{(const void*)w8838, "figure.js:6 mid2"},
{(const void*)w8898, "figure.js:71 cry"},
{(const void*)w9024, "nature.js:6 lin"},
{(const void*)f9223, "roadstop.js:130 at15"},
{(const void*)w9229, "roadstop.js:136 function"},
{(const void*)w9414, "stationplays.js:127 function"},
{(const void*)w9638, "stationlife.js:263 balls"},
{(const void*)w9690, "africabeasts.js:10 bars2"},
{(const void*)w9761, "shopthings.js:1 drum"},
{(const void*)w9833, "roadage.js:78 function"},
{(const void*)w9919, "cloudpaint.js:16 tileRow"},
{(const void*)w9951, "cloudpaint.js:153 con"},
{(const void*)w10061, "wild.js:9 when"},
{(const void*)w10114, "wild.js:93 function"},
{(const void*)w10283, "shopthings.js:114 wallfan"},
{(const void*)w10297, "shopthings.js:121 function"},
{(const void*)w10329, "shopwrecks.js:8 function"},
{(const void*)f10373, "shopwrecks.js:116 at15"},
{(const void*)w10434, "light.js:31 function"},
{(const void*)w10553, "alpssights.js:12 palm2"},
{(const void*)w10587, "alpssights.js:65 function"},
{(const void*)w10590, "alpssights.js:71 penstock"},
{(const void*)w10674, "alpsland.js:12 lake2"},
{(const void*)f10682, "alpsland.js:22 mat5"}, {(const void*)w10682, "alpsland.js:22 mat5"},
{(const void*)w10694, "alpsland.js:30 function"},
{(const void*)w10745, "alpsregions.js:44 function"},
{(const void*)w10749, "alpslittles.js:4 warm6"},
{(const void*)w10770, "alpslittles.js:38 watertrough"},
{(const void*)w10791, "alpslittles.js:68 function"},
{(const void*)w10900, "nevadaview.js:189 crater"},
{(const void*)w10974, "nevadaview.js:294 dino"},
{(const void*)w11062, "nevadaland.js:148 function"},
{(const void*)w11112, "nevadathird.js:4 dry2"},
{(const void*)f11180, "nevadasights.js:62 tint4"},
{(const void*)w11211, "nevadasights.js:98 beaverpond"},
{(const void*)w11308, "nevadalittles.js:46 boulders"},
{(const void*)w11313, "nevadalittles.js:53 yoga"},
{(const void*)w11318, "nevadalittles.js:62 function"},
{(const void*)w11359, "nevadalittles.js:112 muledeer"},
{(const void*)w11585, "africalittles.js:4 straight2"},
{(const void*)w11603, "africalittles.js:33 each"},
{(const void*)w11742, "africaview.js:55 bathing"},
{(const void*)w11754, "africaview.js:64 waterfall"},
{(const void*)w11811, "stalls.js:22 function"},
{(const void*)w11950, "asiaview.js:61 ohi"},
{(const void*)w11970, "asiaview.js:203 boat"},
{(const void*)w12044, "asiaview.js:345 glow"},
{(const void*)w12182, "asiaplaces.js:245 scooterpark"},
{(const void*)w12197, "africaplaces.js:8 shadow2"},
{(const void*)w12237, "africaplaces.js:140 hotsprings"},
{(const void*)w12239, "africaplaces.js:142 function"},
{(const void*)w12242, "africaplaces.js:146 boma"},
{(const void*)w12281, "africaplaces.js:188 berghouse"},
{(const void*)w12321, "africa.js:8 function"},
{(const void*)w12332, "africa.js:18 mesas"},
{(const void*)w12345, "africa.js:33 dry"},
{(const void*)w12357, "africa.js:80 species"},
{(const void*)w12376, "africa.js:152 dry"},
{(const void*)w12842, "floridaplaces.js:242 minigolf"},
{(const void*)w12931, "florida.js:21 function"},
{(const void*)w13020, "moonplace.js:35 airNow"},
{(const void*)w13030, "moonstamp.js:10 constructor"},
{(const void*)w13034, "moonstamp.js:14 path"},
{(const void*)w13123, "moontown.js:62 clock"},
{(const void*)w13133, "moontown.js:73 lamp5"},
{(const void*)w13134, "moontown.js:74 cloth2"},
{(const void*)w13217, "mooncity.js:123 more"},
{(const void*)w13253, "moonsky.js:8 space"},
{(const void*)f13350, "moonstation.js:62 H6"}, {(const void*)w13350, "moonstation.js:62 H6"},
{(const void*)f13507, "japankit.js:74 post2"},
{(const void*)w13511, "japankit.js:84 noren"},
{(const void*)f13514, "japankit.js:85 sw"},
{(const void*)w13557, "japantokyo.js:18 whole"},
{(const void*)w13683, "japanplaces.js:66 trawlers"},
{(const void*)w13709, "japanplaces.js:94 tetra"},
{(const void*)w13846, "japanlittles.js:146 snowpoles"},
{(const void*)w13953, "stamps.js:15 function"},
{(const void*)w14013, "gorge.js:31 below2"},
{(const void*)f14048, "roofs.js:7 e"},
{(const void*)w14102, "roofs.js:116 family"},
{(const void*)w14144, "rails.js:51 mix33"},
{(const void*)f14177, "fans.js:25 h4"},
{(const void*)w14302, "sites.js:178 up"},
{(const void*)w14524, "moon.js:114 function"},
{(const void*)w14598, "moon.js:157 function"},
{(const void*)w14650, "moon.js:182 free"},
{(const void*)w14672, "moon.js:221 function"},
{(const void*)w14741, "houses.js:8 function"},
{(const void*)w14771, "lineup.js:5 ease6"},
{(const void*)w14947, "scene.js:180 function"},
{(const void*)w15087, "scene.js:300 function"},
{(const void*)w15091, "scene.js:301 function"},
{(const void*)w15097, "scene.js:320 function"},
{(const void*)w15163, "scene.js:414 back3"},
{(const void*)w15200, "sky.js:11 paint"},
{(const void*)w15228, "pen.js:14 mix10"},
{(const void*)w15230, "pen.js:14 function"},
{(const void*)w15270, "solid.js:5 line4"},
{(const void*)f15286, "traffic.js:13 c2"},
{(const void*)w15328, "traffic.js:123 lid"},
{(const void*)w15401, "traffic.js:263 nose"},
{(const void*)w15488, "traffic.js:420 nose"},
{(const void*)w15526, "traffic.js:475 nose"},
{(const void*)w15606, "traffic.js:621 nose"},
{(const void*)w15774, "young.js:42 CHROME"},
{(const void*)w15779, "young.js:67 rear"},
{(const void*)w15906, "street.js:445 front"},
{(const void*)w15993, "icons.js:652 draw"},
{(const void*)w16033, "cars3.js:200 dash"},
{(const void*)w16054, "cars3.js:396 draw"},
{(const void*)w16252, "out.js:40 hump"},
{(const void*)f16259, "out.js:45 ring7"},
{(const void*)f16374, "moonview.js:11 P16"},
{(const void*)f16443, "sunmap.js:22 at15"},
{(const void*)w16527, "hall.js:9 function"},
{(const void*)w16536, "view.js:5 canAhead"},
{(const void*)w16567, "view.js:57 function"},
{(const void*)w16730, "eight.js:48 door"},
{(const void*)w16789, "cab.js:14 function"},
{(const void*)w16820, "cab.js:60 draw"},
{(const void*)w16991, "scene.js:488 canopy"},
{(const void*)w16998, "scene.js:533 wall"},
{(const void*)w17076, "crash.js:78 thrown"},
{(const void*)w17195, "order.js:4 function"},
{(const void*)w17215, "profile.js:8 get"},
{(const void*)w17497, "surroundlife.js:96 function"},
{(const void*)w17505, "surroundlife.js:104 function"},
{(const void*)w17523, "surroundlife.js:124 function"},
{(const void*)w17530, "surroundlife.js:131 function"},
{(const void*)w17558, "surroundlife.js:161 function"},
{(const void*)w17580, "surroundlife.js:184 function"},
{(const void*)w17584, "surroundlife.js:188 function"},
{(const void*)w17682, "surround.js:80 function"},
{(const void*)w17688, "surround.js:87 function"},
{(const void*)w17706, "surround.js:105 function"},
{(const void*)w17835, "surround.js:250 clock"},
{(const void*)w17863, "station.js:35 constructor"},
{(const void*)w18033, "announcer.js:62 function"},
{(const void*)w18052, "announcer.js:76 pick"},
{(const void*)w18072, "announcer.js:94 function"},
{(const void*)w18220, "venue.js:66 grade"},
{(const void*)f18262, "venue.js:126 q2"},
{(const void*)w18297, "venue.js:166 function"},
{(const void*)w18324, "roaddock.js:26 function"},
{(const void*)w18429, "tour.js:180 draw"},
{(const void*)f18454, "tour.js:206 peak3"}, {(const void*)w18454, "tour.js:206 peak3"},
{(const void*)w18477, "tour.js:250 function"},
{(const void*)w18869, "story.js:442 log"},
{(const void*)w18947, "career.js:118 worded"},
{(const void*)w18967, "career.js:202 function"},
{(const void*)w19110, "career.js:490 function"},
{(const void*)w19120, "career.js:493 ok"},
{(const void*)w19331, "career.js:908 function"},
{(const void*)w19389, "career.js:1000 function"},
{(const void*)w19398, "career.js:1004 function"},
{(const void*)w19430, "career.js:1017 function"},
{(const void*)w19504, "careerrun.js:6 function"},
{(const void*)w19516, "careerrun.js:26 function"},
{(const void*)w19548, "careerrun.js:88 rival"},
{(const void*)w19572, "shoprudy.js:1 still"},
{(const void*)w19635, "shopcar.js:33 function"},
{(const void*)w19659, "shopmarta.js:37 function"},
{(const void*)w19673, "shopmarta.js:45 function"},
{(const void*)w19770, "shopollie.js:81 parked"},
{(const void*)w19802, "shopollie.js:107 function"},
{(const void*)w19833, "shopollie.js:138 side5"},
{(const void*)w19867, "shopollie.js:182 function"},
{(const void*)w20079, "shophome.js:134 function"},
{(const void*)w20185, "shopshed.js:101 function"},
{(const void*)w20233, "shopshed.js:178 function"},
{(const void*)w20235, "shopshed.js:181 glitter"},
{(const void*)w20353, "shoplife.js:37 at"},
{(const void*)w20363, "shoplife.js:40 function"},
{(const void*)w20384, "shoplife.js:47 at"},
{(const void*)w20392, "shoplife.js:49 at"},
{(const void*)w20405, "shoplife.js:57 function"},
{(const void*)w20444, "shopsound.js:5 lim8"},
{(const void*)w20445, "shopsound.js:18 takes"},
{(const void*)w20539, "shop.js:63 answer"},
{(const void*)w20560, "shop.js:92 function"},
{(const void*)w20626, "shopview.js:37 function"},
{(const void*)w20665, "shopdeal.js:50 function"},
{(const void*)w20734, "shopfilm.js:30 ends"},
{(const void*)w20802, "firstplaces.js:86 lamps"},
{(const void*)w20867, "firstevening.js:32 hand3"},
{(const void*)w20951, "firstevening.js:178 face5"},
{(const void*)w21000, "tin.js:55 wall"},
{(const void*)w21044, "lastweek.js:10 cell2"},
{(const void*)w21066, "lastweek.js:66 function"},
{(const void*)w21093, "weekcard.js:30 function"},
{(const void*)w21115, "weekcard.js:58 function"},
{(const void*)w21162, "weekcard.js:110 cash"},
{(const void*)w21216, "weekcard.js:144 live"},
{(const void*)w21222, "weekcard.js:147 live"},
{(const void*)w21284, "weekcard.js:188 photo"},
{(const void*)f21288, "weekcard.js:191 left"}, {(const void*)w21288, "weekcard.js:191 left"},
{(const void*)w21332, "storyart.js:29 flagline"},
{(const void*)w21386, "storyart.js:78 function"},
{(const void*)w21530, "storyart.js:146 function"},
{(const void*)w21582, "storyart.js:183 function"},
{(const void*)w21625, "storyart.js:196 function"},
{(const void*)w21668, "storyart.js:211 live"},
{(const void*)w21698, "storyart.js:223 laughnear"},
{(const void*)w21732, "storyart.js:246 function"},
{(const void*)w21817, "careerview.js:84 do"},
{(const void*)w21820, "careerview.js:92 function"},
{(const void*)w21892, "careerview.js:183 function"},
{(const void*)w22075, "main.js:225 function"},
{(const void*)w22234, "main.js:374 function"},
{(const void*)w22246, "main.js:377 function"},
{(const void*)w22366, "main.js:470 worth2"},
{(const void*)w22369, "main.js:472 function"},
{(const void*)w22390, "main.js:499 function"},
{(const void*)w22399, "main.js:515 gauges"},
{(const void*)w22529, "main.js:722 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
